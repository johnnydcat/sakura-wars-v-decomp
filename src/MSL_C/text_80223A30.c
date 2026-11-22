/* Functions from 0x80223A30 to 0x80223C80, a part of texttext_80221E24.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

f64 fn_80223A30(f64 x, f64 y, s32 iy) {
/* T */
extern const f64 lbl_803CA5E0[13];

f64 z, r, v, w, s, a, t;
s32 ix, hx;
hx = *(s32 *)&x;
ix = hx & 0x7fffffff;
if (ix < 0x3e300000) {
if ((s32)x == 0) {
if ((((u32 *)&x)[1] | ix | (iy + 1)) == 0) return 1.0 / __fabs(x);
else return (iy == 1) ? x : -1.0 / x;
}
}
if (ix >= 0x3FE59428) {
if (hx < 0) { x = -x; y = -y; }
z = 0.7853981633974483 - x;
w = 3.061616997868383e-17 - y;
x = z + w; y = 0.0;
}
z = x * x;
w = z * z;
r = lbl_803CA5E0[1] + w * (lbl_803CA5E0[3] + w * (lbl_803CA5E0[5] + w * (lbl_803CA5E0[7] + w * (lbl_803CA5E0[9] + w * lbl_803CA5E0[11]))));
v = z * (lbl_803CA5E0[2] + w * (lbl_803CA5E0[4] + w * (lbl_803CA5E0[6] + w * (lbl_803CA5E0[8] + w * (lbl_803CA5E0[10] + w * lbl_803CA5E0[12])))));
s = z * x;
r = y + z * (s * (r + v) + y);
r += lbl_803CA5E0[0] * s;
w = x + r;
if (ix >= 0x3FE59428) {
v = (f64)iy;
return (f64)(1 - ((hx >> 30) & 2)) * (v - 2.0 * (x - (w * w / (w + v) - r)));
}
if (iy == 1) return w;
else {
z = w;
((u32 *)&z)[1] = 0;
v = r - (z - x);
t = a = -1.0 / w;
((u32 *)&t)[1] = 0;
s = 1.0 + t * z;
return t + a * (s + t * v);
}
}

/* defined after the code so the compiler does not fold the table values into literals */
const f64 lbl_803CA5E0[13] = {0.3333333333333341, 0.13333333333320124, 0.05396825397622605, 0.021869488294859542, 0.0088632398235993, 0.0035920791075913124, 0.0014562094543252903, 0.0005880412408202641, 0.0002464631348184699, 7.817944429395571e-05, 7.140724913826082e-05, -1.8558637485527546e-05, 2.590730518636337e-05};
