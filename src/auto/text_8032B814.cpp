/* nw4hbm::lyt::ResourceAccessor (lyt_resourceAccessor.cpp of the HOME Button Menu library), 0x8032B820-0x8032B880,
 * with its vtable (.data 0x80424070-0x80424088).
 * Source: zeldaret/tp (CC0), libs/revolution/src/homebuttonLib/nw4hbm/lyt/lyt_resourceAccessor.cpp, compiled with
 * the HBM flags (cflags_tp_hbm) plus -RTTI on (the vtable points to the type_info object, which the game keeps in
 * HBM/text_80324C00.c: the first file that emitted it; this file's weak copy is dropped by the linker).
 * Link names: functions keep their mangled names; the fn_ names the game's symbols give them are aliases in
 * config/SAKENS/ldscript.tpl and objdiff symbol_mappings in configure.py. */
#include "homebuttonLib/nw4hbm/lyt/resourceAccessor.h"

namespace nw4hbm {
    namespace lyt {

        ResourceAccessor::~ResourceAccessor() {}

        ResourceAccessor::ResourceAccessor() {}

        ut::Font* ResourceAccessor::GetFont(const char*) {
            return NULL;
        }

    }  // namespace lyt
}  // namespace nw4hbm
