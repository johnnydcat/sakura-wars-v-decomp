#ifndef NW4R_MATH_INL_H
#define NW4R_MATH_INL_H
/* nw4r::math inline helpers (mathCast.hpp / math_arithmetic.h), as in the MKW decomp
   (doldecomp_mkw lib/nw4r/math/mathCast.hpp, CC0), written for C and C++:
   the fast f32 <-> u16 casts through the paired-single quantiser (GQR3) and FAbs. nw4r writes
   them as one- or two-instruction inline asm (psq_st/psq_l/fabs have no C form). */
#include "common.h"

#ifdef TARGET_PC
/* psq_st with GQR3 (set by OSInitFastCast: u16, scale 0): saturating float -> u16 (truncates). */
static inline u16 nw4r_ps_f32_to_u16(f32 in) {
    if (!(in > 0.0f)) return 0;
    if (in >= 65535.0f) return 0xFFFF;
    return (u16)in;
}
#else
static inline u16 nw4r_ps_f32_to_u16(register f32 in) {
    f32 a;
    register f32 *ptr = &a;
    register u16 r;
    asm {
        psq_st in, 0(ptr), 1, 3
        lhz r, 0(ptr)
    }
    return r;
}
#endif
static inline void nw4r_fast_f32_to_u16(register f32 *in, volatile register u16 *out) {
    *out = nw4r_ps_f32_to_u16(*in);
}
#ifdef TARGET_PC
static inline f32 nw4r_ps_u16_to_f32(u16 *in) { return (f32)*in; } /* psq_l, GQR3: u16, scale 0 */
#else
static inline f32 nw4r_ps_u16_to_f32(register u16 *in) {
    register f32 r;
    asm { psq_l r, 0(in), 1, 3 }
    return r;
}
#endif
static inline void nw4r_fast_u16_to_f32(register u16 *in, volatile register f32 *out) {
    *out = nw4r_ps_u16_to_f32(in);
}
/* nw4r::math::F32ToU16 / U16ToF32 */
static inline u16 nw4r_F32ToU16(f32 in) {
    u16 out;
    nw4r_fast_f32_to_u16(&in, &out);
    return out;
}
static inline f32 nw4r_U16ToF32(u16 in) {
    f32 out;
    nw4r_fast_u16_to_f32(&in, &out);
    return out;
}
/* nw4r::math::FAbs */
#ifdef TARGET_PC
static inline f32 nw4r_FAbs(f32 x) { return __builtin_fabsf(x); }
#else
static inline f32 nw4r_FAbs(register f32 x) {
    register f32 ret;
    asm { fabs ret, x }
    return ret;
}

#endif
#endif
