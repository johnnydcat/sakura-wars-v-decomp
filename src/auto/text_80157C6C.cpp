/* Functions from 0x80157C7C to 0x8015B674, a part of text_80157C6C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S801A67E0.h"
#include "cls/Obj803EC450.h"
#include "cpp/Obj80406E20.hpp"
#include "cpp/Sub34.hpp"
/* Obj80402B20: local copy of cls/Obj80402B20.h (this unit declares more of its fields) */
/* Obj80402B20: vtable lbl_80402B20 (auto/text_80156ED0.cpp); ctor/dtor fn_80156ED8; alloc size 0x228 */
#define Obj80402B20_MEMBERS \
    u32 f0; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x4]; \
    u32 f18; \
    u8 p1C[0x18]; \
    void *f34; \
    u8 p38[0x14]; \
    s32 f4C; \
    s32 f50; \
    f32 f54; \
    u8 p58[0x8]; \
    struct Obj80402B20_f60 *f60; \
    s32 f64; \
    struct T_80157C6C_12 *f68; \
    u8 p6C[0x4]; \
    void * *f70; \
    u8 p74[0x114]; \
    u32 f188; \
    u8 p18C[0x8]; \
    s32 f194; \
    union { s32 f198; volatile u32 f198_u; }; \
    s32 f19C; \
    f32 f1A0[1]; \
    u8 p1A4[0x4]; \
    f32 f1A8; \
    f32 f1AC; \
    f32 f1B0; \
    f32 f1B4; \
    f32 f1B8; \
    f32 f1BC; \
    u8 p1C0[0x4C]; \
    f32 f20C; \
    s32 f210; \
    s32 f214; \
    s32 f218; \
    s32 f21C; \
    s32 f220; \
    void *f224;
typedef struct Obj80402B20 { Obj80402B20_MEMBERS } Obj80402B20;

extern "C" {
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
/* T8015B1E0_obj: object behind fn_801583F8:obj, fn_8015B1E0:obj (inferred from its accesses, s51) */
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
#define Obj80402B20_f60_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x1C]; \
    T8015B1E0_obj *f24; \
    u8 p28[0x4]; \
    Obj80403420 *f2C; \
    u8 p30[0x28]; \
    T8015B1E0_obj *f58; \
    struct Obj80403420 *f5C; \
    u8 p60[0x4]; \
    struct Obj80403420 *f64; \
    void *f68;
struct Obj80402B20_f60 { Obj80402B20_f60_MEMBERS };
/* S80158064_r: pointer type inferred from use (tinf): fn_80158064:r */
#define S80158064_r_MEMBERS \
    u8 p0[0x7A]; \
    s16 f7A; \
    u8 p7C[0x2]; \
    s16 f7E;
typedef struct S80158064_r { S80158064_r_MEMBERS } S80158064_r;
/* S80158268_data: first parameter of pointer type inferred from use (tinf): fn_80158268:data, pointer type inferred from use (tinf): fn_801583F8:data, pointer type inferred from use (tinf): fn_80158BFC:data, pointer type inferred from use (tinf): fn_80158DF8:data, pointer type inferred from use (tinf): fn_80158774:data, pointer type inferred from use (tinf): fn_8015B1E0:data, pointer type inferred from use (tinf): fn_8015927C:data, GaugeMax */
#define S80158268_data_MEMBERS \
    u8 p0[0x78]; \
    s16 f78; \
    u8 p7A[0x2]; \
    s16 f7C; \
    s16 f7E;
typedef struct S80158268_data { S80158268_data_MEMBERS } S80158268_data;
/* S80158774_lastObj: first parameter of pointer type inferred from use (tinf): fn_80158774:lastObj, pointer type inferred from use (tinf): fn_80158DF8:positionObj */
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
    u8 p0[0x4]; \
    void *f4; \
    void *f8; \
    void *fC; \
    void *f10;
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
/* S80159B94_obj: pointer type inferred from use (tinf): fn_80159B94:obj */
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
/* S8015A0F0_node: pointer type inferred from use (tinf): fn_8015A0F0:node */
#define S8015A0F0_node_MEMBERS \
    u8 p0[0xD4]; \
    s32 fD4;
typedef struct S8015A0F0_node { S8015A0F0_node_MEMBERS } S8015A0F0_node;
/* S8015A540: pointer type inferred from use (tinf): fn_8015A540:arg0, fn_8015A540:self */
#define S8015A540_MEMBERS \
    u8 p0[0x60]; \
    void *f60; \
    u8 p64[0x134]; \
    s32 f198; \
    u8 p19C[0x84]; \
    s32 f220;
typedef struct S8015A540 { S8015A540_MEMBERS } S8015A540;
/* S8015A8C0_obj: pointer type inferred from use (tinf): fn_8015A8C0:obj */
#define S8015A8C0_obj_MEMBERS \
    u8 p0[0x50]; \
    struct S8015A8C0_obj_f50 *f50; \
    u8 p54[0xC]; \
    f32 f60; \
    f32 f64;
typedef struct S8015A8C0_obj { S8015A8C0_obj_MEMBERS } S8015A8C0_obj;
/* S8015A8C0_obj_f50: pointer type inferred from use (tinf): pointee of S8015A8C0_obj.f50 */
#define S8015A8C0_obj_f50_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    void *f8;
typedef struct S8015A8C0_obj_f50 { S8015A8C0_obj_f50_MEMBERS } S8015A8C0_obj_f50;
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
#define S8015ABE4_data_MEMBERS \
    u8 p0[0xBC]; \
    s16 fBC; \
    u8 pBE[0x192]; \
    s16 f250; \
    s16 f252; \
    s16 f254;
typedef struct S8015ABE4_data { S8015ABE4_data_MEMBERS } S8015ABE4_data;
/* S8015AF6C_item: pointer type inferred from use (tinf): fn_8015AF6C:item */
#define S8015AF6C_item_MEMBERS \
    u8 p0[0xA0]; \
    f32 fA0; \
    u8 pA4[0x4C]; \
    s32 fF0;
typedef struct S8015AF6C_item { S8015AF6C_item_MEMBERS } S8015AF6C_item;
/* S8015AFBC_buf: first parameter of pointer type inferred from use (tinf): fn_8015AFBC:buf, pointer type inferred from use (tinf): fn_8015B0A8:buf */
#define S8015AFBC_buf_MEMBERS \
    u8 p0[0x4]; \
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
typedef struct Obj80402B20_f60 Obj80402B20_f60;
typedef struct T_lbl_80402718 T_lbl_80402718;
typedef struct T_fn_80157C7C_group T_fn_80157C7C_group;
typedef struct T_fn_80157C7C_group_f2C T_fn_80157C7C_group_f2C;
typedef struct T_80157C6C_11 T_80157C6C_11;
typedef struct T_80157C6C_12 T_80157C6C_12;
typedef struct T_80157C6C_13 T_80157C6C_13;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x3C]; \
    struct S8015ABE4_data *f50; \
    u8 p54[0x14]; \
    s32 f68;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x84]; \
    u32 f84;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_80402718_MEMBERS \
    u8 p0[0x34]; \
    s32 f34; \
    s32 f38; \
    u8 p3C[0x18]; \
    s32 f54; \
    s32 f58; \
    u8 p5C[0x18]; \
    s32 f74; \
    s32 f78;
struct T_lbl_80402718 { T_lbl_80402718_MEMBERS };
#define T_fn_80157C7C_group_MEMBERS \
    struct Obj80403420 *f0; \
    void *f4; \
    u8 p8[0x24]; \
    struct T_fn_80157C7C_group_f2C *f2C; \
    u8 p30[0x28]; \
    void *f58; \
    u8 p5C[0xC]; \
    struct Obj80403420 *f68;
struct T_fn_80157C7C_group { T_fn_80157C7C_group_MEMBERS };
#define T_fn_80157C7C_group_f2C_MEMBERS \
    u8 p0[0xD4]; \
    s32 fD4; \
    u8 pD8[0x18]; \
    u32 fF0;
struct T_fn_80157C7C_group_f2C { T_fn_80157C7C_group_f2C_MEMBERS };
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
    struct T801583F8_e_4 *f4; \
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

typedef struct Obj8015 { u8 pad[0x60]; void **nodes; u8 pad2[0x1B4]; s32 rot; s32 pad3; s32 dir; } Obj8015;

typedef struct Motion8015 {
 s32 type;
 f32 a,b,c,x,y;
} Motion8015;
static inline void InitMotion8015(Motion8015 *motion, f32 b, f32 x, f32 y) {
    
    motion->a=0.0f; motion->type=1;
    motion->x=x; motion->y=y; motion->b=b; motion->c=0.0f;
}
s32 fn_8019F284(s32,s32);
f32 fn_80381560(s32);
M2C_UNK fn_8037EDD0(void*,void*,u32);
void fn_80158A6C(Obj80402B20 *,s32);
void fn_8015A98C(Obj80402B20 *,s32);
M2C_UNK fn_8015AAB8(Obj80402B20 *,s32);
s32 fn_801A18C8(s32);
M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);

extern T_lbl_8056FFBC *lbl_8056FFBC;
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


s32 fn_80188764();
extern T_lbl_8056FF40 *lbl_8056FF40;

typedef struct TGetGaugeLevel_a_elem {
    s16 f0;
    s16 f2;
    u8 p4[0xC];
} TGetGaugeLevel_a_elem;
typedef struct TGetGaugeLevel_a {
    u8 p0[0x220];
    TGetGaugeLevel_a_elem f220[1];
} TGetGaugeLevel_a;
static inline s32 GetGaugeLevel(S801A67E0 *data, s32 kind) {
    s32 fn_801C0B18(s32);
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    if (data == NULL) return 0;
    if (kind == 0) {
        s32 index = fn_801C0B18((s32)data);
        return (s16)(((TGetGaugeLevel_a *)lbl_8056FFBC->f50)->f220[index].f0/data->f7E);
    }
    if (kind == 1) {
        s32 index = fn_801C0B18((s32)data);
        return (s16)(((TGetGaugeLevel_a *)lbl_8056FFBC->f50)->f220[index].f2/data->f7E);
    }
    return 0;
}

static inline void SetGaugeScale(Obj80402B20 *self, s32 index, f32 scale) {
((S80158774_lastObj *)((void **)self->f60)[index])->f150=scale;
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
    if (!lbl_8056FF40 || !fn_80188764()) {
        return 0;
    }
    return (lbl_8056FF40->f84 & mask) > 0;
}
static inline s32 isFlagged84(void) {
    return isFlagged84Mask(1);
}

static inline BOOL isUnset(s32 arg0) {
    s32 fn_801CC084(s32);

    return fn_801CC084(arg0) == 0;
}

struct ModelBase {
    u8 pad[0x10];
};

struct Model : ModelBase {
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
};
static inline s32 ModelCheck(Model *obj, s32 flag) { return obj->check(flag); }
static inline s32 ModelSlot38(Model *obj) { return obj->slot38(1, 0, 0); }

M2C_UNK fn_80164F2C(Model *, void *, s32);
void fn_8014BEA0(void *);
void fn_8014B938(void *,void *);
void fn_801652EC(void *,void *,s32);
void fn_80148020(void *,s32);
void *fn_80148070(void *);

void fn_8015D2A8(void *, s32);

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
void fn_80157C7C(Obj80402B20 *arg0)
{
  extern u8 lbl_80402800[];
  s32 sp14;
  s32 sp10;
  s32 spC;
  s32 sp8;
  s32 key;
  s32 index;
  s32 angle;
  T_fn_80157C7C_group *group;
  T_fn_80157C7C_group_f2C *node;
  s32 i;
  fn_8014BEA0(arg0);
  fn_8014B938(arg0, lbl_80402800);
  sp14 = 0x41475041;
  key = __lwbrx(&sp14, 0);
  index = (((Model *)((T_fn_80157C7C_group *)(arg0->f60))->f0))->find(key);
  fn_801652EC(((T_fn_80157C7C_group *)(arg0->f60))->f0, ((T_80157C6C_11 *)(arg0->f68))->f8, index);
  sp10 = 0x41475041;
  key = __lwbrx(&sp10, 0);
  group = (T_fn_80157C7C_group *)arg0->f60;
  index = (((Model *)group->f0))->find(key);
  fn_80164F2C(((Model *)group->f0), group->f4, index);
  spC = 0x41475453;
  key = __lwbrx(&spC, 0);
  index = (((Model *)((T_fn_80157C7C_group *)(arg0->f60))->f68))->find(key);
  fn_801652EC(((T_fn_80157C7C_group *)(arg0->f60))->f68, ((T_80157C6C_11 *)(arg0->f68))->f0, index);
  fn_801652EC(((T_fn_80157C7C_group *)(arg0->f60))->f68, ((T_80157C6C_11 *)(arg0->f68))->f4, index);
  node = ((T_fn_80157C7C_group *)(arg0->f60))->f2C;
  node->fF0 &= ~0x8000;
  for (i = 13; i < 21; i++) {
    angle = AngleFixed8015(lbl_803C0250[i - 13][0]);
    node = (T_fn_80157C7C_group_f2C *)(((Obj8015 *)arg0)->nodes[i]);
    node->fD4 = angle;
    node->fF0 |= 0x80000000;
  }
  fn_80148020(arg0->f224, ((T_lbl_8056FFBC *)((void *)lbl_8056FFBC))->f68);
  sp8 = 0x4147534B;
  key = __lwbrx(&sp8, 0);
  index = (((T80157C7C_e *)arg0->f60)->f58)->find(key);
  group = (T_fn_80157C7C_group *)fn_80148070(arg0->f224);
  fn_80164F2C(((T80157C7C_e *)arg0->f60)->f58, group, index);
}
#pragma pop

typedef struct T80157FBC_e {
    u8 p0[0x54];
    s32 f54;
    u8 p58[0x1A];
    s16 f72;
    u8 p74[0xA];
    s16 f7E;
    u8 p80[0x14];
    s32 f94;
    u8 p98[0x320];
    s32 f3B8;
} T80157FBC_e;
void fn_80157FBC(Obj80402B20 *arg0) {
    void fn_8015AF6C(Obj80402B20 *);
    M2C_UNK fn_8015AFBC(Obj80402B20 *, s32);
    s32 fn_8019F284(s32, s32);
    extern T_lbl_8056FFBC *lbl_8056FFBC;

    arg0->f1B0 = 408.0f;
    arg0->f1A8 = 408.0f;
    arg0->f1B4 = 381.0f;
    arg0->f1AC = 381.0f;
    arg0->f1BC = 394.0f;
    arg0->f1B8 = 394.0f;
    if ((((T80157FBC_e *)fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198))->f54 & 1) || !(((T80157FBC_e *)fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198))->f54 & 0x100000)) {
        if (!((s32)arg0->f4 & 0x20)) {
            fn_8015AFBC(arg0, 0);
            return;
        }
        fn_8015AF6C(arg0);
    }
}

void fn_80158064(Obj80402B20 *arg0) {
    f32 fn_8015A540(void *, f32);
    void fn_8015AEB4(Obj80402B20 *);
    void fn_801595B4(Obj80402B20 *);
    s32 fn_8019F284(s32, s32);
    f32 fn_80381560(s32);
    void fn_80159B94(Obj80402B20 *, s32, f32);
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    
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
    ((T80157FBC_e *)fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198))->f7E;
    r = (S80158064_r *)(void *) fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198);
    total = r->f7E;
    cur = r->f7A;
    rem = cur % total;
    q = rem != 0 ? (s32)rem : (s32)total;
    q = (s16)((s16)(cur + (total - q)) / total);
    scale = fn_80381560(q) / 10.0f;
    ((T_lbl_80402718 *)lbl_80402718)->f34 = q;
    ((T_lbl_80402718 *)lbl_80402718)->f38 = q;
    obj = (T80159660_node *)(arg0->f68->f8->f50->f4);
    obj->f18 = 0.0f;
    obj->f1C = scale;
    ((T_lbl_80402718 *)lbl_80402718)->f54 = q;
    ((T_lbl_80402718 *)lbl_80402718)->f58 = q;
    obj = (T80159660_node *)(arg0->f68->f8->f50->f8);
    obj->f18 = 0.0f;
    obj->f1C = scale;
    ((T_lbl_80402718 *)lbl_80402718)->f74 = q;
    ((T_lbl_80402718 *)lbl_80402718)->f78 = q;
    obj = (T80159660_node *)(arg0->f68->f8->f50->fC);
    obj->f18 = 0.0f;
    obj->f1C = scale;
    fn_80159B94(arg0, 2, 0.0f);
    fn_80159B94(arg0, 3, 0.0f);
}
typedef struct T801581B0_temp_r4 {
    u8 p0[0x4];
    s32 f4;
} T801581B0_temp_r4;
s32 fn_801581B0(Obj80402B20 *arg0) {
    M2C_UNK fn_8014807C(void *, s32);
    M2C_UNK fn_80159F58(void *, f32);
    void fn_8015A8C0(Obj80402B20 *);
    M2C_UNK fn_8015B0A8(Obj80402B20 *);
    s32 fn_8015B594(const Obj80402B20 *);
    void fn_8015B60C(Obj80402B20 *);
    s32 fn_8019F284(s32, s32);
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    
    T801581B0_temp_r4 *temp_r4;

    temp_r4 = (T801581B0_temp_r4 *)arg0->f224;
    arg0->f4 &= ~0x200;
    temp_r4->f4 &= ~4;
    fn_8014807C(arg0->f224, fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198));
    arg0->f50 = fn_8015B594(arg0);
    fn_80159F58(arg0, 1.0f);
    fn_8015A8C0(arg0);
    if (!(((T80157FBC_e *)fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198))->f54 & 0x100000)) {
        return 0;
    }
    fn_8015B0A8(arg0);
    fn_8015B60C(arg0);
    return 1;
}

typedef struct T80158268_e {
    u8 p0[0x54];
    u32 f54;
    u8 p58[0x8];
    u32 f60;
    u8 p64[0xE];
    s16 f72;
    s16 f74;
} T80158268_e;
void fn_80158268(Obj80402B20 *arg0) {
 
 Motion8015 motion;
 S80158268_data *data; Obj80403420 *obj;
 s16 pad,rem,count,step;
 f32 inv,n,x,y;
 if(!(arg0->f4&0x200)) {
  data=(S80158268_data *)((void*)fn_8019F284(((s32)lbl_8056FFBC)+0x64,arg0->f198));
  step=data->f7E;
  count=data->f78;
  rem=count%step;
  pad=rem ? rem : step;
  n=fn_80381560((s16)((s16)(count+(step-pad))/step));
  obj=(Obj80403420 *)(arg0->f60->f24);
  x=obj->f9C;
  InitMotion8015(&motion,1.0f/n,x,45.0f*n);
  fn_8037EDD0((u8*)((void *)obj)+0x16C,&motion,0x18);
  fn_80158A6C(arg0,0);
  fn_80158A6C(arg0,1);
  obj=arg0->f60->f2C;
  obj->fF0|=0x8000;
  fn_8015A98C(arg0,1);
  fn_8015AAB8(arg0,1);
  if((((T80158268_e *)fn_8019F284(((s32)lbl_8056FFBC)+0x64,arg0->f198))->f54&0x100000)
   && !(arg0->f4&0x10)
   && (arg0->f188&1)
   && fn_801A18C8(6)==0) fn_801A1818(6,0,1,-1,0.0f);
  ((Sub34V*)(&arg0->f34))->m8019A3D0(0x72);
  arg0->f4|=0x80;
 }
}

void fn_80158BFC(Obj80402B20 *,s32);
void fn_8015AE78(Obj80402B20 *);
M2C_UNK fn_80165394(void*,s32,s32,s32,f32,f32);
M2C_UNK fn_8000ECA8(const char*,...);
typedef struct T801583F8_e {
    u8 p0[0x50];
    T_80157C6C_13 *f50;
} T801583F8_e;
typedef struct T801583F8_e_3 {
    u8 p0[0x50];
    void* f50;
} T801583F8_e_3;
void fn_801583F8(Obj80402B20 *arg0){
extern const char lbl_803C0480[];
Motion8015 motion;T8015B1E0_obj *obj; S80158268_data *data;f32 inv,x;s16 rem,pad,count,step;s32 start;
if(arg0->f4&8)return;
((volatile Obj80402B20 *)arg0)->f4|=8; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
data=(S80158268_data *)((void*)fn_8019F284(((s32)lbl_8056FFBC)+0x64,arg0->f198));
step=data->f7E;count=data->f78;
rem=count%step;pad=rem ? rem : step;
inv=1.0f/fn_80381560((s16)((s16)(count+(step-pad))/step));
obj=arg0->f60->f24;
x=obj->f9C;
motion.a=0.0f;motion.type=1;motion.x=x;motion.y=0.0f;motion.b=inv;motion.c=0.0f;
fn_8037EDD0((u8*)((void *)obj)+0x16C,&motion,0x18);
fn_80158BFC(arg0,0);fn_80158BFC(arg0,1);
obj=(T8015B1E0_obj *)(arg0->f68->f0->f50->f4);
obj->f4&=~1;
start=obj->f38;obj->f54=0.0f;obj->f50=1;
obj->f60=start;obj->f64=0xFFFFFF;
obj->f58=0.2f;obj->f5C=0.0f;
start=obj->f3C;obj->f6C=0.0f;obj->f68=1;
obj->f78=start;obj->f7C=0xFFFFFF;
obj->f70=0.2f;obj->f74=0.0f;
obj=(T8015B1E0_obj *)(((T_80157C6C_13 *)((T801583F8_e_3 *)arg0->f68->f4)->f50)->f4);
obj->f4&=~1;
start=obj->f38;obj->f54=0.0f;obj->f50=1;
obj->f60=start;obj->f64=0xFFFFFF;
obj->f58=0.2f;obj->f5C=0.0f;
start=obj->f3C;obj->f6C=0.0f;obj->f68=1;
obj->f78=start;obj->f7C=0xFFFFFF;
obj->f70=0.2f;obj->f74=0.0f;
fn_8015AE78(arg0);
fn_80165394(arg0->f60->f58,0x36,0,-1,0.0f,0.0f);
obj=arg0->f60->f58;
obj->f128&=0xBFFF;
if((((T80158268_e *)fn_8019F284(((s32)lbl_8056FFBC)+0x64,arg0->f198))->f54&0x100000) &&
!(arg0->f4&0x10) && (arg0->f188&1) && fn_801A18C8(7)==0)fn_801A1818(7,0,1,-1,0.0f);
obj=(T8015B1E0_obj *)arg0->f224;
arg0->f4|=0x200;
obj->f4|=4;
fn_8000ECA8(lbl_803C0480);
}

void fn_80158664(Obj80402B20 *arg0) {
M2C_UNK fn_80165394(void *,s32,s32,s32,f32,f32);
s32 fn_8019F284(s32,s32);
extern T_lbl_8056FFBC *lbl_8056FFBC;
Obj80403420 *model; void *obj; void *active; s32 flag; S8019F284 *manager;
model=(Obj80403420 *)((Obj80402B20_f60 *)arg0->f60)->f58;
obj=(void*)fn_8019F284(((s32)lbl_8056FFBC)+0x64,arg0->f198);
flag=1;
manager=(S8019F284 *)(((s32)lbl_8056FFBC)+0x64);
active=manager->f4;
if(obj!=NULL && active!=NULL) {
if(obj!=active) flag=0;
if(ModelCheck((Model *)fn_8019F284(((s32)manager),arg0->f198),flag)!=0) {
if(model->f114!=0x37) {
fn_80165394(model,0x37,0,-1,0.0f,0.0f);
model->f128|=0x4000;
}
} else goto inactive;
} else {
inactive:
if(model->f114!=0x36) {
fn_80165394(model,0x36,0,-1,0.0f,0.0f);
model->f128&=0xBFFF;
}
}
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
typedef struct T80158774_e {
    u8 p0[0x60];
    u32 f60;
    u8 p64[0x40];
    u32 fA4;
} T80158774_e;
void fn_80158774(Obj80402B20 *arg0,s32 arg1) {
s32 fn_801C0B18(s32);
extern struct Entry804027B8 lbl_804027B8[];

s16 rem,count,step;
s32 adjust;
s32 level,index;
S80158774_lastObj *obj; S80158268_data *data; S80158774_lastObj *lastObj;
u32 flags;
struct Entry804027B8 *e=&lbl_804027B8[arg1];
f32 pos;
obj=(S80158774_lastObj *)((void **)arg0->f60)[e->index];
obj->fF0&=~0x8000;
SetGaugeScale(arg0, e->index, (-1.0f));
SetGaugeScale(arg0, e->f8, (-1.0f));
SetGaugeScale(arg0, e->f14, (-1.0f));
if((arg1==0 && !(((T80158774_e *)fn_8019F284(((s32)lbl_8056FFBC)+0x64,arg0->f198))->f60&0x10)) ||
(arg1==1 && !(((T80158774_e *)fn_8019F284(((s32)lbl_8056FFBC)+0x64,arg0->f198))->f60&0x20))) {e->enabled=0;return;}
data=(S80158268_data *)(void*)fn_8019F284(((s32)lbl_8056FFBC)+0x64,arg0->f198);
if((s32)data==0)level=0;
else if(arg1==0){ index=fn_801C0B18((s32)data); level=(s16)(((TGetGaugeLevel_a *)lbl_8056FFBC->f50)->f220[index].f0/data->f7E); }
else if(arg1==1){ index=fn_801C0B18((s32)data); level=(s16)(((TGetGaugeLevel_a *)lbl_8056FFBC->f50)->f220[index].f2/data->f7E); }
else level=0;
if(level<1 || level>10) {e->enabled=0;return;}
data=(S80158268_data *)(void*)fn_8019F284(((s32)lbl_8056FFBC)+0x64,arg0->f198);
step=data->f7E;count=data->f78;
rem=count%step;adjust=rem?(s32)rem:(s32)step;
if(level>(s16)((s16)(count+(step-adjust))/step)) {e->enabled=0;return;}
data=(S80158268_data *)(void*)fn_8019F284(((s32)lbl_8056FFBC)+0x64,arg0->f198);
step=data->f7E;count=data->f7C;
rem=count%step;adjust=rem?(s32)rem:(s32)step;
if(level>(s16)((s16)(count+(step-adjust))/step)) e->enabled=3;
else if((arg1==1 && (((T80158774_e *)fn_8019F284(((s32)lbl_8056FFBC)+0x64,arg0->f198))->fA4&4)) ||
(arg1==0 && (((T80158774_e *)fn_8019F284(((s32)lbl_8056FFBC)+0x64,arg0->f198))->fA4&2))) e->enabled=2;
else e->enabled=1;
pos=45.0f*fn_80381560(level-1)+130.0f;
lastObj=(S80158774_lastObj *)((void **)arg0->f60)[e->index];
lastObj->f9C=pos;
flags=lastObj->fF0;
lastObj->fA0=408.0f;
lastObj->fF0=flags|0x80000000;
}
#pragma global_optimizer reset
#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_80158A6C(Obj80402B20 *arg0, s32 arg1) {
    s32 fn_8019F284(s32, s32);
    s32 fn_801C0B18(s32);
    f32 fn_80381560(s32);
    M2C_UNK fn_801654C8(void *, s32, s32, f32, f32, f32);
    M2C_UNK fn_8015927C(Obj80402B20 *, f32);
    M2C_UNK fn_801590DC(Obj80402B20 *, f32);
    extern struct Entry804027B8 lbl_804027B8[];
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    
    s32 level, index;
    S80158A6C_obj *obj;
    S80158A6C_data *data;
    struct Entry804027B8 *e;
    f32 t;

    e = &lbl_804027B8[arg1];
    if (e->enabled == 0) return;
    data = (S80158A6C_data *)(void *)fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198);
    if ((s32)data == 0) level = 0;
    else if (arg1 == 0) {
        index = fn_801C0B18((s32)data);
        level = (s16)(((TGetGaugeLevel_a *)lbl_8056FFBC->f50)->f220[index].f0 / data->f7E);
    } else if (arg1 == 1) {
        index = fn_801C0B18((s32)data);
        level = (s16)(((TGetGaugeLevel_a *)lbl_8056FFBC->f50)->f220[index].f2 / data->f7E);
    } else level = 0;
    if (level < 1 || level > 10) return;
    t = fn_80381560(level) - 1.0f;
    fn_801654C8(((void **)arg0->f60)[e->index], 3, 0, t, 0.0f, 0.0f);
    obj = (S80158A6C_obj *)((void **)arg0->f60)[e->index];
    obj->fA0 = 408.0f;
    obj->fF0 |= 0x80000000;
    if (arg1 == 1) fn_8015927C(arg0, t);
    else if (arg1 == 0) fn_801590DC(arg0, t);
}
#pragma pop

M2C_UNK fn_801654C8(void*,s32,s32,f32,f32,f32);
typedef struct T80158BFC_e {
    u8 p0[0xF0];
    u32 fF0;
    u8 pF4[0x5C];
    f32 f150;
} T80158BFC_e;
typedef struct T80158BFC_e_2 {
    u8 p0[0xF0];
    u32 fF0;
    u8 pF4[0x5C];
    f32 f150;
} T80158BFC_e_2;
typedef struct T80158BFC_e_3 {
    u8 p0[0xF0];
    u32 fF0;
    u8 pF4[0x5C];
    f32 f150;
} T80158BFC_e_3;
void fn_80158BFC(Obj80402B20 *arg0,s32 arg1) {
extern struct Entry804027B8 lbl_804027B8[];

M2C_UNK fn_801654C8(void*,s32,s32,f32,f32,f32);
f32 scale=(-1.0f);
struct Entry804027B8 *e=&lbl_804027B8[arg1];
Obj80403420 *obj =(Obj80403420 *)(*(void ** volatile *)(&arg0->f60))[e->index]; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
s32 fn_801C0B18(s32);
s32 level;
S80158268_data *data;
s16 total,n,d,r;
s32 adjust;
((T80158BFC_e *)((void **)arg0->f60)[e->index])->f150=scale;
((T80158BFC_e_2 *)((void **)arg0->f60)[e->f8])->f150=scale;
((T80158BFC_e_3 *)((void **)arg0->f60)[e->f14])->f150=scale;
if(!e->enabled || !(obj->fF0&0x8000)) {
((T80158BFC_e *)((void **)arg0->f60)[e->index])->fF0&=~0x8000;
((T80158BFC_e_2 *)((void **)arg0->f60)[e->f8])->fF0&=~0x8000;
((T80158BFC_e_3 *)((void **)arg0->f60)[e->f14])->fF0&=~0x8000;
return;
}
data=(S80158268_data *)(void*)fn_8019F284(((s32)lbl_8056FFBC)+0x64,arg0->f198);
if(!data) level=0;
else if(arg1==0) { s32 id=fn_801C0B18((s32)data); level=(s16)(((TGetGaugeLevel_a *)lbl_8056FFBC->f50)->f220[id].f0/data->f7E); }
else if(arg1==1) { s32 id=fn_801C0B18((s32)data); level=(s16)(((TGetGaugeLevel_a *)lbl_8056FFBC->f50)->f220[id].f2/data->f7E); }
else level=0;
data=(S80158268_data *)(void*)fn_8019F284(((s32)lbl_8056FFBC)+0x64,arg0->f198);
d=data->f7E; n=data->f78;
r=n%d; adjust=r ? (s32)r : (s32)d;
total=(s16)(n+(d-adjust))/d;
fn_801654C8(obj,5,0,fn_80381560(total-level),0.0f,0.0f);
}
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
typedef struct Obj80402B20_80157C6C {
    u8 p0[0x198];
    volatile u32 f198;
} Obj80402B20_80157C6C;
void fn_80158DF8(Obj80402B20 *arg0,s32 arg1,s32 arg2) {
extern struct Entry804027B8 lbl_804027B8[];

M2C_UNK fn_800B8A9C(void*,s32);
M2C_UNK fn_80165394(void*,s32,s32,s32,f32,f32);
void fn_80159420(Obj80402B20 *,s32,s32,f32);
struct Entry804027B8 *e=&lbl_804027B8[arg1];
S80158268_data *data; Obj803EC4D8 *obj; S80158774_lastObj *positionObj; s16 rem,count,step,level; s32 adjust; f32 pos,frame,zero; u32 flags;
if(arg2<1 || arg2>10) {((T80158BFC_e *)((void **)arg0->f60)[e->index])->fF0&=~0x8000;return;}
data=(S80158268_data *)(void*)fn_8019F284(((s32)lbl_8056FFBC)+0x64,arg0->f198);
step=data->f7E;count=data->f78;rem=count%step;adjust=rem?(s32)rem:(s32)step;
if(arg2>(s16)((s16)(count+(step-adjust))/step)) {((T80158BFC_e *)((void **)arg0->f60)[e->index])->fF0&=~0x8000;return;}
if((arg1==0 && !(((T80158268_e *)fn_8019F284(((s32)lbl_8056FFBC)+0x64,arg0->f198))->f60&0x10)) || (arg1==1 && !(((T80158268_e *)fn_8019F284(((s32)lbl_8056FFBC)+0x64,arg0->f198))->f60&0x20))) {((T80158BFC_e *)((void **)arg0->f60)[e->index])->fF0&=~0x8000;return;}
pos=45.0f*fn_80381560(arg2-1)+130.0f;
positionObj=(S80158774_lastObj *)((void **)arg0->f60)[e->index];
positionObj->f9C=pos;flags=positionObj->fF0;positionObj->fA0=408.0f;positionObj->fF0=flags|0x80000000;
obj=(Obj803EC4D8 *)((void **)arg0->f60)[e->index];fn_800B8A9C(obj,3);
frame=obj->f124;zero=0.0f;
fn_80165394(((void **)arg0->f60)[e->index],3,0,-1,frame,zero);
if((u32)arg0->f19C!=((Obj80402B20_80157C6C *)arg0)->f198) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
if(arg1==0) {level=((T80158268_e *)fn_8019F284(((s32)lbl_8056FFBC)+0x64,arg0->f198))->f72;if(((T80158268_e *)fn_8019F284(((s32)lbl_8056FFBC)+0x64,arg0->f198))->f74>=level) {fn_80165394(((void **)arg0->f60)[e->f8],e->f10,0,-1,0.0f,0.0f);fn_80165394(((void **)arg0->f60)[e->f14],e->f20,0,-1,0.0f,0.0f);return;}}
fn_80165394(((void **)arg0->f60)[e->f8],e->fC,0,-1,0.0f,0.0f);fn_80165394(((void **)arg0->f60)[e->f14],e->f18,0,-1,0.0f,0.0f);return;
}
fn_80159420(arg0,arg1,e->enabled,0.0f);
}
#pragma global_optimizer reset
M2C_UNK fn_801590DC(Obj80402B20 *arg0,f32 arg1) {
 void fn_80159420(Obj80402B20 *,s32,s32,f32);
 S801590DC_data *data =(S801590DC_data *)(void*)fn_8019F284(((s32)lbl_8056FFBC)+0x64,arg0->f198);
 s16 level=GetGaugeLevel((S801A67E0 *)fn_8019F284(((s32)lbl_8056FFBC)+0x64,arg0->f198), (long)0);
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

M2C_UNK fn_8015927C(Obj80402B20 *arg0, f32 farg0) {
    void fn_80159420(Obj80402B20 *, s32, s32, f32);
    s32 fn_8019F284(s32, s32);
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    s16 level;
    S8015927C_self *self;
    s16 mod;
    S80158268_data *data;

    self = (S8015927C_self *)(void *)fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198);
    level = GetGaugeLevel((S801A67E0 *)fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198), (long)1);
    if ((self->f60 & 0x20) && !(self->fA4 & 4)) {
        data = (S80158268_data *)(void *)fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198);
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

void fn_80159420(Obj80402B20 *arg0, s32 arg1, s32 arg2, f32 farg0) {
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    M2C_UNK fn_801654C8(void *, s32, s32, f32, f32, f32);
    extern struct Entry804027B8 lbl_804027B8[];
    
    Obj80403420 *obj1;
    Obj80403420 *obj2;
    s32 i1;
    s32 i2;
    struct Entry804027B8 *e;

    e = &lbl_804027B8[arg1];
    obj1 = (Obj80403420 *)((void **)arg0->f60)[e->f8];
    obj2 = (Obj80403420 *)((void **)arg0->f60)[e->f14];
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
            fn_80165394(obj1, i1, 0, -1, 0.0f, 0.0f);
        }
        obj1->fF0 |= 0x8000;
        obj1->f150 = (-1.0f);
        if (i2 != obj2->f114) {
            fn_80165394(obj2, i2, 0, -1, 0.0f, 0.0f);
        }
        obj2->fF0 |= 0x8000;
        obj2->f150 = (-1.0f);
    } else {
        obj1->fF0 &= ~0x8000;
        fn_801654C8(obj1, i1, 0, farg0, 0.0f, 0.0f);
        obj2->fF0 &= ~0x8000;
        fn_801654C8(obj2, i2, 0, farg0, 0.0f, 0.0f);
    }
    e->enabled = arg2;
}

void fn_801595B4(Obj80402B20 *arg0) {
    s32 fn_8015D630(void *, void *);
    s32 fn_8019F284(s32, s32);
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    FlagSlot *slot;
    S801595B4_obj *obj;
    s32 i;

    obj = (S801595B4_obj *)arg0->f68->f8;
    slot = lbl_80402718;
    for (i = 0; i < 5; i++) {
        if (fn_8015D630(obj, (void *) fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198)) != 0) {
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

void fn_80159660(Obj80402B20 *arg0, s32 arg1) {
 M2C_UNK fn_80165394(void*,s32,s32,s32,f32,f32);
 
 S80159660_table *table = (S80159660_table *)lbl_80402718;
 s32 amount=0;
 f32 count,speed;
 T80159660_node *node;
 s32 value,color,first,second,level;
 if(arg1==1) amount=GetGaugeLevel((S801A67E0 *)fn_8019F284(((s32)lbl_8056FFBC)+0x64,arg0->f198), (long)0);
 else if(arg1==2) amount=1;
 else if(arg1==4) amount=GetGaugeLevel((S801A67E0 *)fn_8019F284(((s32)lbl_8056FFBC)+0x64,arg0->f198), (long)1);
 if(amount>0) {
 count=fn_80381560(amount);
 speed=(1.0f/count)/3.0f;
 arg0->f20C=26.0f+1.0f/speed;

 node=(T80159660_node *)(arg0->f68->f8->f50->f4);
 { f32 scale=fn_80381560(table->f34)/10.0f;
 node->f18=0.0f;
 node->f1C=scale; }
 table->f38=table->f54;
 value=table->f54-amount;
 table->f34=value;
 if(value>10)value=10;
 if(value<0)value=0;
 table->f34=value;
 { f32 end=fn_80381560(value)/10.0f;
 f32 start=node->f1C;
 node->f20=0;
 node->f24=0.0f;
 node->f20=1;
 node->f30=start;
 node->f34=end;
 node->f28=speed;
 node->f2C=26.0f; }

 node=(T80159660_node *)(arg0->f68->f8->f50->f8);
 { f32 scale=fn_80381560(table->f54)/10.0f;
 node->f18=0.0f;
 node->f1C=scale; }
 
 value=table->f54-amount;
 table->f54=value;
 if(value>10)value=10;
 if(value<0)value=0;
 table->f54=value;
 { f32 end=fn_80381560(value)/10.0f;
 f32 start=node->f1C;
 node->f20=0;
 node->f24=0.0f;
 node->f20=1;
 node->f30=start;
 node->f34=end;
 node->f28=speed;
 node->f2C=26.0f; }

 node=(T80159660_node *)(arg0->f68->f8->f50->fC);
 { f32 scale=fn_80381560(table->f74)/10.0f;
 node->f18=0.0f;
 node->f1C=scale; }
 
 value=table->f74-amount;
 table->f74=value;
 if(value>10)value=10;
 if(value<0)value=0;
 table->f74=value;
 { f32 end=fn_80381560(value)/10.0f;
 f32 start=node->f1C;
 node->f20=0;
 node->f24=0.0f;
 node->f20=1;
 node->f30=start;
 node->f34=end;
 node->f28=speed;
 node->f2C=26.0f; }

 node=(T80159660_node *)(arg0->f68->f8->f50->f10);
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
 fn_80165394(((void **)arg0->f60)[1],0,1,-1,0.0f,0.0f);
 node=(T80159660_node *)((void **)arg0->f60)[1];
 node->fBC=count;
 node->fF0|=0x80000000;
 first=-1;second=-1;
 if(arg1==1){first=0;second=1;}
 else if(arg1==4){first=1;second=0;}
 else if(arg1==2){fn_801590DC(arg0,0.0f);fn_8015927C(arg0,0.0f);}
 if(first!=-1) {
 fn_80159420(arg0,first,2,0.0f);
 first=fn_8019F284(((s32)lbl_8056FFBC)+0x64,arg0->f198);
 level=GetGaugeLevel((S801A67E0 *)first, second);
 if(level>GaugeMax((S80158268_data *)fn_8019F284(((s32)lbl_8056FFBC)+0x64,arg0->f198)))
 fn_80159420(arg0,second,2,0.0f);
 }
 }
}
void fn_80159B94(Obj80402B20 *arg0, s32 arg1, f32 farg0) {
    f32 fn_8039DF18(f32);
    M2C_UNK fn_8000ED4C(const char *,...);
    extern struct Entry804027B8 lbl_804027B8[];
    
    extern const char lbl_803C0480[];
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
        data = (S801A67E0 *)(void *)fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198);
        step = data->f7E;
        count = data->f7C;
        rem = count % step;
        adjust = rem ? (s32)rem : (s32)step;
        slot->f14 = (s16)((s16)(count + (step - adjust)) / step);
    }
    v = slot->f14;
    if (0 > v || 0xA < v) {
        s32 clamped;
        fn_8000ED4C(((char *)lbl_803C0480) + 0x1F, v);
        clamped = slot->f14;
        if (clamped > 0xA) clamped = 0xA;
        if (clamped < 0) clamped = 0;
        slot->f14 = clamped;
    }
    if (slot->f18 != slot->f14) {
        cur = fn_80381560(slot->f14);
        dur = fn_8039DF18(fn_80381560(slot->f18) - cur);
        if (slot->f14 > 0) scale = cur / 10.0f;
        else scale = 0.0f;
        if (farg0 < 0.001f) speed = 1.0f;
        else speed = (1.0f / dur) / farg0;
        if ((u32)(arg1 - 2) <= 1) {
            e = lbl_804027B8;
            for (var = 0; var < 2; var++, e++) {
                if (e->enabled == 0 || e->enabled == 2) continue;
                if (var == 0) {
                    s16 gauge = M2C_FIELD((void *)fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198), s16 *, 0x72);
                    if (M2C_FIELD((void *)fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198), s16 *, 0x74) >= gauge) {
                        fn_80159420(arg0, var, 2, 0.0f);
                        continue;
                    }
                }
                data = (S801A67E0 *)(void *)fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198);
                level = GetGaugeLevel(data, var);
                if (level <= slot->f14) {
                    if (level > slot->f18) fn_80159420(arg0, var, 1, 0.0f);
                } else if (level <= slot->f18) {
                    if (lbl_8056FFBC->f10 == 1) fn_80159420(arg0, var, 2, 0.0f);
                    else fn_80159420(arg0, var, 3, 0.0f);
                }
            }
        }
        if (0.0f != speed) {
            f32 frame;
            obj = (S80159B94_obj *)(((void **)((S801595B4_obj *)((void **)arg0->f68->f8))->f50)[arg1]);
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

void fn_80159EE8(void *arg0, f32 farg0) {
    M2C_UNK fn_801590DC(Obj80402B20 *, f32);
    M2C_UNK fn_8015927C(Obj80402B20 *, f32);
    void fn_80159B94(Obj80402B20 *, s32, f32);
    s32 saved;

    saved = lbl_80402718[1].flag;
    lbl_80402718[1].flag = 0;
    fn_80159B94((Obj80402B20 *)arg0, (long)1, farg0);
    lbl_80402718[1].flag = saved;
    fn_801590DC((Obj80402B20 *)arg0, 0.0f);
    fn_8015927C((Obj80402B20 *)arg0, 0.0f);
}

M2C_UNK fn_80159F58(void *arg0, f32 farg0) {
    s32 fn_8015B594(const Obj80402B20 *);
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    void fn_8015A0F0(Obj8015 *, s32, s32, f32);
    s32 fn_8015ABE4(Obj80402B20 *, s32);
    
    Obj80402B20 *self = (Obj80402B20 *)arg0;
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
        temp = (Obj80402B20_f60 *)(self->f60);
        self->f50 = state;
        fn_80165394(temp->f2C, 0x24, 0, -1, 0.0f, 0.0f);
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
        fn_8015A0F0((Obj8015 *)self, offset * 0x2D, (long)0, farg0);
        if (1.0f != farg0) {
            if (offset < 0) {
                fn_80165394(self->f60->f5C, 0x3A, 0, -1, 0.0f, 0.0f);
            } else if (offset > 0) {
                fn_80165394(self->f60->f5C, 0x39, 0, -1, 0.0f, 0.0f);
            }
        }
        fn_8015ABE4(self, (long)0);
    }
}

void fn_8015A0F0(Obj8015 *self, s32 delta, s32 noUpdate, f32 speed) {
    typedef struct { s32 type; f32 a, b, c; s32 cur; s32 angle; } Rot8015;
    f32 fn_8015A540(void *, f32);

    Rot8015 base;
    Rot8015 sub;
    s32 angle;
    s32 current;
    S8015A0F0_node *node;
    s32 offset;
    s32 i;

    if (delta == 0) {
        return;
    }
    if (1.0f != speed) {
        if (self->rot + delta >= 360) {
            fn_8015A0F0(self, -360, 0, 1.0f);
        } else if (self->rot + delta <= -360) {
            fn_8015A0F0(self, 360, 0, 1.0f);
        }
        angle = AngleFixed8015(self->rot + delta);
        node = (S8015A0F0_node *)self->nodes[12];
        current = node->fD4;
        base.a = 0.0f;
        base.type = 1;
        base.cur = current;
        base.angle = angle;
        base.b = speed;
        base.c = 0.0f;
        fn_8037EDD0((u8 *)node + 0x19C, &base, 0x18);
        for (i = 13, offset = 0x34; i < 21; i++, offset += 4) {
            node = (S8015A0F0_node *)M2C_FIELD(self->nodes, void **, offset);
            sub.cur = node->fD4;
            sub.a = 0.0f;
            sub.type = 1;
            sub.angle = AngleFixed8015(lbl_803C0250[i - 13][0]) + angle;
            sub.b = speed;
            sub.c = 0.0f;
            fn_8037EDD0((u8 *)node + 0x19C, &sub, 0x18);
        }
    } else {
        s32 a = AngleFixed8015(self->rot + delta);
        S8015A0F0_n *n = (S8015A0F0_n *)self->nodes[12];
        n->fD4 = a;
        n->fF0 |= 0x80000000;
        for (i = 13; i < 21; i++) {
            s32 next = AngleFixed8015(lbl_803C0250[i - 13][0]);
            n = (S8015A0F0_n *)self->nodes[i];
            n->fD4 = a + next;
            n->fF0 |= 0x80000000;
        }
    }
    self->rot = (self->rot + delta) % 360;
    if (noUpdate == 0) {
        self->dir = self->rot % 360 / 45 - 2;
        if (self->dir < 0) {
            self->dir += 8;
        }
        if (self->dir != 0) {
            self->dir = 8 - self->dir;
            if (self->dir > 8) {
                self->dir -= 8;
            }
        }
        fn_8015A540(self, 1.0f / speed);
    }
}

#pragma push
typedef struct T8015A540_e {
    u8 p0[0x34];
    void* f34;
} T8015A540_e;
f32 fn_8015A540(void *arg0, f32 t) {
 M2C_UNK fn_80165394(void *,s32,s32,s32,f32,f32);
 M2C_UNK fn_801654C8(void *,s32,s32,f32,f32,f32);
 
 struct Tbl8015 { const s32 (*p)[4]; };
 struct Act8015 { void *p; };
 struct Off8015 { s32 v; };
 s32 mod,id,i,selected;
 S8015A540 *self;
 struct Act8015 actor;
 struct Tbl8015 row;
 struct Off8015 offset;
 Obj80403420 *obj;
 self=(S8015A540 *)arg0;
 actor.p=(void*)fn_8019F284(((s32)lbl_8056FFBC)+0x64,self->f198);
 row.p=lbl_803C0250;
 for(i=0,offset.v=0;i<8;i++,row.p++,offset.v+=4) {
 selected=0; mod=i%4;
 if(self->f220==i) {selected=1; id=lbl_803C0250[self->f220][1];}
 else {
 id=(*row.p)[3];
 if(actor.p && ((mod==0 && ((Obj80406E20V*)actor.p)->m801A7B10(0,0)) || (mod==3 && ((Obj80406E20V*)actor.p)->m801A8368(0,0)) || (mod==2 && ((Obj80406E20V*)actor.p)->m801A8000(0,0)) || (mod==1 && ((Obj80406E20V*)actor.p)->m801A80F4(0,0,1)))) id=(*row.p)[2];
 }
 obj=(Obj80403420 *)(((T8015A540_e *)((u8*)self->f60+offset.v))->f34);
 obj->f150=(-1.0f);
 if(t>0.001f && selected) fn_801654C8(obj,id,0,t,0.0f,0.0f);
 else fn_80165394(obj,id,0,-1,0.0f,0.0f);
 obj->f128&=0xBFFF;
 }
}
#pragma pop

void fn_8015A74C(Obj80402B20 *arg0) {
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    s32 fn_8019F284(s32, s32);
    s32 fn_8015B594(const Obj80402B20 *);
    s32 fn_8015ABE4(Obj80402B20 *, s32);
    Obj80403420 *model;
    s32 id;
    if (fn_8015B594(arg0) == 1) {
        model = (Obj80403420 *)((void **)arg0->f60)[(u32)(arg0->f220 + 13)];
        id = model->f114;
        if (id == 0x27 || id == 0x2A || id == 0x2D || id == 0x30 || id == 0x46) {
            if (((T80157FBC_e *)fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198))->f3B8 == 2) {
                arg0->f4 |= 0x100;
                if (model->f114 != 0x46) {
                    fn_80165394(model, 0x46, 0, -1, 0.0f, 0.0f);
                    fn_8015ABE4(arg0, ModelSlot38((Model *)fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198)));
                }
                model->f128 |= 0x4000;
            } else {
                arg0->f4 &= ~0x100;
                id = lbl_803C0250[arg0->f220][1];
                if (id != model->f114) {
                    fn_80165394(model, id, 0, -1, 0.0f, 0.0f);
                    fn_8015ABE4(arg0, 0);
                }
                model->f128 &= 0xBFFF;
            }
        }
    }
}

void fn_8015A8C0(Obj80402B20 *arg0) {
    s32 fn_8019F284(s32, s32);
    s32 fn_8015D1F0(void *, s32, s32, f32);
    s32 fn_8015D498(void *, s32, s32, f32);
    extern T_lbl_8056FFBC *lbl_8056FFBC;

    S8015A8C0_obj *obj;
    T80159660_node *p;

    obj = (S8015A8C0_obj *)arg0->f68->f0;
    fn_8015D1F0(obj, 0x12C, fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198), 0.0f);
    p = (T80159660_node *)obj->f50->f4;
    p->f18 = 0.0f;
    p->f1C = 0.0f;
    obj = (S8015A8C0_obj *)arg0->f68->f4;
    obj->f60 = 0.0f;
    obj->f64 = 14.0f;
    fn_8015D498(obj, 0x12C, fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198), 0.0f);
    p = (T80159660_node *)obj->f50->f4;
    p->f18 = 0.0f;
    p->f1C = 0.0f;
    p = (T80159660_node *)obj->f50->f8;
    p->f18 = 0.0f;
    p->f1C = 0.0f;
}

void fn_8015A98C(Obj80402B20 *arg0, s32 arg1) {
s32 fn_8019F284(s32,s32);
f32 fn_80381560(s32);
extern T_lbl_8056FFBC *lbl_8056FFBC;

f32 denom, ratio;
T80159660_node *p; S8015A98C_data *data;
s16 maximum, current;
p=(T80159660_node *)(((T_80157C6C_13 *)arg0->f68->f0->f50)->f4);
data=(S8015A98C_data *)(void*)fn_8019F284(((s32)lbl_8056FFBC)+0x64,arg0->f198);
maximum=data->f6C;
if(maximum<=0) ratio=0.0f;
else {
current=data->f6E;
denom=fn_80381560(maximum);
ratio=fn_80381560(current)/denom;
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
fn_8015D2A8(arg0->f68->f0,fn_8019F284(((s32)lbl_8056FFBC)+0x64,arg0->f198));
}

typedef struct T801583F8_e_4 {
    u8 p0[0x50];
    T_80157C6C_13 *f50;
} T801583F8_e_4;
M2C_UNK fn_8015AAB8(Obj80402B20 *arg0, s32 arg1) {
    s32 fn_8019F284(s32, s32);
    f32 fn_80381560(s32);
    void fn_8015D550(void *, s32);
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    
    f32 denom, ratio;
    T80159660_node *p; S8015AAB8_data *data;
    s16 maximum, current;

    p = (T80159660_node *)(arg0->f68->f4->f50->f4);
    data = (S8015AAB8_data *)(void *)fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198);
    maximum = data->f72;
    if (maximum <= 0) ratio = 0.0f;
    else {
        current = data->f74;
        denom = fn_80381560(maximum);
        ratio = fn_80381560(current) / denom;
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
    fn_8015D550(arg0->f68->f4, fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198));
}

s32 fn_8015ABE4(Obj80402B20 *arg0, s32 arg1) {
    s32 fn_8019F284(s32, s32);
    f32 fn_80381560(s32);
    s32 fn_8015B594(const Obj80402B20 *);
    s32 fn_8019F2E8(s32, s32, s32);
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    
    S8015ABE4_data *data;
    T8015ABE4_obj *obj;
    s32 one = 1;
    s32 mask = 0xFFFFFF;
    s32 color = 0xFFD8F7FF;
    s32 v38;
    s32 v3c;
    f32 f31;
    f32 f30;

    if (!isUnset(((T80157FBC_e *)fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198))->f94)) {
        return 0;
    }
    f30 = 0.0f;
    data = (S8015ABE4_data *)lbl_8056FFBC->f50;
    f31 = fn_80381560(((T80157FBC_e *)fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198))->f72);
    switch (fn_8015B594(arg0)) {
    case 0:
        f30 = (f32) data->f250 / f31;
        if (f30 > 1.0f) {
            f30 = 0.0f;
        }
        break;
    case 3:
        f30 = (f32) lbl_8056FFBC->f50->fBC / f31;
        if (f30 > 1.0f) {
            f30 = 0.0f;
        }
        break;
    case 1:
        if (arg0->f4 & 0x100) {
            if (arg1 != 0 && fn_8019F2E8(((s32)lbl_8056FFBC) + 0x64, 7, 0) == 0) {
                f30 = (f32) data->f252 / f31;
            } else {
                f30 = (f32) data->f254 / f31;
            }
        } else {
            f30 = (f32) data->f252 / f31;
        }
        break;
    }
    obj = (T8015ABE4_obj *)(arg0->f68->f4->f50->f8);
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

typedef struct T8015AE78_temp_r4 {
    u8 p0[0x4];
    s32 f4;
} T8015AE78_temp_r4;
void fn_8015AE78(Obj80402B20 *arg0) {
    
    T80159660_node *temp_r3;
    T8015AE78_temp_r4 *temp_r4;

    temp_r4 = (T8015AE78_temp_r4 *)(arg0->f68->f4->f50->f8);
    temp_r4->f4 |= 2;
    temp_r3 = (T80159660_node *)(arg0->f68->f4->f50->f8);
    temp_r3->f18 = 0.0f;
    temp_r3->f1C = 0.0f;
}

void fn_8015AEB4(Obj80402B20 *arg0) {
    s32 fn_8019F284(s32, s32);
    s32 fn_801C0B18(s32);
    M2C_UNK fn_80165394(void *, s32, s32, s32, f32, f32);
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    
    s32 id;

    if (isUnset(((T80157FBC_e *)fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198))->f94)) {
        switch (fn_801C0B18(fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198))) {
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
    fn_80165394(arg0->f60->f64, id, 0, -1, 0.0f, 0.0f);
}

void fn_8015AF6C(Obj80402B20 *arg0) {
    
    s32 i;
    f32 offset;
    S8015AF6C_item *item;

    for (i = 0; i < arg0->f64; i++) {
        offset = 200.0f + arg0->f1A0[i];
        item = (S8015AF6C_item *)((void **)arg0->f60)[i];
        item->fA0 = offset;
        item->fF0 |= 0x80000000;
    }
}

typedef struct T8015AFBC_obj {
    u8 p0[0xA0];
    f32 fA0;
} T8015AFBC_obj;
M2C_UNK fn_8015AFBC(Obj80402B20 *arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(void*,void*,u32);
    void fn_8015B62C(Obj80402B20 *, f32);

    s32 buf[6];
    s32 i;
    T8015AFBC_obj *obj;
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
        obj = (T8015AFBC_obj *)((void **)arg0->f60)[i];
        w = obj->fA0;
        ((S8015AFBC_buf *)buf)->f10 = w;
        ((S8015AFBC_buf *)buf)->f4 = b;
        buf[0] = 1;
        ((S8015AFBC_buf *)buf)->f14 = v;
        ((S8015AFBC_buf *)buf)->f8 = c;
        ((S8015AFBC_buf *)buf)->fC = b;
        fn_8037EDD0((u8 *) ((void *)obj) + 0x184, buf, 0x18);
    }
    if (arg1 != 0) {
        fn_8015B62C(arg0, 4.0f);
    }
}

typedef struct T8015B0A8_obj {
    u8 p0[0xA0];
    f32 fA0;
} T8015B0A8_obj;
M2C_UNK fn_8015B0A8(Obj80402B20 *arg0) {
    M2C_UNK fn_8037EDD0(void*,void*,u32);
    void fn_8015B62C(Obj80402B20 *, f32);

    s32 buf[6];
    s32 i;
    T8015B0A8_obj *obj;
    f32 b;
    f32 a;
    f32 v;
    f32 w;

    a = 0.0f;
    b = 0.25f;
    for (i = 0; i < arg0->f64; i++) {
        v = ((f32 *) arg0)[i + 0x68];
        obj = (T8015B0A8_obj *)((void **)arg0->f60)[i];
        w = obj->fA0;
        ((S8015AFBC_buf *)buf)->f10 = w;
        ((S8015AFBC_buf *)buf)->f4 = a;
        buf[0] = 1;
        ((S8015AFBC_buf *)buf)->f14 = v;
        ((S8015AFBC_buf *)buf)->f8 = b;
        ((S8015AFBC_buf *)buf)->fC = a;
        fn_8037EDD0((u8 *) ((void *)obj) + 0x184, buf, 0x18);
    }
    fn_8015B62C(arg0, (-1.0f));
}

void fn_8015B170(Obj80402B20 *arg0, S8015B170_p1 *arg1) {
    M2C_UNK fn_8015B0A8(Obj80402B20 *);
    void fn_8015B1E0(void *, S8015B170_p1 *);

    if ((arg1 != 0) && !((s32)arg0->f4 & 0x10) && ((void *)arg0->f198 != (void *)arg1->f90)) {
        fn_8015AF6C(arg0);
        fn_8015B1E0(arg0, arg1);
        fn_8015B0A8(arg0);
    }
}

void fn_8015B1E0(Obj80402B20 *arg0, S8015B170_p1 *arg1) {
    s32 fn_801C0B18(s32);
    s32 fn_8015B594(const Obj80402B20 *);
    M2C_UNK fn_8014807C(void *, s32);
    
    S80158268_data *data;
    T8015B1E0_obj *obj;
    f32 scale;
    s32 quarter;

    if (arg1 == 0) return;
    if ((u32)arg0->f198_u == arg1->f90) return;
    arg0->f198_u = arg1->f90;
    fn_801595B4((Obj80402B20 *)arg0);
    {
        s16 rem, count, step;
        data = (S80158268_data *)fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198_u);
        step = data->f7E; count = data->f78;
        rem = count % step;
        scale = 45.0f * fn_80381560((s16)((s16)(count + (step - (rem ? rem : step))) / step));
    }
    obj = arg0->f60->f24;
    obj->f9C = scale;
    obj->fF0 |= 0x80000000;
    if (arg0->f198_u != (u32)arg0->f19C) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        {
            s16 rem, count, step;
            data = (S80158268_data *)fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198_u);
            step = data->f7E; count = data->f78;
            rem = count % step;
            scale = fn_80381560((s16)((s16)(count + (step - (rem ? rem : step))) / step)) / 10.0f;
        }
        obj = (T8015B1E0_obj *)(arg0->f68->f8->f50->f8);
        obj->f18 = 0.0f;
        obj->f1C = scale;
        {
            s16 rem, count, step;
            data = (S80158268_data *)fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198_u);
            step = data->f7E; count = data->f78;
            rem = count % step;
            scale = fn_80381560((s16)((s16)(count + (step - (rem ? rem : step))) / step)) / 10.0f;
        }
        obj = (T8015B1E0_obj *)(arg0->f68->f8->f50->fC);
        obj->f18 = 0.0f;
        obj->f1C = scale;
    } else {
        {
            s16 rem, count, step;
            data = (S80158268_data *)fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198_u);
            step = data->f7E; count = data->f7C;
            rem = count % step;
            scale = fn_80381560((s16)((s16)(count + (step - (rem ? rem : step))) / step)) / 10.0f;
        }
        obj = (T8015B1E0_obj *)(arg0->f68->f8->f50->f8);
        obj->f18 = 0.0f;
        obj->f1C = scale;
        {
            s16 rem, count, step;
            data = (S80158268_data *)fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198_u);
            step = data->f7E; count = data->f7C;
            rem = count % step;
            scale = fn_80381560((s16)((s16)(count + (step - (rem ? rem : step))) / step)) / 10.0f;
        }
        obj = (T8015B1E0_obj *)(arg0->f68->f8->f50->fC);
        obj->f18 = 0.0f;
        obj->f1C = scale;
    }
    {
        s32 idx;
        data = (S80158268_data *)fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198_u);
        idx = fn_801C0B18((s32)data);
        fn_80158DF8(arg0, (long)0, (long)((s16)(((TGetGaugeLevel_a *)lbl_8056FFBC->f50)->f220[idx].f0 / data->f7E)));
    }
    {
        s32 idx;
        data = (S80158268_data *)fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198_u);
        idx = fn_801C0B18((s32)data);
        fn_80158DF8(arg0, (long)1, (long)((s16)(((TGetGaugeLevel_a *)lbl_8056FFBC->f50)->f220[idx].f2 / data->f7E)));
    }
    quarter = arg0->f220 % 4;
    fn_8015A0F0((Obj8015 *)arg0, (quarter - fn_8015B594(arg0)) * 45, (long)0, 1.0f);
    fn_8015A540(arg0, 0.0f);
    fn_8015A98C(arg0, (long)0);
    fn_8015AAB8(arg0, (long)0);
    if (fn_8015ABE4(arg0, (long)0) == 0) fn_8015AE78((Obj80402B20 *)arg0);
    fn_8015AEB4((Obj80402B20 *)arg0);
    fn_8014807C(arg0->f224, fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198_u));
}

typedef struct T8015B594_e {
    u8 p0[0x3B4];
    s32 f3B4;
} T8015B594_e;
s32 fn_8015B594(const Obj80402B20 *arg0) {
    s32 fn_8019F284(s32, s32);
    extern T_lbl_8056FFBC *lbl_8056FFBC;

    switch (((T8015B594_e *)fn_8019F284(((s32)lbl_8056FFBC) + 0x64, arg0->f198))->f3B4) {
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
void fn_8015B60C(Obj80402B20 *arg0) {
    T8015B60C_temp_r4 *temp_r4;

    temp_r4 = (T8015B60C_temp_r4 *)arg0->f224;
    arg0->f188 = (s32) ((s32)arg0->f188 | 1);
    temp_r4->f188 = (s32) (temp_r4->f188 | 1);
}

void fn_8015B62C(Obj80402B20 *arg0, f32 farg0) {
    setScale18C((S_setScale18C_80157C6C *)arg0, farg0);
    setScale18C((S_setScale18C_80157C6C *)(arg0->f224), farg0);
}

M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);

s32 fn_8015D1F0(void *arg0, s32 arg1, s32 arg2, f32 farg0);

s32 fn_8015D498(void *arg0, s32 arg1, s32 arg2, f32 arg3);

void fn_8015D550(void *arg0, s32 arg1);

s32 fn_8015D630(void *arg0, void *arg1);

/* data (moved from auto_data/rodata_803C0250.c) */
extern const char lbl_803C0480[88] = "[SLG][SlgArmsMainGauge] Close.\000[SLG][SlgArmsMainGauge] nTargetGaugeNum error.(%d)";

} /* extern "C" */
