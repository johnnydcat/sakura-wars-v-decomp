/* Functions from 0x801F72B8 to 0x801F99C4, a part of text_801EE264.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnkTask.h"
#include "cls/MrsUnit.h"
#include "cls/Variant.h"
/* structs of this unit (struct conversion, hgen) */
/* T_AmvScrInst_MvReady_obj: object behind AmvScrInst_MvReady:obj (inferred from its accesses, s51) */
#define T_AmvScrInst_MvReady_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T_AmvScrInst_MvReady_obj { T_AmvScrInst_MvReady_obj_MEMBERS } T_AmvScrInst_MvReady_obj;
/* S801F7ACC: first parameter of fn_801F7ACC, AmvScrInst_MvReadyMove, AmvScrInst_MvStart, AmvScrInst_MvCheckExit, AmvScrInst_MvCheckArrival, AmvScrInst_MvSetExit, AmvScrInst_MvSetTime, AmvScrInst_MvGetTime, AmvScrInst_MvAddTime, AmvScrInst_MvSetNextModule, AmvScrInst_MvSetInstantModule, AmvScrInst_MvGetModuleCount, AmvScrInst_MvGetModulePlace, AmvScrInst_MvSetArea, AmvScrInst_MvSetPlaceFlag, AmvScrInst_MvSetPuppet, AmvScrInst_MvDelPuppet, AmvScrInst_MvSetPupMode, AmvScrInst_MvReady */
#define S801F7ACC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    union { \
        struct { \
            union { s32 f14; f32 f14_f; }; \
            void *f18; \
            u8 p1C[0x8]; \
            s32 f24; \
            union { s32 f28; f32 f28_f; }; \
            T_AmvScrInst_MvReady_obj *f2C; \
            u8 p30[0x8]; \
            s32 f38; \
            union { s32 f3C; f32 f3C_f; }; \
            u8 p40[0xC]; \
            s32 f4C; \
            union { s32 f50; f32 f50_f; }; \
            T_AmvScrInst_MvReady_obj *f54; \
            u8 p58[0x8]; \
            s32 f60; \
            union { s32 f64; f32 f64_f; }; \
            T_AmvScrInst_MvReady_obj *f68; \
            u8 p6C[0x8]; \
            s32 f74; \
            union { s32 f78; f32 f78_f; }; \
            T_AmvScrInst_MvReady_obj *f7C; \
            u8 p80[0x8]; \
            s32 f88; \
            union { s32 f8C; f32 f8C_f; }; \
            T_AmvScrInst_MvReady_obj *f90; \
            u8 p94[0x8]; \
            s32 f9C; \
        }; \
        Variant f14_v[7]; /* the command arguments */ \
    }; \
    u8 pA0[0x1F4]; \
    struct S801F7ACC_f294 *f294; \
    u8 p298[0x4]; \
    Variant f29C; /* the command result */ \
    u8 p2B0[0xC]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct S801F7ACC { S801F7ACC_MEMBERS } S801F7ACC;
/* AmvRoute: vtable AmvRoute_vtbl (auto/text_801F72B8.c); ctor/dtor AmvRoute_ctor; alloc size 0x94; base GnkTask */
#define Obj80409738_MEMBERS \
    Obj803DFE00_MEMBERS \
    struct Obj80409738_f34 *f34; \
    u8 p38[0x4]; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80; \
    s32 f84; \
    s32 f88; \
    s32 f8C; \
    s32 f90;
typedef struct AmvRoute { Obj80409738_MEMBERS } AmvRoute;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80409738_f34 Obj80409738_f34;
typedef struct S801F7ACC_f294 S801F7ACC_f294;
#define Obj80409738_f34_MEMBERS \
    u8 p0[0x34]; \
    s32 f34;
struct Obj80409738_f34 { Obj80409738_f34_MEMBERS };
#define S801F7ACC_f294_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
struct S801F7ACC_f294 { S801F7ACC_f294_MEMBERS };
typedef void *Arg801F7588;

/* lbl_803C7708[0..0x35F], kept only so the colours below stay at their original
   offsets (0x370/0x380) from lbl_803C76F8; nothing reads this. */

typedef struct RouteNode7ADC { f32 x,z,radius; s32 unkC; s32 links[6]; } RouteNode7ADC;
/* lbl_803C7AF8 and the six route tables after it, as fn_801F7FE8 addresses them (from the one base) */
typedef struct RouteTables7AF8 {
    f32 scale[4];
    RouteNode7ADC area0[14];
    RouteNode7ADC area1[15];
    RouteNode7ADC area2[16];
    RouteNode7ADC area3[20];
    RouteNode7ADC area4[18];
    RouteNode7ADC area5[19];
} RouteTables7AF8;
const f32 lbl_803C7AF8[4] = { 2.5f, 1.20000005f, 0.699999988f, 0.0f };
static const RouteNode7ADC sRoute0_801F7ADC[14] = {
    { 0.0f, 130.0f, 20.0f, 0, { 1, 2, 11, -1, -1, -1 } },
    { -18.0f, 102.0f, 20.0f, 1, { 0, 2, 11, -1, -1, -1 } },
    { 0.0f, 30.0f, 20.0f, 2, { 0, 1, 3, 4, 10, 8 } },
    { -30.0f, 0.0f, 20.0f, 3, { 2, 10, 5, 6, -1, -1 } },
    { 30.0f, -4.0f, 20.0f, 4, { 2, 10, 6, 7, 13, -1 } },
    { -154.0f, -15.0f, 20.0f, 5, { 3, 12, -1, -1, -1, -1 } },
    { 0.0f, -30.0f, 20.0f, 6, { 10, 3, 4, 8, 9, -1 } },
    { 86.0f, -15.0f, 20.0f, 7, { 4, -1, -1, -1, -1, -1 } },
    { -19.0f, -50.0f, 20.0f, 8, { 2, 6, 9, -1, -1, -1 } },
    { 3.0f, -155.0f, 20.0f, 9, { 6, 8, -1, -1, -1, -1 } },
    { 0.0f, 3.0f, 20.0f, 10, { 2, 3, 4, 6, -1, -1 } },
    { 0.0f, 179.0f, 20.0f, 11, { 0, 1, -1, -1, -1, -1 } },
    { -300.0f, -4.0f, 20.0f, 12, { 5, -1, -1, -1, -1, -1 } },
    { 177.0f, 8.0f, 20.0f, 13, { 4, 7, -1, -1, -1, -1 } }
};
static const RouteNode7ADC sRoute1_801F7ADC[15] = {
    { 0.0f, 0.0f, 20.0f, 0, { 1, 4, 6, 14, -1, -1 } },
    { 7.0f, 42.0f, 20.0f, 1, { 0, 2, 3, 4, 14, -1 } },
    { -20.0f, 106.0f, 5.0f, 2, { 1, 3, -1, -1, -1, -1 } },
    { 8.0f, 174.0f, 20.0f, 3, { 1, 2, -1, -1, -1, -1 } },
    { 63.0f, 0.0f, 20.0f, 4, { 0, 1, 5, 6, -1, -1 } },
    { 145.0f, 10.0f, 5.0f, 5, { 4, -1, -1, -1, -1, -1 } },
    { 4.0f, -40.0f, 20.0f, 6, { 0, 4, 7, 14, -1, -1 } },
    { -20.0f, -110.0f, 5.0f, 7, { 6, 8, -1, -1, -1, -1 } },
    { 8.0f, -174.0f, 20.0f, 8, { 6, 7, 9, 10, -1, -1 } },
    { -20.0f, -244.0f, 20.0f, 9, { 8, 10, -1, -1, -1, -1 } },
    { 9.0f, -280.0f, 5.0f, 10, { 8, 9, 11, -1, -1, -1 } },
    { 17.0f, -357.0f, 20.0f, 11, { 10, -1, -1, -1, -1, -1 } },
    { -220.0f, -24.0f, 5.0f, 12, { 13, 14, -1, -1, -1, -1 } },
    { -320.0f, -4.0f, 20.0f, 13, { 12, -1, -1, -1, -1, -1 } },
    { -50.0f, 0.0f, 20.0f, 14, { 1, 4, 6, 12, -1, -1 } }
};
static const RouteNode7ADC sRoute2_801F7ADC[16] = {
    { 38.0f, 100.0f, 20.0f, 0, { 1, 2, -1, -1, -1, -1 } },
    { 43.0f, 158.0f, 20.0f, 1, { 0, -1, -1, -1, -1, -1 } },
    { 40.0f, 58.0f, 20.0f, 2, { 0, 3, 5, -1, -1, -1 } },
    { 0.0f, 22.0f, 20.0f, 3, { 2, 4, 5, -1, -1, -1 } },
    { -100.0f, 23.0f, 20.0f, 4, { 3, -1, -1, -1, -1, -1 } },
    { 40.0f, -3.0f, 20.0f, 5, { 2, 3, 6, -1, -1, -1 } },
    { 40.0f, -46.0f, 5.0f, 6, { 5, 7, 8, -1, -1, -1 } },
    { 25.0f, -52.0f, 5.0f, 7, { 6, 8, -1, -1, -1, -1 } },
    { 40.0f, -60.0f, 5.0f, 8, { 6, 7, 9, -1, -1, -1 } },
    { 40.0f, -148.0f, 5.0f, 9, { 8, 10, 11, -1, -1, -1 } },
    { 25.0f, -156.0f, 5.0f, 10, { 9, 11, -1, -1, -1, -1 } },
    { 40.0f, -164.0f, 5.0f, 11, { 9, 10, 12, -1, -1, -1 } },
    { 40.0f, -302.0f, 5.0f, 12, { 11, 13, 14, -1, -1, -1 } },
    { 25.0f, -310.0f, 5.0f, 13, { 12, 14, -1, -1, -1, -1 } },
    { 40.0f, -318.0f, 5.0f, 14, { 12, 13, 15, -1, -1, -1 } },
    { 37.0f, -463.0f, 20.0f, 15, { 14, -1, -1, -1, -1, -1 } }
};
static const RouteNode7ADC sRoute3_801F7ADC[20] = {
    { 200.0f, 7.0f, 20.0f, 0, { 1, 2, -1, -1, -1, -1 } },
    { 245.0f, 2.0f, 20.0f, 1, { 0, -1, -1, -1, -1, -1 } },
    { 159.0f, 4.0f, 5.0f, 2, { 0, 3, 4, -1, -1, -1 } },
    { 151.0f, -15.0f, 5.0f, 3, { 2, 4, -1, -1, -1, -1 } },
    { 143.0f, 4.0f, 5.0f, 4, { 2, 3, 5, -1, -1, -1 } },
    { 50.0f, 10.0f, 20.0f, 5, { 4, 6, 9, 16, -1, -1 } },
    { 11.0f, 40.0f, 20.0f, 6, { 5, 7, 8, 9, 16, -1 } },
    { 20.0f, 89.0f, 20.0f, 7, { 6, -1, -1, -1, -1, -1 } },
    { -2.0f, 64.0f, 20.0f, 8, { 6, 7, 14, -1, -1, -1 } },
    { -3.0f, 15.0f, 20.0f, 9, { 5, 6, 10, 11, 16, -1 } },
    { -46.0f, -2.0f, 5.0f, 10, { 9, 11, -1, -1, -1, -1 } },
    { -87.0f, 13.0f, 20.0f, 11, { 9, 10, 12, 13, -1, -1 } },
    { -166.0f, 14.0f, 5.0f, 12, { 11, 13, -1, -1, -1, -1 } },
    { -140.0f, 45.0f, 20.0f, 13, { 11, 12, 14, 15, -1, -1 } },
    { -128.0f, 65.0f, 20.0f, 14, { 8, 13, 15, -1, -1, -1 } },
    { -148.0f, 90.0f, 20.0f, 15, { 13, 14, -1, -1, -1, -1 } },
    { 12.0f, -16.0f, 20.0f, 16, { 5, 6, 9, 17, -1, -1 } },
    { 7.0f, -128.0f, 5.0f, 17, { 16, 18, -1, -1, -1, -1 } },
    { 16.0f, -216.0f, 20.0f, 18, { 17, 19, -1, -1, -1, -1 } },
    { 50.0f, -292.0f, 20.0f, 19, { 18, -1, -1, -1, -1, -1 } }
};
static const RouteNode7ADC sRoute4_801F7ADC[18] = {
    { 0.0f, 80.0f, 20.0f, 0, { 1, 2, 5, 16, -1, -1 } },
    { -40.0f, 70.0f, 20.0f, 1, { 0, 4, -1, -1, -1, -1 } },
    { 40.0f, 70.0f, 20.0f, 2, { 0, 3, 6, -1, -1, -1 } },
    { 73.0f, 45.0f, 20.0f, 3, { 2, 10, -1, -1, -1, -1 } },
    { -50.0f, 15.0f, 20.0f, 4, { 1, 7, 8, 9, -1, -1 } },
    { 0.0f, 8.0f, 20.0f, 5, { 0, 6, 7, 8, 9, 11 } },
    { 29.0f, 6.0f, 20.0f, 6, { 5, 7, 8, 10, 11, 16 } },
    { -68.0f, -33.0f, 5.0f, 7, { 5, 8, 11, 12, -1, -1 } },
    { 0.0f, -54.0f, 20.0f, 8, { 5, 7, 9, 11, 12, 13 } },
    { 23.0f, -53.0f, 20.0f, 9, { 5, 8, 10, 11, 12, 13 } },
    { 68.0f, -27.0f, 5.0f, 10, { 6, 9, 13, -1, -1, -1 } },
    { -73.0f, -100.0f, 20.0f, 11, { 5, 7, 8, 12, 13, 14 } },
    { 0.0f, -107.0f, 20.0f, 12, { 7, 8, 9, 11, 13, -1 } },
    { 83.0f, -100.0f, 20.0f, 13, { 8, 9, 10, 11, 12, 15 } },
    { -122.0f, -173.0f, 20.0f, 14, { 11, -1, -1, -1, -1, -1 } },
    { 120.0f, -168.0f, 20.0f, 15, { 13, 17, -1, -1, -1, -1 } },
    { 0.0f, 60.0f, 20.0f, 16, { 0, 5, 6, -1, -1, -1 } },
    { 105.0f, -136.0f, 20.0f, 17, { 13, 15, -1, -1, -1, -1 } }
};
static const RouteNode7ADC sRoute5_801F7ADC[19] = {
    { 135.0f, -10.0f, 20.0f, 0, { 1, -1, -1, -1, -1, -1 } },
    { 120.0f, 6.0f, 20.0f, 1, { 0, 2, -1, -1, -1, -1 } },
    { 88.0f, 23.0f, 5.0f, 2, { 1, 3, 6, -1, -1, -1 } },
    { 80.0f, 10.0f, 5.0f, 3, { 4, 10, -1, -1, -1, -1 } },
    { 84.0f, -5.0f, 5.0f, 4, { 3, 5, -1, -1, -1, -1 } },
    { 76.0f, -11.0f, 5.0f, 5, { 4, -1, -1, -1, -1, -1 } },
    { 52.0f, 33.0f, 5.0f, 6, { 2, 7, 11, -1, -1, -1 } },
    { 12.0f, 27.0f, 5.0f, 7, { 6, 8, 10, -1, -1, -1 } },
    { 11.0f, 65.0f, 20.0f, 8, { 6, 7, 11, -1, -1, -1 } },
    { 0.0f, 2.0f, 5.0f, 9, { 10, -1, -1, -1, -1, -1 } },
    { 0.0f, 12.0f, 20.0f, 10, { 3, 7, 9, 13, 14, -1 } },
    { -15.0f, 40.0f, 20.0f, 11, { 6, 10, 13, 15, -1, -1 } },
    { -20.0f, 82.0f, 20.0f, 12, { 8, 16, -1, -1, -1, -1 } },
    { -32.0f, 25.0f, 5.0f, 13, { 7, 10, 14, 15, -1, -1 } },
    { -37.0f, 6.0f, 5.0f, 14, { 10, 13, 18, -1, -1, -1 } },
    { -40.0f, 41.0f, 5.0f, 15, { 11, 13, 16, -1, -1, -1 } },
    { -58.0f, 50.0f, 5.0f, 16, { 15, -1, -1, -1, -1, -1 } },
    { -80.0f, 7.0f, 5.0f, 17, { 18, -1, -1, -1, -1, -1 } },
    { -60.0f, 6.0f, 20.0f, 18, { 14, 17, -1, -1, -1, -1 } }
};


M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);


static inline s32 VariantInt2E3C(const Variant *v) {
    if (v->type == 0) return v->value.i;
    if (v->type == 1) return (s32)v->value.f;
    return 0;
}

static inline s32 VariantIntOfType93E8(const Variant *v, s32 type) {
    if (type == 0) return v->value.i;
    if (type == 1) return (s32)v->value.f;
    return 0;
}


void AmvPuppet_SetFlag(void *arg0, s32 arg1, s32 arg2);

void AmvPuppet_SetMode(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void AmvPuppet_GetPos(void *arg0, f32 *arg1);

extern void IzTask_Kill();
void *AmvRoute_dtor(void *arg0, s32 arg1);
void AmvRoute_Phase3Pre(void);
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Pre();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *AmvRoute_vtbl[14] = {
    0, 0, &AmvRoute_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &AmvRoute_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};  /* 0x80409738 size 0x38 */

void *AmvRoute_ctor(AmvRoute *arg0,Obj80409738_f34 *arg1) {
#ifdef TARGET_PC
    M2C_UNK GnkTask_ctor2(void *, void *);
#else
    M2C_UNK GnkTask_ctor2(void *);
#endif

#ifdef TARGET_PC
    GnkTask_ctor2(arg0, arg1); /* PC: r4 = arg1 per asm */
#else
    GnkTask_ctor2(arg0);
#endif
    arg0->f10 = AmvRoute_vtbl;
    arg0->f0 = 0x54524D41;
    arg0->f34 = arg1;
    arg0->f44 = 0.0f;
    arg0->f40 = 0.0f;
    arg0->f3C = 0.0f;
    arg0->f48 = 1.0f;
    arg0->f54 = 0.0f;
    arg0->f50 = 0.0f;
    arg0->f4C = 0.0f;
    arg0->f58 = 1.0f;
    arg0->f5C = 0;
    arg0->f60 = -1;
    arg0->f64 = -1;
    arg0->f68 = -1;
    arg0->f70 = -1;
    arg0->f6C = -1;
    arg0->f78 = 0;
    arg0->f80 = 0;
    arg0->f84 = 0;
    arg0->f90 = 0;
    arg0->f88 = 0;
    arg0->f8C = 0;
    arg0->f74 = 0;
    arg0->f4 |= 0x20000000;
    return arg0;
}

void *AmvRoute_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void fn_801F73D8(AmvRoute *arg0,s32 arg1){
 void fn_801F7ADC(AmvRoute *,s32);void fn_801F7FE8(AmvRoute *);
 f32 IzVecDistance(void*,void*);f32 IzVec_Length(void*);
 M2C_UNK IzVec_Add(void*,void*,void*);
 M2C_UNK IzVec_Sub(f32*,f32*,f32*);M2C_UNK IzVec_Normalize(f32*,f32*);
 M2C_UNK IzVec_Scale(s32,f32);
 
 extern const f32 lbl_803C7AF8[];
#ifdef TARGET_PC
 f32 pos[4],delta[4]; /* PC: AmvPuppet_GetPos writes a 4-word vector */
#else
 f32 pos[3],delta[4];
#endif
 if(arg0->f4&0x40000000)return;
 AmvPuppet_GetPos(arg0->f34,pos);pos[1]=0.0f;
 fn_801F7ADC(arg0,arg1);
 IzVec_Sub(delta,&arg0->f4C,&arg0->f3C);
 if(IzVec_Length(delta)>1.0f){
 IzVec_Normalize(delta,delta);
 if(arg0->f88)((void(*)(void*,void*,f32))IzVec_Scale)(delta,delta,2.0f);
 else ((void(*)(void*,void*,f32))IzVec_Scale)(delta,delta,0.5f);
 }
 IzVec_Add(&arg0->f3C,&arg0->f3C,delta);
 AmvPuppet_GetPos(arg0->f34,pos);pos[1]=0.0f;
 if(IzVecDistance(&arg0->f3C,pos)<10.0f && arg0->f7C==0){
 ((void(*)(void*,void*,f32))IzVec_Scale)(delta,delta,lbl_803C7AF8[arg0->f78]);
 if(++arg0->f78>2)arg0->f78=0;
 IzVec_Add(&arg0->f3C,&arg0->f3C,delta);
 if(++arg0->f74>99){
 arg0->f70=-1;arg0->f6C=-1;arg0->f68=-1;fn_801F7FE8(arg0);
 }
 fn_801F73D8(arg0,arg1);
 }
 arg0->f74=0;
}

void AmvRoute_Phase3Pre(void) {

}

void AmvRoute_SetPos(AmvRoute *arg0, f32 *arg1) {
    M2C_UNK IzVec_Copy(f32 *, f32 *);
    IzVec_Copy(&arg0->f3C, arg1);
}

void AmvRoute_GetPos(AmvRoute *arg0, f32 *arg1) {
    M2C_UNK IzVec_Copy(f32 *, f32 *);
    IzVec_Copy(arg1, &arg0->f3C);
}

void fn_801F7FE8(AmvRoute *);
void AmvRoute_Reset(AmvRoute *);

void fn_801F7588(AmvRoute *arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
    f32 pos[4]; /* PC: AmvPuppet_GetPos copies a 4-word vector */
#else
    f32 pos[3];
#endif

    AmvRoute_Reset((void *)arg0);
    arg0->f5C = arg1;
    switch (arg1) {
    case 0x64: arg0->f64 = 0; break;
    case 0x65: arg0->f64 = 8; break;
    case 0x66: arg0->f64 = 9; break;
    case 0x67: arg0->f64 = 1; break;
    case 0x68: arg0->f64 = 7; break;
    case 0x69: arg0->f64 = 5; break;
    case 0x6A: arg0->f64 = 0xA; break;
    case 0xC8: arg0->f64 = 0; break;
    case 0xC9: arg0->f64 = 9; break;
    case 0xCA: arg0->f64 = 0xC; break;
    case 0xCB: arg0->f64 = 7; break;
    case 0xCC: arg0->f64 = 5; break;
    case 0xCD: arg0->f64 = 2; break;
    case 0x12C: arg0->f64 = 0; break;
    case 0x12D: arg0->f64 = 4; break;
    case 0x12E: arg0->f64 = 7; break;
    case 0x12F: arg0->f64 = 0xD; break;
    case 0x130: arg0->f64 = 0xA; break;
    case 0x190: arg0->f64 = 0; break;
    case 0x191: arg0->f64 = 7; break;
    case 0x192: arg0->f64 = 3; break;
    case 0x193: arg0->f64 = 0xA; break;
    case 0x194: arg0->f64 = 0x11; break;
    case 0x195: arg0->f64 = 0xC; break;
    case 0x1F4: arg0->f64 = 0x10; break;
    case 0x1F6: arg0->f64 = 0xA; break;
    case 0x1F7: arg0->f64 = 7; break;
    case 0x1F8: arg0->f64 = 0xE; break;
    case 0x1F9: arg0->f64 = 0xF; break;
    case 0x1FA: arg0->f64 = 0xC; break;
    case 0x1FB: arg0->f64 = 0x11; break;
    case 0x258: arg0->f64 = 1; break;
    case 0x259: arg0->f64 = 9; break;
    case 0x25A: arg0->f64 = 0x10; break;
    case 0x25B: arg0->f64 = 0x11; break;
    case 0x25C: arg0->f64 = 5; break;
    case 0x25D: arg0->f64 = 0; break;
    default: arg0->f64 = 0; break;
    }
    if (arg0->f5C / 100 - 1 == arg2) {
        arg0->f60 = arg0->f64;
    } else {
        arg0->f8C = 1;
        AmvPuppet_GetPos(arg0->f34,pos);
        switch (arg2) {
        case 0:
            if (pos[0] < -70.0f) {
                arg0->f60 = 0xC;
            } else if (pos[0] > 40.0f) {
                arg0->f60 = 0xD;
            } else {
                arg0->f60 = 0xB;
            }
            break;
        case 1:
            if (pos[0] < -100.0f) {
                arg0->f60 = 0xD;
            } else if (pos[2] < -130.0f) {
                arg0->f60 = 0xB;
            } else {
                arg0->f60 = 3;
            }
            break;
        case 2:
            if (pos[2] > -100.0f) {
                arg0->f60 = 1;
            } else {
                arg0->f60 = 0xF;
            }
            break;
        case 3:
            if (pos[2] > -100.0f) {
                arg0->f60 = 1;
            } else {
                arg0->f60 = 0x13;
            }
            break;
        case 4:
            if (arg0->f5C / 100 - 1 == 5) {
                arg0->f60 = 0xF;
            } else {
                arg0->f60 = 0;
            }
            break;
        case 5:
            arg0->f60 = 0;
            break;
        default:
            arg0->f4 |= 0x40000000;
            break;
        }
    }
    arg0->f70 = -1;
    arg0->f6C = -1;
    arg0->f68 = -1;
    fn_801F7FE8((void *)arg0);
}

s32 fn_801F7A94(AmvRoute *arg0) {
    return arg0->f5C;
}

void AmvRoute_Reset(AmvRoute *arg0) {
    void AmvPuppet_GetPos(void *, f32 *);

    arg0->f7C = 0;
    arg0->f80 = 0;
    arg0->f84 = 0;
    arg0->f8C = 0;
    AmvPuppet_GetPos(arg0->f34, &arg0->f3C);
}

s32 fn_801F7ABC(AmvRoute *arg0) {
    return arg0->f80;
}

s32 fn_801F7AC4(AmvRoute *arg0) {
    return arg0->f84;
}

void fn_801F7ACC(S801F7ACC *arg0, s32 arg1) {
    arg0->f88 = arg1;
}

void fn_801F7AD4(AmvRoute *arg0, s32 arg1) {
    arg0->f90 = arg1;
}

void fn_801F7ADC(AmvRoute *arg0,s32 arg1);
void fn_801F7ADC(AmvRoute *arg0,s32 arg1) {
s32 AmvConductor_GetAreaID(s32); void AmvPuppet_GetPos(void *, f32 *);
f32 IzVecDistance(void*,void*); M2C_UNK IzVec_Copy(f32 *, f32 *);
extern const f32 lbl_803C7AF8[];

RouteNode7ADC node,other;
f32 point[4],position[4],goal[4],candidate[4];
const RouteNode7ADC *table; s32 i,index,current,newGoal; f32 distance,best,x,z;

switch(arg1) {
case 0: table=sRoute0_801F7ADC; break;
case 1: table=sRoute1_801F7ADC; break;
case 2: table=sRoute2_801F7ADC; break;
case 3: table=sRoute3_801F7ADC; break;
case 4: table=sRoute4_801F7ADC; break;
case 5: table=sRoute5_801F7ADC; break;
default: arg0->f4|=0x40000000; return;
}
node=table[arg0->f68];
*(u32*)&point[0]=0; *(u32*)&point[1]=0; *(u32*)&point[2]=0; *(u32*)&point[3]=0;
point[0]=node.x; point[2]=node.z;
IzVec_Copy(&arg0->f4C,point);
if(IzVecDistance(&arg0->f3C,&arg0->f4C)>3.0f) { arg0->f7C=0; return; }
arg0->f7C=1; if(arg0->f68==arg0->f60) arg0->f80=1;
AmvPuppet_GetPos(arg0->f34,position);
distance=IzVecDistance(&arg0->f3C,position);
if(distance<node.radius) {
if(distance<3.0f && arg0->f68==arg0->f60) {
newGoal=arg0->f64; arg0->f84=1; if(newGoal!=arg0->f60) arg0->f60=newGoal; return;
}
if(arg0->f80==0) {
*(u32*)&goal[0]=0; *(u32*)&goal[1]=0; *(u32*)&goal[2]=0; *(u32*)&goal[3]=0;
goal[0]=table[arg0->f60].x; goal[2]=table[arg0->f60].z;
best=10000.0f;
arg0->f70=arg0->f6C; arg0->f6C=arg0->f68; arg0->f68=-1;
for(i=0;i<6;i++) {
index=node.links[i];
switch(AmvConductor_GetAreaID(arg0->f34->f34)) {
case 0:
current=arg0->f60;
if(current==7 && arg0->f6C==3) { arg0->f68=10; return; }
if(current==5 && arg0->f6C==4) { arg0->f68=10; return; }
break;
case 3:
current=arg0->f60;
if(current==17 && arg0->f6C==2) { arg0->f68=4; return; }
if(current==7 && arg0->f6C==13) { arg0->f68=14; return; }
break;
case 5:
current=arg0->f60;
if(current==0 && arg0->f6C==10) { arg0->f68=7; return; }
if(current==5 && arg0->f6C==3 && arg0->f70==2) { arg0->f68=5; return; }
if(current!=5 && arg0->f6C==4) { arg0->f68=3; return; }
if(current==0 && arg0->f6C==3) { arg0->f68=2; return; }
if(current!=5 && arg0->f6C==3) { arg0->f68=10; return; }
if(current==17 && arg0->f6C==6) { arg0->f68=7; return; }
if(current==17 && arg0->f6C==16) { arg0->f68=15; return; }
if(current==17 && arg0->f6C==15) { arg0->f68=13; return; }
break;
}
if(index==arg0->f60) { arg0->f68=arg0->f60; return; }
if(index<0) { if(arg0->f68<0) arg0->f4|=0x40000000; return; }
if(index!=arg0->f70) {
other=table[index];
z=other.z; x=other.x; candidate[0]=x; candidate[1]=0.0f; candidate[2]=z; candidate[3]=1.0f;
distance=IzVecDistance(candidate,goal);
if(distance<best) { best=distance; arg0->f68=index; }
}
}
}
}
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_801F7FE8(AmvRoute *arg0){
 s32 AmvConductor_GetAreaID(s32);
 M2C_UNK IzVec_Sub(f32*,f32*,f32*);
 f32 IzVecDistance(void*,void*);
 f32 IzVec_Dot(f32*,f32*);
 extern const f32 lbl_803C7AF8[];
 
 f32 a[4],b[4],c[4]; f32 dist,best; s32 mode; const RouteTables7AF8 *table=(const RouteTables7AF8 *)lbl_803C7AF8; s32 n; const RouteNode7ADC *p; s32 i; const RouteNode7ADC *entry; f32 w,y,x,z; f32 px,pz;
 mode=AmvConductor_GetAreaID(arg0->f34->f34);
 best=10000.0f;
 if(mode==0)goto stage0; /* goto ladder: a switch compiles to a different compare sequence */
 if(mode==1)goto stage1;
 if(mode==2)goto stage2;
 if(mode==3)goto stage3;
 if(mode==4)goto stage4;
 if(mode==5)goto stage5;
 goto invalid;
#ifdef TARGET_PC
 /* the six route tables are separate objects on PC; their place after lbl_803C7AF8 is only the order clang
    happens to emit them in. By name. */
#define ROUTE_AREA(k) sRoute##k##_801F7ADC
#else
#define ROUTE_AREA(k) table->area##k
#endif
 stage0:p=ROUTE_AREA(0);n=14;goto selected;
 stage1:p=ROUTE_AREA(1);n=15;goto selected;
 stage2:p=ROUTE_AREA(2);n=16;goto selected;
 stage3:p=ROUTE_AREA(3);n=20;goto selected;
 stage4:p=ROUTE_AREA(4);n=18;goto selected;
 stage5:p=ROUTE_AREA(5);n=19;goto selected;
 invalid:arg0->f4|=0x40000000;return;
 selected:
 entry=&p[arg0->f60];
 y=0.0f;w=1.0f;x=entry->x;z=entry->z;
 c[2]=z;c[0]=x;c[1]=y;c[3]=w;
 IzVec_Sub(a,c,&arg0->f3C);
 for(i=0;i<n;p++,i++){
 pz=p->z;px=p->x;b[0]=px;b[1]=0.0f;b[2]=pz;b[3]=1.0f;
 IzVec_Sub(c,b,&arg0->f3C);
 dist=IzVecDistance(&arg0->f3C,b);
 if(IzVec_Dot(a,c)>=-0.9f && dist<best){best=dist;arg0->f68=i;}
 }
 if(mode==3)goto adjust3; /* goto ladder: a switch compiles to a different compare sequence */
 if(mode==5)goto adjust5;
 goto adjusted;
 adjust3: {if(arg0->f60!=7 && arg0->f68==13)arg0->f68=11;}
 goto adjusted;
 adjust5: {if(arg0->f60==17 && (u32)(arg0->f68-4)<=1)arg0->f68=3;}
 
 adjusted:
#undef ROUTE_AREA
 arg0->f6C=arg0->f68;
 arg0->f70=arg0->f68;
}
#pragma global_optimizer reset

void AmvScrInst_MvReady(S801F7ACC *arg0) {
s32 MrsGetUnit(s32);
s32 AmvConductor_TestFlag(s32,s32);
void GnkPrintf(void*,...);
M2C_UNK ScrValue_Assign(Variant *, Variant *);
M2C_UNK IzFree(void*,s32);
void AmvConductor_Ready(s32,s32,s32);
void AmvConductor_SetFlag(s32,s32,s32);
s32 AmvConductor_SetStartArea(s32);
extern char lbl_803C8CB8[];
Variant v,v2;
s32 manager,value,count;
T_AmvScrInst_MvReady_obj *obj;
manager=MrsGetUnit(0x1014);
switch(arg0->f2C0) {
case 0:
if(AmvConductor_TestFlag(manager,0x16)) {
GnkPrintf(lbl_803C8CB8);
v.obj=NULL; v.value.i=0; v.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C,&v);
if(&v.obj!=NULL) { obj=v.obj; if(obj) {count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0);}}
break;
}
if(arg0->f24==0) value=arg0->f14;
else if(arg0->f24==1) value=(s32)arg0->f14_f;
else value=0;
AmvConductor_Ready(manager,arg0->f294->f14,value);
AmvConductor_SetFlag(manager,4,1);
AmvConductor_SetFlag(manager,0x16,1);
AmvConductor_SetFlag(manager,0x18,1);
arg0->f2C0++;
case 1:
if(AmvConductor_SetStartArea(manager)) {
v2.obj=NULL; v2.value.i=0; v2.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C,&v2);
if(&v2.obj!=NULL) { obj=v2.obj; if(obj) {count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0);}}
}
break;
}
}

void AmvScrInst_MvReadyMove(S801F7ACC *arg0) {
s32 MrsGetUnit(s32);
M2C_UNK IzFree(void*,s32);
M2C_UNK ScrValue_Assign(Variant *, Variant *);
void AmvConductor_ReadyMove(s32,s32,s32,s32,s32,s32,s32,s32);
void AmvConductor_SetFlag(s32,s32,s32);
Variant v;
T_AmvScrInst_MvReady_obj *obj;
s32 count;
s32 a,b,c,d,e,f,g;
s32 p=MrsGetUnit(0x1014);
if(arg0->f10<5) {
obj=arg0->f68;
arg0->f64=-1;
arg0->f74=0;
if(obj) {count=obj->f8-1; obj->f8=count; if(count==0)IzFree(obj,0);}
arg0->f68=NULL;
}
if(arg0->f10<6) {
obj=arg0->f7C;
arg0->f78=-1;
arg0->f88=0;
if(obj) {count=obj->f8-1; obj->f8=count; if(count==0)IzFree(obj,0);}
arg0->f7C=NULL;
}
if(arg0->f10<7) {
obj=arg0->f90;
arg0->f8C=0;
arg0->f9C=0;
if(obj) {count=obj->f8-1; obj->f8=count; if(count==0)IzFree(obj,0);}
arg0->f90=NULL;
}
if(arg0->f24==0) a=arg0->f14; else if(arg0->f24==1) a=(s32)arg0->f14_f; else a=0;
if(arg0->f38==0) b=arg0->f28; else if(arg0->f38==1) b=(s32)arg0->f28_f; else b=0;
if(arg0->f4C==0) c=arg0->f3C; else if(arg0->f4C==1) c=(s32)arg0->f3C_f; else c=0;
if(arg0->f60==0) d=arg0->f50; else if(arg0->f60==1) d=(s32)arg0->f50_f; else d=0;
if(arg0->f74==0) e=arg0->f64; else if(arg0->f74==1) e=(s32)arg0->f64_f; else e=0;
if(arg0->f88==0) f=arg0->f78; else if(arg0->f88==1) f=(s32)arg0->f78_f; else f=0;
if(arg0->f9C==0) g=arg0->f8C; else if(arg0->f9C==1) g=(s32)arg0->f8C_f; else g=0;
AmvConductor_ReadyMove(p,a,b,c,d,e,f,g);
AmvConductor_SetFlag(p,4,1);
v.obj=NULL;v.value.i=0;v.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C,&v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj) {count=obj->f8-1; obj->f8=count; if(count==0)IzFree(obj,0);}
}
}

void AmvScrInst_MvStart(S801F7ACC *arg0) {
    M2C_UNK MrsGetUnit(s32);
#ifdef TARGET_PC
    M2C_UNK AmvConductor_Start(void *);
#else
    M2C_UNK AmvConductor_Start();
#endif
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_AmvScrInst_MvReady_obj *obj;
    s32 count;

#ifdef TARGET_PC
    AmvConductor_Start((void *)MrsGetUnit(0x1014)); /* PC: r3 = MrsGetUnit result per asm */
#else
    MrsGetUnit(0x1014);
#endif
#ifdef TARGET_PC

#else
    AmvConductor_Start();
#endif
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AmvScrInst_MvCheckExit(S801F7ACC *arg0) {
    M2C_UNK MrsGetUnit(s32);
#ifdef TARGET_PC
    s32 AmvConductor_IsExit(void *);
#else
    s32 AmvConductor_IsExit();
#endif
    M2C_UNK AmvConductor_EndEvent(void *);
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    AmvConductor *mgr;
    Variant v;
    T_AmvScrInst_MvReady_obj *obj;
    s32 count;

    mgr = (AmvConductor *) MrsGetUnit(0x1014);
#ifdef TARGET_PC
    if (AmvConductor_IsExit(mgr) != 0) { /* PC: r3 = mgr (MrsGetUnit result) per asm */
#else
    if (AmvConductor_IsExit() != 0) {
#endif
        AmvConductor_EndEvent(mgr);
        mgr->f18 |= 0xF00000;
        v.obj = NULL;
        v.value.i = 0;
        v.type = 0;
        arg0->f2BC |= 0x80;
        ScrValue_Assign(&arg0->f29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
    }
}

void AmvScrInst_MvCheckArrival(S801F7ACC *arg0) {
    M2C_UNK MrsGetUnit(s32);
    s32 AmvConductor_IsArrival(s32);
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_AmvScrInst_MvReady_obj *obj;
    s32 count;

    if (AmvConductor_IsArrival(MrsGetUnit(0x1014)) != 0) {
        v.obj = NULL;
        v.value.i = 0;
        v.type = 0;
        arg0->f2BC |= 0x80;
        ScrValue_Assign(&arg0->f29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
    }
}

void AmvScrInst_MvSetExit(S801F7ACC *arg0) {
    M2C_UNK MrsGetUnit(s32);
    M2C_UNK AmvConductor_SetExit(s32, s32);
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_AmvScrInst_MvReady_obj *obj;
    s32 count;

    AmvConductor_SetExit(MrsGetUnit(0x1014), 1);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AmvScrInst_MvSetTime(S801F7ACC *arg0) {
    M2C_UNK MrsGetUnit(s32);
    M2C_UNK AmvCTron_SetTime(s32, s32);
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_AmvScrInst_MvReady_obj *obj;
    s32 count;
    s32 value;
    s32 param;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_f;
    } else {
        value = 0;
    }
    param = MrsGetUnit(0x1013);
    AmvCTron_SetTime(param, value);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AmvScrInst_MvGetTime(S801F7ACC *arg0) {
    M2C_UNK MrsGetUnit(s32);
    s32 AmvCTron_GetTime(s32);
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_AmvScrInst_MvReady_obj *obj;
    s32 count;

    v.value.i = AmvCTron_GetTime(MrsGetUnit(0x1013));
    v.obj = NULL;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AmvScrInst_MvAddTime(S801F7ACC *arg0) {
    M2C_UNK MrsGetUnit(s32);
    M2C_UNK AmvCTron_AddTime(s32, s32);
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_AmvScrInst_MvReady_obj *obj;
    s32 count;
    s32 value;
    s32 param;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_f;
    } else {
        value = 0;
    }
    param = MrsGetUnit(0x1013);
    AmvCTron_AddTime(param, value);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AmvScrInst_MvSetNextModule(S801F7ACC *arg0) {
    M2C_UNK MrsGetUnit(s32);
    M2C_UNK AmvConductor_SetNextModule(s32, void *);
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern u32 lbl_8056ED60[2];
    extern void *gIzEmptyString;
    Variant v;
    T_AmvScrInst_MvReady_obj *obj;
    void *p;
    VariantObj *str;
    s32 count;
    s32 param;

    param = MrsGetUnit(0x1014);
    if (arg0->f24 != 2) {
        p = lbl_8056ED60;
    } else {
        str = arg0->f14_v[0].obj_r;
        if (str != NULL) {
            p = str->fC;
        } else {
            p = gIzEmptyString;
        }
    }
    AmvConductor_SetNextModule(param, p);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AmvScrInst_MvSetInstantModule(S801F7ACC *arg0) {
    M2C_UNK MrsGetUnit(s32);
    M2C_UNK AmvConductor_SetInstantModule(s32, void *);
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern u32 lbl_8056ED60[2];
    extern void *gIzEmptyString;
    Variant v;
    T_AmvScrInst_MvReady_obj *obj;
    void *p;
    VariantObj *str;
    s32 count;
    s32 param;

    param = MrsGetUnit(0x1014);
    if (arg0->f24 != 2) {
        p = lbl_8056ED60;
    } else {
        str = arg0->f14_v[0].obj_r;
        if (str != NULL) {
            p = str->fC;
        } else {
            p = gIzEmptyString;
        }
    }
    AmvConductor_SetInstantModule(param, p);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AmvScrInst_MvGetModuleCount(S801F7ACC *arg0) {
    M2C_UNK MrsGetUnit(s32);
    s32 AmvConductor_GetModuleCount(s32, void *);
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern u32 lbl_8056ED60[2];
    extern void *gIzEmptyString;
    Variant v;
    T_AmvScrInst_MvReady_obj *obj;
    void *p;
    VariantObj *str;
    s32 count;
    s32 param;

    param = MrsGetUnit(0x1014);
    if (arg0->f24 != 2) {
        p = lbl_8056ED60;
    } else {
        str = arg0->f14_v[0].obj_r;
        if (str != NULL) {
            p = str->fC;
        } else {
            p = gIzEmptyString;
        }
    }
    v.value.i = AmvConductor_GetModuleCount(param, p);
    v.obj = NULL;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AmvScrInst_MvGetModulePlace(S801F7ACC *arg0) {
    M2C_UNK MrsGetUnit(s32);
#ifdef TARGET_PC
    s32 AmvConductor_GetModulePlace(void *);
#else
    s32 AmvConductor_GetModulePlace();
#endif
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_AmvScrInst_MvReady_obj *obj;
    s32 count;

#ifdef TARGET_PC
    v.value.i = AmvConductor_GetModulePlace((void *)MrsGetUnit(0x1014)); /* PC: r3 = MrsGetUnit result per asm */
#else
    MrsGetUnit(0x1014);
#endif
#ifdef TARGET_PC

#else
    v.value.i = AmvConductor_GetModulePlace();
#endif
    v.obj = NULL;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

typedef struct V_AmvScrInst_MvSetArea_arg0 {
    u8 p0[0x14];
    f32 f14;
    u8 p18[0x10];
    f32 f28;
} V_AmvScrInst_MvSetArea_arg0;
void AmvScrInst_MvSetArea(S801F7ACC *arg0) {
    M2C_UNK IzFree(void *, M2C_UNK);
    s32 MrsGetUnit(s32);
    M2C_UNK AmvConductor_RequestArea(s32, s32, s32);
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    Variant v;
    T_AmvScrInst_MvReady_obj *obj;
    s32 p;
    s32 a;
    s32 b;
    s32 count;
    s32 type; V_AmvScrInst_MvSetArea_arg0 *self = (V_AmvScrInst_MvSetArea_arg0 *)arg0;

    if(arg0->f10<2) {
obj=arg0->f2C;
arg0->f28=0;
arg0->f38=0;
if(obj != NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) IzFree(obj,0);
}
arg0->f2C=NULL;
}
    p = MrsGetUnit(0x1014);
    type = arg0->f24;
    if (type == 0) {
        a = arg0->f14;
    } else if (type == 1) {
        a = (s32) self->f14;
    } else {
        a = 0;
    }
    type = arg0->f38;
    if (type == 0) {
        b = arg0->f28;
    } else if (type == 1) {
        b = (s32) self->f28;
    } else {
        b = 0;
    }
    AmvConductor_RequestArea(p, a, b);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AmvScrInst_MvSetPlaceFlag(S801F7ACC *arg0) {
    M2C_UNK IzFree(void *, M2C_UNK);
    s32 MrsGetUnit(s32);
    M2C_UNK AmvConductor_SetPlaceFlag(s32, s32, s32);
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    Variant v;
    T_AmvScrInst_MvReady_obj *obj;
    s32 p;
    s32 a;
    s32 b;
    s32 count;
    s32 type; V_AmvScrInst_MvSetArea_arg0 *self = (V_AmvScrInst_MvSetArea_arg0 *)arg0;

    p = MrsGetUnit(0x1014);
    type = arg0->f24;
    if (type == 0) {
        a = arg0->f14;
    } else if (type == 1) {
        a = (s32) self->f14;
    } else {
        a = 0;
    }
    type = arg0->f38;
    if (type == 0) {
        b = arg0->f28;
    } else if (type == 1) {
        b = (s32) self->f28;
    } else {
        b = 0;
    }
    AmvConductor_SetPlaceFlag(p, a, b);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

typedef struct V_AmvScrInst_MvSetPuppet_arg0 {
    u8 p0[0x14];
    f32 f14;
    u8 p18[0x10];
    f32 f28;
    u8 p2C[0x10];
    f32 f3C;
    u8 p40[0x10];
    f32 f50;
    u8 p54[0x10];
    f32 f64;
    u8 p68[0x10];
    f32 f78;
    u8 p7C[0x10];
    f32 f8C;
} V_AmvScrInst_MvSetPuppet_arg0;
void AmvScrInst_MvSetPuppet(S801F7ACC *arg0) {
s32 MrsGetUnit(s32);
M2C_UNK IzFree(void*,s32);
M2C_UNK ScrValue_Assign(Variant *, Variant *);
u32 AmvConductor_SetPuppet(s32,s32,s32,s32,s32,s32,s32,s32);
Variant v;
T_AmvScrInst_MvReady_obj *obj;
s32 count;
s32 a,b,c,d,e,f,g;
s32 p=MrsGetUnit(0x1014); V_AmvScrInst_MvSetPuppet_arg0 *self = (V_AmvScrInst_MvSetPuppet_arg0 *)arg0;
if(arg0->f10<4) {
obj=arg0->f54;
arg0->f50=0;
arg0->f60=0;
if(obj) {count=obj->f8-1; obj->f8=count; if(count==0)IzFree(obj,0);}
arg0->f54=NULL;
}
if(arg0->f10<5) {
obj=arg0->f68;
arg0->f64=-1;
arg0->f74=0;
if(obj) {count=obj->f8-1; obj->f8=count; if(count==0)IzFree(obj,0);}
arg0->f68=NULL;
}
if(arg0->f10<6) {
obj=arg0->f7C;
arg0->f78=0;
arg0->f88=0;
if(obj) {count=obj->f8-1; obj->f8=count; if(count==0)IzFree(obj,0);}
arg0->f7C=NULL;
}
if(arg0->f10<7) {
obj=arg0->f90;
arg0->f8C=-1;
arg0->f9C=0;
if(obj) {count=obj->f8-1; obj->f8=count; if(count==0)IzFree(obj,0);}
arg0->f90=NULL;
}
if(arg0->f24==0) a=arg0->f14; else if(arg0->f24==1) a=(s32)(self)->f14; else a=0;
if(arg0->f38==0) b=arg0->f28; else if(arg0->f38==1) b=(s32)(self)->f28; else b=0;
if(arg0->f4C==0) c=arg0->f3C; else if(arg0->f4C==1) c=(s32)(self)->f3C; else c=0;
if(arg0->f60==0) d=arg0->f50; else if(arg0->f60==1) d=(s32)(self)->f50; else d=0;
if(arg0->f74==0) e=arg0->f64; else if(arg0->f74==1) e=(s32)(self)->f64; else e=0;
if(arg0->f88==0) f=arg0->f78; else if(arg0->f88==1) f=(s32)(self)->f78; else f=0;
if(arg0->f9C==0) g=arg0->f8C; else if(arg0->f9C==1) g=(s32)(self)->f8C; else g=0;
if(AmvConductor_SetPuppet(p,a,b,c,d,e,f,g)==1) {
v.obj=NULL;v.value.i=0;v.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C,&v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj) {count=obj->f8-1; obj->f8=count; if(count==0)IzFree(obj,0);}
}
}
}

void AmvScrInst_MvDelPuppet(S801F7ACC *arg0) {
    M2C_UNK MrsGetUnit(s32);
    M2C_UNK AmvConductor_DelPuppet(s32, s32);
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_AmvScrInst_MvReady_obj *obj;
    s32 count;
    s32 value;
    s32 param;

    param = MrsGetUnit(0x1014);
    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_f;
    } else {
        value = 0;
    }
    AmvConductor_DelPuppet(param, value);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

typedef struct V_AmvScrInst_MvSetPupMode_fn_801E8A24_mgr_VariantInt2E3C_arg0_0x14 {
    u8 p0[0x10];
    u32 f10;
} V_AmvScrInst_MvSetPupMode_fn_801E8A24_mgr_VariantInt2E3C_arg0_0x14;
void AmvScrInst_MvSetPupMode(S801F7ACC *arg0) {
    s32 MrsGetUnit(s32);
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    void *AmvConductor_FindPuppet(s32, s32);
    M2C_UNK fn_801E98FC(s32, s32, s32, s32);
    V_AmvScrInst_MvSetPupMode_fn_801E8A24_mgr_VariantInt2E3C_arg0_0x14 *AmvConductor_GetPuppetInfo(s32, s32);
    Variant v1;
    Variant v2;
    Variant v3;
    s32 mgr;
    void *tgt;
    T_AmvScrInst_MvReady_obj *obj;
    s32 count;

    mgr = MrsGetUnit(0x1014);
    tgt = AmvConductor_FindPuppet(mgr, VariantInt2E3C(&arg0->f14_v[0]));
    if (tgt == NULL) {
        v1.obj = NULL;
        v1.value.i = -1;
        v1.type = 0;
        arg0->f2BC |= 0x80;
        ScrValue_Assign(&arg0->f29C, &v1);
        if (&v1.obj != NULL) {
            obj = v1.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
    }
    if (arg0->f10 < 4) {
        obj = arg0->f14_v[3].obj;
        arg0->f14_v[3].value.i = 0;
        arg0->f14_v[3].type = 0;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
        arg0->f14_v[3].obj = NULL;
    }
    if (tgt != NULL) {
        s32 kind = arg0->f14_v[1].type;
        switch (VariantIntOfType93E8(&arg0->f14_v[1], kind)) {
        case 2:
        case 3:
            fn_801E98FC(mgr, VariantInt2E3C(&arg0->f14_v[0]), VariantIntOfType93E8(&arg0->f14_v[1], kind), VariantInt2E3C(&arg0->f14_v[2]));
            AmvPuppet_SetMode(tgt, VariantInt2E3C(&arg0->f14_v[1]), VariantInt2E3C(&arg0->f14_v[2]), 0);
            break;
        case 4:
            fn_801E98FC(mgr, VariantInt2E3C(&arg0->f14_v[0]), VariantIntOfType93E8(&arg0->f14_v[1], kind), VariantInt2E3C(&arg0->f14_v[2]));
            AmvPuppet_SetMode(tgt, VariantInt2E3C(&arg0->f14_v[1]), VariantInt2E3C(&arg0->f14_v[2]), VariantInt2E3C(&arg0->f14_v[3]));
            if (VariantInt2E3C(&arg0->f14_v[3]) != 0) {
                AmvConductor_GetPuppetInfo(mgr, VariantInt2E3C(&arg0->f14_v[0]))->f10 |= 0x400;
                AmvPuppet_SetFlag(tgt, 0xA, 1);
            }
            break;
        case 6:
            fn_801E98FC(mgr, VariantInt2E3C(&arg0->f14_v[0]), VariantIntOfType93E8(&arg0->f14_v[1], kind), -1);
            AmvPuppet_SetMode(tgt, VariantInt2E3C(&arg0->f14_v[1]), 0, 0);
            break;
        }
        v2.obj = NULL;
        v2.value.i = 1;
        v2.type = 0;
        arg0->f2BC |= 0x80;
        ScrValue_Assign(&arg0->f29C, &v2);
        if (&v2.obj != NULL) {
            obj = v2.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
    } else {
        v3.obj = NULL;
        v3.value.i = 0;
        v3.type = 0;
        arg0->f2BC |= 0x80;
        ScrValue_Assign(&arg0->f29C, &v3);
        if (&v3.obj != NULL) {
            obj = v3.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
    }
}

