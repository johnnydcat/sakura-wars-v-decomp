/* Functions from 0x80095DDC to 0x80096004, found by decomp-toolkit. */
#include "common.h"

static inline s32 fn_80095EDC_CheckInput(s32 mask) {
    s32 fn_80092B6C(s32, s32);
    return fn_80092B6C(0, mask);
}

void fn_80095DDC(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80095E08(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void *fn_80095E34(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_803EACA8[16];
    extern M2C_UNK lbl_803EAC80[10];

    fn_80093C3C(arg0, arg1, 0x122);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EACA8;
    fn_8009518C(arg0, lbl_803EAC80);
    return arg0;
}

void *fn_80095E84(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma fp_contract off
void fn_80095EDC(void *arg0) {
s32 fn_80092B6C(s32,s32);
void fn_8009429C(void *,s32 *);
void *fn_800A6B60(void);
void *fn_800A3CB4(void *,s32);
extern const f32 lbl_80571A88;
extern u8 lbl_8043B210[];
s32 sp8;
s32 handle;
s32 enabled;
f32 elapsed, duration;
void *obj;
switch(M2C_FIELD(arg0,s32 *,0x58)) {
case 0:
if(M2C_FIELD(arg0,s32 *,0x34)<2) M2C_FIELD(arg0,s32 *,0x3C)=0;
if(M2C_FIELD(arg0,s32 *,0x34)<3) M2C_FIELD(arg0,s32 *,0x40)=0;
M2C_FIELD(arg0,f32 *,0x94)=lbl_80571A88;
M2C_FIELD(arg0,s32 *,0x58)++;
break;
case 1:
elapsed=M2C_FIELD(arg0,f32 *,0x94)+(f32)M2C_FIELD(lbl_8043B210,u32 *,0)*M2C_FIELD(lbl_8043B210,f32 *,0x44);
duration=M2C_FIELD(arg0,f32 *,0x38);
enabled=M2C_FIELD(arg0,s32 *,0x3C);
handle=M2C_FIELD(arg0,s32 *,0x40);
M2C_FIELD(arg0,f32 *,0x94)=elapsed;
if (!(elapsed>=duration)) {
if (enabled==0) break;
if (fn_80092B6C(0,0x1000000)==0) break;
}
{
obj=fn_800A3CB4(fn_800A6B60(),handle);
if(obj!=NULL) M2C_FIELD(obj,s32 *,0x1C)--;
sp8=0;
fn_8009429C(arg0,&sp8);
}
break;
}
}
#pragma fp_contract reset
