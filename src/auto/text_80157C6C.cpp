/* Functions from 0x80157C7C to 0x8015B674, a part of text_80157C6C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S801A67E0.h"
#include "cls/GnuParts.h"
#include "cpp/SlgUnit.hpp"
#include "cpp/Sub34.hpp"
#include "cls/SlgArmsMainGauge.h"
#include "cls/GameGlobals.h"

extern "C" {
/* SlgArmsMainGaugeStrings2: this file's second string pool */
typedef struct StrPool_SlgArmsMainGauge2 {
    /* 0x00 */ char s0[0x1F]; /* "[SLG][SlgArmsMainGauge] Close." */
    /* 0x1F */ char s1F[0x39]; /* "[SLG][SlgArmsMainGauge] nTargetGaugeNum error.(%d)" */
} StrPool_SlgArmsMainGauge2;
/* structs of this unit (struct conversion, hgen) */
/* T80159660_node: object behind fn_80159660:node (inferred from its accesses, s51) */
#define T80159660_node_MEMBERS \
    u8 p0[0x18]; \
    f32 f18; \
    f32 f1C; \
    s32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    s32 f38; \
    s32 f3C; \
    u8 p40[0x7C]; \
    f32 fBC; \
    u8 pC0[0x30]; \
    u32 fF0;
typedef struct T80159660_node { T80159660_node_MEMBERS } T80159660_node;
/* T8015ABE4_obj: object behind fn_8015ABE4:obj (inferred from its accesses, s51) */
#define T8015ABE4_obj_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x10]; \
    f32 f18; \
    f32 f1C; \
    u8 p20[0x18]; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    f32 f6C; \
    f32 f70; \
    f32 f74; \
    s32 f78; \
    s32 f7C;
typedef struct T8015ABE4_obj { T8015ABE4_obj_MEMBERS } T8015ABE4_obj;
/* T8015B1E0_obj: object behind SlgArmsMainGauge_Close:obj, fn_8015B1E0:obj (inferred from its accesses, s51) */
#define T8015B1E0_obj_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x10]; \
    f32 f18; \
    f32 f1C; \
    u8 p20[0x18]; \
    s32 f38; \
    s32 f3C; \
    u8 p40[0x10]; \
    s32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    f32 f6C; \
    f32 f70; \
    f32 f74; \
    s32 f78; \
    s32 f7C; \
    u8 p80[0x1C]; \
    f32 f9C; \
    u8 pA0[0x50]; \
    u32 fF0; \
    u8 pF4[0x34]; \
    u16 f128;
typedef struct T8015B1E0_obj { T8015B1E0_obj_MEMBERS } T8015B1E0_obj;
/* S_setScale18C_80157C6C: first parameter of setScale18C */
#define S_setScale18C_80157C6C_MEMBERS \
    u8 p0[0x188]; \
    s32 f188; \
    f32 f18C;
typedef struct S_setScale18C_80157C6C { S_setScale18C_80157C6C_MEMBERS } S_setScale18C_80157C6C;
/* S80158064_r: pointer type inferred from use (tinf): SlgArmsMainGauge_Setup:r */
#define S80158064_r_MEMBERS \
    u8 p0[0x7A]; \
    s16 f7A; \
    u8 p7C[0x2]; \
    s16 f7E;
typedef struct S80158064_r { S80158064_r_MEMBERS } S80158064_r;
/* S80158268_data: first parameter of pointer type inferred from use (tinf): SlgArmsMainGauge_Expand:data, pointer type inferred from use (tinf): SlgArmsMainGauge_Close:data, pointer type inferred from use (tinf): fn_80158BFC:data, pointer type inferred from use (tinf): fn_80158DF8:data, pointer type inferred from use (tinf): SlgArmsMainGauge_SetPos:data, pointer type inferred from use (tinf): fn_8015B1E0:data, pointer type inferred from use (tinf): fn_8015927C:data, GaugeMax */
#define S80158268_data_MEMBERS \
    u8 p0[0x78]; \
    s16 f78; \
    u8 p7A[0x2]; \
    s16 f7C; \
    s16 f7E;
typedef struct S80158268_data { S80158268_data_MEMBERS } S80158268_data;
/* S80158774_lastObj: first parameter of pointer type inferred from use (tinf): SlgArmsMainGauge_SetPos:lastObj, pointer type inferred from use (tinf): fn_80158DF8:positionObj */
#define S80158774_lastObj_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x4C]; \
    u32 fF0; \
    u8 pF4[0x5C]; \
    f32 f150;
typedef struct S80158774_lastObj { S80158774_lastObj_MEMBERS } S80158774_lastObj;
/* S80158A6C_data: pointer type inferred from use (tinf): fn_80158A6C:data */
#define S80158A6C_data_MEMBERS \
    u8 p0[0x7E]; \
    s16 f7E;
typedef struct S80158A6C_data { S80158A6C_data_MEMBERS } S80158A6C_data;
/* S80158A6C_obj: pointer type inferred from use (tinf): fn_80158A6C:obj */
#define S80158A6C_obj_MEMBERS \
    u8 p0[0xA0]; \
    f32 fA0; \
    u8 pA4[0x4C]; \
    u32 fF0;
typedef struct S80158A6C_obj { S80158A6C_obj_MEMBERS } S80158A6C_obj;
/* S801590DC_data: pointer type inferred from use (tinf): fn_801590DC:data */
#define S801590DC_data_MEMBERS \
    u8 p0[0x60]; \
    u32 f60; \
    u8 p64[0xE]; \
    s16 f72; \
    s16 f74; \
    u8 p76[0x4]; \
    s16 f7A; \
    s16 f7C; \
    s16 f7E; \
    u8 p80[0x24]; \
    u32 fA4;
typedef struct S801590DC_data { S801590DC_data_MEMBERS } S801590DC_data;
/* S8015927C_self: pointer type inferred from use (tinf): fn_8015927C:self */
#define S8015927C_self_MEMBERS \
    u8 p0[0x60]; \
    u32 f60; \
    u8 p64[0x16]; \
    s16 f7A; \
    u8 p7C[0x2]; \
    s16 f7E; \
    u8 p80[0x24]; \
    u32 fA4;
typedef struct S8015927C_self { S8015927C_self_MEMBERS } S8015927C_self;
/* S801595B4_obj: pointer type inferred from use (tinf): fn_801595B4:obj */
#define S801595B4_obj_MEMBERS \
    u8 p0[0x50]; \
    struct S801595B4_obj_f50 *f50;
typedef struct S801595B4_obj { S801595B4_obj_MEMBERS } S801595B4_obj;
/* S801595B4_obj_f50: pointer type inferred from use (tinf): pointee of S801595B4_obj.f50 */
#define S801595B4_obj_f50_MEMBERS \
    union { \
        struct { u8 p0[0x4]; void *f4; void *f8; void *fC; void *f10; }; \
        struct S80159B94_obj *f0_a[5]; /* the gauge objects by index */ \
    };
typedef struct S801595B4_obj_f50 { S801595B4_obj_f50_MEMBERS } S801595B4_obj_f50;
/* S801595B4_p: pointer type inferred from use (tinf): fn_801595B4:p */
#define S801595B4_p_MEMBERS \
    u8 p0[0x38]; \
    s32 f38; \
    s32 f3C;
typedef struct S801595B4_p { S801595B4_p_MEMBERS } S801595B4_p;
/* S80159660_table: pointer type inferred from use (tinf): fn_80159660:table */
#define S80159660_table_MEMBERS \
    u8 p0[0x34]; \
    s32 f34; \
    s32 f38; \
    u8 p3C[0x18]; \
    s32 f54; \
    u8 p58[0x1C]; \
    s32 f74; \
    u8 p78[0x1C]; \
    s32 f94; \
    s32 f98;
typedef struct S80159660_table { S80159660_table_MEMBERS } S80159660_table;
/* S80159B94_obj: pointer type inferred from use (tinf): SlgArmsMainGauge_SetTargetGauge:obj */
#define S80159B94_obj_MEMBERS \
    u8 p0[0x1C]; \
    f32 f1C; \
    s32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    f32 f34;
typedef struct S80159B94_obj { S80159B94_obj_MEMBERS } S80159B94_obj;
/* S8015A0F0_n: pointer type inferred from use (tinf): fn_8015A0F0:n */
#define S8015A0F0_n_MEMBERS \
    u8 p0[0xD4]; \
    s32 fD4; \
    u8 pD8[0x18]; \
    u32 fF0;
typedef struct S8015A0F0_n { S8015A0F0_n_MEMBERS } S8015A0F0_n;
/* S8015A8C0_obj: pointer type inferred from use (tinf): fn_8015A8C0:obj */
#define S8015A8C0_obj_MEMBERS \
    u8 p0[0x50]; \
    struct S8015A8C0_obj_f50 *f50; \
    u8 p54[0xC]; \
    f32 f60; \
    f32 f64;
typedef struct S8015A8C0_obj { S8015A8C0_obj_MEMBERS } S8015A8C0_obj;
/* S8015A8C0_obj_f50: pointer type inferred from use (tinf): pointee of S8015A8C0_obj.f50 */
typedef struct S8015A8C0_obj_f50 {
    u8 p0[0x4];
    T80159660_node *f4;
    T80159660_node *f8;
} S8015A8C0_obj_f50;
/* S8015A98C_data: pointer type inferred from use (tinf): fn_8015A98C:data */
#define S8015A98C_data_MEMBERS \
    u8 p0[0x6C]; \
    s16 f6C; \
    s16 f6E;
typedef struct S8015A98C_data { S8015A98C_data_MEMBERS } S8015A98C_data;
/* S8015AAB8_data: pointer type inferred from use (tinf): fn_8015AAB8:data */
#define S8015AAB8_data_MEMBERS \
    u8 p0[0x72]; \
    s16 f72; \
    s16 f74;
typedef struct S8015AAB8_data { S8015AAB8_data_MEMBERS } S8015AAB8_data;
/* S8015ABE4_data: pointer type inferred from use (tinf): fn_8015ABE4:data */
/* S8015AF6C_item: pointer type inferred from use (tinf): fn_8015AF6C:item */
#define S8015AF6C_item_MEMBERS \
    u8 p0[0xA0]; \
    f32 fA0; \
    u8 pA4[0x4C]; \
    s32 fF0;
typedef struct S8015AF6C_item { S8015AF6C_item_MEMBERS } S8015AF6C_item;
/* S8015AFBC_buf: first parameter of pointer type inferred from use (tinf): fn_8015AFBC:buf, pointer type inferred from use (tinf): fn_8015B0A8:buf */
#define S8015AFBC_buf_MEMBERS \
    s32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14;
typedef struct S8015AFBC_buf { S8015AFBC_buf_MEMBERS } S8015AFBC_buf;
/* S8015B170_p1: pointer type inferred from use (tinf): fn_8015B170:arg1, fn_8015B1E0:arg1 */
#define S8015B170_p1_MEMBERS \
    u8 p0[0x90]; \
    u32 f90;
typedef struct S8015B170_p1 { S8015B170_p1_MEMBERS } S8015B170_p1;
#include "cls/S8019F284.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_fn_80157C7C_group T_fn_80157C7C_group;
typedef struct T_80157C6C_11 T_80157C6C_11;
typedef struct T_80157C6C_12 T_80157C6C_12;
typedef struct T_80157C6C_13 T_80157C6C_13;
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x84]; \
    u32 f84;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_fn_80157C7C_group_MEMBERS \
    struct Model * f0; \
    void *f4; \
    u8 p8[0x24]; \
    struct S8015A0F0_n *f2C; \
    u8 p30[0x28]; \
    void *f58; \
    u8 p5C[0xC]; \
    struct SlgArmsSprite *f68;
struct T_fn_80157C7C_group { T_fn_80157C7C_group_MEMBERS };
struct Entry804027B8 {
    s32 enabled;
    s32 index;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
};
#define T_80157C6C_11_MEMBERS \
    void *f0; \
    void *f4; \
    void *f8;
struct T_80157C6C_11 { T_80157C6C_11_MEMBERS };
#define T_80157C6C_12_MEMBERS \
    struct T801583F8_e *f0; \
    struct T801583F8_e *f4; \
    struct S801595B4_obj *f8;
struct T_80157C6C_12 { T_80157C6C_12_MEMBERS };
#define T_80157C6C_13_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    void *f8;
struct T_80157C6C_13 { T_80157C6C_13_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */


typedef struct Motion8015 {
 s32 type;
 f32 a,b,c,x,y;
} Motion8015;
static inline void InitMotion8015(Motion8015 *motion, f32 b, f32 x, f32 y) {
    
    motion->a=0.0f; motion->type=1;
    motion->x=x; motion->y=y; motion->b=b; motion->c=0.0f;
}
S801A67E0 *SlgUnits_FindById(S8019F284 *, s32);
f32 IzItoF(s32);
M2C_UNK IzMemCopy(void*,void*,u32);
void fn_80158A6C(SlgArmsMainGauge *,s32);
void fn_8015A98C(SlgArmsMainGauge *,s32);
M2C_UNK fn_8015AAB8(SlgArmsMainGauge *,s32);
s32 SlgSeIsPlaying(s32);
M2C_UNK SlgSePlay(s32,s32,s32,s32,f32);

extern T_lbl_8056FFBC *gSlgWork;
extern const s32 lbl_803C0250[][4];

typedef struct SlotPair {
    s32 a;
    s32 b;
} SlotPair;

typedef struct FlagSlot {
    SlotPair on;
    SlotPair off;
    u8 p10[0x4];
    s32 f14;
    s32 f18;
    s32 flag;
} FlagSlot;

extern FlagSlot lbl_80402718[5];


s32 SlgPadSys_IsInputEnabled();
extern T_lbl_8056FF40 *gSlgPadSys;

typedef struct TGetGaugeLevel_a_elem {
    s16 f0;
    s16 f2;
    u8 p4[0xC];
} TGetGaugeLevel_a_elem;
typedef struct T_lbl_8056FFBC_f50 {
    u8 p0[0xBC];
    s16 fBC;
    u8 pBE[0x162];
    TGetGaugeLevel_a_elem f220[1];
    u8 p230[0x20];
    s16 f250;
    s16 f252;
    s16 f254;
} TGetGaugeLevel_a;
static inline s32 GetGaugeLevel(S801A67E0 *data, s32 kind) {
    s32 fn_801C0B18(s32);
    extern T_lbl_8056FFBC *gSlgWork;
    if (data == NULL) return 0;
    if (kind == 0) {
        s32 index = fn_801C0B18((s32)data);
        return (s16)((gSlgWork->f50)->f220[index].f0/data->f7E);
    }
    if (kind == 1) {
        s32 index = fn_801C0B18((s32)data);
        return (s16)((gSlgWork->f50)->f220[index].f2/data->f7E);
    }
    return 0;
}

static inline void SetGaugeScale(SlgArmsMainGauge *self, s32 index, f32 scale) {
S80158774_lastObj *obj = (S80158774_lastObj *)self->f60[index];
obj->f150=scale;
}

static inline s16 GaugeMax(S80158268_data *data) {
s16 step,count,adjust,rem;
step=data->f7E; count=data->f7C;
rem=count%step; if(rem) adjust=rem; else adjust=step;
return (s16)(count+(step-adjust))/step;
}

static inline void setScale18C(S_setScale18C_80157C6C *arg0, f32 value) {
    f64 scale = value;

    arg0->f18C = value;
    if (0.0f == (f32) scale) {
        arg0->f188 &= ~1;
    }
}

static inline bool isFlagged84Mask(u64 mask) {
    if (!gSlgPadSys || !SlgPadSys_IsInputEnabled()) {
        return 0;
    }
    return (SWV_U64_LO(gSlgPadSys->f84) & mask) > 0;
}
static inline s32 isFlagged84(void) {
    return isFlagged84Mask(1);
}

static inline BOOL isUnset(s32 arg0) {
    s32 SlgGetCharCategory(s32);

    return SlgGetCharCategory(arg0) == 0;
}

struct ModelBase {
    u8 pad[0x10];
};

struct Model : ModelBase {
#ifdef TARGET_PC
    void *swv_vt_Model; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0() { return SWV_VFN(swv_vt_Model, 0x8, void (*)(void *))((void *)this); }
    void slot1() { return SWV_VFN(swv_vt_Model, 0xC, void (*)(void *))((void *)this); }
    void slot2() { return SWV_VFN(swv_vt_Model, 0x10, void (*)(void *))((void *)this); }
    s32 find(u32 a0) { return SWV_VFN(swv_vt_Model, 0x14, s32 (*)(void *, u32))((void *)this, a0); }
    void update() { return SWV_VFN(swv_vt_Model, 0x18, void (*)(void *))((void *)this); }
    void slot5() { return SWV_VFN(swv_vt_Model, 0x1C, void (*)(void *))((void *)this); }
    void slot6() { return SWV_VFN(swv_vt_Model, 0x20, void (*)(void *))((void *)this); }
    void slot7() { return SWV_VFN(swv_vt_Model, 0x24, void (*)(void *))((void *)this); }
    void slot8() { return SWV_VFN(swv_vt_Model, 0x28, void (*)(void *))((void *)this); }
    void slot9() { return SWV_VFN(swv_vt_Model, 0x2C, void (*)(void *))((void *)this); }
    void slot10() { return SWV_VFN(swv_vt_Model, 0x30, void (*)(void *))((void *)this); }
    void slot11() { return SWV_VFN(swv_vt_Model, 0x34, void (*)(void *))((void *)this); }
    void slot12() { return SWV_VFN(swv_vt_Model, 0x38, void (*)(void *))((void *)this); }
    void slot13() { return SWV_VFN(swv_vt_Model, 0x3C, void (*)(void *))((void *)this); }
    void slot14() { return SWV_VFN(swv_vt_Model, 0x40, void (*)(void *))((void *)this); }
    void slot15() { return SWV_VFN(swv_vt_Model, 0x44, void (*)(void *))((void *)this); }
    void slot16() { return SWV_VFN(swv_vt_Model, 0x48, void (*)(void *))((void *)this); }
    void slot17() { return SWV_VFN(swv_vt_Model, 0x4C, void (*)(void *))((void *)this); }
    void slot18() { return SWV_VFN(swv_vt_Model, 0x50, void (*)(void *))((void *)this); }
    void slot19() { return SWV_VFN(swv_vt_Model, 0x54, void (*)(void *))((void *)this); }
    void slot20() { return SWV_VFN(swv_vt_Model, 0x58, void (*)(void *))((void *)this); }
    void slot21() { return SWV_VFN(swv_vt_Model, 0x5C, void (*)(void *))((void *)this); }
    void slot22() { return SWV_VFN(swv_vt_Model, 0x60, void (*)(void *))((void *)this); }
    void slot23() { return SWV_VFN(swv_vt_Model, 0x64, void (*)(void *))((void *)this); }
    void slot24() { return SWV_VFN(swv_vt_Model, 0x68, void (*)(void *))((void *)this); }
    void slot25() { return SWV_VFN(swv_vt_Model, 0x6C, void (*)(void *))((void *)this); }
    void slot26() { return SWV_VFN(swv_vt_Model, 0x70, void (*)(void *))((void *)this); }
    void slot27() { return SWV_VFN(swv_vt_Model, 0x74, void (*)(void *))((void *)this); }
    void slot28() { return SWV_VFN(swv_vt_Model, 0x78, void (*)(void *))((void *)this); }
    void slot29() { return SWV_VFN(swv_vt_Model, 0x7C, void (*)(void *))((void *)this); }
    void slot30() { return SWV_VFN(swv_vt_Model, 0x80, void (*)(void *))((void *)this); }
    void slot31() { return SWV_VFN(swv_vt_Model, 0x84, void (*)(void *))((void *)this); }
    void slot32() { return SWV_VFN(swv_vt_Model, 0x88, void (*)(void *))((void *)this); }
    void slot33() { return SWV_VFN(swv_vt_Model, 0x8C, void (*)(void *))((void *)this); }
    void slot34() { return SWV_VFN(swv_vt_Model, 0x90, void (*)(void *))((void *)this); }
    void slot35() { return SWV_VFN(swv_vt_Model, 0x94, void (*)(void *))((void *)this); }
    void slot36() { return SWV_VFN(swv_vt_Model, 0x98, void (*)(void *))((void *)this); }
    void slot37() { return SWV_VFN(swv_vt_Model, 0x9C, void (*)(void *))((void *)this); }
    s32 slot38(s32 a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_Model, 0xA0, s32 (*)(void *, s32, s32, s32))((void *)this, a0, a1, a2); }
    void slot39() { return SWV_VFN(swv_vt_Model, 0xA4, void (*)(void *))((void *)this); }
    s32 check(s32 a0) { return SWV_VFN(swv_vt_Model, 0xA8, s32 (*)(void *, s32))((void *)this, a0); }
#else
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual s32 find(u32 tag);
    virtual void update();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual s32 slot38(s32, s32, s32);
    virtual void slot39();
    virtual s32 check(s32);
#endif
};
static inline s32 ModelCheck(Model *obj, s32 flag) { return obj->check(flag); }
static inline s32 ModelSlot38(Model *obj) { return obj->slot38(1, 0, 0); }

M2C_UNK SlgArmsSprite_AttachSpriteToBone(Model *, void *, s32);
void SlgArmsBase_ClearSprCoordinates(void *);
void SlgArmsBase_SetupSprLayout(void *,void *);
void SlgArmsSprite_SetupCoordinatePrim(void *,void *,s32);
void SlgArmsAreaCorDiagram_OpenForUnit(void *,s32);
void *SlgArmsAreaCorDiagram_GetRootSpr(void *);

void SlgArmsPrimitiveGauge_SetHpColor(void *, s32);

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
static inline s32 AngleFixed8015(s32 degrees) {
    s32 fixed = degrees << 16;
    return fixed / 360;
}
typedef struct T80157C7C_e {
    u8 p0[0x58];
    Model *f58;
} T80157C7C_e;
void SlgArmsMainGauge_Bootup(SlgArmsMainGauge *arg0)
{
  SlgArmsMainGauge *self = arg0;
  extern u8 SlgArmsMainGaugeLayout[];
  s32 sp14;
  s32 sp10;
  s32 spC;
  s32 sp8;
  s32 key;
  s32 index;
  s32 angle;
  T_fn_80157C7C_group *group;
  S8015A0F0_n *node;
  s32 i;
  SlgArmsBase_ClearSprCoordinates(arg0);
  SlgArmsBase_SetupSprLayout(arg0, SlgArmsMainGaugeLayout);
  sp14 = SWV_FOURCC(0x41475041);
  key = __lwbrx(&sp14, 0);
  index = (((Model *)(arg0->f60_p)->f0))->find(key);
  SlgArmsSprite_SetupCoordinatePrim((arg0->f60_p)->f0, (arg0->f68_p)->f8, index);
  sp10 = SWV_FOURCC(0x41475041);
  key = __lwbrx(&sp10, 0);
  group = (T_fn_80157C7C_group *)arg0->f60_p;
  index = (group->f0)->find(key);
  SlgArmsSprite_AttachSpriteToBone(group->f0, group->f4, index);
  spC = SWV_FOURCC(0x41475453);
  key = __lwbrx(&spC, 0);
  index = (((Model *)(arg0->f60_p)->f68))->find(key);
  SlgArmsSprite_SetupCoordinatePrim((arg0->f60_p)->f68, (arg0->f68_p)->f0, index);
  SlgArmsSprite_SetupCoordinatePrim((arg0->f60_p)->f68, (arg0->f68_p)->f4, index);
  T_fn_80157C7C_group *vT_fn_80157C7C_group = (T_fn_80157C7C_group *)(arg0->f60_p);
  node = vT_fn_80157C7C_group->f2C;
  node->fF0 &= ~0x8000;
  for (i = 13; i < 21; i++) {
    angle = AngleFixed8015(lbl_803C0250[i - 13][0]);
    node = (S8015A0F0_n *)(self->f60[i]);
    node->fD4 = angle;
    node->fF0 |= 0x80000000;
  }
  SlgArmsAreaCorDiagram_OpenForUnit(arg0->f224, (s32)gSlgWork->f68);
  sp8 = SWV_FOURCC(0x4147534B);
  key = __lwbrx(&sp8, 0);
  T80157C7C_e *vT80157C7C_e = (T80157C7C_e *)arg0->f60_p;
  index = (vT80157C7C_e->f58)->find(key);
  group = (T_fn_80157C7C_group *)SlgArmsAreaCorDiagram_GetRootSpr(arg0->f224);
  T80157C7C_e *vT80157C7C_e2 = (T80157C7C_e *)arg0->f60_p;
  SlgArmsSprite_AttachSpriteToBone(vT80157C7C_e2->f58, group, index);
}
#pragma pop

void SlgArmsMainGauge_SetDown(SlgArmsMainGauge *arg0) {
    void fn_8015AF6C(SlgArmsMainGauge *);
    M2C_UNK fn_8015AFBC(SlgArmsMainGauge *, s32);
    S801A67E0 *SlgUnits_FindById(S8019F284 *, s32);
    extern T_lbl_8056FFBC *gSlgWork;

    arg0->f1B0 = 408.0f;
    arg0->f1A8 = 408.0f;
    arg0->f1B4 = 381.0f;
    arg0->f1AC = 381.0f;
    arg0->f1BC = 394.0f;
    arg0->f1B8 = 394.0f;
    if ((SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198)->f54 & 1) || !(SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198)->f54 & 0x100000)) {
        if (!((s32)arg0->f4 & 0x20)) {
            fn_8015AFBC(arg0, 0);
            return;
        }
        fn_8015AF6C(arg0);
    }
}

void SlgArmsMainGauge_Setup(SlgArmsMainGauge *arg0) {
    f32 fn_8015A540(SlgArmsMainGauge *, f32);
    void fn_8015AEB4(SlgArmsMainGauge *);
    void fn_801595B4(SlgArmsMainGauge *);
    S801A67E0 *SlgUnits_FindById(S8019F284 *, s32);
    f32 IzItoF(s32);
    void SlgArmsMainGauge_SetTargetGauge(SlgArmsMainGauge *, s32, f32);
    extern T_lbl_8056FFBC *gSlgWork;
    
    S80158064_r *r;
    s16 cur;
    s16 total;
    s16 rem;
    s32 q;
    f32 scale;
    T80159660_node *obj;

    fn_8015A540(arg0, 0.0f);
    fn_8015AEB4(arg0);
    lbl_80402718[1].flag = 1;
    fn_801595B4(arg0);
    SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198)->f7E;
    r = (S80158064_r *)SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198);
    total = r->f7E;
    cur = r->f7A;
    rem = cur % total;
    q = rem != 0 ? (s32)rem : (s32)total;
    q = (s16)((s16)(cur + (total - q)) / total);
    scale = IzItoF(q) / 10.0f;
    lbl_80402718[1].f14 = q;
    lbl_80402718[1].f18 = q;
    obj = (T80159660_node *)(arg0->f68_p->f8->f50->f4);
    obj->f18 = 0.0f;
    obj->f1C = scale;
    lbl_80402718[2].f14 = q;
    lbl_80402718[2].f18 = q;
    obj = (T80159660_node *)(arg0->f68_p->f8->f50->f8);
    obj->f18 = 0.0f;
    obj->f1C = scale;
    lbl_80402718[3].f14 = q;
    lbl_80402718[3].f18 = q;
    obj = (T80159660_node *)(arg0->f68_p->f8->f50->fC);
    obj->f18 = 0.0f;
    obj->f1C = scale;
    SlgArmsMainGauge_SetTargetGauge(arg0, 2, 0.0f);
    SlgArmsMainGauge_SetTargetGauge(arg0, 3, 0.0f);
}
typedef struct T801581B0_temp_r4 {
    u8 p0[0x4];
    s32 f4;
} T801581B0_temp_r4;
s32 SlgArmsMainGauge_Moveup(SlgArmsMainGauge *arg0) {
    M2C_UNK SlgArmsAreaCorDiagram_SetUnit(void *, s32);
    M2C_UNK fn_80159F58(SlgArmsMainGauge *, f32);
    void fn_8015A8C0(SlgArmsMainGauge *);
    M2C_UNK fn_8015B0A8(SlgArmsMainGauge *);
    s32 fn_8015B594(const SlgArmsMainGauge *);
    void fn_8015B60C(SlgArmsMainGauge *);
    S801A67E0 *SlgUnits_FindById(S8019F284 *, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    
    T801581B0_temp_r4 *temp_r4;

    temp_r4 = (T801581B0_temp_r4 *)arg0->f224;
    arg0->f4 &= ~0x200;
    temp_r4->f4 &= ~4;
    SlgArmsAreaCorDiagram_SetUnit(arg0->f224, (s32)SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198));
    arg0->f50 = fn_8015B594(arg0);
    fn_80159F58(arg0, 1.0f);
    fn_8015A8C0(arg0);
    if (!(SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198)->f54 & 0x100000)) {
        return 0;
    }
    fn_8015B0A8(arg0);
    fn_8015B60C(arg0);
    return 1;
}

void SlgArmsMainGauge_Expand(SlgArmsMainGauge *arg0) {
 
 Motion8015 motion;
 S80158268_data *data; SlgArmsSprite *obj;
 s16 pad,rem,count,step;
 f32 inv,n,x,y;
 if(!(arg0->f4&0x200)) {
  data=(S80158268_data *)SlgUnits_FindById(&gSlgWork->f64_s,arg0->f198);
  step=data->f7E;
  count=data->f78;
  rem=count%step;
  pad=rem ? rem : step;
  n=IzItoF((s16)((s16)(count+(step-pad))/step));
  obj=arg0->f60_p->f24;
  x=obj->f9C;
  InitMotion8015(&motion,1.0f/n,x,45.0f*n);
  IzMemCopy(&obj->f16C,&motion,0x18);
  fn_80158A6C(arg0,0);
  fn_80158A6C(arg0,1);
  obj=arg0->f60_p->f2C;
  obj->fF0|=0x8000;
  fn_8015A98C(arg0,1);
  fn_8015AAB8(arg0,1);
  if((SlgUnits_FindById(&gSlgWork->f64_s,arg0->f198)->f54&0x100000)
   && !(arg0->f4&0x10)
   && (arg0->f188&1)
   && SlgSeIsPlaying(6)==0) SlgSePlay(6,0,1,-1,0.0f);
  ((Sub34V *)(&arg0->f34))->m8019A3D0(0x72);
  arg0->f4|=0x80;
 }
}

void fn_80158BFC(SlgArmsMainGauge *,s32);
void fn_8015AE78(SlgArmsMainGauge *);
M2C_UNK SlgArmsSprite_SetAction(void*,s32,s32,s32,f32,f32);
M2C_UNK GnkPrintf(const char*,...);
typedef struct T801583F8_e {
    u8 p0[0x50];
    T_80157C6C_13 *f50;
} T801583F8_e;
void SlgArmsMainGauge_Close(SlgArmsMainGauge *arg0){
    volatile SlgArmsMainGauge *varg0 = arg0;
    SlgArmsMainGauge *q = arg0;
    SlgArmsMainGauge *p = arg0;
    SlgArmsMainGauge *self = arg0;
extern const StrPool_SlgArmsMainGauge2 SlgArmsMainGaugeStrings2;
Motion8015 motion;T8015B1E0_obj *obj;SlgArmsSprite *spr; S80158268_data *data;f32 inv,x;s16 rem,pad,count,step;s32 start;
if(arg0->f4&8)return;
varg0->f4|=8; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
data=(S80158268_data *)SlgUnits_FindById(&gSlgWork->f64_s,arg0->f198);
step=data->f7E;count=data->f78;
rem=count%step;pad=rem ? rem : step;
inv=1.0f/IzItoF((s16)((s16)(count+(step-pad))/step));
spr=arg0->f60_p->f24;
x=spr->f9C;
motion.a=0.0f;motion.type=1;motion.x=x;motion.y=0.0f;motion.b=inv;motion.c=0.0f;
IzMemCopy(&spr->f16C,&motion,0x18);
fn_80158BFC(arg0,0);fn_80158BFC(arg0,1);
obj=(T8015B1E0_obj *)(arg0->f68_p->f0->f50->f4);
obj->f4&=~1;
start=obj->f38;obj->f54=0.0f;obj->f50=1;
obj->f60=start;obj->f64=0xFFFFFF;
obj->f58=0.2f;obj->f5C=0.0f;
start=obj->f3C;obj->f6C=0.0f;obj->f68=1;
obj->f78=start;obj->f7C=0xFFFFFF;
obj->f70=0.2f;obj->f74=0.0f;
obj=(T8015B1E0_obj *)((arg0->f68_p->f4)->f50->f4);
obj->f4&=~1;
start=obj->f38;obj->f54=0.0f;obj->f50=1;
obj->f60=start;obj->f64=0xFFFFFF;
obj->f58=0.2f;obj->f5C=0.0f;
start=obj->f3C;obj->f6C=0.0f;obj->f68=1;
obj->f78=start;obj->f7C=0xFFFFFF;
obj->f70=0.2f;obj->f74=0.0f;
fn_8015AE78(arg0);
SlgArmsSprite_SetAction(arg0->f60_p->f58,0x36,0,-1,0.0f,0.0f);
obj=(T8015B1E0_obj *)arg0->f60_p->f58;
obj->f128&=0xBFFF;
if((SlgUnits_FindById(&gSlgWork->f64_s,arg0->f198)->f54&0x100000) &&
!(arg0->f4&0x10) && (arg0->f188&1) && SlgSeIsPlaying(7)==0)SlgSePlay(7,0,1,-1,0.0f);
obj=(T8015B1E0_obj *)arg0->f224;
arg0->f4|=0x200;
obj->f4|=4;
GnkPrintf(SlgArmsMainGaugeStrings2.s0);
}

void fn_80158664(SlgArmsMainGauge *arg0) {
M2C_UNK SlgArmsSprite_SetAction(void *,s32,s32,s32,f32,f32);
S801A67E0 *SlgUnits_FindById(S8019F284 *, s32);
extern T_lbl_8056FFBC *gSlgWork;
SlgArmsSprite *model; void *obj; void *active; s32 flag; S8019F284 *manager;
model=arg0->f60_p->f58;
obj=(void*)SlgUnits_FindById(&gSlgWork->f64_s,arg0->f198);
flag=1;
manager=&gSlgWork->f64_s;
active=manager->f4;
if(obj!=NULL && active!=NULL) {
if(obj!=active) flag=0;
if(ModelCheck((Model *)SlgUnits_FindById(manager,arg0->f198),flag)!=0) {
if(model->f114!=0x37) {
SlgArmsSprite_SetAction(model,0x37,0,-1,0.0f,0.0f);
model->f128|=0x4000;
}
} else goto inactive;
} else {
inactive:
if(model->f114!=0x36) {
SlgArmsSprite_SetAction(model,0x36,0,-1,0.0f,0.0f);
model->f128&=0xBFFF;
}
}
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void SlgArmsMainGauge_SetPos(SlgArmsMainGauge *arg0,s32 arg1) {
s32 fn_801C0B18(s32);
extern struct Entry804027B8 lbl_804027B8[];

s16 rem,count,step;
s32 adjust;
s32 level,index;
S80158774_lastObj *obj; S80158268_data *data; S80158774_lastObj *lastObj;
u32 flags;
struct Entry804027B8 *e=&lbl_804027B8[arg1];
f32 pos;
obj=(S80158774_lastObj *)arg0->f60[e->index];
obj->fF0&=~0x8000;
SetGaugeScale(arg0, e->index, (-1.0f));
SetGaugeScale(arg0, e->f8, (-1.0f));
SetGaugeScale(arg0, e->f14, (-1.0f));
if((arg1==0 && !(SlgUnits_FindById(&gSlgWork->f64_s,arg0->f198)->f60&0x10)) ||
(arg1==1 && !(SlgUnits_FindById(&gSlgWork->f64_s,arg0->f198)->f60&0x20))) {e->enabled=0;return;}
data=(S80158268_data *)SlgUnits_FindById(&gSlgWork->f64_s,arg0->f198);
if((s32)data==0)level=0;
else if(arg1==0){ index=fn_801C0B18((s32)data); level=(s16)((gSlgWork->f50)->f220[index].f0/data->f7E); }
else if(arg1==1){ index=fn_801C0B18((s32)data); level=(s16)((gSlgWork->f50)->f220[index].f2/data->f7E); }
else level=0;
if(level<1 || level>10) {e->enabled=0;return;}
data=(S80158268_data *)SlgUnits_FindById(&gSlgWork->f64_s,arg0->f198);
step=data->f7E;count=data->f78;
rem=count%step;adjust=rem?(s32)rem:(s32)step;
if(level>(s16)((s16)(count+(step-adjust))/step)) {e->enabled=0;return;}
data=(S80158268_data *)SlgUnits_FindById(&gSlgWork->f64_s,arg0->f198);
step=data->f7E;count=data->f7C;
rem=count%step;adjust=rem?(s32)rem:(s32)step;
if(level>(s16)((s16)(count+(step-adjust))/step)) e->enabled=3;
else if((arg1==1 && (SlgUnits_FindById(&gSlgWork->f64_s,arg0->f198)->fA4&4)) ||
(arg1==0 && (SlgUnits_FindById(&gSlgWork->f64_s,arg0->f198)->fA4&2))) e->enabled=2;
else e->enabled=1;
pos=45.0f*IzItoF(level-1)+130.0f;
lastObj=(S80158774_lastObj *)arg0->f60[e->index];
lastObj->f9C=pos;
flags=lastObj->fF0;
lastObj->fA0=408.0f;
lastObj->fF0=flags|0x80000000;
}
#pragma global_optimizer reset
#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_80158A6C(SlgArmsMainGauge *arg0, s32 arg1) {
    S801A67E0 *SlgUnits_FindById(S8019F284 *, s32);
    s32 fn_801C0B18(s32);
    f32 IzItoF(s32);
    M2C_UNK SlgArmsSprite_SetActionDelayed(void *, s32, s32, f32, f32, f32);
    M2C_UNK fn_8015927C(SlgArmsMainGauge *, f32);
    M2C_UNK fn_801590DC(SlgArmsMainGauge *, f32);
    extern struct Entry804027B8 lbl_804027B8[];
    extern T_lbl_8056FFBC *gSlgWork;
    
    s32 level, index;
    S80158A6C_obj *obj;
    S80158A6C_data *data;
    struct Entry804027B8 *e;
    f32 t;

    e = &lbl_804027B8[arg1];
    if (e->enabled == 0) return;
    data = (S80158A6C_data *)SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198);
    if ((s32)data == 0) level = 0;
    else if (arg1 == 0) {
        index = fn_801C0B18((s32)data);
        level = (s16)((gSlgWork->f50)->f220[index].f0 / data->f7E);
    } else if (arg1 == 1) {
        index = fn_801C0B18((s32)data);
        level = (s16)((gSlgWork->f50)->f220[index].f2 / data->f7E);
    } else level = 0;
    if (level < 1 || level > 10) return;
    t = IzItoF(level) - 1.0f;
    SlgArmsSprite_SetActionDelayed(arg0->f60[e->index], 3, 0, t, 0.0f, 0.0f);
    obj = (S80158A6C_obj *)arg0->f60[e->index];
    obj->fA0 = 408.0f;
    obj->fF0 |= 0x80000000;
    if (arg1 == 1) fn_8015927C(arg0, t);
    else if (arg1 == 0) fn_801590DC(arg0, t);
}
#pragma pop

M2C_UNK SlgArmsSprite_SetActionDelayed(void*,s32,s32,f32,f32,f32);
void fn_80158BFC(SlgArmsMainGauge *arg0,s32 arg1) {
extern struct Entry804027B8 lbl_804027B8[];

M2C_UNK SlgArmsSprite_SetActionDelayed(void*,s32,s32,f32,f32,f32);
f32 scale=(-1.0f);
struct Entry804027B8 *e=&lbl_804027B8[arg1];
SlgArmsSprite *obj =(SlgArmsSprite *)(*(void ** volatile *)(&arg0->f60_p))[e->index]; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
s32 fn_801C0B18(s32);
s32 level;
S80158268_data *data;
s16 total,n,d,r;
s32 adjust;
arg0->f60[e->index]->f150=scale;
arg0->f60[e->f8]->f150=scale;
arg0->f60[e->f14]->f150=scale;
if(!e->enabled || !(obj->fF0&0x8000)) {
arg0->f60[e->index]->fF0&=~0x8000;
arg0->f60[e->f8]->fF0&=~0x8000;
arg0->f60[e->f14]->fF0&=~0x8000;
return;
}
data=(S80158268_data *)SlgUnits_FindById(&gSlgWork->f64_s,arg0->f198);
if(!data) level=0;
else if(arg1==0) { s32 id=fn_801C0B18((s32)data); level=(s16)((gSlgWork->f50)->f220[id].f0/data->f7E); }
else if(arg1==1) { s32 id=fn_801C0B18((s32)data); level=(s16)((gSlgWork->f50)->f220[id].f2/data->f7E); }
else level=0;
data=(S80158268_data *)SlgUnits_FindById(&gSlgWork->f64_s,arg0->f198);
d=data->f7E; n=data->f78;
r=n%d; adjust=r ? (s32)r : (s32)d;
total=(s16)(n+(d-adjust))/d;
SlgArmsSprite_SetActionDelayed(obj,5,0,IzItoF(total-level),0.0f,0.0f);
}
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_80158DF8(SlgArmsMainGauge *arg0,s32 arg1,s32 arg2) {
extern struct Entry804027B8 lbl_804027B8[];

M2C_UNK GnuSpriteParts_SetAction(void*,s32);
M2C_UNK SlgArmsSprite_SetAction(void*,s32,s32,s32,f32,f32);
void fn_80159420(SlgArmsMainGauge *,s32,s32,f32);
struct Entry804027B8 *e=&lbl_804027B8[arg1];
S80158268_data *data; GnuSpriteParts *obj; S80158774_lastObj *positionObj; s16 rem,count,step,level; s32 adjust; f32 pos,frame,zero; u32 flags;
if(arg2<1 || arg2>10) {arg0->f60[e->index]->fF0&=~0x8000;return;}
data=(S80158268_data *)SlgUnits_FindById(&gSlgWork->f64_s,arg0->f198);
step=data->f7E;count=data->f78;rem=count%step;adjust=rem?(s32)rem:(s32)step;
if(arg2>(s16)((s16)(count+(step-adjust))/step)) {arg0->f60[e->index]->fF0&=~0x8000;return;}
if((arg1==0 && !(SlgUnits_FindById(&gSlgWork->f64_s,arg0->f198)->f60&0x10)) || (arg1==1 && !(SlgUnits_FindById(&gSlgWork->f64_s,arg0->f198)->f60&0x20))) {arg0->f60[e->index]->fF0&=~0x8000;return;}
pos=45.0f*IzItoF(arg2-1)+130.0f;
positionObj=(S80158774_lastObj *)arg0->f60[e->index];
positionObj->f9C=pos;flags=positionObj->fF0;positionObj->fA0=408.0f;positionObj->fF0=flags|0x80000000;
obj=(GnuSpriteParts *)arg0->f60[e->index];GnuSpriteParts_SetAction(obj,3);
frame=obj->f124;zero=0.0f;
SlgArmsSprite_SetAction(arg0->f60[e->index],3,0,-1,frame,zero);
if((u32)arg0->f19C!=arg0->f198_u) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
if(arg1==0) {level=SlgUnits_FindById(&gSlgWork->f64_s,arg0->f198)->f72;if(SlgUnits_FindById(&gSlgWork->f64_s,arg0->f198)->f74>=level) {SlgArmsSprite_SetAction(arg0->f60[e->f8],e->f10,0,-1,0.0f,0.0f);SlgArmsSprite_SetAction(arg0->f60[e->f14],e->f20,0,-1,0.0f,0.0f);return;}}
SlgArmsSprite_SetAction(arg0->f60[e->f8],e->fC,0,-1,0.0f,0.0f);SlgArmsSprite_SetAction(arg0->f60[e->f14],e->f18,0,-1,0.0f,0.0f);return;
}
fn_80159420(arg0,arg1,e->enabled,0.0f);
}
#pragma global_optimizer reset
M2C_UNK fn_801590DC(SlgArmsMainGauge *arg0,f32 arg1) {
 void fn_80159420(SlgArmsMainGauge *,s32,s32,f32);
 S801590DC_data *data =(S801590DC_data *)SlgUnits_FindById(&gSlgWork->f64_s,arg0->f198);
 s16 level=GetGaugeLevel(SlgUnits_FindById(&gSlgWork->f64_s,arg0->f198), (long)0);
 if((data->f60&0x10) && !(data->fA4&2) && data->f74<data->f72) {
 s16 divisor=data->f7E;
 s16 rem=data->f7C%divisor;
 if(level <= (s16)((s16)(data->f7C+(divisor-(rem ? rem : divisor)))/divisor)) {
 fn_80159420(arg0,0,1,arg1); return;
 }
 rem=data->f7A%divisor;
 if(level <= (s16)((s16)(data->f7A+(divisor-(rem ? rem : divisor)))/divisor)) {
 fn_80159420(arg0,0,3,arg1);return;
 }
 fn_80159420(arg0,0,2,arg1);return;
 }
 fn_80159420(arg0,0,2,arg1);
}

M2C_UNK fn_8015927C(SlgArmsMainGauge *arg0, f32 farg0) {
    void fn_80159420(SlgArmsMainGauge *, s32, s32, f32);
    S801A67E0 *SlgUnits_FindById(S8019F284 *, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    s16 level;
    S8015927C_self *self;
    s16 mod;
    S80158268_data *data;

    self = (S8015927C_self *)SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198);
    level = GetGaugeLevel(SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198), (long)1);
    if ((self->f60 & 0x20) && !(self->fA4 & 4)) {
        data = (S80158268_data *)SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198);
        mod = data->f7C % data->f7E;
        if (level <= (s16)((s16)(data->f7C + (data->f7E - (mod ? mod : data->f7E))) / data->f7E)) {
            fn_80159420(arg0, 1, 1, farg0);
            return;
        }
        mod = self->f7A % self->f7E;
        if (level <= (s16)((s16)(self->f7A + (self->f7E - (mod ? mod : self->f7E))) / self->f7E)) {
            fn_80159420(arg0, 1, 3, farg0);
            return;
        }
        fn_80159420(arg0, 1, 2, farg0);
        return;
    }
    fn_80159420(arg0, 1, 2, farg0);
}

void fn_80159420(SlgArmsMainGauge *arg0, s32 arg1, s32 arg2, f32 farg0) {
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, s32, s32, f32, f32);
    M2C_UNK SlgArmsSprite_SetActionDelayed(void *, s32, s32, f32, f32, f32);
    extern struct Entry804027B8 lbl_804027B8[];
    
    SlgArmsSprite *obj1;
    SlgArmsSprite *obj2;
    s32 i1;
    s32 i2;
    struct Entry804027B8 *e;

    e = &lbl_804027B8[arg1];
    obj1 = arg0->f60[e->f8];
    obj2 = arg0->f60[e->f14];
    if (e->enabled == 0) {
        return;
    }
    switch (arg2) {
    case 1:
        i1 = e->fC;
        i2 = e->f18;
        break;
    case 2:
        i1 = e->f10;
        i2 = e->f20;
        break;
    case 3:
        i1 = e->f10;
        i2 = e->f1C;
        break;
    default:
        return;
    }
    if (farg0 < 0.001f) {
        if (i1 != obj1->f114) {
            SlgArmsSprite_SetAction(obj1, i1, 0, -1, 0.0f, 0.0f);
        }
        obj1->fF0 |= 0x8000;
        obj1->f150 = (-1.0f);
        if (i2 != obj2->f114) {
            SlgArmsSprite_SetAction(obj2, i2, 0, -1, 0.0f, 0.0f);
        }
        obj2->fF0 |= 0x8000;
        obj2->f150 = (-1.0f);
    } else {
        obj1->fF0 &= ~0x8000;
        SlgArmsSprite_SetActionDelayed(obj1, i1, 0, farg0, 0.0f, 0.0f);
        obj2->fF0 &= ~0x8000;
        SlgArmsSprite_SetActionDelayed(obj2, i2, 0, farg0, 0.0f, 0.0f);
    }
    e->enabled = arg2;
}

void fn_801595B4(SlgArmsMainGauge *arg0) {
    s32 SlgArmsPrimitiveGauge_IsAlly(void *, void *);
    S801A67E0 *SlgUnits_FindById(S8019F284 *, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    FlagSlot *slot;
    S801595B4_obj *obj;
    s32 i;

    obj = arg0->f68_p->f8;
    slot = lbl_80402718;
    for (i = 0; i < 5; i++) {
        if (SlgArmsPrimitiveGauge_IsAlly(obj, (void *) SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198)) != 0) {
            s32 b = slot->on.b;
            S801595B4_p *p = (S801595B4_p *)(((void * *)obj->f50)[i]);
            p->f38 = slot->on.a;
            p->f3C = b;
        } else {
            s32 b = slot->off.b;
            S801595B4_p *p = (S801595B4_p *)(((void * *)obj->f50)[i]);
            p->f38 = slot->off.a;
            p->f3C = b;
        }
        slot++;
    }
}

void fn_80159660(SlgArmsMainGauge *arg0, s32 arg1) {
 M2C_UNK SlgArmsSprite_SetAction(void*,s32,s32,s32,f32,f32);
 
 S80159660_table *table = (S80159660_table *)lbl_80402718;
 s32 amount=0;
 f32 count,speed;
 T80159660_node *node;
 s32 value,color,first,second,level;
 if(arg1==1) amount=GetGaugeLevel(SlgUnits_FindById(&gSlgWork->f64_s,arg0->f198), (long)0);
 else if(arg1==2) amount=1;
 else if(arg1==4) amount=GetGaugeLevel(SlgUnits_FindById(&gSlgWork->f64_s,arg0->f198), (long)1);
 if(amount>0) {
 count=IzItoF(amount);
 speed=(1.0f/count)/3.0f;
 arg0->f20C=26.0f+1.0f/speed;

 node=(T80159660_node *)(arg0->f68_p->f8->f50->f4);
 { f32 scale=IzItoF(table->f34)/10.0f;
 node->f18=0.0f;
 node->f1C=scale; }
 table->f38=table->f54;
 value=table->f54-amount;
 table->f34=value;
 if(value>10)value=10;
 if(value<0)value=0;
 table->f34=value;
 { f32 end=IzItoF(value)/10.0f;
 f32 start=node->f1C;
 node->f20=0;
 node->f24=0.0f;
 node->f20=1;
 node->f30=start;
 node->f34=end;
 node->f28=speed;
 node->f2C=26.0f; }

 node=(T80159660_node *)(arg0->f68_p->f8->f50->f8);
 { f32 scale=IzItoF(table->f54)/10.0f;
 node->f18=0.0f;
 node->f1C=scale; }
 
 value=table->f54-amount;
 table->f54=value;
 if(value>10)value=10;
 if(value<0)value=0;
 table->f54=value;
 { f32 end=IzItoF(value)/10.0f;
 f32 start=node->f1C;
 node->f20=0;
 node->f24=0.0f;
 node->f20=1;
 node->f30=start;
 node->f34=end;
 node->f28=speed;
 node->f2C=26.0f; }

 node=(T80159660_node *)(arg0->f68_p->f8->f50->fC);
 { f32 scale=IzItoF(table->f74)/10.0f;
 node->f18=0.0f;
 node->f1C=scale; }
 
 value=table->f74-amount;
 table->f74=value;
 if(value>10)value=10;
 if(value<0)value=0;
 table->f74=value;
 { f32 end=IzItoF(value)/10.0f;
 f32 start=node->f1C;
 node->f20=0;
 node->f24=0.0f;
 node->f20=1;
 node->f30=start;
 node->f34=end;
 node->f28=speed;
 node->f2C=26.0f; }

 node=(T80159660_node *)(arg0->f68_p->f8->f50->f10);
 color=0;
 if(arg1==1)color=0xFFE47078;
 else if(arg1==2)color=0xFF94D24B;
 else if(arg1==4)color=0xFF5D42E5;
 if(color) {node->f38=color;node->f3C=color;}
 table->f98=amount;
 table->f94=0;
 {f32 rate=1.0f/count;
 f32 scale=count/10.0f;
 rate/=3.0f;
 node->f18=0.0f;
 node->f1C=scale;
 node->f24=0.0f;
 node->f20=1;
 node->f30=scale;
 node->f34=0.0f;
 node->f28=rate;
 node->f2C=26.0f; }
 SlgArmsSprite_SetAction(arg0->f60[1],0,1,-1,0.0f,0.0f);
 node=(T80159660_node *)arg0->f60[1];
 node->fBC=count;
 node->fF0|=0x80000000;
 first=-1;second=-1;
 if(arg1==1){first=0;second=1;}
 else if(arg1==4){first=1;second=0;}
 else if(arg1==2){fn_801590DC(arg0,0.0f);fn_8015927C(arg0,0.0f);}
 if(first!=-1) {
 fn_80159420(arg0,first,2,0.0f);
 first=(s32)SlgUnits_FindById(&gSlgWork->f64_s,arg0->f198);
 level=GetGaugeLevel((S801A67E0 *)first, second);
 if(level>GaugeMax((S80158268_data *)SlgUnits_FindById(&gSlgWork->f64_s,arg0->f198)))
 fn_80159420(arg0,second,2,0.0f);
 }
 }
}
void SlgArmsMainGauge_SetTargetGauge(SlgArmsMainGauge *arg0, s32 arg1, f32 farg0) {
    f32 IzFAbs(f32);
    M2C_UNK GnkErrorf(const char *,...);
    extern struct Entry804027B8 lbl_804027B8[];
    
    extern const StrPool_SlgArmsMainGauge2 SlgArmsMainGaugeStrings2;
    struct Entry804027B8 *e;
    FlagSlot *slot;
    S801A67E0 *data;
    S80159B94_obj *obj;
    f32 cur, dur, scale, speed;
    s32 var, level;
    s32 v;

    slot = &lbl_80402718[arg1];
    if (!(arg1 == 0 || slot->flag != 0)) {
    if ((u32)(arg1 - 1) <= 2) {
        s16 rem, count, step;
        s32 adjust;
        data = SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198);
        step = data->f7E;
        count = data->f7C;
        rem = count % step;
        adjust = rem ? (s32)rem : (s32)step;
        slot->f14 = (s16)((s16)(count + (step - adjust)) / step);
    }
    v = slot->f14;
    if (0 > v || 0xA < v) {
        s32 clamped;
        GnkErrorf(SlgArmsMainGaugeStrings2.s1F, v);
        clamped = slot->f14;
        if (clamped > 0xA) clamped = 0xA;
        if (clamped < 0) clamped = 0;
        slot->f14 = clamped;
    }
    if (slot->f18 != slot->f14) {
        cur = IzItoF(slot->f14);
        dur = IzFAbs(IzItoF(slot->f18) - cur);
        if (slot->f14 > 0) scale = cur / 10.0f;
        else scale = 0.0f;
        if (farg0 < 0.001f) speed = 1.0f;
        else speed = (1.0f / dur) / farg0;
        if ((u32)(arg1 - 2) <= 1) {
            e = lbl_804027B8;
            for (var = 0; var < 2; var++, e++) {
                if (e->enabled == 0 || e->enabled == 2) continue;
                if (var == 0) {
                    s16 gauge = SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198)->f72;
                    if (SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198)->f74 >= gauge) {
                        fn_80159420(arg0, var, 2, 0.0f);
                        continue;
                    }
                }
                data = SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198);
                level = GetGaugeLevel(data, var);
                if (level <= slot->f14) {
                    if (level > slot->f18) fn_80159420(arg0, var, 1, 0.0f);
                } else if (level <= slot->f18) {
                    if (gSlgWork->f10 == 1) fn_80159420(arg0, var, 2, 0.0f);
                    else fn_80159420(arg0, var, 3, 0.0f);
                }
            }
        }
        if (0.0f != speed) {
            f32 frame;
            obj = arg0->f68_p->f8->f50->f0_a[arg1];
            frame = obj->f1C;
            obj->f24 = 0.0f;
            obj->f20 = 1;
            obj->f30 = frame;
            obj->f34 = scale;
            obj->f28 = speed;
            obj->f2C = 0.0f;
        }
        slot->f18 = slot->f14;
    }
}
    ;
}

void fn_80159EE8(SlgArmsMainGauge *arg0, f32 farg0) {
    M2C_UNK fn_801590DC(SlgArmsMainGauge *, f32);
    M2C_UNK fn_8015927C(SlgArmsMainGauge *, f32);
    void SlgArmsMainGauge_SetTargetGauge(SlgArmsMainGauge *, s32, f32);
    s32 saved;

    saved = lbl_80402718[1].flag;
    lbl_80402718[1].flag = 0;
    SlgArmsMainGauge_SetTargetGauge(arg0, (long)1, farg0);
    lbl_80402718[1].flag = saved;
    fn_801590DC(arg0, 0.0f);
    fn_8015927C(arg0, 0.0f);
}

M2C_UNK fn_80159F58(SlgArmsMainGauge *arg0, f32 farg0) {
    s32 fn_8015B594(const SlgArmsMainGauge *);
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, s32, s32, f32, f32);
    void fn_8015A0F0(SlgArmsMainGauge *, s32, s32, f32);
    s32 fn_8015ABE4(SlgArmsMainGauge *, s32);
    
    SlgArmsMainGauge *self = arg0;
    s32 offset;
    s32 state;
    s32 dir;
    s32 cur;
    Obj80402B20_f60 *temp;

    state = fn_8015B594(self);
    dir = self->f220 % 4;
    self->f50 = dir;
    if (dir != state) {
        self->f210 = dir;
        temp = (self->f60_p);
        self->f50 = state;
        SlgArmsSprite_SetAction(temp->f2C, 0x24, 0, -1, 0.0f, 0.0f);
        cur = self->f210;
        offset = 0;
        do {
            if (isFlagged84()) {
                offset++;
                cur--;
            } else {
                offset--;
                cur++;
            }
            if (cur == 4) {
                cur = 0;
            } else if (cur == -1) {
                cur = 3;
            }
        } while (cur != self->f50);
        fn_8015A0F0(self, offset * 0x2D, (long)0, farg0);
        if (1.0f != farg0) {
            if (offset < 0) {
                SlgArmsSprite_SetAction(self->f60_p->f5C, 0x3A, 0, -1, 0.0f, 0.0f);
            } else if (offset > 0) {
                SlgArmsSprite_SetAction(self->f60_p->f5C, 0x39, 0, -1, 0.0f, 0.0f);
            }
        }
        fn_8015ABE4(self, (long)0);
    }
}

void fn_8015A0F0(SlgArmsMainGauge *self, s32 delta, s32 noUpdate, f32 speed) {
    typedef struct { s32 type; f32 a, b, c; s32 cur; s32 angle; } Rot8015;
    f32 fn_8015A540(SlgArmsMainGauge *, f32);

    Rot8015 base;
    Rot8015 sub;
    s32 angle;
    s32 current;
    SlgArmsSprite *node;
    s32 offset;
    s32 i;

    if (delta == 0) {
        return;
    }
    if (1.0f != speed) {
        if (self->f218 + delta >= 360) {
            fn_8015A0F0(self, -360, 0, 1.0f);
        } else if (self->f218 + delta <= -360) {
            fn_8015A0F0(self, 360, 0, 1.0f);
        }
        angle = AngleFixed8015(self->f218 + delta);
        node = self->f60[12];
        current = node->fD4;
        base.a = 0.0f;
        base.type = 1;
        base.cur = current;
        base.angle = angle;
        base.b = speed;
        base.c = 0.0f;
        IzMemCopy(&node->f19C, &base, 0x18);
        for (i = 13, offset = 0x34; i < 21; i++, offset += 4) {
            node = M2C_FIELD(self->f60, SlgArmsSprite **, offset);
            sub.cur = node->fD4;
            sub.a = 0.0f;
            sub.type = 1;
            sub.angle = AngleFixed8015(lbl_803C0250[i - 13][0]) + angle;
            sub.b = speed;
            sub.c = 0.0f;
            IzMemCopy(&node->f19C, &sub, 0x18);
        }
    } else {
        s32 a = AngleFixed8015(self->f218 + delta);
        SlgArmsSprite *n = self->f60[12];
        n->fD4 = a;
        n->fF0 |= 0x80000000;
        for (i = 13; i < 21; i++) {
            s32 next = AngleFixed8015(lbl_803C0250[i - 13][0]);
            n = self->f60[i];
            n->fD4 = a + next;
            n->fF0 |= 0x80000000;
        }
    }
    self->f218 = (self->f218 + delta) % 360;
    if (noUpdate == 0) {
        self->f220 = self->f218 % 360 / 45 - 2;
        if (self->f220 < 0) {
            self->f220 += 8;
        }
        if (self->f220 != 0) {
            self->f220 = 8 - self->f220;
            if (self->f220 > 8) {
                self->f220 -= 8;
            }
        }
        fn_8015A540(self, 1.0f / speed);
    }
}

#pragma push
f32 fn_8015A540(SlgArmsMainGauge *arg0, f32 t) {
 M2C_UNK SlgArmsSprite_SetAction(void *,s32,s32,s32,f32,f32);
 M2C_UNK SlgArmsSprite_SetActionDelayed(void *,s32,s32,f32,f32,f32);
 
 struct Tbl8015 { const s32 (*p)[4]; };
 struct Act8015 { void *p; };
 struct Off8015 { s32 v; };
 s32 mod,id,i,selected;
 SlgArmsMainGauge *self;
 struct Act8015 actor;
 struct Tbl8015 row;
 struct Off8015 offset;
 SlgArmsSprite *obj;
 self=arg0;
 actor.p=(void*)SlgUnits_FindById(&gSlgWork->f64_s,self->f198);
 row.p=lbl_803C0250;
 for(i=0,offset.v=0;i<8;i++,row.p++,offset.v++) {
 selected=0; mod=i%4;
 if(self->f220==i) {selected=1; id=lbl_803C0250[self->f220][1];}
 else {
 id=(*row.p)[3];
 if(actor.p && ((mod==0 && ((Obj80406E20V*)actor.p)->m801A7B10(0,0)) || (mod==3 && ((Obj80406E20V*)actor.p)->m801A8368(0,0)) || (mod==2 && ((Obj80406E20V*)actor.p)->m801A8000(0,0)) || (mod==1 && ((Obj80406E20V*)actor.p)->m801A80F4(0,0,1)))) id=(*row.p)[2];
 }
 obj=self->f60[offset.v+13];
 obj->f150=(-1.0f);
 if(t>0.001f && selected) SlgArmsSprite_SetActionDelayed(obj,id,0,t,0.0f,0.0f);
 else SlgArmsSprite_SetAction(obj,id,0,-1,0.0f,0.0f);
 obj->f128&=0xBFFF;
 }
}
#pragma pop

void fn_8015A74C(SlgArmsMainGauge *arg0) {
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, s32, s32, f32, f32);
    S801A67E0 *SlgUnits_FindById(S8019F284 *, s32);
    s32 fn_8015B594(const SlgArmsMainGauge *);
    s32 fn_8015ABE4(SlgArmsMainGauge *, s32);
    SlgArmsSprite *model;
    s32 id;
    if (fn_8015B594(arg0) == 1) {
        model = arg0->f60[(u32)(arg0->f220 + 13)];
        id = model->f114;
        if (id == 0x27 || id == 0x2A || id == 0x2D || id == 0x30 || id == 0x46) {
            if (SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198)->f3B8 == 2) {
                arg0->f4 |= 0x100;
                if (model->f114 != 0x46) {
                    SlgArmsSprite_SetAction(model, 0x46, 0, -1, 0.0f, 0.0f);
                    fn_8015ABE4(arg0, ModelSlot38((Model *)SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198)));
                }
                model->f128 |= 0x4000;
            } else {
                arg0->f4 &= ~0x100;
                id = lbl_803C0250[arg0->f220][1];
                if (id != model->f114) {
                    SlgArmsSprite_SetAction(model, id, 0, -1, 0.0f, 0.0f);
                    fn_8015ABE4(arg0, 0);
                }
                model->f128 &= 0xBFFF;
            }
        }
    }
}

void fn_8015A8C0(SlgArmsMainGauge *arg0) {
    S801A67E0 *SlgUnits_FindById(S8019F284 *, s32);
    s32 SlgArmsPrimitiveGauge_SetupHp(void *, s32, s32, f32);
    s32 fn_8015D498(void *, s32, s32, f32);
    extern T_lbl_8056FFBC *gSlgWork;

    S8015A8C0_obj *obj;
    T80159660_node *p;

    obj = (S8015A8C0_obj *)arg0->f68_p->f0;
    SlgArmsPrimitiveGauge_SetupHp(obj, 0x12C, (s32)SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198), 0.0f);
    p = obj->f50->f4;
    p->f18 = 0.0f;
    p->f1C = 0.0f;
    obj = (S8015A8C0_obj *)arg0->f68_p->f4;
    obj->f60 = 0.0f;
    obj->f64 = 14.0f;
    fn_8015D498(obj, 0x12C, (s32)SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198), 0.0f);
    p = obj->f50->f4;
    p->f18 = 0.0f;
    p->f1C = 0.0f;
    p = obj->f50->f8;
    p->f18 = 0.0f;
    p->f1C = 0.0f;
}

void fn_8015A98C(SlgArmsMainGauge *arg0, s32 arg1) {
S801A67E0 *SlgUnits_FindById(S8019F284 *, s32);
f32 IzItoF(s32);
extern T_lbl_8056FFBC *gSlgWork;

f32 denom, ratio;
T80159660_node *p; S8015A98C_data *data;
s16 maximum, current;
p=(T80159660_node *)((arg0->f68_p->f0->f50)->f4);
data=(S8015A98C_data *)SlgUnits_FindById(&gSlgWork->f64_s,arg0->f198);
maximum=data->f6C;
if(maximum<=0) ratio=0.0f;
else {
current=data->f6E;
denom=IzItoF(maximum);
ratio=IzItoF(current)/denom;
if(ratio>1.0f) ratio=1.0f;
if(ratio<0.0f) ratio=0.0f;
}
if(arg1){
f32 start=p->f1C;
p->f20=0;
p->f24=0.0f;
p->f20=1;
p->f30=start;
p->f34=ratio;
p->f28=0.2f;
p->f2C=0.0f;
}else{
p->f18=0.0f;
p->f1C=ratio;
}
SlgArmsPrimitiveGauge_SetHpColor(arg0->f68_p->f0,(s32)SlgUnits_FindById(&gSlgWork->f64_s,arg0->f198));
}

M2C_UNK fn_8015AAB8(SlgArmsMainGauge *arg0, s32 arg1) {
    S801A67E0 *SlgUnits_FindById(S8019F284 *, s32);
    f32 IzItoF(s32);
    void fn_8015D550(void *, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    
    f32 denom, ratio;
    T80159660_node *p; S8015AAB8_data *data;
    s16 maximum, current;

    p = (T80159660_node *)(arg0->f68_p->f4->f50->f4);
    data = (S8015AAB8_data *)SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198);
    maximum = data->f72;
    if (maximum <= 0) ratio = 0.0f;
    else {
        current = data->f74;
        denom = IzItoF(maximum);
        ratio = IzItoF(current) / denom;
        if (ratio > 1.0f) ratio = 1.0f;
        if (ratio < 0.0f) ratio = 0.0f;
    }
    if (arg1) {
        f32 start = p->f1C;
        p->f20 = 0;
        p->f24 = 0.0f;
        p->f20 = 1;
        p->f30 = start;
        p->f34 = ratio;
        p->f28 = 0.2f;
        p->f2C = 0.0f;
    } else {
        p->f18 = 0.0f;
        p->f1C = ratio;
    }
    fn_8015D550(arg0->f68_p->f4, (s32)SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198));
}

s32 fn_8015ABE4(SlgArmsMainGauge *arg0, s32 arg1) {
    S801A67E0 *SlgUnits_FindById(S8019F284 *, s32);
    f32 IzItoF(s32);
    s32 fn_8015B594(const SlgArmsMainGauge *);
    s32 SlgUnits_FindByCharId(S8019F284 *, s32, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    
    TGetGaugeLevel_a *data;
    T8015ABE4_obj *obj;
    s32 one = 1;
    s32 mask = 0xFFFFFF;
    s32 color = 0xFFD8F7FF;
    s32 v38;
    s32 v3c;
    f32 f31;
    f32 f30;

    if (!isUnset(SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198)->f94)) {
        return 0;
    }
    f30 = 0.0f;
    data = gSlgWork->f50;
    f31 = IzItoF(SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198)->f72);
    switch (fn_8015B594(arg0)) {
    case 0:
        f30 = (f32) data->f250 / f31;
        if (f30 > 1.0f) {
            f30 = 0.0f;
        }
        break;
    case 3:
        f30 = (f32) gSlgWork->f50->fBC / f31;
        if (f30 > 1.0f) {
            f30 = 0.0f;
        }
        break;
    case 1:
        if (arg0->f4 & 0x100) {
            if (arg1 != 0 && SlgUnits_FindByCharId(&gSlgWork->f64_s, 7, 0) == 0) {
                f30 = (f32) data->f252 / f31;
            } else {
                f30 = (f32) data->f254 / f31;
            }
        } else {
            f30 = (f32) data->f252 / f31;
        }
        break;
    }
    obj = (T8015ABE4_obj *)(arg0->f68_p->f4->f50->f8);
    if (f30 <= 1.0f && f30 > 0.0f) {
        obj->f18 = 0.0f;
        obj->f1C = f30;
        obj->f4 = (obj->f4 | 1) & 0xFFFFFFFD;
        v38 = obj->f38;
        obj->f54 = 0.0f;
        obj->f50 = one;
        obj->f60 = v38;
        obj->f64 = mask;
        obj->f58 = 0.033333335f;
        obj->f5C = 0.0f;
        v3c = obj->f3C;
        obj->f6C = 0.0f;
        obj->f68 = one;
        obj->f78 = v3c;
        obj->f7C = mask;
        obj->f70 = 0.033333335f;
        obj->f74 = 0.0f;
        obj->f40 = color;
        obj->f44 = mask;
        obj->f48 = color;
        obj->f4C = mask;
    } else {
        obj->f18 = 0.0f;
        obj->f1C = 0.0f;
        obj->f4 |= 2;
    }
    return 1;
}

void fn_8015AE78(SlgArmsMainGauge *arg0) {
    
    T80159660_node *temp_r3;
    T801581B0_temp_r4 *temp_r4;

    temp_r4 = (T801581B0_temp_r4 *)(arg0->f68_p->f4->f50->f8);
    temp_r4->f4 |= 2;
    temp_r3 = (T80159660_node *)(arg0->f68_p->f4->f50->f8);
    temp_r3->f18 = 0.0f;
    temp_r3->f1C = 0.0f;
}

void fn_8015AEB4(SlgArmsMainGauge *arg0) {
    S801A67E0 *SlgUnits_FindById(S8019F284 *, s32);
    s32 fn_801C0B18(s32);
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, s32, s32, f32, f32);
    extern T_lbl_8056FFBC *gSlgWork;
    
    s32 id;

    if (isUnset(SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198)->f94)) {
        switch (fn_801C0B18((s32)SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198))) {
        case 0:
            id = 0x3B;
            break;
        case 1:
            id = 0x3C;
            break;
        case 2:
            id = 0x3D;
            break;
        default:
            return;
        }
    } else {
        id = 0x3E;
    }
    SlgArmsSprite_SetAction(arg0->f60_p->f64, id, 0, -1, 0.0f, 0.0f);
}

void fn_8015AF6C(SlgArmsMainGauge *arg0) {
    
    s32 i;
    f32 offset;
    S8015AF6C_item *item;

    for (i = 0; i < arg0->f64; i++) {
        offset = 200.0f + arg0->f1A0[i];
        item = (S8015AF6C_item *)arg0->f60[i];
        item->fA0 = offset;
        item->fF0 |= 0x80000000;
    }
}

M2C_UNK fn_8015AFBC(SlgArmsMainGauge *arg0, s32 arg1) {
    M2C_UNK IzMemCopy(void*,void*,u32);
    void fn_8015B62C(SlgArmsMainGauge *, f32);

    S8015AFBC_buf buf;
    s32 i;
    SlgArmsSprite *obj;
    f32 c;
    f32 b;
    f32 a;
    f32 v;
    f32 w;

    a = 200.0f;
    b = 0.0f;
    c = 0.25f;
    for (i = 0; i < arg0->f64; i++) {
        v = a + arg0->f1A0[i];
        obj = arg0->f60[i];
        w = obj->fA0;
        buf.f10 = w;
        buf.f4 = b;
        buf.f0 = 1;
        buf.f14 = v;
        buf.f8 = c;
        buf.fC = b;
        IzMemCopy(&obj->f184, &buf, 0x18);
    }
    if (arg1 != 0) {
        fn_8015B62C(arg0, 4.0f);
    }
}

M2C_UNK fn_8015B0A8(SlgArmsMainGauge *arg0) {
    M2C_UNK IzMemCopy(void*,void*,u32);
    void fn_8015B62C(SlgArmsMainGauge *, f32);

    S8015AFBC_buf buf;
    s32 i;
    SlgArmsSprite *obj;
    f32 b;
    f32 a;
    f32 v;
    f32 w;

    a = 0.0f;
    b = 0.25f;
    for (i = 0; i < arg0->f64; i++) {
        v = arg0->f1A0[i];
        obj = arg0->f60[i];
        w = obj->fA0;
        buf.f10 = w;
        buf.f4 = a;
        buf.f0 = 1;
        buf.f14 = v;
        buf.f8 = b;
        buf.fC = a;
        IzMemCopy(&obj->f184, &buf, 0x18);
    }
    fn_8015B62C(arg0, (-1.0f));
}

void fn_8015B170(SlgArmsMainGauge *arg0, S8015B170_p1 *arg1) {
    M2C_UNK fn_8015B0A8(SlgArmsMainGauge *);
#ifdef TARGET_PC
    void fn_8015B1E0(SlgArmsMainGauge *, S8015B170_p1 *);
#else
    void fn_8015B1E0(void *, S8015B170_p1 *);
#endif

    if ((arg1 != 0) && !((s32)arg0->f4 & 0x10) && ((void *)arg0->f198 != (void *)arg1->f90)) {
        fn_8015AF6C(arg0);
        fn_8015B1E0(arg0, arg1);
        fn_8015B0A8(arg0);
    }
}

void fn_8015B1E0(SlgArmsMainGauge *arg0, S8015B170_p1 *arg1) {
    s32 fn_801C0B18(s32);
    s32 fn_8015B594(const SlgArmsMainGauge *);
    M2C_UNK SlgArmsAreaCorDiagram_SetUnit(void *, s32);
    
    S80158268_data *data;
    T8015B1E0_obj *obj;
    f32 scale;
    s32 quarter;

    if (arg1 == 0) return;
    if ((u32)arg0->f198_u == arg1->f90) return;
    arg0->f198_u = arg1->f90;
    fn_801595B4(arg0);
    {
        s16 rem, count, step;
        data = (S80158268_data *)SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198_u);
        step = data->f7E; count = data->f78;
        rem = count % step;
        scale = 45.0f * IzItoF((s16)((s16)(count + (step - (rem ? rem : step))) / step));
    }
    obj = (T8015B1E0_obj *)arg0->f60_p->f24;
    obj->f9C = scale;
    obj->fF0 |= 0x80000000;
    if (arg0->f198_u != (u32)arg0->f19C) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        {
            s16 rem, count, step;
            data = (S80158268_data *)SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198_u);
            step = data->f7E; count = data->f78;
            rem = count % step;
            scale = IzItoF((s16)((s16)(count + (step - (rem ? rem : step))) / step)) / 10.0f;
        }
        obj = (T8015B1E0_obj *)(arg0->f68_p->f8->f50->f8);
        obj->f18 = 0.0f;
        obj->f1C = scale;
        {
            s16 rem, count, step;
            data = (S80158268_data *)SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198_u);
            step = data->f7E; count = data->f78;
            rem = count % step;
            scale = IzItoF((s16)((s16)(count + (step - (rem ? rem : step))) / step)) / 10.0f;
        }
        obj = (T8015B1E0_obj *)(arg0->f68_p->f8->f50->fC);
        obj->f18 = 0.0f;
        obj->f1C = scale;
    } else {
        {
            s16 rem, count, step;
            data = (S80158268_data *)SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198_u);
            step = data->f7E; count = data->f7C;
            rem = count % step;
            scale = IzItoF((s16)((s16)(count + (step - (rem ? rem : step))) / step)) / 10.0f;
        }
        obj = (T8015B1E0_obj *)(arg0->f68_p->f8->f50->f8);
        obj->f18 = 0.0f;
        obj->f1C = scale;
        {
            s16 rem, count, step;
            data = (S80158268_data *)SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198_u);
            step = data->f7E; count = data->f7C;
            rem = count % step;
            scale = IzItoF((s16)((s16)(count + (step - (rem ? rem : step))) / step)) / 10.0f;
        }
        obj = (T8015B1E0_obj *)(arg0->f68_p->f8->f50->fC);
        obj->f18 = 0.0f;
        obj->f1C = scale;
    }
    {
        s32 idx;
        data = (S80158268_data *)SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198_u);
        idx = fn_801C0B18((s32)data);
        fn_80158DF8(arg0, (long)0, (long)((s16)((gSlgWork->f50)->f220[idx].f0 / data->f7E)));
    }
    {
        s32 idx;
        data = (S80158268_data *)SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198_u);
        idx = fn_801C0B18((s32)data);
        fn_80158DF8(arg0, (long)1, (long)((s16)((gSlgWork->f50)->f220[idx].f2 / data->f7E)));
    }
    quarter = arg0->f220 % 4;
    fn_8015A0F0(arg0, (quarter - fn_8015B594(arg0)) * 45, (long)0, 1.0f);
    fn_8015A540(arg0, 0.0f);
    fn_8015A98C(arg0, (long)0);
    fn_8015AAB8(arg0, (long)0);
    if (fn_8015ABE4(arg0, (long)0) == 0) fn_8015AE78(arg0);
    fn_8015AEB4(arg0);
    SlgArmsAreaCorDiagram_SetUnit(arg0->f224, (s32)SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198_u));
}

s32 fn_8015B594(const SlgArmsMainGauge *arg0) {
    S801A67E0 *SlgUnits_FindById(S8019F284 *, s32);
    extern T_lbl_8056FFBC *gSlgWork;

    switch (SlgUnits_FindById(&gSlgWork->f64_s, arg0->f198)->f3B4) {
    case 0:
        return 2;
    case 3:
        return 1;
    case 1:
        return 3;
    case 2:
        return 0;
    default:
        return 2;
    }
}

typedef struct T8015B60C_temp_r4 {
    u8 p0[0x188];
    s32 f188;
} T8015B60C_temp_r4;
void fn_8015B60C(SlgArmsMainGauge *arg0) {
    T8015B60C_temp_r4 *temp_r4;

    temp_r4 = (T8015B60C_temp_r4 *)arg0->f224;
    arg0->f188 = (s32) ((s32)arg0->f188 | 1);
    temp_r4->f188 = (s32) (temp_r4->f188 | 1);
}

void fn_8015B62C(SlgArmsMainGauge *arg0, f32 farg0) {
    setScale18C((S_setScale18C_80157C6C *)arg0, farg0);
    setScale18C((S_setScale18C_80157C6C *)(arg0->f224), farg0);
}

M2C_UNK SlgSePlay(s32, s32, s32, s32, f32);

s32 SlgArmsPrimitiveGauge_SetupHp(void *arg0, s32 arg1, s32 arg2, f32 farg0);

s32 fn_8015D498(void *arg0, s32 arg1, s32 arg2, f32 arg3);

void fn_8015D550(void *arg0, s32 arg1);

s32 SlgArmsPrimitiveGauge_IsAlly(void *arg0, void *arg1);

/* data (moved from auto_data/rodata_803C0250.c) */
extern const StrPool_SlgArmsMainGauge2 SlgArmsMainGaugeStrings2 = { "[SLG][SlgArmsMainGauge] Close.", "[SLG][SlgArmsMainGauge] nTargetGaugeNum error.(%d)" };

} /* extern "C" */
