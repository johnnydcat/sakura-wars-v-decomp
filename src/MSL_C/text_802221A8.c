/* Functions from 0x802221A8 to 0x802222B8, a part of texttext_80221E24.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

#pragma fp_contract off

f64 fn_802221A8(f64 x, f64 y) {

f64 z,r,qx,a,hz;
s32 ix;
ix=*(s32*)&x & 0x7FFFFFFF;
if(ix<0x3E400000) { if((s32)x==0) return 1.0; }
z=x*x;
r=z*(0.0416666666666666+z*(-0.001388888888887411+z*(2.480158728947673e-05+z*(-2.7557314351390663e-07+z*(2.087572321298175e-09+-1.1359647557788195e-11*z)))));
if(ix<0x3FD33333) return 1.0-(0.5*z-(z*r-x*y));
if(ix>0x3FE90000) qx=0.28125;
else { ((s32*)&qx)[0]=ix-0x00200000; ((s32*)&qx)[1]=0; }
hz=0.5*z-qx;
a=1.0-qx;
return a-(hz-(z*r-x*y));
}

