/* Functions from 0x8039ADDC to 0x8039AEA4, a part of text_8039AA1C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

/* stripped by the linker: its signed int-to-float constant comes first in the game's pool */
f32 sakens_8039ADDC_pool(s32 arg0) { return (f32) arg0; }

void IzF32ToU32Ptr(s32 *arg0, const f32 *arg1) {
    M2C_UNK __cvt_fp2unsigned();
    *arg0 = __cvt_fp2unsigned(*arg1);
}

void IzU32ToF32Ptr(f32 *arg0, const u32 *arg1) {
    *arg0 = (f32) *arg1;
}

s32 IzF32ToS32(f32 farg0) {
    return (s32) farg0;
}

#ifdef TARGET_PC
u32 IzF32ToU32(f32 farg0) {
    M2C_UNK __cvt_fp2unsigned(f64);
    return (u32)__cvt_fp2unsigned(farg0); /* PC: f1 passed through, r3 returned (tail call) */
}
#else
void IzF32ToU32(void) {
    M2C_UNK __cvt_fp2unsigned();
    __cvt_fp2unsigned();
}
#endif

f32 IzS32ToF32(s32 arg0) {
    return (f32) arg0;
}

f32 IzU32ToF32(u32 arg0) {
    return (f32) arg0;
}

u8 IzTaskSystem_vtbl[];
u8 IzBase_vtbl[];

