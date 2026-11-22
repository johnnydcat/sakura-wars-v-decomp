/* Functions from 0x80293280 to 0x802932C0, found by decomp-toolkit. */
#include "common.h"

void fn_80293280(void *arg0, void *arg1) {
volatile s32 sp10,spC,sp8;
s32 b,a,c;
a=M2C_FIELD(arg1,s32 *,4);
b=M2C_FIELD(arg1,s32 *,8);
c=M2C_FIELD(arg1,s32 *,12);
sp8=a;
spC=b;
sp10=c;
M2C_FIELD(arg0,s32 *,0)=0;
M2C_FIELD(arg0,s32 *,4)=a;
M2C_FIELD(arg0,s32 *,8)=b;
M2C_FIELD(arg0,s32 *,12)=c;
}
