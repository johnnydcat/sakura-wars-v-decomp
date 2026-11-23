/* Functions from 0x80244D08 to 0x80245F84, a part of text_80244D08.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_HookReportInvoke_80244D08: first parameter of HookReportInvoke */
#define S_HookReportInvoke_80244D08_MEMBERS \
    s32 f0; \
    s32 f4;
typedef struct S_HookReportInvoke_80244D08 { S_HookReportInvoke_80244D08_MEMBERS } S_HookReportInvoke_80244D08;
/* T_S_criProcess8026E334_80244D08_20AC: what S_criProcess8026E334_80244D08.f20AC points to (struct conversion, step 5) */
/* S_criProcess8026E334_80244D08: first parameter of criProcess8026E334 */

;
;
;
;
;
;
;

;
;
;
;
;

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

#include "stdarg.h"
/* ---- data moved from dtk auto units (datagen.py) ---- */
/* ===== .rodata : 0x803CE0E0-0x803CE298 (CRI/text_80244D08.c) ===== */
const u8 lbl_803CE0E0[440] = {
    0x32, 0x31, 0x30, 0x33, 0x31, 0x30, 0x32, 0x3A, 0x53, 0x56, 0x4D, 0x3A, 0x73, 0x76, 0x6D, 0x5F,
    0x75, 0x6E, 0x6C, 0x6F, 0x63, 0x6B, 0x3A, 0x6C, 0x6F, 0x63, 0x6B, 0x20, 0x74, 0x79, 0x70, 0x65,
    0x20, 0x6D, 0x69, 0x73, 0x73, 0x20, 0x6D, 0x61, 0x74, 0x63, 0x68, 0x2E, 0x28, 0x74, 0x79, 0x70,
    0x65, 0x20, 0x6F, 0x72, 0x67, 0x3D, 0x25, 0x64, 0x2C, 0x20, 0x74, 0x79, 0x70, 0x65, 0x20, 0x6E,
    0x6F, 0x77, 0x3D, 0x25, 0x64, 0x29, 0, 0x31, 0x30, 0x37, 0x31, 0x32, 0x30, 0x35, 0x3A, 0x53,
    0x56, 0x4D, 0x5F, 0x53, 0x65, 0x74, 0x43, 0x62, 0x53, 0x76, 0x72, 0x49, 0x64, 0x3A, 0x69, 0x6C,
    0x6C, 0x65, 0x67, 0x61, 0x6C, 0x20, 0x73, 0x76, 0x74, 0x79, 0x70, 0x65, 0, 0x55, 0x6E, 0x6B,
    0x6E, 0x6F, 0x77, 0x6E, 0, 0x31, 0x30, 0x35, 0x31, 0x30, 0x30, 0x31, 0x3A, 0x53, 0x56, 0x4D,
    0x5F, 0x53, 0x65, 0x74, 0x43, 0x62, 0x53, 0x76, 0x72, 0x3A, 0x74, 0x6F, 0x6F, 0x20, 0x6D, 0x61,
    0x6E, 0x79, 0x20, 0x73, 0x65, 0x72, 0x76, 0x65, 0x72, 0x20, 0x66, 0x75, 0x6E, 0x63, 0x74, 0x69,
    0x6F, 0x6E, 0, 0x31, 0x30, 0x35, 0x31, 0x30, 0x30, 0x32, 0x3A, 0x53, 0x56, 0x4D, 0x5F, 0x44,
    0x65, 0x6C, 0x43, 0x62, 0x53, 0x76, 0x72, 0x3A, 0x69, 0x6C, 0x6C, 0x65, 0x67, 0x61, 0x6C, 0x20,
    0x69, 0x64, 0, 0x31, 0x30, 0x37, 0x31, 0x32, 0x30, 0x36, 0x3A, 0x53, 0x56, 0x4D, 0x5F, 0x53,
    0x65, 0x74, 0x43, 0x62, 0x53, 0x76, 0x72, 0x49, 0x64, 0x3A, 0x69, 0x6C, 0x6C, 0x65, 0x67, 0x61,
    0x6C, 0x20, 0x73, 0x76, 0x74, 0x79, 0x70, 0x65, 0, 0x31, 0x30, 0x37, 0x31, 0x32, 0x30, 0x31,
    0x3A, 0x53, 0x56, 0x4D, 0x5F, 0x53, 0x65, 0x74, 0x43, 0x62, 0x53, 0x76, 0x72, 0x49, 0x64, 0x3A,
    0x69, 0x6C, 0x6C, 0x65, 0x67, 0x61, 0x6C, 0x20, 0x69, 0x64, 0, 0x31, 0x30, 0x37, 0x31, 0x32,
    0x30, 0x32, 0x3A, 0x53, 0x56, 0x4D, 0x5F, 0x53, 0x65, 0x74, 0x43, 0x62, 0x53, 0x76, 0x72, 0x49,
    0x64, 0x3A, 0x69, 0x6C, 0x6C, 0x65, 0x67, 0x61, 0x6C, 0x20, 0x73, 0x76, 0x74, 0x79, 0x70, 0x65,
    0, 0x32, 0x31, 0x30, 0x30, 0x38, 0x30, 0x31, 0x3A, 0x53, 0x56, 0x4D, 0x5F, 0x53, 0x65, 0x74,
    0x43, 0x62, 0x53, 0x76, 0x72, 0x49, 0x64, 0x3A, 0x6F, 0x76, 0x65, 0x72, 0x20, 0x77, 0x72, 0x69,
    0x74, 0x65, 0x20, 0x63, 0x61, 0x6C, 0x6C, 0x62, 0x61, 0x63, 0x6B, 0x20, 0x66, 0x75, 0x6E, 0x63,
    0x74, 0x69, 0x6F, 0x6E, 0x2E, 0, 0x31, 0x30, 0x37, 0x31, 0x33, 0x30, 0x31, 0x3A, 0x53, 0x56,
    0x4D, 0x5F, 0x45, 0x78, 0x65, 0x63, 0x53, 0x76, 0x72, 0x46, 0x75, 0x6E, 0x63, 0x49, 0x64, 0x3A,
    0x69, 0x6C, 0x6C, 0x65, 0x67, 0x61, 0x6C, 0x20, 0x69, 0x64, 0, 0x31, 0x30, 0x37, 0x31, 0x33,
    0x30, 0x32, 0x3A, 0x53, 0x56, 0x4D, 0x5F, 0x45, 0x78, 0x65, 0x63, 0x53, 0x76, 0x72, 0x46, 0x75,
    0x6E, 0x63, 0x49, 0x64, 0x3A, 0x69, 0x6C, 0x6C, 0x65, 0x67, 0x61, 0x6C, 0x20, 0x73, 0x76, 0x74,
    0x79, 0x70, 0x65, 0, 0, 0, 0, 0
};  /* 0x803CE0E0 size 0x1B8 */
/* ---- end of generated data ---- */

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;
static inline void HookCallback_Invoke(HookCallback *cb) {
    cb->fn(cb->arg);
}
static inline s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

typedef struct ReportHookBte {
    /* 0x00 */ void (*fn)(s32, void *);
    /* 0x04 */ s32 arg;
} ReportHookBte;
typedef struct HookState {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 depth;
    /* 0x08 */ s32 state;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ HookCallback callbacks[2];
    /* 0x020 */ u8 message[0x100];
    /* 0x120 */ ReportHookBte report;
    /* 0x128 */ struct HookSlot {
        s32 (*fn)(s32);
        s32 arg;
        s32 unk8;
    } slots[8][6];
    /* 0x368 */ HookCallback pad368[8];
    /* 0x3A8 */ s32 running[8];
    /* 0x3C8 */ s32 counts[8];
    /* 0x3E8 */ HookCallback extra[2];
    /* 0x3F8 */ s32 unk3F8;
} HookState;
/* SVM .bss (0x80460E38-0x80461240), the ROM's objects in its order */
volatile s32 lbl_80460E38 = 0;            /* +0x000: unk0 */
volatile s32 lbl_80460E3C = 0;            /* +0x004: depth */
volatile s32 lbl_80460E40 = 0;            /* +0x008: state */
s32 lbl_80460E44 = 0;                     /* +0x00C */
HookCallback lbl_80460E48 = {0};          /* +0x010 */
HookCallback lbl_80460E50 = {0};          /* +0x018 */
u8 lbl_80460E58[0x100] = {0};             /* +0x020: message */
ReportHookBte lbl_80460F58 = {0};         /* +0x120: report */
struct HookSlot lbl_80460F60[8][6] = {0}; /* +0x128: server slots */
HookCallback lbl_804611A0[8] = {0};       /* +0x368 */
s32 lbl_804611E0[8] = {0};                /* +0x3A8: running */
s32 lbl_80461200[8] = {0};                /* +0x3C8: counts */
HookCallback lbl_80461220 = {0};          /* +0x3E8 */
HookCallback lbl_80461228 = {0};          /* +0x3F0 */
s32 lbl_80461230[2] = {0};                /* +0x3F8 */
s32 lbl_80461238[2] = {0};                /* +0x400: used by CRI/text_80232500.c */
static inline void HookReportInvoke(void *report, void *message) {
    ((void (*)(s32, void *))((S_HookReportInvoke_80244D08 *)report)->f0)(((S_HookReportInvoke_80244D08 *)report)->f4, message);
}

static inline void HookReportSlot(HookState *state, const u8 *message) {    void fn_80249920(s32, M2C_UNK, s32, s32);
    if (message == NULL) HookReportInvoke(&lbl_80460F58, NULL);
    else {
        fn_80249920((s32)lbl_80460E58, 0x100, (s32)message, 0xFF);
        if(lbl_80460F58.fn) HookReportInvoke(&lbl_80460F58, lbl_80460E58);
    }
}

static inline s32 RunCallbacks(s32 type) {
    struct HookSlot *slot;
    s32 i;
    s32 result;
    s32 (*fn)(s32);
    s32 arg;
    result = 0;
    slot = lbl_80460F60[type];
    for (i = 0; i < 6; i++, slot++) {
        fn = slot->fn;
        arg = slot->arg;
        if (fn != NULL) {
            lbl_804611E0[type] = 1;
            result |= fn(arg);
            lbl_804611E0[type] = 0;
        }
    }
    lbl_80461200[type]++;
    return result;
}
static inline s32 RunSlots(struct HookSlot *slots, s32 *running, s32 *counts, s32 type) {
    struct HookSlot *slot;
    s32 i;
    s32 result;
    s32 (*fn)(s32);
    s32 arg;

    result = 0;
    slot = &slots[type * 6];
    for (i = 0; i < 6; i++, slot++) {
        fn = slot->fn;
        arg = slot->arg;
        if (fn != NULL) {
            running[type] = 1;
            result |= fn(arg);
            running[type] = 0;
        }
    }
    counts[type]++;
    return result;
}

  ;

M2C_UNK fn_80244D08(void) {
 if (lbl_80460E48.fn) {
 lbl_80460E48.fn(lbl_80460E48.arg);
 if (lbl_80460E3C == 0) lbl_80460E40 = 1;
 return lbl_80460E3C++;
 }
}

M2C_UNK fn_80244D70(void) {
    void SVM_CallErr(const u8 *, ...);
    if (lbl_80460E50.fn != NULL) {
        lbl_80460E3C = lbl_80460E3C - 1;
        if (lbl_80460E3C == 0) {
            if (lbl_80460E40 != 1) {
                SVM_CallErr(lbl_803CE0E0, lbl_80460E40, 1);
            }
            lbl_80460E40 = 0;
        }
        lbl_80460E50.fn(HookCallback_GetArg(&lbl_80460E50));
    }
}

void SVM_CallErr(const u8 *fmt, ...);

void SVM_CallErr(const u8 *fmt, ...) {
 void fn_802499D0(s32,M2C_UNK,s32,s32);
 va_list ap;
 memset(lbl_80460E58, 0, 0x100);
 __builtin_va_info(&ap);
 fn_802499D0((s32)lbl_80460E58, 0x100, (s32)fmt, (s32)ap);
 if (lbl_80460F58.fn != NULL) lbl_80460F58.fn(lbl_80460F58.arg, lbl_80460E58);
}

void SVM_CallErr1(s32 arg0) {
    void fn_80249920(s32, M2C_UNK, s32, s32);

    if (arg0 == 0) {
        lbl_80460F58.fn(lbl_80460F58.arg, NULL);
    } else {
        fn_80249920((s32) lbl_80460E58, 0x100, arg0, 0xFF);
        if (lbl_80460F58.fn != NULL) {
            lbl_80460F58.fn(lbl_80460F58.arg, lbl_80460E58);
        }
    }
}

s32 SVM_SetCbSvr(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
 s32 fn_80245058(s32,s32,s32,s32);
 s32 result;
 if(lbl_80460E48.fn) {
 lbl_80460E48.fn(lbl_80460E48.arg);
 if(lbl_80460E3C==0) lbl_80460E40=1;
 ++lbl_80460E3C;
 }
 result=fn_80245058(arg0,arg1,arg2,arg3);
 if(lbl_80460E50.fn) {
 --lbl_80460E3C;
 if(lbl_80460E3C==0) {
 if(lbl_80460E40!=1) SVM_CallErr(lbl_803CE0E0,lbl_80460E40,1);
 lbl_80460E40=0;
 }
 lbl_80460E50.fn(lbl_80460E50.arg);
 }
 return result;
}
s32 fn_80245058();

s32 fn_80245058(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
void fn_80249920(s32, M2C_UNK, s32, s32);
struct HookSlot *slot;
s32 i;
s32 remaining;
if ((u32)arg0>7) {
HookReportSlot(0, lbl_803CE0E0+0x47);
return -1;
}
slot=lbl_80460F60[arg0];
for(i=0;i<6;slot++,i++) {
if(slot->fn==0) {
slot->fn=(s32 (*)(s32))arg1; slot->arg=arg2;
if(arg3) slot->unk8=(s32)arg3;
else slot->unk8=(s32)(lbl_803CE0E0+0x6d);
break;
}
}
if(i==6) {
HookReportSlot(0, lbl_803CE0E0+0x75);
i=-1;
}
return i;
}

void SVM_DelCbSvr(M2C_UNK arg0, s32 arg1) {
void SVM_CallErr(const u8 *, ...);
struct HookSlot *slots;
struct HookSlot *row;
HookCallback *cb;
if (lbl_80460E48.fn != NULL) {
lbl_80460E48.fn(lbl_80460E48.arg);
if (lbl_80460E3C == 0) lbl_80460E40 = 1;
lbl_80460E3C = lbl_80460E3C + 1;
}
if ((u32)arg1 > 5) HookReportSlot(0, lbl_803CE0E0 + 0xA3);
else if ((u32)arg0 > 7) HookReportSlot(0, lbl_803CE0E0 + 0xC3);
else {
lbl_80460F60[arg0][arg1].fn=0;
lbl_80460F60[arg0][arg1].arg=0;
lbl_80460F60[arg0][arg1].unk8=0;
}
if (lbl_80460E50.fn != NULL) {
lbl_80460E3C = lbl_80460E3C - 1;
if (lbl_80460E3C == 0) {
if (lbl_80460E40 != 1) SVM_CallErr(lbl_803CE0E0, lbl_80460E40, 1);
lbl_80460E40 = 0;
}
lbl_80460E50.fn(lbl_80460E50.arg);
}
}

M2C_UNK SVM_SetCbSvrId(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void SVM_CallErr(const u8 *, ...);
    void fn_80245488(s32, s32, s32, s32, s32);
    if (lbl_80460E48.fn != NULL) {
        lbl_80460E48.fn(lbl_80460E48.arg);
        if (lbl_80460E3C == 0) lbl_80460E40 = 1;
        lbl_80460E3C = lbl_80460E3C + 1;
    }
    fn_80245488(arg0, arg1, arg2, arg3, arg4);
    if (lbl_80460E50.fn != NULL) {
        lbl_80460E3C = lbl_80460E3C - 1;
        if (lbl_80460E3C == 0) {
            if (lbl_80460E40 != 1) SVM_CallErr(lbl_803CE0E0, lbl_80460E40, 1);
            lbl_80460E40 = 0;
        }
        lbl_80460E50.fn(lbl_80460E50.arg);
    }
}
void fn_80245488(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_80245488(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void fn_80249920(s32, M2C_UNK, s32, s32);
    if ((u32)arg1 > 5) {
        HookReportSlot(0, lbl_803CE0E0 + 0xE9);
    } else if ((u32)arg0 > 7) {
        HookReportSlot(0, lbl_803CE0E0 + 0x10B);
    } else {
        u32 off, a;
        struct {u8 *p;} slots;
        struct HookSlot *slot;
        a = (u32)arg0 * 0x48;
        slots.p = (u8 *)lbl_80460F60;
        off = (u32)arg1 * 0xC;
        slot = (struct HookSlot *)(slots.p + a + off);
        if (slot->fn != 0) HookReportSlot(0, lbl_803CE0E0 + 0x131);
        slot->fn = (s32 (*)(s32))arg2;
        slot->arg = arg3;
        if (arg4 != 0) slot->unk8 = arg4;
        else slot->unk8 = (s32)(lbl_803CE0E0 + 0x6D);
    }
}

#pragma opt_common_subs off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

void SVM_SetCbBdr(s32 arg0, void (*arg1)(s32), s32 arg2) {
void SVM_CallErr(const u8*,...);
HookCallback *entry;
void (*unlock)(s32);
s32 offset;
if(lbl_80460E48.fn) {
lbl_80460E48.fn(lbl_80460E48.arg);
if(lbl_80460E3C==0) lbl_80460E40=1;
lbl_80460E3C++;
}
unlock=lbl_80460E50.fn;
offset=arg0*8;
entry=(HookCallback*)lbl_804611A0;
M2C_FIELD(entry,void (**)(s32),offset)=arg1;
entry=(HookCallback*)((u8*)entry+offset);
entry->arg=arg2;
if(unlock) {
lbl_80460E3C--;
if(lbl_80460E3C==0) {
if(lbl_80460E40!=1) SVM_CallErr(lbl_803CE0E0,lbl_80460E40,1);
lbl_80460E40=0;
}
lbl_80460E50.fn(lbl_80460E50.arg);
}
}

M2C_UNK SVM_GotoSvrBorder(M2C_UNK arg0) {
    if (lbl_804611A0[arg0].fn != NULL) {
        lbl_804611A0[arg0].fn(lbl_804611A0[arg0].arg);
    }
}

void SVM_SetCbErr(void (*arg0)(s32, void *), s32 arg1) {
void SVM_CallErr(const u8 *, ...);
if (lbl_80460E48.fn != NULL) {
HookCallback_Invoke(&lbl_80460E48);
if (lbl_80460E3C == 0) lbl_80460E40 = 1;
++lbl_80460E3C;
}
lbl_80460F58.fn = arg0;
lbl_80460F58.arg = arg1;
if (lbl_80460E50.fn != NULL) {
--lbl_80460E3C;
if (lbl_80460E3C == 0) {
if (lbl_80460E40 != 1) SVM_CallErr(lbl_803CE0E0, lbl_80460E40, 1);
lbl_80460E40 = 0;
}
HookCallback_Invoke(&lbl_80460E50);
}
}

void SVM_SetCbLock(s32 arg0, s32 arg1) {
    lbl_80460E48.fn = (void (*)(s32))arg0;
    lbl_80460E48.arg = arg1;
}

void SVM_SetCbUnlock(s32 arg0, s32 arg1) {

    lbl_80460E50.fn = (void (*)(s32))arg0;
    lbl_80460E50.arg = arg1;
}

s32 fn_8024587C(void) {
    return RunCallbacks(0);
}

s32 fn_80245900(void) {
return RunSlots(&lbl_80460F60[0][0],lbl_804611E0,lbl_80461200,1);
}

M2C_UNK fn_80245990(s32 arg0, s32 arg1) {
    s32 result;
    s32 i;
    struct HookSlot *slot;
    s32 (*fn)(s32);
    s32 arg;

    result = 0;
    slot = lbl_80460F60[2];
    for (i = 0; i < 6; i++, slot++) {
        fn = slot->fn;
        arg = slot->arg;
        if (fn != NULL) {
            lbl_804611E0[2] = 1;
            result |= fn(arg);
            lbl_804611E0[2] = 0;
        }
    }
    lbl_80461200[2]++;
    return result;
}

s32 fn_80245A20(void) {
return RunSlots(&lbl_80460F60[0][0], lbl_804611E0, lbl_80461200, 3);
}

M2C_UNK fn_80245AB0(s32 arg0) {
 s32 result; s32 i; struct HookSlot *slot; s32 (*fn)(s32); s32 arg;
 result=0; slot=lbl_80460F60[4];
 for(i=0;i<6;i++,slot++) { fn=slot->fn; arg=slot->arg;
 if(fn!=NULL) {lbl_804611E0[4]=1;result|=fn(arg);lbl_804611E0[4]=0;}
 }
 lbl_80461200[4]++;return result;
}

s32 fn_80245B40(void) {
 s32 result; s32 i; struct HookSlot *slot; s32 (*fn)(s32); s32 arg;
 result=0; slot=lbl_80460F60[5];
 for(i=0;i<6;i++,slot++) { fn=slot->fn; arg=slot->arg;
 if(fn!=NULL) {lbl_804611E0[5]=1;result|=fn(arg);lbl_804611E0[5]=0;}
 }
 lbl_80461200[5]++;return result;
}

s32 fn_80245BD0(void) {
    s32 result;
    s32 i;
    struct HookSlot *slot;
    s32 (*fn)(s32);
    s32 arg;

    result = 0;
    slot = lbl_80460F60[6];
    for (i = 0; i < 6; i++, slot++) {
        fn = slot->fn;
        arg = slot->arg;
        if (fn != NULL) {
            lbl_804611E0[6] = 1;
            result |= fn(arg);
            lbl_804611E0[6] = 0;
        }
    }
    lbl_80461200[6]++;
    return result;
}

s32 fn_80245C60(void) {
    return RunSlots(&lbl_80460F60[0][0], lbl_804611E0, lbl_80461200, 7);
}

void SVM_Init(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    struct { s32 *p; } counts;

    if (lbl_80460E38 == 0) {
        memset(lbl_804611E0, 0, 0x20);
        memset(&lbl_80460E48, 0, 8);
        memset(&lbl_80460E50, 0, 8);
        memset(&lbl_80461220, 0, 8);
        memset(&lbl_80461228, 0, 8);
        counts.p = lbl_80461200;
        counts.p[0] = 0;
        counts.p[1] = 0;
        counts.p[2] = 0;
        counts.p[3] = 0;
        counts.p[4] = 0;
        counts.p[5] = 0;
        lbl_80461230[0] = 0;
    }
    lbl_80460E38++;
}

void SVM_Finish(void) {
 M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
 struct { s32 *p; } counts;
 lbl_80460E38--;
 if(lbl_80460E38!=0) return;
 memset(lbl_804611E0,0,0x20);
 memset(&lbl_80460E48,0,8);
 memset(&lbl_80460E50,0,8);
 memset(&lbl_80461220,0,8);
 memset(&lbl_80461228,0,8);
 counts.p=lbl_80461200;
 counts.p[0]=0; counts.p[1]=0; counts.p[2]=0;
 counts.p[3]=0; counts.p[4]=0; counts.p[5]=0;
 lbl_80461230[0]=0;
 memset(&lbl_80460F58,0,8);
}

s32 SVM_TestAndSet(s32 *arg0) {
s32 result; s32 old;
if(lbl_80461230[0]) result=((s32 (*)(s32 *))lbl_80461230[0])(arg0);
else {
if(lbl_80460E48.fn) {
lbl_80460E48.fn(lbl_80460E48.arg);
if(lbl_80460E3C==0) lbl_80460E40=1;
lbl_80460E3C++;
}
old=*arg0; *arg0=1; result=old!=1;
if(lbl_80460E50.fn) {
lbl_80460E3C--;
if(lbl_80460E3C==0) {
if(lbl_80460E40!=1) SVM_CallErr(lbl_803CE0E0,lbl_80460E40,1);
lbl_80460E40=0;
}
lbl_80460E50.fn(lbl_80460E50.arg);
}
}
return result;
}

void fn_80249920(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3);

void fn_802499D0(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3);

