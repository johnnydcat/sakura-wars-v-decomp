/* Functions from 0x8018507C to 0x80187714, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "cls/SlgUnit.h"

extern "C" {
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif


typedef void VOID;

#include "ActorSpawnVt.h"
#include "cls/SlgMapSys.h"
#include "cls/AbkBase.h"
#include "cls/Obj803EC830.h"
#include "cls/S80362BB0.h"
#include "cls/GnuGro3.h"
#include "cls/SlgWorkRef.h"
typedef struct StrPool_803C20B8 { char s0[24]; char s18[20]; char s2C[47]; char s5B[56]; char s93[38]; char sB9[63]; } StrPool_803C20B8;
/* structs of this unit (struct conversion, hgen) */
/* S801867D0: first parameter of SlgMapSys_SaveSuspend */
#define S801867D0_MEMBERS \
    u8 p0[0x68]; \
    s32 f68;
typedef struct S801867D0 { S801867D0_MEMBERS } S801867D0;
/* pointee structs (pointer analysis, s58) */
typedef struct S80362BB0 S80362BB0;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct S80362BB0_f120 S80362BB0_f120;
typedef struct S80362BB0_f120_f5C S80362BB0_f120_f5C;
typedef struct T_fn_801855E0_elem T_fn_801855E0_elem;
typedef struct SlgMapSys SlgMapSys;
typedef struct T_fn_80185888_entry T_fn_80185888_entry;
typedef struct T_fn_80185F50_temp_r3 T_fn_80185F50_temp_r3;
typedef struct T_fn_80185F50_temp_r3_f5C T_fn_80185F50_temp_r3_f5C;
typedef struct SlgUnitAbk SlgUnitAbk;
typedef struct SlgUnitAbk SlgUnitAbk;
typedef struct T_fn_801866F0_var_r4 T_fn_801866F0_var_r4;
typedef struct T_fn_801875BC_entry T_fn_801875BC_entry;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x40]; \
    f32 f40; \
    s32 f44; \
    u8 p48[0x8]; \
    struct S80362BB0_f120 *f50; \
    struct Obj804050C8_f48 f54;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
/* w: the same object as a word table (f8 + 0xB0 indexes the current entry) */
#define S80362BB0_f120_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct S80362BB0_f120_f5C { S80362BB0_f120_f5C_MEMBERS };
#define T_fn_801855E0_elem_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
struct T_fn_801855E0_elem { T_fn_801855E0_elem_MEMBERS };
#define T_fn_80185888_entry_MEMBERS \
    u8 p0[0x150]; \
    u32 f150; \
    s32 f154; \
    u8 p158[0x24]; /* 0x17C-byte stage unit record */
struct T_fn_80185888_entry { T_fn_80185888_entry_MEMBERS };
#define T_fn_80185F50_temp_r3_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0x4]; \
    struct T_fn_80185F50_temp_r3_f5C *f5C;
struct T_fn_80185F50_temp_r3 { T_fn_80185F50_temp_r3_MEMBERS };
#define T_fn_80185F50_temp_r3_f5C_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_80185F50_temp_r3_f5C { T_fn_80185F50_temp_r3_f5C_MEMBERS };
#define T_fn_801866F0_var_r4_MEMBERS \
    u8 p0[0x150]; \
    s32 f150;
struct T_fn_801866F0_var_r4 { T_fn_801866F0_var_r4_MEMBERS };
#define T_fn_801875BC_entry_MEMBERS \
    u8 p0[0x158]; \
    s32 f158;
struct T_fn_801875BC_entry { T_fn_801875BC_entry_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x40]; \
    u8 *f40;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
/* pointee structs (pointer analysis, s58) */
void SlgMapSys_Release(s32);

void *IzMalloc(s32, s32);
M2C_UNK IzMemCopy(s32, s32, s32);
void *GnuGro3_ctor(void *, void *, void *);
s32 AbkNew(s32);
void *AbkData_ctor(void *, void *);
M2C_UNK AbkLoadResource(s32, s32, s32);

void *GnkNew(s32);

static inline void *ResChunk85888(GnuGro3 *res, u32 index) {
    if (res->f5C == NULL || res->g3erCount <= index) return NULL;
    return res->f5C[index];
}
extern T_lbl_8056FFBC *gSlgWork;

static inline u32 Swap32_85888(u32 x) { return SWV_SWAP32(x, (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000))); }

extern T_lbl_8056FF68 *gSlgFlag;
extern void *gSlgMain;

extern void *gSlgPadSys;

s32 AbkData_IsResourceReady(s32,s32,s32);

void *GnuChunk_GetChild(void *,u32);
void OSSleepTicks(s64);

void *GnkTask_New(s32);

M2C_UNK HyEnv_CommitAttr(void *);

M2C_UNK IzTask_Phase1Pre();

void IzMemSet(void *, s32, s32);
void fn_801CDF04(s32, f32);

extern s32 gHyCurrentEnv;

struct ActorVt;

struct ActorVt {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_ActorVt; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_ActorVt, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_ActorVt, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_ActorVt, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_ActorVt, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_ActorVt, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_ActorVt, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_ActorVt, 0x20, void (*)(void *))((void *)this); }
    void v07() { return SWV_VFN(swv_vt_ActorVt, 0x24, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_ActorVt, 0x28, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_ActorVt, 0x2C, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_ActorVt, 0x30, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_ActorVt, 0x34, void (*)(void *))((void *)this); }
    void v12() { return SWV_VFN(swv_vt_ActorVt, 0x38, void (*)(void *))((void *)this); }
    void v13() { return SWV_VFN(swv_vt_ActorVt, 0x3C, void (*)(void *))((void *)this); }
    void v14() { return SWV_VFN(swv_vt_ActorVt, 0x40, void (*)(void *))((void *)this); }
    void v15() { return SWV_VFN(swv_vt_ActorVt, 0x44, void (*)(void *))((void *)this); }
    void v16(s32 a0) { return SWV_VFN(swv_vt_ActorVt, 0x48, void (*)(void *, s32))((void *)this, a0); }
    s32 v17() { return SWV_VFN(swv_vt_ActorVt, 0x4C, s32 (*)(void *))((void *)this); }
    void v18(s32 a0) { return SWV_VFN(swv_vt_ActorVt, 0x50, void (*)(void *, s32))((void *)this, a0); }
    void v19() { return SWV_VFN(swv_vt_ActorVt, 0x54, void (*)(void *))((void *)this); }
    s32 v20() { return SWV_VFN(swv_vt_ActorVt, 0x58, s32 (*)(void *))((void *)this); }
    s32 v21() { return SWV_VFN(swv_vt_ActorVt, 0x5C, s32 (*)(void *))((void *)this); }
    void v22() { return SWV_VFN(swv_vt_ActorVt, 0x60, void (*)(void *))((void *)this); }
    void v23() { return SWV_VFN(swv_vt_ActorVt, 0x64, void (*)(void *))((void *)this); }
    s32 v24() { return SWV_VFN(swv_vt_ActorVt, 0x68, s32 (*)(void *))((void *)this); }
    s32 v25() { return SWV_VFN(swv_vt_ActorVt, 0x6C, s32 (*)(void *))((void *)this); }
    void v26() { return SWV_VFN(swv_vt_ActorVt, 0x70, void (*)(void *))((void *)this); }
    void v27() { return SWV_VFN(swv_vt_ActorVt, 0x74, void (*)(void *))((void *)this); }
    void v28() { return SWV_VFN(swv_vt_ActorVt, 0x78, void (*)(void *))((void *)this); }
    void v29() { return SWV_VFN(swv_vt_ActorVt, 0x7C, void (*)(void *))((void *)this); }
    void v30() { return SWV_VFN(swv_vt_ActorVt, 0x80, void (*)(void *))((void *)this); }
    s32 v31() { return SWV_VFN(swv_vt_ActorVt, 0x84, s32 (*)(void *))((void *)this); }
    void v32() { return SWV_VFN(swv_vt_ActorVt, 0x88, void (*)(void *))((void *)this); }
    s32 v33() { return SWV_VFN(swv_vt_ActorVt, 0x8C, s32 (*)(void *))((void *)this); }
    s32 v34(s32 a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_ActorVt, 0x90, s32 (*)(void *, s32, s32, s32))((void *)this, a0, a1, a2); }
    s32 v35(s32 a0, s32 a1) { return SWV_VFN(swv_vt_ActorVt, 0x94, s32 (*)(void *, s32, s32))((void *)this, a0, a1); }
    s32 v36() { return SWV_VFN(swv_vt_ActorVt, 0x98, s32 (*)(void *))((void *)this); }
    s32 v37(s32 a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_ActorVt, 0x9C, s32 (*)(void *, s32, s32, s32))((void *)this, a0, a1, a2); }
    s32 v38(s32 a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_ActorVt, 0xA0, s32 (*)(void *, s32, s32, s32))((void *)this, a0, a1, a2); }
    s32 v39() { return SWV_VFN(swv_vt_ActorVt, 0xA4, s32 (*)(void *))((void *)this); }
    void v40() { return SWV_VFN(swv_vt_ActorVt, 0xA8, void (*)(void *))((void *)this); }
    void *v41() { return SWV_VFN(swv_vt_ActorVt, 0xAC, void * (*)(void *))((void *)this); }
    void v42() { return SWV_VFN(swv_vt_ActorVt, 0xB0, void (*)(void *))((void *)this); }
    s32 v43(void *a0) { return SWV_VFN(swv_vt_ActorVt, 0xB4, s32 (*)(void *, void *))((void *)this, a0); }
    void v44(s32 a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_ActorVt, 0xB8, void (*)(void *, s32, s32, s32))((void *)this, a0, a1, a2); }
    void v45(s32 a0) { return SWV_VFN(swv_vt_ActorVt, 0xBC, void (*)(void *, s32))((void *)this, a0); }
    void v46() { return SWV_VFN(swv_vt_ActorVt, 0xC0, void (*)(void *))((void *)this); }
    void v47() { return SWV_VFN(swv_vt_ActorVt, 0xC4, void (*)(void *))((void *)this); }
    void v48() { return SWV_VFN(swv_vt_ActorVt, 0xC8, void (*)(void *))((void *)this); }
    void v49() { return SWV_VFN(swv_vt_ActorVt, 0xCC, void (*)(void *))((void *)this); }
    void v50() { return SWV_VFN(swv_vt_ActorVt, 0xD0, void (*)(void *))((void *)this); }
    s32 v51(void *a0) { return SWV_VFN(swv_vt_ActorVt, 0xD4, s32 (*)(void *, void *))((void *)this, a0); }
    s32 v52(void *a0) { return SWV_VFN(swv_vt_ActorVt, 0xD8, s32 (*)(void *, void *))((void *)this, a0); }
    s32 v53(void *a0) { return SWV_VFN(swv_vt_ActorVt, 0xDC, s32 (*)(void *, void *))((void *)this, a0); }
    s32 v54(void *a0) { return SWV_VFN(swv_vt_ActorVt, 0xE0, s32 (*)(void *, void *))((void *)this, a0); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(s32 arg); virtual s32 v17();
    virtual void v18(s32 arg);
    virtual void v19(); virtual s32 v20(); virtual s32 v21();
    virtual void v22();
    virtual void v23(); virtual s32 v24(); virtual s32 v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual s32 v31(); virtual void v32(); virtual s32 v33(); virtual s32 v34(s32, s32, s32);
    virtual s32 v35(s32, s32); virtual s32 v36(); virtual s32 v37(s32, s32, s32); virtual s32 v38(s32, s32, s32);
    virtual s32 v39(); virtual void v40(); virtual void *v41();
    virtual void v42();
    virtual s32 v43(void *arg); virtual void v44(s32, s32, s32);
    virtual void v45(s32 arg);
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual s32 v51(void *arg);
    virtual s32 v52(void *arg); virtual s32 v53(void *arg); virtual s32 v54(void *arg);
#endif
};


struct ClipObj {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_ClipObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_ClipObj, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_ClipObj, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_ClipObj, 0x10, void (*)(void *))((void *)this); }
    void v03(s32 a0, s32 a1) { return SWV_VFN(swv_vt_ClipObj, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
    void v04() { return SWV_VFN(swv_vt_ClipObj, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_ClipObj, 0x1C, void (*)(void *))((void *)this); }
    void v06(s32 a0) { return SWV_VFN(swv_vt_ClipObj, 0x20, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void v03(s32 arg0, s32 arg1);
    virtual void v04(); virtual void v05();
    virtual void v06(s32 arg0);
#endif
};

s32 IzFtoI(f32);
M2C_UNK IzMtx_Copy(void *, s32);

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

struct ListObj {
#ifdef TARGET_PC
    void *swv_vt_ListObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_ListObj, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~ListObj();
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

M2C_UNK GnkPrintf(const char *, ...);

void *SlgMapSys_ctor(SlgMapSys *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_ctor(s32, s32);
    M2C_UNK GnkPrintf(const char *, ...);
    extern void *SlgMapSys_vtbl[];
    extern const StrPool_803C20B8 SlgMapSysStrings;
    extern T_lbl_8056FFBC *gSlgWork;
    extern const f32 lbl_805732F8;
    extern const f32 lbl_805732FC;
    extern s32 lbl_8056FF70;
    extern s32 lbl_8056FF78;
    extern void *lbl_8056FF7C;

    GnkTask_ctor2(arg0, arg1);
    SlgMsgNode_ctor((s32) &arg0->f34, arg2);
    arg0->f10 = ((u8 *)SlgMapSys_vtbl);
    arg0->f34.f0 = &SlgMapSys_vtbl[0xE];
    arg0->f0 = 0x53504D53;
    arg0->f48 = &gSlgWork->f54;

    arg0->f4C = 0;
    arg0->f78 = lbl_805732F8;
    arg0->f7C = lbl_805732F8;
    arg0->f70 = lbl_805732F8;
    arg0->f74 = lbl_805732FC;
    arg0->f54 = 0;
    arg0->f58 = 0;
    arg0->f5C = 0;
    arg0->f60 = 0;
    arg0->f64 = 0;
    arg0->f80 = 0;
    arg0->f84 = 0;
    arg0->f88 = 0;
    arg0->fD0 = 0;
    arg0->fD4 = 0;
    arg0->fD8 = 0;
    arg0->fDC = 0;
    arg0->fE0 = 0;
    arg0->fE4 = 0;
    arg0->fE8 = 0;
    arg0->fEC = 0;
    arg0->fF0 = 0;
    arg0->f68 = 0;
    arg0->f6C = 0;
    IzMemSet(arg0->f9C, 0, 0x34);
    arg0->f48->f8 = lbl_805732F8;
    arg0->f48->f0 = 0;
    lbl_8056FF70 = 0;
    lbl_8056FF78 = 0;
    lbl_8056FF7C = NULL;
    GnkPrintf(SlgMapSysStrings.s0);
    return arg0;
}

void SlgMapSys_Kill(SlgMapSys *arg0) {
    M2C_UNK GnkPrintf(const char *, ...);
    extern const StrPool_803C20B8 SlgMapSysStrings;

    SlgMapSys_Release((s32)arg0);
    GnkPrintf(SlgMapSysStrings.s18);
    arg0->f18 |= 0x80000000;
}

#pragma global_optimizer off

typedef struct Item801851E8 { u8 p0[0x10]; f32 f10[3][4]; /* its matrix */ } Item801851E8;
typedef struct V_fn_801851E8_u8_arg0_f54_offset {
    Item801851E8 *f0;
} V_fn_801851E8_u8_arg0_f54_offset;
typedef struct V_fn_801851E8_u8_arg0_f58_offset {
    u32 f0;
} V_fn_801851E8_u8_arg0_f58_offset;
void SlgMapSys_Phase2Pre(SlgMapSys *arg0) {
M2C_UNK AbkPlayer_Calc(void*,f32);
M2C_UNK IzMtx_Identity(s32);
M2C_UNK IzMtx_CopyRotZYX(s32,s32,s32,s32,s32);
extern const f32 lbl_805732FC;
extern S80362BB0_f120 *gSlgRoot;
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FF68 *gSlgFlag;
extern s32 lbl_8056FF78;
f32 mat[12];
s32 offset;
u32 i,flags,kind,index;
Item801851E8 *item;
f32 delta;
if((arg0->f4&0x20000000) && !(((u32)arg0->f4C)&1) && lbl_805732FC!=arg0->f48->f8) {
delta=((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000 ? lbl_805732FC:gSlgRoot->f50);
if(lbl_8056FF78) AbkPlayer_Calc((void*)lbl_8056FF78,delta);
index=gSlgFlag->uw[gSlgFlag->f8+0xB0]&15;
if(gSlgWork->f44) IzMtx_Identity((s32)mat);
else {
IzMtx_Copy(mat,(s32)arg0->f84[index]);
if(arg0->f88) IzMtx_CopyRotZYX((s32)mat,(s32)mat,arg0->f8C,arg0->f90,arg0->f94);
}
for(i=0,offset=0;i<arg0->f5C;offset+=4,i++) {
item=((V_fn_801851E8_u8_arg0_f54_offset *)(((u8*)arg0->f54)+offset))->f0;
if(item) {
flags=((V_fn_801851E8_u8_arg0_f58_offset *)(((u8*)arg0->f58)+offset))->f0;
if((u8)flags==gSlgFlag->f204_u) {
kind=flags>>24;
if(kind==0 || kind==4) {
IzMtx_Copy(item->f10,(s32)mat);
delta=((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000 ? lbl_805732FC:gSlgRoot->f50);
AbkPlayer_Calc(((V_fn_801851E8_u8_arg0_f54_offset *)(((u8*)arg0->f54)+offset))->f0,delta);
}
}
}
}
}
}
#pragma global_optimizer reset

void SlgMapSys_Phase2Post(SlgMapSys *arg0) {
    void fn_80186FD8(SlgMapSys *);
    void SlgMapSys_CalcFieldPart(SlgMapSys *);
    extern const f32 lbl_805732FC;
    s32 temp_r5;

    if (((s32)arg0->f4) & 0x20000000) {
        temp_r5 = arg0->f4C;
        if (!(temp_r5 & 1) && (lbl_805732FC != arg0->f48->f8)) {
            if (temp_r5 & 4) {
                fn_80186FD8(arg0);
            }
            if (arg0->f4C & 8) {
                SlgMapSys_CalcFieldPart((SlgMapSys *)(arg0));
            }
        }
    }
}

typedef struct V_fn_801853FC_u8_arg0_f54_offset {
    s32 f0;
} V_fn_801853FC_u8_arg0_f54_offset;
void SlgMapSys_Phase3Pre(SlgMapSys *arg0) {
    M2C_UNK HyEnv_PushAttr(s32);
    M2C_UNK AbkPlayer_Draw(s32);
    void SlgLight_Push(void);
    void SlgLight_ClearLights(void);
    void fn_8018719C(SlgMapSys *);
    void SlgMapSys_DrawFieldPart(SlgMapSys *);
    extern const f32 lbl_805732FC;
    extern s32 gHyCurrentEnv;
    extern s32 lbl_8056FF78;
    extern s32 lbl_8056F518;
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;
    S80362BB0 *gfx;
    s32 offset;
    u32 i;
    s32 item;
    u32 flags;
    u32 kind;
    f32 scale;
    if ((arg0->f4&0x20000000) && !(((u32)arg0->f4C)&2) && lbl_805732FC!=arg0->f48->f8) {
        HyEnv_PushAttr(gHyCurrentEnv);
        { S80362BB0 *cur=(S80362BB0 *)gHyCurrentEnv; arg0->f50=cur->f120->f42; }
        gfx=(S80362BB0 *)gHyCurrentEnv;
        HyEnv_CommitAttr(gfx);
        gfx->f120->f42=3000;
        SlgLight_Push();
        SlgLight_ClearLights();
        if (lbl_8056FF78!=0) {
            lbl_8056F518=0;
            AbkPlayer_Draw(lbl_8056FF78);
        }
        scale=gSlgWork->f40;
        fn_801CDF04(gHyCurrentEnv,arg0->f48->f8*scale);
        for (i=0,offset=0;i<arg0->f5C;offset+=4,++i) {
            item=arg0->f54[i];
            if (item!=0) {
                flags=arg0->f58[i];
                if ((u8)flags==gSlgFlag->f204_u) {
                    kind=flags>>24;
                    if (kind==0 || kind==4) AbkPlayer_Draw(item);
                }
            }
        }
        if (((u32)arg0->f4C)&4) fn_8018719C(arg0);
        if (((u32)arg0->f4C)&8) SlgMapSys_DrawFieldPart(arg0);
    }
}

void SlgMapSys_Phase3Post(SlgMapSys *arg0) {
    void SlgLight_Pop(void);
    M2C_UNK HyEnv_CommitAttr(void *);
    M2C_UNK HyEnv_PopAttr(void *);
    extern s32 gHyCurrentEnv;
    extern const f32 lbl_805732FC;
    u64 value;
    S80362BB0 *obj;

    if ((((s32)arg0->f4) & 0x20000000) && !(arg0->f4C & 2)
        && (lbl_805732FC != arg0->f48->f8)) {
        SlgLight_Pop();
        obj = (S80362BB0 *)gHyCurrentEnv;
        value = arg0->f50;
        HyEnv_CommitAttr(obj);
        obj->f120->f42 = value & 0xFFFF;
        HyEnv_PopAttr((void *)gHyCurrentEnv);
    }
}

void SlgMapSys_Phase4Pre(SlgMapSys *arg0) {
    M2C_UNK AbkPlayer_Update(s32);
    void fn_8018727C(SlgMapSys *);
    void SlgMapSys_UpdateFieldPart(SlgMapSys *);
    s32 IzFtoI(f32);
    extern const f32 lbl_805732F8;
    extern const f32 lbl_805732FC;
    extern const f32 lbl_80573300;
    extern s32 lbl_8056FF78;
    extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FFBC *gSlgWork;
    extern S80362BB0_f120 *gSlgRoot;
    s32 offset;
    u32 i;
    T_fn_801855E0_elem *elem;
    T_lbl_8056FFC8 *obj;
    s32 item;
    u32 flags;
    u32 kind;
    s32 t;
    s32 sum;
    f32 scale;
    f32 end, start, rate;

    if (arg0->f4 & 0x20000000) {
        if (lbl_805732FC != arg0->f48->f8) {
            if (lbl_8056FF78 != 0) AbkPlayer_Update(lbl_8056FF78);
            for (i = 0, offset = 0; i < arg0->f5C; offset += 4, ++i) {
                item = arg0->f54[i];
                if (item != 0) {
                    flags = arg0->f58[i];
                    if ((u8) flags == gSlgFlag->f204_u) {
                        kind = flags >> 24;
                        if (kind == 0 || kind == 4) AbkPlayer_Update(item);
                    }
                }
            }
            if (((u32)arg0->f4C) & 4) fn_8018727C(arg0);
            if (((u32)arg0->f4C) & 8) SlgMapSys_UpdateFieldPart(arg0);
            obj = (T_lbl_8056FFC8 *)(gSlgWork->f50);
            if (obj != NULL) {
                t = gSlgFlag->f8 + 0xB0;
                t = gSlgFlag->uw[t] & 0xF;
                elem = (T_fn_801855E0_elem *)(obj->f40 + t * 0x28);
            } else {
                elem = (T_fn_801855E0_elem *)NULL;
            }
            scale = ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000
                ? lbl_805732FC : gSlgRoot->f50);
            arg0->f8C += IzFtoI(lbl_80573300 * (elem->f0 * scale));
            scale = ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000
                ? lbl_805732FC : gSlgRoot->f50);
            arg0->f90 += IzFtoI(lbl_80573300 * (elem->f4 * scale));
            scale = ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000
                ? lbl_805732FC : gSlgRoot->f50);
            sum = arg0->f94 + IzFtoI(lbl_80573300 * (elem->f8 * scale));
            arg0->f94 = sum;
            arg0->f88 = (arg0->f8C != 0 || arg0->f90 != 0 || sum != 0);
        }
        scale = lbl_805732FC;
        if (scale != arg0->f74) {
            scale = ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000
                ? lbl_805732FC : gSlgRoot->f50);
            scale = arg0->f74 * scale + arg0->f70;
            arg0->f70 = scale;
            if (scale > lbl_805732F8) {
                arg0->f70 = lbl_805732F8;
                arg0->f74 = lbl_805732FC;
            }
            end = arg0->f7C;
            start = arg0->f78;
            rate = arg0->f70;
            arg0->f48->f8 = rate * (end - start) + start;
        }
    }
}

#pragma push
#pragma opt_loop_invariants off

s32 SlgMapSys_LoadResident(SlgMapSys *arg0, s32 arg1) {
    void *GnkNew(s32);
    void *GnkNewArray(s32);
    M2C_UNK GnkErrorf(char *, ...);
    void *GnkTask_New(s32);
    s32 AbkNew(s32);
    void *AbkData_ctor(void *, void *);
    u32 AbkData_GetChunkCount(void *);
    M2C_UNK AbkLoadResource(s32, s32, s32);
    void *AbkData_GetChunkId(void *, u32);
    void *GnuGro3_ctor(void *, void *, void *);
    void *SlgGrid_ctor(void *, void *, void *);
    void SlgGrid_Load(void *, void *, s32, s32);
    void *SlgMapCollision_ctor(void *, s32);
    s32 SlgMapCollision_Load(void *);
    void OSSleepTicks(s64);
    void *HyModel_ctor(void *, void *);
    void *IzMalloc(s32, s32);
    M2C_UNK IzMemCopy(s32, s32, s32);
    void IzMemSet(void *, s32, s32);
    M2C_UNK IzMtx_Identity(s32);
    extern const StrPool_803C20B8 SlgMapSysStrings;
    GnuGro3 *res;
    Obj803EC830 *c2;
    SlgMapSys *c;
    Obj803EC830 *p;
    void *base;
    u32 size;
    u32 i;
    u32 k;
    s32 j;
    u32 count;
    Obj803EC830 *c4;
    u32 n;
    s32 found;
    T_fn_80185888_entry *entry;
    T_fn_80185888_entry *e;
    T_lbl_8056FFBC *mgr;
    S80362BB0_f120 *stage;

    if (((void*)arg0->f60) != NULL) {
        return 0;
    }
    p = (Obj803EC830 *)(GnkNew(0x7C));
    if (p != NULL) {
        p = (Obj803EC830 *)(GnuGro3_ctor(p, (void *)arg1, 0));
    }
    arg0->f48->f0 = (GnuGro3 *)p;
    res = arg0->f48->f0;
    if (res == NULL) {
        goto fail;
    }
    c = (SlgMapSys *)(ResChunk85888(res, 0));
    if (c != NULL) {
        size = (Swap32_85888(c->f8) + Swap32_85888(c->f4) + 0xF) & ~0xF;
        p = (Obj803EC830 *)(IzMalloc(size, 0));
        arg0->f6C = (SlgMapCollision *)p;
        if (p == NULL) {
            GnkErrorf((char *)SlgMapSysStrings.s2C);
            goto fail;
        }
        IzMemCopy((s32)p, (s32)c, size);
        p = (Obj803EC830 *)AbkNew(0x3C);
        if (p != NULL) {
            p = (Obj803EC830 *)(AbkData_ctor(p, arg0->f6C));
        }
        arg0->f60 = (s32)p;
        if (p == NULL) {
            goto fail;
        }
    }
    c = (SlgMapSys *)(ResChunk85888(res, 1));
    if (c != NULL) {
        AbkLoadResource(arg0->f60, (s32)c, 0);
    }
    arg0->f5C = AbkData_GetChunkCount(((void*)arg0->f60));
#ifdef TARGET_PC
    arg0->f54 = (s32 *)(p = (Obj803EC830 *)GnkNewArray(arg0->f5C * 4));
#else
    arg0->f54 = (s32 *)p = (s32 *)GnkNewArray(arg0->f5C * 4);
#endif
    if (p == NULL) {
        goto fail;
    }
    IzMemSet(p, 0, arg0->f5C * 4);
#ifdef TARGET_PC
    arg0->f58 = (u32 *)(p = (Obj803EC830 *)GnkNewArray(arg0->f5C * 4));
#else
    arg0->f58 = (u32 *)p = (u32 *)GnkNewArray(arg0->f5C * 4);
#endif
    if (p == NULL) {
        goto fail;
    }
    for (i = 0; i < arg0->f5C; i++) {
        ((void**)arg0->f58)[i] = AbkData_GetChunkId(((void*)arg0->f60), i);
    }

    if (res->f5C == NULL || res->g3erCount <= 2) {
        c2 = (Obj803EC830 *)NULL;
    } else {
        c2 = (Obj803EC830 *)res->f5C[2];
    }
    if (c2 != NULL && (arg0->fD0 = Swap32_85888(((u32)c2->f10))) != 0) {
#ifdef TARGET_PC
        arg0->fD4 = (HyModel **)(p = (Obj803EC830 *)GnkNewArray(arg0->fD0 * 4));
#else
        arg0->fD4 = (HyModel **)p = (HyModel **)GnkNewArray(arg0->fD0 * 4);
#endif
        if (p == NULL) {
            goto fail;
        }
        IzMemSet(p, 0, arg0->fD0 * 4);
        for (k = 0; k < arg0->fD0; k++) {
            if (GnuChunk_GetChild(c2, k) != NULL) {
                p = (Obj803EC830 *)(GnkNew(0x98));
                if (p != NULL) {
                    p = (Obj803EC830 *)(HyModel_ctor(p, GnuChunk_GetChild(c2, k)));
                }
                arg0->fD4[k] = (HyModel *)p;
                if (arg0->fD4[k] == NULL) {
                    goto fail;
                }
                while (arg0->fD4[k]->f90 != 0) {
                    OSSleepTicks((u32)(*(u32 *)0x800000F8 / 4) / 1000000);
                }
            }
        }
    }

    c = (SlgMapSys *)(ResChunk85888(res, 3));
    if (c != NULL) {
        size = (Swap32_85888(c->f8) + Swap32_85888(c->f4) + 0xF) & ~0xF;
        arg0->fE4 = p = (Obj803EC830 *)IzMalloc(size, 0);
        if (p == NULL) {
            goto fail;
        }
        IzMemCopy((s32)p, (s32)c, size);
        if ((arg0->fDC = Swap32_85888(((u32)arg0->fE4->f10))) != 0) {
#ifdef TARGET_PC
            arg0->fE0 = (void **)(p = (Obj803EC830 *)GnkNewArray(arg0->fDC * 4));
#else
            arg0->fE0 = (void **)p = (void **)GnkNewArray(arg0->fDC * 4);
#endif
            if (p == NULL) {
                goto fail;
            }
            IzMemSet(p, 0, arg0->fDC * 4);
            for (i = 0; i < arg0->fDC; i++) {
                p = (Obj803EC830 *)(GnkNew(0x40));
                if (p != NULL) {
                    base = arg0;
                    if (arg0 != NULL) {
                        base = &arg0->f34;
                    }
                    p = (Obj803EC830 *)(SlgMapCollision_ctor(p, (s32)base));
                }
                arg0->fE0[i] = p;
                if (arg0->fE0[i] == NULL) {
                    goto fail;
                }
                if (GnuChunk_GetChild(arg0->fE4, i) != NULL) {
                    ((s32 (*)(void *, void *))SlgMapCollision_Load)(arg0->fE0[i], GnuChunk_GetChild(arg0->fE4, i));
                }
            }
        }
    }

    if (res->f5C == NULL || res->g3erCount <= 4) {
        c4 = (Obj803EC830 *)NULL;
    } else {
        c4 = (Obj803EC830 *)res->f5C[4];
    }
    if (c4 != NULL && (arg0->fEC = Swap32_85888(((u32)c4->f10))) != 0) {
#ifdef TARGET_PC
        arg0->fF0 = (void **)(p = (Obj803EC830 *)GnkNewArray(arg0->fEC * 4));
#else
        arg0->fF0 = (void **)p = (void **)GnkNewArray(arg0->fEC * 4);
#endif
        if (p == NULL) {
            goto fail;
        }
        IzMemSet(p, 0, arg0->fEC * 4);
        for (n = 0; n < arg0->fEC; n++) {
            p = (Obj803EC830 *)(GnkTask_New(0x80));
            if (p != NULL) {
                base = arg0;
                if (arg0 != NULL) {
                    base = &arg0->f34;
                }
                p = (Obj803EC830 *)(SlgGrid_ctor(p, arg0, base));
            }
            arg0->fF0[n] = p;
            if (arg0->fF0[n] == NULL) {
                goto fail;
            }
            if (GnuChunk_GetChild(c4, n) != NULL) {
                found = -1;
                entry = 0;
                mgr = gSlgWork;
                count = mgr->f50->f1C;
                for (j = 0; j < count; j++) {
                    stage = mgr->f50;
                    e = stage != NULL ? &((T_fn_80185888_entry *)stage->f20)[j] : 0;
                    if ((gSlgFlag->uw[(u32)(gSlgFlag->f8 + 0xB0)] & 0xF) ==
                        (gSlgFlag->uw[(u32)(j + 0xB0)] & 0xF) &&
                        e->f150 == n) {
                        found = j;
                        entry = e;
                        break;
                    }
                }
                if (found >= 0) {
                    SlgGrid_Load(arg0->fF0[n], GnuChunk_GetChild(c4, n), found, entry->f154);
                }
            }
        }
    }

    arg0->f80 = gSlgWork->f50->f3C_u;
    if (arg0->f80 != 0) {
#ifdef TARGET_PC
        arg0->f84 = (void **)(p = (Obj803EC830 *)GnkNewArray(arg0->f80 * 4));
#else
        arg0->f84 = (void **)p = (void **)GnkNewArray(arg0->f80 * 4);
#endif
        if (p == NULL) {
            goto fail;
        }
        for (i = 0; i < arg0->f80; i++) {
            arg0->f84[i] = GnkNew(0x30);
            if (arg0->f84[i] == NULL) {
                goto fail;
            }
            IzMtx_Identity((s32)arg0->f84[i]);
        }
    }
    arg0->f94 = 0;
    arg0->f90 = 0;
    arg0->f8C = 0;
    return 1;
fail:
    GnkErrorf((char *)SlgMapSysStrings.s5B);
    SlgMapSys_Release((s32)arg0);
    return 0;
}
#pragma pop

s32 fn_80185F50(SlgMapSys *arg0) {
    s32 AbkData_IsResourceReady(s32, s32, M2C_UNK);
    s32 temp_r5;
    s32 var_r4;
    T_fn_80185F50_temp_r3 *temp_r3;
    T_fn_80185F50_temp_r3_f5C *temp_r4;

    temp_r5 = arg0->f60;
    if (temp_r5 != 0) {
        temp_r3 = (T_fn_80185F50_temp_r3 *)arg0->f48->f0;
        temp_r4 = temp_r3->f5C;
        if ((temp_r4 == NULL) || ((u32) temp_r3->f54 <= 1U)) {
            var_r4 = 0;
        } else {
            var_r4 = temp_r4->f4;
        }
        if (AbkData_IsResourceReady(temp_r5, var_r4, 0) == 0) {
            return 0;
        }
        goto block_7;
    }
block_7:
    return 1;
}

s32 SlgMapSys_LoadNonResident(SlgMapSys *arg0, s32 arg1) {
    M2C_UNK GnkPrintf(const char *, ...);
    M2C_UNK GnkErrorf(char *, ...);
    M2C_UNK AbkLoadResource(s32, s32, s32);
    M2C_UNK GnuGro3_Setup(void *, s32, s32);
    void SlgMapSys_CreateParts(SlgMapSys *);
    extern const StrPool_803C20B8 SlgMapSysStrings;
    s32 *temp_r3;
    s32 var_r4;
    GnuGro3 *temp_r31;

    temp_r31 = arg0->f48->f0;
    if (temp_r31 != NULL && arg0->f60 != 0) {
        GnuGro3_Setup(temp_r31, arg1, 0);
        temp_r3 = (s32 *)temp_r31->f70;
        if (temp_r3 == NULL || temp_r31->g3enCount == 0) {
            var_r4 = 0;
        } else {
            var_r4 = *temp_r3;
        }
        AbkLoadResource(arg0->f60, var_r4, 0);
        arg0->f4 |= 0x20000000;
        SlgMapSys_CreateParts(arg0);
        GnkPrintf(SlgMapSysStrings.s93);
        return 1;
    }
    GnkErrorf((char *)SlgMapSysStrings.sB9);
    SlgMapSys_Release((s32)arg0);
    return 0;
}

#pragma scheduling 604

void SlgMapSys_Release(s32 arg0) {
 void SlgMapSys_ReleaseParts(SlgMapSys *);
 M2C_UNK GnkDeleteArray(void*);
 M2C_UNK GnkDelete(void*);
 void SlgMapCollision_Detach(void*);
 M2C_UNK IzFree(void*,s32);
 SlgMapSys *a0 =(SlgMapSys *)arg0;
 u32 i;
 ActorSpawnVt *p;
 void **arr;
 SlgMapSys_ReleaseParts(a0);
 if((a0->f54)) {GnkDeleteArray((a0->f54));a0->f54 = 0;}
 if((a0->f58)) {GnkDeleteArray((a0->f58));a0->f58 = 0;}
 if((a0->f60)) {
  SWV_VDELETE((DelObj4*)a0->f60);
  a0->f60 = 0;
 }
 a0->f5C = 0;
 if(a0->f48->f0) {
  SWV_VDELETE((DelObj*)a0->f48->f0);
  a0->f48->f0=0;
 }
 if(a0->f84) {
  for(i=0;i<a0->f80;i++) {
   p=(ActorSpawnVt *)a0->f84[i];
   if(p) {GnkDelete(p);a0->f84[i]=0;}
  }
  if((a0->f84)) {GnkDeleteArray((a0->f84));a0->f84 = 0;}
 }
 arr=(void **)a0->fD4;
 a0->f80=0;
 if(arr) {
  for(i=0;i<a0->fD0;i++) {
   p=(ActorSpawnVt *)a0->fD4[i];
   if(p) {
    p->v03();
    a0->fD4[i]=0;}
  }
  if((a0->fD4)) {GnkDeleteArray((a0->fD4));a0->fD4 = 0;}
 }
 p=(ActorSpawnVt *)a0->fD8;
 a0->fD0=0;
 if(p) {SlgMapCollision_Detach(p);a0->fD8=0;}
 if(a0->fE0) {
  for(i=0;i<a0->fDC;i++) {
   p=(ActorSpawnVt *)a0->fE0[i];
   if(p) {
    SWV_VDELETE((ListObj*)p);
    a0->fE0[i]=0;
   }
  }
  if((a0->fE0)) {GnkDeleteArray((a0->fE0));a0->fE0 = 0;}
 }
 if(a0->fE4) {IzFree(a0->fE4,0);a0->fE4=0;}
 arr=a0->fF0;
 a0->fDC = 0;
 if(arr) {
  for(i=0;i<a0->fEC;i++) {
   p=(ActorSpawnVt *)a0->fF0[i];
   if(p) {
    p->v11();
    a0->fF0[i]=0;}
  }
  if((a0->fF0)) {GnkDeleteArray((a0->fF0));a0->fF0 = 0;}
 }
 p=(ActorSpawnVt *)a0->f6C;
 a0->fE8=0;
 a0->fEC = 0;
 if(p) {IzFree(p,0);a0->f6C=0;}
 a0->f4&=0xDFFFFFFF;
}
#pragma scheduling reset

void fn_801863A4(SlgMapSys *arg0, u32 arg1) {
    void SlgMapSys_CreateParts(SlgMapSys *);
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF6C;
    T_lbl_8056FF68 *p;
    s32 idx;
    u32 word;

    if (lbl_8056FF6C == 0) {
        gSlgFlag->f204_u = arg1;
    }
    if (lbl_8056FF6C == 0) {
        p = gSlgFlag;
        idx = p->f8;
        if (lbl_8056FF6C == 0) {
            idx = idx + 0xB0;
            word = p->w[idx];
            if (lbl_8056FF6C == 0) {
                p->w[idx] = (word & ~0xF0) | ((arg1 << 4) & 0xF0);
            }
        }
    }
    if (arg0->f4 & 0x20000000) {
        SlgMapSys_CreateParts(arg0);
    }
}

void SlgMapSys_StartFade(SlgMapSys *arg0, f32 farg0, f32 farg1) {
    extern const f32 lbl_805732F8;
    extern const f32 lbl_805732FC;
    extern const f32 lbl_80573304;

    if (farg1 <= lbl_80573304) {
        arg0->f70 = lbl_805732F8;
        arg0->f74 = lbl_805732FC;
        arg0->f78 = farg0;
        arg0->f7C = farg0;
        arg0->f48->f8 = farg0;
        return;
    }
    arg0->f78 = arg0->f48->f8;
    arg0->f7C = farg0;
    arg0->f70 = lbl_805732FC;
    arg0->f74 = lbl_805732F8 / farg1;
}

void fn_8018645C(SlgMapSys *arg0, s32 arg1) {
    extern T_lbl_8056FF68 *gSlgFlag;
    s32 off;
    u32 i;
    ClipObj *obj;
    u8 tag;

    for (i = 0, off = 0; i < arg0->f5C; off += 4, i++) {
        obj = *(ClipObj **) (((u8*)arg0->f54) + off);
        if (obj != NULL) {
            tag = *(s32 *) (((u8*)arg0->f58) + off);
            if (tag == gSlgFlag->f204_u) {
                obj->v03(arg1, 1);
            }
        }
    }
}

void fn_80186504(SlgMapSys *arg0, s32 arg1) {
    extern T_lbl_8056FF68 *gSlgFlag;
    s32 off;
    u32 i;
    ClipObj *obj;
    u8 tag;

    for (i = 0, off = 0; i < arg0->f5C; off += 4, i++) {
        obj = *(ClipObj **) (((u8*)arg0->f54) + off);
        if (obj != NULL) {
            tag = *(s32 *) (((u8*)arg0->f58) + off);
            if (tag == gSlgFlag->f204_u) {
                obj->v06(arg1);
            }
        }
    }
}

s32 fn_801865A8(SlgMapSys *arg0, u32 arg1, s32 arg2) {
    ClipObj *obj;

    if (arg1 >= arg0->f5C || (obj = ((ClipObj**)arg0->f54)[arg1]) == NULL) {
        return 0;
    }
    obj->v03(arg2, 1);
    return 1;
}

s32 SlgMapSys_GetFieldModel(SlgMapSys *arg0, s32 arg1) {
    extern T_lbl_8056FFBC *gSlgWork;
    s32 *temp_r6;
    S80362BB0_f120 *temp_r5;
    SlgUnitAbk *var_r4;
    s32 temp_r4;

    temp_r6 = ((s32*)arg0->fD4);
    if (temp_r6 == NULL) {
        return 0;
    }
    temp_r5 = gSlgWork->f50;
    if (temp_r5 != NULL) {
        var_r4 = (SlgUnitAbk *)(temp_r5->f20 + arg1 * 0x17C);
    } else {
        var_r4 = (SlgUnitAbk *)NULL;
    }
    if (var_r4 == NULL) {
        return 0;
    }
    temp_r4 = var_r4->f148;
    if (temp_r4 < 0 || (u32) temp_r4 >= arg0->fD0) {
        return 0;
    }
    return temp_r6[temp_r4];
}

s32 SlgMapSys_GetFieldCollision(SlgMapSys *arg0, s32 arg1) {
    extern T_lbl_8056FFBC *gSlgWork;
    s32 *temp_r6;
    S80362BB0_f120 *temp_r5;
    SlgUnitAbk *var_r4;
    s32 temp_r4;

    temp_r6 = ((s32*)arg0->fE0);
    if (temp_r6 == NULL) {
        return 0;
    }
    temp_r5 = gSlgWork->f50;
    if (temp_r5 != NULL) {
        var_r4 = (SlgUnitAbk *)(temp_r5->f20 + arg1 * 0x17C);
    } else {
        var_r4 = (SlgUnitAbk *)NULL;
    }
    if (var_r4 == NULL) {
        return 0;
    }
    temp_r4 = var_r4->f14C;
    if (temp_r4 < 0 || (u32) temp_r4 >= arg0->fDC) {
        return 0;
    }
    return temp_r6[temp_r4];
}

s32 SlgMapSys_GetFieldGrid(SlgMapSys *arg0, s32 arg1) {
    extern T_lbl_8056FFBC *gSlgWork;
    s32 *temp_r6;
    S80362BB0_f120 *temp_r5;
    T_fn_801866F0_var_r4 *var_r4;
    s32 temp_r4;

    temp_r6 = ((s32*)arg0->fF0);
    if (temp_r6 == NULL) {
        return 0;
    }
    temp_r5 = gSlgWork->f50;
    if (temp_r5 != NULL) {
        var_r4 = (T_fn_801866F0_var_r4 *)(temp_r5->f20 + arg1 * 0x17C);
    } else {
        var_r4 = (T_fn_801866F0_var_r4 *)NULL;
    }
    if (var_r4 == NULL) {
        return 0;
    }
    temp_r4 = var_r4->f150;
    if (temp_r4 < 0 || (u32) temp_r4 >= arg0->fEC) {
        return 0;
    }
    return temp_r6[temp_r4];
}

s32 SlgMapSys_FindKind9Part(SlgMapSys *arg0, u32 arg1, s32 arg2) {
    u32 i;
    u32 entry;

    for (i = 0; i < arg0->f5C; i++) {
        entry = arg0->f58[i];
        if (arg1 == (entry & 0xFF) && (entry >> 24) == 9) {
            if (arg2 != 0) {
                arg2--;
            } else {
                return arg0->f54[i];
            }
        }
    }
    return 0;
}

s32 SlgMapSys_SaveSuspend(S801867D0 *arg0, s32 *arg1) {
    *arg1 = arg0->f68;
    return 0x10;
}

s32 SlgMapSys_LoadSuspend(S801867D0 *arg0, s32 *arg1) {
    arg0->f68 = (s32) *arg1;
    return 0x10;
}

void SlgMapSys_ReleaseParts(SlgMapSys *arg0) {
    extern s32 lbl_8056FF70;
    extern s32 lbl_8056FF78;
    extern void *lbl_8056FF7C;
    DelObj4 *obj;
    s32 zero;
    u32 i;

    zero = 0;
    if ((arg0->f54) != NULL) {
        for (i = 0; i < arg0->f5C; i++) {
            obj = ((DelObj4**)arg0->f54)[i];
            if (obj != NULL) {
                SWV_VDELETE(obj);
                arg0->f54[i] = zero;
            }
        }
    }
    IzMemSet(arg0->f9C, 0, 0x34);
    lbl_8056FF70 = 0;
    lbl_8056FF78 = 0;
    lbl_8056FF7C = NULL;
}

void SlgMapSys_CreateParts(SlgMapSys *arg0) {
    void SlgMapSys_ReleaseParts(SlgMapSys *);
#ifdef TARGET_PC
    void SlgMapSys_CreateKind0Parts(s32);
#else
    M2C_UNK SlgMapSys_CreateKind0Parts(void *);
#endif
    M2C_UNK AbkData_HasChunk(s32, u32);
    s32 AbkNew(M2C_UNK);
    M2C_UNK AbkPlayer_ctor(void *, f32);
    void AbkPlayer_Start(void *, s32, s32, s32, s32, s32);
    extern T_lbl_8056FF68 *gSlgFlag;
    extern const f32 lbl_80573308;
    u32 i;
    u32 temp;
    u32 tag;
    s32 temp_r3;

    if ((arg0->f4 & 0x20000000) != 0) {
        SlgMapSys_ReleaseParts(arg0);
        if (gSlgFlag->f204 >= 0) {
            for (i = 0; i < arg0->f5C; i++) {
                temp = arg0->f58[i];
                tag = temp >> 24;
                if (tag != 0 && tag != 4 && tag != 0xA
                    && (u8) temp == (u32) gSlgFlag->f204
                    && AbkData_HasChunk(arg0->f60, i) != 0) {
                    temp_r3 = AbkNew(0xD0);
                    if (temp_r3 != 0) {
                        temp_r3 = AbkPlayer_ctor((void *) temp_r3, lbl_80573308);
                    }
                    arg0->f54[i] = temp_r3;
                    if (arg0->f54[i] != 0) {
                        AbkPlayer_Start((void *) arg0->f54[i], arg0->f60, (s32) i, 0, 0, 0);
                        tag = arg0->f58[i] >> 24;
                        if (tag != 0 && tag != 4 && tag != 9) {
                            arg0->f9C[tag] = arg0->f54[i];
                        }
                    }
                }
            }
#ifdef TARGET_PC
            SlgMapSys_CreateKind0Parts((s32)arg0);
#else
            SlgMapSys_CreateKind0Parts(arg0);
#endif
        }
    }
}

void SlgMapSys_ReleaseKind0Parts(SlgMapSys *arg0) {
    DelObj4 *obj;
    s32 zero;
    u32 i;

    zero = 0;
    if ((arg0->f54) != NULL) {
        for (i = 0; i < arg0->f5C; i++) {
            if ((arg0->f58[i] >> 24) == 0) {
                obj = ((DelObj4**)arg0->f54)[i];
                if (obj != NULL) {
                    SWV_VDELETE(obj);
                    arg0->f54[i] = zero;
                }
            }
        }
    }
}

void SlgMapSys_CreateKind0Parts(s32 arg0) {
    void SlgMapSys_ReleaseKind0Parts(SlgMapSys *);
    s32 AbkData_HasChunk(s32, u32);
    s32 AbkNew(s32);
    s32 AbkPlayer_ctor(void *, f32);
    void AbkPlayer_Start(void *, s32, s32, s32, s32, s32);
    void fn_8018645C(SlgMapSys *, s32);
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF70;
    extern s32 lbl_8056FF78;
    extern void *lbl_8056FF7C;
    extern const f32 lbl_80573308;
    s32 obj;
    u32 temp;
    u32 i;
    s32 state;
    SlgMapSys *self = (SlgMapSys *)arg0;
    if (self->f4 & 0x20000000) {
        SlgMapSys_ReleaseKind0Parts(self);
        for (i=0;i<self->f5C;i++) {
            temp=self->f58[i];
            if ((temp>>24)==0 && (u8)temp==(u32)gSlgFlag->f204 && AbkData_HasChunk(self->f60,i)!=0) {
                obj=AbkNew(0xD0);
                if(obj) obj=AbkPlayer_ctor((void*)obj,lbl_80573308);
                self->f54[i]=obj;
                if(self->f54[i]) AbkPlayer_Start((void*)self->f54[i],self->f60,i,0,0,0);
            }
        }
        lbl_8056FF70=self->fA0;
        lbl_8056FF78=((s32)self->fA4);
        lbl_8056FF7C=self->fA8;
        state=gSlgFlag->f200;
        if(gSlgFlag->f0==1 && state==0) {
            if(gSlgFlag->f204!=gSlgFlag->f244) fn_8018645C(self,0);
            else fn_8018645C(self,2);
        }
    }
}

void SlgMapSys_ReleaseKind4Parts(SlgMapSys *arg0) {
    DelObj4 *obj;
    s32 zero;
    u32 i;

    zero = 0;
    if ((arg0->f54) != NULL) {
        for (i = 0; i < arg0->f5C; i++) {
            if ((arg0->f58[i] >> 24) == 4) {
                obj = ((DelObj4**)arg0->f54)[i];
                if (obj != NULL) {
                    SWV_VDELETE(obj);
                    arg0->f54[i] = zero;
                }
            }
        }
    }
}

typedef struct V_fn_80186CA0_arg0 {
    u8 p0[0xBC];
    s32 fBC;
} V_fn_80186CA0_arg0;
void SlgMapSys_CreateKind4Parts(V_fn_80186CA0_arg0 *arg0) { SlgMapSys *self = (SlgMapSys *)arg0;
#ifdef TARGET_PC /* bitfields: mwcc order is MSB-first (tools/bitfield_reverse.py) */
    typedef struct { u32 lo : 8; u32 pad : 8; u32 b : 8; u32 kind : 8; } Ent;
#else
    typedef struct { u32 kind : 8; u32 b : 8; u32 pad : 8; u32 lo : 8; } Ent;
#endif
    void SlgMapSys_ReleaseKind4Parts(SlgMapSys *);
    s32 AbkData_HasChunk(s32, u32);
    s32 AbkNew(s32);
    s32 AbkPlayer_ctor(void *, f32);
    void AbkPlayer_Start(void *, s32, s32, s32, s32, s32);
    void fn_8018645C(SlgMapSys *, s32);
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF70;
    extern s32 lbl_8056FF78;
    extern void *lbl_8056FF7C;
    extern const f32 lbl_80573308;
    s32 obj;
    u32 i;
    s32 state;
    if (self->f4 & 0x20000000) {
        SlgMapSys_ReleaseKind4Parts(self);
        for (i=0;i<self->f5C;i++) {
            union { u32 w; Ent e; } temp;
            temp.w = self->f58[i];
            if (temp.e.kind==4 && temp.e.lo==(u32)gSlgFlag->f204
                && (temp.e.b==0 || temp.e.b==(u32)(gSlgFlag->f8+1))
                && AbkData_HasChunk(self->f60,i)!=0) {
                obj=AbkNew(0xD0);
                if(obj) obj=AbkPlayer_ctor((void*)obj,lbl_80573308);
                self->f54[i]=obj;
                if(self->f54[i]) AbkPlayer_Start((void*)self->f54[i],self->f60,i,0,0,0);
            }
        }
        lbl_8056FF70=arg0->fBC;
        lbl_8056FF78=((s32)self->fB0);
        lbl_8056FF7C=self->fB4;
        state=gSlgFlag->f200;
        if(gSlgFlag->f0==1 && state==0) {
            if(gSlgFlag->f204!=gSlgFlag->f244) fn_8018645C(self,0);
            else fn_8018645C(self,2);
        }
    }
}

void SlgMapSys_ReleaseFieldPart(SlgMapSys *arg0) {
    DelObj4 *obj;
    s32 zero;
    u32 i;

    zero = 0;
    if ((arg0->f54) != NULL) {
        for (i = 0; i < arg0->f5C; i++) {
            if ((arg0->f58[i] >> 24) == 0xA) {
                obj = ((DelObj4**)arg0->f54)[i];
                if (obj != NULL) {
                    SWV_VDELETE(obj);
                    arg0->f54[i] = zero;
                }
            }
        }
    }
    arg0->fC4 = 0;
}

void SlgMapSys_CreateFieldPart(SlgMapSys *arg0) {
    void SlgMapSys_ReleaseFieldPart(SlgMapSys *);
    M2C_UNK AbkData_HasChunk(s32, u32);
    s32 AbkNew(M2C_UNK);
    M2C_UNK AbkPlayer_ctor(void *, f32);
    void AbkPlayer_Start(void *, s32, s32, s32, s32, s32);
    extern T_lbl_8056FF68 *gSlgFlag;
    extern const f32 lbl_80573308;
    s32 temp_r3;
    u32 temp;
    u32 i;

    if ((arg0->f4 & 0x20000000) && arg0->fC4 == 0) {
        SlgMapSys_ReleaseFieldPart(arg0);
        for (i = 0; i < arg0->f5C; i++) {
            temp = arg0->f58[i];
            if ((temp >> 24) == 0xA
                && ((u8) temp == 0 || (u8) temp == (u32) (gSlgFlag->f8 + 1))
                && AbkData_HasChunk(arg0->f60, i) != 0) {
                temp_r3 = AbkNew(0xD0);
                if (temp_r3 != 0) {
                    temp_r3 = AbkPlayer_ctor((void *) temp_r3, lbl_80573308);
                }
                arg0->f54[i] = temp_r3;
                if (arg0->f54[i] != 0) {
                    AbkPlayer_Start((void *) arg0->f54[i], arg0->f60, (s32) i, 0, 0, 0);
                    arg0->fC4 = arg0->f54[i];
                    return;
                }
            }
        }
    }
}

void fn_80186FD8(SlgMapSys *arg0) {
    SlgMapSys *self = (SlgMapSys *)arg0;
 M2C_UNK AbkPlayer_Calc(void *,f32);
 extern s32 gHyCurrentEnv;
 extern T_lbl_8056FFBC *gSlgWork;
 extern S80362BB0_f120 *gSlgRoot;
 extern T_lbl_8056FF68 *gSlgFlag;
 extern const f32 lbl_8057330C;
 typedef struct { u8 pad[0x9A4]; struct { f32 x,y,z,w; } c[4]; } ColTbl;
 S80362BB0 *ctx; u64 old; S80362BB0_f120 *p; AbkPlayer *q; f32 w,z,y,x,delta;
 if((arg0->fB8)) {
 ctx=(S80362BB0 *)gHyCurrentEnv;
 old=ctx->f120->f42;
 if(arg0->f68 && (arg0->fC8)) {
 HyEnv_CommitAttr(ctx);
 ctx->f120->f42=0x157C;
 p=gSlgWork->f50;
 if(p) p=(S80362BB0_f120 *)&((T_fn_80185888_entry *)p->f20)[gSlgFlag->f8]; else p=0;
 q=(AbkPlayer *)arg0->fC8;
 q->f90=1;
 z=p->f164; y=p->f160; x=p->f15C; w=p->f168;
 q->fA0=w; q->f94=x; q->f98=y; q->f9C=z;
 delta=(gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000 ? lbl_8057330C:gSlgRoot->f50;
 AbkPlayer_Calc(((void*)arg0->fC8),delta);
 }
 ctx=(S80362BB0 *)gHyCurrentEnv;
 HyEnv_CommitAttr(ctx);
 ctx->f120->f42=0x1770;
 q=(AbkPlayer *)(arg0->f64==3 ? (arg0->fCC):(arg0->fB8));
 if(q) {
 f32 w2,z2,y2,x2;
 ColTbl *t=((ColTbl *)gSlgWork->f50);
 u32 idx=self->f64;
 q->f90=1;
 z2=t->c[idx].z; y2=t->c[idx].y; x2=t->c[idx].x; w2=t->c[idx].w;
 q->fA0=w2; q->f94=x2; q->f98=y2; q->f9C=z2;
 delta=(gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000 ? lbl_8057330C:gSlgRoot->f50;
 AbkPlayer_Calc(q,delta);
 }
 { S80362BB0 *c=(S80362BB0 *)gHyCurrentEnv; HyEnv_CommitAttr(c);
 c->f120->f42=old&65535; }
 }
}

void fn_8018719C(SlgMapSys *arg0) {
    extern s32 gHyCurrentEnv;
    M2C_UNK HyEnv_CommitAttr(void *);
    M2C_UNK AbkPlayer_Draw(s32);
    S80362BB0 *temp_r31;
    u64 temp_r30;
    s32 temp;

    if (arg0->fB8 != 0) {
        temp_r31 = (S80362BB0 *)gHyCurrentEnv;
        temp_r30 = temp_r31->f120->f42;
        if (arg0->f68 != 0 && arg0->fC8 != 0) {
            HyEnv_CommitAttr(temp_r31);
            temp_r31->f120->f42 = 0x157C;
            AbkPlayer_Draw(arg0->fC8);
        }
        temp_r31 = (S80362BB0 *)gHyCurrentEnv;
        HyEnv_CommitAttr(temp_r31);
        temp_r31->f120->f42 = 0x1770;
        if (arg0->f64 == 3) {
            temp = arg0->fCC;
        } else {
            temp = arg0->fB8;
        }
        if (temp != 0) {
            AbkPlayer_Draw(temp);
        }
        temp_r31 = (S80362BB0 *)gHyCurrentEnv;
        HyEnv_CommitAttr(temp_r31);
        temp_r31->f120->f42 = temp_r30 & 0xFFFF;
    }
}

void fn_8018727C(SlgMapSys *arg0) {
    M2C_UNK AbkPlayer_Update(s32);
    s32 var_r3;

    if (arg0->fB8 != 0) {
        if (arg0->f68 != 0 && arg0->fC8 != 0) {
            AbkPlayer_Update(arg0->fC8);
        }
        if (arg0->f64 == 3) {
            var_r3 = arg0->fCC;
        } else {
            var_r3 = arg0->fB8;
        }
        if (var_r3 != 0) {
            AbkPlayer_Update(var_r3);
        }
    }
}

void SlgMapSys_CalcFieldPart(SlgMapSys *arg0) {
    extern s32 gHyCurrentEnv;
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;
    extern S80362BB0_f120 *gSlgRoot;
    extern const f32 lbl_8057330C;
    M2C_UNK HyEnv_CommitAttr(void *);
    M2C_UNK IzMtx_Copy(void *, s32);
    M2C_UNK AbkPlayer_Calc(void *, f32);
    u64 temp_r31;
    S80362BB0 *temp_r29;
    S80362BB0 *temp_r29_2;
    S80362BB0_f120 *temp_r4;
    u8 *var_r4;
    u8 *var_r4_2;
    f32 var_f1;

    if (arg0->fC4 != 0) {
        temp_r29 = (S80362BB0 *)gHyCurrentEnv;
        temp_r4 = temp_r29->f120;
        temp_r31 = temp_r4->f42;
        ((M2C_UNK (*)(void *, void *))HyEnv_CommitAttr)(temp_r29, temp_r4);
        temp_r29->f120->f42 = 0x1388;
        temp_r4 = gSlgWork->f50;
        if (temp_r4 != NULL) {
            var_r4 = (u8 *) (temp_r4->f20 + gSlgFlag->f8 * 0x17C);
        } else {
            var_r4 = (u8 *)NULL;
        }
        if (var_r4 != NULL) {
            var_r4_2 = var_r4 + 0xD0;
        } else {
            var_r4_2 = (u8 *)NULL;
        }
        IzMtx_Copy((void *) (arg0->fC4 + 0x10), (s32) var_r4_2);
        temp_r4 = gSlgRoot;
        if ((temp_r4->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            var_f1 = lbl_8057330C;
        } else {
            var_f1 = temp_r4->f50;
        }
        AbkPlayer_Calc((void *) ((volatile SlgMapSys *)arg0)->fC4, var_f1);
        temp_r29_2 = (S80362BB0 *)gHyCurrentEnv;
        HyEnv_CommitAttr(temp_r29_2);
        temp_r29_2->f120->f42 = temp_r31 & 0xFFFF;
    }
}

void SlgMapSys_DrawFieldPart(SlgMapSys *arg0) {
    extern s32 gHyCurrentEnv;
    M2C_UNK HyEnv_CommitAttr(void *);
    M2C_UNK AbkPlayer_Draw(s32);
    S80362BB0 *temp_r31;
    S80362BB0_f120 *temp_r4;
    u64 temp_r30;

    if (arg0->fC4 != 0) {
        temp_r31 = (S80362BB0 *)gHyCurrentEnv;
        temp_r4 = temp_r31->f120;
        temp_r30 = temp_r4->f42;
        ((M2C_UNK (*)(void *, void *))HyEnv_CommitAttr)(temp_r31, temp_r4);
        temp_r31->f120->f42 = 0x1388;
        AbkPlayer_Draw(arg0->fC4);
        temp_r31 = (S80362BB0 *)gHyCurrentEnv;
        HyEnv_CommitAttr(temp_r31);
        temp_r31->f120->f42 = temp_r30 & 0xFFFF;
    }
}

void SlgMapSys_UpdateFieldPart(SlgMapSys *arg0) {
    extern s32 gHyCurrentEnv;
    M2C_UNK HyEnv_CommitAttr(void *);
    M2C_UNK AbkPlayer_Update(s32);
    S80362BB0 *temp_r31;
    S80362BB0_f120 *temp_r4;
    u64 temp_r30;

    if (arg0->fC4 != 0) {
        temp_r31 = (S80362BB0 *)gHyCurrentEnv;
        temp_r4 = temp_r31->f120;
        temp_r30 = temp_r4->f42;
        ((M2C_UNK (*)(void *, void *))HyEnv_CommitAttr)(temp_r31, temp_r4);
        temp_r31->f120->f42 = 0x1388;
        AbkPlayer_Update(arg0->fC4);
        temp_r31 = (S80362BB0 *)gHyCurrentEnv;
        HyEnv_CommitAttr(temp_r31);
        temp_r31->f120->f42 = temp_r30 & 0xFFFF;
    }
}

void SlgMapSys_Procedure(SlgMapSys *arg0, s32 arg1) {
    void SlgMapSys_OnMsg16(V_fn_80186CA0_arg0 *);
    void SlgMapSys_OnMsg17(SlgMapSys *);
    void SlgMapSys_OnMsg122(SlgMapSys *);
    void SlgMapSys_OnMsg123(SlgMapSys *arg0);
    void SlgMapSys_OnMsg11(SlgMapSys *arg0);
    SlgMapSys *obj = arg0;

    switch (arg1) {
    case 0x10:
        SlgMapSys_OnMsg16((V_fn_80186CA0_arg0 *)arg0);
        break;
    case 0x11:
        SlgMapSys_OnMsg17(arg0);
        break;
    case 0x7A:
        SlgMapSys_OnMsg122(arg0);
        break;
    case 0x7B:
        SlgMapSys_OnMsg123(obj);
        break;
    case 0xB:
        SlgMapSys_OnMsg11(obj);
        break;
    }
}

void SlgMapSys_OnMsg16(V_fn_80186CA0_arg0 *arg0) {
    SlgMapSys_ReleaseKind0Parts((SlgMapSys *)arg0);
    SlgMapSys_CreateKind4Parts(arg0);
}

void SlgMapSys_OnMsg17(SlgMapSys *arg0) {
    /* SlgMapSys_CreateKind0Parts is defined above. */
    SlgMapSys_ReleaseKind4Parts(arg0);
    SlgMapSys_CreateKind0Parts((s32)arg0);
}

void SlgMapSys_OnMsg122(SlgMapSys *unused0) {
    void SlgMapSys_CreateFieldPart(SlgMapSys *arg0);
    SlgMapSys_CreateFieldPart(unused0);
}

void SlgMapSys_OnMsg123(SlgMapSys *arg0) {
    void SlgMapSys_ReleaseFieldPart(SlgMapSys *);
    SlgMapSys_ReleaseFieldPart(arg0);
}

void SlgMapSys_OnMsg11(SlgMapSys *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;
    void SlgMapSys_CreateFieldPart(SlgMapSys *);
    void SlgMapCollision_Attach(void *, s32);
    void SlgMapCollision_Detach(void *);
    s32 index;
    SlgMapSys *self;
    S80362BB0_f120 *table;
    T_fn_801875BC_entry *entry;
    SlgMapCollision *temp;

    self = arg0;
    table = gSlgWork->f50;
    entry = (T_fn_801875BC_entry *)(table != NULL ? (void *) (table->f20 + gSlgFlag->f8 * 0x17C) : NULL);
    arg0->f68 = entry->f158;
    index = gSlgFlag->f8;
    if (arg0->f4C & 8) {
        SlgMapSys_ReleaseFieldPart(self);
        SlgMapSys_CreateFieldPart(self);
    }
    if (((s32)self->fDC) != 0) {
        if (self->fD8 != NULL) {
            SlgMapCollision_Detach(self->fD8);
        }
        temp = (SlgMapCollision *)SlgMapSys_GetFieldCollision(self, index);
        self->fD8 = temp;
        if (temp != NULL) {
            SlgMapCollision_Attach(temp, index);
        }
    }
    if (((s32)self->fEC) != 0) {
        self->fE8 = SlgMapSys_GetFieldGrid(self, index);
    }
}

SlgUnit *SlgMapSys_dtor(SlgUnit *arg0, s32 arg1) {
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

void SlgMapSys_dtor_thunk(s32 arg0, s32 arg1) {
    SlgUnit *SlgMapSys_dtor(SlgUnit *, s32);
    SlgMapSys_dtor((SlgUnit *)(arg0 - 0x34), arg1);
}

void SlgMapSys_Procedure_thunk(s32 arg0, s32 arg1) {
    void SlgMapSys_Procedure(SlgMapSys *, s32);
    SlgMapSys_Procedure((SlgMapSys *)((V_fn_80186CA0_arg0 *)(((SlgMapSys *)(((SlgMapSys *)(arg0 - 0x34)))))), arg1);
}

void * SlgMapCollision_ctor(void *arg0, s32 arg1);

s32 SlgMapCollision_Load(void *arg0);

VOID SlgMapCollision_Attach(void *arg0, s32 arg1);

void SlgMapCollision_Detach(void *arg0);

M2C_UNK IzFree(void *, M2C_UNK);

M2C_UNK GnkDelete(void *);

static void fn_80197728(SlgMapSys *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(arg0->f4C, 0x2A94);
}



M2C_UNK SlgMsgNode_ctor(s32 arg0, s32 arg1);

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

void SlgLight_Push(void);

void SlgLight_Pop(void);

void SlgLight_ClearLights(void);

extern const char SlgSoundStrings[];

M2C_UNK GnkDeleteArray(void *);

M2C_UNK GnkErrorf(char *, ...);

s32 AbkPlayer_ctor(void*,f32);
void AbkPlayer_Start(void*,s32,s32,s32,s32,s32);

/* data (moved from auto_data/data_80405078.c) */
extern void IzTask_Phase1Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();

void *SlgMapSys_vtbl[20] = {
    0, 0, &SlgMapSys_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgMapSys_Phase2Pre, &SlgMapSys_Phase2Post, &SlgMapSys_Phase3Pre,
    &SlgMapSys_Phase3Post, &SlgMapSys_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgMapSys_Kill, 0, 0,
    &SlgMapSys_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMapSys_Procedure_thunk, &SlgMapSys_Procedure
};

/* data (moved from auto_data/sdata2_805732F0.c) */
extern const f32 lbl_805732F8 = 1.0f;
extern const f32 lbl_805732FC = 0.0f;
extern const f32 lbl_80573300 = 182.04445f;
extern const f32 lbl_80573304 = 0.001f;
extern const f32 lbl_80573308 = 1.0f;
extern const f32 lbl_8057330C = 0.0f;

/* data (moved from auto_data/rodata_803C0250.c) */
extern const StrPool_803C20B8 SlgMapSysStrings = { "[SLG][Map] Initialized.", "[SLG][Map] Release.", "[Error][SLG][Map] Can't alloc prim col memory.", "[Error][SLG][MapSys] Fail in loading map resident data.", "[SLG][MapSys] Load map data complete.", "[Error][SLG][MapSys] Fail in loading map non-resident data.\000\000\000" };

void *gSlgPadSys = 0;

s32 lbl_8056F518 = 1;

} /* extern "C" */
