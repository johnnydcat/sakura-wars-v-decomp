/* Functions from 0x801C61A4 to 0x801C8D28, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GameState.h"
#include "cls/SlgUnitTn2Thinker.h"
#include "cls/SlgUnitChar10023Thinker.h"
#include "cls/SlgUnit.h"
#include "cls/SlgThinkCtrl.h"

extern "C" {
s32 fn_801C113C(void *);
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct S801C6278_f54 {
    u8 p0[0x48];
    s32 f48;
    struct T_fn_801C8958_cell *f4C; /* cells of the map */
    u8 p50[0x4];
    f32 f54;
    u8 p58[0x1C];
    f32 f74;
    s16 f78;
    s16 f7A;
    s32 f7C;
} S801C6278_f54;
typedef struct Vfn_801C6B74_0 { u8 p0[0x34]; f32 f34; f32 f38; u8 p3C[0x4]; u32 f40; s32 f44; s32 f48; f32 f4C; s32 f50; s32 f54; s32 f58; } Vfn_801C6B74_0;
/* TileSearchC835C: first parameter of SlgThinkCtrl_Release, SlgThinkCtrl_DeletePath */
typedef struct TileSearchC835C {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x10];
    s32 f18;
    u8 p1C[0x2C];
    s32 f48;
    union { struct PartnerVt *actor; struct S801C6278_f4C *f4C; };
    union { s32 unk50; struct S801C6278_f50 *f50; };
    union { struct S801C6278_f54 *map; struct S801C6278_f54 *f54; };
    union { void *path; struct DelObj *f58; };
    u8 p5C[0x4];
    union {
        s32 f60[16]; /* per-command use counters, indexed by command id (cleared by fn_801C65B4) */
        struct {
            s32 f60_0;
            s32 f64;
            s32 f68;
            s32 f6C;
            s32 f70;
            s32 f74;
            s32 f78;
            s32 f7C;
            u8 p80[0x4];
            s32 f84;
            u8 p88[0x18];
        };
    };
    struct T_fn_801C6F0C_found fA0[30]; /* targets */
    u32 f280;
    u32 f284;
    u32 f288;
    u32 f28C;
    u32 f290;
} TileSearchC835C;
/* TileSearchC835C: first parameter of fn_801C6F0C */
/* S801C65B4: first parameter of fn_801C65B4; merged: S801C65F4, S801C6608 */
#define S801C65B4_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    u8 p4C[0x14]; \
    s32 f60[16];
typedef struct S801C65B4 { S801C65B4_MEMBERS } S801C65B4;
/* S801C7A68: first parameter of fn_801C7A68; merged: S801C7B98 */
#define S801C7A68_MEMBERS \
    u8 p0[0xA0]; \
    struct T_fn_801C6F0C_found fA0[30]; \
    u32 f280;
typedef struct S801C7A68 { S801C7A68_MEMBERS } S801C7A68;
/* S801C7EB0: first parameter of SlgThinkCtrl_CreateThinkNode */
#define S801C7EB0_MEMBERS \
    u8 p0[0x34]; \
    u8 f34[0x18]; \
    void *f4C;
typedef struct S801C7EB0 { S801C7EB0_MEMBERS } S801C7EB0;
#include "cls/S801A67E0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct S801C6278_f50 S801C6278_f50;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj80406E20_f23C Obj80406E20_f23C;
typedef struct T_lbl_8044AF00 T_lbl_8044AF00;
typedef struct S801C6278_f4C S801C6278_f4C;
typedef struct Obj803FEBD8_f4C Obj803FEBD8_f4C;
typedef struct S801C6278_f4C_f23C S801C6278_f4C_f23C;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_lbl_8056FFBC_f50_f140 T_lbl_8056FFBC_f50_f140;
typedef struct T_fn_801C61A4_arg1 T_fn_801C61A4_arg1;
typedef struct T_fn_801C6308_world T_fn_801C6308_world;
typedef struct T_fn_801C6584_arg0 T_fn_801C6584_arg0;
typedef struct T_fn_801C6614_dst T_fn_801C6614_dst;
typedef struct T_fn_801C6614_src T_fn_801C6614_src;
typedef struct T_fn_801C6B74_obj T_fn_801C6B74_obj;
typedef struct T_fn_801C6B74_resource T_fn_801C6B74_resource;
typedef struct T_fn_801C6F0C_o T_fn_801C6F0C_o;
typedef struct T_fn_801C8110_arg0 T_fn_801C8110_arg0;
typedef struct T_fn_801C8110_arg0_f4C T_fn_801C8110_arg0_f4C;
typedef struct T_fn_801C8284_arg0 T_fn_801C8284_arg0;
typedef struct T_fn_801C8284_arg0_f4C T_fn_801C8284_arg0_f4C;
typedef struct T_fn_801C835C_actor T_fn_801C835C_actor;
typedef struct T_fn_801C8958_cell T_fn_801C8958_cell;
typedef struct T_fn_801C6614_dst_f0 T_fn_801C6614_dst_f0;
typedef struct T_fn_801C6F0C_found_f0 T_fn_801C6F0C_found_f0;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    void *f80;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define S801C6278_f50_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct S801C6278_f50 { S801C6278_f50_MEMBERS };
typedef struct T_fn_801C6614_dst { union { u32 f0; void *f0_1; }; f32 f4; s32 f8; s32 fC; } T_fn_801C6614_dst; /* a candidate row: id, distance, score, kind */
#define T_fn_801C6614_src_MEMBERS \
    u32 f0; \
    u8 p4[0x40]; \
    f32 f44; \
    u8 p48[0xC];
struct T_fn_801C6614_src { T_fn_801C6614_src_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x50]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0x14]; \
    struct T_lbl_8056FFBC_f68 *f68; \
    u8 p6C[0x2C]; \
    u8 f98[0x18C]; \
    u32 f224; \
    u8 f228[0x18C]; \
    u32 f3B4; \
    u8 p3B8[0x990]; \
    u32 fD48; \
    u8 pD4C[0x18C]; \
    struct T_fn_801C6614_src fED8[1]; /* fD48 rows */
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj80406E20_f23C_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C; \
    u8 p40[0x1C]; \
    u32 f5C;
struct Obj80406E20_f23C { Obj80406E20_f23C_MEMBERS };
#define T_lbl_8044AF00_MEMBERS \
    T_fn_801C6614_dst f0[0x63]; /* f630 rows */ \
    s32 f630; \
    s32 f634;
struct T_lbl_8044AF00 { T_lbl_8044AF00_MEMBERS };
#define S801C6278_f4C_MEMBERS \
    u8 p0[0x60]; \
    u32 f60; \
    u8 p64[0x18]; \
    s16 f7C; \
    s16 f7E; \
    u8 p80[0x1B8]; \
    struct S801A67E0_f238 *f238; \
    struct S801C6278_f4C_f23C *f23C; \
    u8 p240[0x214]; \
    s32 f454; \
    u8 p458[0x14]; \
    void *f46C;
struct S801C6278_f4C { S801C6278_f4C_MEMBERS };
#define Obj803FEBD8_f4C_MEMBERS \
    u8 p0[0x7A]; \
    s16 f7A; \
    u8 p7C[0x40]; \
    f32 fBC; \
    u8 pC0[0x4]; \
    f32 fC4; \
    u8 pC8[0x2DC]; \
    f32 f3A4; \
    u8 p3A8[0x28]; \
    f32 f3D0;
struct Obj803FEBD8_f4C { Obj803FEBD8_f4C_MEMBERS };
#define S801C6278_f4C_f23C_MEMBERS \
    u8 p0[0x1C]; \
    u8 *f1C; \
    u8 p20[0x8]; \
    s32 f28;
struct S801C6278_f4C_f23C { S801C6278_f4C_f23C_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0xBC]; \
    u8 fBC[0x2E8]; \
    f32 f3A4; \
    u8 p3A8[0xC]; \
    s32 f3B4; \
    u8 p3B8[0xA4]; \
    s32 f45C;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x20]; \
    struct StageRow801C61A4 *f20; \
    u8 p24[0x11C]; \
    struct T_lbl_8056FFBC_f50_f140 *f140; \
    u8 p144[0xDC]; \
    struct StageRate801C61A4 f220[1]; /* 16-byte rows, indexed by fn_801C0B18 (count not known here) */
struct StageRate801C61A4 { s16 f0; s16 f2; u8 p4[0xC]; };
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
struct StageRow801C61A4 { /* a 0x17C-byte row of the stage table gSlgWork->f50->f20 */
    s32 f0;
    u8 p4[0xCC];
    u8 fD0[0x70];
    struct T_lbl_8056FFBC_f50_f140 *f140;
    u8 p144[0x38];
};

#define T_lbl_8056FFBC_f50_f140_MEMBERS \
    u8 p0[0xE0]; \
    f32 fE0;
struct T_lbl_8056FFBC_f50_f140 { T_lbl_8056FFBC_f50_f140_MEMBERS };
#define T_fn_801C61A4_arg1_MEMBERS \
    u8 p0[0x34]; \
    void *f34; /* the SlgMsgNode base (its vtable) */ \
    u8 p38[0x204]; \
    s32 f23C;
struct T_fn_801C61A4_arg1 { T_fn_801C61A4_arg1_MEMBERS };
#define T_fn_801C6308_world_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
struct T_fn_801C6308_world { T_fn_801C6308_world_MEMBERS };
#define T_fn_801C6584_arg0_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    u8 p4C[0x4]; \
    s32 f50;
struct T_fn_801C6584_arg0 { T_fn_801C6584_arg0_MEMBERS };
#define T_fn_801C6B74_obj_MEMBERS \
    u8 p0[0x6C]; \
    s16 f6C; \
    s16 f6E; \
    u8 p70[0x24]; \
    s32 f94; \
    u8 p98[0x14]; \
    u32 fAC; \
    u8 pB0[0x194]; \
    u8 f244[0xC]; \
    u8 p250[0x204]; \
    s32 f454;
struct T_fn_801C6B74_obj { T_fn_801C6B74_obj_MEMBERS };
#define T_fn_801C6B74_resource_MEMBERS \
    u8 p0[0x14]; \
    u8 f14[0x1C]; \
    u32 f30;
struct T_fn_801C6B74_resource { T_fn_801C6B74_resource_MEMBERS };
#define T_fn_801C6F0C_o_MEMBERS \
    u8 p0[0x38]; \
    s32 f38; \
    s32 f3C; \
    u8 p40[0x14]; \
    s32 f54;
struct T_fn_801C6F0C_o { T_fn_801C6F0C_o_MEMBERS };
#define T_fn_801C8110_arg0_MEMBERS \
    u8 p0[0x4C]; \
    struct SelectVt * f4C; \
    u8 p50[0x4]; \
    s32 f54; \
    u8 p58[0x8]; \
    s32 f60[16];
struct T_fn_801C8110_arg0 { T_fn_801C8110_arg0_MEMBERS };
#define T_fn_801C8110_arg0_f4C_MEMBERS \
    u8 p0[0x54]; \
    s32 f54; \
    u8 p58[0x8]; \
    u32 f60;
struct T_fn_801C8110_arg0_f4C { T_fn_801C8110_arg0_f4C_MEMBERS };
#define T_fn_801C8284_arg0_MEMBERS \
    u8 p0[0x4C]; \
    struct T_fn_801C8284_arg0_f4C *f4C;
struct T_fn_801C8284_arg0 { T_fn_801C8284_arg0_MEMBERS };
#define T_fn_801C8284_arg0_f4C_MEMBERS \
    u8 p0[0x7E]; \
    s16 f7E;
struct T_fn_801C8284_arg0_f4C { T_fn_801C8284_arg0_f4C_MEMBERS };
#define T_fn_801C835C_actor_MEMBERS \
    u8 p0[0x3A4]; \
    f32 f3A4;
struct T_fn_801C835C_actor { T_fn_801C835C_actor_MEMBERS };
#define T_fn_801C8958_cell_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x6]; \
    s16 fE;
struct T_fn_801C8958_cell { T_fn_801C8958_cell_MEMBERS };
#define T_fn_801C6614_dst_f0_MEMBERS \
    u8 p0[0x298]; \
    f32 f298; \
    f32 f29C; \
    u8 p2A0[0x1B4]; \
    u32 f454;
struct T_fn_801C6614_dst_f0 { T_fn_801C6614_dst_f0_MEMBERS };
#define T_fn_801C6F0C_found_f0_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x204]; \
    f32 f298; \
    f32 f29C; \
    f32 f2A0; \
    f32 f2A4; \
    f32 f2A8;
struct T_fn_801C6F0C_found_f0 { T_fn_801C6F0C_found_f0_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

typedef void Ret801C8D28;

static inline u32 CellFlags801C8958(const T_fn_801C8958_cell *p) { return p->f4; }

#include "ActorSpawnVt.h"
typedef struct Str803C48B8 { char s0[0x37]; char s37[0x29]; } Str803C48B8; /* SlgThinkCtrlStrings: string pool, one object */

M2C_UNK IzMemCopy(s32, s32, s32);

void *GnkNew(s32);

extern T_lbl_8056FFBC *gSlgWork;

extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FF88 *gSlgMain;

s32 fn_801C128C(void *);

f32 IzItoF(s32);

static inline BOOL Actor_IsZero(PartnerVt *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

static inline void Vec4Copy_Set(Vec4Copy *v, f32 x, f32 y, f32 z, f32 w) {
v->x=x; v->y=y; v->z=z; v->w=w;
}

M2C_UNK IzTask_Phase1Pre();

typedef struct ReqB {
    s32 a, b, c, d, e, f, g, h;
    f32 i;
} ReqB;

s32 fn_801BFF68(void *, s32);

void IzMemSet(void *, s32, s32);

struct V4 {
    f32 x, y, z, w;
};

Ret801C8D28 SlgUnit_UpdateTransform(void *);

s32 fn_801C0B18(const void *);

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

struct SelectVt {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_SelectVt; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_SelectVt, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_SelectVt, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_SelectVt, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_SelectVt, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_SelectVt, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_SelectVt, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_SelectVt, 0x20, void (*)(void *))((void *)this); }
    void v07() { return SWV_VFN(swv_vt_SelectVt, 0x24, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_SelectVt, 0x28, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_SelectVt, 0x2C, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_SelectVt, 0x30, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_SelectVt, 0x34, void (*)(void *))((void *)this); }
    void v12() { return SWV_VFN(swv_vt_SelectVt, 0x38, void (*)(void *))((void *)this); }
    void v13() { return SWV_VFN(swv_vt_SelectVt, 0x3C, void (*)(void *))((void *)this); }
    void v14() { return SWV_VFN(swv_vt_SelectVt, 0x40, void (*)(void *))((void *)this); }
    void v15() { return SWV_VFN(swv_vt_SelectVt, 0x44, void (*)(void *))((void *)this); }
    void v16() { return SWV_VFN(swv_vt_SelectVt, 0x48, void (*)(void *))((void *)this); }
    s32 v17() { return SWV_VFN(swv_vt_SelectVt, 0x4C, s32 (*)(void *))((void *)this); }
    void v18(s32 a0) { return SWV_VFN(swv_vt_SelectVt, 0x50, void (*)(void *, s32))((void *)this, a0); }
    void v19() { return SWV_VFN(swv_vt_SelectVt, 0x54, void (*)(void *))((void *)this); }
    s32 v20() { return SWV_VFN(swv_vt_SelectVt, 0x58, s32 (*)(void *))((void *)this); }
    s32 v21() { return SWV_VFN(swv_vt_SelectVt, 0x5C, s32 (*)(void *))((void *)this); }
    void v22() { return SWV_VFN(swv_vt_SelectVt, 0x60, void (*)(void *))((void *)this); }
    void v23() { return SWV_VFN(swv_vt_SelectVt, 0x64, void (*)(void *))((void *)this); }
    s32 v24() { return SWV_VFN(swv_vt_SelectVt, 0x68, s32 (*)(void *))((void *)this); }
    s32 v25() { return SWV_VFN(swv_vt_SelectVt, 0x6C, s32 (*)(void *))((void *)this); }
    void v26() { return SWV_VFN(swv_vt_SelectVt, 0x70, void (*)(void *))((void *)this); }
    s32 v27() { return SWV_VFN(swv_vt_SelectVt, 0x74, s32 (*)(void *))((void *)this); }
    s32 v28() { return SWV_VFN(swv_vt_SelectVt, 0x78, s32 (*)(void *))((void *)this); }
    s32 v29() { return SWV_VFN(swv_vt_SelectVt, 0x7C, s32 (*)(void *))((void *)this); }
    s32 v30(s32 a0, s32 a1) { return SWV_VFN(swv_vt_SelectVt, 0x80, s32 (*)(void *, s32, s32))((void *)this, a0, a1); }
    s32 v31() { return SWV_VFN(swv_vt_SelectVt, 0x84, s32 (*)(void *))((void *)this); }
    s32 v32(s32 a0, s32 a1) { return SWV_VFN(swv_vt_SelectVt, 0x88, s32 (*)(void *, s32, s32))((void *)this, a0, a1); }
    s32 v33(s32 a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_SelectVt, 0x8C, s32 (*)(void *, s32, s32, s32))((void *)this, a0, a1, a2); }
    void v34() { return SWV_VFN(swv_vt_SelectVt, 0x90, void (*)(void *))((void *)this); }
    void v35() { return SWV_VFN(swv_vt_SelectVt, 0x94, void (*)(void *))((void *)this); }
    void v36() { return SWV_VFN(swv_vt_SelectVt, 0x98, void (*)(void *))((void *)this); }
    void v37() { return SWV_VFN(swv_vt_SelectVt, 0x9C, void (*)(void *))((void *)this); }
    void v38() { return SWV_VFN(swv_vt_SelectVt, 0xA0, void (*)(void *))((void *)this); }
    void v39() { return SWV_VFN(swv_vt_SelectVt, 0xA4, void (*)(void *))((void *)this); }
    void v40() { return SWV_VFN(swv_vt_SelectVt, 0xA8, void (*)(void *))((void *)this); }
    void v41() { return SWV_VFN(swv_vt_SelectVt, 0xAC, void (*)(void *))((void *)this); }
    void v42() { return SWV_VFN(swv_vt_SelectVt, 0xB0, void (*)(void *))((void *)this); }
    s32 v43(void *a0) { return SWV_VFN(swv_vt_SelectVt, 0xB4, s32 (*)(void *, void *))((void *)this, a0); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual s32 v17();
    virtual void v18(s32 arg);
    virtual void v19(); virtual s32 v20(); virtual s32 v21();
    virtual void v22();
    virtual void v23(); virtual s32 v24(); virtual s32 v25(); virtual void v26();
    virtual s32 v27(); virtual s32 v28(); virtual s32 v29(); virtual s32 v30(s32 arg0, s32 arg1);
    virtual s32 v31(); virtual s32 v32(s32 arg0, s32 arg1);
    virtual s32 v33(s32 arg0, s32 arg1, s32 arg2);
virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
virtual void v42(); virtual s32 v43(void *);
#endif
    u8 p14[0x40];
    s32 f54;
    u8 p58[0x8];
    u32 f60;
};

struct PartnerVt {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_PartnerVt; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_PartnerVt, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_PartnerVt, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_PartnerVt, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_PartnerVt, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_PartnerVt, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_PartnerVt, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_PartnerVt, 0x20, void (*)(void *))((void *)this); }
    void v07() { return SWV_VFN(swv_vt_PartnerVt, 0x24, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_PartnerVt, 0x28, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_PartnerVt, 0x2C, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_PartnerVt, 0x30, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_PartnerVt, 0x34, void (*)(void *))((void *)this); }
    void v12() { return SWV_VFN(swv_vt_PartnerVt, 0x38, void (*)(void *))((void *)this); }
    void v13() { return SWV_VFN(swv_vt_PartnerVt, 0x3C, void (*)(void *))((void *)this); }
    void v14() { return SWV_VFN(swv_vt_PartnerVt, 0x40, void (*)(void *))((void *)this); }
    void v15() { return SWV_VFN(swv_vt_PartnerVt, 0x44, void (*)(void *))((void *)this); }
    void v16() { return SWV_VFN(swv_vt_PartnerVt, 0x48, void (*)(void *))((void *)this); }
    void v17() { return SWV_VFN(swv_vt_PartnerVt, 0x4C, void (*)(void *))((void *)this); }
    void v18() { return SWV_VFN(swv_vt_PartnerVt, 0x50, void (*)(void *))((void *)this); }
    void v19() { return SWV_VFN(swv_vt_PartnerVt, 0x54, void (*)(void *))((void *)this); }
    void v20() { return SWV_VFN(swv_vt_PartnerVt, 0x58, void (*)(void *))((void *)this); }
    void v21() { return SWV_VFN(swv_vt_PartnerVt, 0x5C, void (*)(void *))((void *)this); }
    void v22() { return SWV_VFN(swv_vt_PartnerVt, 0x60, void (*)(void *))((void *)this); }
    void v23() { return SWV_VFN(swv_vt_PartnerVt, 0x64, void (*)(void *))((void *)this); }
    void v24() { return SWV_VFN(swv_vt_PartnerVt, 0x68, void (*)(void *))((void *)this); }
    void v25() { return SWV_VFN(swv_vt_PartnerVt, 0x6C, void (*)(void *))((void *)this); }
    s32 CanPair(void *a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_PartnerVt, 0x70, s32 (*)(void *, void *, s32, s32))((void *)this, a0, a1, a2); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual s32 CanPair(void *other, s32 a, s32 b);
#endif
};

s32 IzFtoI(f32);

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

M2C_UNK GnkPrintf(const char *, ...);

struct Vt10Obj {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_Vt10Obj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_Vt10Obj, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_Vt10Obj, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_Vt10Obj, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_Vt10Obj, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_Vt10Obj, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_Vt10Obj, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_Vt10Obj, 0x20, void (*)(void *))((void *)this); }
    void v07() { return SWV_VFN(swv_vt_Vt10Obj, 0x24, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_Vt10Obj, 0x28, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_Vt10Obj, 0x2C, void (*)(void *))((void *)this); }
    void v0A() { return SWV_VFN(swv_vt_Vt10Obj, 0x30, void (*)(void *))((void *)this); }
    void v0B() { return SWV_VFN(swv_vt_Vt10Obj, 0x34, void (*)(void *))((void *)this); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
#endif
};

struct VtActionSelector : Vt10Obj {
#ifdef TARGET_PC
    void v0C() { return SWV_VFN(swv_vt_Vt10Obj, 0x38, void (*)(void *))((void *)this); }
    void v0D() { return SWV_VFN(swv_vt_Vt10Obj, 0x3C, void (*)(void *))((void *)this); }
    void v0E() { return SWV_VFN(swv_vt_Vt10Obj, 0x40, void (*)(void *))((void *)this); }
    void v0F() { return SWV_VFN(swv_vt_Vt10Obj, 0x44, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_Vt10Obj, 0x48, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_Vt10Obj, 0x4C, void (*)(void *))((void *)this); }
    s32 CanSelect(s32 a0) { return SWV_VFN(swv_vt_Vt10Obj, 0x50, s32 (*)(void *, s32))((void *)this, a0); }
    u32 SelectCost(s32 a0) { return SWV_VFN(swv_vt_Vt10Obj, 0x54, u32 (*)(void *, s32))((void *)this, a0); }
    s32 SelectScore(u32 a0, s32 a1) { return SWV_VFN(swv_vt_Vt10Obj, 0x58, s32 (*)(void *, u32, s32))((void *)this, a0, a1); }
#else
    virtual void v0C(); virtual void v0D(); virtual void v0E();
    virtual void v0F(); virtual void v10(); virtual void v11();
    virtual s32 CanSelect(s32);
    virtual u32 SelectCost(s32);
    virtual s32 SelectScore(u32, s32);
#endif
};

s32 SlgMapSys_GetFieldCollision(void *arg0, s32 arg1);

M2C_UNK SlgMsgNode_ctor(s32 arg0, s32 arg1);

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

u8 SlgFlag_Get(u32 arg0);

extern const char SlgSoundStrings[];

f32 IzFRand(f32);

void fn_801C06D0(ActorVt *arg0, s32 arg1);

s32 fn_801C0BD0(void *arg0);

s32 fn_801C113C(void *);

f32 fn_801C1BFC(void *arg0);

u32 fn_801C1CD4(void *arg0, void *arg1);

s32 IzCollCapsuleCapsule(void *,void *);

extern void *SlgThinkCtrl_vtbl[24];

void *SlgThinkCtrl_ctor(SlgThinkCtrl *arg0,T_fn_801C61A4_arg1 *arg1) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_ctor(s32, s32);
    void IzMemSet(void *, s32, s32);
    void *GnkNew(s32);
    void *SlgThinkManager_ctor(void *, s32);
    
    void *obj;
    s32 base;

    GnkTask_ctor2(arg0, (s32)arg1);
    base = (s32)arg1;
    if (arg1 != 0) {
        base = (s32)&arg1->f34;
    }
    SlgMsgNode_ctor((s32)&arg0->f34_node, base);
    arg0->f10 = SlgThinkCtrl_vtbl;
    arg0->f34 = &SlgThinkCtrl_vtbl[14];
    arg0->f4C = (s32)arg1;
    arg0->f48 = 0;
    arg0->f50 = 0;
    arg0->f280 = 0;
    arg0->f54 = 0;
    arg0->f58 = 0;
    arg0->f5C = arg1->f23C;
    IzMemSet(arg0->f284, 0, 0x10);
    obj = GnkNew(0x30);
    if (obj != NULL) {
        obj = SlgThinkManager_ctor(obj, (s32)arg1);
    }
    arg0->f50 = (s32)(obj);
    if (obj != NULL) {
        return arg0;
    }
    arg0->f4 |= 0x40000000;
    return arg0;
}

void SlgThinkCtrl_Kill(TileSearchC835C *arg0) {
    void SlgThinkCtrl_Release(TileSearchC835C *);
    SlgThinkCtrl_Release(arg0);
    arg0->f18 = (s32) (arg0->f18 | 0x80000000);
}

M2C_UNK SlgThinkCtrl_DeletePath(TileSearchC835C *);
void SlgThinkCtrl_Release(TileSearchC835C *arg0) {
    DelObj *child;

    SlgThinkCtrl_DeletePath(arg0);
    child = ((DelObj *)arg0->f50);
    if (child != NULL) {
        SWV_VDELETE(child);
        arg0->f50 = 0;
    }
}

void SlgThinkCtrl_Phase2Pre(TileSearchC835C *arg0) {
void GnkSequenceUnlock(void); void GnkSequenceLock(void);
s32 SlgGrid_StartCalcDist(s32); void SlgGrid_ReleaseCalcDist(s32); s32 SlgGrid_IsCalcDistDone(s32);
void SlgThinkManager_Phase2(void*); void SlgThinkManager_Reset(void*);
s32 SlgMapSys_GetFieldGrid(void*,s32); void fn_801C6F0C(TileSearchC835C *);
extern T_lbl_8056FF88 *gSlgMain;
s32 busy,value; T_fn_801C6308_world *world; T_fn_801C6308_world *world2; void *manager;
switch(arg0->f48) {
case 1:
world=(T_fn_801C6308_world *)gSlgWork; busy=0;
if(world->f4||world->f8) busy=1;
if(!busy) { arg0->f4&=~0x08000000; arg0->f48++; }
break;
case 2:
world2=(T_fn_801C6308_world *)gSlgWork; busy=0;
if(world2->f4||world2->f8) busy=1;
if(busy) break;
arg0->f280=0;
manager=gSlgMain ? gSlgMain->f80:0;
value=SlgMapSys_GetFieldGrid(manager,arg0->f4C->f454);
arg0->f54= (S801C6278_f54 *)(value);
if(value && (arg0->f4C->f60&0x40)) {
GnkSequenceLock(); if(!SlgGrid_StartCalcDist(((s32)arg0->f54))) break;
}
arg0->f48++;
case 3:
value=((s32)arg0->f54);
if(value && (arg0->f4C->f60&0x40)) {
if(!SlgGrid_IsCalcDistDone(value)) break;
SlgGrid_ReleaseCalcDist(((s32)arg0->f54)); GnkSequenceUnlock();
}
SlgThinkManager_Reset(arg0->f50);
arg0->f50->f4&=~0x08000000;
arg0->f48++;
case 4:
fn_801C6F0C(arg0); arg0->f48++;
case 5:
if(!(arg0->f50->f4&0x10000000)) break;
arg0->f48++;
case 6:
arg0->f50->f4|=0x10000000;
arg0->f48++;
case 7:
if(!fn_801C128C(arg0->f4C)) {
SlgThinkManager_Reset(arg0->f50); arg0->f48++; break;
}
SlgThinkManager_Phase2(arg0->f50);
if(arg0->f50->f4&0x08000000) {
if(!(arg0->f4&0x08000000)) {
SlgThinkManager_Reset(arg0->f50);
arg0->f50->f4&=~0x08000000;
if(arg0->f4C->f7C<=0) arg0->f48=4;
else arg0->f48=1;
} else arg0->f48++;
}
break;
}
}

void SlgThinkCtrl_Phase3Pre(T_fn_801C6584_arg0 *arg0) {
    M2C_UNK SlgThinkManager_Phase3(s32);
    if (arg0->f48 != 7) {
        return;
    }
    SlgThinkManager_Phase3(arg0->f50);
}

void SlgThinkCtrl_Phase4Pre(T_fn_801C6584_arg0 *arg0) {
    M2C_UNK SlgThinkManager_Phase4(s32);
    if (arg0->f48 != 7) {
        return;
    }
    SlgThinkManager_Phase4(arg0->f50);
}

void fn_801C65B4(S801C65B4 *arg0) {
    void IzMemSet(void *, s32, s32);

    IzMemSet(arg0->f60, 0, sizeof(arg0->f60));
    arg0->f48 = 1;
}

s32 fn_801C65F4(S801C65B4 *arg0) {
    return (arg0->f48 - 5) == 0;
}

void fn_801C6608(S801C65B4 *arg0) {
    arg0->f48 = 6;
}

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_loop_invariants off

s32 fn_801C6614(SlgUnit *arg0) {
extern T_lbl_8056FFBC *gSlgWork; extern T_lbl_8044AF00 lbl_8044AF00; extern const f32 lbl_80573880;
s32 fn_801C6B74(SlgUnit *); u32 fn_801C1CD4(void*,void*); s32 fn_801C113C(void *);
Ret801C8D28 SlgUnit_UpdateTransform(void*);f32 IzVecDistance(void*,void*);f32 IzItoF(s32);
T_lbl_8044AF00 *base; Obj80406E20_f23C *config; void **list; u32 count; s32 old; void **p;
s32 paired,kind;
f32 margin,radius,range,distance; SelectVt *obj = (SelectVt *)arg0;
config=(Obj80406E20_f23C *)((arg0->f23C));
count=gSlgWork->f3B4;
list=(void**)(gSlgWork->f228);
if(!fn_801C6B74(arg0))return 0;
arg0->fB8|=1;paired=0;
if(config->f3C) {
u32 n=gSlgWork->f3B4; void **scan; u32 i;
scan=(void**)(gSlgWork->f228);
for(i=0;i<n;scan++,i++) {
T_fn_801C6614_dst_f0 *other = (T_fn_801C6614_dst_f0 *)(*scan);
if(((void *)other)!=arg0 && ((u32)arg0->f454)==other->f454 && fn_801C1CD4(arg0,other)){paired=1;break;}
}
}
old=arg0->f3B4;
if(obj->v30(0,0)) {
if(arg0->f3B4!=2)fn_801C06D0((ActorVt*)arg0,2);
lbl_8044AF00.f634=2;kind=0;
} else if(obj->v33(0,0,1)) {
if(arg0->f3B4!=3)fn_801C06D0((ActorVt*)arg0,3);
lbl_8044AF00.f634=3;kind=2;
} else if(obj->v32(0,0)) {
if(arg0->f3B4!=0)fn_801C06D0((ActorVt*)arg0,0);
lbl_8044AF00.f634=0;kind=1;
} else {
if(config->f5C&1)return 1;
return paired!=0;
}
base=&lbl_8044AF00;margin=lbl_80573880;
for(;;) {
if(!(((u32)arg0->f60)&0x40)) {
obj->v42();
u32 n=gSlgWork->fD48;
T_fn_801C6614_src *src = gSlgWork->fED8; T_fn_801C6614_dst *dst = base->f0;u32 i;
base->f630=n;
i=0;
if(n)for(;i<n;i++,src++,dst++) {
dst->f0=src->f0;
dst->f4=src->f44;
dst->fC=kind;
}
} else {
s32 mode;u32 i;T_fn_801C6614_dst_f0 *other;
range=arg0->f3D0*IzItoF(arg0->f78)+arg0->f3A4-margin;
p=list;
base->f630=0;mode=arg0->f3B4;
for(i=0;i<count;p++,i++) {
other=(T_fn_801C6614_dst_f0 *)(*p);
if((mode==2 || fn_801C1CD4(arg0,other)) && obj->v43(other)) {
s32 one;radius=other->f298;
SlgUnit_UpdateTransform(other);SlgUnit_UpdateTransform(arg0);
distance=IzVecDistance(&arg0->f29C,&other->f29C);
one=fn_801C113C(arg0)==1;
if(one || distance-radius<range) {
T_fn_801C6614_dst *dst = &base->f0[base->f630];
dst->f0_1=other;dst->f4=distance;dst->fC=kind;
base->f630++;
}
}
}
}
if(!base->f630) {
if(arg0->f3B4==2 && obj->v33(0,0,1)) {fn_801C06D0((ActorVt*)arg0,3);base->f634=3;continue;}
if(arg0->f3B4!=0 && obj->v32(0,0)) {fn_801C06D0((ActorVt*)arg0,0);base->f634=0;continue;}
}
break;
}
if(old!=arg0->f3B4)fn_801C06D0((ActorVt*)arg0,old);
if(config->f5C&1)return 1;
if(paired)return 1;
return lbl_8044AF00.f630!=0;
}
#pragma pop

#pragma push
#pragma opt_loop_invariants off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_common_subs off
s32 fn_801C6B74(SlgUnit *arg0) {
extern const f32 lbl_80573884;
extern const f32 lbl_80573888;
extern const f32 lbl_8057388C;
s32 GnuCcol_GetShapeAttr(void*,u32);
s32 GnuCcol_GetShapeWorld(void*,ReqB*,u32,void*);
s32 IzCollCapsuleCapsule(void*,void*);
ReqB value;
void **list2;
u32 count2;
struct {void **p;} actors;
struct {Vfn_801C6B74_0 *p;} settings;
struct {s32 v;} required;
u32 count1;
f32 distance, chance;
struct {void **p;} walk;
settings.p=(Vfn_801C6B74_0 *)arg0->f23C;
chance=settings.p->f34;
actors.p=(void**)(gSlgWork->f98);
count1=gSlgWork->f224;
list2=(void**)(gSlgWork->f228);
count2=gSlgWork->f3B4;
distance=lbl_80573884;
if(chance<lbl_80573888 && ((f32(*)(f32))IzFRand)(lbl_80573888)>chance)return 0;
if(settings.p->f38>lbl_8057388C){
 if(distance<lbl_8057388C)distance=fn_801C1BFC(arg0);
 if(distance>settings.p->f38)return 0;
}
if(arg0->fB8&1)return 1;
if(gSlgFlag->f14<=settings.p->f40)return 0;
{
 s32 id=settings.p->f44;
 if(id){
 s32 found=0;
 u32 i;
 for(i=0;count1>i;++i){
 T_fn_801C6B74_obj *obj = (T_fn_801C6B74_obj *)actors.p[i];
 if(id==obj->f94 && obj->f6E!=obj->f6C){found=1;break;}
 }
 if(!found)return 0;
 }
}
{
 s32 id=settings.p->f48;
 if(id){
 s32 found=0;
 u32 i;
 for(i=0;i<count1;i++){
 T_fn_801C6B74_obj *obj = (T_fn_801C6B74_obj *)actors.p[i];
 if(id==obj->f94 && (obj->fAC&1)){found=1;break;}
 }
 if(!found)return 0;
 }
}
if(settings.p->f4C>lbl_8057388C){
 if(distance<lbl_8057388C)distance=fn_801C1BFC(arg0);
 if(distance>settings.p->f4C)return 0;
}
if(settings.p->f50>=0 && !SlgFlag_Get(settings.p->f50))return 0;
{
 required.v=settings.p->f54;
 if(required.v>=0){
 s32 count=0;
 u32 i;
 walk.p=list2;
 for(i=0;i<count2;i++){if(fn_801C1CD4(arg0,*walk.p))count++; walk.p++;}
 if(required.v>count)return 0;
 }
}
{
 s32 kind=settings.p->f58;
 if(kind>0){
 s32 found;
 u32 i;
 u32 mask;
 mask=0x01000000<<(kind-1);
 found=0;
 i=0;
 for(;i<count2;i++){
 s32 id;
 void *param;
 T_fn_801C6B74_obj *obj = (T_fn_801C6B74_obj *)list2[i];
 if(fn_801C1CD4(arg0,obj)){
 void *base;
 T_fn_801C6B74_resource *resource;
 id=obj->f454;
 base=gSlgMain ? gSlgMain->f80:0;
 resource=(T_fn_801C6B74_resource *)SlgMapSys_GetFieldCollision(base,id);
 if(resource){
 T_lbl_8056FFBC_f50 *table =gSlgWork->f50;
 struct StageRow801C61A4 *entry=table ? &table->f20[id]:0;

 u32 j;
 u32 n;
 param=entry ? entry->fD0:0;
 n=resource->f30;
 for(j=0;j<n;j++){
 u32 flags=GnuCcol_GetShapeAttr(resource->f14,j);
 if((flags&mask) && GnuCcol_GetShapeWorld(resource->f14,&value,j,param)){
 SlgUnit_UpdateTransform(obj);
 if(IzCollCapsuleCapsule(obj->f244,&value)){found=1;break;}
 }
 }
 if(found)break;
 }
 }
 }
 if(!found)return 0;
 }
}
return 1;
}

void fn_801C6F0C(TileSearchC835C *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8044AF00 lbl_8044AF00;
    s32 fn_801BFF68(void *, s32);
    void *SlgThinkManager_AddThink(void *, s32);
#ifdef TARGET_PC
    s32 SlgThinkCtrl_SelectTarget(TileSearchC835C *, T_fn_801C6F0C_found_f0 *, s32);
#else
    s32 SlgThinkCtrl_SelectTarget(void *, T_fn_801C6F0C_found_f0 *, s32);
#endif
    s32 SlgThinkCtrl_SelectGoal(TileSearchC835C *, s16, s16);
    void SlgGridMoveList_Smooth(void *);
    s32 fn_801C0B18(const void *);
    s32 IzIRand(s32); VtActionSelector *self = (VtActionSelector *)arg0;
    u32 d1, d2, d3, d4;
    S801C6278_f4C *config;
    struct { s32 v; } mS; struct { u32 v; } lcS; struct { S801C6278_f4C **p; } listS; struct { T_fn_801C6614_dst *p; } tableS; struct { s32 v; } nS; struct { u8 *p; } chS;
    
    T_fn_801C6F0C_found *found;
    void *obj;
    S801C6278_f4C_f23C *res;
    s32 value;

    mS.v = 0; lcS.v = 0; listS.p = 0; tableS.p = 0; nS.v = 0; chS.p = 0;
    {
        s16 unit, limit;
        s32 rem, pad;
        config = arg0->f4C;
        unit = config->f7E;
        limit = config->f7C;
        rem = (s16)(limit % unit);
        pad = (s16)(rem != 0 ? rem : unit);
        value = (s16)((s16)(limit + (unit - pad)) / unit);
    }
    if (value == 0) goto block_131; /* goto ladder: a switch compiles to a different compare sequence */

    res = config->f23C;
    {
        s32 *ids = &res->f28;
        u32 cost, k;
        if (self->CanSelect(1) != 0) {
            cost = self->SelectCost(1); cost = (u32)(s32)cost; /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
            if ((u32)value >= cost) {
                SlgThinkManager_AddThink(arg0->f50, 1);
                value -= cost;
                arg0->f64++;
            }
        }
        for (k = 0; k < 3; k++) {
            u32 id = (u32)ids[k];
            if (id == 0) break;
            if (self->CanSelect((s32)id) != 0) {
                cost = self->SelectCost((s32)id); cost = (u32)(s32)cost; /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
                if ((u32)value >= cost) {
                    SlgThinkManager_AddThink(arg0->f50, (s32)id);
                    value -= cost;
                    arg0->f60[id]++;
                }
            }
        }
        if (self->CanSelect(9) != 0) {
            cost = self->SelectCost(9); cost = (u32)(s32)cost; /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
            if ((u32)value >= cost) {
                SlgThinkManager_AddThink(arg0->f50, 9);
                value -= cost;
                arg0->f84++;
            }
        }
    }

    if (arg0->f54 != 0 && (arg0->f4C->f60 & 0x40)) {
        u32 count;
        count = arg0->f280;
        found = 0;
        if (count != 0 && arg0->f54 != 0 && fn_801BFF68(arg0->f4C, 1) != 0) {
            ((ActorVt*)arg0->f4C)->v49();
            obj = arg0->f4C->f46C;
            if (obj == NULL) obj = arg0->f4C;
            listS.p = (S801C6278_f4C **)(gSlgWork->f228);
            lcS.v = gSlgWork->f3B4;
            for (u32 i = 0; i < lcS.v; i++) {
                if (listS.p[i]->f46C == obj && fn_801BFF68(listS.p[i], 1) != 0) {
                    ((ActorVt*)listS.p[i])->v49();
                }
            }
            for (u32 i = 0; count > i; i++) {
                T_fn_801C6F0C_found *entry = &arg0->fA0[i];
                s32 result = 0;
                {
                s32 type = entry->fC;
                type = type; /* keeps `type` a register variable: gives the target's cmplwi 2 / cmpwi 3 switch */
                switch (type) {
                case 0:
                case 1:
                case 2: {
                    u32 save = 1;
                    if ((d1 = arg0->f284, d1 == ((u32)entry->f0))) save = 0;
                    else if ((d2 = arg0->f288, d2 = (u32)(s32)d2, d2 == ((u32)entry->f0))) save = 0; /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
                    else if ((d3 = arg0->f28C, d3 = (u32)(s32)d3, d3 == ((u32)entry->f0))) save = 0;
                    else if ((d4 = arg0->f290, d4 = (u32)(s32)d4, d4 == ((u32)entry->f0))) save = 0;
                    if (save != 0) result = SlgThinkCtrl_SelectTarget(arg0, entry->f0, (s32)entry->fC);
                    break;
                }
                case 3:
                    result = SlgThinkCtrl_SelectGoal(arg0, entry->f8, entry->fA);
                    break;
                }
                }
                if (result != 0) {
                    SlgGridMoveList_Smooth(arg0->f58);
                    found = entry;
                    break;
                }
            }
            if (fn_801BFF68(arg0->f4C, 1) != 0) {
                ((ActorVt*)arg0->f4C)->v48();
                for (u32 i = 0; i < lcS.v; i++) {
                    if (listS.p[i]->f46C == obj && fn_801BFF68(listS.p[i], 1) != 0) {
                        ((ActorVt*)listS.p[i])->v48();
                    }
                }
            }
        }
        if (found != NULL) {
            if (found->fC == 3) {
                if (self->CanSelect(2) != 0 &&
                    value != 0 && arg0->f54 != 0) {
                    SlgThinkManager_AddThink(arg0->f50, 2);
                    arg0->f68++;
                    return;
                }
            }
            if (found->fC == 0) {
                if (self->CanSelect(6) != 0 &&
                    (u32)value >= self->SelectCost(6)) {
                    T_fn_801C6F0C_o *o = (T_fn_801C6F0C_o *)SlgThinkManager_AddThink(arg0->f50, 6);
                    o->f54 = 2;
                    o->f38 = 1;
                    o->f3C = ((s32)found->f0);
                    arg0->f78++;
                    arg0->f284 = ((s32)found->f0);
                    return;
                }
            }
            if (found->fC == 2) {
                if (self->CanSelect(4) != 0 &&
                    (u32)value >= self->SelectCost(4)) {
                    T_fn_801C6F0C_o *o = (T_fn_801C6F0C_o *)SlgThinkManager_AddThink(arg0->f50, 4);
                    o->f54 = 3;
                    o->f38 = 1;
                    o->f3C = ((s32)found->f0);
                    arg0->f70++;
                    arg0->f28C = ((s32)found->f0);
                    return;
                }
            }
            if (found->fC == 1) {
                if (self->CanSelect(3) != 0) {
                    nS.v = value;
                    if (arg0->f4C->f238->f328 < (u32)value) {
                        nS.v = (s32)arg0->f4C->f238->f328;
                    }
                    {
                        u32 cost = (u32)nS.v * self->SelectCost(3);
                        if (nS.v != 0 && (u32)value >= cost) {
                            T_fn_801C6F0C_o *o = (T_fn_801C6F0C_o *)SlgThinkManager_AddThink(arg0->f50, 3);
                            o->f54 = 0;
                            o->f38 = nS.v;
                            o->f3C = ((s32)found->f0);
                            arg0->f6C++;
                            arg0->f288 = ((s32)found->f0);
                            return;
                        }
                    }
                }
            }
        }
        goto block_123;
    }
    {
        u32 i;
        tableS.p = lbl_8044AF00.f0;
        u32 count = ((u32)lbl_8044AF00.f630);
        for (i = 0; count > i; i++) {
            u32 id;
            u32 c1, c2, c3, c4;
            u32 sel = 0;
            id = tableS.p[i].f0;
            if ((c1 = arg0->f284, c1 = (u32)(s32)c1, c1 == id)) sel = 1; /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
            else if ((c2 = arg0->f288, c2 = (u32)(s32)c2, c2 == id)) sel = 1;
            else if ((c3 = arg0->f28C, c3 = (u32)(s32)c3, c3 == id)) sel = 1;
            else if ((c4 = arg0->f290, c4 = (u32)(s32)c4, c4 == id)) sel = 1;
            if (sel != 0) {
                for (s32 j = i; (u32)j < count - 1; j++) {
                    tableS.p[j].f0 = tableS.p[j + 1].f0;
                    tableS.p[j].f4 = tableS.p[j + 1].f4;
                    tableS.p[j].f8 = tableS.p[j + 1].f8;
                    tableS.p[j].fC = tableS.p[j + 1].fC;
                }
                count--;
            } else {
                tableS.p[i].f8 = self->SelectScore(tableS.p[i].f0, tableS.p[i].fC);
            }
        }
        while (count != 0) {
            u32 bestId;
            s32 bestIndex, bestScore;
            bestScore = 0;
            bestId = 0;
            bestIndex = -1;
            for (u32 i = 0; count > i; i++) {
                if (lbl_8044AF00.f0[i].f8 > bestScore) {
                    bestId = lbl_8044AF00.f0[i].f0;
                    bestIndex = (s32)i;
                    bestScore = lbl_8044AF00.f0[i].f8;
                }
            }
            if (bestIndex < 0) break;
            if (lbl_8044AF00.f634 == 2 &&
                self->CanSelect(6) != 0 &&
                (u32)value >= self->SelectCost(6)) {
                T_fn_801C6F0C_o *o = (T_fn_801C6F0C_o *)SlgThinkManager_AddThink(arg0->f50, 6);
                o->f54 = 2;
                o->f38 = 1;
                o->f3C = (s32)bestId;
                arg0->f284 = (s32)bestId;
                arg0->f78++;
                return;
            }
            if (lbl_8044AF00.f634 == 3 &&
                self->CanSelect(4) != 0 &&
                (u32)value >= self->SelectCost(4)) {
                T_fn_801C6F0C_o *o = (T_fn_801C6F0C_o *)SlgThinkManager_AddThink(arg0->f50, 4);
                o->f54 = 3;
                o->f38 = 1;
                o->f3C = (s32)bestId;
                arg0->f28C = (s32)bestId;
                arg0->f70++;
                return;
            }
            if (self->CanSelect(3) != 0) {
                mS.v = value;
                if (arg0->f4C->f238->f328 < (u32)value) {
                    mS.v = (s32)arg0->f4C->f238->f328;
                }
                {
                    u32 cost = (u32)mS.v * self->SelectCost(3);
                    if (mS.v != 0 && (u32)value >= cost) {
                        T_fn_801C6F0C_o *o = (T_fn_801C6F0C_o *)SlgThinkManager_AddThink(arg0->f50, 3);
                        o->f54 = 0;
                        o->f38 = mS.v;
                        o->f3C = (s32)bestId;
                        arg0->f288 = (s32)bestId;
                        arg0->f6C++;
                        return;
                    }
                }
            }
            for (s32 j = bestIndex; (u32)j < count - 1; j++) {
                lbl_8044AF00.f0[j].f0 = lbl_8044AF00.f0[j + 1].f0;
                lbl_8044AF00.f0[j].f4 = lbl_8044AF00.f0[j + 1].f4;
                lbl_8044AF00.f0[j].f8 = lbl_8044AF00.f0[j + 1].f8;
                lbl_8044AF00.f0[j].fC = lbl_8044AF00.f0[j + 1].fC;
            }
            count--;
        }
    }
block_123:
    {
        chS.p = res->f1C;
        u32 cost;
        if (self->CanSelect(7) != 0) {
            cost = self->SelectCost(7);
            if ((u32)value >= cost && (u32)IzIRand(0x64) < (u32)chS.p[0]) {
                SlgThinkManager_AddThink(arg0->f50, 7);
                value -= cost;
                arg0->f7C++;
            }
        }
        if (self->CanSelect(5) != 0 &&
            (u32)value >= self->SelectCost(5) &&
            (u32)IzIRand(0x64) < (u32)chS.p[1]) {
            SlgThinkManager_AddThink(arg0->f50, 5);
            fn_801C0B18(arg0->f4C);
            arg0->f74++;
        }
    }
block_131:
    SlgThinkManager_AddThink(arg0->f50, 8);
    arg0->f4 |= 0x08000000;
}

#pragma pop

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 fn_801C7A68(S801C7A68 *arg0,u32 arg1,u32 arg2,s32 arg3) {
M2C_UNK IzMemCopy(s32,s32,s32);
T_fn_801C6F0C_found *p;
T_fn_801C6F0C_found *dest;
T_fn_801C6F0C_found *entry;
u32 i;
u32 count;
count=arg0->f280;
if(count>=30) return 0;
p=arg0->fA0;
for(i=0;i<count;i++,p++) {
if(p->fC_u<=2 && arg1==p->f0_id) {
if(arg3<=p->f4) return 1;
p->f4=arg3;
p->fC=arg2;
return 1;
}
}
entry=arg0->fA0;
for(i=0;i<count;i++,entry++) {
if(entry->fC_u<=2 && arg3>entry->f4) {
dest=&arg0->fA0[count];
while(count>i) {
IzMemCopy((s32)dest,(s32)&arg0->fA0[count-1],16);
dest--;
count--;
}
break;
}
}
entry->f0_id=arg1;
entry->f4=arg3;
entry->fC=arg2;
arg0->f280++;
return 1;
}

s32 fn_801C7B98(S801C7A68 *arg0,s16 arg1,s16 arg2,s32 arg3) {
M2C_UNK IzMemCopy(s32,s32,s32);
T_fn_801C6F0C_found *scan;
T_fn_801C6F0C_found *dest;
T_fn_801C6F0C_found *entry;
u32 i;
u32 count;
count=arg0->f280;
if(count>=30) return 0;
scan=arg0->fA0;
for(i=0;i<count;i++,scan++) {
if(scan->fC==3 && scan->f8==arg1 && scan->fA==arg2) return 1;
}
entry=arg0->fA0;
for(i=0;i<count;i++,entry++) {
if(entry->fC==3 && arg3>entry->f4) {
dest=&arg0->fA0[count];
while(count>i) {
IzMemCopy((s32)dest,(s32)&arg0->fA0[count-1],16);
dest--;
count--;
}
break;
}
}
entry->f0=0;
entry->f8=arg1;
entry->fA=arg2;
entry->f4=arg3;
entry->fC=3;
arg0->f280++;
return 1;
}

s32 SlgThinkCtrl_EvaluateTarget(SlgUnitChar10023Thinker *arg0,S801A67E0 *arg1,s32 arg2) {
s32 fn_8016951C(s32,s32);
f32 IzVec2_Length(f32,f32);
s32 IzIRand(s32);
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FF68 *gSlgFlag;
extern const f32 lbl_80573888;
extern const f32 lbl_80573890;
s32 total=0;
Obj803FEBD8_f5C_f20 *weights; Obj803FEBD8_f4C *p;
s32 bonus,base,sum;
s16 stat;
Obj803FEBD8_f4C *actor;
f32 ratio,range,distance,term;
if(!arg2) return 0;
if(arg1->f48==3) return 0;
if(arg0->f5C_p->f20->f1C==arg1->f94) total=5000;
if(arg2==2) total+=1000;
weights=arg0->f5C_p->f20;
ratio=IzItoF(arg1->f6E*100/arg1->f6C);
total+=IzFtoI(weights->f0*ratio);
total+=IzFtoI(weights->f0*(lbl_80573888-ratio));
bonus=arg1->f88+fn_8016951C(((s32)gSlgWork->f50),arg1->f94);
stat=arg1->f82;
base=fn_801C0BD0(arg1);
sum=stat+bonus;
total+=IzFtoI(weights->fC*IzItoF(base+sum));
actor=(Obj803FEBD8_f4C *)arg0->f4C;
term=actor->f3D0*IzItoF(actor->f7A);
range=term+actor->f3A4;
SlgUnit_UpdateTransform(arg1);
p=(Obj803FEBD8_f4C *)arg0->f4C;
distance=IzVec2_Length(p->fBC-arg1->fBC,p->fC4-arg1->fC4)-arg1->f298;
if(range>=distance) total+=IzFtoI((lbl_80573890*(weights->f0*(range-distance)))/range);
total+=IzFtoI(weights->f10*IzItoF(arg1->f98));
if(arg1->f94==1) total+=IzIRand(weights->f14);
if(arg1->f94==gSlgFlag->f30) total+=IzIRand(weights->f18);
return total;
}

M2C_UNK SlgThinkCtrl_CreateThinkNode(S801C7EB0 *, s32);
#ifdef TARGET_PC
s32 fn_801C7EB0(ActorVt *arg0, s32 arg1) { /* PC: callers read r3: 0, or the new think node */
    /* slot 0x4C is CreateThink(this, id): r3/r4 are passed through, and its result (a think made by the
       unit's own thinker class) is returned as it is; only when it is 0 the common think is created */
    s32 ret = SWV_VFN(arg0->swv_vt_ActorVt, 0x4C, s32 (*)(void *, s32))((void *)arg0, arg1);
    if (ret != 0) {
        return ret;
    }
    return (s32)SlgThinkCtrl_CreateThinkNode((S801C7EB0 *)arg0, arg1);
}
#else
void fn_801C7EB0(ActorVt *arg0, s32 arg1) {
    s32 ret = arg0->v17();
    if (ret != 0) {
        ret = 0;
    } else {
        SlgThinkCtrl_CreateThinkNode((S801C7EB0 *)arg0, arg1);
    }
}
#endif
#pragma optimization_level reset

void *SlgThinkBeginTurn_ctor(void*,void*,void*);
void *SlgThinkMove_ctor(void*,void*,void*);
void *SlgThinkAttackNormal_ctor(void*,void*,void*);
void *SlgThinkGuard_ctor(void*,void*,void*);
void *SlgThinkYell_ctor(void*,void*,void*);
void *SlgThinkEndTurn_ctor(void*,void*,void*);
void *SlgThinkGenerateUnit_ctor(void*,void*,void*);
void *SlgThinkCannonForceAttack_ctor(void*,void*,void*);
M2C_UNK SlgThinkCtrl_CreateThinkNode(S801C7EB0 *arg0,s32 arg1) {
void *p;
void *parent;
switch((u32)arg1){
case 1:
p=GnkNew(56);
if(p) {
parent=arg0;
if(arg0)parent=arg0->f34;
p=SlgThinkBeginTurn_ctor(p,parent,arg0->f4C);
}
return (s32)p;
case 2:
p=GnkNew(72);
if(p) {
parent=arg0;
if(arg0)parent=arg0->f34;
p=SlgThinkMove_ctor(p,parent,arg0->f4C);
}
return (s32)p;
case 3:
p=GnkNew(88);
if(p) {
parent=arg0;
if(arg0)parent=arg0->f34;
p=SlgThinkAttackNormal_ctor(p,parent,arg0->f4C);
}
return (s32)p;
case 4:
p=GnkNew(88);
if(p) {
parent=arg0;
if(arg0)parent=arg0->f34;
p=SlgThinkAttackNormal_ctor(p,parent,arg0->f4C);
}
return (s32)p;
case 5:
p=GnkNew(56);
if(p) {
parent=arg0;
if(arg0)parent=arg0->f34;
p=SlgThinkGuard_ctor(p,parent,arg0->f4C);
}
return (s32)p;
case 6:
p=GnkNew(88);
if(p) {
parent=arg0;
if(arg0)parent=arg0->f34;
p=SlgThinkAttackNormal_ctor(p,parent,arg0->f4C);
}
return (s32)p;
case 7:
p=GnkNew(56);
if(p) {
parent=arg0;
if(arg0)parent=arg0->f34;
p=SlgThinkYell_ctor(p,parent,arg0->f4C);
}
return (s32)p;
case 8:
p=GnkNew(56);
if(p) {
parent=arg0;
if(arg0)parent=arg0->f34;
p=SlgThinkEndTurn_ctor(p,parent,arg0->f4C);
}
return (s32)p;
case 9:
p=GnkNew(56);
if(p) {
parent=arg0;
if(arg0)parent=arg0->f34;
p=SlgThinkGenerateUnit_ctor(p,parent,arg0->f4C);
}
return (s32)p;
case 15:
p=GnkNew(56);
if(p) {
parent=arg0;
if(arg0)parent=arg0->f34;
p=SlgThinkCannonForceAttack_ctor(p,parent,arg0->f4C);
}
return (s32)p;
default:return 0;
}
}

s32 SlgThinkCtrl_IsThinkEnabled(T_fn_801C8110_arg0 *arg0, s32 arg1) {
    extern T_lbl_8056FFBC *gSlgWork;

    if (arg0->f60[arg1] != 0) {
        return 0;
    }
    switch (arg1) {
    case 1:
        return arg0->f4C->f54 & 1;
    case 2: {
        s32 result = 0;
        if (arg0->f54 != 0 && arg0->f4C->v27() != 0) {
            result = 1;
        }
        return result;
    }
    case 3:
        return arg0->f4C->v32(1, 0);
    case 4:
        return arg0->f4C->v33(1, 0, 1);
    case 5:
        return arg0->f4C->v29();
    case 6:
        return arg0->f4C->v30(1, 0);
    case 7:
        return arg0->f4C->v28();
    case 8:
        return 1;
    case 9:
        if (gSlgWork->f224 >= 0x63) {
            return 0;
        }
        return arg0->f4C->f60 & 0x80;
    case 15:
        return 1;
    default:
        return 0;
    }
}

#ifdef TARGET_PC
/* PC: every caller reads the full word (vtable slot 0x54 as u32 in fn_801C6F0C, the Thinker overrides that
   forward here as s32). mwcc returns the s16 sign-extended in r3; i386 clang only sets ax (`mov $1, %ax`), so the
   cost of an attack came back as garbage in the high half and `value >= cost` never held: no unit ever attacked. */
s32 SlgThinkCtrl_GetThinkCost(T_fn_801C8284_arg0 *arg0, s32 arg1) {
#else
s16 SlgThinkCtrl_GetThinkCost(T_fn_801C8284_arg0 *arg0, s32 arg1) {
#endif
    extern T_lbl_8056FFBC *gSlgWork;
    T_fn_801C8284_arg0_f4C *temp;
    s32 idx;

    switch (arg1) {
    case 3:
    case 4:
    case 6:
        return 1;
    case 5:
        temp = arg0->f4C;
        idx = fn_801C0B18(temp);
        return gSlgWork->f50->f220[idx].f2 / temp->f7E;
    case 7:
        temp = arg0->f4C;
        idx = fn_801C0B18(temp);
        return gSlgWork->f50->f220[idx].f0 / temp->f7E;
    case 9:
        return 1;
    case 15:
        return 1;
    default:
        return 0;
    }
}

s32 SlgGrid_GetCellIndex(void *, s32, s32);
static inline void *CellAt801C8958(S801C6278_f54 *map, s32 x, s32 y) {
 s32 idx = SlgGrid_GetCellIndex(map,x,y);
 void *cell;
 if (idx < 0 || idx >= map->f48) cell = NULL;
 else cell = &map->f4C[idx];
 return cell;
}
void *SlgGridMoveList_ctor(void *, void *);
s32 SlgGridMoveList_Push(void *, s32, s32);

void SlgGrid_PosToCell(void *,s16 *,s16 *,void *);
f64 ceil(f64);
M2C_UNK SlgGrid_CellToPos(s32,s32,s16,s16,M2C_UNK);

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */

s32 SlgThinkCtrl_SelectTarget(TileSearchC835C *arg0, T_fn_801C6F0C_found_f0 *arg1, s32 arg2) {
extern const f32 lbl_8057388C;
extern const f32 lbl_80573888;
extern const s16 lbl_80573898[4];
extern const s16 lbl_805738A0[4];
extern const Str803C48B8 SlgThinkCtrlStrings;
f32 rect[4],left[4],right[4],pos[4];
s16 cx,cy,lx,ly,rx,ry,bx,by;
u32 mask;
s32 mode;
T_fn_801C8958_cell *chosen; T_fn_801C8958_cell *cell; void *obj;
struct {S801C6278_f54 *p;} wmap;
s32 old;
T_fn_801C8958_cell *c;
T_lbl_8056FFBC_f68 *mgr;
s32 bestx,besty;
f32 radius,f;
s16 dx,dy;
s32 wrap;
u8 i;
s32 best2;
s32 wrap2;
struct {s16 v;} wnx;
struct {s16 v;} wny;
s16 e;
s32 x,y;
s32 best;
wny.v=0;
wnx.v=0;
mgr=gSlgWork->f68;
old=mgr->f3B4;
mask=0;
mode=mgr->f45C;
if(mode==0)mask=0x400;else if(mode==1)mask=0x800;else if(mode==2)mask=0x1000;
SlgGrid_PosToCell(arg0->map,&cx,&cy,mgr->fBC);
switch(arg2){case 0:arg2=2;break;case 1:arg2=0;break;case 2:arg2=3;break;}
if(arg2!=mgr->f3B4) fn_801C06D0((ActorVt*)mgr,arg2);
SlgUnit_UpdateTransform(arg1);
rect[0]=arg1->f29C;rect[1]=arg1->f2A0;rect[2]=arg1->f2A4;rect[3]=arg1->f2A8;
if(Actor_IsZero(arg0->actor)){
radius=arg1->f298;
radius=mgr->f3A4+radius;
Vec4Copy_Set((Vec4Copy*)left,rect[0]-radius,lbl_8057388C,rect[2]-radius,lbl_80573888);
SlgGrid_PosToCell(arg0->map,&lx,&ly,left);
Vec4Copy_Set((Vec4Copy*)right,rect[0]+radius,lbl_8057388C,rect[2]+radius,lbl_80573888);
SlgGrid_PosToCell(arg0->map,&rx,&ry,right);
}else{
T_lbl_8056FFBC_f50 *data =gSlgWork->f50;
T_fn_801C835C_actor *actor = (T_fn_801C835C_actor *)arg0->actor;
f32 scale;
struct StageRow801C61A4 *row;
if(data) row=&data->f20[gSlgFlag->f8];
else row=0;
scale=actor->f3A4/row->f140->fE0;
radius=arg1->f298;
radius=scale+radius;
SlgGrid_PosToCell(arg0->map,&bx,&by,rect);
f=radius/((arg0->map))->f54;
if(f<lbl_8057388C) f=-(f32)ceil(-f);else f=(f32)ceil(f);
dx=IzFtoI(f);
f=radius/((arg0->map))->f74;
if(f<lbl_8057388C) f=-(f32)ceil(-f);else f=(f32)ceil(f);
dy=IzFtoI(f);
lx=bx-dx;rx=bx+dx;ly=by-dy<0?0:by-dy;
mode=by+dy;wrap=(arg0->map)->f7A-1;
if(wrap<mode)mode=wrap;ry=mode;
}
mask|=0x227;
chosen=0;bestx=-1;besty=-1;best=-1;
for(y=ly;(s16)y<=ry;y++){
for(x=lx;(s16)x<=rx;x++){
c=(T_fn_801C8958_cell *)CellAt801C8958(arg0->map,(s16)x,(s16)y);
u32 flags=c->f4;
if(!(flags&0x02000000))continue;
if((s16)x!=cx || (s16)y!=cy){if(flags&0x0C000000)continue;if((flags&mask)!=1)continue;}
SlgGrid_CellToPos((s32)arg0->map,(s32)pos,(s16)x,(s16)y,0);
if(!arg0->actor->CanPair(arg1,(s32)pos,0))continue;
if(best<0 || best>c->fE){best=c->fE;bestx=x;besty=y;chosen=c;}
}}
if(old!=mgr->f3B4)fn_801C06D0((ActorVt*)mgr,old);
if(!chosen)return 0;
SlgThinkCtrl_DeletePath(arg0);
obj=GnkNew(0x24);
if(obj)obj=SlgGridMoveList_ctor(obj,arg0->map);
arg0->path=obj;
if(!obj)return 0;
wmap.p=arg0->map;wrap2=wmap.p->f7C;
cell=(T_fn_801C8958_cell *)CellAt801C8958(wmap.p,(s16)bestx,(s16)besty);
best2=cell->fE;
do{
SlgGridMoveList_Push(arg0->path,(s16)bestx,(s16)besty);
for(i=0;i<4;i++){
wnx.v=bestx+lbl_80573898[i];wny.v=besty+lbl_805738A0[i];
if(wny.v<0)continue;
wmap.p=arg0->map;
if(wny.v>=wmap.p->f7A)continue;
if(!wrap2){if(wnx.v<0 || wnx.v>=wmap.p->f78)continue;}
cell=(T_fn_801C8958_cell *)CellAt801C8958(wmap.p,wnx.v,wny.v);
if(!cell)continue;
u32 flags=cell->f4;
if(!(flags&0x02000000))continue;
if(wnx.v!=cx || wny.v!=cy){if(flags&0x0C000000)continue;if(flags&4)continue;}
e=cell->fE;
if(e==0)goto success; /* goto ladder: a switch compiles to a different compare sequence */
if((s16)best2>e){best2=e;bestx=wnx.v;besty=wny.v;cell->f4|=0x80000000;break;}
}
}while(i<4);
if((s16)best2!=0)goto fail;
success:
chosen->f4|=0x40000000;
GnkPrintf(SlgThinkCtrlStrings.s0,arg1->f90,(s16)bestx,(s16)besty);
return 1;
fail:
SlgThinkCtrl_DeletePath(arg0);return 0;
}

s32 SlgThinkCtrl_SelectGoal(TileSearchC835C *arg0, s16 arg1, s16 arg2) {
extern const s16 lbl_805738A8[4];
extern const s16 lbl_805738B0[4];
extern const Str803C48B8 SlgThinkCtrlStrings;
S801C6278_f54 *map; S801C6278_f54 *m; DelObj *obj; T_fn_801C8958_cell *entry;
s32 idx;
s32 x,y;
s32 flag;
s16 best;
u8 i;
s16 nx,ny;
s16 e;
map=arg0->f54;
idx=SlgGrid_GetCellIndex(map,arg1,arg2);
if(idx<0 || idx>=map->f48) entry=0;
else entry=&map->f4C[idx];
if(entry->fE<0)return 0;
SlgThinkCtrl_DeletePath(arg0);
obj=(DelObj *)GnkNew(0x24);
if(obj) obj=(DelObj *)SlgGridMoveList_ctor(obj,arg0->f54);
arg0->f58=obj;
if(!obj)return 0;
map=arg0->f54;
flag=map->f7C;
idx=SlgGrid_GetCellIndex(map,arg1,arg2);
if(idx<0 || idx>=map->f48)entry=0;
else entry=&map->f4C[idx];
best=entry->fE;
x=arg1;y=arg2;
do {
T_fn_801C8958_cell *cell;
SlgGridMoveList_Push(arg0->f58,x,y);
for(i=0;i<4;i++){
nx=(s16)(x+lbl_805738A8[i]);
ny=(s16)(y+lbl_805738B0[i]);
if(ny<0)continue;
m=arg0->f54;
if(ny>=m->f7A)continue;
if(flag==0){
if(nx<0)continue;
if(nx>=m->f78)continue;
}
cell=(T_fn_801C8958_cell *)CellAt801C8958(m,nx,ny);
if(!cell)continue;
if(!(CellFlags801C8958(cell)&0x02000000))continue;
if(CellFlags801C8958(cell)&0x0C000000)continue;
if(CellFlags801C8958(cell)&4)continue;
e=cell->fE;
if(e==0)goto success; /* goto ladder: a switch compiles to a different compare sequence */
if(best>e){
best=e;x=nx;y=ny;
cell->f4|=0x80000000;
break;
}
}
}while(i<4);
if(best!=0)goto fail;
success:
GnkPrintf(SlgThinkCtrlStrings.s37,(s16)x,(s16)y);
return 1;
fail:
SlgThinkCtrl_DeletePath(arg0);
return 0;
}

M2C_UNK SlgThinkCtrl_DeletePath(TileSearchC835C *arg0) {
    DelObj *child = arg0->f58;

    if (child != NULL) {
        SWV_VDELETE(child);
        arg0->f58 = 0;
    }
}

s32 SlgThinkCtrl_GetFirstPathPos(SlgThinkCtrl *arg0,V4 *arg1) {
    M2C_UNK SlgGrid_CellToPos(s32, s32, s16, s16, M2C_UNK);
    s32 SlgGridMoveList_GetFirst(s32, s16 *, s16 *);
    M2C_UNK fn_801CAD48(s32 arg0, struct V4 *arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);
    s16 spA;
    s16 sp8;
    s32 temp_r0;

    temp_r0 = arg0->f58;
    if (temp_r0 == 0) {
        return 0;
    }
    if (SlgGridMoveList_GetFirst(temp_r0, &spA, &sp8) == 0) {
        return 0;
    }
    SlgGrid_CellToPos(((s32)arg0->f54), (s32)arg1, spA, sp8, 0);
    fn_801CAD48(arg0->f4C, arg1, (long)0, (long)0, (long)0);
    return 1;
}

s32 SlgThinkCtrl_GetNextPathPos(SlgThinkCtrl *arg0,V4 *arg1) {
    M2C_UNK SlgGrid_CellToPos(s32, s32, s16, s16, M2C_UNK);
    s32 SlgGridMoveList_GetNext(s32, s16 *, s16 *);
    M2C_UNK fn_801CAD48(s32 arg0, struct V4 *arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);
    s16 spA;
    s16 sp8;
    s32 temp_r0;

    temp_r0 = arg0->f58;
    if (temp_r0 == 0) {
        return 0;
    }
    if (SlgGridMoveList_GetNext(temp_r0, &spA, &sp8) == 0) {
        return 0;
    }
    SlgGrid_CellToPos(((s32)arg0->f54), (s32)arg1, spA, sp8, 0);
    fn_801CAD48(arg0->f4C, arg1, (long)0, (long)0, (long)0);
    return 1;
}

void SlgThinkCtrl_dtor_thunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgThinkCtrl_dtor(s32, s32);
    SlgThinkCtrl_dtor(arg0 - offsetof(SlgThinkCtrl, f34), arg1);
}

s32 fn_801CAD48(s32 arg0, struct V4 *arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);

M2C_UNK SlgThinkCtrl_dtor(s32, s32);
extern void SlgMsgNode_OnMessage();
extern void SlgThinkCtrl_CreateThink();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgThinkCtrl_vtbl[24] = {
    0, 0, &SlgThinkCtrl_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgThinkCtrl_Phase2Pre, &IzTask_Phase2Post, &SlgThinkCtrl_Phase3Pre,
    &IzTask_Phase3Post, &SlgThinkCtrl_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgThinkCtrl_Kill, 0, 0,
    &SlgThinkCtrl_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgThinkCtrl_CreateThink,
    &SlgThinkCtrl_IsThinkEnabled, &SlgThinkCtrl_GetThinkCost, &SlgThinkCtrl_EvaluateTarget, 0
};  /* 0x804070A8 size 0x60 */

extern const f32 lbl_80573880 = 0.00100000005f;  /* 0x80573880 */
extern const f32 lbl_80573884 = -1.0f;  /* 0x80573884 */
extern const f32 lbl_80573888 = 1.0f;  /* 0x80573888 */
extern const f32 lbl_8057388C = 0.0f;  /* 0x8057388C */
extern const f32 lbl_80573890 = 100.0f;  /* 0x80573890 (+4 pad) */
extern const s16 lbl_80573898[4] = { -1, 0, 1, 0 };  /* 0x80573898 size 0x8 */
extern const s16 lbl_805738A0[4] = { 0, -1, 0, 1 };  /* 0x805738A0 size 0x8 */
extern const s16 lbl_805738A8[4] = { -1, 0, 1, 0 };  /* 0x805738A8 size 0x8 */
extern const s16 lbl_805738B0[4] = { 0, -1, 0, 1 };  /* 0x805738B0 size 0x8 */

extern const Str803C48B8 SlgThinkCtrlStrings = { "[SLG][Think] Target candidacy unit id: %d : ( %d, %d )", "[SLG][Think] Goal candidacy: ( %d, %d )" };

} /* extern "C" */
