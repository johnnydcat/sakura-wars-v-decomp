/* Functions from 0x801B9E38 to 0x801BAF78, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/SlgUnitSys.h"
#include "cls/SlgMain.h"
#include "local/offsetof.h"
#include "cls/SlgUnit.h"
#include "cls/GnuMdlInfo.h"
#include "cls/GnkTask.h"
#include "cls/SlgFile.h"
#include "cls/S801A67E0.h"
#include "cpp/SlgUnit.hpp"
#include "cls/Obj803EC830.h"
#include "cls/S801B3040.h"
typedef struct StrPool_803C3550 { char s0[13]; char sD[30]; char s2B[65]; char s6C[36]; } StrPool_803C3550;

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_801B9E38: first parameter of Actor_SetPosFrom, Actor_SetRotFrom, Actor_SubResource */
#define S_Actor_SetPosFrom_801B9E38_MEMBERS \
    u8 p0[0x34]; \
    void *f34; /* its message node (SlgMsgNode, vtable at 0x34) */ \
    u8 p38[0x4]; \
    Obj803EC830 *f3C; \
    u8 p40[0x2C]; \
    s16 f6C; \
    s16 f6E; \
    u8 p70[0x24]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x4]; \
    u32 fAC; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    u8 pFC[0x120]; \
    struct GnuMdlInfo *f21C; \
    u8 p220[0x8]; \
    S_Actor_SetPosFrom_801B9E38 *f228; \
    u8 p22C[0x8]; \
    S_Actor_SetPosFrom_801B9E38 *f234; \
    struct S801A67E0_f238 *f238; \
    u8 p23C[0x1BC]; \
    s32 f3F8;
typedef struct S_Actor_SetPosFrom_801B9E38 { S_Actor_SetPosFrom_801B9E38_MEMBERS } S_Actor_SetPosFrom_801B9E38;
/* GnuMdlInfo: what S_Actor_SetPosFrom_801B9E38.f21C points to (struct conversion, step 5) */
/* S_fn_80197728_801B9E38: first parameter of fn_80197728 */
#define S_fn_80197728_801B9E38_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801B9E38 { S_fn_80197728_801B9E38_MEMBERS } S_fn_80197728_801B9E38;
/* SlgUnit: what S801BA994.f48 points to (struct conversion, step 5) */
/* S801BA994: first parameter of fn_801BA994 */
#define S801BA994_MEMBERS \
    u8 p0[0x48]; \
    SlgUnit *f48;
typedef struct S801BA994 { S801BA994_MEMBERS } S801BA994;
/* SlgMyTurnNc: vtable SlgMyTurnNc_vtbl (auto/text_801B9E38.c); ctor/dtor SlgMyTurnNc_ctor; base GnkTask */
#define Obj80406BD0_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u8 p38[0x10]; \
    S_Actor_SetPosFrom_801B9E38 *f48; \
    s32 f4C; \
    s32 f50; \
    SlgFile *f54; \
    f32 f58; \
    Obj803EC830 *f5C;
typedef struct SlgMyTurnNc { Obj80406BD0_MEMBERS } SlgMyTurnNc;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_801BA068_obj T_fn_801BA068_obj;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x8]; \
    s32 f10; \
    u8 p14[0x3C]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0x14]; \
    void *f68; \
    u8 p6C[0x18]; \
    s32 f84;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0xA8]; \
    f32 fA8;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_801BA068_obj_MEMBERS \
    u8 p0[0x14]; \
    u8 f14[0xF8]; \
    s32 f10C;
struct T_fn_801BA068_obj { T_fn_801BA068_obj_MEMBERS };

/* first declared in a C region of the file this was cut from: keeps C linkage */

typedef const void *Arg801CD344;
s32 SlgMakeUnitResPath(Arg801CD344, s32);
void *SlgFile_ctor(void *, void *, const char *, s32);
s32 GnkGetBufferHeap(void);
void SlgFile_Read(void *, s32, s32);
s32 fn_801CCFB4(void *, u32);
void *IzMalloc(s32, s32);
M2C_UNK IzMemCopy(s32, s32, s32);
void *GnuGro3_ctor(void *, void *, void *);
s32 AbkNew(s32);
void *AbkData_ctor(void *, void *);
M2C_UNK AbkLoadResource(s32, s32, s32);
void GnuMdlInfo_AttachGro3(void *, s32, void *);
void GnuMdlInfo_AttachData(void *, s32, void *);

s32 SlgVoiceMan_Play(void *, s32, s32, f32);

void *GnkNew(s32);

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK IzTask_Phase2Pre();

extern SlgMain *gSlgMain;

s32 AbkData_IsResourceReady(s32,s32,s32);
s32 GnuGro3_IsReady(s32);
void *GnuChunk_GetChild(void *,u32);
void OSSleepTicks(s64);

void *GnkTask_New(s32);

f32 IzItoF(s32);

s32 SlgUnit_RemapResId(void *, s32);

static inline void *Actor_SubResource(S_Actor_SetPosFrom_801B9E38 *p, s32 id) {
    GnuMdlInfo *table;
    GnuMdlInfo_entry *entry;
    void *result;
    u32 index;
    if (!p->f21C) result = NULL;
    else {
        index = SlgUnit_RemapResId(p, id);
        table = p->f21C;
        if (index >= table->f18->f8) entry = 0;
        else entry = &table->f1C[index];
        if (entry) {
            if (entry->f9 == 0) result = NULL;
            else result = entry->f4_p;
        } else result = NULL;
    }
    return result;
}

void GnuMdlInfo_DetachGro3(void *, u32);
void GnuMdlInfo_DetachData(void *, u32);

s32 SlgGetBattleIndex(void *);

void *SlgUnit_FindFirstAbk(void *, s32);




struct ObjBase {
    u8 pad[0x10];
};

struct DelObj : ObjBase {
#ifdef TARGET_PC
    void *swv_vt_DelObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj();
#endif
};

struct ObjBase4 {
    u8 pad[4];
};

struct DelObj4 : ObjBase4 {
#ifdef TARGET_PC
    void *swv_vt_DelObj4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj4, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj4();
#endif
};

struct StateObj {
#ifdef TARGET_PC
    void *swv_vt_StateObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_StateObj, 0x8, void (*)(void *))((void *)this); }
    void SetState(s32 a0) { return SWV_VFN(swv_vt_StateObj, 0xC, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00();
    virtual void SetState(s32 state);
#endif
};

M2C_UNK GnkPrintf(const char *, ...);

s32 SlgGetCharCategory(s32);

s32 SlgPadSys_IsAnyInput(void);

M2C_UNK IzFree(void *, M2C_UNK);

static void fn_80197728(S_fn_80197728_801B9E38 *arg0) {
#ifdef TARGET_PC
    void SlgUnit_DeleteAbk(void *, s32);
#else
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
#endif
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(PC_CAST(void *)arg0->f4C, 0x2A94);
}

M2C_UNK SlgMsgNode_ctor(void *arg0, void *arg1);

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

void * SlgUnit_CreateAbkFromDesc(void *arg0, void *arg1, s32 arg2, s32 arg3);

void SlgUnit_DeleteAbk(void *arg0, s32 arg1);

void SlgUnit_DeleteAbkByOwner(void *arg0, void *arg1);

extern void *SlgMyTurnNc_vtbl[20];

void *SlgMyTurnNc_ctor(SlgMyTurnNc *arg0,S_Actor_SetPosFrom_801B9E38 *arg1) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_ctor(void *, void *);

    void *src;

    GnkTask_ctor2(arg0, (s32)arg1);
    src = arg1;
    if (arg1 != 0) {
        src = &arg1->f34;
    }
    SlgMsgNode_ctor(&arg0->f34, src);
    arg0->f10 = SlgMyTurnNc_vtbl;
    arg0->f34 = &SlgMyTurnNc_vtbl[14];
    arg0->f0 = 0x434D5553;
    arg0->f48 = arg1;
    arg0->f50 = 0;
    arg0->f54 = (SlgFile *)0;
    arg0->f58 = 960.0f;
    arg0->f5C = (Obj803EC830 *)0;
    arg0->f4C = 0;
    return arg0;
}

void fn_801BACF8(SlgMyTurnNc *);
M2C_UNK SlgMyTurnNc_ReleaseResource(SlgMyTurnNc *);
s32 SlgMyTurnNc_SetResource(SlgMyTurnNc *, void *);

s32 fn_80007BA4(s32);

void SlgMyTurnNc_Kill(SlgMyTurnNc *arg0) {
 SlgFile *q; S_Actor_SetPosFrom_801B9E38 *p; void *handle;
 if(arg0->f50==2) {
 q=arg0->f54;
 if(!(q->f4&0x80000000)) {
 p=arg0->f48;
 if(p->f228!=0 || p->f234!=0) {
 handle=q->f3C_p;
 while(!AbkData_IsResourceReady((s32)arg0->f48->f234,(s32)GnuChunk_GetChild(handle,3),0))
 OSSleepTicks(((s64)5*((*(u32 *)0x800000F8/4)/125000))/8);
 while(!GnuGro3_IsReady((s32)arg0->f48->f228))
 OSSleepTicks(((s64)5*((*(u32 *)0x800000F8/4)/125000))/8);
 }
 }
 }
 Obj80406E20V *child=(Obj80406E20V *)arg0->f54;
 if(child) {child->m800074F8(); arg0->f54=0;}
 if(arg0->f5C) {IzFree(arg0->f5C,0); arg0->f5C=0;}
 arg0->f18|=0x80000000;
}

typedef struct T801BA068_p {
    u8 p0[0x4];
    f32 f4;
} T801BA068_p;
void SlgMyTurnNc_Phase1Pre(SlgMyTurnNc *arg0) {

    extern const StrPool_803C3550 SlgMyTurnNcStrings;
    extern SlgMain *gSlgMain;
    struct Sub14Vt { u8 pad[4]; 
#ifdef TARGET_PC
    void *swv_vt_Sub14Vt; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_Sub14Vt, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_Sub14Vt, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_Sub14Vt, 0x10, void (*)(void *))((void *)this); }
    void v03(s32 a0, s32 a1) { return SWV_VFN(swv_vt_Sub14Vt, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
#else
    virtual void v00()=0; virtual void v01()=0; virtual void v02()=0; virtual void v03(s32,s32)=0;
#endif
     };
    void *actor;
    void *cfg;
    T_fn_801BA068_obj *obj;
    s32 slot;
    void *res;
    union { SlgFile *file; S801A67E0_f238_snd *voice; } p;
    void *table;
    void *entry;
    u32 index;
    s32 mode;
    BOOL zero;
    if (arg0->f4 & 0x40000000) return;
    switch (arg0->f50) {
    case 0:
        if (arg0->f58 > 0.0f) break;
        arg0->f50++;
    case 1:
        res=Actor_SubResource(arg0->f48,0x36);
        if (res == NULL) {
            arg0->f50 = 0;
            break;
        }
        cfg = (void *)SlgMakeUnitResPath((Arg801CD344)(s32)arg0->f48->f21C, 7);
        if (cfg == NULL || *(s8 *)cfg == 0) {
            arg0->f50 = 0;
            break;
        }
        p.file = (SlgFile *)GnkTask_New(0x58);
        if (p.file) p.file = (SlgFile *)SlgFile_ctor(p.file, arg0, SlgMyTurnNcStrings.s0, (s32)cfg);
        arg0->f54 = p.file;
        if (p.file == NULL) goto failed;
        SlgFile_Read(arg0->f54, GnkGetBufferHeap(), 0);
        arg0->f50++;
    case 2:
        if (SlgPadSys_IsAnyInput()) { fn_801BACF8(arg0); break; }
        p.file = arg0->f54;
        if (p.file->f4 & 0x80000000) break;
        if ((s32)arg0->f48->f228 != 0 || (s32)arg0->f48->f234 != 0) {
            if (!AbkData_IsResourceReady((s32)arg0->f48->f234, (s32)GnuChunk_GetChild(p.file->f3C_p, 3), 0)) break;
            if (!GnuGro3_IsReady((s32)arg0->f48->f228)) break;
            goto child_block;
        } else {
            SlgMyTurnNc_SetResource(arg0, p.file->f3C_p);
            break;
        }
    child_block:
        {
            Obj80406E20V *child = (Obj80406E20V *)arg0->f54;
            if (child) { child->m800074F8(); arg0->f54 = 0; }
        }
        arg0->f50++;
    case 3:
        res=Actor_SubResource(arg0->f48,0x36);
        if (res == NULL) { SlgMyTurnNc_ReleaseResource(arg0); break; }
        obj = (T_fn_801BA068_obj *)SlgUnit_CreateAbkFromDesc(arg0->f48, res, 0x2904, 0);
        if (obj == NULL) { SlgMyTurnNc_ReleaseResource(arg0); break; }
        obj->f10C = 2;
        slot = 10;
        {
            S_Actor_SetPosFrom_801B9E38 *a = arg0->f48;
            BOOL low;
            s32 n = a->f6C;
            if (n < 1) low = 0;
            else {
                f32 max;
                f32 ratio;
                cfg = (void *)(s32)a->f6E;
                max = IzItoF(n);
                ratio = IzItoF((s32)cfg) / max;
                if (ratio > 1.0f) ratio = 1.0f;
                if (ratio < 0.0f) ratio = 0.0f;
                low = ratio <= gSlgWork->f50->fA8;
            }
            if (low) {
                mode = 2;
                slot = 9;
            } else {
                a = arg0->f48;
                if (a->f94 == 1) {
                    Obj80406E20V *vObj80406E20V = (Obj80406E20V *)a;
                    if (vObj80406E20V->m801A86D4(0, 1, 1) || ((Obj80406E20V *)arg0->f48)->m801A8AB8(0, 1, 1)) mode = 3;
                    else mode = 1;
                } else {
                    zero = SlgGetCharCategory(a->f94) == 0;
                    if (zero) {
                        if (fn_80007BA4(arg0->f48->f94) == 2) {
                            mode = 3;
                            slot = 11;
                        } else mode = 1;
                    } else mode = 1;
                }
            }
        }
#ifdef TARGET_PC
        Sub14Vt *vSub14Vt; vSub14Vt = (Sub14Vt *)(obj->f14);
#else
        Sub14Vt *vSub14Vt = (Sub14Vt *)(obj->f14);
#endif
        vSub14Vt->v03(mode, 1);
        if (arg0->f4C == 1 && slot >= 0) {
            s32 st;
            p.voice = &arg0->f48->f238->f554[slot];
            st = SlgGetBattleIndex(&arg0->f34);
            if (p.voice && st != 0x15 && st != 0x16) {
                SlgVoiceMan_Play(gSlgMain ? gSlgMain->fA8 : 0, p.voice->f0, 0, p.voice->f4);
            }
        }
#ifdef TARGET_PC
        StateObj *vStateObj; vStateObj = (StateObj *)(&arg0->f34);
#else
        StateObj *vStateObj = (StateObj *)(&arg0->f34);
#endif
        vStateObj->SetState(0x5C);
        {
            s32 s = arg0->f50;
            arg0->f58 = 10.0f;
            arg0->f50 = s + 1;
        }
    case 4:
        if (SlgPadSys_IsAnyInput()) { fn_801BACF8(arg0); break; }
        if (arg0->f58 > 0.0f) break;
        arg0->f58 = 80.0f;
#ifdef TARGET_PC
        StateObj *vStateObj2; vStateObj2 = (StateObj *)(&arg0->f34);
#else
        StateObj *vStateObj2 = (StateObj *)(&arg0->f34);
#endif
        vStateObj2->SetState(0x5D);
        arg0->f50++;
    case 5:
        if (SlgPadSys_IsAnyInput()) fn_801BACF8(arg0);
        break;
    case 6:
        if (arg0->f58 > 0.0f) break;
#ifdef TARGET_PC
        StateObj *vStateObj3; vStateObj3 = (StateObj *)(&arg0->f34);
#else
        StateObj *vStateObj3 = (StateObj *)(&arg0->f34);
#endif
        vStateObj3->SetState(0x5F);
        arg0->f4 |= 0x08000000;
        arg0->f50++;
    case 7:
        if (!(arg0->f48->fB0 & 0x10000000)) SlgMyTurnNc_ReleaseResource(arg0);
        break;
    }
    return;
failed:
    arg0->f4 |= 0x40000000;
    SlgMyTurnNc_ReleaseResource(arg0);
}

void SlgMyTurnNc_Phase3Pre(void) {

}

void SlgMyTurnNc_Phase4Pre(SlgMyTurnNc *arg0) {
 void fn_801BACF8(SlgMyTurnNc *);
 extern SlgUnitSys *gSlgUnitSys;
 extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FFC8 *gSlgRoot;
 
 s32 state; f32 delta;
 if(arg0->f4&0x40000000) return;
 state=arg0->f50;
 switch(state) { case 0:
 if(arg0->f48->f3F8!=6 ||
 !(gSlgUnitSys ? gSlgUnitSys->f58&1:0) ||
 gSlgWork->f10!=0 ||
 gSlgWork->f4!=0) {
 arg0->f58=960.0f; return;
 }
 if(arg0->f58>0.0f) {
 delta=(gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000 ? 0.0f:gSlgRoot->f50;
 arg0->f58-=delta;
 }
 break; case 5:
 if(arg0->f4C!=0) return;
 delta=(gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000 ? 0.0f:gSlgRoot->f50;
 arg0->f58-=delta;
 if(arg0->f58<=0.0f) fn_801BACF8(arg0);
 break; case 4:
 delta=(gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000 ? 0.0f:gSlgRoot->f50;
 arg0->f58-=delta;
 break; case 6:
 delta=(gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000 ? 0.0f:gSlgRoot->f50;
 arg0->f58-=delta;
 }
}

s32 SlgMyTurnNc_SetResource(SlgMyTurnNc *arg0, void *arg1) {
    s32 fn_801CCFB4(void *, u32);
    void *IzMalloc(s32, s32);
    M2C_UNK IzMemCopy(s32, s32, M2C_UNK);
    void *GnkNew(s32);
    void *GnuChunk_GetChild(void *, u32);
    void *GnuGro3_ctor(void *, void *, void *);
    s32 AbkNew(s32);
    void *AbkData_ctor(void *, void *);
    M2C_UNK AbkLoadResource(s32, s32, s32);
    void GnuMdlInfo_AttachGro3(void *, s32, void *);
    void GnuMdlInfo_AttachData(void *, s32, void *);
    M2C_UNK GnkPrintf(const char *, ...);
    M2C_UNK GnkErrorf(char *, ...);
    void fn_801BAAD8(SlgMyTurnNc *);
    extern const StrPool_803C3550 SlgMyTurnNcStrings;
    S_Actor_SetPosFrom_801B9E38 *p;
    s32 size;
    arg0->f4 &= ~0x40000000;
    size = fn_801CCFB4(arg1, 1);
    arg0->f5C = (Obj803EC830 *)IzMalloc(size, 0);
    if (arg0->f5C != NULL) {
        S_Actor_SetPosFrom_801B9E38 *q;
        IzMemCopy((s32)arg0->f5C, (s32)arg1, size);
        p = (S_Actor_SetPosFrom_801B9E38 *)GnkNew(0x7C);
        if (p != NULL) {
            p = (S_Actor_SetPosFrom_801B9E38 *)GnuGro3_ctor(p, GnuChunk_GetChild(arg0->f5C, 0), GnuChunk_GetChild(arg1, 2));
        }
        arg0->f48->f228 = p;
        if (arg0->f48->f228 != NULL) {
            q = (S_Actor_SetPosFrom_801B9E38 *)AbkNew(0x3C);
            if (q != NULL) {
                q = (S_Actor_SetPosFrom_801B9E38 *)AbkData_ctor(q, GnuChunk_GetChild(arg0->f5C, 1));
            }
            arg0->f48->f234 = q;
            if (arg0->f48->f234 != NULL) {
                AbkLoadResource((s32)arg0->f48->f234, (s32)GnuChunk_GetChild(arg1, 3), 0);
                GnuMdlInfo_AttachGro3((void *)arg0->f48->f21C, 7, arg0->f48->f228);
                GnuMdlInfo_AttachData((void *)arg0->f48->f21C, 7, arg0->f48->f234);
                GnkPrintf(SlgMyTurnNcStrings.sD);
                return 1;
            }
        }
    }
    GnkErrorf((char *)SlgMyTurnNcStrings.s2B);
    fn_801BAAD8(arg0);
    arg0->f4 |= 0x40000000;
    return 0;
}

s32 fn_801BA994(S801BA994 *arg0, s32 arg1) {
    s32 AbkData_IsResourceReady(s32, s32, s32);
    s32 GnuGro3_IsReady(s32);
    SlgUnit *temp_r5;

    temp_r5 = arg0->f48;
    if (temp_r5 == NULL) {
        return 1;
    }
    if (temp_r5->f234 != 0) {
        if (AbkData_IsResourceReady(temp_r5->f234, arg1, 0) == 0) {
            return 0;
        }
    }
    if (arg0->f48->f228 != 0) {
        if (GnuGro3_IsReady(arg0->f48->f228) == 0) {
            return 0;
        }
    }
    return 1;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
M2C_UNK SlgMyTurnNc_ReleaseResource(SlgMyTurnNc *arg0) {
    void fn_801BAAD8(SlgMyTurnNc *);
    extern const StrPool_803C3550 SlgMyTurnNcStrings;

    if (!(arg0->f4 & 0x08000000)) {
        if (SlgUnit_FindFirstAbk(arg0->f48, 0x2904)) {
            ((StateObj *) (&arg0->f34))->SetState(0x5E);
            ((StateObj *) (&arg0->f34))->SetState(0x5F);
        }
        arg0->f4 |= 0x08000000;
    }
    if (!(arg0->f4 & 1)) {
        fn_801BAAD8(arg0);
        arg0->f50 = 0;
        arg0->f58 = 960.0f;
        GnkPrintf(SlgMyTurnNcStrings.s6C);
    }
}
#pragma global_optimizer reset

void fn_801BAAD8(SlgMyTurnNc *arg0) {
S_Actor_SetPosFrom_801B9E38 *p; Obj803EC830 *handle;
if(arg0->f48->f234) {
p=(S_Actor_SetPosFrom_801B9E38 *)arg0->f54;
if(p) {
handle=p->f3C;
if(handle) while(!AbkData_IsResourceReady((s32)arg0->f48->f234,(s32)GnuChunk_GetChild(handle,3),0))
OSSleepTicks(((s64)5*((*(u32*)0x800000F8/4)/125000))/8);
}
p=arg0->f48;
SlgUnit_DeleteAbkByOwner(p,p->f234);
GnuMdlInfo_DetachData((void*)arg0->f48->f21C,7);
p=arg0->f48->f234;
if(p) { SWV_VDELETE((DelObj4*)p); arg0->f48->f234=0; }
}
if(arg0->f48->f228) {
while(!GnuGro3_IsReady((s32)arg0->f48->f228))
OSSleepTicks(((s64)5*((*(u32*)0x800000F8/4)/125000))/8);
GnuMdlInfo_DetachGro3((void*)arg0->f48->f21C,7);
p=arg0->f48->f228;
if(p) { SWV_VDELETE((DelObj*)p); arg0->f48->f228=0; }
}
p=(S_Actor_SetPosFrom_801B9E38 *)arg0->f54;
if(p) { Obj80406E20V *vObj80406E20V2 = (Obj80406E20V *)p; vObj80406E20V2->m800074F8(); arg0->f54=0; }
if(arg0->f5C) { IzFree(arg0->f5C,0); arg0->f5C=0; }
}

M2C_UNK AbkPlayer_SetCurrentMomlistId(void *, s32, s32, s32);

void fn_801BACF8(SlgMyTurnNc *arg0) {
    
    S801B3040 *temp_r3;
    s32 state;

    state = arg0->f50;
    if ((u32) (state - 6) > 1) {
        switch (state) {
        case 2:
            SlgMyTurnNc_ReleaseResource(arg0);
            break;
        case 0:
            break;
        default:
            arg0->f50 = 6;
            temp_r3 = (S801B3040 *)SlgUnit_FindFirstAbk(arg0->f48, 0x2904);
            if (temp_r3 != NULL) {
                arg0->f58 = 10.0f;
                AbkPlayer_SetCurrentMomlistId(&temp_r3->f14, 0xA, 0, 1);
                StateObj *vStateObj4 = (StateObj *)(&arg0->f34);
                vStateObj4->SetState(0x5E);
            }
            break;
        }
    }
    arg0->f4C = 1;
}

void SlgMyTurnNc_Procedure(SlgMyTurnNc *arg0,s32 arg1) {
s32 SlgUnit_RemapResId(void*,s32);
void fn_801BACF8(SlgMyTurnNc *);
extern T_lbl_8056FFBC *gSlgWork;

S_Actor_SetPosFrom_801B9E38 *actor; GnuMdlInfo *data; GnuMdlInfo_entry *record;
u32 index;
s32 value;
u32 flags;
actor=arg0->f48;
if(gSlgWork->f68==actor) {
switch(arg1) {
case 0x3F:
if(!(void*)actor->f21C) value=0;
else {
index=SlgUnit_RemapResId(actor,0x36);
data=actor->f21C;
if(index>=data->f18->f8) record=0;
else record=&data->f1C[index];
if(record) {
if(record->f9==0) value=0;
else value=record->f4;
} else value=0;
}
if(value==0 || (arg0->f48->fAC&4)) { arg0->f50=0; break; }
flags=arg0->f4;
arg0->f58=10.0f;
arg0->f4C=0;
arg0->f50=3;
arg0->f4=flags&~0x08000000;
break;
case 0x40: arg0->f4&=~1; fn_801BACF8(arg0); break;
case 0x42: fn_801BACF8(arg0); break;
case 0x5C: gSlgWork->f84=1; break;
case 0x5F: gSlgWork->f84=0; break;
}
}
}

SlgUnit *SlgMyTurnNc_dtor(SlgUnit *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        SlgMsgNode_dtor(&arg0->f34, 0);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SlgMyTurnNc_dtor_thunk(s32 arg0, s32 arg1) {
    SlgUnit *SlgMyTurnNc_dtor(SlgUnit *, s32);
    SlgMyTurnNc_dtor((SlgUnit *)(arg0 - offsetof(SlgUnit, f34)), arg1);
}

void SlgMyTurnNc_Procedure_thunk(s32 arg0, s32 arg1) {
    void SlgMyTurnNc_Procedure(SlgMyTurnNc *, s32);
    SlgMyTurnNc_Procedure((SlgMyTurnNc *)(arg0 - offsetof(SlgMyTurnNc, f34)), arg1);
}

extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgMyTurnNc_vtbl[20] = {
    0, 0, &SlgMyTurnNc_dtor, &SlgMyTurnNc_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgMyTurnNc_Phase3Pre,
    &IzTask_Phase3Post, &SlgMyTurnNc_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgMyTurnNc_Kill, 0, 0,
    &SlgMyTurnNc_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMyTurnNc_Procedure_thunk, &SlgMyTurnNc_Procedure
};  /* 0x80406BD0 size 0x50 */

extern const StrPool_803C3550 SlgMyTurnNcStrings = { "def+SLG/UNIT", "[SLG][MyTurnNc] Set resource.", "[Error][SLG][MyTurnNc] Cannot allocate resident resource memory.", "[SLG][MyTurnNc] Release resource.\000\000" };

SlgUnitSys *gSlgUnitSys = 0;

} /* extern "C" */
