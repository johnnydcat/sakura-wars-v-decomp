/* Functions from 0x80293280 to 0x802932C0, found by decomp-toolkit. */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S80293280: first parameter of GetCharStrmReader__Q34nw4r2ut4FontCFv */
#define S80293280_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct S80293280 { S80293280_MEMBERS } S80293280;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80293280_arg1 T_fn_80293280_arg1;
#define T_fn_80293280_arg1_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_80293280_arg1 { T_fn_80293280_arg1_MEMBERS };

void GetCharStrmReader__Q34nw4r2ut4FontCFv(S80293280 *arg0, T_fn_80293280_arg1 *arg1) {
volatile s32 sp10,spC,sp8; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
s32 b,a,c;
a=arg1->f4;
b=arg1->f8;
c=arg1->fC;
sp8=a;
spC=b;
sp10=c;
arg0->f0=0;
arg0->f4=a;
arg0->f8=b;
arg0->fC=c;
}
