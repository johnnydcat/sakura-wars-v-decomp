// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct { u32 w[3]; } BteSrc3_98794;
typedef struct { u32 w[3]; u32 pad[2]; } BteDst5_98794;


#pragma use_lmw_stmw on
typedef struct { s32 x, y, z; } Vec3_80098794;

#pragma cplusplus on
typedef struct { s32 a, b; void *f; } Pmf_98794;
typedef struct { s32 id; const char *name; Pmf_98794 fn; } Entry_98794;
extern "C" char lbl_80571AE0[], lbl_80571AE8[], lbl_80571AEC[], lbl_80571AF4[];
extern "C" char lbl_80571AFC[], lbl_80571B04[], lbl_803B88C0[], lbl_803B88CC[];
extern "C" void fn_80098654(); extern "C" void fn_803ABC60(); extern "C" void fn_803ABC64(); extern "C" void fn_80098704();
extern "C" void fn_803ABC6C(); extern "C" void fn_803ABC70(); extern "C" void fn_803ABC74(); extern "C" void fn_803ABC78();
extern "C" void fn_803ABC7C(); extern "C" void fn_803ABC80(); extern "C" void fn_803ABC88(); extern "C" void fn_800074F8();
extern "C" void fn_800986E4(); extern "C" void fn_8009807C(); extern "C" void fn_8009878C();
extern "C" void fn_80098114(); extern "C" void fn_80098230(); extern "C" void fn_800983D4(); extern "C" void fn_80098334();
extern "C" void fn_80098384(); extern "C" void fn_8009857C(); extern "C" void fn_80098594(); extern "C" void fn_800985B0();
extern "C" void fn_80098794(void);

Entry_98794 lbl_803EAFC0[9] = {
    { 1, lbl_80571AE0 }, { 2, lbl_80571AE8 }, { 3, lbl_80571AEC },
    { 0x100, lbl_80571AF4 }, { 0x101, lbl_80571AFC }, { 0x102, lbl_80571B04 },
    { 0x103, lbl_803B88C0 }, { 0x104, lbl_803B88CC }, { 0 },
};
void *lbl_803EB074[15] = {
    0, 0, fn_80098654, fn_803ABC60, fn_803ABC64, fn_80098704, fn_803ABC6C, fn_803ABC70,
    fn_803ABC74, fn_803ABC78, fn_803ABC7C, fn_803ABC80, fn_803ABC88, fn_800074F8, fn_800986E4,
};
void *lbl_803EB0B0[4] = { 0, 0, fn_8009807C, fn_8009878C };
static Pmf_98794 pmf0_98794 = { 0, -1, fn_80098114 };
static Pmf_98794 pmf1_98794 = { 0, -1, fn_80098230 };
static Pmf_98794 pmf2_98794 = { 0, -1, fn_800983D4 };
static Pmf_98794 pmf3_98794 = { 0, -1, fn_80098334 };
static Pmf_98794 pmf4_98794 = { 0, -1, fn_80098384 };
static Pmf_98794 pmf5_98794 = { 0, -1, fn_8009857C };
static Pmf_98794 pmf6_98794 = { 0, -1, fn_80098594 };
static Pmf_98794 pmf7_98794 = { 0, -1, fn_800985B0 };

void fn_80098794(void) {
    extern Pmf_98794 lbl_803C9750;
    Entry_98794 *e = lbl_803EAFC0;
    e[0].fn.a = pmf0_98794.a; e[0].fn.b = pmf0_98794.b; e[0].fn.f = pmf0_98794.f;
    e[1].fn.a = pmf1_98794.a; e[1].fn.b = pmf1_98794.b; e[1].fn.f = pmf1_98794.f;
    e[2].fn.a = pmf2_98794.a; e[2].fn.b = pmf2_98794.b; e[2].fn.f = pmf2_98794.f;
    e[3].fn.a = pmf3_98794.a; e[3].fn.b = pmf3_98794.b; e[3].fn.f = pmf3_98794.f;
    e[4].fn.a = pmf4_98794.a; e[4].fn.b = pmf4_98794.b; e[4].fn.f = pmf4_98794.f;
    e[5].fn.a = pmf5_98794.a; e[5].fn.b = pmf5_98794.b; e[5].fn.f = pmf5_98794.f;
    e[6].fn.a = pmf6_98794.a; e[6].fn.b = pmf6_98794.b; e[6].fn.f = pmf6_98794.f;
    e[7].fn.a = pmf7_98794.a; e[7].fn.b = pmf7_98794.b; e[7].fn.f = pmf7_98794.f;
    e[8].fn.a = lbl_803C9750.a; e[8].fn.b = lbl_803C9750.b; e[8].fn.f = lbl_803C9750.f;
}
#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3104)(void) = fn_80098794;
#pragma force_active reset
