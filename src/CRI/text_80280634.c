/* Functions from 0x80280634 to 0x80280D10, a part of text_8027DE08.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sfd.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802807A4_src T_fn_802807A4_src;

#define T_fn_802807A4_src_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    u8 p18[0x8]; \
    s32 f20;
struct T_fn_802807A4_src { T_fn_802807A4_src_MEMBERS };

s32 SFLIB_SetErr();

/* the 15 transfer driver interfaces of the library work (SFLIB_WORK.x1B4..) */
typedef struct CriCallbacks60 { SFD_TR_IF *entries[15]; } CriCallbacks60;

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
struct SJ_OBJ *obj;
if(type==5) {
obj=*slot;
if(obj) {
SJ_Destroy(obj);
*slot=0;
}
}
}

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

void SFSET_SetCond(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80280634(CriCallbacks60 *arg0, CriCallbacks60 *arg1) {
s32 result=0;
SFD_TR_IF **p=arg1->entries;
s32 i=0;
*arg0=*arg1;
for(;i<15;i++,p++) {
if(*p==0) break;
result=(*p)->functions[0](0,0,0,0);
if(result!=0) break;
}
return result;
}

s32 fn_8028072C(SFD_TR_IF **arg0) {
    s32 var_r3;
    s32 var_r31;
    SFD_TR_IF *temp_r4;
    SFD_TR_IF **var_r30;

    var_r31 = 0;
    var_r30 = arg0;
    var_r3 = 0;
loop_1:
    temp_r4 = *var_r30;
    if (temp_r4 != NULL) {
        var_r3 = temp_r4->functions[1](0, 0, 0, 0);
        if (var_r3 == 0) {
            var_r30 += 1;
            ++var_r31;
            if (var_r31 < 0xF) {
                goto loop_1;
            }
        }
    }
    return var_r3;
}

s32 fn_802807A4(s32 arg0, s32 *arg1, s32 **arg2) {
s32 fn_80280898(SFD_OBJ *, T_fn_802807A4_src *);
s32 SFLIB_SetErr(s32,s32);
s32 *src;
s32 *base=*arg2;
s32 i;
s32 value;
src=base;
for(i=0;i<9;i++,arg1+=17,src++) {
arg1[2]=0;
value=*src;
arg1[1]=0;arg1[0]=0;
arg1[3]=value;
arg1[4]=8;arg1[5]=8;arg1[6]=8;arg1[7]=8;
arg1[8]=-1;
}
if(fn_80280898((void*)arg0,(T_fn_802807A4_src *)(base))!=0) return SFLIB_SetErr(arg0,0xFF000302);
return 0;
}

s32 fn_80280898(SFD_OBJ *arg0,T_fn_802807A4_src *arg1);

s32 fn_80280898(SFD_OBJ *arg0,T_fn_802807A4_src *arg1) {
void fn_80280A64(SFD_OBJ *,T_fn_802807A4_src *);
if(arg1->f4) {
arg0->tr[0].bufout=0;
arg0->stm[0].u.x.f4C=0;
fn_80280A64((void*)arg0,arg1);
} else if(arg1->f8) {
arg0->tr[0].bufout=1;
arg0->stm[1].u.x.f4C=0;
arg0->stm[1].u.x.f50=2;
arg0->tr[2].bufin=1;
arg0->tr[2].bufout=3;
arg0->stm[3].u.x.f4C=2;
if(arg1->f10) {
arg0->stm[3].u.x.f50=4;
arg0->tr[4].bufin=3;
arg0->tr[4].bufout=5;
arg0->stm[5].u.x.f4C=4;
arg0->stm[5].u.x.f50=6;
arg0->tr[6].bufin=5;
} else {
arg0->stm[3].u.x.f50=6;
arg0->tr[6].bufin=3;
}
SFSET_SetCond((s32)arg0,6,0);
arg0->cond_def[6]=0;
} else if(arg1->fC) {
arg0->tr[0].bufout=2;
arg0->stm[2].u.x.f4C=0;
arg0->stm[2].u.x.f50=3;
arg0->tr[3].bufin=2;
arg0->tr[3].bufout=4;
arg0->stm[4].u.x.f4C=3;
if(arg1->f14) {
arg0->stm[4].u.x.f50=5;
arg0->tr[5].bufin=4;
arg0->tr[5].bufout=6;
arg0->stm[6].u.x.f4C=5;
arg0->stm[6].u.x.f50=7;
arg0->tr[7].bufin=6;
} else {
arg0->stm[4].u.x.f50=7;
arg0->tr[7].bufin=4;
}
SFSET_SetCond((s32)arg0,5,0);
arg0->cond_def[5]=0;
} else if(arg1->f20) {
arg0->tr[0].bufout=7;
arg0->stm[7].u.x.f4C=0;
arg0->stm[7].u.x.f50=8;
arg0->tr[8].bufin=7;
SFSET_SetCond((s32)arg0,6,0);
SFSET_SetCond((s32)arg0,5,0);
arg0->cond_def[6]=0;
arg0->cond_def[5]=0;
} else return -1;
return 0;
}

void fn_80280A64(SFD_OBJ *arg0, T_fn_802807A4_src *arg1);

void fn_80280A64(SFD_OBJ *arg0, T_fn_802807A4_src *arg1) {
arg0->stm[0].u.x.f50=1; arg0->tr[1].bufin=0;
if(arg1->f8) {
arg0->tr[1].bufout=1; arg0->stm[1].u.x.f4C=1; arg0->stm[1].u.x.f50=2; arg0->tr[2].bufin=1; arg0->tr[2].bufout=3; arg0->stm[3].u.x.f4C=2;
if(arg1->f10) { arg0->stm[3].u.x.f50=4; arg0->tr[4].bufin=3; arg0->tr[4].bufout=5; arg0->stm[5].u.x.f4C=4; arg0->stm[5].u.x.f50=6; arg0->tr[6].bufin=5; }
else {arg0->stm[3].u.x.f50=6;arg0->tr[6].bufin=3;}
} else { SFSET_SetCond((s32)arg0,5,0); arg0->cond_def[5]=0; }
if(arg1->fC) {
arg0->tr[1].bufout2=2;arg0->stm[2].u.x.f4C=1;arg0->stm[2].u.x.f50=3;arg0->tr[3].bufin=2;arg0->tr[3].bufout=4;arg0->stm[4].u.x.f4C=3;
if(arg1->f14) {arg0->stm[4].u.x.f50=5;arg0->tr[5].bufin=4;arg0->tr[5].bufout=6;arg0->stm[6].u.x.f4C=5;arg0->stm[6].u.x.f50=7;arg0->tr[7].bufin=6;}
else {arg0->stm[4].u.x.f50=7;arg0->tr[7].bufin=4;}
} else {SFSET_SetCond((s32)arg0,6,0);arg0->cond_def[6]=0;}
if(arg1->f20) {arg0->tr[1].bufout3=7;arg0->stm[7].u.x.f4C=1;arg0->stm[7].u.x.f50=8;arg0->tr[8].bufin=7;}
}

s32 fn_80280BE8(SFD_OBJ *arg0, s32 arg1) {
    SFD_TR_IF *trif;
    s32 var_r30;
    SFD_TR *var_r29;
    s32 var_r3;

    var_r30 = 0;
    var_r29 = arg0->tr;
    var_r3 = 0;
loop_1:
    trif = var_r29->trif;
    if (trif == 0 || (var_r3 = trif->functions[arg1](arg0, 0, 0, 0)) == 0) {
        var_r30 += 1;
        var_r29++;
        if (var_r30 < 9) {
            goto loop_1;
        }
    }
    return var_r3;
}


s32 fn_80280C78(SFD_OBJ *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4) {
    SFD_TR_IF *table = arg0->tr[arg1].trif;

    if (table == NULL) {
        return 0;
    }
    return table->functions[arg2](arg0, arg3, arg4, 0);
}

void fn_80280CB4(SFD_OBJ *arg0, s32 arg1, s32 arg2) {
    arg0->tr[arg1].prepflg = arg2;
}

s32 fn_80280CC4(SFD_OBJ *arg0, s32 arg1) {
    return arg0->tr[arg1].prepflg;
}

void fn_80280CD4(SFD_OBJ *arg0, s32 arg1, s32 arg2) {
    arg0->tr[arg1].termflg = arg2;
}

s32 fn_80280CE4(SFD_OBJ *arg0, s32 arg1) {
    return arg0->tr[arg1].termflg;
}


s32 fn_80280CF4(SFD_OBJ *arg0, s32 arg1) {
    return arg0->tr[arg1].trif != 0;
}

