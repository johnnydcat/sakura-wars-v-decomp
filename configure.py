#!/usr/bin/env python3

###
# Generates build files for the project.
# This file also includes the project configuration,
# such as compiler flags and the object matching status.
#
# Usage:
#   python3 configure.py
#   ninja
#
# Append --help to see available options.
###

import argparse
import sys
from pathlib import Path
from typing import Any, Dict, List

from tools.project import (
    Object,
    ProgressCategory,
    ProjectConfig,
    calculate_progress,
    generate_build,
    is_windows,
)

# Game versions
DEFAULT_VERSION = 0
VERSIONS = [
    "SAKENS",  # 0
]

parser = argparse.ArgumentParser()
parser.add_argument(
    "mode",
    choices=["configure", "progress"],
    default="configure",
    help="script mode (default: configure)",
    nargs="?",
)
parser.add_argument(
    "-v",
    "--version",
    choices=VERSIONS,
    type=str.upper,
    default=VERSIONS[DEFAULT_VERSION],
    help="version to build",
)
parser.add_argument(
    "--build-dir",
    metavar="DIR",
    type=Path,
    default=Path("build"),
    help="base build directory (default: build)",
)
parser.add_argument(
    "--binutils",
    metavar="BINARY",
    type=Path,
    help="path to binutils (optional)",
)
parser.add_argument(
    "--compilers",
    metavar="DIR",
    type=Path,
    help="path to compilers (optional)",
)
parser.add_argument(
    "--map",
    action="store_true",
    help="generate map file(s)",
)
parser.add_argument(
    "--debug",
    action="store_true",
    help="build with debug info (non-matching)",
)
if not is_windows():
    parser.add_argument(
        "--wrapper",
        metavar="BINARY",
        type=Path,
        help="path to wibo or wine (optional)",
    )
parser.add_argument(
    "--dtk",
    metavar="BINARY | DIR",
    type=Path,
    help="path to decomp-toolkit binary or source (optional)",
)
parser.add_argument(
    "--objdiff",
    metavar="BINARY | DIR",
    type=Path,
    help="path to objdiff-cli binary or source (optional)",
)
parser.add_argument(
    "--sjiswrap",
    metavar="EXE",
    type=Path,
    help="path to sjiswrap.exe (optional)",
)
parser.add_argument(
    "--ninja",
    metavar="BINARY",
    type=Path,
    help="path to ninja binary (optional)",
)
parser.add_argument(
    "--verbose",
    action="store_true",
    help="print verbose output",
)
parser.add_argument(
    "--non-matching",
    dest="non_matching",
    action="store_true",
    help="builds equivalent (but non-matching) or modded objects",
)
parser.add_argument(
    "--warn",
    dest="warn",
    type=str,
    choices=["all", "off", "error"],
    help="how to handle warnings",
)
parser.add_argument(
    "--no-progress",
    dest="progress",
    action="store_false",
    help="disable progress calculation",
)
args = parser.parse_args()

config = ProjectConfig()
config.version = str(args.version)
version_num = VERSIONS.index(config.version)

# Apply arguments
config.build_dir = args.build_dir
config.dtk_path = args.dtk
config.objdiff_path = args.objdiff
config.binutils_path = args.binutils
config.compilers_path = args.compilers
config.generate_map = args.map
config.non_matching = args.non_matching
config.sjiswrap_path = args.sjiswrap
config.ninja_path = args.ninja
config.progress = args.progress
if not is_windows():
    config.wrapper = args.wrapper
# Don't build asm unless we're --non-matching
if not config.non_matching:
    config.asm_dir = None

# Tool versions
config.binutils_tag = "2.42-2"
config.compilers_tag = "20251118"
config.dtk_tag = "v1.8.3"
config.objdiff_tag = "v3.6.1"
config.sjiswrap_tag = "v1.2.2"
config.wibo_tag = "1.0.3"

# Project
config.config_path = Path("config") / config.version / "config.yml"
config.check_sha_path = Path("config") / config.version / "build.sha1"
config.asflags = [
    "-mgekko",
    "--strip-local-absolute",
    "-I include",
    f"-I build/{config.version}/include",
    f"--defsym BUILD_VERSION={version_num}",
]
config.ldflags = [
    "-fp hardware",
    "-nodefaults",
]
if args.debug:
    config.ldflags.append("-g")  # Or -gdwarf-2 for Wii linkers
if args.map:
    config.ldflags.append("-mapunused")
    # config.ldflags.append("-listclosure") # For Wii linkers

# Use for any additional files that should cause a re-configure when modified
config.reconfig_deps = []

# Optional numeric ID for decomp.me preset
# Can be overridden in libraries or objects
config.scratch_preset_id = None

# Base flags, common to most GC/Wii games.
# Generally leave untouched, with overrides added below.
cflags_base = [
    "-nodefaults",
    "-proc gekko",
    "-align powerpc",
    "-enum int",
    "-fp hardware",
    "-Cpp_exceptions off",
    "-O4,p",
    "-inline auto",
    '-pragma "cats off"',
    '-pragma "warn_notinlined off"',
    "-maxerrors 1",
    "-nosyspath",
    "-RTTI off",
    "-fp_contract on",
    "-str reuse",
    "-multibyte",  # For Wii compilers, replace with `-enc SJIS`
    "-i include",
    f"-i build/{config.version}/include",
    f"-DBUILD_VERSION={version_num}",
    f"-DVERSION_{config.version}",
]

# Debug flags
if args.debug:
    # Or -sym dwarf-2 for Wii compilers
    cflags_base.extend(["-sym on", "-DDEBUG=1"])
else:
    cflags_base.append("-DNDEBUG=1")

# Warning flags
if args.warn == "all":
    cflags_base.append("-W all")
elif args.warn == "off":
    cflags_base.append("-W off")
elif args.warn == "error":
    cflags_base.append("-W error")

# Metrowerks library flags
cflags_runtime = [
    *cflags_base,
    "-use_lmw_stmw on",
    "-str reuse,pool,readonly",
    "-gccinc",
    "-common off",
    "-inline auto",
]

# Wii SDK, NintendoWare and Home Button Menu flags: Nintendo built them with 16-byte function alignment
# (every function in those parts of the game starts on a 16-byte boundary, with padding between).
cflags_sdk = [
    *cflags_base,
    "-func_align 16",
]

# The game's own code (0x800067A0-0x8021532C): -inline noauto. The auto/ files hold many of the game's
# original source files each, and -inline auto inlined calls the original keeps as calls; with noauto only
# functions marked inline are inlined. No match in these files depends on automatic inlining (tested 11-06).
# and -func_align 4: the game's code (like the Izumi engine's, CRI's, MSL's, MetroTRK's and the Bluetooth stack's) has
# its functions on 4-byte boundaries, packed; the compiler's default pads each to 16, which moved every later function
# of a file and changed where its loops are aligned (a stray nop in functions whose C was right)
cflags_game_extra = ["-inline noauto", "-func_align 4"]
cflags_align4 = ["-func_align 4"]
# CRI before 0x8026E0E8 has no small data: its code has no sda21 reference
cflags_cri_nosdata = ["-func_align 4", "-sdata 0", "-sdata2 0"]

# RVL SDK files from the SMG decomp: the SDK's own flags, with the headers they were written against
cflags_rvl = [
    "-nodefaults", "-proc gekko", "-align powerpc", "-enum int", "-fp hardware", "-Cpp_exceptions off",
    "-O4,p", "-inline auto,level=3", '-pragma "cats off"', '-pragma "warn_notinlined off"', "-maxerrors 1",
    "-nosyspath", "-RTTI off", "-str reuse", "-enc SJIS", "-ipa file", "-sdata 8", "-sdata2 8",
    "-i include/sdk/mslcpp", "-i include/sdk/msl", "-i include/sdk/trk", "-i include/sdk/rfl", "-i include/sdk/rvl",
    "-i include/sdk/runtime", "-i src/RVL_SDK/bte", "-ir include/sdk/rvl/revolution/bte", "-DREVOLUTION", "-i src",
]

# SDK files from the Wii Sports decomp (doldecomp/ogws): its flags, with the headers they were written against
cflags_ogws = [
    "-nodefaults", "-proc gekko", "-align powerpc", "-enum int", "-fp hardware", "-Cpp_exceptions off", "-O4,p", "-inline auto",
    '-pragma "cats off"', '-pragma "warn_notinlined off"', "-maxerrors 1", "-nosyspath", "-RTTI off", "-str reuse",
    "-i include/sdk/ogws", "-i include/sdk/ogws/MSL", "-i include/sdk/ogws/MSL/internal", "-ir include/sdk/ogws/revolution/BTE",
    "-DREVOLUTION", "-DNDEBUG=1", "-enc SJIS", "-fp_contract off", "-ipa file", "-i src",
]

# NW4R files from the Skyward Sword (zeldaret/ss) and Wii Sports decomps: their flags and headers
cflags_ss_nw4r = [
    "-nodefaults", "-proc gekko", "-align powerpc", "-enum int", "-fp hardware", "-Cpp_exceptions off", "-O4,p", "-inline auto",
    '-pragma "cats off"', '-pragma "warn_notinlined off"', "-maxerrors 1", "-nosyspath", "-RTTI off", "-str reuse", "-enc SJIS",
    "-DPLATFORM_WII", "-i src", "-i include/sdk/ss/include", "-i include/sdk/ss/src",
    "-i include/sdk/ss/src/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include",
    "-i include/sdk/ss/src/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common_Embedded/Math/Include",
    "-i include/sdk/ss/src/PowerPC_EABI_Support/MSL/MSL_C/PPC_EABI/Include",
    "-i include/sdk/ss/src/PowerPC_EABI_Support/MSL/MSL_C++/MSL_Common/Include",
    "-i include/sdk/ss/src/PowerPC_EABI_Support/Runtime/Inc", "-i include/sdk/ss/src/PowerPC_EABI_Support/MetroTRK",
    "-ipa file", "-fp_contract off",
]
# MSL_C files from the Skyward Sword decomp (zeldaret/ss): its MSL flags (cflags_runtime there), with its headers
cflags_ss_msl = [
    "-nodefaults", "-proc gekko", "-align powerpc", "-enum int", "-fp hardware", "-Cpp_exceptions off", "-O4,p", "-inline auto",
    '-pragma "cats off"', '-pragma "warn_notinlined off"', "-maxerrors 1", "-nosyspath", "-RTTI off", "-str reuse", "-enc SJIS",
    "-DPLATFORM_WII", "-DNDEBUG=1", "-i src", "-i include/sdk/ss/include", "-i include/sdk/ss/src",
    "-i include/sdk/ss/src/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include",
    "-i include/sdk/ss/src/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common_Embedded/Math/Include",
    "-i include/sdk/ss/src/PowerPC_EABI_Support/MSL/MSL_C/PPC_EABI/Include",
    "-i include/sdk/ss/src/PowerPC_EABI_Support/MSL/MSL_C++/MSL_Common/Include",
    "-i include/sdk/ss/src/PowerPC_EABI_Support/Runtime/Inc", "-i include/sdk/ss/src/PowerPC_EABI_Support/MetroTRK",
    "-use_lmw_stmw on", "-str reuse,pool,readonly", "-gccinc", "-common off", "-func_align 4", "-fp_contract off",
]
cflags_ogws_nw4r = [*cflags_ogws, "-i include/sdk/ogws/nw4r"]

# Bluetooth stack (bte): built with a GameCube compiler (GC/3.0a3) and the SDK's own flags, as the SMG decomp found
cflags_bte = [
    "-nodefaults", "-proc gekko", "-align powerpc", "-enum int", "-fp hardware", "-Cpp_exceptions off",
    "-O4,p", "-inline auto,level=3", '-pragma "cats off"', '-pragma "warn_notinlined off"', "-maxerrors 1",
    "-nosyspath", "-RTTI off", "-str reuse", "-enc SJIS", "-ipa file", "-sdata 8", "-sdata2 8",
    "-i include/sdk/msl", "-i include/sdk/rvl", "-i src/RVL_SDK/bte", "-DREVOLUTION",
]

# REL flags
cflags_rel = [
    *cflags_base,
    "-sdata 0",
    "-sdata2 0",
]

config.linker_version = "Wii/1.0"
config.shift_jis = False


# Helper function for Dolphin libraries
def DolphinLib(lib_name: str, objects: List[Object]) -> Dict[str, Any]:
    return {
        "lib": lib_name,
        "mw_version": "GC/1.2.5n",
        "cflags": cflags_base,
        "progress_category": "sdk",
        "objects": objects,
    }


# Helper function for REL script objects
def Rel(lib_name: str, objects: List[Object]) -> Dict[str, Any]:
    return {
        "lib": lib_name,
        "mw_version": "GC/1.3.2",
        "cflags": cflags_rel,
        "progress_category": "game",
        "objects": objects,
    }


Matching = True                   # Object matches and should be linked
NonMatching = False               # Object does not match and should not be linked
Equivalent = config.non_matching  # Object should be linked when configured with --non-matching


# Object is only matching for specific versions
def MatchingFor(*versions):
    return config.version in versions


config.warn_missing_config = True
config.warn_missing_source = False
config.libs = [
    {
        "lib": "game",
        "mw_version": config.linker_version,
        "cflags": cflags_base,
        "progress_category": "game",
        "objects": [
            Object(Matching, "auto/text_800067A0.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8000B5C4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8000EEEC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8000F2F4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8000F60C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8000FAB4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80010CC0.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80011DF4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800145BC.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_800147A0.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800160D8.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80016F70.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800171F8.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80017464.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80019544.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8001A024.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8001BB20.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8001DC68.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8001E134.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80022370.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80022978.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800233DC.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80023EB4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80024224.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80024D4C.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80026AFC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80028B0C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80028CB8.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800299FC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8002A794.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8002A9F8.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8002AC78.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8002AEFC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8002C5A8.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8002CD30.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8002EFBC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8002F87C.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8002FB00.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80030460.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80030978.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80031164.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80031B38.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80031E9C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8003242C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80034410.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80036588.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_800374D8.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80038B54.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8003C6F8.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8003FA48.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800416C4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80041AA0.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80041D64.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80042AF4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80043004.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80043300.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80043650.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80043C04.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80043F84.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80044F64.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800451CC.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80045810.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80045D64.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80046704.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80046BC0.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80047370.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80047824.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80047A64.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80047CB0.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80048414.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80048B28.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80048D20.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80049324.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8004989C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8004A2A4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8004A7BC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8004B040.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8004B4BC.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8004B64C.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8004BA20.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8004BDE8.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8004C55C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8004C920.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8004D0E8.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8004D408.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8004DA24.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8004DFDC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8004E940.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8004EE54.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8004F4C8.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8004F900.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80050468.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80050900.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80050EF0.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80051248.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80054184.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800558BC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80055D68.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_800564BC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80057188.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80059D2C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80059E94.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8005A1D0.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8005A500.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8005AC64.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8005B5FC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8005B918.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8005BF7C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8005C558.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8005D16C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8005D6C8.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8005DF04.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8005E3B4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8005E9F0.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8005F184.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8005F7B0.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8005FB88.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8005FFA0.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8006063C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80061018.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80061188.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80062138.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80062D14.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800635A4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80063CA8.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80064BD8.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8006633C.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80066FA4.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80068988.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80069C8C.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8006A228.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "text_8006EDB4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8006EF18.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8006F940.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80070DA4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800747B8.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8007513C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80076490.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80076DB4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80078680.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80078A28.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80079480.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8007BEA0.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8007CB78.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8007E81C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8007F45C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80080D2C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80081320.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80081C60.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800822E8.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80082954.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80082D1C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80083C64.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800843A8.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800850CC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8008D290.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8008E224.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8008EE00.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8008F6C4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80091F3C.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8009253C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80095508.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80095DDC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80096048.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80097850.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8009802C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800988B0.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80098F00.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8009AFF8.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8009CC28.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8009D0A4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8009ED18.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800A2FC0.c", extra_cflags=cflags_game_extra, mw_version="Wii/1.0a"),
            Object(NonMatching, "auto/text_800A8DE0.c", extra_cflags=cflags_game_extra, mw_version="Wii/1.0a"),
            Object(Matching, "auto/text_800AA028.c", extra_cflags=cflags_game_extra, mw_version="Wii/1.0a"),
            Object(NonMatching, "auto/text_800AA110.c", extra_cflags=cflags_game_extra, mw_version="Wii/1.0a"),
            Object(Matching, "auto/text_800AA45C.c", extra_cflags=cflags_game_extra, mw_version="Wii/1.0a"),
            Object(NonMatching, "auto/text_800AC25C.c", extra_cflags=cflags_game_extra, mw_version="Wii/1.0a"),
            Object(Matching, "auto/text_800ADB50.c", extra_cflags=cflags_game_extra, mw_version="Wii/1.0a"),
            Object(NonMatching, "auto/text_800ADEE0.c", extra_cflags=cflags_game_extra, mw_version="Wii/1.0a"),
            Object(Matching, "auto/text_800AED0C.c", extra_cflags=cflags_game_extra, mw_version="Wii/1.0a"),
            Object(NonMatching, "auto/text_800AF588.c", extra_cflags=cflags_game_extra, mw_version="Wii/1.0a"),
            Object(Matching, "auto/text_800B065C.c", extra_cflags=cflags_game_extra, mw_version="Wii/1.0a"),
            Object(NonMatching, "auto/text_800B1700.c", extra_cflags=cflags_game_extra, mw_version="Wii/1.0a"),
            Object(Matching, "auto/text_800B3900.c", extra_cflags=cflags_game_extra, mw_version="Wii/1.0a"),
            Object(NonMatching, "auto/text_800B49B4.c", extra_cflags=cflags_game_extra, mw_version="Wii/1.0a"),
            Object(NonMatching, "auto/text_800B6370.c", extra_cflags=cflags_game_extra, mw_version="Wii/1.0a"),
            Object(NonMatching, "auto/text_800B75A8.c", extra_cflags=cflags_game_extra, mw_version="Wii/1.0a"),
            Object(NonMatching, "auto/text_800B8218.c", extra_cflags=cflags_game_extra, mw_version="Wii/1.0a"),
            Object(NonMatching, "auto/text_800B8F94.c", extra_cflags=cflags_game_extra, mw_version="Wii/1.0a"),
            Object(NonMatching, "auto/text_800BC65C.c", extra_cflags=cflags_game_extra, mw_version="Wii/1.0a"),
            Object(Matching, "auto/text_800BF080.c", extra_cflags=cflags_game_extra, mw_version="Wii/1.0a"),
            Object(NonMatching, "auto/text_800BF600.c", extra_cflags=cflags_game_extra, mw_version="Wii/1.0a"),
            Object(Matching, "auto/text_800BFEDC.c", extra_cflags=cflags_game_extra, mw_version="Wii/1.0a"),
            Object(Matching, "auto/text_800C015C.c", extra_cflags=cflags_game_extra, mw_version="Wii/1.0a"),
            Object(Matching, "auto/text_800C0510.c", extra_cflags=cflags_game_extra, mw_version="Wii/1.0a"),
            Object(NonMatching, "auto/text_800C1374.c", extra_cflags=cflags_game_extra, mw_version="Wii/1.0a"),
            Object(Matching, "auto/text_800C7EB0.c", extra_cflags=cflags_game_extra, mw_version="Wii/1.0a"),
            Object(Matching, "auto/text_800CA060.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800CC838.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_800CD074.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800CF5F4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800D1A60.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800D4234.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_800D6868.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800DA24C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800DB724.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800DCA10.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800DCE94.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800DF564.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800DF8CC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800E0908.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800E15CC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800E1BD0.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800E21C8.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_800E22D4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800E2E9C.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_800E3D24.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_800E57D4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800E5DE8.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_800E6A88.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800E728C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800E85D8.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800E8938.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800E927C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800EAD3C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800EB9F4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800EC200.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_800ED830.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800EE378.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800EF33C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800EF448.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800F0508.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800F0654.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800F0BA0.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800F0E94.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800F13D0.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800F1AC0.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800F1BF4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800F1EBC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800F2020.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800F2BCC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800F2FF8.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_800F5190.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800F6F60.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_800F8378.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800F92E0.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800FAAD8.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800FAF68.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800FBB48.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800FBDE4.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_800FBF54.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800FD364.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800FD7E8.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800FE48C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800FFD04.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801006E8.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8010106C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80101978.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80102848.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80102CBC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80104418.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801045C4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80104E44.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80106484.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80106F00.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801078EC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80108338.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80108880.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8010A540.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8010B43C.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8010C708.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8010EEB8.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8010F954.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80111190.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80111B10.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801125B8.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801143CC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801156CC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80115F28.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80116D8C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801180C4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801195C4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80119E18.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8011A4D4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8011B450.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8011D700.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8011F83C.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8011FEEC.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_801228C0.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80122C74.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80128778.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8012AB4C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8012B42C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8012B734.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8012BCAC.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8012C060.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8012C514.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8012D81C.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8012DE60.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801300FC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801308FC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80132168.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80132A84.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80133BF4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801341DC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801353AC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8013743C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80137D1C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8013843C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8013953C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8013A74C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8013A974.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8013B4D8.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8013B974.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8013CCF0.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8013DA50.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8013DED0.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8013E184.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8013E738.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8013FA10.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801407F4.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80140A2C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80141A98.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80141EB0.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8014233C.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80144264.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80145C34.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80146298.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801474CC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801475F8.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8014796C.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80147DFC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801499A8.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8014B3A8.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80153758.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80156ED0.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80157C6C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8015EFD8.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80161938.c", extra_cflags=cflags_game_extra, mw_version="Wii/1.0a"),
            Object(Matching, "auto/text_80179570.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80179580.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8017A33C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8017C100.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8017EEB0.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_801836DC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8019A0C4.c", extra_cflags=cflags_game_extra, mw_version="GC/3.0a5.2"),
            Object(NonMatching, "auto/text_8019A698.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801D0128.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801D1C10.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801D2668.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_801D4150.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801D6E34.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801D73BC.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_801D78C8.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_801D9CC8.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_801DB44C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801DEE7C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801DF408.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_801E0474.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801ED068.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_801EE264.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_801FB044.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801FE5A8.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801FF218.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801FF814.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_802007B8.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80200D74.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80202280.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80205688.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80209388.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8021213C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_802127A8.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80213264.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80214310.c", extra_cflags=cflags_game_extra),
            Object(Matching, "RVL_SDK/NDEV/DebuggerDriver.c", cflags=cflags_rvl, extra_cflags=["-func_align 4"], mw_version="GC/3.0a3"),
            Object(Matching, "RVL_SDK/NDEV/exi2.c", cflags=cflags_rvl, extra_cflags=["-func_align 4"], mw_version="GC/3.0a3"),
            Object(Matching, "auto/text_8021532C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80215820.c", extra_cflags=cflags_align4),
            Object(Matching, "auto/text_8029327C.c"),
            Object(NonMatching, "auto/text_802932CC.c"),
            Object(Matching, "nw4r/snd/snd_AxVoice.cpp", cflags=cflags_ss_nw4r),
            Object(Matching, "nw4r/snd/snd_AxVoiceManager.cpp", cflags=cflags_ss_nw4r),
            Object(Matching, "auto/text_80297E30.c"),
            Object(Matching, "auto/text_80298770.c"),
            Object(Matching, "nw4r/snd/snd_BasicSound.cpp", cflags=cflags_ss_nw4r),
            Object(Matching, "auto/text_80299EC0.c"),
            Object(NonMatching, "auto/text_80299FCC.c"),
            Object(Matching, "auto/text_802A108C.c"),
            Object(Matching, "nw4r/snd/snd_SeqTrack.cpp", cflags=cflags_ss_nw4r),
            Object(Matching, "auto/text_802A2530.c"),
            Object(Matching, "nw4r/snd/snd_SoundArchivePlayer_802A41D0.cpp", cflags=cflags_ss_nw4r),
            Object(Matching, "auto/text_802A4370.c"),
            Object(Matching, "nw4r/snd/snd_SoundArchivePlayer.cpp", cflags=cflags_ss_nw4r),
            Object(Matching, "auto/text_802A6A80.c"),
            Object(Matching, "nw4r/snd/snd_SoundThread.cpp", cflags=cflags_ss_nw4r),
            Object(Matching, "nw4r/snd/snd_StrmChannel.cpp", cflags=cflags_ss_nw4r),
            Object(Matching, "auto/text_802A8310.c"),
            Object(Matching, "nw4r/snd/snd_StrmPlayer.cpp", cflags=cflags_ss_nw4r),
            Object(Matching, "auto/text_802AB770.c"),
            Object(Matching, "nw4r/snd/snd_StrmSound.cpp", cflags=cflags_ss_nw4r),
            Object(Matching, "auto/text_802ABE5C.c"),
            Object(Matching, "nw4r/snd/snd_Voice.cpp", cflags=cflags_ss_nw4r),
            Object(Matching, "auto/text_802AF000.c"),
            Object(Matching, "auto/text_802B02DC.c"),
            Object(Matching, "nw4r/snd/snd_WsdPlayer.cpp", cflags=cflags_ss_nw4r),
            Object(Matching, "nw4r/snd/snd_adpcm.cpp", cflags=cflags_ss_nw4r),
            Object(Matching, "auto/text_802B1800.c"),
            Object(Matching, "auto/text_802B231C.c"),
            Object(Matching, "nw4r/ut/ut_DvdFileStream.cpp", cflags=cflags_ss_nw4r),
            Object(Matching, "auto/text_802B2A6C.c"),
            Object(Matching, "nw4r/ut/ut_CharWriter.cpp", cflags=cflags_ss_nw4r),
            Object(Matching, "auto/text_802B36F0.c"),
            Object(Matching, "Izumi/text_8035DB80.c", extra_cflags=cflags_align4),
            Object(NonMatching, "Izumi/text_8035E494.c", extra_cflags=cflags_align4),
            Object(Matching, "Izumi/text_8035EFEC.c", extra_cflags=cflags_align4),
            Object(Matching, "Izumi/text_8035F2E4.c", extra_cflags=cflags_align4),
            Object(Matching, "Izumi/text_8035FB58.c", extra_cflags=cflags_align4),
            Object(Matching, "Izumi/text_80360E08.c", extra_cflags=cflags_align4),
            Object(NonMatching, "Izumi/text_80361024.c", extra_cflags=cflags_align4),
            Object(NonMatching, "auto/text_80366F68.c", extra_cflags=cflags_align4),
            Object(Matching, "auto/text_803698A0.c", extra_cflags=cflags_align4),
            Object(NonMatching, "auto/text_80369938.c", extra_cflags=cflags_align4),
            Object(NonMatching, "auto/text_80372610.c", extra_cflags=cflags_align4),
            Object(NonMatching, "auto/text_80375B94.c", extra_cflags=cflags_align4),
            Object(NonMatching, "auto/text_803866D0.c", extra_cflags=cflags_align4),
            Object(NonMatching, "auto/text_80395B64.c", extra_cflags=cflags_align4),
            Object(NonMatching, "auto/text_8039B950.c", extra_cflags=cflags_align4),
            Object(NonMatching, "auto/text_803AF7D8.c", extra_cflags=cflags_align4),
            Object(Matching, "auto/text_8000B590.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80070C78.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800746D4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800750F8.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800763E4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80076D70.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8007943C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8007BD18.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8007E770.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8007F3BC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80080BA4.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80081BB4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800822A4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80082C7C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80083BC4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8008ED1C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8008F680.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800954E0.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80095D3C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80096004.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800977EC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80097F10.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80098794.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80098DB0.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_800A253C.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_801497E4.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8014B318.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80153660.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80156E50.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80157B44.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8015EF98.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_801617AC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80179104.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_8017A274.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8017BE40.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_8017EA44.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80183204.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_801D406C.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_801D6D70.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_801D9B80.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_801DB304.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_801DED7C.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801DF368.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801ED024.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_801EDDF0.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801FABD8.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801FE4FC.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_801FF168.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80200CD4.c", extra_cflags=cflags_game_extra),
            Object(NonMatching, "auto/text_80209288.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80211860.c", extra_cflags=cflags_game_extra),
            Object(Matching, "auto/text_80293270.c"),
            Object(Matching, "auto/text_802932C0.c"),
            Object(Matching, "auto/text_802948E0.c"),
            Object(Matching, "auto/text_80299FC0.c"),
            Object(Matching, "auto/text_802A1080.c"),
            Object(Matching, "auto/text_802A7AD0.c"),
            Object(Matching, "auto/text_802ABE50.c"),
            Object(Matching, "auto/text_802B02D0.c"),
            Object(Matching, "auto/text_802B2310.c"),
            Object(Matching, "auto/text_802B2420.c"),
            Object(Matching, "auto/text_802B2E50.c"),
            Object(Matching, "auto/text_802B89E0.c"),
            Object(Matching, "auto/text_80365A94.c", extra_cflags=cflags_align4),
            Object(Matching, "auto/text_8038669C.c", extra_cflags=cflags_align4),
            Object(Matching, "auto/text_803AF6FC.c", extra_cflags=cflags_align4),
        ],
    },
    {
        "lib": "Runtime.PPCEABI.H",
        "mw_version": "Wii/1.0",
        "cflags": cflags_runtime,
        "progress_category": "sdk",
        "objects": [
            Object(Matching, "Runtime.PPCEABI.H/__mem.c", extra_cflags=["-func_align 4"]),
            Object(Matching, "Runtime.PPCEABI.H/NMWException.cpp", cflags=cflags_base, extra_cflags=cflags_align4),
            Object(Matching, "Runtime.PPCEABI.H/__init_cpp_exceptions.cpp", extra_cflags=cflags_align4),
            Object(Matching, "Runtime.PPCEABI.H/text_802160E4.c", cflags=cflags_base, extra_cflags=cflags_align4),
        ],
    },
    {
        "lib": "MSL_C",
        "mw_version": "Wii/1.0",
        "cflags": cflags_base,
        "progress_category": "sdk",
        "objects": [
            Object(Matching, "MSL_C/ansi_files.c", cflags=cflags_ss_msl, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/ansi_fp.c", cflags=cflags_ss_msl, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/buffer_io.c", cflags=cflags_ss_msl, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/direct_io.c", cflags=cflags_ss_msl, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/file_io.c", cflags=cflags_ss_msl, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/FILE_POS.c", cflags=cflags_ss_msl, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/mbstring.c", cflags=cflags_ss_msl, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/mem.c", cflags=cflags_ss_msl, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/mem_funcs.c", cflags=cflags_ss_msl, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/math_api.c", cflags=cflags_ss_msl, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/misc_io.c", cflags=cflags_ss_msl, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/printf.c", cflags=cflags_ss_msl, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/scanf.c", cflags=cflags_ss_msl, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/string.c", cflags=cflags_ss_msl, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/strtold.c", cflags=cflags_ss_msl, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/strtoul.c", cflags=cflags_ss_msl, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/wmem.c", cflags=cflags_ss_msl, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/wprintf.c", cflags=cflags_ss_msl, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/wstring.c", cflags=cflags_ss_msl, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/wchar_io.c", cflags=cflags_ss_msl, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/uart_console_io_gcn.c", cflags=cflags_ss_msl, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/secure_error.c", cflags=cflags_ss_msl, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/math_sun.c", cflags=cflags_ss_msl, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/e_acos.c", cflags=cflags_ogws, extra_cflags=["-func_align 4"], mw_version="Wii/1.0"),
            Object(Matching, "MSL_C/e_atan2.c", cflags=cflags_ss_msl, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/e_fmod.c", cflags=cflags_ss_msl, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/e_log.c", cflags=cflags_ss_msl, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/e_log10.c", cflags=cflags_ss_msl, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/e_pow.c", cflags=cflags_ogws, mw_version="Wii/1.0"),
            Object(Matching, "MSL_C/texttext_80221E24.c", extra_cflags=cflags_align4, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/text_802221A8.c", extra_cflags=cflags_align4, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/text_802222B8.c", extra_cflags=cflags_align4, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/text_80223970.c", extra_cflags=cflags_align4, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/text_80223A30.c", extra_cflags=cflags_align4, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/text_80223C80.c", extra_cflags=cflags_align4, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/text_80223EB0.c", extra_cflags=cflags_align4, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/text_80224028.c", extra_cflags=cflags_align4, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/text_802240F0.c", extra_cflags=cflags_align4, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/text_80224240.c", extra_cflags=cflags_align4, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/text_802242C8.c", extra_cflags=cflags_align4, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/text_80224434.c", extra_cflags=cflags_align4, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/text_80224500.c", extra_cflags=cflags_align4, mw_version="Wii/1.1"),
            Object(Matching, "MSL_C/text_80224590.c", extra_cflags=cflags_align4, mw_version="Wii/1.1"),
        ],
    },
    {
        "lib": "MetroTRK",
        "mw_version": "Wii/1.0",
        "cflags": cflags_base,
        "progress_category": "sdk",
        "objects": [
            Object(Matching, "MetroTRK/__exception.c", extra_cflags=["-func_align 4"]),
            Object(Matching, "MetroTRK/text_80224880.c", extra_cflags=cflags_align4),
            Object(Matching, "MetroTRK/text_802248A0.c", extra_cflags=cflags_align4),
            Object(Matching, "MetroTRK/text_80224B18.c", extra_cflags=cflags_align4),
            Object(Matching, "MetroTRK/text_80224B54.c", extra_cflags=cflags_align4),
            Object(Matching, "MetroTRK/text_80224D90.c", extra_cflags=cflags_align4),
            Object(Matching, "MetroTRK/text_80224DC8.c", extra_cflags=cflags_align4),
            Object(Matching, "MetroTRK/text_80224E04.c", extra_cflags=cflags_align4),
            Object(Matching, "MetroTRK/text_80224EF0.c", extra_cflags=cflags_align4),
            Object(Matching, "MetroTRK/text_80225154.c", extra_cflags=cflags_align4),
            Object(Matching, "MetroTRK/text_80225274.c", extra_cflags=cflags_align4),
            Object(Matching, "MetroTRK/text_80225598.c", extra_cflags=cflags_align4),
            Object(Matching, "MetroTRK/text_80225934.c", extra_cflags=cflags_align4),
            Object(Matching, "MetroTRK/text_802259C4.c", extra_cflags=cflags_align4),
            Object(Matching, "MetroTRK/text_80225B60.c", extra_cflags=cflags_align4),
            Object(Matching, "MetroTRK/text_80225CB0.c", extra_cflags=cflags_align4),
            Object(Matching, "MetroTRK/text_80225DF8.c", extra_cflags=cflags_align4),
            Object(Matching, "MetroTRK/text_80225E14.c", extra_cflags=cflags_align4),
            Object(Matching, "MetroTRK/text_80226438.c", extra_cflags=cflags_align4),
            Object(Matching, "MetroTRK/text_8022646C.c", extra_cflags=cflags_align4),
            Object(Matching, "MetroTRK/text_80226794.c", extra_cflags=cflags_align4),
            Object(Matching, "MetroTRK/text_802267F8.c", extra_cflags=cflags_align4),
            Object(Matching, "MetroTRK/text_80227004.c", extra_cflags=cflags_align4),
            Object(Matching, "MetroTRK/text_80227F88.c", extra_cflags=cflags_align4),
            Object(Matching, "MetroTRK/text_80228114.c", extra_cflags=cflags_align4),
            Object(Matching, "MetroTRK/text_80229938.c", extra_cflags=cflags_align4),
        ],
    },
    {
        "lib": "CRI",
        "mw_version": "Wii/1.0",
        "cflags": cflags_base,
        "progress_category": "sdk",
        "objects": [
            Object(Matching, "CRI/text_80229948.c", extra_cflags=cflags_cri_nosdata),
            Object(Matching, "CRI/text_80229AA0.c", extra_cflags=cflags_align4),
            Object(NonMatching, "CRI/text_80229C04.c", extra_cflags=cflags_align4),
            Object(Matching, "CRI/text_8022CDB0.c", extra_cflags=cflags_cri_nosdata),
            Object(Matching, "CRI/text_8022CFE0.c", extra_cflags=cflags_align4),
            Object(Matching, "CRI/text_8022D148.c", extra_cflags=cflags_align4),
            Object(Matching, "CRI/text_8022D1B0.c", extra_cflags=cflags_align4),
            Object(Matching, "CRI/text_8022D250.c", extra_cflags=cflags_align4),
            Object(NonMatching, "CRI/text_8022D278.c", extra_cflags=cflags_align4),
            Object(Matching, "CRI/text_8022E780.c", extra_cflags=cflags_align4),
            Object(Matching, "CRI/text_8022FF4C.c", extra_cflags=cflags_align4),
            Object(Matching, "CRI/text_80230164.c", extra_cflags=cflags_cri_nosdata),
            Object(Matching, "CRI/text_80232500.c", extra_cflags=cflags_align4),
            Object(Matching, "CRI/text_802378A4.c", extra_cflags=cflags_cri_nosdata),
            Object(Matching, "CRI/text_802379C8.c", extra_cflags=cflags_align4),
            Object(NonMatching, "CRI/text_80238790.c", extra_cflags=cflags_align4),
            Object(Matching, "CRI/text_8023A20C.c", extra_cflags=cflags_align4),
            Object(Matching, "CRI/text_8023CD28.c", extra_cflags=cflags_cri_nosdata),
            Object(Matching, "CRI/text_8023D288.c", extra_cflags=cflags_align4),
            Object(NonMatching, "CRI/text_8023ED88.c", extra_cflags=cflags_cri_nosdata),
            Object(NonMatching, "CRI/text_8023FBB4.c", extra_cflags=cflags_align4),
            Object(Matching, "CRI/text_80240194.c", extra_cflags=cflags_align4),
            Object(Matching, "CRI/text_80240C18.c", extra_cflags=cflags_align4),
            Object(Matching, "CRI/text_80241898.c", extra_cflags=cflags_align4),
            Object(Matching, "CRI/text_802426B8.c", extra_cflags=cflags_align4),
            Object(Matching, "CRI/text_80243A0C.c", extra_cflags=cflags_align4),
            Object(Matching, "CRI/text_80244C38.c", extra_cflags=cflags_align4),
            Object(Matching, "CRI/text_80244D08.c", extra_cflags=cflags_cri_nosdata),
            Object(Matching, "CRI/text_802464B0.c", extra_cflags=cflags_align4),
            Object(Matching, "CRI/text_802466FC.c", extra_cflags=cflags_align4),
            Object(NonMatching, "CRI/text_80247514.c", extra_cflags=cflags_align4),
            Object(Matching, "CRI/text_80248F88.c", extra_cflags=cflags_cri_nosdata),
            Object(Matching, "CRI/text_80249700.c", extra_cflags=cflags_align4),
            Object(NonMatching, "CRI/text_80249CF4.c", extra_cflags=cflags_cri_nosdata),
            Object(Matching, "CRI/text_8024B788.c", extra_cflags=cflags_cri_nosdata),
            Object(Matching, "CRI/text_8024B954.c", extra_cflags=cflags_cri_nosdata),
            Object(Matching, "CRI/text_8024BC74.c", extra_cflags=cflags_align4),
            Object(NonMatching, "CRI/text_8024F6C8.c", extra_cflags=cflags_align4),
            Object(Matching, "CRI/text_802519D4.c", extra_cflags=cflags_cri_nosdata),
            Object(Matching, "CRI/text_80252228.c", extra_cflags=cflags_cri_nosdata),
            Object(Matching, "CRI/text_80253198.c", extra_cflags=cflags_cri_nosdata),
            Object(Matching, "CRI/text_80253930.c", extra_cflags=cflags_cri_nosdata),
            Object(Matching, "CRI/text_80254CD4.c", extra_cflags=cflags_cri_nosdata),
            Object(Matching, "CRI/text_80255230.c", extra_cflags=cflags_cri_nosdata),
            Object(Matching, "CRI/text_802554A0.c", extra_cflags=cflags_cri_nosdata),
            Object(NonMatching, "CRI/text_80255570.c", extra_cflags=cflags_cri_nosdata),
            Object(NonMatching, "CRI/text_802559F8.c", extra_cflags=cflags_align4),
            Object(NonMatching, "CRI/text_8025B0C0.c", extra_cflags=cflags_cri_nosdata),
            Object(NonMatching, "CRI/text_8025DC58.c", extra_cflags=cflags_align4),
            Object(NonMatching, "CRI/text_8026B7B4.c", extra_cflags=cflags_cri_nosdata),
            Object(Matching, "CRI/text_8026C168.c", extra_cflags=cflags_align4),
            Object(NonMatching, "CRI/text_8026DA70.c", extra_cflags=cflags_align4),
            Object(Matching, "CRI/text_8026E040.c", extra_cflags=cflags_align4),
            Object(NonMatching, "CRI/text_80272868.c", extra_cflags=cflags_align4),
            Object(NonMatching, "CRI/text_80272F0C.c", extra_cflags=cflags_align4),
            Object(Matching, "CRI/text_80274FD8.c", extra_cflags=cflags_align4),
            Object(NonMatching, "CRI/text_80276504.c", extra_cflags=cflags_cri_nosdata),
            Object(Matching, "CRI/text_8027B0F4.c", extra_cflags=cflags_cri_nosdata),
            Object(NonMatching, "CRI/text_8027DE08.c", extra_cflags=cflags_cri_nosdata),
            Object(NonMatching, "CRI/text_802813A4.c", extra_cflags=cflags_cri_nosdata),
            Object(Matching, "CRI/text_802822F0.c", extra_cflags=cflags_cri_nosdata),
            Object(Matching, "CRI/text_8028678C.c", extra_cflags=cflags_cri_nosdata),
            Object(NonMatching, "CRI/text_802868F8.c", extra_cflags=cflags_cri_nosdata),
            Object(Matching, "CRI/text_80286B6C.c", extra_cflags=cflags_cri_nosdata),
            Object(NonMatching, "CRI/text_80287830.c", extra_cflags=cflags_cri_nosdata),
            Object(Matching, "CRI/text_80287C70.c", extra_cflags=cflags_cri_nosdata),
            Object(Matching, "CRI/text_80287E20.c", extra_cflags=cflags_cri_nosdata),
            Object(Matching, "CRI/text_80289070.c", extra_cflags=cflags_cri_nosdata),
            Object(Matching, "CRI/text_80289220.c", extra_cflags=cflags_align4),
            Object(Matching, "CRI/text_80290EFC.c", extra_cflags=cflags_align4),
            Object(NonMatching, "CRI/text_80291C34.c", extra_cflags=cflags_align4),
            Object(Matching, "CRI/text_80292EE8.c", extra_cflags=cflags_align4),
        ],
    },
    {
        "lib": "HBM",
        "mw_version": "Wii/1.0a",
        # no small data: the original HBM code has no sda21 reference at all
        "cflags": [*cflags_base, "-sdata 0", "-sdata2 0"],
        "progress_category": "sdk",
        "objects": [
            Object(Matching, "HBM/text_80317BB0.c"),
            Object(Matching, "HBM/text_80319690.c"),
            Object(Matching, "HBM/text_8031A2A0.c"),
            Object(NonMatching, "HBM/text_8031ABC0.c"),
            Object(NonMatching, "HBM/text_8031B6F0.c"),
            Object(NonMatching, "HBM/text_8031C150.c"),
            Object(NonMatching, "HBM/text_80324050.c"),
            Object(Matching, "HBM/text_80324C00.c"),
            Object(Matching, "HBM/text_80324FA0.c"),
            Object(NonMatching, "auto/text_80325114.c"),
            Object(Matching, "auto/text_8032A2D0.c"),
            Object(Matching, "auto/text_8032B2B0.c"),
            Object(Matching, "auto/text_8032B2C0.c"),
            Object(Matching, "auto/text_8032B800.c"),
            Object(NonMatching, "auto/text_8032B814.c"),
            Object(Matching, "auto/text_8032CCB0.c"),
            Object(NonMatching, "auto/text_8032CCC4.c"),
            Object(Matching, "auto/text_8032F1B0.c"),
            Object(NonMatching, "auto/text_8032F1C4.c"),
            Object(Matching, "auto/text_80337B20.c"),
            Object(Matching, "HBM/text_80337BC4.c", mw_version="Wii/1.0a"),
            Object(Matching, "HBM/text_8033A3A0.c", mw_version="Wii/1.0a"),
            Object(Matching, "HBM/midi_parser.c", mw_version="Wii/1.0a"),
        ],
    },
    {
        "lib": "RVL_SDK",
        "mw_version": "Wii/1.0",
        "cflags": cflags_sdk,
        "progress_category": "sdk",
        "objects": [
            Object(Matching, "RVL_SDK/os/__start.c"),
            Object(Matching, "RVL_SDK/os/__ppc_eabi_init.c"),
            Object(Matching, "RVL_SDK/text_802B8A64.c"),
            Object(Matching, "RVL_SDK/usb/usb.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/vi/vi.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/vi/i2c.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/vi/vi3in1.c", cflags=cflags_rvl),
            Object(NonMatching, "RVL_SDK/text_802BEBD0.c"),
            Object(Matching, "RVL_SDK/wenc/wenc.c", cflags=cflags_rvl, mw_version="GC/3.0a5.2"),
            Object(NonMatching, "RVL_SDK/text_802BFA30.c"),
            Object(Matching, "RVL_SDK/text_802C7420.c"),
            Object(Matching, "RVL_SDK/wpad/WPADEncrypt.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/text_802CC7B0.c"),
            Object(Matching, "RVL_SDK/wud/WUD.c"),
            Object(Matching, "RVL_SDK/wud/WUDHidHost.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/text_802D33D0.c"),
            Object(Matching, "RVL_SDK/wud/debug_msg.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/text_802D3430.c"),
            Object(Matching, "RVL_SDK/arc/arc.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/axfx/AXFXReverbHi.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/axfx/AXFXReverbHiExp.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/axfx/AXFXHooks.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/base/PPCArch.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/bte/gki_buffer.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/bte/gki_time.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/bte/gki_ppc.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/bte/hcisu_h2.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/text_802D7930.c"),
            Object(Matching, "RVL_SDK/bte/uusb_ppc.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/text_802D8110.c"),
            Object(Matching, "RVL_SDK/bte/bte_hcisu.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/bte/bte_init.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/bte/bte_logmsg.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/bte/bte_main.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/bte/btu_task1.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/bte/bd.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/bta_sys_conn.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/bta_sys_main.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/ptim.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/utl.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/bta_dm_act.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/bta_dm_api.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/bta_dm_main.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/bta_dm_pm.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/bta_hh_act.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/bta_hh_api.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/bta_hh_main.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/bta_hh_utils.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/btm_acl.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/btm_dev.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/btm_devctl.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/btm_discovery.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/btm_inq.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/btm_main.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/btm_pm.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/btm_sco.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/btm_sec.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/btu_hcif.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/btu_init.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/wbt_ext.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/gap_api.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/gap_conn.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/gap_utils.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/hcicmds.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/hidd_api.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/hidd_conn.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/hidd_mgmt.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/hidd_pm.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/hidh_api.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/hidh_conn.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/l2c_api.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/l2c_csm.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/l2c_link.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/l2c_main.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/l2c_utils.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/port_api.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/port_rfc.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/port_utils.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/rfc_l2cap_if.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/rfc_mx_fsm.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/rfc_port_fsm.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/rfc_port_if.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/rfc_ts_frames.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/rfc_utils.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/sdp_api.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/sdp_db.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/sdp_discovery.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/sdp_main.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/sdp_server.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/bte/sdp_utils.c", mw_version="GC/3.0a3", cflags=cflags_bte),
            Object(Matching, "RVL_SDK/db/db.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/dsp/dsp.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/dsp/dsp_debug.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/text_80303100.c"),
            Object(Matching, "RVL_SDK/dvd/dvdfs.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/dvd/dvd.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/dvd/dvdqueue.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/text_80309440.c"),
            Object(Matching, "RVL_SDK/dvd/dvdidutils.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/text_80309F50.c"),
            Object(Matching, "RVL_SDK/dvd/dvdDeviceError.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/dvd/dvd_broadway.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/esp/esp.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/euart/euart.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/text_8030D3A0.c"),
            Object(Matching, "RVL_SDK/exi/EXIUart.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/exi/EXICommon.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/text_8030F170.c"),
            Object(Matching, "RVL_SDK/gx/GXInit.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/gx/GXFifo.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/text_80312060.c"),
            Object(Matching, "RVL_SDK/gx/GXAttr.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/text_80312ED0.c"),
            Object(Matching, "RVL_SDK/gx/GXGeometry.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/text_80313D10.c"),
            Object(Matching, "RVL_SDK/gx/GXFrameBuf.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/gx/GXLight.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/gx/GXTexture.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/gx/GXBump.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/gx/GXTev.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/text_80316660.c"),
            Object(Matching, "RVL_SDK/gx/GXTransform.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/gx/GXPerf.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/ipc/ipcMain.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/ipc/ipcclt.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/ipc/memory.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/ipc/ipcProfile.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/text_8033D650.c"),
            Object(Matching, "RVL_SDK/mem/mem_heapCommon.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/mem/mem_expHeap.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/mem/mem_frameHeap.c", cflags=cflags_ogws),
            Object(Matching, "RVL_SDK/mem/mem_allocator.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/mem/mem_list.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/text_80342930.c"),
            Object(Matching, "RVL_SDK/mtx/mtx.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/mtx/mtxvec.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/mtx/mtx44.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/mtx/vec.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/text_80346B60.c"),
            Object(Matching, "RVL_SDK/nand/NANDOpenClose.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/text_803480F0.c"),
            Object(Matching, "RVL_SDK/nand/NANDLogging.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/os/OS.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/os/OSAlarm.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/os/OSAlloc.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/os/OSArena.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/os/OSAudioSystem.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/os/OSCache.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/os/OSContext.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/os/OSError.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/text_8034D230.c"),
            Object(Matching, "RVL_SDK/os/OSFatal.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/os/OSFont.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/os/OSInterrupt.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/os/OSLink.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/os/OSMessage.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/text_803511F0.c"),
            Object(Matching, "RVL_SDK/os/OSMutex.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/os/OSReboot.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/text_80351D40.c"),
            Object(Matching, "RVL_SDK/os/OSRtc.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/os/OSSync.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/os/OSThread.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/text_803549B0.c"),
            Object(Matching, "RVL_SDK/os/OSUtf.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/os/OSIpc.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/text_80355070.c"),
            Object(Matching, "RVL_SDK/os/OSPlayRecord.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/os/OSStateFlags.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/os/OSNet.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/text_80356180.c"),
            Object(Matching, "RVL_SDK/os/OSNandbootInfo.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/text_80356870.c"),
            Object(Matching, "RVL_SDK/pad/Pad.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/sc/scsystem.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/text_80358D10.c"),
            Object(Matching, "RVL_SDK/sc/scapi.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/text_80359100.c"),
            Object(Matching, "RVL_SDK/si/SIBios.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/si/SISamplingRate.c", cflags=cflags_rvl),
            Object(Matching, "RVL_SDK/text_8035A4C0.c"),
            Object(Matching, "RVL_SDK/ax/AXAux.c", cflags=cflags_ogws),
            Object(Matching, "RVL_SDK/text_8035B3E0.c"),
            Object(Matching, "RVL_SDK/ax/AXOut.c", cflags=cflags_ogws),
            Object(Matching, "RVL_SDK/text_8035C780.c"),
        ],
    },
]


# Optional callback to adjust link order. This can be used to add, remove, or reorder objects.
# This is called once per module, with the module ID and the current link order.
#
# For example, this adds "dummy.c" to the end of the DOL link order if configured with --non-matching.
# "dummy.c" *must* be configured as a Matching (or Equivalent) object in order to be linked.
def link_order_callback(module_id: int, objects: List[str]) -> List[str]:
    # Don't modify the link order for matching builds
    if not config.non_matching:
        return objects
    if module_id == 0:  # DOL
        return objects + ["dummy.c"]
    return objects


# Uncomment to enable the link order callback.
# config.link_order_callback = link_order_callback


# Optional extra categories for progress tracking
# Adjust as desired for your project
config.progress_categories = [
    ProgressCategory("game", "Game Code"),
    ProgressCategory("sdk", "SDK Code"),
]
config.progress_each_module = args.verbose
# Optional extra arguments to `objdiff-cli report generate`
config.progress_report_args = [
    # Marks relocations as mismatching if the target value is different
    # Default is "functionRelocDiffs=none", which is most lenient
    # "--config functionRelocDiffs=data_value",
]

if args.mode == "configure":
    # Write build.ninja and objdiff.json
    generate_build(config)
elif args.mode == "progress":
    # Print progress information
    calculate_progress(config)
else:
    sys.exit("Unknown mode: " + args.mode)
