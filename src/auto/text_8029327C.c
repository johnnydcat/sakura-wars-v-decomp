/* Functions from 0x80293280 to 0x802932C0, found by decomp-toolkit. */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S80293280: first parameter of fn_80293280 */
#define S80293280_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct S80293280 { S80293280_MEMBERS } S80293280;

void fn_80293280(S80293280 *arg0, void *arg1) {
volatile s32 sp10,spC,sp8; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
s32 b,a,c;
a=M2C_FIELD(arg1,s32 *,4);
b=M2C_FIELD(arg1,s32 *,8);
c=M2C_FIELD(arg1,s32 *,12);
sp8=a;
spC=b;
sp10=c;
arg0->f0=0;
arg0->f4=a;
arg0->f8=b;
arg0->fC=c;
}
