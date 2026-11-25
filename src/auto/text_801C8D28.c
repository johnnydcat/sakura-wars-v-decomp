/* Functions from 0x801C8D28 to 0x801CC8E8, a part of text_801C8D28.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"

typedef void Ret801C8D28;

#include "ActorSpawnVt.h"
#include "cls/S801A67E0.h"
#include "cls/S801B447C.h"
#include "cls/S801C8D28.h"
#include "cls/S801CBC9C.h"
#include "cls/IzBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgHsl.h"
#include "cls/SlgFile.h"
#include "cls/SlgUnit.h"
#include "cls/Obj803E70C4.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_801C8D28: first parameter of Actor_SetPosFrom, Actor_SetRotFrom, fn_801C9A28, fn_801CA40C, fn_801CA56C (merged: same object) */
typedef struct S_Actor_SetPosFrom_801C8D28 {
    u8 p0[0x54];
    u32 f54;
    u32 f58;
    u8 p5C[0x1E];
    s16 f7A;
    u8 p7C[0x14];
    s32 f90;
    s32 f94;
    u8 p98[0xC];
    u32 fA4;
    u8 pA8[0x8];
    u32 fB0;
    u8 pB4[0x8];
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    u8 pCC[0x20];
    s32 fEC;
    s32 fF0;
    s32 fF4;
    s32 fF8;
    u8 pFC[0x13C];
    struct S801A67E0_f238 *f238;
    u8 p23C[0x8];
    u8 f244[0x10];
    u8 f254[0x10];
    f32 f264;
    u8 p268[0x1EC];
    s32 f454;
} S_Actor_SetPosFrom_801C8D28;
/* S_fn_80197728_801C8D28: first parameter of fn_80197728 */
#define S_fn_80197728_801C8D28_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801C8D28 { S_fn_80197728_801C8D28_MEMBERS } S_fn_80197728_801C8D28;
#include "cls/GnuCodData.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_lbl_8056FFBC_f60 T_lbl_8056FFBC_f60;
typedef struct T_fn_801C8D28_mgr T_fn_801C8D28_mgr;
typedef struct T_fn_801C8D28_c T_fn_801C8D28_c;
typedef struct T_fn_801C92AC_hit T_fn_801C92AC_hit;
typedef struct T_fn_801CA56C_other T_fn_801CA56C_other;
typedef struct T_fn_801CBC9C_arg1 T_fn_801CBC9C_arg1;
typedef struct T_fn_801CC50C_a T_fn_801CC50C_a;
typedef struct T_fn_801CC50C_b T_fn_801CC50C_b;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x3C]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0xC]; \
    struct T_lbl_8056FFBC_f60 *f60; \
    u8 p64[0x10]; \
    f32 f74; \
    f32 f78; \
    u8 p7C[0x1AC]; \
    void* f228; \
    u8 p22C[0x188]; \
    u32 f3B4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x20]; \
    u8 *f20; \
    u8 p24[0x1A8]; \
    s32 f1CC;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
typedef struct T_lbl_8056FFBC_f60 {
    u8 p0[0x48];
    u8 f48[0xAC];
    u32 fF4;
    u8 pF8[0xC]; u8 f104[0x4];

} T_lbl_8056FFBC_f60;
#define T_fn_801C8D28_mgr_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x2C]; \
    void * f34; \
    u8 p38[0x188]; \
    u32 f1C0;
struct T_fn_801C8D28_mgr { T_fn_801C8D28_mgr_MEMBERS };
#define T_fn_801C8D28_c_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x3C4]; \
    void *f46C;
struct T_fn_801C8D28_c { T_fn_801C8D28_c_MEMBERS };
typedef struct T_fn_801C92AC_hit {
    u8 p0[0x60];
    u8 f60[0x10];
    f32 f70;
} T_fn_801C92AC_hit;
#define T_fn_801CA56C_other_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0x64]; \
    u8 fBC[0x1A8]; \
    f32 f264; \
    u8 p268[0x1EC]; \
    u32 f454;
struct T_fn_801CA56C_other { T_fn_801CA56C_other_MEMBERS };
#define T_fn_801CBC9C_arg1_MEMBERS \
    const f32 f0; \
    u8 p4[0x4]; \
    const f32 f8;
struct T_fn_801CBC9C_arg1 { T_fn_801CBC9C_arg1_MEMBERS };
#define T_fn_801CC50C_a_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    u8 p4C[0x48]; \
    s32 f94; \
    u8 p98[0x14]; \
    u32 fAC; \
    u8 pB0[0x3A4]; \
    u32 f454; \
    u8 p458[0x4C]; \
    s32 f4A4;
struct T_fn_801CC50C_a { T_fn_801CC50C_a_MEMBERS };
#define T_fn_801CC50C_b_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct T_fn_801CC50C_b { T_fn_801CC50C_b_MEMBERS };

typedef const void *Arg801CD344;

s32 fn_801CC724(s32);

void *GnkNew(s32);

extern T_lbl_8056FFBC *gSlgWork;

extern T_lbl_8056FF68 *gSlgFlag;
extern void *gSlgMain;

void *GnuChunk_GetChild(void *,u32);

f32 IzItoF(s32);

#ifdef TARGET_PC
static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }
#else
static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(); return fn_801C113C(p)==0; }
#endif

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;
typedef struct RayCA56C { Vec4Copy start, delta; } RayCA56C;
typedef struct CapsuleCA56C { RayCA56C ray; f32 radius; } CapsuleCA56C;

typedef struct Pair8 {
    u32 unk0;
    u32 unk4;
} Pair8;

M2C_UNK IzTask_Phase1Pre();
void fn_801BFC14(s32);

typedef struct SlgTeamData SlgTeamData;
SlgTeamData *SlgUnit_GetFieldData(void *);

void SlgUnit_RestartAbk(void *, s32);

s32 fn_801BFF68(void *, s32);

void IzMemSet(void *, s32, s32);

M2C_UNK fn_801BFED8(void *, s32);

struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};
/* CollContact: the contact CollQuery_Begin returns for a ray query (point, then surface normal) */
/* SlgTeamData: what SlgUnit_GetFieldData returns (f0 = the team kind; f70 / f80 = a segment point and axis) */
struct SlgTeamData { s32 f0; u8 p4[0x6C]; struct V4 f70; struct V4 f80; };
typedef struct CollContact { struct V4 pos; struct V4 normal; } CollContact;
typedef struct SphereC92AC { struct V4 center; f32 radius; } SphereC92AC;

#ifdef TARGET_PC
void IzVec_Add(f32 *, const f32 *, const f32 *);
#else
struct V4 IzVec_Add(const struct V4 *, s32);
#endif
M2C_UNK IzVec_Sub(struct Quat *, s32, s32);

static inline struct V4 V4_NegateXYZ(const struct V4 *v) { struct V4 r; r.x=-v->x; r.y=-v->y; r.z=-v->z; r.w=v->w; return r; }
static inline void V4_CopyFloats(struct V4 *d, const struct V4 *s) { f32 x,y,z,w; x=s->x;y=s->y;z=s->z;w=s->w;d->x=x;d->y=y;d->z=z;d->w=w; }

#ifdef TARGET_PC
/* PC: the struct-return casts relied on PPC passing the hidden result pointer in r3 (= the callee's out arg);
   on i386 an sret callee must also pop it, which these void callees don't, so call them with an explicit out. */
static inline struct V4 V4_Scale(const struct V4 *a, f32 f) { M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32); struct V4 r; IzVec_Scale((struct Quat *)&r, (struct Quat *)a, f); return r; }
#else
static inline struct V4 V4_Scale(const struct V4 *a, f32 f) { M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32); return ((struct V4 (*)(const struct V4 *, f32))IzVec_Scale)(a, f); }
#endif

#ifdef TARGET_PC
static inline struct V4 V4_Add(const struct V4 *a, const struct V4 *b) { struct V4 r; IzVec_Add(&r.x, &a->x, &b->x); return r; }
static inline struct V4 V4_Sub(const void *a, const void *b) { struct V4 r; IzVec_Sub((struct Quat *)&r, (s32)a, (s32)b); return r; }
#else
static inline struct V4 V4_Add(const struct V4 *a, const struct V4 *b) { return IzVec_Add(a, (s32)b); }
static inline struct V4 V4_Sub(const void *a, const void *b) { return ((struct V4 (*)(const void *, const void *))IzVec_Sub)(a, b); }
#endif

static inline s32 WrapAngleSplit(s32 v) {
    s32 a = (v >= 0) ? (s32)(u16)v : (s32)((u16)v | 0xFFFF0000);
    if (a >= 0x8000) {
        a -= 0xFFFF;
    } else if (a < -0x8000) {
        a += 0xFFFF;
    }
    return a;
}

#pragma cplusplus on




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

extern "C" { static inline void ActorFinish951B4(SlgFreeCursorUnit *p) { { ((ActorVt *)p)->v42(); } } }
extern "C" { static inline void ActorUpdate22(ActorVt *p) { p->v22(); } }


extern "C" M2C_UNK IzMtx_Copy(void *, s32);

#pragma cplusplus reset

M2C_UNK fn_801C8F18(S801C8D28 *);

M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32);

M2C_UNK IzMtx_CopyRotY(s32, s32, s32);

M2C_UNK GnkDelete(void *);

void fn_80197728(S_fn_80197728_801C8D28 *arg0);



void fn_801B8538(s32);
void fn_801B7C8C(s32);

#ifdef TARGET_PC
extern const char SlgSoundStrings[];
#else
const char SlgSoundStrings[];
#endif

M2C_UNK SlgCollisionObj_ctor2(void *, s32);

M2C_UNK GnkErrorf(char *, ...);

M2C_UNK GnuVecToAngles(s32*,f32,f32,f32);

u64 IzHslNode_GetChild(s32, s32);

s32 fn_801BB434(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, s32 arg5, s32 arg6);

s16 fn_801BEDF0(void *arg0, f32 *arg1);

#ifdef TARGET_PC
s32 fn_801C113C(void *);
#else
s32 fn_801C113C();
#endif

struct V_fn_801CAD48_fn_801C1198_void_arg0 *fn_801C1198(void *arg0);

#pragma push
#pragma opt_common_subs off

Ret801C8D28 SlgUnit_UpdateTransform(void *arg0) {
    void *GnuCod_GetNodeMatrix(void *, s32, s32);
    M2C_UNK GnuCod_SetBaseMatrix(void *, void *);
    void fn_801B8538(s32);
    M2C_UNK fn_801C8F18(S801C8D28 *);
    M2C_UNK IzMtx_Copy(void *, s32);
    M2C_UNK IzMtx_Identity(s32);
    M2C_UNK IzMtx_CopyScale(s32, s32, void *);
    M2C_UNK IzMtx_SetTrans(s32, void *);
    M2C_UNK IzMtx_CopyRotX(s32, s32, s32);
    M2C_UNK IzMtx_CopyRotY(s32, s32, s32);
    void IzMtx_CopyRotZ(void *, void *, s32);
    M2C_UNK IzMtx_CopyRotZYX(s32, s32, s32, s32, s32);
    S801C8D28 *parent;
    s32 flag;
    void *mat;
    void *h;
    u32 i;
    u32 cnt;
    s32 upd;
    u32 st;
    S801C8D28 *obj = (S801C8D28 *)arg0;
    parent = obj->f46C;
    if (parent != NULL && (parent->fA4 & 0x02000000)) {
        SlgUnit_UpdateTransform(parent);
    }
    st = obj->fA4;
    flag = st & 0x02000000;
    upd = obj->fB0 & 0x800000;
    if (flag || upd) {
        if (st & 0x800000) {
            T_fn_801C8D28_mgr *mgr = PC_CAST(T_fn_801C8D28_mgr *) obj->f8C;
            void **list = &mgr->f34;
            cnt = mgr->f1C0;
            for (i = 0; i < cnt; i++, list++) {
                T_fn_801C8D28_c *c = PC_CAST(T_fn_801C8D28_c *) *list;
                if (c != NULL && c->f46C == arg0) {
                    c->fA4 |= 0x02000000;
                }
            }
        }
        obj->fA4 &= ~0x02000000;
        obj->fB0 = (obj->fB0 & ~0x800000) | 0x01000000;
        if (parent == NULL) {
            IzMtx_Identity((s32)(obj->f150));
            IzMtx_SetTrans((s32)(obj->f150), &obj->fBC);
            if (Actor_IsZero(arg0)) {
                IzMtx_CopyRotZYX((s32)(obj->f150), (s32)(obj->f150), obj->fEC, obj->fF0, obj->fF4);
            } else {
                IzMtx_CopyRotY((s32)(obj->f150), (s32)(obj->f150), obj->fF0);
                IzMtx_CopyRotX((s32)(obj->f150), (s32)(obj->f150), obj->fEC);
                IzMtx_CopyRotZ(obj->f150, obj->f150, obj->fF4);
            }
            IzMtx_CopyScale((s32)(obj->f150), (s32)(obj->f150), obj->f11C);
        } else if ((h = obj->f46C->f3EC) != NULL) {
            mat = GnuCod_GetNodeMatrix(h, obj->f470, 0);
            if (mat != NULL) {
                IzMtx_Copy(obj->f150, (s32)mat);
            }
        }
        if (flag == 0) {
            if ((h = obj->f3EC) != NULL) {
                GnuCod_SetBaseMatrix(h, obj->f150);
            }
        } else {
            fn_801C8F18(PC_CAST(S801C8D28 *) arg0);
            {
            T_fn_801C8D28_mgr *vT_fn_801C8D28_mgr = (T_fn_801C8D28_mgr *)obj->f8C;
            if (vT_fn_801C8D28_mgr->f4 == arg0) {
#ifdef TARGET_PC
                ActorUpdate22(PC_CAST(ActorVt *)arg0);
#else
                ActorUpdate22(arg0);
#endif
                fn_801B8538((s32)arg0);
            }
            }
        }
    }
}
void IzMtx_Concat(s32,s32,void *);

M2C_UNK fn_801C8F18(S801C8D28 *arg0) {
extern const f32 lbl_805738B8;
M2C_UNK GnuCod_SetBaseMatrix(void*,void*);
void IzMtx_MultVec(void*,void*,void*);
void CollCalcBounds(void*,void*);
M2C_UNK IzVec_Scale(struct Quat*,struct Quat*,f32);
u8 mat[0x30];
struct V4 a,b,c,d,e;
s32 active;
S801A67E0_f238_hit *part;
void *p; S801C8D28 *parent;
p=arg0->f3EC;
if(p) GnuCod_SetBaseMatrix(p,&arg0->f150);
if(arg0->fA4&0x02000000)SlgUnit_UpdateTransform(arg0);
if(arg0->fB0&0x01000000) {
active=0;
if((arg0->fB4&0x20)&&!gSlgWork->f10)active=1;
#ifdef TARGET_PC
if(active)((ActorVt*)arg0)->v49(); /* PC: pc_xform cannot switch language inside a function */
#else
#pragma cplusplus on
if(active)((ActorVt*)arg0)->v49();
#pragma cplusplus reset
#endif
parent=arg0->f46C;
if(!parent) {
if(arg0->f184)IzMtx_Concat((s32)mat,(s32)arg0->f150,arg0->f184);
else IzMtx_Copy(mat,(s32)arg0->f150);
} else {
if(arg0->f184)IzMtx_Concat((s32)mat,(s32)parent->f150,arg0->f184);
else IzMtx_Copy(mat,(s32)parent->f150);
}
part=&arg0->f238->f280;
IzMtx_MultVec(arg0->f244,mat,part->f14.a);
IzMtx_MultVec(arg0->f254,mat,part->f14.b);
b=V4_Add((struct V4*)(arg0->f244),(struct V4*)(arg0->f254));
a=V4_Scale(&b,lbl_805738B8);
{ f32 w=a.w,z=a.z,y=a.y,x=a.x; arg0->f268=x;arg0->f26C=y;arg0->f270=z;arg0->f274=w; }
arg0->f264=part->f14.r*arg0->f124;
IzMtx_MultVec(arg0->f278,mat,part->f38.a);
IzMtx_MultVec(arg0->f288,mat,part->f38.b);
arg0->f298=part->f38.r*arg0->f124;
d=V4_Add((struct V4*)(arg0->f278),(struct V4*)(arg0->f288));
c=V4_Scale(&d,lbl_805738B8);
{ f32 w=c.w,z=c.z,y=c.y,x=c.x; arg0->f29C=x;arg0->f2A0=y;arg0->f2A4=z;arg0->f2A8=w; }
V4_CopyFloats((struct V4*)(arg0->f2AC),(struct V4*)(arg0->f278));
e=V4_Sub((arg0->f288),arg0->f278);
{ f32 w=e.w,z=e.z,y=e.y,x=e.x; arg0->f2BC=x;arg0->f2C0=y;arg0->f2C4=z;arg0->f2C8=w; }
IzMtx_MultVec(arg0->f2CC,mat,part);
arg0->f2DC=part->f10*arg0->f124;
*(struct V4*)(arg0->f2E0)=*(struct V4*)(arg0->f244);
*(struct V4*)(arg0->f2F0)=*(struct V4*)(arg0->f254);
arg0->f300=arg0->f264;
arg0->f320=1;
CollCalcBounds(arg0->f32C,arg0->f2E0);
#ifdef TARGET_PC
if(active)((ActorVt*)arg0)->v48(); /* PC: pc_xform cannot switch language inside a function */
#else
#pragma cplusplus on
if(active)((ActorVt*)arg0)->v48();
#pragma cplusplus reset
#endif
IzMtx_MultVec(arg0->f4AC,mat,arg0->f238->f79C);
}
}

void fn_801C92AC(SlgFreeCursorUnit *actor,struct V4 *movement) {
    volatile SlgFreeCursorUnit *vactor = actor;
void fn_801CAC58(SlgFreeCursorUnit *);
#ifdef TARGET_PC
s32 fn_801CAD48(struct SlgFreeCursorUnit *, struct V4 *, struct V4 *, struct V4 *, M2C_UNK);
#else
M2C_UNK fn_801CAD48();
#endif
void fn_801B7C8C(s32);
void SlgCollisionObj_ctor(void*,s32);M2C_UNK SlgCollisionObj_ctor2(void*,s32);void fn_80175364(void*,s32);void CollCalcBounds(void*,void*);
s32 fn_801BB434(void*,void*,void*,void*,void*,s32,s32);
s32 SlgGetCharCategory(s32);
void *CollQuery_Begin(void*,void*,void*,void*,s32);
M2C_UNK CollSetPosition(void*,void*);M2C_UNK CollCapsuleSetCenter(void*,void*);

M2C_UNK IzVec_Normalize(struct Quat*,struct Quat*);
extern f32 lbl_805738BC;
extern f32 lbl_805738C0;
SlgCollisionObj first, second;
u32 flags[5];
SphereC92AC low,high;
struct V4 pos,dest,dir;
struct V4 sum,added,scaled,correction,delta;
f32 x,y,z,w,dx,dz,radius,mw,mz,my,mx,one,zero,lift;
s32 result=1,value,kind; s16 health; BOOL test;
T_lbl_8056FFBC_f60 *world; T_lbl_8056FFBC_f60 *sub; T_fn_801C92AC_hit *hit;
struct V4 *chosen;
flags[4]=0;flags[0]=0;flags[1]=0;flags[2]=0;flags[3]=0;
if(actor->f248<=actor->f258)chosen=(struct V4*)&actor->f244;else chosen=(struct V4*)&actor->f254;
pos.x=chosen->x;mx=movement->x;pos.y=chosen->y;my=movement->y;pos.z=chosen->z;mz=movement->z;pos.w=chosen->w;mw=movement->w;vactor->f3BC=mx;vactor->f3C0=my;actor->f3C4=mz;vactor->f3C8=mw;
test=((s32(*)(void*))fn_801C113C)(actor)==0;
if(test){
SlgCollisionObj_ctor(&first,0);
first.f80=actor->f90;value=first.f80;if(first.f82<0)first.f82=value;
V4_CopyFloats(&low.center,&pos);low.radius=actor->f264;low.center.y-=low.radius;
*(struct Quat *)&first=*(struct Quat*)&low.center;first.f10=low.radius;first.f40=0;CollCalcBounds(first.f4C,&first);
fn_80175364(flags,3);if(!(actor->f54&2))flags[0]|=0x80;
result=fn_801BB434(actor,&first,&actor->f3BC,&low,flags,0,1);
SlgCollisionObj_ctor2(&first,-1);
}
if(result){
test=((s32(*)(void*))fn_801C113C)(actor)==0;
if(test)fn_80175364(flags,2);else fn_80175364(flags,0);
if(!(actor->f54&2))flags[0]|=0x80;
test=((s32(*)(void*))fn_801C113C)(actor)==0;
if(test){
SlgCollisionObj_ctor(&second,0);second.f80=actor->f90;value=second.f80;if(second.f82<0)second.f82=value;
radius=actor->f264;V4_CopyFloats(&high.center,&pos);high.radius=radius;
*(struct Quat *)&second=*(struct Quat*)&high.center;second.f10=high.radius;second.f40=0;CollCalcBounds(second.f4C,&second);
test=SlgGetCharCategory(actor->f94)==8;
if(test){flags[0]|=0x100;fn_801BB434(actor,&second,&actor->f3BC,&pos,flags,1,1);}
else {fn_801BB434(actor,&second,&actor->f3BC,&pos,flags,1,-1);fn_801BB434(actor,&actor->f2E0,&actor->f3BC,&pos,flags,1,-1);}
SlgCollisionObj_ctor2(&second,-1);
}else {
test=SlgGetCharCategory(actor->f94)==8;
if(test){flags[0]|=0x100;fn_801BB434(actor,&actor->f2E0,&actor->f3BC,&pos,flags,1,1);}
else fn_801BB434(actor,&actor->f2E0,&actor->f3BC,&pos,flags,1,-1);
}
}
sum=V4_Add((struct V4*)&actor->fBC,(struct V4*)&actor->f3BC);V4_CopyFloats(&pos,&sum);
{
struct V4 *vV4 = (struct V4 *)&actor->fBC;
if(actor->f8C->f4!=actor){
vV4->x=pos.x;vV4->y=pos.y;vV4->z=pos.z;vV4->w=pos.w;fn_801CAC58(actor);
}else {
health=fn_801BEDF0(actor,(f32*)&pos);
if(health<actor->f7A){
vV4->x=pos.x;vV4->y=pos.y;vV4->z=pos.z;vV4->w=pos.w;
actor->f7C=actor->f7A-health;fn_801CAC58(actor);
}else{
kind=SlgUnit_GetFieldData(actor)->f0;
if((u32)(kind-1)>1){if(kind==0){
dz=pos.z-actor->fD4;dx=pos.x-actor->fCC;dir.y=lbl_805738BC;dir.x=dx;dir.z=dz;dir.w=lbl_805738C0;
IzVec_Normalize((struct Quat*)&dir,(struct Quat*)&dir);
scaled=V4_Scale(&dir,actor->f3D0*IzItoF(actor->f7A));
added=V4_Add((struct V4*)&actor->fCC,&scaled);V4_CopyFloats(&dest,&added);dest.y=pos.y;
}}else{dest.x=actor->fBC;dest.y=actor->fC0;dest.z=actor->fC4;dest.w=actor->fC8;}
if(SlgUnit_GetFieldData(actor)->f0==0){lift=actor->f264;dest.y+=lift;}
CollSetPosition(&actor->f2E0,&dest);CollCapsuleSetCenter(actor->f2E0.f4C,&dest);
fn_80175364(flags,6);if(!(actor->f54&2))flags[0]|=0x80;
world=gSlgWork->f60;sub=world;if(world)sub=(T_lbl_8056FFBC_f60 *)(world->f104);
hit=PC_CAST(T_fn_801C92AC_hit *) CollQuery_Begin(world->f48,sub,&actor->f2E0,flags,-1);
if(hit){
correction=V4_Scale((struct V4*)hit->f60,hit->f70);
{ x=actor->f3BC+correction.x;y=actor->f3C0+correction.y;z=actor->f3C4+correction.z;actor->f3BC=x;actor->f3C0=y;actor->f3C4=z; }
}
if(hit){zero=lbl_805738BC;one=lbl_805738C0;vactor->f3C4=zero;vactor->f3C0=zero;actor->f3BC=zero;vactor->f3C8=one;}
else{
#ifdef TARGET_PC
fn_801CAD48(actor,&dest,(struct V4 *)&actor->f444,(struct V4 *)&actor->f434,(s32)&actor->f404);
#else
fn_801CAD48((s32)actor,(s32)&dest,(s32)&actor->f444,(s32)&actor->f434,(s32)&actor->f404);
#endif
delta=V4_Sub((&dest),&actor->fBC);V4_CopyFloats((struct V4*)&actor->f3BC,&delta);
}
{ x=actor->fBC+actor->f3BC;y=actor->fC0+actor->f3C0;z=actor->fC4+actor->f3C4;actor->fBC=x;actor->fC0=y;actor->fC4=z; }
actor->f7C=0;
}
}
}
CollSetPosition(&actor->f2E0,&actor->fBC);CollCapsuleSetCenter(actor->f2E0.f4C,&actor->fBC);
actor->fA4|=0x02000000;actor->fB0|=0x40;
ActorFinish951B4(actor);
fn_801B7C8C((s32)actor);
}

#pragma pop
s32 fn_801C9A28(S_Actor_SetPosFrom_801C8D28 *actor, const struct V4 *pointArg, void *dirArg) {
void SlgCollisionObj_ctor(void*,s32);M2C_UNK SlgCollisionObj_ctor2(void*,s32);void fn_80175364(void*,s32);void CollCalcBounds(void*,void*);
void *CollQuery_Begin(void*,void*,void*,void*,s32);
f32 IzVec_Dot(f32*,void*);f64 acos(f64);
M2C_UNK IzVec_Normalize(struct Quat*,struct Quat*);
s32 SlgGetCharCategory(s32);s32 fn_801CA40C(const S_Actor_SetPosFrom_801C8D28 *,const f32*);
extern f32 lbl_805738BC;
extern f32 lbl_805738C0;
extern f32 lbl_805738C4;
extern f32 lbl_805738C8;
extern f32 lbl_805738CC;
extern f32 lbl_805738D0;
extern f32 lbl_805738D4;
extern const struct Quat lbl_803C4928;
SlgCollisionObj query, ray, capsule;CapsuleCA56C shape;f32 pos[5];u32 flags[5];RayCA56C first,second;
struct V4 delta,dir;struct Quat a,b;
struct V4 neg,sum,diff,added;struct V4 *dest;
T_lbl_8056FFBC_f60 *world; T_lbl_8056FFBC_f60 *sub; CollContact *hit2; CollContact *hit;s32 id,ang,raw;BOOL mode;f32 scale,lift,dx,dz;u32 test;
gSlgWork->f60->fF4&=~8;
gSlgWork->f60->fF4&=~16;
SlgCollisionObj_ctor(&query,0);
id=actor->f90;query.f80=id;id=(s16)id;if(query.f82<0)query.f82=id;
pos[4]=actor->f264;
pos[0]=pointArg->x;pos[1]=pointArg->y;pos[2]=pointArg->z;pos[3]=pointArg->w;
*(Pair8 *)&query=*(Pair8*)pos;*(Pair8*)&query.f0[2]=*(Pair8*)(pos+2);query.f10=pos[4];
query.f40=0;CollCalcBounds(query.f4C,&query);
flags[4]=0;flags[0]=0;flags[1]=0;flags[2]=0;flags[3]=0;
fn_80175364(flags,3);if(!(actor->f54&2))flags[0]|=0x80;
world=gSlgWork->f60;sub=world;if(world)sub=(T_lbl_8056FFBC_f60 *)(world->f104);
hit=PC_CAST(CollContact *) CollQuery_Begin((u8*)&world->f48,sub,&query,flags,1);
if(!hit){SlgCollisionObj_ctor2(&query,-1);return 0;}
delta=V4_Sub(&hit->pos,&actor->fBC);
dz=hit->normal.z;dx=hit->normal.x;
dir.x=dx;dir.y=lbl_805738BC;dir.z=dz;dir.w=lbl_805738C0;
IzVec_Normalize((struct Quat *)&dir,(struct Quat *)&dir);
IzVec_Normalize(&a,(struct Quat*)&delta);
if(IzVec_Dot((f32*)&a,(struct Quat *)&dir)<lbl_805738BC){neg=V4_NegateXYZ(&dir);V4_CopyFloats(&dir,&neg);}
IzVec_Normalize(&b,(struct Quat*)dirArg);
raw=(s32)(lbl_805738C4*(f32)acos(IzVec_Dot((f32*)&b,(struct Quat *)&dir)));
ang=(WrapAngleSplit(raw)>=0)?WrapAngleSplit(raw):-WrapAngleSplit(raw);
if(ang>gSlgWork->f50->f1CC){SlgCollisionObj_ctor2(&query,-1);return 0;}
scale=actor->f264;
dir.x*=scale;dir.y*=scale;dir.z*=scale;
delta.x+=dir.x;delta.y+=dir.y;delta.z+=dir.z;
SlgCollisionObj_ctor(&ray,0);
id=actor->f90;ray.f80=id;id=(s16)id;if(ray.f82<0)ray.f82=id;
first.start.x=pointArg->x;first.start.z=pointArg->z;first.start.w=pointArg->w;first.start.y=pointArg->y+lbl_805738C0;
first.delta.x=delta.x;first.delta.y=delta.y;first.delta.z=delta.z;first.delta.w=delta.w;
*(RayCA56C *)&ray=first;ray.f40=4;CollCalcBounds(ray.f4C,&ray);
world=gSlgWork->f60;sub=world;if(world)sub=(T_lbl_8056FFBC_f60 *)(world->f104);
hit2=PC_CAST(CollContact *) CollQuery_Begin((u8*)&world->f48,sub,&ray,flags,1);
test=hit2 ? 1U : 0U;
sum=V4_Add(pointArg,&delta);
V4_CopyFloats((struct V4*)&second.start,&sum);
second.start.y+=test?lbl_805738C0:lbl_805738C8;
second.delta.x=lbl_805738BC;second.delta.y=test?lbl_805738CC:lbl_805738D0;second.delta.z=lbl_805738BC;second.delta.w=lbl_805738C0;
*(RayCA56C *)&ray=second;ray.f40=4;CollCalcBounds(ray.f4C,&ray);
fn_80175364(flags,1);if(!(actor->f54&2))flags[0]|=0x80;
world=gSlgWork->f60;sub=world;if(world)sub=(T_lbl_8056FFBC_f60 *)(world->f104);
hit2=PC_CAST(CollContact *) CollQuery_Begin((u8*)&world->f48,sub,&ray,flags,1);
if(!hit2){SlgCollisionObj_ctor2(&ray,-1);SlgCollisionObj_ctor2(&query,-1);return 0;}
dest=(struct V4*)&gSlgWork->f74;dest->x=hit2->pos.x;dest->y=hit2->pos.y;dest->z=hit2->pos.z;dest->w=hit2->pos.w;
if(!(actor->f58&8)&&gSlgWork->f78-actor->fC0>actor->f238->f790){SlgCollisionObj_ctor2(&ray,-1);SlgCollisionObj_ctor2(&query,-1);return 0;}
if(fn_801BEDF0(actor,&gSlgWork->f74)>=actor->f7A){
mode=SlgGetCharCategory(actor->f94)==8;
if(!mode){SlgCollisionObj_ctor2(&ray,-1);SlgCollisionObj_ctor2(&query,-1);return 0;}
}
IzVec_Normalize((struct Quat *)&dir,(struct Quat*)&hit2->normal);
gSlgWork->f78+=lbl_805738D4+actor->f264/IzVec_Dot((f32*)(struct Quat *)&dir,(void*)&lbl_803C4928);
fn_80175364(flags,6);if(!(actor->f54&2))flags[0]|=0x80;
SlgCollisionObj_ctor(&capsule,0);
id=actor->f90;capsule.f80=id;id=(s16)id;if(capsule.f82<0)capsule.f82=id;
V4_CopyFloats((struct V4*)&shape.ray.start,(struct V4*)&gSlgWork->f74);
SlgUnit_UpdateTransform(actor);SlgUnit_UpdateTransform(actor);
added=V4_Add((struct V4*)&gSlgWork->f74,(struct V4*)actor->f254);
diff=V4_Sub((&added),actor->f244);
V4_CopyFloats((struct V4*)&shape.ray.delta,&diff);SlgUnit_UpdateTransform(actor);
shape.radius=actor->f264;*(RayCA56C *)&capsule=shape.ray;capsule.f20=shape.radius;
capsule.f40=1;CollCalcBounds(capsule.f4C,&capsule);
mode=SlgGetCharCategory(actor->f94)==8;
if(mode){world=gSlgWork->f60;sub=world;if(world)sub=(T_lbl_8056FFBC_f60 *)(world->f104);hit=PC_CAST(CollContact *) CollQuery_Begin((u8*)&world->f48,sub,&capsule,flags,1);}
else{world=gSlgWork->f60;sub=world;if(world)sub=(T_lbl_8056FFBC_f60 *)(world->f104);hit=PC_CAST(CollContact *) CollQuery_Begin((u8*)&world->f48,sub,&capsule,flags,-1);}
if(hit){SlgCollisionObj_ctor2(&capsule,-1);SlgCollisionObj_ctor2(&ray,-1);SlgCollisionObj_ctor2(&query,-1);return 0;}
lift=actor->f264;gSlgWork->f78-=lift;
if(fn_801CA40C(actor,&gSlgWork->f74)){SlgCollisionObj_ctor2(&capsule,-1);SlgCollisionObj_ctor2(&ray,-1);SlgCollisionObj_ctor2(&query,-1);return 0;}
SlgCollisionObj_ctor2(&capsule,-1);SlgCollisionObj_ctor2(&ray,-1);SlgCollisionObj_ctor2(&query,-1);return 1;
}
s32 fn_801CA40C(const S_Actor_SetPosFrom_801C8D28 *arg0, const f32 *arg1);

s32 fn_801CA40C(const S_Actor_SetPosFrom_801C8D28 *arg0, const f32 *arg1) {
void SlgCollisionObj_ctor(void*,s32);
M2C_UNK SlgCollisionObj_ctor2(void*,s32);
void fn_80175364(void*,s32);
void CollCalcBounds(void*,void*);
s32 SlgCollision_QueryInField(void*,s32,void*,void*,void*,s32);
extern T_lbl_8056FFBC *gSlgWork;
SlgCollisionObj obj;
s32 flags[5];
f32 pos[5];
T_lbl_8056FFBC_f60 *p;
s32 result;
s32 id;
void *sub;
s32 resource;
flags[4]=0; flags[0]=0;flags[1]=0;flags[2]=0;flags[3]=0;
SlgCollisionObj_ctor(&obj,0);
id=arg0->f90;
obj.f80=id;
id=(s16)id;
if(obj.f82<0) obj.f82=id;
gSlgWork->f60->fF4&=~8;
gSlgWork->f60->fF4&=~16;
pos[0]=arg1[0];pos[1]=arg1[1];pos[2]=arg1[2];
pos[4]=arg0->f264;
pos[3]=arg1[3];
*(Pair8 *)&obj=*(Pair8*)pos;
*(Pair8*)&obj.f0[2]=*(Pair8*)(pos+2);
obj.f10=pos[4];
obj.f40=0;
CollCalcBounds(obj.f4C,&obj);
fn_80175364(flags,3);
if(!(arg0->f54&2)) flags[0]|=0x80;
p=gSlgWork->f60;
resource=arg0->f454;
sub=p;
if(p) sub=(u8*)&p->f48;
result=SlgCollision_QueryInField(p,resource,&obj,sub,flags,1);
SlgCollisionObj_ctor2(&obj,-1);
return result;
}

#pragma push
#pragma global_optimizer off

s32 fn_801CA56C(S_Actor_SetPosFrom_801C8D28 *actor,struct V4 *point,struct Quat *direction) {
void SlgCollisionObj_ctor(void*,s32);M2C_UNK SlgCollisionObj_ctor2(void*,s32);void fn_80175364(void*,s32);void CollCalcBounds(void*,void*);
void *CollQuery_Begin(void*,void*,void*,void*,s32);
f32 IzVecDistance(void*,void*);f32 IzVec_Dot(f32*,void*);
M2C_UNK IzVec_Normalize(struct Quat*,struct Quat*);M2C_UNK IzVec_Scale(struct Quat*,struct Quat*,f32);
s32 SlgGetCharCategory(s32);
extern f32 lbl_805738BC;
extern f32 lbl_805738C0;
extern f32 lbl_805738D4;
extern f32 lbl_805738D8;
extern f32 lbl_805738DC;
extern f32 lbl_805738E0;
extern f32 lbl_805738E4;
extern const struct Quat lbl_803C4928;
SlgCollisionObj query, capsule;CapsuleCA56C shape;u32 flags[5];RayCA56C first,second;
union { struct Quat q; struct V4 v; } dir; struct Quat delta,normal;
struct V4 sum,diff,added;
T_fn_801CA56C_other *found=0;T_fn_801CA56C_other **list,**cursor; struct V4 *dest; s32 count,i,id,mode;T_lbl_8056FFBC_f60 *world; T_lbl_8056FFBC_f60 *sub; CollContact *hit; T_fn_801CA56C_other *other;u32 otherFlags; f32 threshold,margin;f32 baseY,height;f32 vw,vz,vy,vx,py,pw,pz,px,otherRadius,radius;
gSlgWork->f60->fF4&=~8;
gSlgWork->f60->fF4&=~16;
count=((s32)gSlgWork->f3B4);list=(T_fn_801CA56C_other **)&gSlgWork->f228;
IzVec_Normalize(&dir.q,direction);
threshold=lbl_805738D8;cursor=list;margin=lbl_805738C0;
for(i=0;i<count;cursor++,i++){
other=*cursor;
if((void *)other==actor)continue;
otherFlags=other->f54;if(!(otherFlags&0x40))continue;
if(other->f454!=((u32)actor->f454))continue;
if(!(otherFlags&0x10000))continue;
if(IzVecDistance(point,other->fBC)>actor->f264+(*cursor)->f264-margin)continue;
((void(*)(void*,void*,void*))IzVec_Sub)(&delta,(*cursor)->fBC,&actor->fBC);
IzVec_Normalize(&delta,&delta);
if(IzVec_Dot((f32*)&dir.q,&delta)>threshold){found=list[i];break;}
}
if(!found)return 0;
otherRadius=found->f264;radius=actor->f264;IzVec_Scale(&dir.q,&dir.q,lbl_805738DC*(radius+otherRadius));
world=gSlgWork->f60;SlgCollisionObj_ctor(&query,0);
flags[4]=0;flags[0]=0;flags[1]=0;flags[2]=0;flags[3]=0;
if(!world){SlgCollisionObj_ctor2(&query,-1);return 0;}
sum=V4_Add(point,&dir.v);
V4_CopyFloats((struct V4*)&first.start,&sum);first.start.y+=lbl_805738E0;
first.delta.x=lbl_805738BC;first.delta.y=lbl_805738E4;first.delta.z=lbl_805738BC;first.delta.w=lbl_805738C0;
*(RayCA56C *)&query=first;query.f40=4;CollCalcBounds(query.f4C,&query);
fn_80175364(flags,1);if(!(actor->f54&2))flags[0]|=0x80;
sub=world;if(world)sub=(T_lbl_8056FFBC_f60 *)(world->f104);
hit=PC_CAST(CollContact *) CollQuery_Begin((u8*)&world->f48,sub,&query,flags,1);
if(!hit){SlgCollisionObj_ctor2(&query,-1);return 0;}
px=point->x;baseY=point->y;height=actor->f264;py=baseY+height;pz=point->z;pw=point->w;
vx=dir.v.x;vy=dir.v.y;vz=dir.v.z;vw=dir.v.w;
second.start.x=px;second.start.z=pz;second.start.w=pw;second.start.y=py;second.delta.x=vx;second.delta.y=vy;second.delta.z=vz;second.delta.w=vw;
*(RayCA56C *)&query=second;query.f40=4;CollCalcBounds(query.f4C,&query);
fn_80175364(flags,2);sub=world;if(world)sub=(T_lbl_8056FFBC_f60 *)(world->f104);
if(CollQuery_Begin((u8*)&world->f48,sub,&query,flags,1)){SlgCollisionObj_ctor2(&query,-1);return 0;}
dest=(struct V4*)&gSlgWork->f74;dest->x=hit->pos.x;dest->y=hit->pos.y;dest->z=hit->pos.z;dest->w=hit->pos.w;
if(!(actor->f58&8)&&gSlgWork->f78-actor->fC0>actor->f238->f790){SlgCollisionObj_ctor2(&query,-1);return 0;}
if(fn_801BEDF0(actor,&gSlgWork->f74)>=actor->f7A){
mode=SlgGetCharCategory(actor->f94)==8;
if(!mode){SlgCollisionObj_ctor2(&query,-1);return 0;}
}
IzVec_Normalize(&normal,(struct Quat*)&hit->normal);
gSlgWork->f78+=lbl_805738D4+actor->f264/IzVec_Dot((f32*)&normal,(void*)&lbl_803C4928);
SlgCollisionObj_ctor(&capsule,0);
id=actor->f90;capsule.f80=id;id=(s16)id;if(capsule.f82<0)capsule.f82=id;
V4_CopyFloats((struct V4*)&shape.ray.start,(struct V4*)&gSlgWork->f74);
SlgUnit_UpdateTransform(actor);SlgUnit_UpdateTransform(actor);
added=V4_Add((struct V4*)&gSlgWork->f74,(struct V4*)&actor->f254);
diff=V4_Sub((&added),(u8*)&actor->f244);
V4_CopyFloats((struct V4*)&shape.ray.delta,&diff);SlgUnit_UpdateTransform(actor);
shape.radius=actor->f264;*(RayCA56C *)&capsule=shape.ray;capsule.f20=shape.radius;
capsule.f40=1;CollCalcBounds(capsule.f4C,&capsule);
fn_80175364(flags,6);if(!(actor->f54&2))flags[0]|=0x80;
sub=world;if(world)sub=(T_lbl_8056FFBC_f60 *)(world->f104);
if(CollQuery_Begin((u8*)&world->f48,sub,&capsule,flags,-1)){SlgCollisionObj_ctor2(&capsule,-1);SlgCollisionObj_ctor2(&query,-1);return 0;}
height=actor->f264;gSlgWork->f78-=height;
if(fn_801CA40C(actor,&gSlgWork->f74)){SlgCollisionObj_ctor2(&capsule,-1);SlgCollisionObj_ctor2(&query,-1);return 0;}
SlgCollisionObj_ctor2(&capsule,-1);SlgCollisionObj_ctor2(&query,-1);return 1;
}

void fn_801CAC58(SlgFreeCursorUnit *arg0);

void fn_801CAC58(SlgFreeCursorUnit *arg0) {
    Ret801C8D28 SlgUnit_UpdateTransform(void *);
#ifdef TARGET_PC
    s32 fn_801CAD48(struct SlgFreeCursorUnit *, struct V4 *, struct V4 *, struct V4 *, M2C_UNK);
#else
    M2C_UNK fn_801CAD48();
#endif
    struct V4 v;
    s32 temp;

    if (arg0->f46C != 0) {
        SlgUnit_UpdateTransform(arg0);
        v.x = arg0->f4AC;
        v.y = arg0->f4B0;
        v.z = arg0->f4B4;
        v.w = arg0->f4B8;
    } else {
        v.x = arg0->fBC;
        v.y = arg0->fC0;
        v.z = arg0->fC4;
        v.w = arg0->fC8;
    }
#ifdef TARGET_PC
    fn_801CAD48(arg0, &v, (struct V4 *)&arg0->f444, (struct V4 *)&arg0->f434, (s32) &arg0->f404);
#else
    fn_801CAD48((s32) arg0, (s32) &v, (s32) &arg0->f444, (s32)&arg0->f434, (s32) &arg0->f404);
#endif
    temp = ((s32 (*)(void *)) fn_801C113C)(arg0) == 1;
    if (!temp || arg0->f45C != 0) {
        arg0->fBC = v.x;
        arg0->fC0 = v.y;
        arg0->fC4 = v.z;
        arg0->fC8 = v.w;
    }
    arg0->fA4 |= 0x02000000;
    arg0->fB0 |= 0x40;
}

s32 fn_801CAD48(struct SlgFreeCursorUnit *arg0, struct V4 *arg1, struct V4 *arg2, struct V4 *arg3, M2C_UNK arg4);

typedef struct V_fn_801CAD48_item {
    u8 p0[0x54];
    u32 f54;
    u8 p58[0x38];
    s32 f90;
    u8 p94[0x1D4];
    f32 f268;
    f32 f26C;
    f32 f270;
    u8 p274[0x4];
    f32 f278;
    f32 f27C;
    f32 f280;
    u8 p284[0x4];
    f32 f288;
    f32 f28C;
    f32 f290;
    u8 p294[0x4];
    f32 f298;
    u8 p29C[0x1B8];
    u32 f454;
} V_fn_801CAD48_item;
typedef struct V_fn_801CAD48_fn_801C1198_void_arg0 {
    u8 p0[0x20];
    f32 f20;
} V_fn_801CAD48_fn_801C1198_void_arg0;
s32 fn_801CAD48(SlgFreeCursorUnit *arg0, struct V4 *arg1, struct V4 *arg2, struct V4 *arg3, M2C_UNK arg4) {
void SlgCollisionObj_ctor(void*,s32);M2C_UNK SlgCollisionObj_ctor2(void*,s32);void fn_80175364(void*,s32);void CollCalcBounds(void*,void*);
s32 SlgCollision_QueryInField(void*,s32,void*,void*,void*,s32);
#ifdef TARGET_PC
f32 IzPointSegmentDistance(void*,void*,void*);M2C_UNK IzVec_Cross(f32*,void*,void*);M2C_UNK IzVec_Normalize(struct Quat*,struct Quat*); /* PC: returns f32 (x87 st0) */
#else
M2C_UNK IzPointSegmentDistance(void*,void*,void*);M2C_UNK IzVec_Cross(f32*,void*,void*);M2C_UNK IzVec_Normalize(struct Quat*,struct Quat*);
#endif
M2C_UNK GnuVecToAngles(s32*,f32,f32,f32);M2C_UNK IzMtx_Identity(s32);M2C_UNK IzMtx_SetTrans(s32,void*);M2C_UNK IzMtx_CopyRotZYX(s32,s32,s32,s32,s32);
void SlgMtxMakeFromAxes(s32,s32,s32,s32,void*);
s32 fn_801BFF68(void*,s32);f32 IzVec2_Length(f32,f32);
extern f32 lbl_805738BC;
extern f32 lbl_805738C0;
extern f32 lbl_805738C8;
extern f32 lbl_805738E8;
extern const f32 lbl_805738B8; SlgFreeCursorUnit *self = arg0;
typedef struct { union { struct Quat p; struct V4 pv; }; f32 h; } Box0;
typedef struct { union { struct Quat p; struct V4 pv; }; union { struct Quat q; struct V4 qv; }; f32 h; } Box1;
typedef union { Box0 b0; Box1 b1; struct { u8 p0[0x40]; s32 kind; } k; } CollShape; /* kind 0: Box0, 1: Box1 (f40) */
typedef struct { struct V4 pos; u8 p10[0x68]; CollShape *f78; } CollResult;
typedef struct { struct V4 pos; struct V4 step; } Ray;
SlgCollisionObj obj;
Box1 s1;
u32 flags[5];
Ray ray;
Box0 s0;
struct V4 center,dir,out,cand;
struct V4 d,delta;
s32 angles[4];
struct V4 axis,cross;
struct V4 b,a,c,e,g,f,other;
u32 count;void **list;u32 i;
T_lbl_8056FFBC_f60 *world; void *sub; V_fn_801CAD48_item *item; CollShape *shape;struct V4 *resource;
CollResult *result;
s32 mode,value,id;
f32 ox,top,oz;
f32 bx,bm,bz;
f32 z,m,one,half;

self->f4C8=-1;
mode=SlgUnit_GetFieldData(arg0)->f0;
if((u32)(mode-1) > 1) {
if(mode==0) {
flags[4]=0;flags[0]=0;flags[1]=0;flags[2]=0;flags[3]=0;
dir.x=lbl_805738BC;dir.y=lbl_805738C8;dir.z=lbl_805738BC;dir.w=lbl_805738C0;
a=V4_Scale(&dir,self->f264);
b=V4_Sub((arg1),&a);V4_CopyFloats(&ray.pos,&b);
c=V4_Scale(&dir,lbl_805738E8);V4_CopyFloats(&ray.step,&c);
gSlgWork->f60->fF4&=~8;
gSlgWork->f60->fF4&=~16;
fn_80175364(flags,1);if(!(self->f54&2))flags[0]|=0x80;
SlgCollisionObj_ctor(&obj,0);obj.f80=self->f90;value=obj.f80;if(obj.f82<0)obj.f82=value;
*(struct Quat *)&obj=*(struct Quat *)&ray.pos;*(struct Quat *)&obj.f10=*(struct Quat *)&ray.step;obj.f40=4;CollCalcBounds(obj.f4C,&obj);
id=self->f454;world=gSlgWork->f60;sub=world;if(world)sub=(u8*)&world->f48;result=(CollResult *)SlgCollision_QueryInField(world,id,&obj,sub,flags,1);
if(!result){ray.step.y=-ray.step.y;*(struct Quat *)&obj=*(struct Quat *)&ray.pos;*(struct Quat *)&obj.f10=*(struct Quat *)&ray.step;obj.f40=4;CollCalcBounds(obj.f4C,&obj);id=self->f454;world=gSlgWork->f60;sub=world;if(world)sub=(u8*)&world->f48;result=(CollResult *)SlgCollision_QueryInField(world,id,&obj,sub,flags,1);if(!result){SlgCollisionObj_ctor2(&obj,-1);return 0;}}
shape=result->f78;
if(shape->k.kind==0){
s0.p=shape->b0.p;s0.h=shape->b0.h;
top=s0.pv.y+s0.h;
oz=arg1->z;ox=arg1->x;
out.x=ox;out.y=top;out.z=oz;out.w=lbl_805738C0;
}else if(shape->k.kind==1){
s1.p=shape->b1.p;s1.q=shape->b1.q;s1.h=shape->b1.h;
bz=arg1->z;
bm=s1.pv.y>s1.qv.y?s1.pv.y:s1.qv.y;
bx=arg1->x;
bm=s1.h+bm;
out.x=bx;out.y=bm;out.z=bz;out.w=lbl_805738C0;
}else{
out.x=result->pos.x;out.y=result->pos.y;out.z=result->pos.z;out.w=result->pos.w;
}
SlgUnit_UpdateTransform(arg0);
count=gSlgWork->f3B4;list=&gSlgWork->f228;
half=lbl_805738B8;one=lbl_805738C0;
for(i=0;i<count;list++,i++){
item=PC_CAST(V_fn_801CAD48_item *) *list;
if(!item)continue;
if((void*)arg0==item)continue;
if(!(item->f54&0x40000))continue;
SlgUnit_UpdateTransform(item);
if(self->f454!=item->f454)continue;
if(self->f26C<item->f26C)continue;
if(!fn_801BFF68(item,0))continue;
if(IzVec2_Length(self->f268-item->f268,self->f270-item->f270)>self->f264)continue;
SlgUnit_UpdateTransform(item);
z=half*(item->f280+item->f290);
m=item->f27C>item->f28C?item->f27C:item->f28C;
cand.y=item->f298+m;
cand.x=half*(item->f278+item->f288);
cand.z=z;
cand.w=one;
if(cand.y>out.y){out.y=cand.y;self->f4C8=item->f90;}
}
V4_CopyFloats(arg1,&out);
SlgCollisionObj_ctor2(&obj,-1);}
} else {
IzPointSegmentDistance(&center,arg1,&SlgUnit_GetFieldData(arg0)->f70);
d=V4_Sub((arg1),&center);
resource=&SlgUnit_GetFieldData(arg0)->f80;IzVec_Cross((f32*)&delta,resource,&d);
resource=&SlgUnit_GetFieldData(arg0)->f80;IzVec_Cross((f32*)&dir,&delta,resource);
e=V4_NegateXYZ(&dir);V4_CopyFloats(&dir,&e);
IzVec_Normalize((struct Quat*)&dir,(struct Quat*)&dir);
f=V4_Scale(&dir,fn_801C1198(arg0)->f20);
g=V4_Sub((&center),&f);V4_CopyFloats(arg1,&g);
}
if(arg2){arg2->x=center.x;arg2->y=center.y;arg2->z=center.z;arg2->w=center.w;}
if(lbl_805738BC==dir.x && lbl_805738BC==dir.y && lbl_805738BC==dir.z){if(self->f94==0x4E3A)dir.x=lbl_805738C0;else dir.z=lbl_805738C8;}
if(arg3){arg3->x=dir.x;arg3->y=dir.y;arg3->z=dir.z;arg3->w=dir.w;}
if(arg4){
if(SlgUnit_GetFieldData(arg0)->f0!=2){
IzMtx_Identity(arg4);IzMtx_SetTrans(arg4,arg1);
GnuVecToAngles(angles,dir.x,dir.y,dir.z);IzMtx_CopyRotZYX(arg4,arg4,angles[0],angles[1],angles[2]);
}else {
resource=&SlgUnit_GetFieldData(arg0)->f80;IzVec_Normalize((struct Quat*)&axis,(struct Quat*)(resource));
other=V4_NegateXYZ(&axis);V4_CopyFloats(&axis,&other);
IzVec_Cross((f32*)&cross,&dir,&axis);
SlgMtxMakeFromAxes(arg4,(s32)&axis,(s32)&cross,(s32)&dir,arg1);
}
}return 1;
}

#pragma pop

#pragma push
#pragma global_optimizer off

s32 fn_801CB5FC(S801B447C *actor,s32 id,struct V4 *pointArg,struct V4 *outPosArg,struct V4 *outDirArg,s32 matrix) {
void SlgCollisionObj_ctor(void*,s32);M2C_UNK SlgCollisionObj_ctor2(void*,s32);void fn_80175364(void*,s32);void CollCalcBounds(void*,void*);
s32 SlgCollision_QueryInField(void*,s32,void*,void*,void*,s32);
#ifdef TARGET_PC
f32 IzPointSegmentDistance(void*,void*,void*);M2C_UNK IzVec_Cross(f32*,void*,void*);M2C_UNK IzVec_Normalize(struct Quat*,struct Quat*); /* PC: returns f32 (x87 st0) */
#else
M2C_UNK IzPointSegmentDistance(void*,void*,void*);M2C_UNK IzVec_Cross(f32*,void*,void*);M2C_UNK IzVec_Normalize(struct Quat*,struct Quat*);
#endif
M2C_UNK GnuVecToAngles(s32*,f32,f32,f32);M2C_UNK IzMtx_Identity(s32);M2C_UNK IzMtx_SetTrans(s32,void*);M2C_UNK IzMtx_CopyRotZYX(s32,s32,s32,s32,s32);
void SlgMtxMakeFromAxes(s32,s32,s32,s32,void*);
extern f32 lbl_805738BC;
extern f32 lbl_805738C0;
extern f32 lbl_805738C8;
extern f32 lbl_805738E8;

SlgCollisionObj obj;u32 flags[5];
struct V4 step,pos,center,dir;
struct V4 d,delta;
s32 angles[4];
struct V4 axis,cross;
struct V4 b,a,c,e,g,f,other;

T_lbl_8056FFBC_f60 *world; void *sub; void *entry; T_lbl_8056FFBC_f50 *manager; struct V4 *resource;
struct V4 *result;
s32 mode,value;
manager=gSlgWork->f50;
if(manager)entry=manager->f20+id*0x17C;else entry=0;
if(entry)mode=*(s32*)entry;else mode=0;
if(mode<1 || mode>2) {
if(mode==0) {
flags[4]=0;flags[0]=0;flags[1]=0;flags[2]=0;flags[3]=0;
dir.x=lbl_805738BC;dir.y=lbl_805738C8;dir.z=lbl_805738BC;dir.w=lbl_805738C0;
a=V4_Scale(&dir,actor->f264);
b=V4_Sub((pointArg),&a);V4_CopyFloats(&pos,&b);
c=V4_Scale(&dir,lbl_805738E8);V4_CopyFloats(&step,&c);
gSlgWork->f60->fF4&=~8;
gSlgWork->f60->fF4&=~16;
fn_80175364(flags,1);if(!(actor->f54&2))flags[0]|=0x80;
SlgCollisionObj_ctor(&obj,0);obj.f80=actor->f90;value=obj.f80;if(obj.f82<0)obj.f82=value;
*(struct Quat *)&obj=*(struct Quat *)&pos;*(struct Quat *)&obj.f10=*(struct Quat *)&step;obj.f40=4;CollCalcBounds(obj.f4C,&obj);
fn_80175364(flags,1);if(!(actor->f54&2))flags[0]|=0x80;
world=gSlgWork->f60;sub=world;if(world)sub=(u8*)&world->f48;result=(struct V4 *)SlgCollision_QueryInField(world,id,&obj,sub,flags,1);
if(!result){step.y=-step.y;*(struct Quat *)&obj=*(struct Quat *)&pos;*(struct Quat *)&obj.f10=*(struct Quat *)&step;obj.f40=4;CollCalcBounds(obj.f4C,&obj);world=gSlgWork->f60;sub=world;if(world)sub=(u8*)&world->f48;result=(struct V4 *)SlgCollision_QueryInField(world,id,&obj,sub,flags,1);if(!result){SlgCollisionObj_ctor2(&obj,-1);return 0;}}
pointArg->x=result->x;pointArg->y=result->y;pointArg->z=result->z;pointArg->w=result->w;
SlgCollisionObj_ctor2(&obj,-1);}
} else {
IzPointSegmentDistance(&center,pointArg,&SlgUnit_GetFieldData(actor)->f70);
d=V4_Sub((pointArg),&center);
resource=&SlgUnit_GetFieldData(actor)->f80;IzVec_Cross((f32*)&delta,resource,&d);
resource=&SlgUnit_GetFieldData(actor)->f80;IzVec_Cross((f32*)&dir,&delta,resource);
e=V4_NegateXYZ(&dir);V4_CopyFloats(&dir,&e);
IzVec_Normalize((struct Quat*)&dir,(struct Quat*)&dir);
f=V4_Scale(&dir,fn_801C1198(actor)->f20);
g=V4_Sub((&center),&f);V4_CopyFloats(pointArg,&g);
}
if(outPosArg){outPosArg->x=center.x;outPosArg->y=center.y;outPosArg->z=center.z;outPosArg->w=center.w;}
if(lbl_805738BC==dir.x && lbl_805738BC==dir.y && lbl_805738BC==dir.z)dir.z=lbl_805738C8;
if(outDirArg){outDirArg->x=dir.x;outDirArg->y=dir.y;outDirArg->z=dir.z;outDirArg->w=dir.w;}
if(matrix){
if(SlgUnit_GetFieldData(actor)->f0!=2){
IzMtx_Identity(matrix);IzMtx_SetTrans(matrix,pointArg);
GnuVecToAngles(angles,dir.x,dir.y,dir.z);IzMtx_CopyRotZYX(matrix,matrix,angles[0],angles[1],angles[2]);
}else {
resource=&SlgUnit_GetFieldData(actor)->f80;IzVec_Normalize((struct Quat*)&axis,(struct Quat*)(resource));
other=V4_NegateXYZ(&axis);V4_CopyFloats(&axis,&other);
IzVec_Cross((f32*)&cross,&dir,&axis);
SlgMtxMakeFromAxes(matrix,(s32)&axis,(s32)&cross,(s32)&dir,pointArg);
}
}return 1;
}
#pragma pop

#pragma opt_common_subs off

void fn_801CBC9C(S801CBC9C *arg0,const T_fn_801CBC9C_arg1 *arg1) {
    extern f32 lbl_805738BC;
    extern f32 lbl_805738C0;
    extern f32 lbl_805738C4;
    f32 IzVec_Dot(f32 *, void *);
    f64 acos(f64);
    M2C_UNK IzVec_Cross(f32 *, void *, void *);
    M2C_UNK GnuVecToAngles(s32 *, f32, f32, f32);
    f32 dir[4];
    s32 out[4];
    f32 tmp[4];
    f32 dz;
    f32 dx;
    s32 isOne;

    dz = arg1->f8 - arg0->fC4;
    dx = arg1->f0 - arg0->fBC;
    dir[1] = lbl_805738BC;
    dir[0] = dx;
    dir[2] = dz;
    dir[3] = lbl_805738C0;
#ifdef TARGET_PC
    isOne = fn_801C113C(arg0) == 1;
#else
    isOne = fn_801C113C() == 1;
#endif
    if (isOne && arg0->f45C == 2) {
        if ((s32) (lbl_805738C4 * (f32) acos(IzVec_Dot(dir, arg0->f434))) < 0x12) {
            return;
        }
        IzVec_Cross(tmp, dir, arg0->f434);
        IzVec_Cross(dir, arg0->f434, tmp);
    }
    GnuVecToAngles(out, dir[0], dir[1], dir[2]);
    arg0->fF0 = out[1];
    arg0->fA4 |= 0x02000000;
    arg0->fB0 |= 0x40;
}

void SlgUnit_RestoreSavedPosition(SlgFreeCursorUnit *arg0) {
void fn_801CAC58(SlgFreeCursorUnit *);
void fn_801B8538(s32);
void fn_801B7C8C(s32);
f32 v11;
f32 v10;
f32 v9;
f32 v8;
s32 v7;
s32 v6;
s32 v5;
s32 v4;
f32 v3;
f32 v2;
f32 v1;
f32 v0;
v0=arg0->fCC;
v1=arg0->fD0;
v2=arg0->fD4;
v3=arg0->fD8;
v4=arg0->fFC;
v5=arg0->f100;
v6=arg0->f104;
v7=arg0->f108;
v8=arg0->f12C;
v9=arg0->f130;
v10=arg0->f134;
v11=arg0->f138;
arg0->fBC=v0;
arg0->fC0=v1;
arg0->fC4=v2;
arg0->fC8=v3;
arg0->fEC=v4;
arg0->fF0=v5;
arg0->fF4=v6;
arg0->fF8=v7;
arg0->f11C=v8;
arg0->f120=v9;
arg0->f124=v10;
arg0->f128=v11;
arg0->fA4|=0x02000000;
arg0->fB0|=0x40;
fn_801CAC58(arg0);
if(arg0->f8C->f4==arg0) {
arg0->f7C=arg0->f7A;
fn_801B8538((s32)arg0);
fn_801BFC14((s32)arg0);
ActorFinish951B4(arg0);
fn_801B7C8C((s32)arg0);
SlgUnit_RestartAbk(arg0,0x29CC);
}
}

#pragma opt_common_subs reset

#pragma cplusplus on

extern "C" void SlgUnit_SavePosition(SlgFreeCursorUnit *arg0) {
    ActorVt *self = (ActorVt *)arg0;
    arg0->fCC = arg0->fBC;
    arg0->fD0 = arg0->fC0;
    arg0->fD4 = arg0->fC4;
    arg0->fD8 = arg0->fC8;
    arg0->fFC = arg0->fEC;
    arg0->f100 = arg0->fF0;
    arg0->f104 = arg0->fF4;
    arg0->f108 = arg0->fF8;
    arg0->f12C = arg0->f11C;
    arg0->f130 = arg0->f120;
    arg0->f134 = arg0->f124;
    arg0->f138 = arg0->f128;
    if (arg0->f8C->f4 == arg0) {
        fn_801BFED8(arg0, 0);
        self->v18(0x45);
    }
}
#pragma cplusplus reset

void fn_801CBF44(S801A67E0 *arg0) {
    arg0->f14C = (s32) (arg0->f14C + 1);
    arg0->fDC = (f32) arg0->fBC;
    arg0->fE0 = (f32) arg0->fC0;
    arg0->fE4 = (f32) arg0->fC4;
    arg0->fE8 = (f32) arg0->fC8;
    arg0->f10C = (s32) arg0->fEC;
    arg0->f110 = (s32) arg0->fF0;
    arg0->f114 = (s32) arg0->fF4;
    arg0->f118 = (s32) arg0->fF8;
    arg0->f13C = (f32) arg0->f11C;
    arg0->f140 = (f32) arg0->f120;
    arg0->f144 = (f32) arg0->f124;
    arg0->f148 = (f32) arg0->f128;
}

void fn_801CBFB4(S801A67E0 *arg0) {
    arg0->f14C = (s32) (arg0->f14C - 1);
    arg0->fBC = (f32) arg0->fDC;
    arg0->fC0 = (f32) arg0->fE0;
    arg0->fC4 = (f32) arg0->fE4;
    arg0->fC8 = (f32) arg0->fE8;
    arg0->fEC = (s32) arg0->f10C;
    arg0->fF0 = (s32) arg0->f110;
    arg0->fF4 = (s32) arg0->f114;
    arg0->fF8 = (s32) arg0->f118;
    arg0->f11C = (f32) arg0->f13C;
    arg0->f120 = (f32) arg0->f140;
    arg0->f124 = (f32) arg0->f144;
    arg0->f128 = (f32) arg0->f148;
    arg0->fA4 = (s32) (((s32)arg0->fA4) | 0x02000000);
    arg0->fB0 = (s32) (arg0->fB0 | 0x40);
}

void fn_801CC03C(SlgHsl *arg0, s32 arg1) {
    s32 flags;

    switch (arg1) {
    case 0:
        flags = arg0->f0 | 0x1001;
        arg0->f4 = 1;
        arg0->f0 = flags;
        arg0->f14 = 1;
        break;
    case 1:
        flags = arg0->f0;
        arg0->f14 = 1;
        arg0->f0 = flags | 0x1001;
        break;
    }
}

s32 SlgGetCharCategory(s32 arg0) {
    switch (arg0) {
    case 1 ... 7:
        return 0;
    case 100 ... 117:
        return 1;
    case 500 ... 501:
        return 2;
    case 1000 ... 8001:
        return 3;
    case 10000 ... 10025:
        return 4;
    case 20000 ... 20069:
        return 5;
    case 30000 ... 30005:
        return 6;
    case 50001 ... 50007:
        return 7;
    case 100000 ... 100001:
        return 8;
    case 80000:
        return 9;
    case 80001:
        return 10;
    case 80002:
        return 11;
    default:
        return -1;
    }
}

s32 fn_801CC1D4(s32 arg0) {
s32 SlgGetCharCategory(s32);
extern T_lbl_8056FF68 *gSlgFlag;
s32 result;
switch(SlgGetCharCategory(arg0)) {
case 0: return arg0;
case 1: return arg0-92;
case 2: return arg0-476;
case 3:
switch(arg0) {
case 1000:
case 1001:
case 1002:
case 1003:
case 1004:
case 1005:
case 1006:
case 1007:
case 1008:
case 1009:
case 1010:
case 1011:
case 1012:
case 1013:
case 1014:
case 1015:
case 1016:
case 1017:
case 1018:
case 1019:
case 1020:
case 1021:
case 1022:
case 1023:
case 1024:
case 1025:
case 1026:
case 1027:
case 1028:
case 1029:
case 1030:
case 1031:
case 1032:
case 1033:
case 1034:
case 1035:
case 1036:
case 1037:
case 1038:
case 1039:
case 1040:
case 1041:
case 1042:
case 1043:
case 1044:
case 1045:
case 1046:
case 1047:
case 1048:
case 1049:
case 1050:
case 1051:
case 1052:
case 1053:
case 1054:
case 1055:
case 1056:
case 1057:
case 1058:
case 1059:
case 1060:
case 1061:
case 1062:
case 1063:
case 1064:
case 1065:
case 1066:
case 1067:
case 1068:
case 1069:
case 1070:
case 1071:
case 1072:
case 1073:
case 1074:
case 1075:
case 1076:
case 1077:
case 1078:
case 1079:
case 1080:
case 1081:
case 1082:
case 1083:
case 1084:
case 1085:
case 1086:
case 1087:
case 1088:
case 1089:
case 1090:
case 1091:
case 1092:
case 1093:
case 1094:
case 1095:
case 1096:
case 1097:
case 1098:
case 1099:
case 1100:
if(gSlgFlag->f0==7) return 45;
if(gSlgFlag->f0==6) {
switch(arg0) {
case 1000: return 33;
case 1001: return 34;
case 1002: return 35;
case 1011: return 36;
case 1004: return 37;
case 1005: return 38;
case 1006: return 39;
case 1007: return 40;
case 1009: return 41;
case 1010: return 42;
case 1013: return 44;
case 1008:
case 1012: return 43;
} } else { switch(arg0) {
case 1000: return 25;
case 1001: return 26;
case 1002: return 27;
case 1003: return 28;
case 1004: return 29;
case 1005: return 30;
case 1006: return 31;
case 1008: return 43;
} } break;
case 2000:
case 2001:
case 2002:
case 2003:
case 2004:
case 2005:
case 2006:
case 2007:
case 2008:
case 2009:
case 2010:
return arg0-1954;
case 3000:
case 3001:
case 3002:
case 3003:
case 3004:
case 3005:
switch(arg0) {
case 3000: result=57; if(gSlgFlag->f4B0==0) result=56; return result;
case 3001: return 58;
case 3002: return 59;
case 3003: return 60;
case 3004: return 61;
} break;
case 4000:
case 4001:
case 4002:
case 4003:
case 4004:
case 4005:
case 4006:
case 4007:
case 4008:
case 4009:
case 4010:
case 4011:
case 4012:
case 4013:
case 4014:
case 4015:
case 4016:
case 4017:
case 4018:
case 4019:
case 4020:
case 4021:
case 4022:
case 4023:
return arg0-3938;
case 5000:
case 5001:
case 5002:
case 5003:
case 5004:
case 5005:
case 5006:
case 5007:
case 5008:
return arg0-4916;
case 6000:
case 6001:
case 6002:
case 6003:
return arg0-5908;
case 7000:
case 7001:
case 7002:
case 7003:
case 7004:
case 7005:
case 7006:
case 7007:
case 7008:
case 7009:
case 7010:
case 7011:
case 7012:
case 7013:
case 7014:
case 7015:
return arg0-6905;
case 8000:
case 8001:
return arg0-7890;
} break;
case 4: return arg0-9890;
case 5: return arg0-19865;
case 6: return arg0-29796;
case 7: return arg0-49796;
}
return 0;
}

#ifdef TARGET_PC
void * fn_801CC49C(void *arg0, s32 *arg1) { /* PC: callers read r3 */
#else
void fn_801CC49C(void *arg0, s32 *arg1) {
#endif
    M2C_UNK fn_801CC50C(void **, s32, s32 *);
    s32 buf[8];
    s32 *p;

    buf[0] = 0;
    buf[1] = 0;
    buf[2] = -1;
    buf[3] = 8;
    buf[4] = -1;
    buf[5] = 0;
    buf[6] = -1;
    buf[7] = 4;
    p = arg1 != NULL ? arg1 : buf;
    p[2] = 0;
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)fn_801CC50C(PC_CAST(void **) arg0, 7, p); /* PC: the PPC returned its r3 */
#else
    fn_801CC50C(PC_CAST(void **) arg0, 7, p);
#endif
}

M2C_UNK fn_801CC50C(void **arg0, s32 arg1, s32 *arg2) {
s32 SlgGetCharCategory(s32);
s32 fn_801CC724(s32);
void IzMemSet(void *, s32, s32);
extern T_lbl_8056FFBC *gSlgWork;
u32 total;
T_fn_801CC50C_a **src; void **dst;
u32 count, i;
T_lbl_8056FFBC *mgr;
T_fn_801CC50C_b *b; T_fn_801CC50C_a *a;
u32 k, j;
if (!arg0 || !arg1) return 0;
mgr=gSlgWork;
count=0;
total=mgr->f3B4;
IzMemSet(arg0,0,arg1*4);
src=(T_fn_801CC50C_a **)&mgr->f228;
dst=arg0;
for(i=0;i<total;src++,i++){
a=*src;
if(a->fAC&arg2[0]) continue;
if(arg2[1]==a->f94) continue;
if(arg2[2]!=-1 && arg2[2]!=SlgGetCharCategory(a->f94)) continue;
if(arg2[3]!=8 && arg2[3]!=fn_801CC724((*src)->f94)) continue;
if(arg2[4]!=-1 && (u32)arg2[4]!=(*src)->f454) continue;
a=*src;
if(arg2[6]!=a->f4A4) continue;
if(arg2[7]!=4 && arg2[7]!=a->f48) continue;
count++;
*dst++=a;
if(count>=(u32)arg1) break;
}
if(arg2[5]) {
for(k=0;k<count;k++) {
for(j=k+1;j<count;j++) {
b=PC_CAST(T_fn_801CC50C_b *) arg0[j]; a=PC_CAST(T_fn_801CC50C_a *) arg0[k];
if(a->f94>b->f94) {
arg0[k]=b; arg0[j]=a;
}
}
}
}
return count;
}

s32 fn_801CC6C0(s32 arg0) {
#ifdef TARGET_PC
    s32 SlgGetCharCategory(s32);
    if (SlgGetCharCategory(arg0) != 3) {
#else
    s32 SlgGetCharCategory();
    if (SlgGetCharCategory() != 3) {
#endif
        return 0;
    }
    return (arg0 % 1000) == 0;
}

s32 fn_801CC724(s32 arg0) {
    switch (arg0) {
    case 1000: case 1001: case 1002: case 1003: case 1004: case 1005: case 1006: case 1007: case 1008: case 1009:
    case 1010: case 1011: case 1012: case 1013: case 1014: case 1015: case 1016: case 1017: case 1018: case 1019:
    case 1020: case 1021: case 1022: case 1023: case 1024: case 1025: case 1026: case 1027: case 1028: case 1029:
    case 1030: case 1031: case 1032: case 1033: case 1034: case 1035: case 1036: case 1037: case 1038: case 1039:
    case 1040: case 1041: case 1042: case 1043: case 1044: case 1045: case 1046: case 1047: case 1048: case 1049:
    case 1050: case 1051: case 1052: case 1053: case 1054: case 1055: case 1056: case 1057: case 1058: case 1059:
    case 1060: case 1061: case 1062: case 1063: case 1064: case 1065: case 1066: case 1067: case 1068: case 1069:
    case 1070: case 1071: case 1072: case 1073: case 1074: case 1075: case 1076: case 1077: case 1078: case 1079:
    case 1080: case 1081: case 1082: case 1083: case 1084: case 1085: case 1086: case 1087: case 1088: case 1089:
    case 1090: case 1091: case 1092: case 1093: case 1094: case 1095: case 1096: case 1097: case 1098: case 1099:
    case 1100:
        return 0;
    case 2000: case 2001: case 2002: case 2003: case 2004: case 2005: case 2006: case 2007: case 2008: case 2009:
        return 1;
    case 3000: case 3001: case 3002: case 3003: case 3004:
        return 2;
    case 4000: case 4001: case 4002: case 4003: case 4004: case 4005: case 4006: case 4007: case 4008: case 4009:
    case 4010: case 4011: case 4012: case 4013: case 4014: case 4015: case 4016: case 4017: case 4018: case 4019:
    case 4020: case 4021: case 4022:
        return 3;
    case 5000: case 5001: case 5002: case 5003: case 5004: case 5005: case 5006: case 5007:
        return 4;
    case 6000: case 6001: case 6002:
        return 5;
    case 7000: case 7001: case 7002: case 7003: case 7004: case 7005: case 7006: case 7007: case 7008: case 7009:
    case 7010: case 7011: case 7012: case 7013: case 7014:
        return 6;
    case 8000:
        return 7;
    default:
        return 8;
    }
}

s32 fn_801CC804(s32 arg0) {
s32 var_r4;
s32 var_r5;
s32 var_r6;
u32 temp_r7;
var_r4=1;var_r5=1;
if((u32)(arg0-0xBB8)>1U) {
temp_r7=arg0-0x2713;var_r6=0;
if(temp_r7<=0xEU) { u32 bit=1U<<temp_r7; if ((bit & 0x4009)!=0) ++var_r6; }
if(var_r6==0) var_r5=0;
}
if(var_r5==0 && (u32)(arg0-0x4E40)>7U) var_r4=0;
return var_r4;
}

s32 fn_801CC868(s32 arg0, s32 arg1) {
    s32 SlgGetCharCategory(s32);

    if (arg0 == 0) {
        return 0;
    }
    switch (SlgGetCharCategory(arg1)) {
    case 0:
    case 8:
    case 11:
        return 2;
    case 1:
    case 2:
    case 4:
    case 10:
        return 1;
    default:
        return 0;
    }
}

void SlgFile_Kill(SlgFile *arg0);
s32 SlgFile_CanDelete(SlgFile *arg0);
void SlgFile_Phase2Pre(SlgFile *arg0);
void *SlgFile_dtor(void *arg0, s32 arg1);
M2C_UNK SlgHsl_dtor(IzBase *arg0, s32 arg1);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_Slot30();
extern unsigned char lbl_803C4AB0[];
extern unsigned char lbl_803C4AC8[];
extern unsigned char lbl_803C4AD8[];
extern unsigned char lbl_803C4AF0[];
extern const char lbl_80573900[];
extern const char lbl_80573904[];
extern const char lbl_80573908[];
extern const char lbl_8057390C[];
extern const char lbl_80573910[];
extern const char lbl_80573914[];
extern const char lbl_80573918[];
extern const char lbl_8057391C[];
extern void *SlgFile_vtbl[14];  /* 0x80407188 size 0x38 */
extern void *SlgArmsFileNames[6];  /* 0x804071C0 size 0x18 */
extern const char *SlgCharPathNames[8];  /* 0x804071D8 size 0x20 */
extern void *SlgHsl_vtbl[4];  /* 0x804071F8 size 0x10 */

void * SlgFile_ctor(SlgFile *arg0, void *arg1, const char *arg2, s32 arg3);

void SlgFile_Read(SlgFile *arg0, s32 arg1, s32 arg2);

void * SlgFile_dtor(void *arg0, s32 arg1);

s32 fn_801CCFB4(void *arg0, u32 arg1);

char * SlgMakeStageDir(s32 arg0);

char * SlgMakeStageEventDir(u32 arg0);

char * SlgMakeBs1Path(s32 arg0);

char * SlgMakeMapPath(s32 arg0, s32 arg1, s32 arg2);

char * SlgMakeGardenPath(s32 arg0, s32 arg1, s32 arg2);

s32 SlgMakeUnitResPath(Arg801CD344 arg0, s32 arg1);

char * SlgMakeArmsPath(s32 arg0);

char * SlgMakeSmallNcPath(s32 arg0, s32 arg1);

char * SlgMakeAbcomAdxPath(s32 arg0);

s32 SlgGetSabhelpAdxPath(void);

char * SlgMakeUnitStaticPath(s32 arg0, s32 arg1);

void * SlgHsl_ctor(SlgHsl *arg0);

M2C_UNK SlgHsl_dtor(IzBase *arg0, s32 arg1);

M2C_UNK SlgHsl_NextValue(void *arg0);

u64 SlgHsl_NextEntry(void *arg0, const void *arg1);

u64 SlgHsl_NextEntry(void *arg0, const void *arg1);

s32 SlgHsl_FindSymbol(void *arg0, s32 arg1, const char *arg2);

s32 SlgHsl_GetInt(void *arg0);

f32 SlgHsl_GetFloat(void *arg0);

void SlgHsl_GetVec4(void *arg0, f32 *arg1);

void SlgMtxMakeFromAxes(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);

M2C_UNK IzHslNode_Init(void *);

#pragma push
#pragma explicit_zero_data on
const f32 lbl_805738B8 = 0.5f;  /* 0x805738B8 */
__declspec(section ".sdata2") f32 lbl_805738BC = 0.0f;  /* 0x805738BC */
__declspec(section ".sdata2") f32 lbl_805738C0 = 1.0f;  /* 0x805738C0 */
__declspec(section ".sdata2") f32 lbl_805738C4 = 10430.3779f;  /* 0x805738C4 */
__declspec(section ".sdata2") f32 lbl_805738C8 = -1.0f;  /* 0x805738C8 */
__declspec(section ".sdata2") f32 lbl_805738CC = 10000.0f;  /* 0x805738CC */
__declspec(section ".sdata2") f32 lbl_805738D0 = -10000.0f;  /* 0x805738D0 */
__declspec(section ".sdata2") f32 lbl_805738D4 = 0.00100000005f;  /* 0x805738D4 */
__declspec(section ".sdata2") f32 lbl_805738D8 = 0.850000024f;  /* 0x805738D8 */
__declspec(section ".sdata2") f32 lbl_805738DC = 2.0f;  /* 0x805738DC */
__declspec(section ".sdata2") f32 lbl_805738E0 = 50.0f;  /* 0x805738E0 */
__declspec(section ".sdata2") f32 lbl_805738E4 = -1000.0f;  /* 0x805738E4 */
__declspec(section ".sdata2") f32 lbl_805738E8 = 1000.0f;  /* 0x805738E8 (+4 pad) */
#pragma pop

const u32 lbl_803C4918[4] = {
    0, 0, 0, 0
};  /* 0x803C4918 size 0x10 */  /* no declaration in owner */
const struct Quat lbl_803C4928 = { { 0, 1065353216, 0, 0 } };
const u32 lbl_803C4938[4] = {
    0, 0, 0x3F800000, 0
};  /* 0x803C4938 size 0x10 */  /* no declaration in owner */
const u32 lbl_803C4948[4] = {
    0, 0, 0, 0
};  /* 0x803C4948 size 0x10 */  /* no declaration in owner */
const u32 lbl_803C4958[4] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000
};  /* 0x803C4958 size 0x10 */  /* no declaration in owner */
const u32 lbl_803C4968[4] = {
    0, 0, 0, 0x3F800000
};  /* 0x803C4968 size 0x10 */  /* no declaration in owner */
