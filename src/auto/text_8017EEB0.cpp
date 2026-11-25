/* Functions from 0x8017EEC0 to 0x801836EC, found by decomp-toolkit. */
#include "common.h"
#include "cls/Variant.h"
#include "cls/GameState.h"
#include "cls/S801A67E0.h"
#include "cls/SlgUnit.h"
#include "cls/GnuMdlInfo.h"

extern "C" {
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif

/* structs of this unit (struct conversion, hgen) */
/* T801828A0_value: object behind ActorValue8018119C:obj, SlgEventScrInstUnit_slgUnitCheckTouchUnit:v2, SlgEventScrInstUnit_slgUnitSendExternalParam:value, SlgEventScrInstUnit_slgUnitAddLife:value (+1 more) (inferred from its accesses, s51) */
#define T801828A0_value_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x188]; \
    void *f21C; \
    u8 p220[0x1B8]; \
    f32 f3D8; \
    f32 f3DC; \
    u8 p3E0[0x84]; \
    void *f464;
typedef struct T801828A0_value { T801828A0_value_MEMBERS } T801828A0_value;
/* R_fn_8000D760: object returned by GnkNew (s52) */
#define R_fn_8000D760_MEMBERS \
    void *f0; \
    void *f4; \
    void *f8; \
    u8 pC[0x8]; \
    u8 f14[0x288]; \
    s32 f29C; \
    s32 f2A0; \
    u8 p2A4[0x8]; \
    s32 f2AC; \
    s32 f2B0; \
    u8 p2B4[0xC]; \
    void *f2C0;
typedef struct R_fn_8000D760 { R_fn_8000D760_MEMBERS } R_fn_8000D760;
/* R_fn_8019F1A4: object returned by SlgUnits_FindEntryById (s52) */
#define R_fn_8019F1A4_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    s32 f94;
typedef struct R_fn_8019F1A4 { R_fn_8019F1A4_MEMBERS } R_fn_8019F1A4;
/* Obj80404D28_f2B0: object pointed to by SlgEventScrInstUnit.f2B0 (pointee struct, s52) */
typedef VariantObj Obj80404D28_f2B0;
/* S_ActorRatio80180CB0_8017EEB0: first parameter of ActorRatio80180CB0 */
#define S_ActorRatio80180CB0_8017EEB0_MEMBERS \
    u8 p0[0x6C]; \
    s16 f6C; \
    s16 f6E;
typedef struct S_ActorRatio80180CB0_8017EEB0 { S_ActorRatio80180CB0_8017EEB0_MEMBERS } S_ActorRatio80180CB0_8017EEB0;
/* S_GetIntValue_8017EEB0: first parameter of GetIntValue; merged with S_GetIntValue_8017EEB0, S_GetIntValue_8017EEB0, S_GetIntValue_8017EEB0, S_GetIntValue_8017EEB0, S_GetIntValue_8017EEB0, S_GetIntValue_8017EEB0, S_GetIntValue_8017EEB0, S_GetIntValue_8017EEB0 (s52); merged with 1 other struct of this unit with a compatible layout (s52) */
typedef struct S_GetIntValue_8017EEB0 {
    u8 p0[0x10];
    s32 f10;
    union { s32 f14; f32 f14_1; };
    u8 p18[0xC];
    s32 f24;
    union { s32 f28; f32 f28_1; };
    u8 p2C[0xC];
    s32 f38;
    u8 f3C[0x260];
    u8 f29C[0x20];
    u16 f2BC;
    u8 p2BE[0x2];
    u8 f2C0[0x14];
    s32 f2D4;
} S_GetIntValue_8017EEB0;
/* S_GetIntValue_8017EEB0: first parameter of SlgEventScrInstUnit_slgUnitGetActiveNo; merged with 25 other structs of this unit with a compatible layout (s52) */
/* SlgEventScrInstUnit: vtable SlgEventScrInstUnit_vtbl (auto/text_8017EEB0.c) */
#define Obj80404D28_MEMBERS \
    u8 p0[0x14]; \
    u8 f14[0x288]; \
    u8 f29C[0x14]; \
    Obj80404D28_f2B0 *f2B0; \
    u8 p2B4[0xC]; \
    u8 f2C0[0x14]; \
    s32 f2D4;
typedef struct SlgEventScrInstUnit { Obj80404D28_MEMBERS } SlgEventScrInstUnit;
#include "cls/S801B3040.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct S801A67E0_f1A8 S801A67E0_f1A8;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_fn_8017F518_item T_fn_8017F518_item;
typedef struct T_fn_80181390_item T_fn_80181390_item;
typedef struct T_fn_80181534_actor T_fn_80181534_actor;
typedef struct T_fn_8018191C_actor T_fn_8018191C_actor;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    u8 p14[0x3C]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0x10]; \
    u8 f64[0x4]; \
    struct S801A67E0 *f68; \
    u8 p6C[0x1BC]; \
    u8 f228[0x18C]; \
    u32 f3B4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    s32 f80; \
    u8 p84[0x4]; \
    s32 f88; \
    u8 p8C[0x10]; \
    void *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define S801A67E0_f1A8_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct S801A67E0_f1A8 { S801A67E0_f1A8_MEMBERS };
/* T_8017EEB0_slot: a 0x17C-byte record of the stage data's table f20, one per field (fD0: the field's transform) */
typedef struct T_8017EEB0_slot { u8 p0[0xD0]; u8 fD0[0xAC]; } T_8017EEB0_slot;
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x20]; \
    struct T_8017EEB0_slot *f20; \
    f32 f24; \
    f32 f28; \
    u8 p2C[0x7C]; \
    f32 fA8;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_fn_8017F518_item_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x24]; \
    u8 fBC[0x1A8]; \
    f32 f264;
struct T_fn_8017F518_item { T_fn_8017F518_item_MEMBERS };
#define T_fn_80181390_item_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct T_fn_80181390_item { T_fn_80181390_item_MEMBERS };
#define T_fn_80181534_actor_MEMBERS \
    u8 p0[0x14]; \
    u8 f14[0x1C]; \
    u32 f30;
struct T_fn_80181534_actor { T_fn_80181534_actor_MEMBERS };
#define T_fn_8018191C_actor_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0x3C]; \
    s32 f94; \
    u8 p98[0x1AC]; \
    u8 f244[0x210]; \
    s32 f454;
struct T_fn_8018191C_actor { T_fn_8018191C_actor_MEMBERS };
#include "cls/SlgWorkRef.h"
/* SlgEventScrInstUnitSet: vtable SlgEventScrInstUnitSet_vtbl (auto/text_8017EEB0.c); a script instruction set with a SlgMsgNode second base at 4 */
#define Obj80404D58_MEMBERS \
    void *f0; \
    struct SlgMsgNode f4;
typedef struct SlgEventScrInstUnitSet { Obj80404D58_MEMBERS } SlgEventScrInstUnitSet;
extern void *SlgEventScrUnitCmdTable[0xFC];
extern void *SlgEventScrInstUnit_vtbl[0xC];
static inline f32 ActorRatio80180CB0(S_ActorRatio80180CB0_8017EEB0 *value) {
f32 IzItoF(s32);

f32 d,r; s16 n;
if(value->f6C<=0) return 0.0f;
n=value->f6E;
d=IzItoF(value->f6C);
r=IzItoF(n)/d;
if(r>1.0f) r=1.0f;
if(r<0.0f) r=0.0f;
return r;
}
struct VSub80182CB0 { 
#ifdef TARGET_PC
    void *swv_vt_VSub80182CB0; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VSub80182CB0, 0x8, void (*)(void *))((void *)this); }
    void v01(s32 a0) { return SWV_VFN(swv_vt_VSub80182CB0, 0xC, void (*)(void *, s32))((void *)this, a0); }
    void v02() { return SWV_VFN(swv_vt_VSub80182CB0, 0x10, void (*)(void *))((void *)this); }
    void v03(s32 a0) { return SWV_VFN(swv_vt_VSub80182CB0, 0x14, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00() = 0; virtual void v01(s32) = 0; virtual void v02() = 0; virtual void v03(s32) = 0;
#endif
     };
struct VActor8018119C {
 u8 pad[0x10];
#ifdef TARGET_PC
 void *swv_vt_VActor8018119C; /* mwcc vptr: vtable {0, 0, slot0, ...} */
 void v00() { return SWV_VFN(swv_vt_VActor8018119C, 0x8, void (*)(void *))((void *)this); }
 void v01() { return SWV_VFN(swv_vt_VActor8018119C, 0xC, void (*)(void *))((void *)this); }
 void v02() { return SWV_VFN(swv_vt_VActor8018119C, 0x10, void (*)(void *))((void *)this); }
 void v03() { return SWV_VFN(swv_vt_VActor8018119C, 0x14, void (*)(void *))((void *)this); }
 void v04() { return SWV_VFN(swv_vt_VActor8018119C, 0x18, void (*)(void *))((void *)this); }
 void v05() { return SWV_VFN(swv_vt_VActor8018119C, 0x1C, void (*)(void *))((void *)this); }
 void v06() { return SWV_VFN(swv_vt_VActor8018119C, 0x20, void (*)(void *))((void *)this); }
 void v07() { return SWV_VFN(swv_vt_VActor8018119C, 0x24, void (*)(void *))((void *)this); }
 void v08() { return SWV_VFN(swv_vt_VActor8018119C, 0x28, void (*)(void *))((void *)this); }
 void v09() { return SWV_VFN(swv_vt_VActor8018119C, 0x2C, void (*)(void *))((void *)this); }
 void v10() { return SWV_VFN(swv_vt_VActor8018119C, 0x30, void (*)(void *))((void *)this); }
 void v11() { return SWV_VFN(swv_vt_VActor8018119C, 0x34, void (*)(void *))((void *)this); }
 void v12() { return SWV_VFN(swv_vt_VActor8018119C, 0x38, void (*)(void *))((void *)this); }
 void v13() { return SWV_VFN(swv_vt_VActor8018119C, 0x3C, void (*)(void *))((void *)this); }
 void v14() { return SWV_VFN(swv_vt_VActor8018119C, 0x40, void (*)(void *))((void *)this); }
 void v15() { return SWV_VFN(swv_vt_VActor8018119C, 0x44, void (*)(void *))((void *)this); }
 void v16() { return SWV_VFN(swv_vt_VActor8018119C, 0x48, void (*)(void *))((void *)this); }
 void v17() { return SWV_VFN(swv_vt_VActor8018119C, 0x4C, void (*)(void *))((void *)this); }
 void v18() { return SWV_VFN(swv_vt_VActor8018119C, 0x50, void (*)(void *))((void *)this); }
 void v19() { return SWV_VFN(swv_vt_VActor8018119C, 0x54, void (*)(void *))((void *)this); }
 void v20() { return SWV_VFN(swv_vt_VActor8018119C, 0x58, void (*)(void *))((void *)this); }
 void v21() { return SWV_VFN(swv_vt_VActor8018119C, 0x5C, void (*)(void *))((void *)this); }
 void v22() { return SWV_VFN(swv_vt_VActor8018119C, 0x60, void (*)(void *))((void *)this); }
 void v23() { return SWV_VFN(swv_vt_VActor8018119C, 0x64, void (*)(void *))((void *)this); }
 void v24() { return SWV_VFN(swv_vt_VActor8018119C, 0x68, void (*)(void *))((void *)this); }
 void v25() { return SWV_VFN(swv_vt_VActor8018119C, 0x6C, void (*)(void *))((void *)this); }
 void v26() { return SWV_VFN(swv_vt_VActor8018119C, 0x70, void (*)(void *))((void *)this); }
 void v27() { return SWV_VFN(swv_vt_VActor8018119C, 0x74, void (*)(void *))((void *)this); }
 void v28() { return SWV_VFN(swv_vt_VActor8018119C, 0x78, void (*)(void *))((void *)this); }
 void v29() { return SWV_VFN(swv_vt_VActor8018119C, 0x7C, void (*)(void *))((void *)this); }
 void v30() { return SWV_VFN(swv_vt_VActor8018119C, 0x80, void (*)(void *))((void *)this); }
 void v31() { return SWV_VFN(swv_vt_VActor8018119C, 0x84, void (*)(void *))((void *)this); }
 void v32() { return SWV_VFN(swv_vt_VActor8018119C, 0x88, void (*)(void *))((void *)this); }
 void v33() { return SWV_VFN(swv_vt_VActor8018119C, 0x8C, void (*)(void *))((void *)this); }
 void v34() { return SWV_VFN(swv_vt_VActor8018119C, 0x90, void (*)(void *))((void *)this); }
 void v35() { return SWV_VFN(swv_vt_VActor8018119C, 0x94, void (*)(void *))((void *)this); }
 void v36() { return SWV_VFN(swv_vt_VActor8018119C, 0x98, void (*)(void *))((void *)this); }
 void v37() { return SWV_VFN(swv_vt_VActor8018119C, 0x9C, void (*)(void *))((void *)this); }
 void v38() { return SWV_VFN(swv_vt_VActor8018119C, 0xA0, void (*)(void *))((void *)this); }
 void v39() { return SWV_VFN(swv_vt_VActor8018119C, 0xA4, void (*)(void *))((void *)this); }
 void v40() { return SWV_VFN(swv_vt_VActor8018119C, 0xA8, void (*)(void *))((void *)this); }
 void v41() { return SWV_VFN(swv_vt_VActor8018119C, 0xAC, void (*)(void *))((void *)this); }
 void v42() { return SWV_VFN(swv_vt_VActor8018119C, 0xB0, void (*)(void *))((void *)this); }
 void v43() { return SWV_VFN(swv_vt_VActor8018119C, 0xB4, void (*)(void *))((void *)this); }
 void v44() { return SWV_VFN(swv_vt_VActor8018119C, 0xB8, void (*)(void *))((void *)this); }
 void v45() { return SWV_VFN(swv_vt_VActor8018119C, 0xBC, void (*)(void *))((void *)this); }
 void v46() { return SWV_VFN(swv_vt_VActor8018119C, 0xC0, void (*)(void *))((void *)this); }
 s32 v47(s32 a0, s32 a1) { return SWV_VFN(swv_vt_VActor8018119C, 0xC4, s32 (*)(void *, s32, s32))((void *)this, a0, a1); }
#else
 virtual void v00();
 virtual void v01();
 virtual void v02();
 virtual void v03();
 virtual void v04();
 virtual void v05();
 virtual void v06();
 virtual void v07();
 virtual void v08();
 virtual void v09();
 virtual void v10();
 virtual void v11();
 virtual void v12();
 virtual void v13();
 virtual void v14();
 virtual void v15();
 virtual void v16();
 virtual void v17();
 virtual void v18();
 virtual void v19();
 virtual void v20();
 virtual void v21();
 virtual void v22();
 virtual void v23();
 virtual void v24();
 virtual void v25();
 virtual void v26();
 virtual void v27();
 virtual void v28();
 virtual void v29();
 virtual void v30();
 virtual void v31();
 virtual void v32();
 virtual void v33();
 virtual void v34();
 virtual void v35();
 virtual void v36();
 virtual void v37();
 virtual void v38();
 virtual void v39();
 virtual void v40();
 virtual void v41();
 virtual void v42();
 virtual void v43();
 virtual void v44();
 virtual void v45();
 virtual void v46();
 virtual s32 v47(s32,s32);
#endif
};
static inline s32 ActorValue8018119C(VActor8018119C *obj,s32 a,s32 b) { return obj->v47(a,b); }

typedef struct Inner_80178FB4 {
    u8 p0[0x4];
    Obj80404D28_f2B0 *field;
} Inner_80178FB4;
typedef struct {
    u8 pad0[0x29C];
    Inner_80178FB4 inner;
    u8 pad1[0xC];
    void *field2B0;
} Obj_80178FB4;


static inline s32 GetIntValue(S_GetIntValue_8017EEB0 *arg0) {
    if (arg0->f24 == 0) {
        return arg0->f14;
    }
    if (arg0->f24 == 1) {
        return (s32) arg0->f14_1;
    }
    return 0;
}

void *SlgEventScrInstUnitSet_Create(s32 arg0) {
    M2C_UNK __construct_array(void *, void *, void *, s32, s32);
    M2C_UNK SlgMsgNode_ctor(s32, s32);
    void *GnkNew(s32);
    extern M2C_UNK Variant_ctor[];
#ifdef TARGET_PC
    void *Variant_dtor(void *, s32);
#else
    extern M2C_UNK Variant_dtor[];
#endif
    extern M2C_UNK ScrInst_vtbl[7];
    R_fn_8000D760 *temp_r3;

    temp_r3 = (R_fn_8000D760 *)GnkNew(0x2D8);
    if (temp_r3 != NULL) {
        if (arg0 != 0) {
            arg0 += 4;
        }
        temp_r3->f0 = ScrInst_vtbl;
        __construct_array(temp_r3->f14, Variant_ctor, Variant_dtor, 0x14, 0x20);
        temp_r3->f2A0 = 0;
        temp_r3->f29C = 0;
        temp_r3->f2AC = 0;
        temp_r3->f2B0 = 0;
        SlgMsgNode_ctor((s32)&temp_r3->f2C0, arg0);
        temp_r3->f0 = SlgEventScrInstUnit_vtbl;
        temp_r3->f2C0 = &SlgEventScrInstUnit_vtbl[7];
    }
    return temp_r3;
}

void SlgEventScrInstUnit_slgUnitGetActiveNo(S_GetIntValue_8017EEB0 *arg0) {
M2C_UNK ScrValue_Assign(void *, void *);
M2C_UNK IzFree(void *, M2C_UNK);
extern T_lbl_8056FFBC *gSlgWork;
Variant b; Variant a; Obj80404D28_f2B0 *obj; s32 count; S801A67E0 *value;
value=gSlgWork->f68;
if(value == NULL) { b.obj_r = (Obj80404D28_f2B0 *)NULL; b.value.i = -1; b.type = 0;
if (b.obj_r != NULL) { if (--b.obj_r->f8 == 0) IzFree(0, 0); }
b.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&b);
if (&b.obj_r != NULL) { obj=b.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } } else { a.obj_r = (Obj80404D28_f2B0 *)NULL; a.value.i = 0; a.type = 0; a.value.i=value->f90; a.type=0;
if (a.obj_r != NULL) { if (--a.obj_r->f8 == 0) IzFree(0, 0); }
a.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&a);
if (&a.obj_r != NULL) { obj=a.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } }
}

void SlgEventScrInstUnit_slgUnitGetActiveCharId(S_GetIntValue_8017EEB0 *arg0) {
M2C_UNK ScrValue_Assign(void *, void *);
M2C_UNK IzFree(void *, M2C_UNK);
M2C_UNK GnkMsResumeBGM(s32);
extern T_lbl_8056FFBC *gSlgWork;
Variant b; Variant a; Obj80404D28_f2B0 *obj; s32 count; S801A67E0 *value;
value=gSlgWork->f68;
if(value == NULL) { b.obj_r = (Obj80404D28_f2B0 *)NULL; b.value.i = 0; b.type = 0;
if (b.obj_r != NULL) { if (--b.obj_r->f8 == 0) IzFree(0, 0); }
b.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&b);
if (&b.obj_r != NULL) { obj=b.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } } else { a.obj_r = (Obj80404D28_f2B0 *)NULL; a.value.i = 0; a.type = 0; a.value.i=value->f94; a.type=0;
if (a.obj_r != NULL) { if (--a.obj_r->f8 == 0) IzFree(0, 0); }
a.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&a);
if (&a.obj_r != NULL) { obj=a.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } }
}

void SlgEventScrInstUnit_slgUnitGetCharIdByUnitNo(S_GetIntValue_8017EEB0 *arg0) {
M2C_UNK ScrValue_Assign(void *, void *);
M2C_UNK IzFree(void *, M2C_UNK);
void *SlgUnits_FindEntryById(void *,s32);
extern T_lbl_8056FFBC *gSlgWork;
Variant b; Variant a; Obj80404D28_f2B0 *obj; s32 count; R_fn_8019F1A4 *value;
value=(R_fn_8019F1A4 *)SlgUnits_FindEntryById(gSlgWork->f64,GetIntValue(arg0));
if(value == NULL) { b.obj_r = (Obj80404D28_f2B0 *)NULL; b.value.i = 0; b.type = 0;
if (b.obj_r != NULL) { if (--b.obj_r->f8 == 0) IzFree(0, 0); }
b.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&b);
if (&b.obj_r != NULL) { obj=b.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } } else { a.obj_r = (Obj80404D28_f2B0 *)NULL; a.value.i = 0; a.type = 0; a.value.i=value->f94; a.type=0;
if (a.obj_r != NULL) { if (--a.obj_r->f8 == 0) IzFree(0, 0); }
a.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&a);
if (&a.obj_r != NULL) { obj=a.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } }
}

void SlgEventScrInstUnit_slgUnitCheckTouchUnit(S_GetIntValue_8017EEB0 *arg0) {
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK IzFree(void *, M2C_UNK);
    void *SlgUnits_FindById(void *, s32);
    s32 fn_801C1074(void *, void *);
    extern T_lbl_8056FFBC *gSlgWork;
    Variant b;
    Variant a;
    Obj80404D28_f2B0 *obj;
    s32 count;
    s32 value;
    void *v1;
    void *v2;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_1;
    } else {
        value = 0;
    }
    v1 = SlgUnits_FindById(gSlgWork->f64, value);
    if (arg0->f38 == 0) {
        value = arg0->f28;
    } else if (arg0->f38 == 1) {
        value = (s32) arg0->f28_1;
    } else {
        value = 0;
    }
    v2 = SlgUnits_FindById(gSlgWork->f64, value);
    if (v1 == NULL || v2 == NULL) {
        b.obj_r = (Obj80404D28_f2B0 *)NULL;
        b.value.i = 0;
        b.type = 0;
        if (b.obj_r != NULL) {
            if (--b.obj_r->f8 == 0) IzFree(0, 0);
        }
        b.obj_r = (Obj80404D28_f2B0 *)NULL;
        arg0->f2BC |= 0x80;
        ScrValue_Assign(arg0->f29C, &b);
        if (&b.obj_r != NULL) {
            obj = b.obj_r;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) IzFree(obj, 0);
            }
        }
    } else {
        a.obj_r = (Obj80404D28_f2B0 *)NULL;
        a.value.i = 0;
        a.type = 0;
        a.value.i = fn_801C1074(v1, v2) != 0;
        a.type = 0;
        obj = a.obj_r;
        if (obj != NULL) {
            if (--obj->f8 == 0) IzFree(obj, 0);
        }
        a.obj_r = (Obj80404D28_f2B0 *)NULL;
        arg0->f2BC |= 0x80;
        ScrValue_Assign(arg0->f29C, &a);
        if (&a.obj_r != NULL) {
            obj = a.obj_r;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) IzFree(obj, 0);
            }
        }
    }
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void SlgEventScrInstUnit_slgUnitCheckTouchChar(S_GetIntValue_8017EEB0 *arg0) {
M2C_UNK ScrValue_Assign(void *, void *);
M2C_UNK IzFree(void *, M2C_UNK);
void *SlgUnits_FindById(void *,s32);
#ifdef TARGET_PC
s32 fn_801C113C(void *);
#else
s32 fn_801C113C(void);
#endif
f32 IzVecDistance(void *, void *);
extern T_lbl_8056FFBC *gSlgWork;
Variant c; Variant b; Variant a; Obj80404D28_f2B0 *obj; s32 count; SlgUnit *value;
f32 radius; f32 range; f32 r2; u32 n; void **list; u32 i; T_fn_8017F518_item *item; T_lbl_8056FFBC *sys; BOOL flag;
value=(SlgUnit *)SlgUnits_FindById(gSlgWork->f64,GetIntValue(arg0));
if(!value) { c.obj_r = 0; c.value.i = 0; c.type = 0;
if (c.obj_r) { if (--c.obj_r->f8 == 0) IzFree(0, 0); }
c.obj_r = 0;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&c);
if ((char *)&c + 4 != 0) { obj=c.obj_r; if (obj) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
return; }
radius = value->f264;
#ifdef TARGET_PC
flag = !fn_801C113C(value); /* PC: r3 = value */
#else
flag = !fn_801C113C();
#endif
if (flag) { sys = gSlgWork; range = sys->f50->f24; }
else { sys = gSlgWork; range = sys->f50->f28; }
n = sys->f3B4;
list = (void **)(sys->f228);
for (i = 0; i < n; list++, i++) {
item = (T_fn_8017F518_item *)(*list);
if (value != (void *)item && item->f94 == GetIntValue((S_GetIntValue_8017EEB0 *)(&arg0->f14))) {
r2 = item->f264;
if (IzVecDistance(&value->fBC, item->fBC) - radius - r2 <= range) {
b.obj_r = 0; b.value.i = 1; b.type = 0;
if (b.obj_r) { if (--b.obj_r->f8 == 0) IzFree(0, 0); }
b.obj_r = 0;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&b);
if ((char *)&b + 4 != 0) { obj=b.obj_r; if (obj) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
return; } } }
a.obj_r = 0; a.value.i = 0; a.type = 0;
if (a.obj_r) { if (--a.obj_r->f8 == 0) IzFree(0, 0); }
a.obj_r = 0;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&a);
if ((char *)&a + 4 != 0) { obj=a.obj_r; if (obj) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
}
#pragma pop
void SlgEventScrInstUnit_slgUnitGetTurnNum(S_GetIntValue_8017EEB0 *arg0) {
M2C_UNK ScrValue_Assign(void *, void *);
M2C_UNK IzFree(void *, M2C_UNK);
void *SlgUnits_FindById(void *,s32);
extern T_lbl_8056FFBC *gSlgWork;
Variant b; Variant a; Obj80404D28_f2B0 *obj; s32 count; SlgUnit *value;
value=(SlgUnit *)SlgUnits_FindById(gSlgWork->f64,GetIntValue(arg0));
if(value == NULL) { b.obj_r = (Obj80404D28_f2B0 *)NULL; b.value.i = -1; b.type = 0;
if (b.obj_r != NULL) { if (--b.obj_r->f8 == 0) IzFree(0, 0); }
b.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&b);
if (&b.obj_r != NULL) { obj=b.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } } else { a.obj_r = (Obj80404D28_f2B0 *)NULL; a.value.i = 0; a.type = 0; a.value.i=(s32)value->f9C; a.type=0;
if (a.obj_r != NULL) { if (--a.obj_r->f8 == 0) IzFree(0, 0); }
a.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&a);
if (&a.obj_r != NULL) { obj=a.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } }
}

void SlgEventScrInstUnit_slgUnitGetLife(S_GetIntValue_8017EEB0 *arg0) {
M2C_UNK ScrValue_Assign(void *, void *);
M2C_UNK IzFree(void *, M2C_UNK);
void *SlgUnits_FindById(void *,s32);
extern T_lbl_8056FFBC *gSlgWork;
Variant b; Variant a; Obj80404D28_f2B0 *obj; s32 count; SlgUnit *value;
value=(SlgUnit *)SlgUnits_FindById(gSlgWork->f64,GetIntValue(arg0));
if(value == NULL) { b.obj_r = (Obj80404D28_f2B0 *)NULL; b.value.i = 0; b.type = 0;
if (b.obj_r != NULL) { if (--b.obj_r->f8 == 0) IzFree(0, 0); }
b.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&b);
if (&b.obj_r != NULL) { obj=b.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } } else { a.obj_r = (Obj80404D28_f2B0 *)NULL; a.value.i = 0; a.type = 0; a.value.i=value->f6E; a.type=0;
if (a.obj_r != NULL) { if (--a.obj_r->f8 == 0) IzFree(0, 0); }
a.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&a);
if (&a.obj_r != NULL) { obj=a.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } }
}

void SlgEventScrInstUnit_slgUnitGetLifeRate(S_GetIntValue_8017EEB0 *arg0) {
M2C_UNK ScrValue_Assign(void *, void *);
M2C_UNK IzFree(void *, M2C_UNK);
void *SlgUnits_FindById(void *,s32);
f32 IzItoF(s32);
extern T_lbl_8056FFBC *gSlgWork;

Variant b; Variant a; Obj80404D28_f2B0 *obj; s32 count; SlgUnit *p; f32 r; f32 d; s16 n;
p = (SlgUnit *)SlgUnits_FindById(gSlgWork->f64,GetIntValue(arg0));
if (p == NULL) { b.value.i = 0; b.obj_r = (Obj80404D28_f2B0 *)NULL; b.value.f = 0.0f; b.type = 1;
if (b.obj_r != NULL) { if (--b.obj_r->f8 == 0) IzFree(0, 0); }
b.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&b);
if (&b.obj_r != NULL) { obj=b.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } } else { a.obj_r = (Obj80404D28_f2B0 *)NULL; a.value.i = 0; a.type = 0;
if (p->f6C <= 0) { r = 0.0f; } else { n = p->f6E; d = IzItoF(p->f6C); r = IzItoF(n) / d; if (r > 1.0f) r = 1.0f; if (r < 0.0f) r = 0.0f; }
a.value.f = r; a.type = 1;
obj = a.obj_r;
if (obj != NULL) { if (--obj->f8 == 0) IzFree(obj, 0); }
a.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&a);
if (&a.obj_r != NULL) { obj=a.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } }
}

void SlgEventScrInstUnit_slgUnitGetSoul(S_GetIntValue_8017EEB0 *arg0) {
M2C_UNK ScrValue_Assign(void *, void *);
M2C_UNK IzFree(void *, M2C_UNK);
void *SlgUnits_FindById(void *, s32);
extern T_lbl_8056FFBC *gSlgWork;
Variant b; Variant a; Obj80404D28_f2B0 *obj; s32 count; SlgUnit *value;
value=(SlgUnit *)SlgUnits_FindById(gSlgWork->f64,GetIntValue(arg0));
if(value == NULL) { b.obj_r = (Obj80404D28_f2B0 *)NULL; b.value.i = 0; b.type = 0;
if (b.obj_r != NULL) { if (--b.obj_r->f8 == 0) IzFree(0, 0); }
b.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&b);
if (&b.obj_r != NULL) { obj=b.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } } else { a.obj_r = (Obj80404D28_f2B0 *)NULL; a.value.i = 0; a.type = 0; a.value.i=value->f74; a.type=0;
if (a.obj_r != NULL) { if (--a.obj_r->f8 == 0) IzFree(0, 0); }
a.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&a);
if (&a.obj_r != NULL) { obj=a.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } }
}

void SlgEventScrInstUnit_slgUnitGetSoulRate(S_GetIntValue_8017EEB0 *arg0) {
M2C_UNK ScrValue_Assign(void *, void *);
M2C_UNK IzFree(void *, M2C_UNK);
void *SlgUnits_FindById(void *,s32);
f32 IzItoF(s32);
extern T_lbl_8056FFBC *gSlgWork;

Variant b; Variant a; Obj80404D28_f2B0 *obj; s32 count; SlgUnit *value; f32 r; f32 d; s16 n;
value=(SlgUnit *)SlgUnits_FindById(gSlgWork->f64,GetIntValue(arg0));
if(value == NULL) { b.value.i = 0; b.obj_r = (Obj80404D28_f2B0 *)NULL; b.value.f = 0.0f; b.type = 1;
if (b.obj_r != NULL) { if (--b.obj_r->f8 == 0) IzFree(0, 0); }
b.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&b);
if (&b.obj_r != NULL) { obj=b.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } } else { a.obj_r = (Obj80404D28_f2B0 *)NULL; a.value.i = 0; a.type = 0;
if (value->f72 <= 0) { r = 0.0f; } else { n = value->f74; d = IzItoF(value->f72); r = IzItoF(n) / d; if (r > 1.0f) r = 1.0f; if (r < 0.0f) r = 0.0f; }
a.value.f = r; a.type = 1;
obj = a.obj_r;
if (obj != NULL) { if (--obj->f8 == 0) IzFree(obj, 0); }
a.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&a);
if (&a.obj_r != NULL) { obj=a.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } }
}

void SlgEventScrInstUnit_slgUnitGetExistEnemyNum(S_GetIntValue_8017EEB0 *arg0) {
    typedef struct {
        s32 f0;
        Obj80404D28_f2B0 *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FFBC *gSlgWork;
    Tmp v;
    Obj80404D28_f2B0 *obj;
    s32 count;
    s32 total;
    u32 i;

    total = 0;
    for (i = 0; i < gSlgWork->f3B4; i++) {
        S801A67E0_f1A8 *vS801A67E0_f1A8 = (S801A67E0_f1A8 *)(((void **) (gSlgWork->f228))[i]);
        if (vS801A67E0_f1A8->f48 == 1) {
            total++;
        }
    }
    v.ptr = (Obj80404D28_f2B0 *)NULL;
    v.f0 = total;
    v.f10 = NULL;
    if (v.ptr != NULL) {
        if (--v.ptr->f8 == 0) {
            IzFree(NULL, 0);
        }
    }
    v.ptr = (Obj80404D28_f2B0 *)NULL;
    arg0->f2BC = (u16) (arg0->f2BC | 0x80);
    ScrValue_Assign(arg0->f29C, &v);
    if (((char *) &v + 4 != NULL) && (v.ptr != NULL)) {
        obj = (Obj80404D28_f2B0 *)v.ptr;
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            IzFree(obj, 0);
        }
    }
}
void SlgEventScrInstUnit_slgUnitGetCharType(S_GetIntValue_8017EEB0 *arg0) {
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK IzFree(void *, M2C_UNK);
    s32 SlgGetCharCategory(s32);
    Variant v;
    Obj80404D28_f2B0 *obj;
    s32 count;
    s32 value;

    v.obj_r = (Obj80404D28_f2B0 *)NULL;
    v.value.i = 0;
    v.type = 0;
    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_1;
    } else {
        value = 0;
    }
    v.value.i = SlgGetCharCategory(value);
    v.type = 0;
    obj = v.obj_r;
    if (obj != NULL) {
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            IzFree(obj, 0);
        }
    }
    v.obj_r = (Obj80404D28_f2B0 *)NULL;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(arg0->f29C, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstUnit_slgUnitGetBodyType(S_GetIntValue_8017EEB0 *arg0) {
M2C_UNK ScrValue_Assign(void *, void *);
M2C_UNK IzFree(void *, M2C_UNK);
void *SlgUnits_FindById(void *,s32);
#ifdef TARGET_PC
s32 fn_801C113C(void *); void *pc_unit;
#else
s32 fn_801C113C(void);
#endif
extern T_lbl_8056FFBC *gSlgWork;
Variant b; Variant a; Obj80404D28_f2B0 *obj; s32 count;
#ifdef TARGET_PC
if((pc_unit = SlgUnits_FindById(gSlgWork->f64,GetIntValue(arg0))) == NULL) { b.obj_r = (Obj80404D28_f2B0 *)NULL; b.value.i = -1; b.type = 0;
#else
if(SlgUnits_FindById(gSlgWork->f64,GetIntValue(arg0)) == NULL) { b.obj_r = (Obj80404D28_f2B0 *)NULL; b.value.i = -1; b.type = 0;
#endif
if (b.obj_r != NULL) { if (--b.obj_r->f8 == 0) IzFree(0, 0); }
b.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&b);
#ifdef TARGET_PC
if (&b.obj_r != NULL) { obj=b.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } } else { a.obj_r = (Obj80404D28_f2B0 *)NULL; a.value.i = 0; a.type = 0; a.value.i=fn_801C113C(pc_unit); /* PC: r3 = the SlgUnits_FindById result */ a.type=0;
#else
if (&b.obj_r != NULL) { obj=b.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } } else { a.obj_r = (Obj80404D28_f2B0 *)NULL; a.value.i = 0; a.type = 0; a.value.i=fn_801C113C(); a.type=0;
#endif
obj = a.obj_r;
if (obj != NULL) { if (--obj->f8 == 0) IzFree(obj, 0); }
a.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&a);
if (&a.obj_r != NULL) { obj=a.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } }
}

void SlgEventScrInstUnit_slgUnitGetDestroyNum(S_GetIntValue_8017EEB0 *arg0) {
M2C_UNK ScrValue_Assign(void *, void *);
M2C_UNK IzFree(void *, M2C_UNK);
s32 SlgGetCharCategory(s32);
extern T_lbl_8056FF68 *gSlgFlag;
Variant n; Variant a0; Variant b0; Variant a1; Variant b1; Variant a2; Variant b2; Variant d;
Obj80404D28_f2B0 *obj; s32 count; s32 v; s32 value; s32 sum;
v = GetIntValue(arg0);
if (SlgGetCharCategory(v) != 0) { n.obj_r = (Obj80404D28_f2B0 *)NULL; n.value.i = 0; n.type = 0;
if (n.obj_r != NULL) { if (--n.obj_r->f8 == 0) IzFree(0, 0); }
n.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&n);
if (&n.obj_r != NULL) { obj=n.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
return; }
if (arg0->f38 == 0) {
value = arg0->f28;
} else if (arg0->f38 == 1) {
value = (s32) arg0->f28_1;
} else {
value = 0;
}
switch (value) {
case 0:
if (v == 0) { sum = gSlgFlag->w[1 * 0x10 + 2]+gSlgFlag->w[2 * 0x10 + 2];
sum += gSlgFlag->w[3 * 0x10 + 2];
sum += gSlgFlag->w[4 * 0x10 + 2];
sum += gSlgFlag->w[5 * 0x10 + 2];
sum += gSlgFlag->w[6 * 0x10 + 2];
sum += gSlgFlag->w[7 * 0x10 + 2];
a0.obj_r = (Obj80404D28_f2B0 *)NULL; a0.value.i = sum; a0.type = 0;
if (a0.obj_r != NULL) { if (--a0.obj_r->f8 == 0) IzFree(0, 0); }
a0.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&a0);
if (&a0.obj_r != NULL) { obj=a0.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
return; } else { b0.obj_r = (Obj80404D28_f2B0 *)NULL; b0.value.i = 0; b0.type = 0; { s32 slot = v * 0x10 + 2; b0.value.i = gSlgFlag->w[slot]; } b0.type = 0;
if (b0.obj_r != NULL) { if (--b0.obj_r->f8 == 0) IzFree(0, 0); }
b0.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&b0);
if (&b0.obj_r != NULL) { obj=b0.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
return; }
case 1:
if (v == 0) { sum = gSlgFlag->w[1 * 0x10 + 1]+gSlgFlag->w[2 * 0x10 + 1];
sum += gSlgFlag->w[3 * 0x10 + 1];
sum += gSlgFlag->w[4 * 0x10 + 1];
sum += gSlgFlag->w[5 * 0x10 + 1];
sum += gSlgFlag->w[6 * 0x10 + 1];
sum += gSlgFlag->w[7 * 0x10 + 1];
a1.obj_r = (Obj80404D28_f2B0 *)NULL; a1.value.i = sum; a1.type = 0;
if (a1.obj_r != NULL) { if (--a1.obj_r->f8 == 0) IzFree(0, 0); }
a1.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&a1);
if (&a1.obj_r != NULL) { obj=a1.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
return; } else { b1.obj_r = (Obj80404D28_f2B0 *)NULL; b1.value.i = 0; b1.type = 0; { s32 slot = v * 0x10 + 1; b1.value.i = gSlgFlag->w[slot]; } b1.type = 0;
if (b1.obj_r != NULL) { if (--b1.obj_r->f8 == 0) IzFree(0, 0); }
b1.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&b1);
if (&b1.obj_r != NULL) { obj=b1.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
return; }
case 2:
if (v == 0) { sum = gSlgFlag->w[1 * 0x10 + 0]+gSlgFlag->w[2 * 0x10 + 0];
sum += gSlgFlag->w[3 * 0x10 + 0];
sum += gSlgFlag->w[4 * 0x10 + 0];
sum += gSlgFlag->w[5 * 0x10 + 0];
sum += gSlgFlag->w[6 * 0x10 + 0];
sum += gSlgFlag->w[7 * 0x10 + 0];
a2.obj_r = (Obj80404D28_f2B0 *)NULL; a2.value.i = sum; a2.type = 0;
if (a2.obj_r != NULL) { if (--a2.obj_r->f8 == 0) IzFree(0, 0); }
a2.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&a2);
if (&a2.obj_r != NULL) { obj=a2.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
return; } else { b2.obj_r = (Obj80404D28_f2B0 *)NULL; b2.value.i = 0; b2.type = 0; { s32 slot = v * 0x10; b2.value.i = gSlgFlag->w[slot]; } b2.type = 0;
if (b2.obj_r != NULL) { if (--b2.obj_r->f8 == 0) IzFree(0, 0); }
b2.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&b2);
if (&b2.obj_r != NULL) { obj=b2.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
return; }
default:
d.obj_r = (Obj80404D28_f2B0 *)NULL; d.value.i = 0; d.type = 0;
if (d.obj_r != NULL) { if (--d.obj_r->f8 == 0) IzFree(0, 0); }
d.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&d);
if (&d.obj_r != NULL) { obj=d.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
break;
}
}

void SlgEventScrInstUnit_slgUnitSetHeroineChar(S_GetIntValue_8017EEB0 *arg0) {
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern s32 lbl_8056FF6C;
    extern T_lbl_8056FF68 *gSlgFlag;
    Variant v;
    Obj80404D28_f2B0 *obj;
    s32 count;
    s32 value;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_1;
    } else {
        value = 0;
    }
    if (lbl_8056FF6C == 0) {
        gSlgFlag->w[0 * 0x10 + 12] = value;
    }
    v.obj_r = (Obj80404D28_f2B0 *)NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj_r != NULL) {
        if (--v.obj_r->f8 == 0) {
            IzFree(0, 0);
        }
    }
    v.obj_r = (Obj80404D28_f2B0 *)NULL;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(arg0->f29C, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstUnit_slgUnitGetUnitNoByCharId(S_GetIntValue_8017EEB0 *arg0) {
M2C_UNK ScrValue_Assign(void *, void *);
M2C_UNK IzFree(void *, M2C_UNK);
void *SlgUnits_FindByCharId(void *,s32,s32);
extern T_lbl_8056FFBC *gSlgWork;
Variant b; Variant a; Obj80404D28_f2B0 *obj; s32 count; SlgUnit *value;
value=(SlgUnit *)SlgUnits_FindByCharId(gSlgWork->f64,GetIntValue(arg0),GetIntValue((S_GetIntValue_8017EEB0 *)(&arg0->f14)));
if(value == NULL) { b.obj_r = (Obj80404D28_f2B0 *)NULL; b.value.i = -1; b.type = 0;
if (b.obj_r != NULL) { if (--b.obj_r->f8 == 0) IzFree(0, 0); }
b.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&b);
if (&b.obj_r != NULL) { obj=b.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } } else { a.obj_r = (Obj80404D28_f2B0 *)NULL; a.value.i = 0; a.type = 0; a.value.i=value->f90; a.type=0;
if (a.obj_r != NULL) { if (--a.obj_r->f8 == 0) IzFree(0, 0); }
a.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&a);
if (&a.obj_r != NULL) { obj=a.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } }
}

void SlgEventScrInstUnit_slgUnitGetAtkSeries(S_GetIntValue_8017EEB0 *arg0) {
M2C_UNK ScrValue_Assign(void *, void *);
M2C_UNK IzFree(void *, M2C_UNK);
void *SlgUnits_FindById(void *,s32);
extern T_lbl_8056FFBC *gSlgWork;
Variant b; Variant a; Obj80404D28_f2B0 *obj; s32 count; SlgUnit *value;
value=(SlgUnit *)SlgUnits_FindById(gSlgWork->f64,GetIntValue(arg0));
if(value == NULL) { b.obj_r = (Obj80404D28_f2B0 *)NULL; b.value.i = -1; b.type = 0;
if (b.obj_r != NULL) { if (--b.obj_r->f8 == 0) IzFree(0, 0); }
b.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&b);
if (&b.obj_r != NULL) { obj=b.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } } else { a.obj_r = (Obj80404D28_f2B0 *)NULL; a.value.i = 0; a.type = 0; a.value.i=value->f3B4; a.type=0;
if (a.obj_r != NULL) { if (--a.obj_r->f8 == 0) IzFree(0, 0); }
a.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&a);
if (&a.obj_r != NULL) { obj=a.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } }
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void SlgEventScrInstUnit_slgUnitIsLifeLittle(S_GetIntValue_8017EEB0 *arg0) {
M2C_UNK ScrValue_Assign(void *, void *);
M2C_UNK IzFree(void *, M2C_UNK);
void *SlgUnits_FindById(void *,s32);
f32 IzItoF(s32);
extern T_lbl_8056FFBC *gSlgWork;

Variant b; Variant a; Obj80404D28_f2B0 *obj; s32 count; S_ActorRatio80180CB0_8017EEB0 *value; f32 r; f32 d; s16 n; s32 flag;
value=(S_ActorRatio80180CB0_8017EEB0 *)SlgUnits_FindById(gSlgWork->f64,GetIntValue(arg0));
if(value == 0) { b.obj_r = 0; b.value.i = -1; b.type = 0;
if (b.obj_r != 0) { if (--b.obj_r->f8 == 0) IzFree(0, 0); }
b.obj_r = 0;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&b);
if (&b.obj_r != 0) { obj=b.obj_r; if (obj != 0) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } } else { a.obj_r = 0; a.value.i = 0; a.type = 0;
if(value->f6C<=0) flag=0;
else {
r=ActorRatio80180CB0(value);
flag=r<=gSlgWork->f50->fA8;
}
a.value.i = flag!=0; a.type = 0;
obj = a.obj_r;
if (obj != 0) { if (--obj->f8 == 0) IzFree(obj, 0); }
a.obj_r = 0;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&a);
if (&a.obj_r != 0) { obj=a.obj_r; if (obj != 0) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } }
}
#pragma pop

void SlgEventScrInstUnit_slgUnitGetFieldNo(S_GetIntValue_8017EEB0 *arg0) {
M2C_UNK ScrValue_Assign(void *, void *);
M2C_UNK IzFree(void *, M2C_UNK);
void *SlgUnits_FindById(void *,s32);
extern T_lbl_8056FFBC *gSlgWork;
Variant b; Variant a; Obj80404D28_f2B0 *obj; s32 count; SlgUnit *value;
value=(SlgUnit *)SlgUnits_FindById(gSlgWork->f64,GetIntValue(arg0));
if(value == NULL) { b.obj_r = (Obj80404D28_f2B0 *)NULL; b.value.i = -1; b.type = 0;
if (b.obj_r != NULL) { if (--b.obj_r->f8 == 0) IzFree(0, 0); }
b.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&b);
if (&b.obj_r != NULL) { obj=b.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } } else { a.obj_r = (Obj80404D28_f2B0 *)NULL; a.value.i = 0; a.type = 0; a.value.i=value->f454; a.type=0;
if (a.obj_r != NULL) { if (--a.obj_r->f8 == 0) IzFree(0, 0); }
a.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&a);
if (&a.obj_r != NULL) { obj=a.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } }
}

void SlgEventScrInstUnit_slgUnitGetDamageAttacker(S_GetIntValue_8017EEB0 *arg0) {
M2C_UNK ScrValue_Assign(void *, void *);
M2C_UNK IzFree(void *, M2C_UNK);
void *SlgUnits_FindById(void *,s32);
extern T_lbl_8056FFBC *gSlgWork;
Variant b; Variant a; Obj80404D28_f2B0 *obj; s32 count; SlgUnit *value;
value=(SlgUnit *)SlgUnits_FindById(gSlgWork->f64,GetIntValue(arg0));
if(value == NULL) { b.obj_r = (Obj80404D28_f2B0 *)NULL; b.value.i = -1; b.type = 0;
if (b.obj_r != NULL) { if (--b.obj_r->f8 == 0) IzFree(0, 0); }
b.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&b);
if (&b.obj_r != NULL) { obj=b.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } } else { a.obj_r = (Obj80404D28_f2B0 *)NULL; a.value.i = 0; a.type = 0; a.value.i=value->f4C0; a.type=0;
if (a.obj_r != NULL) { if (--a.obj_r->f8 == 0) IzFree(0, 0); }
a.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&a);
if (&a.obj_r != NULL) { obj=a.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } }
}

void SlgEventScrInstUnit_slgUnitSendExternalParam(S_GetIntValue_8017EEB0 *arg0) {
M2C_UNK ScrValue_Assign(void *, void *);
M2C_UNK IzFree(void *, M2C_UNK);
void *SlgUnits_FindById(void *,s32);
extern T_lbl_8056FFBC *gSlgWork;
Variant b; Variant a; Obj80404D28_f2B0 *obj; s32 count; VActor8018119C *value;
value=(VActor8018119C *)(SlgUnits_FindById(gSlgWork->f64,GetIntValue(arg0)));
if(value == NULL) { b.obj_r = (Obj80404D28_f2B0 *)NULL; b.value.i = -1; b.type = 0;
if (b.obj_r != NULL) { if (--b.obj_r->f8 == 0) IzFree(0, 0); }
b.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&b);
if (&b.obj_r != NULL) { obj=b.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } } else { a.obj_r = (Obj80404D28_f2B0 *)NULL; a.value.i = 0; a.type = 0; a.value.i=ActorValue8018119C(value,GetIntValue((S_GetIntValue_8017EEB0 *)(&arg0->f14)),GetIntValue((S_GetIntValue_8017EEB0 *)(&arg0->f28))); a.type=0;
obj=a.obj_r; if (obj != NULL) { if (--obj->f8 == 0) IzFree(obj, 0); }
a.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&a);
if (&a.obj_r != NULL) { obj=a.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } }
}

void SlgEventScrInstUnit_slgUnitGetExistCharNum(S_GetIntValue_8017EEB0 *arg0) {
M2C_UNK ScrValue_Assign(void *, void *); M2C_UNK IzFree(void *, M2C_UNK);
extern T_lbl_8056FFBC *gSlgWork;
Variant v; Obj80404D28_f2B0 *obj; s32 count; s32 total; T_fn_80181390_item *item; u32 i;
total=0;
for(i=0;i<gSlgWork->f3B4;i++){
item=(T_fn_80181390_item *)(((void**)(gSlgWork->f228))[i]);
if(item->f94==GetIntValue(arg0))total++;
}
v.obj_r=(Obj80404D28_f2B0 *)NULL;v.value.i=total;v.type=0;
if(v.obj_r!=NULL){if(--v.obj_r->f8==0){IzFree(NULL,0);}}
v.obj_r=(Obj80404D28_f2B0 *)NULL;
arg0->f2BC=(u16)(arg0->f2BC|0x80);
ScrValue_Assign(arg0->f29C,&v);
if(((char*)&v+4!=NULL)&&(v.obj_r!=NULL)){
obj=v.obj_r;count=obj->f8-1;obj->f8=count;
if(count==0)IzFree(obj,0);
}
}
void SlgEventScrInstUnit_slgUnitGetLastAtkType(S_GetIntValue_8017EEB0 *arg0) {
    typedef struct {
        s32 f0;
        Obj80404D28_f2B0 * ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern T_lbl_8056FF68 *gSlgFlag;
    Tmp v;
    Obj80404D28_f2B0 *obj;
    s32 count;

    v.ptr = (Obj80404D28_f2B0 *)(NULL);
    v.f0 = 0;
    v.f10 = NULL;
    v.f0 = gSlgFlag->w[0 * 0x10 + 15];
    v.f10 = NULL;
    if (v.ptr != NULL) {
        if (--v.ptr->f8 == 0) {
            IzFree(NULL, 0);
        }
    }
    v.ptr = (Obj80404D28_f2B0 *)(NULL);
    arg0->f2BC = (u16) (arg0->f2BC | 0x80);
    ScrValue_Assign(arg0->f29C, &v);
    if (((char *) &v + 4 != NULL) && (v.ptr != NULL)) {
        obj = (Obj80404D28_f2B0 *)v.ptr;
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            IzFree(obj, 0);
        }
    }
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void SlgEventScrInstUnit_slgUnitCheckIntersectPrimCol(S_GetIntValue_8017EEB0 *arg0){
M2C_UNK ScrValue_Assign(void*,void*);M2C_UNK IzFree(void*,M2C_UNK);
void *SlgUnits_FindById(void*,s32);void *SlgMapSys_GetFieldCollision(void*,s32);
s32 GnuCcol_GetShapeAttr(void*,u32);s32 GnuCcol_GetShapeWorld(void*,void*,u32,void*);
void SlgUnit_UpdateTransform(void*);s32 IzCollCapsuleCapsule(void*,void*);
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FF88 *gSlgMain;
u8 box[36];Variant e,d,c,b,a;Obj80404D28_f2B0 *obj;s32 count;
SlgUnit *value; T_fn_80181534_actor *actor; T_lbl_8056FFBC_f50 *sys; s32 id,manager,mask,flags;u32 i,n;T_8017EEB0_slot *base;
value=(SlgUnit *)SlgUnits_FindById(gSlgWork->f64,GetIntValue(arg0));
if(!value){e.obj_r=0;e.value.i=0;e.type=0;
if(e.obj_r){if(--e.obj_r->f8==0)IzFree(0,0);}
e.obj_r=0;
arg0->f2BC|=0x80;
ScrValue_Assign(arg0->f29C,&e);
if((char*)&e+4!=0){obj=e.obj_r;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
return;}
if(!((u32)value->f54&0x10000)){d.obj_r=0;d.value.i=0;d.type=0;
if(d.obj_r){if(--d.obj_r->f8==0)IzFree(0,0);}
d.obj_r=0;
arg0->f2BC|=0x80;
ScrValue_Assign(arg0->f29C,&d);
if((char*)&d+4!=0){obj=d.obj_r;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
return;}
id=value->f454;
manager=gSlgMain?gSlgMain->f80:0;
actor=(T_fn_80181534_actor *)SlgMapSys_GetFieldCollision((void*)manager,id);
if(!actor){c.obj_r=0;c.value.i=0;c.type=0;
if(c.obj_r){if(--c.obj_r->f8==0)IzFree(0,0);}
c.obj_r=0;
arg0->f2BC|=0x80;
ScrValue_Assign(arg0->f29C,&c);
if((char*)&c+4!=0){obj=c.obj_r;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
return;}
mask=GetIntValue((S_GetIntValue_8017EEB0 *)(&arg0->f14));
id*=0x17C;
mask=0x1000000<<(mask-1);
n=actor->f30;
for(i=0;i<n;i++){
flags=GnuCcol_GetShapeAttr(actor->f14,i);
if(flags&mask){
sys=gSlgWork->f50;
base=sys?(T_8017EEB0_slot *)((u8 *)sys->f20+id):0;
if(GnuCcol_GetShapeWorld(actor->f14,box,i,base?base->fD0:0)){
SlgUnit_UpdateTransform(value);
if(IzCollCapsuleCapsule(&value->f244,box)){b.obj_r=0;b.value.i=1;b.type=0;
if(b.obj_r){if(--b.obj_r->f8==0)IzFree(0,0);}
b.obj_r=0;
arg0->f2BC|=0x80;
ScrValue_Assign(arg0->f29C,&b);
if((char*)&b+4!=0){obj=b.obj_r;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
return;}
}}}
a.obj_r=0;a.value.i=0;a.type=0;
if(a.obj_r){if(--a.obj_r->f8==0)IzFree(0,0);}
a.obj_r=0;
arg0->f2BC|=0x80;
ScrValue_Assign(arg0->f29C,&a);
if((char*)&a+4!=0){obj=a.obj_r;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}

}
#pragma pop

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void SlgEventScrInstUnit_slgUnitGetCharNumIntersectPrimCol(S_GetIntValue_8017EEB0 *arg0) {
 M2C_UNK ScrValue_Assign(void *, void *);
 M2C_UNK IzFree(void *, M2C_UNK);
 s32 GnuCcol_GetShapeAttr(void *, u32);
 s32 GnuCcol_GetShapeWorld(void *, void *, u32, void *);
 void *SlgMapSys_GetFieldCollision(void *, s32);
 void SlgUnit_UpdateTransform(void *);
 s32 IzCollCapsuleCapsule(void *, void *);
 extern T_lbl_8056FF88 *gSlgMain;
 extern T_lbl_8056FFBC *gSlgWork;
 u8 box[0x24]; Variant v;
 s32 id; u32 j,n; T_fn_80181534_actor *data; u32 total; void **list; s32 count; s32 mask; u32 i; T_fn_8018191C_actor *actor; T_8017EEB0_slot *p; Obj80404D28_f2B0 *obj; T_lbl_8056FFBC_f50 *owner; s32 ref,flags;
 count=0;
 mask=0x1000000 << (GetIntValue((S_GetIntValue_8017EEB0 *)(&arg0->f14))-1);
 total=gSlgWork->f3B4;
 list=(void**)(gSlgWork->f228);
 for(i=0;i<total;list++,i++){
 actor=(T_fn_8018191C_actor *)(*list);
 if(actor->f94==GetIntValue(arg0) && (actor->f54&0x10000)){
 id=actor->f454;
 data=(T_fn_80181534_actor *)(SlgMapSys_GetFieldCollision(gSlgMain ? ((void*)gSlgMain->f80):NULL,id));
 if(data){
 id *= 0x17C;
 n=data->f30;
 for(j=0;j<n;j++){
 flags=GnuCcol_GetShapeAttr(data->f14,i);
 if(flags & mask){
 owner=gSlgWork->f50;
 p=owner ? (T_8017EEB0_slot *)((u8*)owner->f20+id):0;
 if(GnuCcol_GetShapeWorld(data->f14,box,j,p?p->fD0:NULL)){
 SlgUnit_UpdateTransform(actor);
 if(IzCollCapsuleCapsule(actor->f244,box)){count++;break;}
 }
 }
 }
 }
 }
 }
 v.obj_r=(Obj80404D28_f2B0 *)NULL;v.value.i=count;v.type=0;
 if(v.obj_r!=0){if(--v.obj_r->f8==0)IzFree(0,0);}
 v.obj_r=(Obj80404D28_f2B0 *)NULL;
 arg0->f2BC|=0x80;
 ScrValue_Assign(arg0->f29C,&v);
 if(&v.obj_r!=0){obj=v.obj_r;if(obj){ref=obj->f8-1;obj->f8=ref;if(ref==0)IzFree(obj,0);}}
}
#pragma global_optimizer reset

void SlgEventScrInstUnit_slgUnitGetCoopLevel(S_GetIntValue_8017EEB0 *arg0) {
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK IzFree(void *, M2C_UNK);
    s32 fn_80169A2C(s32, s32, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    Variant v;
    Obj80404D28_f2B0 *obj;
    s32 count;
    s32 a;
    s32 b;

    v.obj_r = (Obj80404D28_f2B0 *)NULL;
    v.value.i = 0;
    v.type = 0;
    if (arg0->f24 == 0) {
        a = arg0->f14;
    } else if (arg0->f24 == 1) {
        a = (s32) arg0->f14_1;
    } else {
        a = 0;
    }
    if (arg0->f38 == 0) {
        b = arg0->f28;
    } else if (arg0->f38 == 1) {
        b = (s32) arg0->f28_1;
    } else {
        b = 0;
    }
    v.value.i = fn_80169A2C(((s32)gSlgWork->f50), a, b);
    v.type = 0;
    obj = v.obj_r;
    if (obj != NULL) {
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            IzFree(obj, 0);
        }
    }
    v.obj_r = (Obj80404D28_f2B0 *)NULL;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(arg0->f29C, &v);
    if (&v.obj_r != NULL) {
        obj = v.obj_r;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void SlgEventScrInstUnit_slgUnitIsStatusAbnormal(S_GetIntValue_8017EEB0 *arg0) {
M2C_UNK ScrValue_Assign(void *, void *);
M2C_UNK IzFree(void *, M2C_UNK);
void *SlgUnits_FindById(void *,s32);
extern T_lbl_8056FFBC *gSlgWork;
Variant c; Variant b; Variant a; Obj80404D28_f2B0 *obj; s32 count; SlgUnit *value;
value=(SlgUnit *)SlgUnits_FindById(gSlgWork->f64,GetIntValue(arg0));
if(value == NULL) { c.obj_r = (Obj80404D28_f2B0 *)NULL; c.value.i = 0; c.type = 0;
if (c.obj_r != NULL) { if (--c.obj_r->f8 == 0) IzFree(0, 0); }
c.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&c);
if (&c.obj_r != NULL) { obj=c.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } }
else if (value->fAC & 0x180D) { b.obj_r = (Obj80404D28_f2B0 *)NULL; b.value.i = 1; b.type = 0;
if (b.obj_r != NULL) { if (--b.obj_r->f8 == 0) IzFree(0, 0); }
b.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&b);
if (&b.obj_r != NULL) { obj=b.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } }
else { a.obj_r = (Obj80404D28_f2B0 *)NULL; a.value.i = 0; a.type = 0;
if (a.obj_r != NULL) { if (--a.obj_r->f8 == 0) IzFree(0, 0); }
a.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&a);
if (&a.obj_r != NULL) { obj=a.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } }
}

void SlgEventScrInstUnit_slgUnitActiveEndTurn(S_GetIntValue_8017EEB0 *arg0) {
M2C_UNK ScrValue_Assign(void*,void*);
M2C_UNK IzFree(void*,M2C_UNK);
void fn_801BE980(void*); void fn_801C2F74(void*);
void SlgUnit_RequestState(void*,s32,s32,s32,s32,f32);
s32 SlgUnit_IsAbkFinished(void*,s32);
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FF88 *gSlgMain;

Variant c,b,a;Obj80404D28_f2B0 *obj; s32 count; S801A67E0 *value; s32 x,ready;
value=gSlgWork->f68;
if(!value) {c.obj_r=(Obj80404D28_f2B0 *)NULL; c.value.i=1; c.type=0;
if(c.obj_r!=NULL) {if(--c.obj_r->f8==0)IzFree(0,0);}
c.obj_r=(Obj80404D28_f2B0 *)NULL; arg0->f2BC|=0x80;
ScrValue_Assign(arg0->f29C,&c);
if(&c.obj_r!=NULL) {obj=c.obj_r;if(obj!=NULL) {count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}}
else switch(arg0->f2D4) {
case 0:
x=0;if(arg0->f10>0)x=GetIntValue(arg0);
if(!x) {fn_801BE980(value);fn_801C2F74(gSlgMain?((void*)gSlgMain->f88):NULL);b.obj_r=(Obj80404D28_f2B0 *)NULL; b.value.i=1; b.type=0;
if(b.obj_r!=NULL) {if(--b.obj_r->f8==0)IzFree(0,0);}
b.obj_r=(Obj80404D28_f2B0 *)NULL; arg0->f2BC|=0x80;
ScrValue_Assign(arg0->f29C,&b);
if(&b.obj_r!=NULL) {obj=b.obj_r;if(obj!=NULL) {count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}return;}
arg0->f2D4++;
case 1:SlgUnit_RequestState(value,5,0,0,1,0.0f);arg0->f2D4++;return;
case 2:
S801A67E0_f1A8 *vS801A67E0_f1A82 = (S801A67E0_f1A8 *)value->f1A8;
if(vS801A67E0_f1A82->f48==0)ready=1;
else ready=(u32)value->fB0&0x80000000;
if(ready && SlgUnit_IsAbkFinished(value,8)) {a.obj_r=(Obj80404D28_f2B0 *)NULL; a.value.i=1; a.type=0;
if(a.obj_r!=NULL) {if(--a.obj_r->f8==0)IzFree(0,0);}
a.obj_r=(Obj80404D28_f2B0 *)NULL; arg0->f2BC|=0x80;
ScrValue_Assign(arg0->f29C,&a);
if(&a.obj_r!=NULL) {obj=a.obj_r;if(obj!=NULL) {count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}}
break;
}
}

void SlgEventScrInstUnit_slgUnitChangeNextTurn(S_GetIntValue_8017EEB0 *arg0) {
    typedef struct {
        s32 f0;
        Obj80404D28_f2B0 * ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK IzFree(void *, M2C_UNK);
    M2C_UNK SlgUnitSys_NextUnitTurn(s32);
    extern T_lbl_8056FF88 *gSlgMain;
    Tmp v;
    Obj80404D28_f2B0 *obj;
    s32 count;
    s32 var_r3;

    if (gSlgMain != NULL) {
        var_r3 = gSlgMain->f88;
    } else {
        var_r3 = 0;
    }
    SlgUnitSys_NextUnitTurn(var_r3);
    v.ptr = (Obj80404D28_f2B0 *)(NULL);
    v.f0 = 1;
    v.f10 = NULL;
    if (v.ptr != NULL) {
        if (--v.ptr->f8 == 0) {
            IzFree(NULL, 0);
        }
    }
    v.ptr = (Obj80404D28_f2B0 *)(NULL);
    arg0->f2BC = (u16) (arg0->f2BC | 0x80);
    ScrValue_Assign(arg0->f29C, &v);
    if (((char *) &v + 4 != NULL) && (v.ptr != NULL)) {
        obj = (Obj80404D28_f2B0 *)v.ptr;
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            IzFree(obj, 0);
        }
    }
}

void SlgEventScrInstUnit_slgUnitGetLifeMax(S_GetIntValue_8017EEB0 *arg0) {
 M2C_UNK ScrValue_Assign(void *, void *);
 M2C_UNK IzFree(void *, M2C_UNK);
 void *SlgUnits_FindById(void *, s32);
 extern T_lbl_8056FFBC *gSlgWork;
 Variant b; Variant a; Obj80404D28_f2B0 *obj; s32 count; SlgUnit *value;
 value = (SlgUnit *)SlgUnits_FindById(gSlgWork->f64, GetIntValue(arg0));
 if (value == NULL) {
 b.obj_r=(Obj80404D28_f2B0 *)NULL; b.value.i=0; b.type=0;
 if(b.obj_r != NULL) { if (--b.obj_r->f8==0) IzFree(0,0); }
 b.obj_r=(Obj80404D28_f2B0 *)NULL;
 arg0->f2BC|=0x80;
 ScrValue_Assign(arg0->f29C,&b);
 if (&b.obj_r != NULL) { obj=b.obj_r; if(obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); }}
 } else {
 a.obj_r=(Obj80404D28_f2B0 *)NULL; a.value.i=0; a.type=0; a.value.i=value->f6C; a.type=0;
 if(a.obj_r != NULL) { if (--a.obj_r->f8==0) IzFree(0,0); }
 a.obj_r=(Obj80404D28_f2B0 *)NULL;
 arg0->f2BC|=0x80;
 ScrValue_Assign(arg0->f29C,&a);
 if (&a.obj_r != NULL) { obj=a.obj_r; if(obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); }}
 }
}

void SlgEventScrInstUnit_slgUnitGetSoulMax(S_GetIntValue_8017EEB0 *arg0) {
M2C_UNK ScrValue_Assign(void *, void *);
M2C_UNK IzFree(void *, M2C_UNK);
void *SlgUnits_FindById(void *,s32);
extern T_lbl_8056FFBC *gSlgWork;
Variant b; Variant a; Obj80404D28_f2B0 *obj; s32 count; SlgUnit *value;
value=(SlgUnit *)SlgUnits_FindById(gSlgWork->f64,GetIntValue(arg0));
if(value == NULL) { b.obj_r = (Obj80404D28_f2B0 *)NULL; b.value.i = 0; b.type = 0;
if (b.obj_r != NULL) { if (--b.obj_r->f8 == 0) IzFree(0, 0); }
b.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&b);
if (&b.obj_r != NULL) { obj=b.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } } else { a.obj_r = (Obj80404D28_f2B0 *)NULL; a.value.i = 0; a.type = 0; a.value.i=value->f72; a.type=0;
if (a.obj_r != NULL) { if (--a.obj_r->f8 == 0) IzFree(0, 0); }
a.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&a);
if (&a.obj_r != NULL) { obj=a.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } }
}

void SlgEventScrInstUnit_slgUnitAddLife(S_GetIntValue_8017EEB0 *arg0) {
M2C_UNK ScrValue_Assign(void*,void*);
M2C_UNK IzFree(void*,M2C_UNK);
void *SlgUnits_FindById(void*,s32);
void SlgUnit_CreateStatusGauge(void*);void SlgUnitStatusGauge_Start(void*);void SlgUnit_ApplyPendingDeltas(void*);
u32 SlgUnit_RemapResId(void*,s32);void *SlgUnit_CreateAbkFromDesc(void*,s32,s32,s32);
void SlgUnitAbk_AttachToUnit(void*,s32,s32);void SlgSound_Play(void*,s32,s32,s32,s32,f32);
void SlgUnit_Vibrate(void*,s32);s32 SlgUnitStatusGauge_IsSettled(void*);void SlgUnit_DeleteStatusGauge(void*);
s32 SlgUnit_IsAbkFinished(void*,s32);
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FF88 *gSlgMain;
Variant b,a;S801B3040 *obj; s32 count; T801828A0_value *value; void *sub; GnuMdlInfo *table; GnuMdlInfo_entry *entry; u32 index; s32 data; f32 amount;
value=(T801828A0_value *)(SlgUnits_FindById(gSlgWork->f64,GetIntValue(arg0)));
if(!value) {b.obj_r=(Obj80404D28_f2B0 *)NULL; b.value.i=0; b.type=0;
if(b.obj_r!=NULL) {if(--b.obj_r->f8==0)IzFree(0,0);}
b.obj_r=(Obj80404D28_f2B0 *)NULL; arg0->f2BC|=0x80;
ScrValue_Assign(arg0->f29C,&b);
if(&b.obj_r!=NULL) {obj=(S801B3040 *)b.obj_r;if(obj!=NULL) {count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}} else switch(arg0->f2D4) {
case 0:
if(GetIntValue((S_GetIntValue_8017EEB0 *)(&arg0->f28))) {SlgUnit_CreateStatusGauge(value);SlgUnitStatusGauge_Start(value->f464);}
if(arg0->f38==0) amount=(f32)arg0->f28;
else if(arg0->f38==1) amount=arg0->f28_1;
else amount=0.0f;
value->f3D8+=amount;SlgUnit_ApplyPendingDeltas(value);
if(GetIntValue((S_GetIntValue_8017EEB0 *)(arg0->f3C))) {
if(!value->f21C) data=0;
else {index=SlgUnit_RemapResId(value,0x13);table=(GnuMdlInfo *)(value->f21C);
if(index>=table->f18->f8)entry=0;
else entry=&table->f1C[index];
if(entry) {if(entry->f9==0)data=0;else data=entry->f4;}else data=0;}
obj=(S801B3040 *)SlgUnit_CreateAbkFromDesc(value,data,0x13,0);
SlgUnitAbk_AttachToUnit(obj,value->f90,-1);
obj=(S801B3040 *)(gSlgMain?gSlgMain->f9C:NULL);
SlgSound_Play(obj->f48,0x14,0,1,-1,0.0f);
SlgUnit_Vibrate(value,2);}
arg0->f2D4++;
case 1:
if(GetIntValue((S_GetIntValue_8017EEB0 *)(&arg0->f28))) {
sub=value->f464;
if(sub && !SlgUnitStatusGauge_IsSettled(sub))return;
if(sub)SlgUnit_DeleteStatusGauge(value);}
if(GetIntValue((S_GetIntValue_8017EEB0 *)(arg0->f3C)) && !SlgUnit_IsAbkFinished(value,0x13))return;
arg0->f2D4++;
case 2:
a.obj_r=(Obj80404D28_f2B0 *)NULL; a.value.i=1; a.type=0;
if(a.obj_r!=NULL) {if(--a.obj_r->f8==0)IzFree(0,0);}
a.obj_r=(Obj80404D28_f2B0 *)NULL; arg0->f2BC|=0x80;
ScrValue_Assign(arg0->f29C,&a);
if(&a.obj_r!=NULL) {obj=(S801B3040 *)a.obj_r;if(obj!=NULL) {count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}
break;
}
}

void SlgEventScrInstUnit_slgUnitAddSoul(S_GetIntValue_8017EEB0 *arg0) {
M2C_UNK ScrValue_Assign(void*,void*);
M2C_UNK IzFree(void*,M2C_UNK);
void *SlgUnits_FindById(void*,s32);
void SlgUnit_CreateStatusGauge(void*);void SlgUnitStatusGauge_Start(void*);void SlgUnit_ApplyPendingDeltas(void*);
u32 SlgUnit_RemapResId(void*,s32);void *SlgUnit_CreateAbkFromDesc(void*,s32,s32,s32);
void SlgUnitAbk_AttachToUnit(void*,s32,s32);void SlgSound_Play(void*,s32,s32,s32,s32,f32);
void SlgUnit_Vibrate(void*,s32);s32 SlgUnitStatusGauge_IsSettled(void*);void SlgUnit_DeleteStatusGauge(void*);
s32 SlgUnit_IsAbkFinished(void*,s32);
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FF88 *gSlgMain;
Variant b,a;S801B3040 *obj; s32 count; T801828A0_value *value; void *sub; GnuMdlInfo *table; GnuMdlInfo_entry *entry; u32 index; s32 data; f32 amount;
value=(T801828A0_value *)(SlgUnits_FindById(gSlgWork->f64,GetIntValue(arg0)));
if(!value) {b.obj_r=(Obj80404D28_f2B0 *)NULL; b.value.i=0; b.type=0;
if(b.obj_r!=NULL) {if(--b.obj_r->f8==0)IzFree(0,0);}
b.obj_r=(Obj80404D28_f2B0 *)NULL; arg0->f2BC|=0x80;
ScrValue_Assign(arg0->f29C,&b);
if(&b.obj_r!=NULL) {obj=(S801B3040 *)b.obj_r;if(obj!=NULL) {count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}} else switch(arg0->f2D4) {
case 0:
if(GetIntValue((S_GetIntValue_8017EEB0 *)(&arg0->f28))) {SlgUnit_CreateStatusGauge(value);SlgUnitStatusGauge_Start(value->f464);}
if(arg0->f38==0) amount=(f32)arg0->f28;
else if(arg0->f38==1) amount=arg0->f28_1;
else amount=0.0f;
value->f3DC+=amount;SlgUnit_ApplyPendingDeltas(value);
if(GetIntValue((S_GetIntValue_8017EEB0 *)(arg0->f3C))) {
if(!value->f21C) data=0;
else {index=SlgUnit_RemapResId(value,0x15);table=(GnuMdlInfo *)(value->f21C);
if(index>=table->f18->f8)entry=0;
else entry=&table->f1C[index];
if(entry) {if(entry->f9==0)data=0;else data=entry->f4;}else data=0;}
obj=(S801B3040 *)SlgUnit_CreateAbkFromDesc(value,data,0x15,0);
SlgUnitAbk_AttachToUnit(obj,value->f90,-1);
obj=(S801B3040 *)(gSlgMain?gSlgMain->f9C:NULL);
SlgSound_Play(obj->f48,0x15,0,1,-1,0.0f);
SlgUnit_Vibrate(value,4);}
arg0->f2D4++;
case 1:
if(GetIntValue((S_GetIntValue_8017EEB0 *)(&arg0->f28))) {
sub=value->f464;
if(sub && !SlgUnitStatusGauge_IsSettled(sub))return;
if(sub)SlgUnit_DeleteStatusGauge(value);}
if(GetIntValue((S_GetIntValue_8017EEB0 *)(arg0->f3C)) && !SlgUnit_IsAbkFinished(value,0x15))return;
arg0->f2D4++;
case 2:
a.obj_r=(Obj80404D28_f2B0 *)NULL; a.value.i=1; a.type=0;
if(a.obj_r!=NULL) {if(--a.obj_r->f8==0)IzFree(0,0);}
a.obj_r=(Obj80404D28_f2B0 *)NULL; arg0->f2BC|=0x80;
ScrValue_Assign(arg0->f29C,&a);
if(&a.obj_r!=NULL) {obj=(S801B3040 *)a.obj_r;if(obj!=NULL) {count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}
break;
}
}

void SlgEventScrInstUnit_slgUnitDamageInstantDeath(S_GetIntValue_8017EEB0 *arg0) {
    M2C_UNK ScrValue_Assign(void *, void *);
    M2C_UNK IzFree(void *, M2C_UNK);
    void *SlgUnits_FindEntryById(void *, s32);
    M2C_UNK SlgUnitSys_AddKill(s32, s32, s32, f32);
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF88 *gSlgMain;

    Variant b, c, d;
    Obj80404D28_f2B0 *obj; Obj80404D28_f2B0 *p; R_fn_8019F1A4 *value;
    s32 count, flag;

    flag = 0;
    if (gSlgWork->f4 != 0 || gSlgWork->f8 != 0) flag = 1;
    if (flag != 0) {
        b.obj_r = (Obj80404D28_f2B0 *)NULL;
        b.value.i = 0;
        b.type = 0;
        p = b.obj_r;
        if (p != NULL) {
            if (--p->f8 == 0) IzFree(p, 0);
        }
        b.obj_r = (Obj80404D28_f2B0 *)NULL;
        arg0->f2BC |= 0x80;
        ScrValue_Assign(arg0->f29C, &b);
        if (&b.obj_r != NULL) {
            obj = b.obj_r;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) IzFree(obj, 0);
            }
        }
    } else {
        value = (R_fn_8019F1A4 *)SlgUnits_FindEntryById(gSlgWork->f64, GetIntValue(arg0));
        if (value == NULL) {
            c.obj_r = (Obj80404D28_f2B0 *)NULL;
            c.value.i = 0;
            c.type = 0;
            p = c.obj_r;
            if (p != NULL) {
                if (--p->f8 == 0) IzFree(p, 0);
            }
            c.obj_r = (Obj80404D28_f2B0 *)NULL;
            arg0->f2BC |= 0x80;
            ScrValue_Assign(arg0->f29C, &c);
            if (&c.obj_r != NULL) {
                obj = c.obj_r;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) IzFree(obj, 0);
                }
            }
        } else {
            switch (arg0->f2D4) {
            case 0:
                SlgUnitSys_AddKill(gSlgMain != NULL ? gSlgMain->f88 : 0,
                            value->f90, value->f90, 0.0f);
                if (gSlgWork->f10 != 2) {
                    ((VSub80182CB0 *)(arg0->f2C0))->v01(0xE);
                }
                arg0->f2D4++;
                break;
            case 1:
                if (gSlgWork->f10 == 2) break;
                arg0->f2D4++;
            case 2:
                d.obj_r = (Obj80404D28_f2B0 *)NULL;
                d.value.i = 1;
                d.type = 0;
                p = d.obj_r;
                if (p != NULL) {
                    if (--p->f8 == 0) IzFree(p, 0);
                }
                d.obj_r = (Obj80404D28_f2B0 *)NULL;
                arg0->f2BC |= 0x80;
                ScrValue_Assign(arg0->f29C, &d);
                if (&d.obj_r != NULL) {
                    obj = d.obj_r;
                    if (obj != NULL) {
                        count = obj->f8 - 1;
                        obj->f8 = count;
                        if (count == 0) IzFree(obj, 0);
                    }
                }
                break;
            }
        }
    }
}

void SlgEventScrInstUnit_slgUnitGetDamageAttackerCharId(S_GetIntValue_8017EEB0 *arg0) {
M2C_UNK ScrValue_Assign(void *, void *);
M2C_UNK IzFree(void *, M2C_UNK);
void *SlgUnits_FindById(void *,s32);
extern T_lbl_8056FFBC *gSlgWork;
Variant b; Variant a; Obj80404D28_f2B0 *obj; s32 count; SlgUnit *value;
value=(SlgUnit *)SlgUnits_FindById(gSlgWork->f64,GetIntValue(arg0));
if(value == NULL) { b.obj_r = (Obj80404D28_f2B0 *)NULL; b.value.i = 0; b.type = 0;
if (b.obj_r != NULL) { if (--b.obj_r->f8 == 0) IzFree(0, 0); }
b.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&b);
if (&b.obj_r != NULL) { obj=b.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } } else { a.obj_r = (Obj80404D28_f2B0 *)NULL; a.value.i = 0; a.type = 0; a.value.i=value->f4C4; a.type=0;
if (a.obj_r != NULL) { if (--a.obj_r->f8 == 0) IzFree(0, 0); }
a.obj_r = (Obj80404D28_f2B0 *)NULL;
arg0->f2BC |= 0x80;
ScrValue_Assign(arg0->f29C,&a);
if (&a.obj_r != NULL) { obj=a.obj_r; if (obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } }
}

void *SlgEventScrInstUnit_dtor(SlgEventScrInstUnit *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    M2C_UNK GnkDelete(void *);
    M2C_UNK __destroy_arr(void *, void *, s32, s32);
#ifdef TARGET_PC
    void *Variant_dtor(void *, s32);
#else
    M2C_UNK Variant_dtor();
#endif
    Obj80404D28_f2B0 *obj;
    s32 count;
    Inner_80178FB4 *temp;

    Obj_80178FB4 *arg0_s = (Obj_80178FB4 *)arg0;
    if (arg0 != NULL) {
        SlgMsgNode_dtor(arg0->f2C0, 0);
        if (arg0 != NULL) {
            if (&arg0_s->field2B0 != NULL) {
                obj = arg0->f2B0;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
            temp = (Inner_80178FB4 *) (arg0->f29C);
            if ((temp != NULL) && (&temp->field)) {
                obj = temp->field;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
            __destroy_arr(arg0->f14, (void *) Variant_dtor, 0x14, 0x20);
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void SlgEventScrInstUnit_Init(SlgEventScrInstUnit *arg0) {
    arg0->f2D4 = 0;
}

void *SlgEventScrInstUnitSet_GetCmdTable(void) {

    return &SlgEventScrUnitCmdTable;
}

void *SlgEventScrInstUnitSet_dtor(SlgEventScrInstUnitSet *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        SlgMsgNode_dtor(&arg0->f4, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

/* ---- text_80183204.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */

extern void ScrInst_Slot10();
extern void ScrInst_LogCall();
extern void ScrInst_LogResult();
extern void SlgMsgNode_OnMessage();

#ifdef TARGET_PC
extern void SlgEventScrInstUnitSet_dtor_thunk(s32, s32 arg1);
#else
extern void SlgEventScrInstUnitSet_dtor_thunk(s32);
#endif
#ifdef TARGET_PC
extern void SlgEventScrInstUnit_dtor_thunk(s32, s32 arg1);
#else
extern void SlgEventScrInstUnit_dtor_thunk(s32);
#endif
extern void SlgMsgNode_BroadcastMessage();
/* SlgEventScrInstUnit_SInit is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((u8 *)SlgEventScrUnitCmdTable)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x80404938, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
#pragma readonly_strings on
void *SlgEventScrUnitCmdTable[0xFC] = { (void *)SWV_U16PAIR(0x41000000), (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetActiveNo", (void *)0x00000000, (void *)SWV_U16PAIR(0x41010000), (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetActiveCharId", (void *)0x00000000, (void *)SWV_U16PAIR(0x41020000), (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetCharIdByUnitNo", (void *)0x00000000, (void *)SWV_U16PAIR(0x41030000), (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitCheckTouchUnit", (void *)0x00000000, (void *)SWV_U16PAIR(0x41040000), (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitCheckTouchChar", (void *)0x00000000, (void *)SWV_U16PAIR(0x41050000), (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetTurnNum", (void *)0x00000000, (void *)SWV_U16PAIR(0x41060000), (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetLife", (void *)0x00000000, (void *)SWV_U16PAIR(0x41070000), (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetLifeRate", (void *)0x00000000, (void *)SWV_U16PAIR(0x41080000), (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetSoul", (void *)0x00000000, (void *)SWV_U16PAIR(0x41090000), (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetSoulRate", (void *)0x00000000, (void *)SWV_U16PAIR(0x410A0000), (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetExistEnemyNum", (void *)0x00000000, (void *)SWV_U16PAIR(0x410B0000), (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetCharType", (void *)0x00000000, (void *)SWV_U16PAIR(0x410C0000), (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetBodyType", (void *)0x00000000, (void *)SWV_U16PAIR(0x410D0000), (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetDestroyNum", (void *)0x00000000, (void *)SWV_U16PAIR(0x410E0000), (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitSetHeroineChar", (void *)0x00000000, (void *)SWV_U16PAIR(0x410F0000), (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetUnitNoByCharId", (void *)0x00000000, (void *)SWV_U16PAIR(0x41100000), (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetAtkSeries", (void *)0x00000000, (void *)SWV_U16PAIR(0x41110000), (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitIsLifeLittle", (void *)0x00000000, (void *)SWV_U16PAIR(0x41120000), (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetFieldNo", (void *)0x00000000, (void *)SWV_U16PAIR(0x41130000), (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetDamageAttacker", (void *)0x00000000, (void *)SWV_U16PAIR(0x41140000), (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitSendExternalParam", (void *)0x00000000, (void *)SWV_U16PAIR(0x41150000), (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetExistCharNum", (void *)0x00000000, (void *)SWV_U16PAIR(0x41160000), (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetLastAtkType", (void *)0x00000000, (void *)SWV_U16PAIR(0x41170000), (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitCheckIntersectPrimCol", (void *)0x00000000, (void *)SWV_U16PAIR(0x41180000), (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetCharNumIntersectPrimCol", (void *)0x00000000, (void *)SWV_U16PAIR(0x41190000), (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetCoopLevel", (void *)0x00000000, (void *)SWV_U16PAIR(0x411A0000), (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitIsStatusAbnormal", (void *)0x00000000, (void *)SWV_U16PAIR(0x411B0800), (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitActiveEndTurn", (void *)0x00000000, (void *)SWV_U16PAIR(0x411C0000), (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitChangeNextTurn", (void *)0x00000000, (void *)SWV_U16PAIR(0x411D0000), (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetLifeMax", (void *)0x00000000, (void *)SWV_U16PAIR(0x411E0000), (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetSoulMax", (void *)0x00000000, (void *)SWV_U16PAIR(0x411F0000), (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitAddLife", (void *)0x00000000, (void *)SWV_U16PAIR(0x41200000), (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitAddSoul", (void *)0x00000000, (void *)SWV_U16PAIR(0x41210000), (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitDamageInstantDeath", (void *)0x00000000, (void *)SWV_U16PAIR(0x41220000), (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetDamageAttackerCharId", (void *)0x00000000, (void *)SWV_U16PAIR(0x7FFF0000), (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *SlgEventScrInstUnit_vtbl[0xC] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())SlgEventScrInstUnit_dtor), (void *)SlgEventScrInstUnit_Init, (void *)ScrInst_Slot10, (void *)ScrInst_LogCall, (void *)ScrInst_LogResult, (void *)0x00000000, (void *)0x00000000, (void *)SlgEventScrInstUnit_dtor_thunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage };
void *SlgEventScrInstUnitSet_vtbl[0xA] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())SlgEventScrInstUnitSet_dtor), (void *)((void (*)())SlgEventScrInstUnitSet_GetCmdTable), (void *)((void (*)())SlgEventScrInstUnitSet_Create), (void *)0x00000000, (void *)0x00000000, (void *)SlgEventScrInstUnitSet_dtor_thunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage };
static PtmfConst lbl_80404938_ptmf448 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitGetActiveNo };
static PtmfConst lbl_80404938_ptmf454 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitGetActiveCharId };
static PtmfConst lbl_80404938_ptmf460 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitGetCharIdByUnitNo };
static PtmfConst lbl_80404938_ptmf46C = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitCheckTouchUnit };
static PtmfConst lbl_80404938_ptmf478 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitCheckTouchChar };
static PtmfConst lbl_80404938_ptmf484 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitGetTurnNum };
static PtmfConst lbl_80404938_ptmf490 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitGetLife };
static PtmfConst lbl_80404938_ptmf49C = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitGetLifeRate };
static PtmfConst lbl_80404938_ptmf4A8 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitGetSoul };
static PtmfConst lbl_80404938_ptmf4B4 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitGetSoulRate };
static PtmfConst lbl_80404938_ptmf4C0 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitGetExistEnemyNum };
static PtmfConst lbl_80404938_ptmf4CC = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitGetCharType };
static PtmfConst lbl_80404938_ptmf4D8 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitGetBodyType };
static PtmfConst lbl_80404938_ptmf4E4 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitGetDestroyNum };
static PtmfConst lbl_80404938_ptmf4F0 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitSetHeroineChar };
static PtmfConst lbl_80404938_ptmf4FC = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitGetUnitNoByCharId };
static PtmfConst lbl_80404938_ptmf508 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitGetAtkSeries };
static PtmfConst lbl_80404938_ptmf514 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitIsLifeLittle };
static PtmfConst lbl_80404938_ptmf520 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitGetFieldNo };
static PtmfConst lbl_80404938_ptmf52C = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitGetDamageAttacker };
static PtmfConst lbl_80404938_ptmf538 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitSendExternalParam };
static PtmfConst lbl_80404938_ptmf544 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitGetExistCharNum };
static PtmfConst lbl_80404938_ptmf550 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitGetLastAtkType };
static PtmfConst lbl_80404938_ptmf55C = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitCheckIntersectPrimCol };
static PtmfConst lbl_80404938_ptmf568 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitGetCharNumIntersectPrimCol };
static PtmfConst lbl_80404938_ptmf574 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitGetCoopLevel };
static PtmfConst lbl_80404938_ptmf580 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitIsStatusAbnormal };
static PtmfConst lbl_80404938_ptmf58C = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitActiveEndTurn };
static PtmfConst lbl_80404938_ptmf598 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitChangeNextTurn };
static PtmfConst lbl_80404938_ptmf5A4 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitGetLifeMax };
static PtmfConst lbl_80404938_ptmf5B0 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitGetSoulMax };
static PtmfConst lbl_80404938_ptmf5BC = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitAddLife };
static PtmfConst lbl_80404938_ptmf5C8 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitAddSoul };
static PtmfConst lbl_80404938_ptmf5D4 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitDamageInstantDeath };
static PtmfConst lbl_80404938_ptmf5E0 = { 0x00000000, 0xFFFFFFFF, (u32)SlgEventScrInstUnit_slgUnitGetDamageAttackerCharId };

void SlgEventScrInstUnit_SInit(void) {
    *(Pmf *)(&SlgEventScrUnitCmdTable[2]) = *(Pmf *)&lbl_80404938_ptmf448;
    *(Pmf *)(&SlgEventScrUnitCmdTable[9]) = *(Pmf *)&lbl_80404938_ptmf454;
    *(Pmf *)(&SlgEventScrUnitCmdTable[16]) = *(Pmf *)&lbl_80404938_ptmf460;
    *(Pmf *)(&SlgEventScrUnitCmdTable[23]) = *(Pmf *)&lbl_80404938_ptmf46C;
    *(Pmf *)(&SlgEventScrUnitCmdTable[30]) = *(Pmf *)&lbl_80404938_ptmf478;
    *(Pmf *)(&SlgEventScrUnitCmdTable[37]) = *(Pmf *)&lbl_80404938_ptmf484;
    *(Pmf *)(&SlgEventScrUnitCmdTable[44]) = *(Pmf *)&lbl_80404938_ptmf490;
    *(Pmf *)(&SlgEventScrUnitCmdTable[51]) = *(Pmf *)&lbl_80404938_ptmf49C;
    *(Pmf *)(&SlgEventScrUnitCmdTable[58]) = *(Pmf *)&lbl_80404938_ptmf4A8;
    *(Pmf *)(&SlgEventScrUnitCmdTable[65]) = *(Pmf *)&lbl_80404938_ptmf4B4;
    *(Pmf *)(&SlgEventScrUnitCmdTable[72]) = *(Pmf *)&lbl_80404938_ptmf4C0;
    *(Pmf *)(&SlgEventScrUnitCmdTable[79]) = *(Pmf *)&lbl_80404938_ptmf4CC;
    *(Pmf *)(&SlgEventScrUnitCmdTable[86]) = *(Pmf *)&lbl_80404938_ptmf4D8;
    *(Pmf *)(&SlgEventScrUnitCmdTable[93]) = *(Pmf *)&lbl_80404938_ptmf4E4;
    *(Pmf *)(&SlgEventScrUnitCmdTable[100]) = *(Pmf *)&lbl_80404938_ptmf4F0;
    *(Pmf *)(&SlgEventScrUnitCmdTable[107]) = *(Pmf *)&lbl_80404938_ptmf4FC;
    *(Pmf *)(&SlgEventScrUnitCmdTable[114]) = *(Pmf *)&lbl_80404938_ptmf508;
    *(Pmf *)(&SlgEventScrUnitCmdTable[121]) = *(Pmf *)&lbl_80404938_ptmf514;
    *(Pmf *)(&SlgEventScrUnitCmdTable[128]) = *(Pmf *)&lbl_80404938_ptmf520;
    *(Pmf *)(&SlgEventScrUnitCmdTable[135]) = *(Pmf *)&lbl_80404938_ptmf52C;
    *(Pmf *)(&SlgEventScrUnitCmdTable[142]) = *(Pmf *)&lbl_80404938_ptmf538;
    *(Pmf *)(&SlgEventScrUnitCmdTable[149]) = *(Pmf *)&lbl_80404938_ptmf544;
    *(Pmf *)(&SlgEventScrUnitCmdTable[156]) = *(Pmf *)&lbl_80404938_ptmf550;
    *(Pmf *)(&SlgEventScrUnitCmdTable[163]) = *(Pmf *)&lbl_80404938_ptmf55C;
    *(Pmf *)(&SlgEventScrUnitCmdTable[170]) = *(Pmf *)&lbl_80404938_ptmf568;
    *(Pmf *)(&SlgEventScrUnitCmdTable[177]) = *(Pmf *)&lbl_80404938_ptmf574;
    *(Pmf *)(&SlgEventScrUnitCmdTable[184]) = *(Pmf *)&lbl_80404938_ptmf580;
    *(Pmf *)(&SlgEventScrUnitCmdTable[191]) = *(Pmf *)&lbl_80404938_ptmf58C;
    *(Pmf *)(&SlgEventScrUnitCmdTable[198]) = *(Pmf *)&lbl_80404938_ptmf598;
    *(Pmf *)(&SlgEventScrUnitCmdTable[205]) = *(Pmf *)&lbl_80404938_ptmf5A4;
    *(Pmf *)(&SlgEventScrUnitCmdTable[212]) = *(Pmf *)&lbl_80404938_ptmf5B0;
    *(Pmf *)(&SlgEventScrUnitCmdTable[219]) = *(Pmf *)&lbl_80404938_ptmf5BC;
    *(Pmf *)(&SlgEventScrUnitCmdTable[226]) = *(Pmf *)&lbl_80404938_ptmf5C8;
    *(Pmf *)(&SlgEventScrUnitCmdTable[233]) = *(Pmf *)&lbl_80404938_ptmf5D4;
    *(Pmf *)(&SlgEventScrUnitCmdTable[240]) = *(Pmf *)&lbl_80404938_ptmf5E0;
}
/* ---- moved from auto/text_801836DC.c (functions 0x801836DC-0x801836EC: same original file) ---- */
#ifdef TARGET_PC
void SlgEventScrInstUnitSet_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgEventScrInstUnitSet_dtor_thunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgEventScrInstUnitSet_dtor)(arg0 - 4, arg1);
#else
    ((M2C_UNK (*)(s32))SlgEventScrInstUnitSet_dtor)(arg0 - 4);
#endif
}

#ifdef TARGET_PC
void SlgEventScrInstUnit_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgEventScrInstUnit_dtor_thunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgEventScrInstUnit_dtor)(arg0 - 0x2C0, arg1);
#else
    ((M2C_UNK (*)(s32))SlgEventScrInstUnit_dtor)(arg0 - 0x2C0);
#endif
}
/* ---- end of moved functions (pragma state balanced) ---- */

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3140)(void) = (void (*)(void))SlgEventScrInstUnit_SInit;

} /* extern "C" */
