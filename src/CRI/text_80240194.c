/* Functions from 0x80240154 to 0x80240C18, a part of text_8023FBB4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
struct Pool_lbl_803CD608 {
    char s0[0x30];
    char s30[0x2F];
    char s5F[0x29];
    char s88[0x29];
    char sB1[0x29];
    char sDA[0x29];
    char s103[0x29];
    char s12C[0x29];
    char s155[0x29];
    char s17E[0x16E];
    char s2EC[0x29];
    char s315[0x54];
    char s369[0x2F];
};
#include "cri/lsc.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80240194: first parameter of criProcess8026E334 */
/* LSC_OBJ: first parameter of LSC_Destroy, LSC_EntryFileRange, LSC_Stop */
/* LSC_OBJ: first parameter of LSC_SetStmHndl */
/* LSC_OBJ: first parameter of fn_80240948 */
/* LSC_OBJ: first parameter of LSC_GetStat */
/* LSC_OBJ: first parameter of LSC_GetNumStm */
/* LSC_OBJ: first parameter of LSC_SetFlowLimit */
/* pointee structs (pointer analysis, s58) */

/* ---- moved from CRI/text_8023FDC0.c ---- */

LSC_OBJ *LSC_Create(SJ arg0p);
void fn_80240C08(void);
void fn_80240C0C(void);
LSC_OBJ *fn_80240154(SJ arg0) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    LSC_OBJ *LSC_Create(SJ);
    LSC_OBJ *temp_r31;

    fn_80240C08();
    temp_r31 = LSC_Create(arg0);
    fn_80240C0C();
    return temp_r31;
}
/* ---- end of moved functions ---- */

typedef s32 Ret80240B80;

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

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

void ADXSTM_Stop(ADXSTM arg0);

void LSC_CallErrFunc(const char *fmt, ...);

void lsc_ExecHndl(LSC_OBJ *arg0);

void LSC_LockCrs(void *);
void LSC_UnlockCrs(void *);

LSC_OBJ *LSC_Create(SJ arg0p) {
    void LSC_LockCrs(void *);
    void LSC_UnlockCrs(void *);
    void LSC_CallErrFunc(const char *, ...);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern const struct Pool_lbl_803CD608 lbl_803CD608;
    extern LSC_OBJ lbl_80456488[32];
    u8 sp8[8];
    s32 i;
    LSC_OBJ *scan;
    LSC_OBJ *found;
    s32 a, b, total;

    if (arg0p == 0) {
        LSC_CallErrFunc(lbl_803CD608.s0);
        return 0;
    }
    LSC_LockCrs(sp8);
    found = 0;
    scan = lbl_80456488;
    for (i = 0; i < 0x20; i++) {
        if (scan->used == 0) {
            found = &lbl_80456488[i];
            break;
        }
        scan++;
    }
    if (found == NULL) {
        LSC_CallErrFunc(lbl_803CD608.s30);
    } else {
        memset(found, 0, 0x238);
        found->sj = arg0p;
        found->stat = 0;
        a = SJ_GetNumData(arg0p, 1);
        b = SJ_GetNumData(arg0p, 0);
        total = b + a;
        found->bufsize = total;
        found->min_val = total * 8 / 10;
        for (i = 0; i < 16; i++) {
            found->tbl[i].stat = 0;
        }
        found->used = 1;
    }
    LSC_UnlockCrs(sp8);
    return found;
}

M2C_UNK LSC_Destroy(LSC_OBJ *arg0) {
void fn_80240C08(void);
void fn_80240C0C(void);
extern const struct Pool_lbl_803CD608 lbl_803CD608;
s32 zero;
fn_80240C08();
if(arg0) {
fn_80240C08();
if(!arg0) LSC_CallErrFunc(lbl_803CD608.s5F);
else {
if(arg0->stm) {
ADXSTM_Stop(arg0->stm);
arg0->stm_start=0;
}
if(arg0->stat!=0) {
zero=0;
arg0->stat=zero;
arg0->cur_nsct=zero;
fn_80240C08();
if(!arg0) LSC_CallErrFunc(lbl_803CD608.s88);
else if(arg0->stat==0) {
arg0->wr_idx=zero;
arg0->rd_idx=zero;
arg0->num_stm=zero;
}
fn_80240C0C();
arg0->x34=0;
}
}
fn_80240C0C();
arg0->used=0;
memset(arg0,0,0x238);
}
fn_80240C0C();
}

void LSC_SetStmHndl(LSC_OBJ *arg0, ADXSTM arg1) {
    void fn_80240C08(void);
    void fn_80240C0C(void);

    fn_80240C08();
    arg0->stm = arg1;
    fn_80240C0C();
}

s32 fn_80240460(LSC_OBJ *arg0, s8 *arg1) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    s32 LSC_EntryFileRange(LSC_OBJ *, s8 *, s32, s32, s32);
    s32 temp_r31;

    fn_80240C08();
    temp_r31 = LSC_EntryFileRange(arg0, arg1, 0, 0, 0xFFFFF);
    fn_80240C0C();
    return temp_r31;
}

s32 fn_802404C0(LSC_OBJ *arg0, s8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    s32 LSC_EntryFileRange(LSC_OBJ *, s8 *, s32, s32, s32);
    s32 temp_r31;

    fn_80240C08();
    temp_r31 = LSC_EntryFileRange(arg0, arg1, arg2, arg3, arg4);
    fn_80240C0C();
    return temp_r31;
}

#pragma opt_strength_reduction off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
s32 LSC_EntryFileRange(LSC_OBJ *, s8 *, s32, s32, s32);

s32 LSC_EntryFileRange(LSC_OBJ *arg0, s8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
u32 strlen(s8 *);
extern const struct Pool_lbl_803CD608 lbl_803CD608;
LSC_ENTRY *entry;
s32 prev;
s32 id;
s32 count;
s32 next;
signed char state;
u32 len,i;
if(!arg0) { LSC_CallErrFunc(lbl_803CD608.sB1); return -1; }
if(arg0->num_stm>=16) return -1;
if(!arg1) { LSC_CallErrFunc(lbl_803CD608.sDA); return -1; }
prev=(arg0->tbl[((arg0->wr_idx+15)%16)].id);
id=prev;
if(id==0x7FFFFFFF) id=0; else id++;
entry=&arg0->tbl[arg0->wr_idx];
entry->id=id;
entry->fname=arg1;
len=strlen((s8*)arg1);
entry->fname_sum=0;
for(i=0;i<len;i++) entry->fname_sum+=((u8*)arg1)[i];
entry->ofst=arg3;
entry->nsct=arg4;
entry->dir=arg2;
entry->stat=0;
entry->pos=0;
next=(arg0->wr_idx+1)%16;
state=arg0->stat;
count=arg0->num_stm+1;
arg0->wr_idx=next;
arg0->num_stm=count;
if(state==1) arg0->stat=2;
return id;
}

void LSC_Start(LSC_OBJ *arg0) {
void fn_80240C08(void);
void fn_80240C0C(void);
void LSC_LockCrs(void *);
void LSC_UnlockCrs(void *);
extern const struct Pool_lbl_803CD608 lbl_803CD608;
s32 lock;
s32 zero;
fn_80240C08();
if(!arg0) LSC_CallErrFunc(lbl_803CD608.s103);
else {
LSC_LockCrs(&lock);
if(arg0->stat!=0) {
fn_80240C08();
if(!arg0) LSC_CallErrFunc(lbl_803CD608.s5F);
else {
if(arg0->stm) {
ADXSTM_Stop(arg0->stm);
arg0->stm_start=0;
}
if(arg0->stat!=0) {
zero=0;
arg0->stat=zero;
arg0->cur_nsct=zero;
fn_80240C08();
if(!arg0) LSC_CallErrFunc(lbl_803CD608.s88);
else if(arg0->stat==0) {
arg0->wr_idx=zero;
arg0->rd_idx=zero;
arg0->num_stm=zero;
}
fn_80240C0C();
arg0->x34=0;
}
}
fn_80240C0C();
}
if(arg0->num_stm>0) arg0->stat=2;
else arg0->stat=1;
LSC_UnlockCrs(&lock);
}
fn_80240C0C();
}

M2C_UNK LSC_Stop(LSC_OBJ *arg0) {
 void fn_80240C08(void);
 void fn_80240C0C(void);
 void LSC_CallErrFunc(const char *,...);
 void ADXSTM_Stop(ADXSTM);
 extern const struct Pool_lbl_803CD608 lbl_803CD608;
 s32 zero;
 fn_80240C08();
 if(arg0==0) LSC_CallErrFunc(lbl_803CD608.s5F);
 else {
 if(arg0->stm!=0) {
 ADXSTM_Stop(arg0->stm);
 arg0->stm_start=0;
 }
 if(arg0->stat!=0) {
 zero=0;
 arg0->stat = (s8)zero;
 arg0->cur_nsct=zero;
 fn_80240C08();
 if(arg0==0) LSC_CallErrFunc(lbl_803CD608.s88);
 else if(arg0->stat==0) {
 arg0->wr_idx=zero;
 arg0->rd_idx=zero;
 arg0->num_stm=zero;
 }
 fn_80240C0C();
 arg0->x34=0;
 }
 }
 fn_80240C0C();
}

M2C_UNK fn_80240948(LSC_OBJ *arg0, s32 arg1) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void LSC_CallErrFunc(const char *, ...);
    extern const struct Pool_lbl_803CD608 lbl_803CD608;

    fn_80240C08();
    if (arg0 == NULL) {
        LSC_CallErrFunc(lbl_803CD608.s12C);
    } else if (arg1 == 1) {
        arg0->pause_flag = 1;
    } else {
        arg0->pause_flag = 0;
    }
    fn_80240C0C();
}

void LSC_ExecServer(void) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void LSC_LockCrs(void *);
    void LSC_UnlockCrs(void *);
    void lsc_ExecHndl(LSC_OBJ *);
    extern LSC_OBJ lbl_80456488[32];
    u8 sp8[16];
    s32 var_r31;
    LSC_OBJ *var_r30;

    fn_80240C08();
    LSC_LockCrs(sp8);
    var_r31 = 0;
    var_r30 = lbl_80456488;
    do {
        if ((s32) (u8)var_r30->used == 1) {
            lsc_ExecHndl(var_r30);
        }
        var_r31 += 1;
        var_r30++;
    } while (var_r31 < 0x20);
    LSC_UnlockCrs(sp8);
    fn_80240C0C();
}

s32 LSC_GetStat(LSC_OBJ *arg0) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void LSC_CallErrFunc(const char *, ...);
    extern const struct Pool_lbl_803CD608 lbl_803CD608;
    s32 var_r31;

    fn_80240C08();
    if (arg0 == NULL) {
        LSC_CallErrFunc(lbl_803CD608.s155);
        var_r31 = -1;
    } else {
        var_r31 = arg0->stat;
    }
    fn_80240C0C();
    return var_r31;
}

s32 LSC_GetNumStm(LSC_OBJ *arg0) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void LSC_CallErrFunc(const char *, ...);
    extern const struct Pool_lbl_803CD608 lbl_803CD608;
    s32 var_r31;

    fn_80240C08();
    if (arg0 == NULL) {
        LSC_CallErrFunc(lbl_803CD608.s17E);
        var_r31 = -1;
    } else {
        var_r31 = arg0->num_stm;
    }
    fn_80240C0C();
    return var_r31;
}

M2C_UNK LSC_SetFlowLimit(LSC_OBJ *arg0, s32 arg1) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void LSC_CallErrFunc(const char *, ...);
    extern const struct Pool_lbl_803CD608 lbl_803CD608;

    fn_80240C08();
    if (arg0 == NULL) {
        LSC_CallErrFunc(lbl_803CD608.s2EC);
    } else if (arg1 < 0 || arg1 > arg0->bufsize) {
        LSC_CallErrFunc(lbl_803CD608.s315, arg1);
    } else {
        arg0->min_val = arg1;
    }
    fn_80240C0C();
}

typedef struct UnkCallback {
    /* 0x0 */ void (*func)(s32, s32);
    /* 0x4 */ s32 arg0;
    /* 0x8 */ s32 arg1;
    /* 0xC */ s32 unkC;
} UnkCallback;

/* .bss of this file (0x8045AB88-0x8045AB98), in ROM order */
UnkCallback lbl_8045AB88 = {0};

#pragma push
#pragma peephole off
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

Ret80240B80 LSC_CallStatFunc(s32 unused) {
 UnkCallback *p = &lbl_8045AB88;
 void (*func)(s32, s32) = p->func;
 if (func) func(p->arg0, p->arg1);
}
#pragma pop

void LSC_SetLpFlg(LSC_OBJ *arg0, s32 arg1) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void LSC_CallErrFunc(const char *, ...);
    extern const struct Pool_lbl_803CD608 lbl_803CD608;

    fn_80240C08();
    if (arg0 == NULL) {
        LSC_CallErrFunc(lbl_803CD608.s369);
    } else {
        arg0->loop_flag = arg1;
    }
    fn_80240C0C();
}

void fn_80240C08(void) {

}

void fn_80240C0C(void) {

}

void LSC_LockCrs(void *arg0) {
    M2C_UNK fn_80244D08();
    fn_80244D08(arg0);
}

void LSC_UnlockCrs(void *arg0) {
    M2C_UNK fn_80244D70();
    fn_80244D70(arg0);
}

M2C_UNK fn_80244D08(void);

M2C_UNK fn_80244D70(void);

/* the same for the decoded run/level/sign in prm */

/* .rodata of this file (0x803CD608-0x803CD9A0), in ROM order; after the code so that the functions see only their extern declarations */
const struct Pool_lbl_803CD608 lbl_803CD608 = {
    "E2005012801: Invalid parameter=sj (LSC_Create)\012",
    "E2005012802: Not enough instance (LSC_Create)\012",
    "E2005012807: Invalid parameter lsc=NULL\012",
    "E2005012805: Invalid parameter lsc=NULL\012",
    "E2005012803: Invalid parameter lsc=NULL\012",
    "E2005012804: Invalid parameter fname=%s\012",
    "E2005012806: Invalid parameter lsc=NULL\012",
    "E2005012808: Invalid parameter lsc=NULL\012",
    "E2005012809: Invalid parameter lsc=NULL\012",
    "E2005012810: Invalid parameter lsc=NULL\012\000E2005012811: Invalid parameter lsc=NULL\012\000E2005012812: Invalid parameter no=%d\012\000E2005012813: Invalid parameter lsc=NULL\012\000E2005012814: Can not find stream ID =%d\012\000E2005012815: Invalid parameter lsc=NULL\012\000E2005012816: Can not find stream ID =%d\012\000E2005012817: Invalid parameter lsc=NULL\012\000E2005012818: Can not find stream ID =%d\012",
    "E2005012819: Invalid parameter lsc=NULL\012",
    "E2005012820: Invalid parameter min_val=%d\012\000E2005012821: Invalid parameter lsc=NULL\012",
    "E2005012822: Invalid parameter lsc=NULL\012\000\000\000\000\000\000"
};
