/* Functions from 0x801B9B68 to 0x801B9E38, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/SlgMsgRouter.h"
#include "cls/SlgUnit.h"
#include "cpp/SlgUnit.hpp"
#include "cls/GameGlobals.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* S_fn_80197728_801B9B68: first parameter of fn_80197728 */
#define S_fn_80197728_801B9B68_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801B9B68 { S_fn_80197728_801B9B68_MEMBERS } S_fn_80197728_801B9B68;
/* S801B9B68: first parameter of SlgStateRequest_Process, SlgStateRequest_Update (merged) */
typedef struct S801B9B68 {
    u8 p0[0x44];
    struct T_fn_801B9B68_p *f44;
} S801B9B68;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj80406E20_f400 Obj80406E20_f400;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_801B9B68_p T_fn_801B9B68_p;
typedef struct T_fn_801B9B68_obj T_fn_801B9B68_obj;
typedef struct T_fn_801B9D28_p T_fn_801B9D28_p;
typedef struct T_fn_801B9D28_arg1 T_fn_801B9D28_arg1;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj80406E20_f400_MEMBERS \
    u8 p0[0x54]; \
    s32 f54; \
    s32 f58;
struct Obj80406E20_f400 { Obj80406E20_f400_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_801B9B68_p_MEMBERS \
    f32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    struct T_fn_801B9B68_p *f1C;
struct T_fn_801B9B68_p { T_fn_801B9B68_p_MEMBERS };
#define T_fn_801B9B68_obj_MEMBERS \
    u8 p0[0x400]; \
    struct ReadyActor *f400;
struct T_fn_801B9B68_obj { T_fn_801B9B68_obj_MEMBERS };
#define T_fn_801B9D28_p_MEMBERS \
    f32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    union { struct T_fn_801B9D28_p *f1C; void *f1C_p; s32 f1C_s; };
struct T_fn_801B9D28_p { T_fn_801B9D28_p_MEMBERS };
#define T_fn_801B9D28_arg1_MEMBERS \
    f32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14;
struct T_fn_801B9D28_arg1 { T_fn_801B9D28_arg1_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

/* first declared in a C region of the file this was cut from: keeps C linkage */

void *GnkNew(s32);

extern T_lbl_8056FFBC *gSlgWork;

extern void *gSlgMain;

struct ReadyActor {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_ReadyActor; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_ReadyActor, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_ReadyActor, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_ReadyActor, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_ReadyActor, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_ReadyActor, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_ReadyActor, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_ReadyActor, 0x20, void (*)(void *))((void *)this); }
    void v07() { return SWV_VFN(swv_vt_ReadyActor, 0x24, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_ReadyActor, 0x28, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_ReadyActor, 0x2C, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_ReadyActor, 0x30, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_ReadyActor, 0x34, void (*)(void *))((void *)this); }
    void v12() { return SWV_VFN(swv_vt_ReadyActor, 0x38, void (*)(void *))((void *)this); }
    void v13() { return SWV_VFN(swv_vt_ReadyActor, 0x3C, void (*)(void *))((void *)this); }
    void v14() { return SWV_VFN(swv_vt_ReadyActor, 0x40, void (*)(void *))((void *)this); }
    void v15() { return SWV_VFN(swv_vt_ReadyActor, 0x44, void (*)(void *))((void *)this); }
    void v16() { return SWV_VFN(swv_vt_ReadyActor, 0x48, void (*)(void *))((void *)this); }
    void v17() { return SWV_VFN(swv_vt_ReadyActor, 0x4C, void (*)(void *))((void *)this); }
    s32 IsReady() { return SWV_VFN(swv_vt_ReadyActor, 0x50, s32 (*)(void *))((void *)this); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual s32 IsReady();
#endif
};

static inline void *Manager951B4(s32 offset) { return gSlgMain ? ((void **)gSlgMain)[offset / 4]:0; } 

M2C_UNK GnkDelete(void *);

static void fn_80197728(S_fn_80197728_801B9B68 *arg0) {
#ifdef TARGET_PC
    void SlgUnit_DeleteAbk(void *, s32);
#else
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
#endif
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(PC_CAST(void *) arg0->f4C, 0x2A94);
}

s32 SlgUnits_FindEntryById(S8019F284 *arg0, u32 arg1);

extern const char SlgSoundStrings[];

void SlgUnit_ChangeState(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void SlgUnit_DeleteAbk(void *arg0, s32 arg1);

void * SlgMsgRouter_dtor(void *arg0, s32 arg1);

void SlgStateRequest_Process(S801B9B68 *arg0) {
void SlgStateRequest_Apply(void *,T_fn_801B9B68_p *);
extern T_lbl_8056FFBC *gSlgWork;

f32 limit; s32 take; T_fn_801B9B68_obj *obj; T_fn_801B9B68_p *p; T_fn_801B9B68_p *q;
limit=0.0f;
p=arg0->f44;
while(p) {
if(p->f0<=limit && p->f18==0) {
obj=(T_fn_801B9B68_obj *)SlgUnits_FindEntryById(&gSlgWork->f64_s,p->f4);
if(obj && !obj->f400->IsReady()) goto next;
q=p->f1C; take=1;
while(q) {
if(q->f4==p->f4 && q->f18==0) {
if(q->f14<p->f14) q->f18=1;
else take=0;
}
q=q->f1C;
}
if(take) SlgStateRequest_Apply((void*)arg0,p);
p->f18=1;
}
next:
p=p->f1C;
}
}
void SlgStateRequest_Update(S801B9B68 *arg0) {
    M2C_UNK GnkDelete(void *);
    extern T_lbl_8056FFC8 *gSlgRoot;
    
    T_fn_801B9B68_p *p;
    T_fn_801B9B68_p *next;
    T_lbl_8056FFC8 *q;
    f32 v;

    for (p = arg0->f44; p != NULL; p = next) {
        next = p->f1C;
        if (p->f18 != 0) {
            if (p == arg0->f44) {
                arg0->f44 = next;
            }
            GnkDelete(p);
        } else {
            q = gSlgRoot;
            if ((q->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
                v = 0.0f;
            } else {
                v = q->f50;
            }
            p->f0 = p->f0 - v;
        }
    }
}

M2C_UNK SlgStateRequest_Push(s32 arg0, T_fn_801B9D28_arg1 *arg1) {
    void *GnkNew(s32);
    T_fn_801B9D28_p *p;
    T_fn_801B9D28_p *n;

    p = (T_fn_801B9D28_p *)(arg0 + 0x28);
    while (p->f1C != NULL) {
        p = p->f1C;
    }
    n = (T_fn_801B9D28_p *)GnkNew(0x20);
    p->f1C_p = n;
    n->f0 = arg1->f0;
    n->f4 = arg1->f4;
    n->f8 = arg1->f8;
    n->fC = arg1->fC;
    n->f10 = arg1->f10;
    n->f14 = arg1->f14;
    n->f1C_s = 0;
    n->f18 = 0;
}

void SlgStateRequest_Apply(void *arg0, T_fn_801B9B68_p *arg1) {
#ifdef TARGET_PC
    s32 SlgUnits_FindEntryById(S8019F284 *, u32);
#else
    void *SlgUnits_FindEntryById(S8019F284 *, s32);
#endif
    void SlgUnit_ChangeState(void *, s32, s32, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    SlgUnit *p;

    T_fn_801B9B68_p *arg1_s = (T_fn_801B9B68_p *)arg1;
    p = (SlgUnit *)SlgUnits_FindEntryById(&gSlgWork->f64_s, ((s32)arg1->f4));
    if (p != NULL) {
        if (p->f3F8 != arg1_s->f8) {
            SlgUnit_ChangeState(p, arg1->f8, arg1->fC, arg1->f10);
        } else {
            Obj80406E20_f400 *sub;
            sub = (Obj80406E20_f400 *)p->f400;
            sub->f54 = arg1->fC;
            sub = (Obj80406E20_f400 *)p->f400;
            sub->f58 = arg1->f10;
        }
    }
}

void SlgMsgRouter_dtor_thunk(s32 arg0, s32 arg1);

void SlgMsgRouter_dtor_thunk(s32 arg0, s32 arg1) {
    void *SlgMsgRouter_dtor(void *, s32);
    SlgMsgRouter_dtor((void *) (arg0 - 0x14), arg1);
}

extern s32 lbl_8056FF6C;

} /* extern "C" */
