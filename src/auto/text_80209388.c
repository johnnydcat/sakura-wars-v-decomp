/* Functions from 0x80209388 to 0x8021213C, found by decomp-toolkit. */
#include "common.h"
#include "cls/Variant.h"
#include "cls/MrsUnit.h"
#include "cls/AdvCameraCollision.h"
#include "cls/SysAfterEnding.h"
#include "cls/Obj8040A4D0.h"
#include "cls/S802063A0.h"
/* structs of this unit (struct conversion, hgen) */
/* S_ReleaseObject09AF4_80209388: first parameter of ReleaseObject09AF4 */
#define S_ReleaseObject09AF4_80209388_MEMBERS \
    u8 p0[0x8]; \
    union { s32 f8; u16 f8_1; }; \
    u8 fC[0x4];
typedef struct S_ReleaseObject09AF4_80209388 { S_ReleaseObject09AF4_80209388_MEMBERS } S_ReleaseObject09AF4_80209388;
/* S_VariantStr80209388_80209388: first parameter of VariantStr80209388 */
typedef struct S_VariantStr80209388_80209388 {
    u8 p0[0x10];
    s32 f10;
    union { s32 f14; f32 f14_1; };
    union { void *f18; VariantObj *f18_o; };
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    struct S_ReleaseObject09AF4_80209388 *f2C;
    u8 p30[0x8];
    s32 f38;
    union { s32 f3C; f32 f3C_1; };
    struct S_ReleaseObject09AF4_80209388 *f40;
    u8 p44[0x8];
    s32 f4C;
    u8 p50[0x244];
    struct S80209AF4_f294 *f294;
    u8 p298[0x4]; Variant f29C; u8 p2B0[0x8];
    s32 f2B8;
    u16 f2BC;
    u8 p2BE[0x2];
    s32 f2C0;
} S_VariantStr80209388_80209388;
/* S_VariantStr80209388_80209388: first parameter of AdvScrInst_Print */
/* S80209AF4: first parameter of AdvScrInst_Face */
#define S80209AF4_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    Variant f14; /* the face parameters (AdvScrInst_Face posts them with command 0x10021002) */ \
    Variant f28; \
    Variant f3C; \
    Variant f50; \
    Variant f64; \
    u8 p78[0x21C]; \
    struct S80209AF4_f294 *f294; \
    u8 p298[0x4]; \
    Variant f29C; \
    u8 p2B0[0xC]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct S80209AF4 { S80209AF4_MEMBERS } S80209AF4;
/* S80209FC4: first parameter of AdvScrInst_FaceOff, AdvScrInst_Click, AdvScrInst_EndClick, AdvScrInst_CameraEnd, AdvScrInst_CameraDisplay, AdvScrInst_CameraTutorialDisablePad, AdvScrInst_FuroSubaruBegin, AdvScrInst_FuroSubaruDestroy, AdvScrInst_FuroSubaruEnd, AdvScrInst_Extra */
typedef struct S80209FC4 {
    u8 p0[0x14];
    Variant f14; u8 f28[0x274]; Variant f29C; u8 p2B0[0xC];
    u16 f2BC;
    u8 p2BE[0x2];
    s32 f2C0;
} S80209FC4;
/* S8020B724: first parameter of AdvScrInst_Meswin */
typedef struct S8020B724 {
    u8 p0[0x10];
    s32 f10;
    union { s32 f14; f32 f14_1; };
    struct S_ReleaseObject09AF4_80209388 *f18;
    u8 p1C[0x8];
    s32 f24;
    union { s32 f28; f32 f28_1; };
    struct S_ReleaseObject09AF4_80209388 *f2C;
    u8 p30[0x8];
    s32 f38;
    union { s32 f3C; f32 f3C_1; };
    struct S_ReleaseObject09AF4_80209388 *f40;
    u8 p44[0x8];
    s32 f4C;
    union { s32 f50; f32 f50_1; };
    void *f54;
    u8 p58[0x8];
    s32 f60;
    union { s32 f64; f32 f64_1; };
    u8 p68[0xC];
    s32 f74;
    union { s32 f78; f32 f78_1; };
    u8 p7C[0xC];
    s32 f88;
    union { s32 f8C; f32 f8C_1; };
    u8 p90[0xC];
    s32 f9C;
    union { s32 fA0; f32 fA0_1; };
    u8 pA4[0xC];
    s32 fB0;
    u8 pB4[0x1E0];
    struct S8020BDC8_f294 *f294;
    u8 p298[0x4]; Variant f29C; u8 p2B0[0xC];
    u16 f2BC;
    u8 p2BE[0x2];
    s32 f2C0;
} S8020B724;
/* S8020B724: first parameter of AdvScrInst_LipChara, AdvScrInst_EndDl, AdvScrInst_GetClickPos, AdvScrInst_GetClickCount, AdvScrInst_Se, AdvScrInst_SeOff, AdvScrInst_SeLoadBank, AdvScrInst_AdxBgm */
/* S8020A370: first parameter of AdvScrInst_Voice */
typedef struct S8020A370 {
    u8 p0[0x10];
    s32 f10;
    Variant f14;
    Variant f28;
    Variant f3C;
    u8 p50[0x244];
    struct S80209AF4_f294 *f294;
    u8 p298[0x4]; Variant f29C; u8 p2B0[0xC];
    u16 f2BC;
    u8 p2BE[0x2];
    s32 f2C0;
} S8020A370;
/* S8020B724: first parameter of AdvScrInst_ExecLips */
/* S8020AC54: first parameter of AdvScrInst_ALips */
typedef struct S8020AC54 {
    u8 p0[0x18];
    struct S_ReleaseObject09AF4_80209388 *f18;
    u8 p1C[0x8];
    s32 f24;
    union { s32 f28; f32 f28_1; };
    u8 p2C[0xC];
    s32 f38;
    Variant f3C; Variant f50; Variant f64; u8 f78[0x21C];
    struct S8020BDC8_f294 *f294;
    u8 p298[0x4]; Variant f29C; u8 p2B0[0xC];
    u16 f2BC;
    u8 p2BE[0x2];
    s32 f2C0;
} S8020AC54;
/* S8020B080: first parameter of AdvScrInst_ALips2 */
typedef struct S8020B080 {
    u8 p0[0x18];
    struct S_ReleaseObject09AF4_80209388 *f18;
    u8 p1C[0x8];
    s32 f24;
    u8 p28[0x4];
    struct S_ReleaseObject09AF4_80209388 *f2C;
    u8 p30[0x8];
    s32 f38;
    u8 p3C[0x4];
    struct S_ReleaseObject09AF4_80209388 *f40;
    u8 p44[0x8];
    s32 f4C;
    u8 p50[0x4];
    struct S_ReleaseObject09AF4_80209388 *f54;
    u8 p58[0x8];
    s32 f60;
    u8 p64[0x4];
    struct S_ReleaseObject09AF4_80209388 *f68;
    u8 p6C[0x8];
    s32 f74;
    union { s32 f78; f32 f78_1; };
    u8 p7C[0xC];
    s32 f88;
    Variant f8C; Variant fA0; Variant fB4; u8 fC8[0x1CC];
    struct S8020BDC8_f294 *f294;
    u8 p298[0x4]; Variant f29C; u8 p2B0[0xC];
    u16 f2BC;
    u8 p2BE[0x2];
    s32 f2C0;
} S8020B080;
/* S8020B54C: first parameter of AdvScrInst_ALipsParam */
typedef struct S8020B54C {
    u8 p0[0x10];
    s32 f10;
    union { s32 f14; f32 f14_1; };
    u8 p18[0xC];
    s32 f24;
    union { s32 f28; f32 f28_1; };
    u8 p2C[0xC];
    s32 f38;
    u8 f3C[0x260]; Variant f29C; u8 p2B0[0xC];
    u16 f2BC;
} S8020B54C;
/* S8020B724: first parameter of AdvScrInst_ALipsScroll */
/* S_VariantStr80209388_80209388: first parameter of AdvScrInst_Select */
/* S8020B724: first parameter of AdvScrInst_StickLips */
/* S8020B724: first parameter of AdvScrInst_StartDl */
/* S8020C704: first parameter of AdvScrInst_CheckDl */
typedef struct S8020C704 {
    u8 p0[0x14];
    union { s32 f14; f32 f14_1; };
    u8 p18[0xC];
    s32 f24;
    u8 p28[0x26C];
    struct S8020C704_f294 *f294;
    u8 p298[0x4]; Variant f29C; u8 p2B0[0xC];
    u16 f2BC;
} S8020C704;
/* S8020C8CC: first parameter of AdvScrInst_LipsFace */
typedef struct S8020C8CC {
    u8 p0[0x10];
    s32 f10;
    Variant f14; Variant f28; Variant f3C; Variant f50;
    s32 f64;
    struct S_ReleaseObject09AF4_80209388 *f68;
    u8 p6C[0x8];
    s32 f74;
    s32 f78;
    struct S_ReleaseObject09AF4_80209388 *f7C;
    u8 p80[0x8];
    s32 f88;
    u8 p8C[0x210]; Variant f29C; u8 p2B0[0xC];
    u16 f2BC;
    u8 p2BE[0x2];
    s32 f2C0;
} S8020C8CC;
/* S8020CB90: first parameter of AdvScrInst_ClrClick */
#define S8020CB90_MEMBERS \
    u8 p0[0x14]; \
    Variant f14; \
    Variant f28; \
    u8 p3C[0x260]; \
    Variant f29C; \
    u8 p2B0[0xC]; \
    u16 f2BC;
typedef struct S8020CB90 { S8020CB90_MEMBERS } S8020CB90;
/* S8020B724: first parameter of AdvScrInst_SetClick, AdvScrInst_SetClickPos, AdvScrInst_SetClickCount, AdvScrInst_CameraGetRate, AdvScrInst_CameraReleasePhoto */
/* S8020B724: first parameter of AdvScrInst_SetClickSize */
/* S8020D5B0: first parameter of AdvScrInst_CameraBegin */
typedef struct S8020D5B0 {
    u8 p0[0x10];
    s32 f10;
    Variant f14;
    Variant f28;
    union { s32 f3C; f32 f3C_1; };
    u8 p40[0xC];
    s32 f4C;
    union { s32 f50; f32 f50_1; };
    u8 p54[0xC];
    s32 f60;
    union { s32 f64; f32 f64_1; };
    u8 p68[0xC];
    s32 f74;
    union { s32 f78; f32 f78_1; };
    u8 p7C[0xC];
    s32 f88;
    u8 p8C[0x208];
    struct S8020BDC8_f294 *f294;
    u8 p298[0x4]; Variant f29C; u8 p2B0[0xC];
    u16 f2BC;
    u8 p2BE[0x2];
    s32 f2C0;
} S8020D5B0;
/* S8020B724: first parameter of AdvScrInst_CameraPlane */
/* S8020E2E4: first parameter of AdvScrInst_Camera */
typedef struct S8020E2E4 {
    u8 p0[0x10];
    s32 f10;
    Variant f14;
    union { f32 f28; s32 f28_1; };
    struct S_ReleaseObject09AF4_80209388 *f2C;
    u8 p30[0x8];
    s32 f38;
    s32 f3C;
    struct S_ReleaseObject09AF4_80209388 *f40;
    u8 p44[0x8];
    s32 f4C;
    u8 p50[0x4];
    struct S_ReleaseObject09AF4_80209388 *f54;
    s32 f58;
    s32 f5C;
    s32 f60;
    u8 p64[0x230];
    struct S8020E2E4_f294 *f294;
    u8 p298[0x4]; Variant f29C; u8 p2B0[0xC];
    u16 f2BC;
    u8 p2BE[0x2];
    s32 f2C0;
} S8020E2E4;
/* S8020B724: first parameter of AdvScrInst_CameraSetRange, AdvScrInst_CameraSetMoveSpeed */
/* S8020B724: first parameter of AdvScrInst_CameraFilmToAlbum */
/* S8020F200: first parameter of AdvScrInst_CameraAlbumToFilm */
typedef struct S8020F200 {
    u8 p0[0x10];
    s32 f10;
    Variant f14; Variant f28;
    s32 f3C;
    struct S_ReleaseObject09AF4_80209388 *f40;
    u8 p44[0x8];
    s32 f4C;
    u8 p50[0x24C]; Variant f29C; u8 p2B0[0xC];
    u16 f2BC;
    u8 p2BE[0x2];
    s32 f2C0;
} S8020F200;
/* S8020F3CC: first parameter of AdvScrInst_CameraInsertFront */
typedef struct S8020F3CC {
    u8 p0[0x14];
    Variant f14; Variant f28; Variant f3C; u8 f50[0x24C]; Variant f29C; u8 p2B0[0xC];
    u16 f2BC;
} S8020F3CC;
/* S_VariantStr80209388_80209388: first parameter of AdvScrInst_SeWait */
/* S8020FCAC: first parameter of AdvScrInst_Movie */
typedef struct S8020FCAC {
    u8 p0[0x10];
    s32 f10;
    Variant args[8]; u8 pB4[0x1E0];
    struct S8020BDC8_f294 *f294;
    u8 p298[0x4]; Variant f29C; u8 p2B0[0xC];
    u16 f2BC;
    u8 p2BE[0x2];
    s32 f2C0;
} S8020FCAC;
/* VarObj802105AC: first parameter of AdvScrInst_Trust */
/* S8020B724: first parameter of AdvScrInst_Cooperation */
/* S_VariantStr80209388_80209388: first parameter of AdvScrInst_TagMessage */
/* S8020B724: first parameter of AdvScrInst_LogMessage */
/* S802112E8: first parameter of AdvScrInst_SetupExtra */
typedef struct S802112E8 {
    u8 p0[0x10];
    s32 f10;
    Variant f14; u8 f28[0x274]; Variant f29C; u8 p2B0[0xC];
    u16 f2BC;
} S802112E8;
/* AdvScrInst: vtable AdvScrInst_vtbl (auto/text_80209388.c); ctor/dtor AdvScrInst_dtor */
typedef struct AdvScrInst {
    void *f0;
    u8 p4[0x10];
    u8 f14[0x288];
    Variant f29C;
    struct S_ReleaseObject09AF4_80209388 *f2B0;
    u8 p2B4[0x8];
    u16 f2BC;
    u8 p2BE[0x2];
    s32 f2C0;
    u8 p2C4[0x18];
    struct SysAfterEnding * f2DC;
} AdvScrInst;
typedef S_ReleaseObject09AF4_80209388 S80209388_obj;
/* S80209388_p: pointer type inferred from use (tinf): AdvScrInst_Print:p */
typedef struct S80209388_p {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x78];
    s32 f80;
    u8 p84[0x2C];
    struct T_80209388_32 *fB0;
    u8 pB4[0x8];
    struct S_ReleaseObject09AF4_80209388 *fBC;
} S80209388_p;
/* S80209AF4_f294: pointer type inferred from use (tinf): pointee of S80209AF4.f294 */
#define S80209AF4_f294_MEMBERS \
    u8 p0[0x650]; \
    struct S80209AF4_state *f650;
typedef struct S80209AF4_f294 { S80209AF4_f294_MEMBERS } S80209AF4_f294;
/* S80209AF4_manager: pointer type inferred from use (tinf): AdvScrInst_Face:manager */
#define S80209AF4_manager_MEMBERS \
    u8 p0[0xB0]; \
    struct S80209AF4_manager_fB0 *fB0;
typedef struct S80209AF4_manager { S80209AF4_manager_MEMBERS } S80209AF4_manager;
/* S80209AF4_manager_fB0: pointer type inferred from use (tinf): pointee of S80209AF4_manager.fB0 */
#define S80209AF4_manager_fB0_MEMBERS \
    u8 p0[0x8]; \
    u16 f8; \
    u16 fA; \
    u16 fC; \
    u16 fE;
typedef struct S80209AF4_manager_fB0 { S80209AF4_manager_fB0_MEMBERS } S80209AF4_manager_fB0;
/* S80209AF4_p: pointer type inferred from use (tinf): AdvScrInst_Face:p */
#define S80209AF4_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x90]; \
    struct T_80209388_34 * f98;
typedef struct S80209AF4_p { S80209AF4_p_MEMBERS } S80209AF4_p;
/* S80209AF4_state: first parameter of pointer type inferred from use (tinf): AdvScrInst_Face:state, pointer type inferred from use (tinf): AdvScrInst_Voice:p, pointer type inferred from use (tinf): pointee of S80209AF4_f294.f650 */
#define S80209AF4_state_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0x4]; \
    s32 f1C;
typedef struct S80209AF4_state { S80209AF4_state_MEMBERS } S80209AF4_state;
/* S8020BDC8_f294: pointer type inferred from use (tinf): pointee of S8020B724.f294 */
#define S8020BDC8_f294_MEMBERS \
    u8 p0[0x650]; \
    struct S8020BDC8_f294_f650 *f650;
typedef struct S8020BDC8_f294 { S8020BDC8_f294_MEMBERS } S8020BDC8_f294;
/* S8020BDC8_f294_f650: pointer type inferred from use (tinf): pointee of S8020BDC8_f294.f650 */
#define S8020BDC8_f294_f650_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
typedef struct S8020BDC8_f294_f650 { S8020BDC8_f294_f650_MEMBERS } S8020BDC8_f294_f650;
/* S8020D5B0_p: pointer type inferred from use (tinf): AdvScrInst_CameraBegin:p */
#define S8020D5B0_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S8020D5B0_p { S8020D5B0_p_MEMBERS } S8020D5B0_p;
/* S8020E2E4_f294: pointer type inferred from use (tinf): pointee of S8020E2E4.f294 */
typedef struct S8020E2E4_f294 {
    u8 p0[0x14];
    s32 f14;
    u8 p18[0x638];
    struct S8020E2E4_f294_f650 *f650;
} S8020E2E4_f294;
/* S8020B724: pointer type inferred from use (tinf): AdvScrInst_Movie:e */
/* S8021163C_temp_r3: pointer type inferred from use (tinf): AdvScrInstSet_Create:temp_r3 */
typedef struct S8021163C_temp_r3 {
    void *f0;
    u8 p4[0x10];
    u8 f14[0x288];
    s32 f29C;
    s32 f2A0;
    u8 p2A4[0x8];
    s32 f2AC;
    s32 f2B0;
} S8021163C_temp_r3;
/* pointee structs (pointer analysis, s58) */
typedef struct S8020C704_f294 S8020C704_f294;
typedef struct S8020E2E4_f294_f650 S8020E2E4_f294_f650;
typedef struct T_80209388_32 T_80209388_32;
typedef struct T_80209388_32_f38 T_80209388_32_f38;
typedef struct T_80209388_34 T_80209388_34;
#define S8020C704_f294_MEMBERS \
    u8 p0[0x628]; \
    s32 f628; \
    u8 p62C[0x4]; \
    u8 f630[0x20]; /* embedded object (ScrFuncRef_GetLabel) */
struct S8020C704_f294 { S8020C704_f294_MEMBERS };
#define S8020E2E4_f294_f650_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
struct S8020E2E4_f294_f650 { S8020E2E4_f294_f650_MEMBERS };
#define T_80209388_32_MEMBERS \
    u8 p0[0x38]; \
    struct T_80209388_32_f38 *f38;
struct T_80209388_32 { T_80209388_32_MEMBERS };
#define T_80209388_32_f38_MEMBERS \
    u8 p0[0xB0]; \
    struct S_ReleaseObject09AF4_80209388 *fB0;
struct T_80209388_32_f38 { T_80209388_32_f38_MEMBERS };
#define T_80209388_34_MEMBERS \
    u8 p0[0x38]; \
    void *f38;
struct T_80209388_34 { T_80209388_34_MEMBERS };
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
/* AdvScrCmdTable: the script command table, one entry per command (id, argument count, handler set up by the
   static initializer, name) */
typedef struct CmdEntry8040A800 {
    u32 id;
    u32 argc;
    PtmfConst handler;
    void *name;
    u32 pad;
} CmdEntry8040A800;
extern CmdEntry8040A800 AdvScrCmdTable[66];
extern void *AdvScrInst_vtbl[0x7];

static inline s32 VariantInt(const Variant *v) {
 if(v->type==0) return v->value.i;
 if(v->type==1) return (s32)v->value.f;
                return 0;
   }

typedef struct VarObj802105AC {
    u8 p0[0x10];
    s32 count;
    Variant a;
    Variant b;
    Variant c;
    u8 p50[0x24C]; Variant f29C; u8 p2B0[0xC];
    u16 f2BC;
} VarObj802105AC;
static inline void ReleaseObject09AF4(S_ReleaseObject09AF4_80209388 *obj) {
M2C_UNK IzFree(void *,M2C_UNK);
if(obj) {s32 count=obj->f8-1; obj->f8=count;if(count==0)IzFree(obj,0);}
}
static inline void VariantClear09AF4(Variant *v) {
M2C_UNK IzFree(void *,M2C_UNK);
S_ReleaseObject09AF4_80209388 *obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) v->obj;
v->value.i=0;v->type=0;
if(obj && --obj->f8==0)IzFree(obj,0);
v->obj=0;
}

static inline void *NewString8020E2E4(void *dst, const char *name) {
 s32 IzStringRep_Create(void *, const char *, s32, M2C_UNK);
 s32 strlen(const char *);
 u32 flag;
 s32 len;
 void *ret;
 flag = name != 0;
 if (flag) flag = *(s8 *)name != 0;
 if (flag) {
  len = strlen(name);
  if (!name || len <= 0) ret = 0;
  else ret = (void *)IzStringRep_Create(dst, name, len, 0);
 } else ret = 0;
 return ret;
}

static inline const char *VariantStr80209388(S_VariantStr80209388_80209388 *self) {
 extern u32 lbl_8056ED60[2];
 extern void *gIzEmptyString;
 if (self->f24 != 2) return (const char *)lbl_8056ED60;
 if (self->f18 != NULL) return self->f18_o->fC;
 return (const char *)gIzEmptyString;
}

#pragma cplusplus on
#include "cpp/GnkTask.hpp"
typedef struct StrPool_803C962C { char s0[23]; char s17[10]; char s21[1]; char s22[26]; } StrPool_803C962C;
struct VInit {
#ifdef TARGET_PC
    void *swv_vt_VInit; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v0() { return SWV_VFN(swv_vt_VInit, 0x8, void (*)(void *))((void *)this); }
    void init() { return SWV_VFN(swv_vt_VInit, 0xC, void (*)(void *))((void *)this); }
    void uninit() { return SWV_VFN(swv_vt_VInit, 0x10, void (*)(void *))((void *)this); }
#else
    virtual void v0();
    virtual void init();
    virtual void uninit();
#endif
};
extern "C" void *GnkTask_New(s32);
extern "C" s32 ScrSystem_Get(void);
extern "C" void *SysAfterEnding_ctor(void *, s32);
extern "C" M2C_UNK ScrValue_Assign(s32, Variant *);
extern "C" M2C_UNK IzFree(void *, M2C_UNK);

#pragma cplusplus off
void AdvScrInst_Print(S_VariantStr80209388_80209388 *arg0) {
    s32 MrsGetUnit(s32);
    M2C_UNK MrsUnit_PostCommand0(s32, s32);
    M2C_UNK MrsUnit_PostCommand6(s32, s32, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    s32 MrsMesHasFlagTag(S_ReleaseObject09AF4_80209388 **);
    M2C_UNK MrsMesExpandTextPlain(S_ReleaseObject09AF4_80209388 **, S_ReleaseObject09AF4_80209388 **, void *);
    M2C_UNK MrsMesExpandText(S_ReleaseObject09AF4_80209388 **, S_ReleaseObject09AF4_80209388 **, void *);
    s32 MrsMesLog_AddString(s32, const char *);
    M2C_UNK AdvLogWin_AddLog(s32, void *);
    s32 fn_80009854(void);
    s32 MrsMesHasBangTag(const char *);
    s32 IzStringRep_Create(void *, const char *, s32, M2C_UNK);
    s32 strlen(const char *);
    extern void *gIzEmptyString;
    typedef struct {
        union {
            u16 id;
            s32 raw;
        } u;
        s32 value;
        s32 a;
        s32 b;
    } Info;
    Variant w, v;
    Info info;
    S_ReleaseObject09AF4_80209388 *s30, *s2C, *s28, *s24, *s20;
    s32 f6, f5, f4, f3, f2, f1;
    S80209388_p *p; Obj8040A4D0 *q; s32 r; s32 t;
    s32 x, y, z;
    S80209388_obj *obj;
    s32 count;

    p = (S80209388_p *)(MrsGetUnit(0x1000));
    q = (Obj8040A4D0 *)MrsGetUnit(0x100B);
    r = MrsGetUnit(0x1003);
    t = MrsGetUnit(0x114);
    switch (arg0->f2C0) {
    case 0:
        if (arg0->f10 < 2) {
            obj = arg0->f2C;
            arg0->f28 = 0;
            arg0->f38 = 0;
            if (obj) {count = obj->f8 - 1; obj->f8 = count; if (!count) IzFree(obj, 0);}
            arg0->f2C = 0;
        }
        if (arg0->f10 < 3) {
            obj = arg0->f40;
            arg0->f3C = 0;
            arg0->f4C = 0;
            if (obj) {count = obj->f8 - 1; obj->f8 = count; if (!count) IzFree(obj, 0);}
            arg0->f40 = 0;
        }
        MrsUnit_PostCommand0((s32)q, 0x100B1000);
        arg0->f2C0++;
        /* fall through */
    case 1:
        if (q->f4 & 0x80000000) {
            break;
        }
        if (p->fB0 != NULL) {
            info.u.raw = 0;
            info.value = 0;
            info.a = 0;
            info.b = 0;
            obj = p->fB0->f38->fB0;
            info.u.id = obj != NULL ? obj->f8_1 : 0;
            info.value = VariantInt((Variant *)&arg0->f28);
            info.a = arg0->f1C;
            info.b = arg0->f20;
            s2C = PC_CAST(S_ReleaseObject09AF4_80209388 *) NewString8020E2E4(&s2C, VariantStr80209388(arg0));
            x = MrsMesHasFlagTag(&s2C);
            ReleaseObject09AF4(s2C);
            if (x != 0) {
                info.a = 0;
                s28 = PC_CAST(S_ReleaseObject09AF4_80209388 *) NewString8020E2E4(&s28, VariantStr80209388(arg0));
                MrsMesExpandTextPlain(&s24, &s28, arg0->f294);
                info.b = MrsMesLog_AddString(t, s24 != NULL ? (char *)s24->fC : (char *)gIzEmptyString);
                ReleaseObject09AF4(s24);
                ReleaseObject09AF4(s28);
            }
            AdvLogWin_AddLog(r, &info);
        }
        s20 = PC_CAST(S_ReleaseObject09AF4_80209388 *) NewString8020E2E4(&s20, VariantStr80209388(arg0));
        MrsMesExpandText(&s30, &s20, arg0->f294);
        ReleaseObject09AF4(s20);
        {
            const char *name = s30 != NULL ? (char *)s30->fC : (char *)gIzEmptyString;
            s32 len, ret;
            ReleaseObject09AF4(p->fBC);
            if (name != NULL && *name != 0) {
                len = strlen(name);
                if (name == NULL || len <= 0) ret = 0;
                else ret = IzStringRep_Create((void *)&p->fBC, name, len, 0);
                p->fBC = (S_ReleaseObject09AF4_80209388 *)(ret);
            } else {
                p->fBC = 0;
            }
        }
        x = arg0->f2B8;
        y = VariantInt((Variant *)&arg0->f28);
        if (fn_80009854() != 0) {
            y = 0;
        }
        if (arg0->f4C == 0) z = arg0->f3C;
        else if (arg0->f4C == 1) z = (s32)arg0->f3C_1;
        else z = 0;
        f1 = x;
        f2 = z;
        f3 = y;
        f4 = arg0->f294->f650->f14;
        f5 = arg0->f20;
        f6 = arg0->f1C;
        MrsUnit_PostCommand6((s32)p, 0x10001000, &f6, &f5, &f4, &f3, &f2, &f1);
        arg0->f294->f650->f1C++;
        if (MrsMesHasBangTag(s30 != NULL ? (char *)s30->fC : (char *)gIzEmptyString) == 0) {
            if (arg0->f4C == 0) z = arg0->f3C;
            else if (arg0->f4C == 1) z = (s32)arg0->f3C_1;
            else z = 0;
            if (z == 0) {
                w.obj = NULL;
                w.value.i = 0;
                w.type = 0;
                arg0->f2BC |= 0x80;
                ScrValue_Assign((s32)&arg0->f29C, &w);
                if (&w.obj != 0) {obj = PC_CAST(S80209388_obj *) w.obj; if (obj) {count = obj->f8 - 1; obj->f8 = count; if (!count) IzFree(obj, 0);}}
                ReleaseObject09AF4(s30);
                break;
            }
        }
        ReleaseObject09AF4(s30);
        arg0->f2C0++;
        break;
    case 2:
        if (!(p->f4 & 0x80000000)) {
            v.value.i = p->f80;
            v.obj = NULL;
            v.type = 0;
            arg0->f2BC |= 0x80;
            ScrValue_Assign((s32)&arg0->f29C, &v);
            if (&v.obj != 0) {obj = PC_CAST(S80209388_obj *) v.obj; if (obj) {count = obj->f8 - 1; obj->f8 = count; if (!count) IzFree(obj, 0);}}
        }
        break;
    }
}

/* AdvScrInst_Face_sys: the unit MrsGetUnit(0x1000) (only its f0..fF0 prefix is read here) */
typedef struct AdvScrInst_Face_sys {
    u8 p0[0xF0];
    s32 fF0;
} AdvScrInst_Face_sys;

void AdvScrInst_Face(S80209AF4 *arg0)
{
  s32 MrsGetUnit(s32);
  M2C_UNK MrsUnit_PostCommand6(s32, s32, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *);
  M2C_UNK MrsUnit_PostCommand1(s32, s32, s32 *);
  Variant v;
  Variant w;
  s32 a;
  s32 b;
  s32 c;
  s32 d;
  s32 e;
  s32 f;
  s32 g;
  s32 ta;
  s32 tb;
  s32 tc;
  s32 td;
  AdvScrInst_Face_sys *new_var2; /* (perm2) a second web for q: it then stays a named value coloured first */
  s32 te;
  S_ReleaseObject09AF4_80209388 *obj;
  void *table;
  S80209AF4_state *state;
  s32 count;
  s32 value;
  s32 q;
  Variant *new_var;
  S80209AF4_p *p = (S80209AF4_p *)MrsGetUnit(0x1002);
  S80209AF4_manager *manager;
  q = MrsGetUnit(0x1000);
  manager = PC_CAST(S80209AF4_manager *) ((p->f98))->f38;
  switch (arg0->f2C0)
  {
    case 0:
      if ((arg0->f10) < 4)
    {
      obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) arg0->f50.obj;
      arg0->f50.value.i = 0;
      arg0->f50.type = 0;
      if (obj)
      {
        count = (obj->f8) - 1;
        obj->f8 = count;
        if (!count)
        {
          IzFree(obj, 0);
        }
      }
      arg0->f50.obj = 0;
    }
      if ((arg0->f10) < 5)
    {
      obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) arg0->f64.obj;
      arg0->f64.value.i = 0;
      arg0->f64.type = 0;
      if (obj)
      {
        count = (obj->f8) - 1;
        obj->f8 = count;
        if (!count)
        {
          IzFree(obj, 0);
        }
      }
      arg0->f64.obj = 0;
    }
      value = VariantInt(&arg0->f14);
      if (value != ((manager->fB0) ? (manager->fB0->f8) : (0)))
    {
      goto send;
    }
      value = VariantInt(&arg0->f28);
      new_var2 = (AdvScrInst_Face_sys *) q;
      if (value != ((manager->fB0) ? (manager->fB0->fA) : (0)))
    {
      goto send;
    }
      value = VariantInt(&arg0->f3C);
      if (value != ((manager->fB0) ? (manager->fB0->fC) : (0)))
    {
      goto send;
    }
      value = VariantInt(&arg0->f50);
      new_var = &arg0->f28;
      if (value != ((manager->fB0) ? (manager->fB0->fE) : (0)))
    {
      goto send;
    }
      value = VariantInt(&arg0->f64);
      if (value != new_var2->fF0)
    {
      goto send;
    }
    {
      v.obj = 0;
      v.value.i = 0;
      v.type = 0;
      arg0->f2BC |= 0x80;
      ScrValue_Assign((s32)&arg0->f29C, &v);
      if ((&v.obj) != 0)
      {
        obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
        if (obj)
        {
          count = (obj->f8) - 1;
          obj->f8 = count;
          if (!count)
          {
            IzFree(obj, 0);
          }
        }
      }
      return;
    }
      send:
    ta = VariantInt(&arg0->f14);
      tb = VariantInt(&arg0->f28);
      tc = VariantInt(&arg0->f3C);
      td = VariantInt(&arg0->f50);
      te = VariantInt(&arg0->f64);
      f = te;
      e = td;
      d = tc;
      c = tb;
      b = ta;
      a = 0;
      MrsUnit_PostCommand6((s32)p, 0x10021002, &a, &b, &c, &d, &e, &f);
      (arg0->f2C0)++;
      break;

    case 1:
      if (!((p->f4) & 0x80000000))
    {
      state = arg0->f294->f650;
      if ((state->f1C) <= 0)
      {
        (state->f1C)++;
        g = arg0->f294->f650->f14;
        MrsUnit_PostCommand1((s32)p, 0x10021000, &g);
        w.obj = 0;
        w.value.i = 0;
        w.type = 0;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &w);
        if ((&w.obj) != 0)
        {
          obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) w.obj;
          if (obj)
          {
            count = (obj->f8) - 1;
            obj->f8 = (obj->f8) - 1;
            if (!count)
            {
              IzFree(obj, 0);
            }
          }
        }
      }
    }
      break;

  }

}
void AdvScrInst_FaceOff(S80209FC4 *arg0) {
    M2C_UNK MrsGetUnit(s32);
    M2C_UNK MrsUnit_PostCommand0(s32, s32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    Obj8040A4D0 *p;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;

    p = (Obj8040A4D0 *)MrsGetUnit(0x1002);
    switch (arg0->f2C0) {
    case 0:
        MrsUnit_PostCommand0((s32)p, 0x10021001);
        arg0->f2C0++;
        break;
    case 1:
        if (!(p->f4 & 0x80000000)) {
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            arg0->f2BC |= 0x80;
            ScrValue_Assign((s32)&arg0->f29C, &v);
            if (&v.obj != NULL) {
                obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
        }
        break;
    }
}

void AdvScrInst_Meswin(S8020B724 *arg0) {
s32 MrsGetUnit(s32);
M2C_UNK MrsUnit_PostCommand2(s32,s32,s32*,s32*);
#ifdef TARGET_PC
void ScrReadFlag(Variant *, s32, s32);
#else
Variant ScrReadFlag(s32,s32);
#endif

Variant a,t,b;
s32 n;
f32 f;
S8020D5B0_p *p; s32 x; s32 count;
f32 value;
S_ReleaseObject09AF4_80209388 *obj;
p=(S8020D5B0_p *)MrsGetUnit(0x1000);
switch(arg0->f2C0) {
case 0:
if(arg0->f24==0) x=arg0->f14;
else if(arg0->f24==1) x=(s32)arg0->f14_1;
else x=0;
if(x!=0) {a.obj=0;a.value.i=0;a.type=0; arg0->f2BC|=0x80;ScrValue_Assign((s32)&arg0->f29C,&a);if(&a.obj!=NULL) { obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) a.obj; if(obj) {count=obj->f8-1;obj->f8=count;if(count==0) IzFree(obj,0);}}return;}
#ifdef TARGET_PC
ScrReadFlag(&t, 2,1); /* PC: ScrReadFlag(out, ...) writes the result through r3 */
#else
t=ScrReadFlag(2,1);
#endif
if(arg0->f24==0) x=arg0->f14;
else if(arg0->f24==1) x=(s32)arg0->f14_1;
else x=0;
if(t.type==0) value=(f32)t.value.i;
else if(t.type==1) value=t.value.f;
else value=0.0f;
f=value;n=x;
MrsUnit_PostCommand2((s32)p,0x10001001,&n,(s32*)&f);
if(&t.obj!=NULL) { obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) t.obj; if(obj) {count=obj->f8-1;obj->f8=count;if(count==0) IzFree(obj,0);}}
arg0->f2C0++;
return;
case 1:
if(!(p->f4&0x80000000)) {b.obj=0;b.value.i=0;b.type=0; arg0->f2BC|=0x80;ScrValue_Assign((s32)&arg0->f29C,&b);if(&b.obj!=NULL) { obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) b.obj; if(obj) {count=obj->f8-1;obj->f8=count;if(count==0) IzFree(obj,0);}}}
break;
}
}

void AdvScrInst_LipChara(S8020B724 *arg0) {
    s32 MrsGetUnit(s32);
    M2C_UNK AdvMessage_SetLipChara(s32, s32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;
    s32 value;
    s32 param;

    param = MrsGetUnit(0x1000);
    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_1;
    } else {
        value = 0;
    }
    AdvMessage_SetLipChara(param, value);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AdvScrInst_Voice(S8020A370 *arg0) {
 s32 MrsGetUnit(s32);
 M2C_UNK MrsUnit_PostCommand2(s32,s32,s32*,s32*);
 M2C_UNK MrsUnit_PostCommand3(s32,s32,s32*,s32*,s32*);
 M2C_UNK AdvMessage_SetLipChara(s32,s32);
 M2C_UNK ScrValue_Assign(s32,Variant*);
 M2C_UNK IzFree(void*,M2C_UNK);
 extern u32 lbl_8056ED60[2];
 extern void *gIzEmptyString;
 Variant a,b;
 s32 x,y,z,w; void *name;
 S_ReleaseObject09AF4_80209388 *obj; S80209AF4_state *p; S_ReleaseObject09AF4_80209388 *o; void *str; s32 ref,t;
 S802063A0 *handle =(S802063A0 *)MrsGetUnit(0x1000);
 switch(arg0->f2C0){
 case 0:
 if(arg0->f10==1){
 t=VariantInt(&arg0->f14);
 p=arg0->f294->f650;
 y=p->f14;x=t;
 MrsUnit_PostCommand2((s32)handle,0x10001003,&x,&y);
 p=arg0->f294->f650;
 p->f1C++;
 a.obj=NULL;a.value.i=0;a.type=0;
 arg0->f2BC|=0x80;
 ScrValue_Assign((s32)&arg0->f29C,&a);
 if(&a.obj!=NULL){obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) a.obj;if(obj!=NULL){ref=obj->f8-1;obj->f8=ref;if(ref==0)IzFree(obj,0);}}
 break;
 }
 if(arg0->f10>=3)AdvMessage_SetLipChara((s32)handle,VariantInt(&arg0->f3C));
 t=VariantInt(&arg0->f14);
 if(arg0->f28.type!=2)str=lbl_8056ED60;
 else {o=PC_CAST(S_ReleaseObject09AF4_80209388 *) arg0->f28.obj;if(o)str=o->fC;else str=gIzEmptyString;}
 name=str;w=0;z=t;
 MrsUnit_PostCommand3((s32)handle,0x10001003,&z,&w,(s32*)&name);
 arg0->f2C0++;
 case 1:
 if(!(handle->f4&0x80000000)){
 b.obj=NULL;b.value.i=0;b.type=0;
 arg0->f2BC|=0x80;
 ScrValue_Assign((s32)&arg0->f29C,&b);
 if(&b.obj!=NULL){obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) b.obj;if(obj!=NULL){ref=obj->f8-1;obj->f8=ref;if(ref==0)IzFree(obj,0);}}
 }break;
 }
}

void AdvScrInst_Lips(s32 arg0) {
#ifdef TARGET_PC
    void AdvScrInst_ExecLips(S8020B724 *, s32);
#else
    void AdvScrInst_ExecLips(s32, s32);
#endif

#ifdef TARGET_PC
    AdvScrInst_ExecLips((S8020B724 *)arg0, 0);
#else
    AdvScrInst_ExecLips(arg0, 0);
#endif
}

void AdvScrInst_OnlyLips(s32 arg0) {
#ifdef TARGET_PC
    void AdvScrInst_ExecLips(S8020B724 *, s32);
#else
    void AdvScrInst_ExecLips();
#endif

#ifdef TARGET_PC
    AdvScrInst_ExecLips((S8020B724 *)arg0, 1);
#else
    AdvScrInst_ExecLips(arg0, 1);
#endif
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void AdvScrInst_ExecLips(S8020B724 *arg0, s32 arg1) {
s32 MrsGetUnit(s32);
M2C_UNK MrsUnit_PostCommand0(s32,s32);
M2C_UNK MrsUnit_PostCommand2(s32,s32,s32*,s32*);
M2C_UNK MrsUnit_PostCommand4(s32,s32,s32*,s32*,s32*,s32*);
M2C_UNK MrsUnit_PostCommand6(s32,s32,s32*,s32*,s32*,s32*,s32*,s32*);
M2C_UNK MrsUnit_PostCommand8(s32,s32,s32*,s32*,s32*,s32*,s32*,s32*,s32*,s32*);
#ifdef TARGET_PC
void ScrReadFlag(Variant *, s32, s32);
#else
Variant ScrReadFlag(s32,s32);
#endif

extern u32 lbl_8056ED60[2];
extern void *gIzEmptyString;
s32 v0,v1,v2;
s32 p; AdvMessage *q; AdvMessage *r;
s32 v4;f32 fv;
Variant t,b;
s32 n;f32 f,converted;
f32 f1;s32 i1;void *a1;s32 j1;
f32 f2;s32 i2;void *a2;s32 j2;void *b2;s32 k2;
f32 f3;s32 i3;void *a3;s32 j3;void *b3;s32 k3;void *c3;s32 l3;
void *x; void *y; void *z; S_ReleaseObject09AF4_80209388 *obj;
s32 count,ok,num,value;
p=MrsGetUnit(0x1002);
q=(AdvMessage *)MrsGetUnit(0x1000);
r=(AdvMessage *)MrsGetUnit(0x1004);
MrsGetUnit(0x114);
if(arg1){
if(arg0->f60==0)v0=arg0->f50;else if(arg0->f60==1)v0=(s32)arg0->f50_1;else v0=0;
if(arg0->f74==0)v1=arg0->f64;else if(arg0->f74==1)v1=(s32)arg0->f64_1;else v1=0;
if(arg0->f88==0)v2=arg0->f78;else if(arg0->f88==1)v2=(s32)arg0->f78_1;else v2=0;
if(arg0->f9C==0)fv=(f32)arg0->f8C;else if(arg0->f9C==1)fv=arg0->f8C_1;else fv=0.0f;
if(arg0->fB0==0)v4=arg0->fA0;else if(arg0->fB0==1)v4=(s32)arg0->fA0_1;else v4=0;
}else{
v2=0;v1=0;v0=0;
if(arg0->f60==0)fv=(f32)arg0->f50;else if(arg0->f60==1)fv=arg0->f50_1;else fv=0.0f;
if(arg0->f74==0)v4=arg0->f64;else if(arg0->f74==1)v4=(s32)arg0->f64_1;else v4=0;
}
switch(arg0->f2C0){
case 0:MrsUnit_PostCommand0((s32)r,1);arg0->f2C0++;
case 1:if(r->f4&0x80000000)break;arg0->f2C0++;
case 2:if(arg0->f294->f650->f1C>0)break;arg0->f2C0++;
#ifdef TARGET_PC
case 3:ScrReadFlag(&t, 2,1);
#else
case 3:t=ScrReadFlag(2,1);
#endif
if(t.type==0)converted=(f32)t.value.i;else if(t.type==1)converted=t.value.f;else converted=0.0f;
f=converted;
n=1;MrsUnit_PostCommand2((s32)q,0x10001001,&n,(s32*)&f);
if(&t.obj!=NULL){obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) t.obj;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
q->f4|=0x8000;arg0->f2C0++;
case 4:if(q->f4&0x80000000)break;
ok=0;if(q->f4&0x40){if(q->f94*q->f98>=1.0f)ok=1;}if(!ok)break;
arg0->f2C0++;
case 5:num=0;if(arg0->f24==2)num=1;if(arg0->f38==2)num++;if(arg0->f4C==2)num++;
switch(num){
case 1:if(arg0->f24!=2) x=lbl_8056ED60; else {S_ReleaseObject09AF4_80209388 *o=arg0->f18;if(o)x=o->fC;else x=gIzEmptyString;}
j1=v0;a1=x;i1=v4;f1=fv;MrsUnit_PostCommand4((s32)r,0x10041000,(s32*)&f1,&i1,(s32*)&a1,&j1);break;
case 2:if(arg0->f24!=2) x=lbl_8056ED60; else {S_ReleaseObject09AF4_80209388 *o=arg0->f18;if(o)x=o->fC;else x=gIzEmptyString;}if(arg0->f38!=2) y=lbl_8056ED60; else {S_ReleaseObject09AF4_80209388 *o=arg0->f2C;if(o)y=o->fC;else y=gIzEmptyString;}
k2=v1;b2=y;j2=v0;a2=x;i2=v4;f2=fv;MrsUnit_PostCommand6((s32)r,0x10041000,(s32*)&f2,&i2,(s32*)&a2,&j2,(s32*)&b2,&k2);break;
case 3:if(arg0->f24!=2) x=lbl_8056ED60; else {S_ReleaseObject09AF4_80209388 *o=arg0->f18;if(o)x=o->fC;else x=gIzEmptyString;}if(arg0->f38!=2) y=lbl_8056ED60; else {S_ReleaseObject09AF4_80209388 *o=arg0->f2C;if(o)y=o->fC;else y=gIzEmptyString;}if(arg0->f4C!=2) z=lbl_8056ED60; else {S_ReleaseObject09AF4_80209388 *o=arg0->f40;if(o)z=o->fC;else z=gIzEmptyString;}
l3=v2;c3=z;k3=v1;b3=y;j3=v0;a3=x;i3=v4;f3=fv;MrsUnit_PostCommand8((s32)r,0x10041000,(s32*)&f3,&i3,(s32*)&a3,&j3,(s32*)&b3,&k3,(s32*)&c3,&l3);break;
}
arg0->f2C0++;
case 6:if(r->f4&0x80000000)break;
value=r->f80;
MrsUnit_PostCommand0(p,0x10021003);q->f4&=~0x8000;
MrsUnit_PostCommand0((s32)r,2);
b.obj=0;b.value.i=value;b.type=0;arg0->f2BC|=0x80;ScrValue_Assign((s32)&arg0->f29C,&b);if(&b.obj!=NULL){obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) b.obj;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
}
}
#pragma opt_common_subs reset

void AdvScrInst_ALips(S8020AC54 *arg0) {
    s32 MrsGetUnit(s32);
    M2C_UNK MrsUnit_PostCommand0(s32, s32);
    M2C_UNK MrsUnit_PostCommand2(s32, s32, s32 *, s32 *);
    M2C_UNK MrsUnit_PostCommand5(s32, s32, f32 *, s32 *, s32 *, s32 *, s32 *);
    M2C_UNK ScrValue_Assign(s32, Variant *);
#ifdef TARGET_PC
    void ScrReadFlag(Variant *, s32, s32);
#else
    Variant ScrReadFlag(s32, s32);
#endif
    M2C_UNK AdvAnalogLips_SetTexts(s32, void *, void *, void *, void *, void *, void *);
    M2C_UNK AdvAnalogLips_ResetParam(s32);
    M2C_UNK IzFree(void *, M2C_UNK);

    extern u32 lbl_8056ED60[2];
    extern void *gIzEmptyString;
    Variant t;
    Variant v;
    s32 r;
    AdvMessage *q;
    AdvAnalogLips *p;
    s32 n;
    f32 f;
    f32 x;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;
    u32 flags;
    s32 ok;
    void *str;
    f32 fa;
    s32 ia, ib, ic, id;
    f32 ta;
    s32 tb, tc, td, te;
    s32 value;

    r = MrsGetUnit(0x1002);
    q = (AdvMessage *)MrsGetUnit(0x1000);
    p = (AdvAnalogLips *)MrsGetUnit(0x1005);
    switch (arg0->f2C0) {
    case 0:
        MrsUnit_PostCommand0((s32)p, 1);
        arg0->f2C0 += 1;
    case 1:
        if (p->f4 & 0x80000000) {
            break;
        }
        arg0->f2C0 += 1;
    case 2:
        if (arg0->f294->f650->f1C > 0) {
            break;
        }
        arg0->f2C0 += 1;
    case 3:
#ifdef TARGET_PC
        ScrReadFlag(&t, 2, 1);
#else
        t = ScrReadFlag(2, 1);
#endif
        if (t.type == 0) x = (f32)t.value.i;
        else if (t.type == 1) x = t.value.f;
        else x = 0.0f;
        f = x;
        n = 1;
        MrsUnit_PostCommand2((s32)q, 0x10001001, &n, (s32 *)&f);
        if (&t.obj != NULL) {
            obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) t.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) IzFree(obj, 0);
            }
        }
        q->f4 |= 0x8000;
        arg0->f2C0 += 1;
    case 4:
        flags = q->f4;
        if (flags & 0x80000000) {
            break;
        }
        ok = 0;
        if ((flags & 0x40) && q->f94 * q->f98 >= 1.0f) {
            ok = 1;
        }
        if (!ok) {
            break;
        }
        arg0->f2C0 += 1;
    case 5:
        if (arg0->f24 != 2) str = lbl_8056ED60;
        else {
            S_ReleaseObject09AF4_80209388 *o = arg0->f18;
            if (o) str = o->fC;
            else str = gIzEmptyString;
        }
        AdvAnalogLips_SetTexts((s32)p, arg0->f294, str, str, str, str, str);
        if (arg0->f38 == 0) ta = (f32)arg0->f28;
        else if (arg0->f38 == 1) ta = arg0->f28_1;
        else ta = 0.0f;
        tb = VariantInt(&arg0->f3C);
        tc = VariantInt(&arg0->f50);
        td = VariantInt(&arg0->f64);
        te = VariantInt((Variant *)(arg0->f78));
        id = te;
        ic = td;
        ib = tc;
        ia = tb;
        fa = ta;
        MrsUnit_PostCommand5((s32)p, 0x10051000, &fa, &ia, &ib, &ic, &id);
        arg0->f2C0 += 1;
    case 6:
        if (!(p->f4 & 0x80000000)) {
            MrsUnit_PostCommand0(r, 0x10021003);
            q->f4 &= ~0x8000;
            value = p->f80;
            MrsUnit_PostCommand0((s32)p, 2);
            AdvAnalogLips_ResetParam((s32)p);
            v.obj = NULL;
            v.value.i = value;
            v.type = 0;
            arg0->f2BC |= 0x80;
            ScrValue_Assign((s32)&arg0->f29C, &v);
            if (&v.obj != NULL) {
                obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) IzFree(obj, 0);
                }
            }
        }
        break;
    }
}

void AdvScrInst_ALips2(S8020B080 *arg0) {
    s32 MrsGetUnit(s32);
    M2C_UNK MrsUnit_PostCommand0(s32, s32);
    M2C_UNK MrsUnit_PostCommand2(s32, s32, s32 *, s32 *);
    M2C_UNK MrsUnit_PostCommand5(s32, s32, f32 *, s32 *, s32 *, s32 *, s32 *);
    M2C_UNK ScrValue_Assign(s32, Variant *);
#ifdef TARGET_PC
    void ScrReadFlag(Variant *, s32, s32);
#else
    Variant ScrReadFlag(s32, s32);
#endif
    M2C_UNK AdvAnalogLips_SetTexts(s32, void *, void *, void *, void *, void *, void *);
    M2C_UNK AdvAnalogLips_ResetParam(s32);
    M2C_UNK IzFree(void *, M2C_UNK);

    extern u32 lbl_8056ED60[2];
    extern void *gIzEmptyString;
    Variant t;
    Variant v;
    s32 r;
    AdvMessage *q;
    AdvAnalogLips *p;
    s32 n;
    f32 f;
    f32 x;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;
    u32 flags;
    s32 ok;
    void *str, *str2, *str3, *str4, *str5;
    f32 fa;
    s32 ia, ib, ic, id;
    f32 ta;
    s32 tb, tc, td, te;
    s32 value;

    r = MrsGetUnit(0x1002);
    q = (AdvMessage *)MrsGetUnit(0x1000);
    p = (AdvAnalogLips *)MrsGetUnit(0x1005);
    switch (arg0->f2C0) {
    case 0:
        MrsUnit_PostCommand0((s32)p, 1);
        arg0->f2C0 += 1;
    case 1:
        if (p->f4 & 0x80000000) {
            break;
        }
        arg0->f2C0 += 1;
    case 2:
        if (arg0->f294->f650->f1C > 0) {
            break;
        }
        arg0->f2C0 += 1;
    case 3:
#ifdef TARGET_PC
        ScrReadFlag(&t, 2, 1);
#else
        t = ScrReadFlag(2, 1);
#endif
        if (t.type == 0) x = (f32)t.value.i;
        else if (t.type == 1) x = t.value.f;
        else x = 0.0f;
        f = x;
        n = 1;
        MrsUnit_PostCommand2((s32)q, 0x10001001, &n, (s32 *)&f);
        if (&t.obj != NULL) {
            obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) t.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) IzFree(obj, 0);
            }
        }
        q->f4 |= 0x8000;
        arg0->f2C0 += 1;
    case 4:
        flags = q->f4;
        if (flags & 0x80000000) {
            break;
        }
        ok = 0;
        if ((flags & 0x40) && q->f94 * q->f98 >= 1.0f) {
            ok = 1;
        }
        if (!ok) {
            break;
        }
        arg0->f2C0 += 1;
    case 5:
        if (arg0->f24 != 2) str = lbl_8056ED60;
        else {
            S_ReleaseObject09AF4_80209388 *o = arg0->f18;
            if (o) str = o->fC;
            else str = gIzEmptyString;
        }
        if (arg0->f38 != 2) str2=lbl_8056ED60;
else {S_ReleaseObject09AF4_80209388 *o=arg0->f2C;if(o)str2=o->fC;else str2=gIzEmptyString;}
if (arg0->f4C != 2) str3=lbl_8056ED60;
else {S_ReleaseObject09AF4_80209388 *o=arg0->f40;if(o)str3=o->fC;else str3=gIzEmptyString;}
if (arg0->f60 != 2) str4=lbl_8056ED60;
else {S_ReleaseObject09AF4_80209388 *o=arg0->f54;if(o)str4=o->fC;else str4=gIzEmptyString;}
if (arg0->f74 != 2) str5=lbl_8056ED60;
else {S_ReleaseObject09AF4_80209388 *o=arg0->f68;if(o)str5=o->fC;else str5=gIzEmptyString;}
AdvAnalogLips_SetTexts((s32)p, arg0->f294, str, str2, str3, str4, str5);
        if (arg0->f88 == 0) ta = (f32)arg0->f78;
        else if (arg0->f88 == 1) ta = arg0->f78_1;
        else ta = 0.0f;
        tb = VariantInt(&arg0->f8C);
        tc = VariantInt(&arg0->fA0);
        td = VariantInt(&arg0->fB4);
        te = VariantInt((Variant *)(arg0->fC8));
        id = te;
        ic = td;
        ib = tc;
        ia = tb;
        fa = ta;
        MrsUnit_PostCommand5((s32)p, 0x10051000, &fa, &ia, &ib, &ic, &id);
        arg0->f2C0 += 1;
    case 6:
        if (!(p->f4 & 0x80000000)) {
            MrsUnit_PostCommand0(r, 0x10021003);
            q->f4 &= ~0x8000;
            value = p->f80;
            MrsUnit_PostCommand0((s32)p, 2);
            AdvAnalogLips_ResetParam((s32)p);
            v.obj = NULL;
            v.value.i = value;
            v.type = 0;
            arg0->f2BC |= 0x80;
            ScrValue_Assign((s32)&arg0->f29C, &v);
            if (&v.obj != NULL) {
                obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) IzFree(obj, 0);
                }
            }
        }
        break;
    }
}

void AdvScrInst_ALipsParam(S8020B54C *arg0) {
    s32 MrsGetUnit(s32);
    M2C_UNK AdvAnalogLips_SetParam(s32, s32, s32, f32, f32);
    
    Variant v;
    f32 a, b;
    s32 p;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;
    p = MrsGetUnit(0x1005);
    if (arg0->f10 <= 2) {
        if (arg0->f24 == 0) a = (f32)arg0->f14;
        else if (arg0->f24 == 1) a = arg0->f14_1;
        else a = 0.0f;
        if (arg0->f38 == 0) b = (f32)arg0->f28;
        else if (arg0->f38 == 1) b = arg0->f28_1;
        else b = 0.0f;
        AdvAnalogLips_SetParam(p, 0, 0x10, a, b);
    } else {
        if (arg0->f24 == 0) a = (f32)arg0->f14;
        else if (arg0->f24 == 1) a = arg0->f14_1;
        else a = 0.0f;
        if (arg0->f38 == 0) b = (f32)arg0->f28;
        else if (arg0->f38 == 1) b = arg0->f28_1;
        else b = 0.0f;
        AdvAnalogLips_SetParam(p, 1, VariantInt((Variant *)arg0->f3C), a, b);
    }
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) IzFree(obj,0);
        }
    }
}

void AdvScrInst_ALipsScroll(S8020B724 *arg0) {
    s32 MrsGetUnit(s32);
    M2C_UNK AdvAnalogLips_AddScrollPlane(s32, s32, f32, f32, f32, f32, f32, f32);
    
    Variant v;
    s32 h;
    s32 n;
    f32 a, b, c, d, e, f;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;
    h = MrsGetUnit(0x1005);
    if (arg0->f24 == 0) n = arg0->f14;
    else if (arg0->f24 == 1) n = (s32)arg0->f14_1;
    else n = 0;
    if (arg0->f38 == 0) a = (f32)arg0->f28;
    else if (arg0->f38 == 1) a = arg0->f28_1;
    else a = 0.0f;
    if (arg0->f4C == 0) b = (f32)arg0->f3C;
    else if (arg0->f4C == 1) b = arg0->f3C_1;
    else b = 0.0f;
    if (arg0->f60 == 0) c = (f32)arg0->f50;
    else if (arg0->f60 == 1) c = arg0->f50_1;
    else c = 0.0f;
    if (arg0->f74 == 0) d = (f32)arg0->f64;
    else if (arg0->f74 == 1) d = arg0->f64_1;
    else d = 0.0f;
    if (arg0->f88 == 0) e = (f32)arg0->f78;
    else if (arg0->f88 == 1) e = arg0->f78_1;
    else e = 0.0f;
    if (arg0->f9C == 0) f = (f32)arg0->f8C;
    else if (arg0->f9C == 1) f = arg0->f8C_1;
    else f = 0.0f;
    AdvAnalogLips_AddScrollPlane(h, n, a, b, c, d, e, f);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) IzFree(obj,0);
        }
    }
}

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void AdvScrInst_Select(S_VariantStr80209388_80209388 *arg0) {
s32 MrsGetUnit(s32);
M2C_UNK MrsUnit_PostCommand0(s32,s32);
M2C_UNK MrsUnit_PostCommand2(s32,s32,s32*,s32*);
M2C_UNK MrsUnit_PostCommand3(s32,s32,s32*,s32*,s32*);
M2C_UNK MrsUnit_PostCommand4(s32,s32,s32*,s32*,s32*,s32*);
#ifdef TARGET_PC
void ScrReadFlag(Variant *, s32, s32);
#else
Variant ScrReadFlag(s32,s32);
#endif

extern u32 lbl_8056ED60[2];
extern void *gIzEmptyString;
Variant t,b;
s32 n;f32 f,converted;
s32 z1;void *a1;
s32 z2;void *a2,*b2;
s32 z3;void *a3,*b3,*c3;
void *x; void *y; void *z; S_ReleaseObject09AF4_80209388 *obj;
s32 count; s32 ok; s32 num; s32 p; AdvMessage *q; AdvMessage *r; s32 value;
p=MrsGetUnit(0x1002);
q=(AdvMessage *)MrsGetUnit(0x1000);
r=(AdvMessage *)MrsGetUnit(0x1007);
switch(arg0->f2C0){
case 0:MrsUnit_PostCommand0((s32)r,1);arg0->f2C0++;
case 1:if(r->f4&0x80000000)break;arg0->f2C0++;
case 2:if(arg0->f294->f650->f1C>0)break;arg0->f2C0++;
#ifdef TARGET_PC
case 3:ScrReadFlag(&t, 2,1);
#else
case 3:t=ScrReadFlag(2,1);
#endif
if(t.type==0)converted=(f32)t.value.i;else if(t.type==1)converted=t.value.f;else converted=0.0f;
f=converted;
n=1;MrsUnit_PostCommand2((s32)q,0x10001001,&n,(s32*)&f);
if(&t.obj!=NULL){obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) t.obj;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
q->f4|=0x8000;arg0->f2C0++;
case 4:if(q->f4&0x80000000)break;
ok=0;if(q->f4&0x40){if(q->f94*q->f98>=1.0f)ok=1;}if(!ok)break;
arg0->f2C0++;
case 5:num=0;if(arg0->f24==2)num=1;if(arg0->f38==2)num++;if(arg0->f4C==2)num++;
switch(num){
case 1:if(arg0->f24!=2) x=lbl_8056ED60; else {S_ReleaseObject09AF4_80209388 *o=PC_CAST(S_ReleaseObject09AF4_80209388 *) arg0->f18;if(o)x=o->fC;else x=gIzEmptyString;}a1=x;z1=0;MrsUnit_PostCommand2((s32)r,0x10071000,&z1,(s32*)&a1);break;
case 2:if(arg0->f24!=2) x=lbl_8056ED60; else {S_ReleaseObject09AF4_80209388 *o=PC_CAST(S_ReleaseObject09AF4_80209388 *) arg0->f18;if(o)x=o->fC;else x=gIzEmptyString;}if(arg0->f38!=2) y=lbl_8056ED60; else {S_ReleaseObject09AF4_80209388 *o=arg0->f2C;if(o)y=o->fC;else y=gIzEmptyString;}b2=y;a2=x;z2=0;MrsUnit_PostCommand3((s32)r,0x10071000,&z2,(s32*)&a2,(s32*)&b2);break;
case 3:if(arg0->f24!=2) x=lbl_8056ED60; else {S_ReleaseObject09AF4_80209388 *o=PC_CAST(S_ReleaseObject09AF4_80209388 *) arg0->f18;if(o)x=o->fC;else x=gIzEmptyString;}if(arg0->f38!=2) y=lbl_8056ED60; else {S_ReleaseObject09AF4_80209388 *o=arg0->f2C;if(o)y=o->fC;else y=gIzEmptyString;}if(arg0->f4C!=2) z=lbl_8056ED60; else {S_ReleaseObject09AF4_80209388 *o=arg0->f40;if(o)z=o->fC;else z=gIzEmptyString;}c3=z;b3=y;a3=x;z3=0;MrsUnit_PostCommand4((s32)r,0x10071000,&z3,(s32*)&a3,(s32*)&b3,(s32*)&c3);break;
}
arg0->f2C0++;
case 6:if(r->f4&0x80000000)break;
MrsUnit_PostCommand0(p,0x10021003);q->f4&=~0x8000;
value=r->f80;MrsUnit_PostCommand0((s32)r,2);
b.obj=0;b.value.i=value;b.type=0;arg0->f2BC|=0x80;ScrValue_Assign((s32)&arg0->f29C,&b);if(&b.obj!=NULL){obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) b.obj;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
}
}

void AdvScrInst_StickLips(S8020B724 *arg0){
s32 MrsGetUnit(s32);
M2C_UNK MrsUnit_PostCommand0(s32,s32);
M2C_UNK MrsUnit_PostCommand2(s32,s32,s32*,s32*);
M2C_UNK MrsUnit_PostCommand4(s32,s32,s32*,s32*,s32*,s32*);
M2C_UNK MrsUnit_PostCommand8(s32,s32,s32*,s32*,s32*,s32*,s32*,s32*,s32*,s32*);
#ifdef TARGET_PC
void ScrReadFlag(Variant *, s32, s32);
#else
Variant ScrReadFlag(s32,s32);
#endif

extern u32 lbl_8056ED60[2];
extern void *gIzEmptyString;
Variant t,b,u,c;
s32 n; f32 f;
void *a1,*b1; s32 i1; f32 f1,f2,f3,f4,f5;
s32 n2; f32 f6;
f32 f7;void *a2,*b2,*c2;
struct {void *value;} first,second,third;
S_ReleaseObject09AF4_80209388 *obj;
f32 v1,v2,v3,v4,v5,converted;
s32 count,ok,num,value;void *sa,*sb;s32 cnt;s32 ty0,ty1,ty2,ty3,ty4,ty5;S_ReleaseObject09AF4_80209388 *tb;
if(arg0->f10>0){
s32 p;
AdvMessage *q;
AdvMessage *r;
p=MrsGetUnit(0x1002);q=(AdvMessage *)MrsGetUnit(0x1000);r=(AdvMessage *)MrsGetUnit(0x100c);
switch(arg0->f2C0){
case 0:MrsUnit_PostCommand0((s32)r,1);arg0->f2C0++;
case 1:if(r->f4&0x80000000)break;arg0->f2C0++;
case 2:if(arg0->f294->f650->f1C>0)break;arg0->f2C0++;
#ifdef TARGET_PC
case 3:ScrReadFlag(&t, 2,1);
#else
case 3:t=ScrReadFlag(2,1);
#endif
if(t.type==0)converted=(f32)t.value.i;else if(t.type==1)converted=t.value.f;else converted=0.0f;
f=converted;n=1;MrsUnit_PostCommand2((s32)q,0x10001001,&n,(s32*)&f);
if(&t.obj!=NULL){obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) t.obj;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
q->f4|=0x8000;arg0->f2C0++;
case 4:if(q->f4&0x80000000)break;
ok=0;if(q->f4&0x40){if(q->f94*q->f98>=1.0f)ok=1;}if(ok==0)break;
arg0->f2C0++;
case 5:
if(arg0->f24!=2)sa=lbl_8056ED60;else {S_ReleaseObject09AF4_80209388 *o=arg0->f18;if(o)sa=o->fC;else sa=gIzEmptyString;}
if(arg0->f38!=2)sb=lbl_8056ED60;else {tb=arg0->f2C;if(tb)sb=tb->fC;else sb=gIzEmptyString;}
ty0=arg0->f4C;if(ty0==0)cnt=arg0->f3C;else if(ty0==1)cnt=(s32)arg0->f3C_1;else cnt=0;
ty1=arg0->f60;if(ty1==0) v1=(f32)arg0->f50;else if(ty1==1)v1=arg0->f50_1;else v1=0.0f;
ty2=arg0->f74;if(ty2==0) v2=(f32)arg0->f64;else if(ty2==1)v2=arg0->f64_1;else v2=0.0f;
ty3=arg0->f88;if(ty3==0) v3=(f32)arg0->f78;else if(ty3==1)v3=arg0->f78_1;else v3=0.0f;
ty4=arg0->f9C;if(ty4==0) v4=(f32)arg0->f8C;else if(ty4==1)v4=arg0->f8C_1;else v4=0.0f;
ty5=arg0->fB0;if(ty5==0) v5=(f32)arg0->fA0;else if(ty5==1)v5=arg0->fA0_1;else v5=0.0f;
f5=v5;f4=v4;f3=v3;f2=v2;f1=v1;i1=cnt;b1=sb;a1=sa;MrsUnit_PostCommand8((s32)r,0x100c1000,(s32*)&a1,(s32*)&b1,&i1,(s32*)&f1,(s32*)&f2,(s32*)&f3,(s32*)&f4,(s32*)&f5);
arg0->f2C0++;
case 6:if(r->f4&0x80000000)break;
MrsUnit_PostCommand0(p,0x10021003);q->f4&=~0x8000;
value=r->f80;MrsUnit_PostCommand0((s32)r,2);
b.obj=0;b.value.i=value;b.type=0;arg0->f2BC|=0x80;ScrValue_Assign((s32)&arg0->f29C,&b);if(&b.obj!=NULL){obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) b.obj;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
}
}else{
s32 p;
AdvMessage *q;
AdvMessage *r;
p=MrsGetUnit(0x1002);q=(AdvMessage *)MrsGetUnit(0x1000);r=(AdvMessage *)MrsGetUnit(0x1008);
switch(arg0->f2C0){
case 0:MrsUnit_PostCommand0((s32)r,1);arg0->f2C0++;
case 1:if(r->f4&0x80000000)break;arg0->f2C0++;
case 2:if(arg0->f294->f650->f1C>0)break;arg0->f2C0++;
#ifdef TARGET_PC
case 3:ScrReadFlag(&u, 2,1);
#else
case 3:u=ScrReadFlag(2,1);
#endif
if(u.type==0)converted=(f32)u.value.i;else if(u.type==1)converted=u.value.f;else converted=0.0f;
f6=converted;n2=1;MrsUnit_PostCommand2((s32)q,0x10001001,&n2,(s32*)&f6);
if(&u.obj!=NULL){obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) u.obj;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
q->f4|=0x8000;arg0->f2C0++;
case 4:if(q->f4&0x80000000)break;
ok=0;if(q->f4&0x40){if(q->f94*q->f98>=1.0f)ok=1;}if(ok==0)break;
arg0->f2C0++;
case 5:
if(arg0->f24==0) converted=(f32)arg0->f14;else if(arg0->f24==1)converted=arg0->f14_1;else converted=0.0f;
if(arg0->f38!=2)first.value=lbl_8056ED60;else {S_ReleaseObject09AF4_80209388 *o=arg0->f2C;if(o)first.value=o->fC;else first.value=gIzEmptyString;}
if(arg0->f4C!=2)second.value=lbl_8056ED60;else {S_ReleaseObject09AF4_80209388 *o=arg0->f40;if(o)second.value=o->fC;else second.value=gIzEmptyString;}
if(arg0->f60!=2)third.value=lbl_8056ED60;else {S_ReleaseObject09AF4_80209388 *o=PC_CAST(S_ReleaseObject09AF4_80209388 *) arg0->f54;if(o)third.value=o->fC;else third.value=gIzEmptyString;}
c2=third.value;b2=second.value;a2=first.value;f7=converted;MrsUnit_PostCommand4((s32)r,0x10081000,(s32*)&f7,(s32*)&a2,(s32*)&b2,(s32*)&c2);
arg0->f2C0++;
case 6:if(r->f4&0x80000000)break;
MrsUnit_PostCommand0(p,0x10021003);q->f4&=~0x8000;
value=r->f80;MrsUnit_PostCommand0((s32)r,2);
c.obj=0;c.value.i=value;c.type=0;arg0->f2BC|=0x80;ScrValue_Assign((s32)&arg0->f29C,&c);if(&c.obj!=NULL){obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) c.obj;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
}
}}

#pragma pop
void AdvScrInst_StartDl(S8020B724 *arg0) {
s32 MrsGetUnit(s32);
M2C_UNK MrsUnit_PostCommand0(s32,s32);
M2C_UNK MrsUnit_PostCommand1(s32,s32,s32 *);
M2C_UNK ScrValue_Assign(s32, Variant *);
M2C_UNK IzFree(void *, M2C_UNK);

Variant v;
f32 value;
f32 x;
Obj8040A4D0 *p;
S_ReleaseObject09AF4_80209388 *obj;
s32 count;
p=(Obj8040A4D0 *)MrsGetUnit(0x1006);
switch(arg0->f2C0) {
case 0: MrsUnit_PostCommand0((s32)p,1); arg0->f2C0++;
case 1: if(p->f4&0x80000000) break;
arg0->f2C0++;
case 2: if(arg0->f294->f650->f1C>0) break;
arg0->f2C0++;
case 3:
if(arg0->f24==0) x=(f32)arg0->f14;
else if(arg0->f24==1) x=arg0->f14_1;
else x=0.0f;
value=x;
MrsUnit_PostCommand1((s32)p,0x10061000,(s32*)&value);
v.obj=NULL; v.value.i=0; v.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&v);
if(&v.obj!=NULL) {
obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
if(obj!=NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) IzFree(obj,0);
}
}
break;
}
}

extern StrPool_803C962C lbl_803C962C;
void AdvScrInst_CheckDl(S8020C704 *arg0) {
    s32 MrsGetUnit(s32);
#ifdef TARGET_PC
    s32 AdvWLips_CheckDl(s32);
#else
    s32 AdvWLips_CheckDl(void);
#endif
    s32 ScrFuncRef_GetLabel(s32, s32);
    void IzWarning(const char *, ...);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;
    s32 value;
    s32 result;

#ifdef TARGET_PC
    s32 lips_pc = MrsGetUnit(0x1006); /* PC: r3 = MrsGetUnit result per asm */
#else
    MrsGetUnit(0x1006);
#endif
#ifdef TARGET_PC
    if (AdvWLips_CheckDl(lips_pc) == 0) {
#else
    if (AdvWLips_CheckDl() == 0) {
#endif
        if (arg0->f24 == 0) {
            value = arg0->f14;
        } else if (arg0->f24 == 1) {
            value = (s32) arg0->f14_1;
        } else {
            value = 0;
        }
        result = ScrFuncRef_GetLabel((s32)arg0->f294->f630, value);
        if (result < 0) {
            IzWarning(lbl_803C962C.s0);
        } else {
            arg0->f294->f628 = result;
        }
    }
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AdvScrInst_EndDl(S8020B724 *arg0) {
    M2C_UNK MrsGetUnit(s32);
    M2C_UNK AdvWLips_EndDl(s32, s32);
    M2C_UNK MrsUnit_PostCommand0(s32, s32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;
    s32 value;
    Obj8040A4D0 *param;

    param = (Obj8040A4D0 *)MrsGetUnit(0x1006);
    if (param->f4 & 0x80000000) {
        if (arg0->f24 == 0) {
            value = arg0->f14;
        } else if (arg0->f24 == 1) {
            value = (s32) arg0->f14_1;
        } else {
            value = 0;
        }
        AdvWLips_EndDl((s32)param, value);
        return;
    }
    MrsUnit_PostCommand0((s32)param, 2);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AdvScrInst_LipsFace(S8020C8CC *arg0) {
s32 MrsGetUnit(s32);
M2C_UNK MrsUnit_PostCommand6(s32,s32,s32*,s32*,s32*,s32*,s32*,s32*);
Variant v;
S_ReleaseObject09AF4_80209388 *obj;
s32 count;
s32 a,b,c,d,e,f;
s32 ta,tb,tc,td,te,tf;
S8020D5B0_p *p =(S8020D5B0_p *)MrsGetUnit(0x1002);
switch(arg0->f2C0) {
case 0:
if(arg0->f10<5) {
obj=arg0->f68;
arg0->f64=0;
arg0->f74=0;
if(obj) { count=obj->f8-1; obj->f8=count; if(count==0)IzFree(obj,0); }
arg0->f68=PC_CAST(struct S_ReleaseObject09AF4_80209388 *) NULL;
}
if(arg0->f10<6) {
obj=arg0->f7C;
arg0->f78=0;
arg0->f88=0;
if(obj) { count=obj->f8-1; obj->f8=count; if(count==0)IzFree(obj,0); }
arg0->f7C=PC_CAST(struct S_ReleaseObject09AF4_80209388 *) NULL;
}
ta=VariantInt(&arg0->f14);
tb=VariantInt(&arg0->f28);
tc=VariantInt(&arg0->f3C);
td=VariantInt(&arg0->f50);
te=VariantInt((Variant*)&arg0->f64);
tf=VariantInt((Variant*)&arg0->f78);
f=tf;e=te;d=td;c=tc;b=tb;a=ta;
MrsUnit_PostCommand6((s32)p,0x10021002,&a,&b,&c,&d,&e,&f);
arg0->f2C0++;
break;
case 1:
if(!(p->f4&0x80000000)) {
v.obj=NULL;v.value.i=0;v.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&v);
if(&v.obj!=NULL) {
obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
if(obj) {count=obj->f8-1; obj->f8=count; if(count==0)IzFree(obj,0);}
}
}
break;
}
}

void AdvScrInst_ClrClick(S8020CB90 *arg0) {
    s32 MrsGetUnit(s32);
    M2C_UNK AdvClick_ClearCollision(s32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;

    AdvClick_ClearCollision(MrsGetUnit(0x100A));
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AdvScrInst_SetClick(S8020B724 *arg0) {
s32 MrsGetUnit(s32);
M2C_UNK AdvClick_AddCollision(s32,s16,s16);
M2C_UNK AdvClick_RemoveCollision(s32,s16);
M2C_UNK IzFree(void *,M2C_UNK);
M2C_UNK ScrValue_Assign(s32,Variant *);
Variant v;
S_ReleaseObject09AF4_80209388 *obj;
s32 p,a,b,c,d,count,type,t;
p=MrsGetUnit(0x100A);
type=arg0->f38;
if (type == 0) b = arg0->f28; else if (type == 1) b = (s32)arg0->f28_1; else b = 0;
if(b>0) {
t=arg0->f24;
if (t == 0) a = arg0->f14; else if (t == 1) a = (s32)arg0->f14_1; else a = 0;
if (type == 0) c = arg0->f28; else if (type == 1) c = (s32)arg0->f28_1; else c = 0;
AdvClick_AddCollision(p,(s16)a,(s16)c);
} else {
t=arg0->f24;
if (t == 0) a = arg0->f14; else if (t == 1) a = (s32)arg0->f14_1; else a = 0;
AdvClick_RemoveCollision(p,(s16)a);
}
v.obj=NULL; v.value.i=0; v.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&v);
if(&v.obj!=NULL) {
obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
if(obj!=NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) IzFree(obj,0);
}
}
}

void AdvScrInst_SetClickPos(S8020B724 *arg0) {
    s32 MrsGetUnit(s32);
    
    Variant v;
    AdvClick *p;
    f32 x, y;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;
    p = (AdvClick *)(MrsGetUnit(0x100A));
    if (arg0->f24 == 0) x = (f32)arg0->f14;
    else if (arg0->f24 == 1) x = arg0->f14_1;
    else x = 0.0f;
    if (arg0->f38 == 0) y = (f32)arg0->f28;
    else if (arg0->f38 == 1) y = arg0->f28_1;
    else y = 0.0f;
    p->f98 = x;
    p->f9C = y;
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = (S_ReleaseObject09AF4_80209388 *)(v.obj);
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) IzFree(obj,0);
        }
    }
}

void AdvScrInst_GetClickPos(S8020B724 *arg0) {
s32 MrsGetUnit(s32);
M2C_UNK GnkErrorf(const char *, ...);
extern StrPool_803C962C lbl_803C962C;
Variant a; Variant b; f32 values[2]; S_ReleaseObject09AF4_80209388 *obj; s32 count; AdvClick *p; u32 index; f32 value;
p=(AdvClick *)(MrsGetUnit(0x100A));
if(arg0->f24==0) index=arg0->f14;
else if(arg0->f24==1) index=(s32)arg0->f14_1;
else index=0;
if(index>1) {
GnkErrorf(lbl_803C962C.s17);
a.obj=NULL; a.value.i=-1; a.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&a);
if (&a.obj != NULL) { obj=(S_ReleaseObject09AF4_80209388 *)(a.obj); if(obj) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
} else {
values[0]=p->fA0; values[1]=p->fA4;
value=values[index]; b.obj=NULL; b.value.f=value; b.type=1;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&b);
if (&b.obj != NULL) { obj=(S_ReleaseObject09AF4_80209388 *)(b.obj); if(obj) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
}
}

void AdvScrInst_SetClickCount(S8020B724 *arg0) {
    M2C_UNK IzFree(void *, M2C_UNK);
    s32 MrsGetUnit(s32);
    M2C_UNK AdvClick_SetClickCount(s32, s16, s32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    Variant v;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 p;
    s32 a;
    s32 b;
    s32 count;
    s32 type;
    s32 type2;

    p = MrsGetUnit(0x100A);
    type = arg0->f24;
    if (type == 0) {
        a = arg0->f14;
    } else if (type == 1) {
        a = (s32) arg0->f14_1;
    } else {
        a = 0;
    }
    type2 = arg0->f38;
    if (type2 == 0) {
        b = arg0->f28;
    } else if (type2 == 1) {
        b = (s32) arg0->f28_1;
    } else {
        b = 0;
    }
    AdvClick_SetClickCount(p, a, b);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AdvScrInst_GetClickCount(S8020B724 *arg0) {
    s32 MrsGetUnit(s32);
    s32 AdvClick_GetClickCount(s32, s16);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;
    s32 value;
    s32 param;

    param = MrsGetUnit(0x100A);
    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_1;
    } else {
        value = 0;
    }
    v.value.i = AdvClick_GetClickCount(param, (s16) value);
    v.obj = NULL;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AdvScrInst_SetClickSize(S8020B724 *arg0) {
    s32 MrsGetUnit(s32);
    void AdvClick_SetClickSize(void *, f32, f32, f32, f32);
    
    Variant v;
    f32 a, b, c, d;
    S_ReleaseObject09AF4_80209388 *obj;
    void *mgr;
    s32 count;
    mgr = (void *)MrsGetUnit(0x100A);
    if (arg0->f24 == 0) a = (f32)arg0->f14;
    else if (arg0->f24 == 1) a = arg0->f14_1;
    else a = 0.0f;
    if (arg0->f38 == 0) b = (f32)arg0->f28;
    else if (arg0->f38 == 1) b = arg0->f28_1;
    else b = 0.0f;
    if (arg0->f4C == 0) c = (f32)arg0->f3C;
    else if (arg0->f4C == 1) c = arg0->f3C_1;
    else c = 0.0f;
    if (arg0->f60 == 0) d = (f32)arg0->f50;
    else if (arg0->f60 == 1) d = arg0->f50_1;
    else d = 0.0f;
    AdvClick_SetClickSize(mgr, a, b, c, d);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) IzFree(obj,0);
        }
    }
}

void AdvScrInst_Click(S80209FC4 *arg0) {
    s32 MrsGetUnit(s32);
    M2C_UNK MrsUnit_PostCommand0(s32, s32);
    M2C_UNK MrsUnit_PostCommand2(s32, s32, s32 *, s32 *);
#ifdef TARGET_PC
    void ScrReadFlag(Variant *, s32, s32);
#else
    Variant ScrReadFlag(s32, s32);
#endif
    
    Variant t;
    Variant v;
    AdvMessage *p;
    S8020D5B0_p *q;
    s32 n;
    f32 f;
    f32 x;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;
    p = (AdvMessage *)MrsGetUnit(0x100A);
    q = (S8020D5B0_p *)MrsGetUnit(0x1000);
    switch (arg0->f2C0) {
    case 0:
#ifdef TARGET_PC
        ScrReadFlag(&t, 2, 1);
#else
        t = ScrReadFlag(2, 1);
#endif
        if (t.type == 0) x = (f32)t.value.i;
        else if (t.type == 1) x = t.value.f;
        else x = 0.0f;
        f = x;
        n = 0;
        MrsUnit_PostCommand2((s32)q, 0x10001001, &n, (s32 *)&f);
        if (&t.obj != NULL) {
            obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) t.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) IzFree(obj,0);
            }
        }
        MrsUnit_PostCommand0((s32)p, 1);
        arg0->f2C0 += 1;
    case 1:
        if ((q->f4 & 0x80000000) || (p->f4 & 0x80000000)) {
            break;
        }
        MrsUnit_PostCommand0((s32)p, 0x100A1000);
        arg0->f2C0 += 1;
    case 2:
        if (!(p->f4 & 0x80000000)) {
            v.value.i = p->f80;
            v.obj = NULL;
            v.type = 0;
            arg0->f2BC |= 0x80;
            ScrValue_Assign((s32)&arg0->f29C, &v);
            if (&v.obj != NULL) {
                obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) IzFree(obj,0);
                }
            }
        }
        break;
    }
}

void AdvScrInst_EndClick(S80209FC4 *arg0) {
    s32 MrsGetUnit(s32);
    M2C_UNK MrsUnit_PostCommand0(s32, s32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    Obj8040A4D0 *p;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;

    p = (Obj8040A4D0 *)MrsGetUnit(0x100A);
    switch (arg0->f2C0) {
    case 0:
        MrsUnit_PostCommand0((s32)p, 2);
        arg0->f2C0++;
    case 1:
        if (!(p->f4 & 0x80000000)) {
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            arg0->f2BC |= 0x80;
            ScrValue_Assign((s32)&arg0->f29C, &v);
            if (&v.obj != NULL) {
                obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
        }
        break;
    }
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void AdvScrInst_CameraBegin(S8020D5B0 *arg0){
s32 MrsGetUnit(s32);M2C_UNK MrsUnit_PostCommand0(s32,s32);M2C_UNK MrsUnit_PostCommand1(s32,s32,s32*);M2C_UNK MrsUnit_PostCommand2(s32,s32,s32*,s32*);M2C_UNK MrsUnit_PostCommand3(s32,s32,s32*,s32*,s32*);M2C_UNK MrsUnit_PostCommand4(s32,s32,s32*,s32*,s32*,s32*);
#ifdef TARGET_PC
void ScrReadFlag(Variant *, s32, s32);s32 GnuWipeManager_Get(void);M2C_UNK GnuWipeManager_SetVisible(s32,s32);
#else
Variant ScrReadFlag(s32,s32);s32 GnuWipeManager_Get(void);M2C_UNK GnuWipeManager_SetVisible(s32,s32);
#endif

Variant t,v;
s32 a,b,c,d,e;f32 f;s32 g;f32 k;s32 h;
f32 l,m,n,o,p0,p1,p2,p3,p4,p5;
f32 x,y,z,w,tmp;S_ReleaseObject09AF4_80209388 *obj;s32 count;
S8020D5B0_p *r; S8020D5B0_p *q; S8020D5B0_p *p; S8020D5B0_p *base; s32 mode;
r=(S8020D5B0_p *)MrsGetUnit(0x1009);q=(S8020D5B0_p *)MrsGetUnit(0x11A);p=(S8020D5B0_p *)MrsGetUnit(0x105);base=(S8020D5B0_p *)MrsGetUnit(0x1000);
mode=arg0->f2C0;
if(mode==0)goto stage0;if(mode==1)goto stage1;if(mode==2)goto stage2;if(mode==3)goto stage3;if(mode==4)goto stage4;if(mode==5)goto stage5;goto end; /* goto ladder: a switch compiles to a different compare sequence */
stage0:
if(arg0->f10<2)VariantClear09AF4(&arg0->f28);
a=VariantInt(&arg0->f14);MrsUnit_PostCommand1((s32)r,0x10091004,&a);
c=12;b=1;MrsUnit_PostCommand2((s32)q,0x11A1000,&b,&c);
d=-1;MrsUnit_PostCommand1((s32)p,0x1051004,&d);arg0->f2C0++;
stage1:
if(r->f4&0x80000000)goto end;if(q->f4&0x80000000)goto end;if(p->f4&0x80000000)goto end;
if(VariantInt(&arg0->f28))(r)->f4|=0x800;else r->f4&=~0x800;
if(arg0->f294->f650->f1C>0)goto end;
#ifdef TARGET_PC
ScrReadFlag(&t, 2,1);
#else
t=ScrReadFlag(2,1);
#endif
if(t.type==0)tmp=(f32)t.value.i;else if(t.type==1)tmp=t.value.f;else tmp=0.0f;
f=tmp;e=0;MrsUnit_PostCommand2((s32)base,0x10001001,&e,(s32*)&f);if((s32)&t.obj!=0){obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) t.obj;if(obj){count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}arg0->f2C0++;
stage2:
if(base->f4&0x80000000)goto end;
g=1;MrsUnit_PostCommand1((s32)p,0x1051006,&g);arg0->f2C0++;goto end;
stage3:
if(p->f4&0x80000000)goto end;
GnuWipeManager_SetVisible(GnuWipeManager_Get(),1);arg0->f2C0++;goto end;
stage4:
k=0.0f;MrsUnit_PostCommand1((s32)p,0x1051002,(s32*)&k);MrsUnit_PostCommand0((s32)p,0x1051005);
h=0;MrsUnit_PostCommand1((s32)p,0x1051006,&h);
mode=arg0->f10;
if(mode<3)MrsUnit_PostCommand0((s32)r,0x10091002);
else if(mode<4){if(arg0->f4C==0)tmp=(f32)arg0->f3C;else if(arg0->f4C==1)tmp=arg0->f3C_1;else tmp=0.0f;l=tmp;MrsUnit_PostCommand1((s32)r,0x10091002,(s32*)&l);}
else if(mode<5){if(arg0->f4C==0)x=(f32)arg0->f3C;else if(arg0->f4C==1)x=arg0->f3C_1;else x=0.0f;if(arg0->f60==0)tmp=(f32)arg0->f50;else if(arg0->f60==1)tmp=arg0->f50_1;else tmp=0.0f;n=tmp;m=x;MrsUnit_PostCommand2((s32)r,0x10091002,(s32*)&m,(s32*)&n);}
else if(mode<6){if(arg0->f4C==0)x=(f32)arg0->f3C;else if(arg0->f4C==1)x=arg0->f3C_1;else x=0.0f;if(arg0->f60==0)y=(f32)arg0->f50;else if(arg0->f60==1)y=arg0->f50_1;else y=0.0f;if(arg0->f74==0)tmp=(f32)arg0->f64;else if(arg0->f74==1)tmp=arg0->f64_1;else tmp=0.0f;p1=tmp;p0=y;o=x;MrsUnit_PostCommand3((s32)r,0x10091002,(s32*)&o,(s32*)&p0,(s32*)&p1);}
else{if(arg0->f4C==0)x=(f32)arg0->f3C;else if(arg0->f4C==1)x=arg0->f3C_1;else x=0.0f;if(arg0->f60==0)y=(f32)arg0->f50;else if(arg0->f60==1)y=arg0->f50_1;else y=0.0f;if(arg0->f74==0)z=(f32)arg0->f64;else if(arg0->f74==1)z=arg0->f64_1;else z=0.0f;if(arg0->f88==0)w=(f32)arg0->f78;else if(arg0->f88==1)w=arg0->f78_1;else w=0.0f;p5=w;p4=z;p3=y;p2=x;MrsUnit_PostCommand4((s32)r,0x10091002,(s32*)&p2,(s32*)&p3,(s32*)&p4,(s32*)&p5);}
MrsUnit_PostCommand0((s32)q,0x11A1001);arg0->f2C0++;
stage5:
if(q->f4&0x80000000)goto end;
v.obj=0;v.value.i=0;v.type=0;arg0->f2BC|=0x80;ScrValue_Assign((s32)&arg0->f29C,&v);if((s32)&v.obj!=0){obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;if(obj){count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}
end:;
}
#pragma pop

void AdvScrInst_CameraEnd(S80209FC4 *arg0) {
s32 MrsGetUnit(s32);
M2C_UNK MrsUnit_PostCommand0(s32,s32);
M2C_UNK MrsUnit_PostCommand2(s32,s32,s32 *,s32 *);
#ifdef TARGET_PC
void ScrReadFlag(Variant *, s32, s32);
#else
Variant ScrReadFlag(s32,s32);
#endif
s32 GnuWipeManager_Get(void);
M2C_UNK GnuWipeManager_SetVisible(s32,s32);
Variant a;
Variant b;
s32 zero;
f32 value;
f32 temp;
s32 p; S8020D5B0_p *q;
p=MrsGetUnit(0x1009);
MrsGetUnit(0x100D);
q=(S8020D5B0_p *)MrsGetUnit(0x1000);
switch(arg0->f2C0) {
case 0:
#ifdef TARGET_PC
ScrReadFlag(&a, 2,1);
#else
a=ScrReadFlag(2,1);
#endif
if(a.type==0) temp=(f32)a.value.i;
else if(a.type==1) temp=a.value.f;
else temp=0.0f;
value=temp;
zero=0;
MrsUnit_PostCommand2((s32)q,0x10001001,&zero,(s32 *)&value);
if (&a.obj != NULL) { S_ReleaseObject09AF4_80209388 *obj =PC_CAST(S_ReleaseObject09AF4_80209388 *) a.obj; if(obj) { s32 count=obj->f8-1; obj->f8=count; if(!count) IzFree(obj,0); } }
arg0->f2C0++;
case 1:
if(!(q->f4&0x80000000)) {
GnuWipeManager_SetVisible(GnuWipeManager_Get(),1);
arg0->f2C0++;
}
break;
case 2:
MrsUnit_PostCommand0(p,2);
b.obj=NULL; b.value.i=0; b.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&b);
if (&b.obj != NULL) { S_ReleaseObject09AF4_80209388 *obj =PC_CAST(S_ReleaseObject09AF4_80209388 *) b.obj; if(obj) { s32 count=obj->f8-1; obj->f8=count; if(!count) IzFree(obj,0); } }
break;
}
}

void AdvScrInst_CameraPlane(S8020B724 *arg0) {
s32 MrsGetUnit(s32);s32 MrsScene_FindPlane(s32,s32);
M2C_UNK MrsUnit_PostCommand5(s32,s32,f32*,s32*,s32*,s32*,s32*);
M2C_UNK MrsUnit_PostCommand6(s32,s32,s32*,s32*,s32*,s32*,s32*,s32*);

Variant a,b;
s32 n1;f32 x1,y1,z1,w1;
s32 n2;f32 x2,y2,z2,w2;s32 flags;
S8020D5B0_p *manager; s32 other; s32 n; s32 found; s32 mode;
f32 x,y,z,w;
S_ReleaseObject09AF4_80209388 *obj;
manager=(S8020D5B0_p *)MrsGetUnit(0x1009);other=MrsGetUnit(0x105);
if(arg0->f24==0)n=arg0->f14;
else if(arg0->f24==1)n=(s32)arg0->f14_1;
else n=0;
found=MrsScene_FindPlane(other,n);
switch(arg0->f2C0) {
case 0:
if(!found) {
a.obj=0;a.value.i=0;a.type=0;arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&a);
if(&a.obj!=0){obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) a.obj;if(obj&&--obj->f8==0)IzFree(obj,0);}break;
}
if(arg0->f10<6) {
if(arg0->f24==0)n=arg0->f14;
else if(arg0->f24==1)n=(s32)arg0->f14_1;
else n=0;
if(arg0->f38==0)x=(f32)arg0->f28;else if(arg0->f38==1)x=arg0->f28_1;else x=0.0f;
if(arg0->f4C==0)y=(f32)arg0->f3C;else if(arg0->f4C==1)y=arg0->f3C_1;else y=0.0f;
if(arg0->f60==0)z=(f32)arg0->f50;else if(arg0->f60==1)z=arg0->f50_1;else z=0.0f;
if(arg0->f74==0)w=(f32)arg0->f64;else if(arg0->f74==1)w=arg0->f64_1;else w=0.0f;

w1=w;z1=z;y1=y;x1=x;n1=n;
MrsUnit_PostCommand5((s32)manager,0x10091001,(f32*)&n1,(s32*)&x1,(s32*)&y1,(s32*)&z1,(s32*)&w1);
} else {
if(arg0->f88==0)n=arg0->f78;
else if(arg0->f88==1)n=(s32)arg0->f78_1;
else n=0;
mode=0x40;if(n==0)mode=0xf0;
if(arg0->f24==0)n=arg0->f14;
else if(arg0->f24==1)n=(s32)arg0->f14_1;
else n=0;
if(arg0->f38==0)x=(f32)arg0->f28;else if(arg0->f38==1)x=arg0->f28_1;else x=0.0f;
if(arg0->f4C==0)y=(f32)arg0->f3C;else if(arg0->f4C==1)y=arg0->f3C_1;else y=0.0f;
if(arg0->f60==0)z=(f32)arg0->f50;else if(arg0->f60==1)z=arg0->f50_1;else z=0.0f;
if(arg0->f74==0)w=(f32)arg0->f64;else if(arg0->f74==1)w=arg0->f64_1;else w=0.0f;

flags=mode;w2=w;z2=z;y2=y;x2=x;n2=n;
MrsUnit_PostCommand6((s32)manager,0x10091001,&n2,(s32*)&x2,(s32*)&y2,(s32*)&z2,(s32*)&w2,&flags);
}
arg0->f2C0++;
case 1:
if(!(manager->f4&0x80000000)){
b.obj=0;b.value.i=0;b.type=0;arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&b);
if(&b.obj!=0){obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) b.obj;if(obj&&--obj->f8==0)IzFree(obj,0);}
}break;
}
}

void AdvScrInst_Camera(S8020E2E4 *arg0) {
    s32 MrsGetUnit(s32);
    M2C_UNK MrsUnit_PostCommand1(s32, s32, s32 *);
    M2C_UNK MrsUnit_PostCommand6(s32, s32, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *);
    s32 IzStringRep_Create(void *, const char *, s32, M2C_UNK);
    s32 strlen(const char *);
    extern StrPool_803C962C lbl_803C962C;
    extern u32 lbl_8056ED60[2];
    extern void *gIzEmptyString;

    Variant v;
    s32 zero;
    void *str;
    s32 a;
    f32 b;
    s32 c;
    s32 d;
    s32 e;
    void *f;
    AdvMessage *p1009;
    S8020D5B0_p *p1000;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;
    union {const char *name; s32 value;} arg;
    u32 flag;
    s32 len;
    void *ret;
    void *p;
    f32 fb;
    s32 ic;

    p1000 = (S8020D5B0_p *)MrsGetUnit(0x1000);
    p1009 = (AdvMessage *)MrsGetUnit(0x1009);
    switch (arg0->f2C0) {
    case 0:
        zero = 0;
        MrsUnit_PostCommand1((s32)p1000, 0x10001001, &zero);
        arg0->f2C0++;
    case 1:
        if (p1000->f4 & 0x80000000) break;
        if (arg0->f10 < 2) {
            obj = arg0->f2C;
            arg0->f28 = -1.0f;
            arg0->f38 = 1;
            if (obj) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); }
            arg0->f2C = PC_CAST(struct S_ReleaseObject09AF4_80209388 *) NULL;
        }
        if (arg0->f10 < 3) {
            obj = arg0->f40;
            arg0->f3C = 0;
            arg0->f4C = 0;
            if (obj) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); }
            arg0->f40 = PC_CAST(struct S_ReleaseObject09AF4_80209388 *) NULL;
        }
        if (arg0->f10 < 4) {
            arg.name = lbl_803C962C.s21;
            flag = arg.name != 0;
            if (flag) flag = *(s8 *)arg.name != 0;
            if (flag) {
                len = strlen(arg.name);
                if (!arg.name || len <= 0) ret = 0;
                else ret = (void *)IzStringRep_Create(&str, arg.name, len, 0);
            } else ret = 0;
            str = ret;
            obj = arg0->f54;
            if (obj) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); }
            obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) str;
            if (obj) obj->f8++;
            arg0->f54 = obj;
            arg0->f58 = 0;
            arg0->f5C = 0;
            arg0->f60 = 2;
            obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) str;
            if (obj) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); }
        }
        arg.value = VariantInt(&arg0->f14);
        if (arg0->f38 == 0) fb = arg0->f28_1;
        else if (arg0->f38 == 1) fb = arg0->f28;
        else fb = 0.0f;
        ic = VariantInt((Variant *)&arg0->f3C);
        if (arg0->f60 != 2) p = lbl_8056ED60;
        else {
            S_ReleaseObject09AF4_80209388 *o = arg0->f54;
            if (o) p = o->fC;
            else p = gIzEmptyString;
        }
        f = p;
        e = arg0->f294->f650->f14;
        d = arg0->f294->f14;
        c = ic;
        b = fb;
        a = arg.value;
        MrsUnit_PostCommand6((s32)p1009, 0x10091000, &a, (s32 *)&b, &c, &d, &e, (s32 *)&f);
        arg0->f2C0++;
    case 2:
        if (p1009->f4 & 0x80000000) break;
        v.value.i = p1009->f80;
        v.obj = NULL;
        v.type = 0;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v);
        if (&v.obj != NULL) {
            obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
            if (obj) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); }
        }
        break;
    }
}
void AdvScrInst_CameraGetRate(S8020B724 *arg0) {
M2C_UNK IzFree(void *,M2C_UNK);
s32 MrsGetUnit(s32);
f32 AdvCameraCollision_GetRate(s32,s32,s32);
M2C_UNK ScrValue_Assign(s32,Variant *);

Variant v; S_ReleaseObject09AF4_80209388 *obj; AdvCameraCollision *p; s32 a; s32 b; s32 count; s32 type; f32 value;
p=(AdvCameraCollision *)MrsGetUnit(0x1009);
type=arg0->f24;
if(type==0) a=arg0->f14;
else if(type==1) a=(s32)arg0->f14_1;
else a=0;
type=arg0->f38;
if(type==0) b=arg0->f28;
else if(type==1) b=(s32)arg0->f28_1;
else b=0;
p=p->fC8;
if((s32)p) value=AdvCameraCollision_GetRate((s32)p,a,b); else value=0.0f;
v.obj=NULL; v.value.f=value; v.type=1;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&v);
if(&v.obj!=NULL) {
obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
if(obj!=NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) IzFree(obj,0);
}
}
}

void AdvScrInst_CameraGetFocus(S8020CB90 *arg0) {
    s32 MrsGetUnit(s32);
    s32 AdvCamera_GetFocus(s32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;

    v.value.i = AdvCamera_GetFocus(MrsGetUnit(0x1009)) != 0;
    v.obj = NULL;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AdvScrInst_CameraGetPosition(S8020CB90 *arg0) {
    s32 MrsGetUnit(s32);
    f32 AdvCamera_GetPosition(s32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;
    f32 value;

    value = AdvCamera_GetPosition(MrsGetUnit(0x1009));
    v.obj = NULL;
    v.value.f = value;
    v.type = 1;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AdvScrInst_CameraGetPositionX(S8020CB90 *arg0) {
    s32 MrsGetUnit(s32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;
    AdvMessage *o;

    o = (AdvMessage *)MrsGetUnit(0x1009);
    v.value.f = o->f94;
    v.obj = NULL;
    v.type = 1;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AdvScrInst_CameraGetPositionY(S8020CB90 *arg0) {
    M2C_UNK MrsGetUnit(s32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;
    AdvMessage *o;

    o = (AdvMessage *)MrsGetUnit(0x1009);
    v.value.f = o->f98;
    v.obj = NULL;
    v.type = 1;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AdvScrInst_CameraGetPositionZ(S8020CB90 *arg0) {
    M2C_UNK MrsGetUnit(s32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;

    {
        AdvMessage *msg = (AdvMessage *)MrsGetUnit(0x1009);
        v.value.f = msg->f9C;
    }
    v.obj = NULL;
    v.type = 1;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AdvScrInst_CameraSetRange(S8020B724 *arg0) {
 M2C_UNK MrsGetUnit(s32);
 M2C_UNK MrsUnit_PostCommand0(s32,s32);
 
 Variant v;
 Obj8040A4D0 *p;
 S_ReleaseObject09AF4_80209388 *obj;
 s32 count;
 f32 a,b;
 p=(Obj8040A4D0 *)MrsGetUnit(0x1009);
 switch(arg0->f2C0) {
 case 0:
 MrsUnit_PostCommand0((s32)p,1);
 arg0->f2C0++;
 case 1:
 if (!(p->f4&0x80000000)) {
 if(arg0->f24==0) a=arg0->f14;
 else if(arg0->f24==1) a=arg0->f14_1;
 else a=0.0f;
 if(arg0->f38==0) b=arg0->f28;
 else if(arg0->f38==1) b=arg0->f28_1;
 else b=0.0f;
 p->fDC=a;
 p->fE0=b;
 v.obj=NULL; v.value.i=0; v.type=0;
 arg0->f2BC|=0x80;
 ScrValue_Assign((s32)&arg0->f29C,&v);
 if(&v.obj!=NULL) {
 obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
 if(obj!=NULL) {
 count=obj->f8-1;
 obj->f8=count;
 if(count==0) IzFree(obj,0);
 }
 }
 }
 }
}

void AdvScrInst_CameraSetMoveSpeed(S8020B724 *arg0) {
    s32 MrsGetUnit(s32);
    M2C_UNK MrsUnit_PostCommand0(s32, s32);
    
    Variant v;
    Obj8040A4D0 *p;
    f32 x, y;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;
    p = (Obj8040A4D0 *)MrsGetUnit(0x1009);
    switch (arg0->f2C0) {
    case 0:
        MrsUnit_PostCommand0((s32)p,1);
        arg0->f2C0++;
    case 1:
    if (!(p->f4 & 0x80000000)) {
    if (arg0->f24 == 0) x = (f32)arg0->f14;
    else if (arg0->f24 == 1) x = arg0->f14_1;
    else x = 0.0f;
    if (arg0->f38 == 0) y = (f32)arg0->f28;
    else if (arg0->f38 == 1) y = arg0->f28_1;
    else y = 0.0f;
    p->fE4 = x;
    p->fE8 = y;
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) IzFree(obj,0);
        }
    }
    }
    break;
    }
}

void AdvScrInst_CameraDisplay(S80209FC4 *arg0) {
 s32 MrsGetUnit(s32);
 M2C_UNK MrsUnit_PostCommand0(s32,s32);
 M2C_UNK MrsUnit_PostCommand2(s32,s32,s32 *,s32 *);
#ifdef TARGET_PC
 void ScrReadFlag(Variant *, s32, s32);
#else
 Variant ScrReadFlag(s32,s32);
#endif
 
 Variant t,v;
 Obj8040A4D0 *p; S8020D5B0_p *q; s32 n;
 f32 f,x;
 s32 a,b;
 s32 av,bv;
 S_ReleaseObject09AF4_80209388 *obj;
 s32 count;
 p=(Obj8040A4D0 *)MrsGetUnit(0x100E);
 q=(S8020D5B0_p *)MrsGetUnit(0x1000);
 switch(arg0->f2C0) {
 case 0:
#ifdef TARGET_PC
 ScrReadFlag(&t, 2,1);
#else
 t=ScrReadFlag(2,1);
#endif
 if(t.type==0) x=(f32)t.value.i;
 else if(t.type==1) x=t.value.f;
 else x=0.0f;
 f=x;n=0;
 MrsUnit_PostCommand2((s32)q,0x10001001,&n,(s32 *)&f);
 if(&t.obj!=NULL) {obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) t.obj;if(obj!=NULL) {count=obj->f8-1;obj->f8=count;if(count==0) IzFree(obj,0);}}
 arg0->f2C0++;
 case 1:
 if(q->f4&0x80000000) break;
 av=VariantInt(&arg0->f14);
 bv=VariantInt((Variant *)(arg0->f28));
 b=bv;a=av;
 MrsUnit_PostCommand2((s32)p,0x100E1000,&a,&b);
 arg0->f2C0++;
 case 2:
 if(p->f4&0x80000000) break;
 if(VariantInt((Variant *)(arg0->f28))==0) MrsUnit_PostCommand0((s32)p,2);
 v.obj=NULL;v.value.i=0;v.type=0;
 arg0->f2BC|=0x80;
 ScrValue_Assign((s32)&arg0->f29C,&v);
 if(&v.obj!=NULL) {obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;if(obj!=NULL) {count=obj->f8-1;obj->f8=count;if(count==0) IzFree(obj,0);}}
 break;
 }
}

void AdvScrInst_CameraReleasePhoto(S8020B724 *arg0) {
    M2C_UNK IzFree(void *, M2C_UNK);
    s32 MrsGetUnit(s32);
    M2C_UNK AdvCameraPicture_ReleasePhoto(s32, s32, s32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    Variant v;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 p;
    s32 a;
    s32 b;
    s32 count;
    s32 type;

    p = MrsGetUnit(0x100D);
    type = arg0->f24;
    if (type == 0) {
        a = arg0->f14;
    } else if (type == 1) {
        a = (s32) arg0->f14_1;
    } else {
        a = 0;
    }
    type = arg0->f38;
    if (type == 0) {
        b = arg0->f28;
    } else if (type == 1) {
        b = (s32) arg0->f28_1;
    } else {
        b = 0;
    }
    AdvCameraPicture_ReleasePhoto(p, a, b);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AdvScrInst_CameraFilmToAlbum(S8020B724 *arg0) {
    s32 MrsGetUnit(s32);
    void AdvCameraPicture_FilmToAlbum(s32,s32,s32,s32);
    Variant v;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;
    s32 a,b,c;
    s32 p = MrsGetUnit(0x100D);
    if (arg0->f10 < 3) {
        obj = arg0->f40;
        arg0->f3C = 2;
        arg0->f4C = 0;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) IzFree(obj,0);
        }
        arg0->f40 = PC_CAST(struct S_ReleaseObject09AF4_80209388 *) NULL;
    }
    if(arg0->f24==0) a=arg0->f14;
    else if(arg0->f24==1) a=(s32)arg0->f14_1;
    else a=0;
    if(arg0->f4C==0) b=arg0->f3C;
    else if(arg0->f4C==1) b=(s32)arg0->f3C_1;
    else b=0;
    if(arg0->f38==0) c=arg0->f28;
    else if(arg0->f38==1) c=(s32)arg0->f28_1;
    else c=0;
    AdvCameraPicture_FilmToAlbum(p,a,b,c);
    v.obj=NULL; v.value.i=0; v.type=0;
    arg0->f2BC|=0x80;
    ScrValue_Assign((s32)&arg0->f29C,&v);
    if(&v.obj!=NULL){
        obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
        if(obj!=NULL){
            count=obj->f8-1;
            obj->f8=count;
            if(count==0)IzFree(obj,0);
        }
    }
}

void AdvScrInst_CameraAlbumToFilm(S8020F200 *arg0) {
    s32 MrsGetUnit(s32);
    M2C_UNK MrsUnit_PostCommand3(s32, s32, s32 *, s32 *, s32 *);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;
    s32 a, b, c;
    s32 ta, tb, tc;
    S8020D5B0_p *p = (S8020D5B0_p *)MrsGetUnit(0x100D);

    switch (arg0->f2C0) {
    case 0:
        if (arg0->f10 < 3) {
            obj = arg0->f40;
            arg0->f3C = 2;
            arg0->f4C = 0;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
            arg0->f40 = PC_CAST(struct S_ReleaseObject09AF4_80209388 *) NULL;
        }
        ta = VariantInt(&arg0->f14);
        tb = VariantInt((Variant *) &arg0->f3C);
        tc = VariantInt(&arg0->f28);
        c = tc;
        b = tb;
        a = ta;
        MrsUnit_PostCommand3((s32)p, 0x100D1002, &a, &b, &c);
        arg0->f2C0++;
    case 1:
        if (!(p->f4 & 0x80000000)) {
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            arg0->f2BC |= 0x80;
            ScrValue_Assign((s32)&arg0->f29C, &v);
            if (&v.obj != NULL) {
                obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
        }
        break;
    }
}

void AdvScrInst_CameraInsertFront(S8020F3CC *arg0) {
s32 MrsGetUnit(s32);
void AdvCameraPicture_InsertFront(s32,s32*,s32,s32);
M2C_UNK AdvCameraPicture_ReleasePhoto(s32,s32,s32);
Variant v;
s32 a[4];
S_ReleaseObject09AF4_80209388 *obj;
s32 count;
s32 p=MrsGetUnit(0x100D);
a[0]=VariantInt(&arg0->f14);
a[1]=VariantInt(&arg0->f28);
a[2]=VariantInt(&arg0->f3C);
a[3]=VariantInt((Variant*)(arg0->f50));
AdvCameraPicture_InsertFront(p,a,4,1);
AdvCameraPicture_ReleasePhoto(p,0,-1);
v.obj=NULL; v.value.i=0; v.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&v);
if(&v.obj!=NULL) {
obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
if(obj!=NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) IzFree(obj,0);
}
}
}

void AdvScrInst_CameraTutorialDisablePad(S80209FC4 *arg0) {
s32 MrsGetUnit(s32);
M2C_UNK MrsUnit_PostCommand0(s32,s32);
Variant v; S8020D5B0_p *p; S_ReleaseObject09AF4_80209388 *obj; s32 count;
p=(S8020D5B0_p *)MrsGetUnit(0x1009);
switch(arg0->f2C0) {
case 0:MrsUnit_PostCommand0((s32)p,1);arg0->f2C0++;
case 1:
if(!(p->f4&0x80000000)) {
switch(VariantInt(&arg0->f14)) {
case 0:if(VariantInt((Variant*)(arg0->f28))==0)(p)->f4|=128;else p->f4&=~128;break;
case 1:if(VariantInt((Variant*)(arg0->f28))==0)(p)->f4|=64;else p->f4&=~64;break;
case 2:if(VariantInt((Variant*)(arg0->f28))==0)(p)->f4|=32;else p->f4&=~32;break;
case 3:if(VariantInt((Variant*)(arg0->f28))==0)(p)->f4|=16;else p->f4&=~16;break;
}
v.obj=0;v.value.i=0;v.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign((s32)&arg0->f29C,&v);
if(&v.obj!=NULL){obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;if(obj){count=obj->f8-1;obj->f8=count;if(!count)IzFree(obj,0);}}
}break;
}
}

void AdvScrInst_Se(S8020B724 *arg0) {
    s32 SysSoundIsReady();
    s32 MrsGetUnit(s32);
    s32 AdvSound_PlaySe(s32, s32, s32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    AdvSound *p;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;
    s32 value;

    if (SysSoundIsReady() != 0) {
        p = (AdvSound *)MrsGetUnit(0x100F);
        if (!(p->f4 & 0x80000000)) {
            if (arg0->f24 == 0) {
                value = arg0->f14;
            } else if (arg0->f24 == 1) {
                value = (s32) arg0->f14_1;
            } else {
                value = 0;
            }
            v.value.i = AdvSound_PlaySe((s32)p, value, 0);
            v.obj = NULL;
            v.type = 0;
            arg0->f2BC |= 0x80;
            ScrValue_Assign((s32)&arg0->f29C, &v);
            if (&v.obj != NULL) {
                obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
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
}

void AdvScrInst_SeOff(S8020B724 *arg0) {
    s32 SysSoundIsReady();
    s32 MrsGetUnit(s32);
    M2C_UNK AdvSound_StopSe(s32, s32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    AdvSound *p;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;
    s32 value;

    if (SysSoundIsReady() != 0) {
        p = (AdvSound *)MrsGetUnit(0x100F);
        if (!(p->f4 & 0x80000000)) {
            if (arg0->f24 == 0) {
                value = arg0->f14;
            } else if (arg0->f24 == 1) {
                value = (s32) arg0->f14_1;
            } else {
                value = 0;
            }
            AdvSound_StopSe((s32)p, value);
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            arg0->f2BC |= 0x80;
            ScrValue_Assign((s32)&arg0->f29C, &v);
            if (&v.obj != NULL) {
                obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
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
}

void AdvScrInst_SeWait(S_VariantStr80209388_80209388 *arg0) {
    s32 SysSoundIsReady(void);
    s32 MrsGetUnit(s32);
    M2C_UNK MrsUnit_PostCommand2(s32, s32, s32 *, s32 *);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    s32 a;
    s32 b;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;
    s32 value;
    s32 param;

    if (SysSoundIsReady() != 0) {
        param = MrsGetUnit(0x100F);
        if (arg0->f24 == 0) {
            value = arg0->f14;
        } else if (arg0->f24 == 1) {
            value = (s32) arg0->f14_1;
        } else {
            value = 0;
        }
        b = arg0->f294->f650->f14;
        a = value;
        MrsUnit_PostCommand2(param, 0x100F1001, &a, &b);
        arg0->f294->f650->f1C += 1;
        v.obj = NULL;
        v.value.i = 0;
        v.type = 0;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v);
        if (&v.obj != NULL) {
            obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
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

void AdvScrInst_SeLoadBank(S8020B724 *arg0) {
    s32 MrsGetUnit(s32);
    M2C_UNK MrsUnit_PostCommand1(s32, s32, s32 *);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    s32 arg;
    Variant v;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;
    s32 value;
    s32 param;

    param = MrsGetUnit(0x100F);
    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_1;
    } else {
        value = 0;
    }
    arg = value;
    MrsUnit_PostCommand1(param, 0x100F1000, &arg);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AdvScrInst_AdxBgm(S8020B724 *arg0) {
    M2C_UNK MrsGetUnit(s32);
    s32 AdvSound_PlayAdxBgm(s32, s32, s32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;
    s32 value;
    s32 param;

    param = MrsGetUnit(0x100F);
    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_1;
    } else {
        value = 0;
    }
    v.value.i = AdvSound_PlayAdxBgm(param, value, 0);
    v.obj = NULL;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AdvScrInst_AdxBgmStop(S8020CB90 *arg0) {
    M2C_UNK MrsGetUnit(s32);
    M2C_UNK AdvSound_StopAdxBgm(s32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;

    AdvSound_StopAdxBgm(MrsGetUnit(0x100F));
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AdvScrInst_Movie(S8020FCAC *arg0) {
    s32 MrsGetUnit(s32);
    s32 MrsScene_CountActivePlanes(s32);
    M2C_UNK MrsUnit_PostCommand0(s32, s32);
    M2C_UNK MrsUnit_PostCommand2(s32, s32, s32 *, s32 *);
    M2C_UNK MrsUnit_PostCommand5(s32, s32, f32 *, s32 *, s32 *, s32 *, s32 *);
    M2C_UNK MrsUnit_PostCommand1(s32, s32, s32 *);
    M2C_UNK ScrValue_Assign(s32, Variant *);
#ifdef TARGET_PC
    void ScrReadFlag(Variant *, s32, s32);
#else
    Variant ScrReadFlag(s32, s32);
#endif
#ifdef TARGET_PC
    s32 MrsPad_IsTrigger(u64);
#else
    s32 MrsPad_IsTrigger(s32, s32);
#endif
    void AdvSystemPause(void);
    void AdvSystemResume(void);
    M2C_UNK IzFree(void *, M2C_UNK);
    
    Variant t;
    Variant u;
    Variant w;
    Variant v;
    s32 ia, ib, ic, id, ie;
    s32 n;
    f32 f;
    f32 a, b;
    f32 fz;
    S8020D5B0_p *r; S8020D5B0_p *q; S8020D5B0_p *p;
    s32 i;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;
    f32 x;
    f32 fa, fb;
    s32 ta, tb, tc, td, te;
    s32 rel;
    GnkTask *o;

    r = (S8020D5B0_p *)MrsGetUnit(0x105);
    q = (S8020D5B0_p *)MrsGetUnit(0x1000);
    p = (S8020D5B0_p *)MrsGetUnit(0x121);
    switch (arg0->f2C0) {
    case 0:
        for (i = arg0->f10; i < 8; i++) {
            arg0->args[i].value.i = -1;
            arg0->args[i].type = 0;
            obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) arg0->args[i].obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) IzFree(obj, 0);
            }
            arg0->args[i].obj = NULL;
        }
        if (!MrsScene_CountActivePlanes((s32)r)) goto set;
        MrsUnit_PostCommand0((s32)r, 0x01051004);
        arg0->f2C0 += 1;
    case 1:
        if (r->f4 & 0x80000000) break;
        o = (GnkTask *)MrsGetUnit(0x100F);
        if (o->f4 & 0x80000000) break;
        o = (GnkTask *)MrsGetUnit(0x120);
        if (o->f4 & 0x80000000) break;
    set:
        arg0->f2C0 = 1;
        ta = VariantInt(&arg0->args[0]);
        tb = VariantInt(&arg0->args[4]);
        tc = VariantInt(&arg0->args[5]);
        td = VariantInt(&arg0->args[6]);
        te = VariantInt(&arg0->args[7]);
        ie = te;
        id = td;
        ic = tc;
        ib = tb;
        ia = ta;
        MrsUnit_PostCommand5((s32)p, 0x01211001, (f32 *)&ia, &ib, &ic, &id, &ie);
        arg0->f2C0 += 1;
        break;
    case 2:
        if (arg0->f294->f650->f1C > 0) break;
#ifdef TARGET_PC
        ScrReadFlag(&t, 2, 1);
#else
        t = ScrReadFlag(2, 1);
#endif
        if (t.type == 0) x = (f32)t.value.i;
        else if (t.type == 1) x = t.value.f;
        else x = 0.0f;
        f = x;
        n = 0;
        MrsUnit_PostCommand2((s32)q, 0x10001001, &n, (s32 *)&f);
        if (&t.obj != NULL) {
            obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) t.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) IzFree(obj, 0);
            }
        }
        arg0->f2C0 += 1;
        break;
    case 3:
        if (p->f4 & 0x80000000) break;
        if (q->f4 & 0x80000000) break;
        rel = 0;
        if (VariantInt(&arg0->args[2])) {
#ifdef TARGET_PC
            ScrReadFlag(&u, 2, 0x1D);
#else
            u = ScrReadFlag(2, 0x1D);
#endif
            rel = 1;
            if (u.type == 0) fa = (f32)u.value.i;
            else if (u.type == 1) fa = u.value.f;
            else fa = 0.0f;
        } else {
            fa = 0.0f;
        }
        if (rel && &u.obj != NULL) {
            obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) u.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) IzFree(obj, 0);
            }
        }
        rel = 0;
        if (VariantInt(&arg0->args[3])) {
#ifdef TARGET_PC
            ScrReadFlag(&w, 2, 0x1E);
#else
            w = ScrReadFlag(2, 0x1E);
#endif
            rel = 1;
            if (w.type == 0) fb = (f32)w.value.i;
            else if (w.type == 1) fb = w.value.f;
            else fb = 0.0f;
        } else {
            fb = 0.0f;
        }
        if (rel && &w.obj != NULL) {
            obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) w.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) IzFree(obj, 0);
            }
        }
        b = fb;
        a = fa;
        MrsUnit_PostCommand2((s32)p, 0x01211000, (s32 *)&a, (s32 *)&b);
        arg0->f2C0 += 1;
        break;
    case 4:
        if (!(p->f4 & 0x2000)) break;
        AdvSystemPause();
        arg0->f2C0 += 1;
    case 5:
#ifdef TARGET_PC
        if (!(VariantInt(&arg0->args[1]) && MrsPad_IsTrigger(0x41000ULL))) { /* PC: (r3:r4) = one u64 mask */
#else
        if (!(VariantInt(&arg0->args[1]) && MrsPad_IsTrigger(0, 0x41000))) {
#endif
            if (!(p->f4 & 0x400)) break;
        }
    case 10:
        arg0->f2C0 = 10;
        AdvSystemResume();
        fz = 0.0f;
        MrsUnit_PostCommand1((s32)r, 0x01051002, (s32 *)&fz);
        arg0->f2C0 += 1;
        break;
    case 11:
        if (r->f4 & 0x80000000) break;
        p->f4 |= 0x1000;
        arg0->f2C0 += 1;
        break;
    case 12:
        if (p->f4 & 0x80000000) break;
        v.obj = NULL;
        v.value.i = 0;
        v.type = 0;
        arg0->f2BC |= 0x80;
        ScrValue_Assign((s32)&arg0->f29C, &v);
        if (&v.obj != NULL) {
            obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) IzFree(obj, 0);
            }
        }
        break;
    }
}

void AdvScrInst_FuroSubaruBegin(S80209FC4 *arg0) {
    s32 MrsGetUnit(s32);
    M2C_UNK MrsUnit_PostCommand0(s32, s32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    Obj8040A4D0 *p;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;

    p = (Obj8040A4D0 *)MrsGetUnit(0x1012);
    switch (arg0->f2C0) {
    case 0:
        MrsUnit_PostCommand0((s32)p, 1);
        arg0->f2C0++;
    case 1:
        if (!(p->f4 & 0x80000000)) {
            { volatile Obj8040A4D0 *v = (volatile Obj8040A4D0 *)p; v->f4 |= 0x8000; } /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            arg0->f2BC |= 0x80;
            ScrValue_Assign((s32)&arg0->f29C, &v);
            if (&v.obj != NULL) {
                obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
        }
        break;
    }
}

void AdvScrInst_FuroSubaruDestroy(S80209FC4 *arg0) {
    s32 MrsGetUnit(s32);
    M2C_UNK MrsUnit_PostCommand0(s32, s32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    Obj8040A4D0 *p;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;

    p = (Obj8040A4D0 *)MrsGetUnit(0x1012);
    switch (arg0->f2C0) {
    case 0:
        MrsUnit_PostCommand0((s32)p, 0x10121000);
        arg0->f2C0++;
    case 1:
        if (!(p->f4 & 0x80000000)) {
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            arg0->f2BC |= 0x80;
            ScrValue_Assign((s32)&arg0->f29C, &v);
            if (&v.obj != NULL) {
                obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
        }
        break;
    }
}

void AdvScrInst_FuroSubaruEnd(S80209FC4 *arg0) {
    s32 MrsGetUnit(s32);
    M2C_UNK MrsUnit_PostCommand0(s32, s32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    Obj8040A4D0 *p;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;

    p = (Obj8040A4D0 *)MrsGetUnit(0x1012);
    switch (arg0->f2C0) {
    case 0:
        MrsUnit_PostCommand0((s32)p, 2);
        arg0->f2C0++;
    case 1:
        if (!(p->f4 & 0x80000000)) {
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            arg0->f2BC |= 0x80;
            ScrValue_Assign((s32)&arg0->f29C, &v);
            if (&v.obj != NULL) {
                obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
        }
        break;
    }
}

void AdvScrInst_Trust(VarObj802105AC *arg0) {
    M2C_UNK GnkErrorf(const char *, ...);
    extern StrPool_803C962C lbl_803C962C;
#ifdef TARGET_PC
    void ScrReadFlag(Variant *, s32, s32);
#else
    Variant ScrReadFlag(s32, s32);
#endif
    void ScrWriteFlag(s32, s32, Variant *);
    s32 MrsGetUnit(s32);
    void SysRequestAdvSE(s32, s32, s32);
    void AdvTrustLog_AddTrust(s32, s32, s32);
    Variant err, value1, out1, value2, out2, empty;
    struct { s32 value; } id1;
    struct { s32 value; } id2;
    s32 sound, a, b, handle, count;
    S_ReleaseObject09AF4_80209388 *obj;
#define REL(v) if (&v.obj != NULL) { obj = (S_ReleaseObject09AF4_80209388 *)v.obj; if (obj) { count = obj->f8 - 1; obj->f8 = count; if (count == 0) IzFree(obj, 0); } }

    if (VariantInt(&arg0->a) >= 2) {
        if (VariantInt(&arg0->a) <= 9) goto ok;
    }
    GnkErrorf(lbl_803C962C.s22);
    err.obj = 0; err.value.i = -1; err.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &err);
    REL(err)
    return;
ok:
    if (arg0->count >= 3) {
        if (VariantInt(&arg0->c) != 0) goto skip;
    }
    sound = 0;
    if (VariantInt(&arg0->b) <= -3) sound = 0xB;
    else if (VariantInt(&arg0->b) < 0) sound = 0xA;
    else if (VariantInt(&arg0->b) >= 3) sound = 0xD;
    else if (VariantInt(&arg0->b) > 0) sound = 0xC;
    if (sound != 0) SysRequestAdvSE(sound, 0, 0);
skip:
    id1.value = VariantInt(&arg0->a) * 16;
    id2.value = VariantInt(&arg0->a) * 16 + 1;
#ifdef TARGET_PC
    ScrReadFlag(&value1, 1, id1.value);
#else
    value1 = ScrReadFlag(1, id1.value);
#endif
    a = VariantInt(&value1);
    b = VariantInt(&arg0->b);
    out1.obj = 0; out1.value.i = a + b; out1.type = 0;
    ScrWriteFlag(1, id1.value, &out1);
    REL(out1)
    REL(value1)
#ifdef TARGET_PC
    ScrReadFlag(&value2, 1, id2.value);
#else
    value2 = ScrReadFlag(1, id2.value);
#endif
    a = VariantInt(&value2);
    b = VariantInt(&arg0->b);
    out2.obj = 0; out2.value.i = a + b; out2.type = 0;
    ScrWriteFlag(1, id2.value, &out2);
    REL(out2)
    REL(value2)
    handle = MrsGetUnit(0x1011);
    AdvTrustLog_AddTrust(handle, VariantInt(&arg0->a), VariantInt(&arg0->b));
    empty.obj = 0; empty.value.i = 0; empty.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &empty);
    REL(empty)
#undef REL
}

void AdvScrInst_Cooperation(S8020B724 *arg0) {
 s32 GnkGetSequenceId(void); s32 AdvGetCooperationId(s32,s32);
#ifdef TARGET_PC
 void ScrReadFlag(Variant *, s32, s32); void ScrWriteFlag(s32,s32,Variant*);
#else
 Variant ScrReadFlag(s32,s32); void ScrWriteFlag(s32,s32,Variant*);
#endif
 s32 MrsGetUnit(s32); void AdvTrustLog_AddCooperation(s32,s32,s32,s32); void SysRequestAdvSE(s32,s32,s32);
 Variant value,out,empty;
 s32 a,b,c,id,total,handle,count;
 S_ReleaseObject09AF4_80209388 *obj;
 s32 sound=0;
 if(GnkGetSequenceId()/1000==2) {
 if(arg0->f10<4)sound=1;
 else {if(arg0->f60==0)a=arg0->f50;else if(arg0->f60==1)a=(s32)arg0->f50_1;else a=0;sound=a==0;}
 }
 if(arg0->f24==0)a=arg0->f14;else if(arg0->f24==1)a=(s32)arg0->f14_1;else a=0;if(arg0->f38==0)b=arg0->f28;else if(arg0->f38==1)b=(s32)arg0->f28_1;else b=0;
 id=AdvGetCooperationId(a,b);
 if(id>=0) {
#ifdef TARGET_PC
 ScrReadFlag(&value, 1,id);
#else
 value=ScrReadFlag(1,id);
#endif
 a=VariantInt(&value);if(arg0->f4C==0)b=arg0->f3C;else if(arg0->f4C==1)b=(s32)arg0->f3C_1;else b=0;
 total=a+b;
 if(&value.obj!=NULL){obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) value.obj;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
 if(total>=1000)total=999;
 out.obj=0;out.value.i=total;out.type=0;
 ScrWriteFlag(1,id,&out);
 if(&out.obj!=NULL){obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) out.obj;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
 handle=MrsGetUnit(0x1011);
 if(arg0->f24==0)a=arg0->f14;else if(arg0->f24==1)a=(s32)arg0->f14_1;else a=0;if(arg0->f38==0)b=arg0->f28;else if(arg0->f38==1)b=(s32)arg0->f28_1;else b=0;if(arg0->f4C==0)c=arg0->f3C;else if(arg0->f4C==1)c=(s32)arg0->f3C_1;else c=0;
 AdvTrustLog_AddCooperation(handle,a,b,c);
 if(sound)SysRequestAdvSE(0x1b,0,0);
 }
 empty.obj=0;empty.value.i=0;empty.type=0;
 arg0->f2BC|=0x80;
 ScrValue_Assign((s32)&arg0->f29C,&empty);
 if(&empty.obj!=NULL){obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) empty.obj;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
}

void AdvScrInst_TagMessage(S_VariantStr80209388_80209388 *arg0) {
    M2C_UNK AdvLogTagMessage(void *);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    extern u32 lbl_8056ED60[2];
    extern void *gIzEmptyString;
    Variant v;
    S_ReleaseObject09AF4_80209388 *obj;
    void *p;
    S_ReleaseObject09AF4_80209388 *o;
    s32 count;

    if (arg0->f24 != 2) {
        p = lbl_8056ED60;
    } else {
        o = PC_CAST(S_ReleaseObject09AF4_80209388 *) arg0->f18;
        if (o != NULL) {
            p = o->fC;
        } else {
            p = gIzEmptyString;
        }
    }
    AdvLogTagMessage(p);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void AdvScrInst_LogMessage(S8020B724 *arg0) {
    M2C_UNK IzFree(void *, M2C_UNK);
    M2C_UNK AdvLogMessage(s32, void *, s32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    extern u32 lbl_8056ED60[2];
    extern void *gIzEmptyString;
    Variant v;
    S_ReleaseObject09AF4_80209388 *obj;
    void *p;
    s32 a, b, count, type;
    type = arg0->f24;
    if (type == 0) a = arg0->f14;
    else if (type == 1) a = (s32) arg0->f14_1;
    else a = 0;
    if (arg0->f38 != 2) p = lbl_8056ED60;
    else {
        S_ReleaseObject09AF4_80209388 *o = arg0->f2C;
        if (o) p = o->fC;
        else p = gIzEmptyString;
    }
    type = arg0->f4C;
    if (type == 0) b = arg0->f3C;
    else if (type == 1) b = (s32) arg0->f3C_1;
    else b = 0;
    AdvLogMessage(a, p, b);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) IzFree(obj, 0);
        }
    }
}

void AdvScrInst_ReplaceLogName(S8020CB90 *arg0) {
    s32 MrsGetUnit(s32);
    M2C_UNK AdvLogWin_ReplaceLogName(s32, u16, u16);
    M2C_UNK AdvLogWin_RemoveReplaceName(s32, u16);
    Variant v;
    s32 p;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;
    p = MrsGetUnit(0x1003);
    if (VariantInt(&arg0->f14) != VariantInt(&arg0->f28)) {
        AdvLogWin_ReplaceLogName(p, VariantInt(&arg0->f14), VariantInt(&arg0->f28));
    } else {
        AdvLogWin_RemoveReplaceName(p, VariantInt(&arg0->f14));
    }
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign((s32)&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) IzFree(obj,0);
        }
    }
}

void AdvScrInst_Extra(S80209FC4 *arg0) {
    s32 MrsGetUnit(s32);
    M2C_UNK MrsUnit_PostCommand0(s32, s32);
    M2C_UNK ScrValue_Assign(s32, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    S8020D5B0_p *p;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;

    p = (S8020D5B0_p *)MrsGetUnit(0x1010);
    switch (arg0->f2C0) {
    case 0:
        MrsUnit_PostCommand0((s32)p, 0x10101001);
        arg0->f2C0++;
    case 1:
        if (p->f4 & 0x80000000) {
            break;
        }
        MrsUnit_PostCommand0((s32)p, 2);
        arg0->f2C0++;
    case 2:
        if (!(p->f4 & 0x80000000)) {
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            arg0->f2BC |= 0x80;
            ScrValue_Assign((s32)&arg0->f29C, &v);
            if (&v.obj != NULL) {
                obj = PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
        }
        break;
    }
}

void AdvScrInst_SetupExtra(S802112E8 *arg0) {
 s32 MrsGetUnit(s32);
 M2C_UNK MrsUnit_PostCommand1(s32,s32,s32*);
 M2C_UNK MrsUnit_PostCommand2(s32,s32,s32*,s32*);
 M2C_UNK ScrValue_Assign(s32,Variant*);
 M2C_UNK IzFree(void*,M2C_UNK);
 Variant v; s32 one; s32 a; s32 b; s32 x; s32 y; s32 p; S_ReleaseObject09AF4_80209388 *obj; s32 count;
 p=MrsGetUnit(0x1010);
 if(arg0->f10==1) {
 x=VariantInt(&arg0->f14);
 one=x; MrsUnit_PostCommand1(p,0x10101000,&one);
 } else {
 x=VariantInt(&arg0->f14);
 y=VariantInt((Variant*)(arg0->f28));

 b=y; a=x; MrsUnit_PostCommand2(p,0x10101000,&a,&b);
 }
 v.obj=NULL; v.value.i=0; v.type=0;
 arg0->f2BC|=0x80;
 ScrValue_Assign((s32)&arg0->f29C,&v);
 if(&v.obj!=NULL) { obj=PC_CAST(S_ReleaseObject09AF4_80209388 *) v.obj; if(obj!=NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); }}
}

#pragma cplusplus on
extern "C" void AdvScrInst_AfterEnding(AdvScrInst *arg0) {
    Variant v;
    GnkTaskV *p;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;

    switch (arg0->f2C0) {
    case 0:
        p = (GnkTaskV *) GnkTask_New(0x7C);
        if (p != NULL) {
            p = (GnkTaskV *) SysAfterEnding_ctor(p, ScrSystem_Get());
        }
        arg0->f2DC = (SysAfterEnding *)p;
        arg0->f2C0++;
    case 1:
        p = ((GnkTaskV *)arg0->f2DC);
        if (!(p->f4 & 0x80000000)) {
            p->m800074F8();
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            arg0->f2BC |= 0x80;
            ScrValue_Assign((s32)&arg0->f29C, &v);
            if (&v.obj != NULL) {
                obj = (S_ReleaseObject09AF4_80209388 *)v.obj;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
        }
        break;
    }
}

extern "C" void *SysAfterLongday_ctor(void *, s32);

extern "C" void AdvScrInst_AfterLongday(AdvScrInst *arg0) {
    Variant v;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;
    SysAfterEnding *child;

    switch (arg0->f2C0) {
    case 0:
        child = (SysAfterEnding *)GnkTask_New(0x78);
        if (child != NULL) {
            child = (SysAfterEnding *)SysAfterLongday_ctor(child, ScrSystem_Get());
        }
        arg0->f2DC = child;
        arg0->f2C0++;
    case 1:
        if (!(arg0->f2DC->f4 & 0x80000000)) {
            ((GnkTaskV *)arg0->f2DC)->m800074F8();
            v.obj = NULL;
            v.value.i = 0;
            v.type = 0;
            arg0->f2BC |= 0x80;
            ScrValue_Assign((s32)&arg0->f29C, &v);
            if (&v.obj != NULL) {
                obj = (S_ReleaseObject09AF4_80209388 *)v.obj;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
        }
        break;
    }
}
#pragma cplusplus off

void *AdvScrInstSet_GetCmdTable(void) {
    return &AdvScrCmdTable;
}

#pragma cplusplus on
extern "C" M2C_UNK __construct_array(void *, void *, void *, s32, s32);
extern "C" void *GnkNew(s32);
extern "C" M2C_UNK Variant_ctor[];
extern "C" M2C_UNK Variant_dtor[];
extern "C" M2C_UNK ScrInst_vtbl[7];
extern "C" void *AdvScrInstSet_Create(void) {
    VInit *temp_r3p;
    S8021163C_temp_r3 *temp_r3;

    temp_r3 = (S8021163C_temp_r3 *)(GnkNew(0x2E0));
    temp_r3p = (VInit *)temp_r3;
    if (temp_r3 != NULL) {
        temp_r3->f0 = ScrInst_vtbl;
        __construct_array((char *)temp_r3->f14, Variant_ctor, Variant_dtor, 0x14, 0x20);
        temp_r3->f2A0 = 0;
        temp_r3->f29C = 0;
        temp_r3->f2AC = 0;
        temp_r3->f2B0 = 0;
        temp_r3->f0 = AdvScrInst_vtbl;
        temp_r3p->init();
    }
    return temp_r3;
}
#pragma cplusplus off

void AdvScrInst_Init(AdvScrInst *arg0) {
    arg0->f2C0 = 0;
    arg0->f2DC = 0;
}

#pragma cplusplus on
extern "C" void AdvScrInst_Uninit(AdvScrInst *arg0) {
    GnkTaskV *child;

    child = ((GnkTaskV *)arg0->f2DC);
    if (child != NULL) {
        child->m800074F8();
        arg0->f2DC = 0;
    }
}

extern "C" void GnkDelete(void *);
extern "C" M2C_UNK __destroy_arr(void *, void *, s32, s32);
extern "C" void *AdvScrInst_dtor(AdvScrInst *arg0, s32 arg1) {
    VInit *self = (VInit *)arg0;
    S_ReleaseObject09AF4_80209388 *obj;
    s32 count;
    Variant *temp;

    if (arg0 != NULL) {
        arg0->f0 = AdvScrInst_vtbl;
        self->uninit();
        if (arg0 != NULL) {
            if (&arg0->f2B0 != NULL) {
                obj = arg0->f2B0;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
            temp = &arg0->f29C;
            if ((temp != NULL) && (&temp->obj)) {
                obj = (S_ReleaseObject09AF4_80209388 *)temp->obj;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
            __destroy_arr((char *)arg0->f14, (void *) Variant_dtor, 0x14, 0x20);
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus off

void *AdvScrInstSet_dtor(void *arg0, s32 arg1) {
    void GnkDelete(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        GnkDelete(arg0);
    }
    return arg0;
}

/* ---- the file's static initialiser (was auto/text_80211860.c) ---- */
extern void ScrInst_LogCall();
extern void ScrInst_LogResult();
extern u8 lbl_803C9398[];
extern u8 lbl_803C93A4[];
extern u8 lbl_803C93B0[];
extern u8 lbl_803C93BC[];
extern u8 lbl_803C93C8[];
extern u8 lbl_803C93D4[];
extern u8 lbl_803C93E0[];
extern u8 lbl_803C93EC[];
extern u8 lbl_803C93F8[];
extern u8 lbl_803C9404[];
extern u8 lbl_803C9410[];
extern u8 lbl_803C9420[];
extern u8 lbl_803C9430[];
extern u8 lbl_803C9440[];
extern u8 lbl_803C944C[];
extern u8 lbl_803C9458[];
extern u8 lbl_803C9468[];
extern u8 lbl_803C9478[];
extern u8 lbl_803C948C[];
extern u8 lbl_803C949C[];
extern u8 lbl_803C94A8[];
extern u8 lbl_803C94B4[];
extern u8 lbl_803C94C4[];
extern u8 lbl_803C94D0[];
extern u8 lbl_803C94DC[];
extern u8 lbl_803C94EC[];
extern u8 lbl_803C94F8[];
extern u8 lbl_803C9508[];
extern u8 lbl_803C9518[];
extern u8 lbl_803C952C[];
extern u8 lbl_803C9538[];
extern u8 lbl_803C9544[];
extern u8 lbl_803C9554[];
extern u8 lbl_803C9568[];
extern u8 lbl_803C957C[];
extern u8 lbl_803C9590[];
extern u8 lbl_803C95A0[];
extern u8 lbl_803C95B4[];
extern u8 lbl_803C95C8[];
extern u8 lbl_803C95DC[];
extern u8 lbl_803C95F8[];
extern u8 lbl_803C960C[];
extern u8 lbl_803C9620[];

/* AdvScrInst_SInit is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table jumptable_8040A7C8
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x8040A7C8, as the game has it; mwcc reaches it all from one base, so it is defined here. */
extern const char lbl_80574960[6];
extern const char lbl_80574968[5];
extern const char lbl_80574970[8];
extern const char lbl_80574978[7];
extern const char lbl_80574980[6];
extern const char lbl_80574988[5];
extern const char lbl_80574990[7];
extern const char lbl_80574998[8];
extern const char lbl_805749A0[8];
extern const char lbl_805749A8[6];
extern const char lbl_805749B0[6];
extern const char lbl_805749B8[7];
extern const char lbl_805749C0[6];
extern const char lbl_805749C8[3];
extern const char lbl_805749CC[6];
extern const char lbl_805749D4[7];
extern const char lbl_805749DC[6];
extern const char lbl_805749E4[7];
extern const char lbl_805749EC[6];
extern const char lbl_805749F4[7];
extern const char lbl_805749FC[6];

CmdEntry8040A800 AdvScrCmdTable[66] __attribute__((aligned(8))) = {
    { SWV_U16PAIR(0x20000C00), 2, { 0, 0, 0 }, (void *)&lbl_80574960, 0 },
    { SWV_U16PAIR(0x20011800), 5, { 0, 0, 0 }, (void *)&lbl_80574968, 0 },
    { SWV_U16PAIR(0x20020000), 0, { 0, 0, 0 }, (void *)&lbl_80574970, 0 },
    { SWV_U16PAIR(0x20030000), 1, { 0, 0, 0 }, (void *)&lbl_80574978, 0 },
    { SWV_U16PAIR(0x20040000), 1, { 0, 0, 0 }, (void *)&lbl_803C9398, 0 },
    { SWV_U16PAIR(0x20050800), 3, { 0, 0, 0 }, (void *)&lbl_80574980, 0 },
    { SWV_U16PAIR(0x21001000), 5, { 0, 0, 0 }, (void *)&lbl_80574988, 0 },
    { SWV_U16PAIR(0x21011000), 8, { 0, 0, 0 }, (void *)&lbl_803C93A4, 0 },
    { SWV_U16PAIR(0x21021000), 3, { 0, 0, 0 }, (void *)&lbl_80574990, 0 },
    { SWV_U16PAIR(0x21031800), 8, { 0, 0, 0 }, (void *)&lbl_803C93B0, 0 },
    { SWV_U16PAIR(0x21041000), 1, { 0, 0, 0 }, (void *)&lbl_80574998, 0 },
    { SWV_U16PAIR(0x21050000), 1, { 0, 0, 0 }, (void *)&lbl_805749A0, 0 },
    { SWV_U16PAIR(0x21060000), 1, { 0, 0, 0 }, (void *)&lbl_805749A8, 0 },
    { SWV_U16PAIR(0x21071000), 6, { 0, 0, 0 }, (void *)&lbl_805749B0, 0 },
    { SWV_U16PAIR(0x21081000), 0xA, { 0, 0, 0 }, (void *)&lbl_805749B8, 0 },
    { SWV_U16PAIR(0x21091800), 3, { 0, 0, 0 }, (void *)&lbl_803C93BC, 0 },
    { SWV_U16PAIR(0x210A1000), 7, { 0, 0, 0 }, (void *)&lbl_803C93C8, 0 },
    { SWV_U16PAIR(0x21F01800), 6, { 0, 0, 0 }, (void *)&lbl_803C93D4, 0 },
    { SWV_U16PAIR(0x22001000), 0, { 0, 0, 0 }, (void *)&lbl_803C93E0, 0 },
    { SWV_U16PAIR(0x22011000), 2, { 0, 0, 0 }, (void *)&lbl_803C93EC, 0 },
    { SWV_U16PAIR(0x22021000), 2, { 0, 0, 0 }, (void *)&lbl_803C93F8, 0 },
    { SWV_U16PAIR(0x22031000), 1, { 0, 0, 0 }, (void *)&lbl_803C9404, 0 },
    { SWV_U16PAIR(0x22041000), 2, { 0, 0, 0 }, (void *)&lbl_803C9410, 0 },
    { SWV_U16PAIR(0x22051000), 1, { 0, 0, 0 }, (void *)&lbl_803C9420, 0 },
    { SWV_U16PAIR(0x22061000), 4, { 0, 0, 0 }, (void *)&lbl_803C9430, 0 },
    { SWV_U16PAIR(0x22070000), 0, { 0, 0, 0 }, (void *)&lbl_805749C0, 0 },
    { SWV_U16PAIR(0x22080000), 0, { 0, 0, 0 }, (void *)&lbl_803C9440, 0 },
    { SWV_U16PAIR(0x23000000), 1, { 0, 0, 0 }, (void *)&lbl_805749C8, 0 },
    { SWV_U16PAIR(0x23010000), 1, { 0, 0, 0 }, (void *)&lbl_805749CC, 0 },
    { SWV_U16PAIR(0x23020000), 1, { 0, 0, 0 }, (void *)&lbl_805749D4, 0 },
    { SWV_U16PAIR(0x23030000), 1, { 0, 0, 0 }, (void *)&lbl_803C944C, 0 },
    { SWV_U16PAIR(0x23030000), 1, { 0, 0, 0 }, (void *)&lbl_803C944C, 0 },
    { SWV_U16PAIR(0x23040800), 8, { 0, 0, 0 }, (void *)&lbl_805749DC, 0 },
    { SWV_U16PAIR(0x23050000), 1, { 0, 0, 0 }, (void *)&lbl_805749E4, 0 },
    { SWV_U16PAIR(0x23060000), 0, { 0, 0, 0 }, (void *)&lbl_803C9458, 0 },
    { SWV_U16PAIR(0x24000000), 0, { 0, 0, 0 }, (void *)&lbl_803C9468, 0 },
    { SWV_U16PAIR(0x24010000), 0, { 0, 0, 0 }, (void *)&lbl_803C9478, 0 },
    { SWV_U16PAIR(0x24020000), 0, { 0, 0, 0 }, (void *)&lbl_803C948C, 0 },
    { SWV_U16PAIR(0x28000800), 3, { 0, 0, 0 }, (void *)&lbl_805749EC, 0 },
    { SWV_U16PAIR(0x28010800), 4, { 0, 0, 0 }, (void *)&lbl_803C949C, 0 },
    { SWV_U16PAIR(0x28021000), 1, { 0, 0, 0 }, (void *)&lbl_803C94A8, 0 },
    { SWV_U16PAIR(0x28031000), 2, { 0, 0, 0 }, (void *)&lbl_803C94B4, 0 },
    { SWV_U16PAIR(0x28041000), 3, { 0, 0, 0 }, (void *)&lbl_803C94C4, 0 },
    { SWV_U16PAIR(0x28800000), 0, { 0, 0, 0 }, (void *)&lbl_803C94D0, 0 },
    { SWV_U16PAIR(0x28810000), 0, { 0, 0, 0 }, (void *)&lbl_803C94DC, 0 },
    { SWV_U16PAIR(0x2F000800), 6, { 0, 0, 0 }, (void *)&lbl_803C94EC, 0 },
    { SWV_U16PAIR(0x2F010800), 4, { 0, 0, 0 }, (void *)&lbl_805749F4, 0 },
    { SWV_U16PAIR(0x2F021000), 2, { 0, 0, 0 }, (void *)&lbl_803C94F8, 0 },
    { SWV_U16PAIR(0x2F031000), 0, { 0, 0, 0 }, (void *)&lbl_803C9508, 0 },
    { SWV_U16PAIR(0x2F041000), 0, { 0, 0, 0 }, (void *)&lbl_803C9518, 0 },
    { SWV_U16PAIR(0x2F051800), 2, { 0, 0, 0 }, (void *)&lbl_803C952C, 0 },
    { SWV_U16PAIR(0x2F060000), 0, { 0, 0, 0 }, (void *)&lbl_803C9538, 0 },
    { SWV_U16PAIR(0x2F070000), 2, { 0, 0, 0 }, (void *)&lbl_803C9544, 0 },
    { SWV_U16PAIR(0x2F080000), 2, { 0, 0, 0 }, (void *)&lbl_803C9554, 0 },
    { SWV_U16PAIR(0x2F090800), 3, { 0, 0, 0 }, (void *)&lbl_803C9568, 0 },
    { SWV_U16PAIR(0x2F0A0800), 3, { 0, 0, 0 }, (void *)&lbl_803C957C, 0 },
    { SWV_U16PAIR(0x2F0B0000), 2, { 0, 0, 0 }, (void *)&lbl_803C9590, 0 },
    { SWV_U16PAIR(0x2F0C0000), 2, { 0, 0, 0 }, (void *)&lbl_803C95A0, 0 },
    { SWV_U16PAIR(0x2F0D1000), 4, { 0, 0, 0 }, (void *)&lbl_803C95B4, 0 },
    { SWV_U16PAIR(0x2F0E1000), 0, { 0, 0, 0 }, (void *)&lbl_803C95C8, 0 },
    { SWV_U16PAIR(0x2F0F1000), 2, { 0, 0, 0 }, (void *)&lbl_803C95DC, 0 },
    { SWV_U16PAIR(0x2F101000), 0, { 0, 0, 0 }, (void *)&lbl_803C95F8, 0 },
    { SWV_U16PAIR(0x2F111000), 0, { 0, 0, 0 }, (void *)&lbl_803C960C, 0 },
    { SWV_U16PAIR(0x2F800000), 0, { 0, 0, 0 }, (void *)&lbl_805749FC, 0 },
    { SWV_U16PAIR(0x2F810800), 2, { 0, 0, 0 }, (void *)&lbl_803C9620, 0 },
    { SWV_U16PAIR(0x7FFF0000), 0, { 0, 0, 0 }, 0, 0 },
};
void *AdvScrInstSet_vtbl[0x5] = { (void *)0x00000000, (void *)0x00000000, (void *)AdvScrInstSet_dtor, (void *)AdvScrInstSet_GetCmdTable, (void *)AdvScrInstSet_Create };
void *AdvScrInst_vtbl[0x7] = { (void *)0x00000000, (void *)0x00000000, (void *)AdvScrInst_dtor, (void *)AdvScrInst_Init, (void *)AdvScrInst_Uninit, (void *)ScrInst_LogCall, (void *)ScrInst_LogResult };
static PtmfConst jumptable_8040A7C8_ptmf7A0 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_Print };
static PtmfConst jumptable_8040A7C8_ptmf7AC = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_Face };
static PtmfConst jumptable_8040A7C8_ptmf7B8 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_FaceOff };
static PtmfConst jumptable_8040A7C8_ptmf7C4 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_Meswin };
static PtmfConst jumptable_8040A7C8_ptmf7D0 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_LipChara };
static PtmfConst jumptable_8040A7C8_ptmf7DC = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_Voice };
static PtmfConst jumptable_8040A7C8_ptmf7E8 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_Lips };
static PtmfConst jumptable_8040A7C8_ptmf7F4 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_OnlyLips };
static PtmfConst jumptable_8040A7C8_ptmf800 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_Select };
static PtmfConst jumptable_8040A7C8_ptmf80C = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_StickLips };
static PtmfConst jumptable_8040A7C8_ptmf818 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_StartDl };
static PtmfConst jumptable_8040A7C8_ptmf824 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_CheckDl };
static PtmfConst jumptable_8040A7C8_ptmf830 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_EndDl };
static PtmfConst jumptable_8040A7C8_ptmf83C = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_ALips };
static PtmfConst jumptable_8040A7C8_ptmf848 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_ALips2 };
static PtmfConst jumptable_8040A7C8_ptmf854 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_ALipsParam };
static PtmfConst jumptable_8040A7C8_ptmf860 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_ALipsScroll };
static PtmfConst jumptable_8040A7C8_ptmf86C = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_LipsFace };
static PtmfConst jumptable_8040A7C8_ptmf878 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_ClrClick };
static PtmfConst jumptable_8040A7C8_ptmf884 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_SetClick };
static PtmfConst jumptable_8040A7C8_ptmf890 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_SetClickPos };
static PtmfConst jumptable_8040A7C8_ptmf89C = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_GetClickPos };
static PtmfConst jumptable_8040A7C8_ptmf8A8 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_SetClickCount };
static PtmfConst jumptable_8040A7C8_ptmf8B4 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_GetClickCount };
static PtmfConst jumptable_8040A7C8_ptmf8C0 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_SetClickSize };
static PtmfConst jumptable_8040A7C8_ptmf8CC = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_Click };
static PtmfConst jumptable_8040A7C8_ptmf8D8 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_EndClick };
static PtmfConst jumptable_8040A7C8_ptmf8E4 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_Se };
static PtmfConst jumptable_8040A7C8_ptmf8F0 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_SeOff };
static PtmfConst jumptable_8040A7C8_ptmf8FC = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_SeWait };
static PtmfConst jumptable_8040A7C8_ptmf908 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_SeLoadBank };
static PtmfConst jumptable_8040A7C8_ptmf914 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_SeLoadBank };
static PtmfConst jumptable_8040A7C8_ptmf920 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_Movie };
static PtmfConst jumptable_8040A7C8_ptmf92C = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_AdxBgm };
static PtmfConst jumptable_8040A7C8_ptmf938 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_AdxBgmStop };
static PtmfConst jumptable_8040A7C8_ptmf944 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_FuroSubaruBegin };
static PtmfConst jumptable_8040A7C8_ptmf950 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_FuroSubaruDestroy };
static PtmfConst jumptable_8040A7C8_ptmf95C = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_FuroSubaruEnd };
static PtmfConst jumptable_8040A7C8_ptmf968 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_Trust };
static PtmfConst jumptable_8040A7C8_ptmf974 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_Cooperation };
static PtmfConst jumptable_8040A7C8_ptmf980 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_TagMessage };
static PtmfConst jumptable_8040A7C8_ptmf98C = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_ReplaceLogName };
static PtmfConst jumptable_8040A7C8_ptmf998 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_LogMessage };
static PtmfConst jumptable_8040A7C8_ptmf9A4 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_AfterEnding };
static PtmfConst jumptable_8040A7C8_ptmf9B0 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_AfterLongday };
static PtmfConst jumptable_8040A7C8_ptmf9BC = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_CameraPlane };
static PtmfConst jumptable_8040A7C8_ptmf9C8 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_Camera };
static PtmfConst jumptable_8040A7C8_ptmf9D4 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_CameraGetRate };
static PtmfConst jumptable_8040A7C8_ptmf9E0 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_CameraGetFocus };
static PtmfConst jumptable_8040A7C8_ptmf9EC = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_CameraGetPosition };
static PtmfConst jumptable_8040A7C8_ptmf9F8 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_CameraBegin };
static PtmfConst jumptable_8040A7C8_ptmfA04 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_CameraEnd };
static PtmfConst jumptable_8040A7C8_ptmfA10 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_CameraDisplay };
static PtmfConst jumptable_8040A7C8_ptmfA1C = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_CameraReleasePhoto };
static PtmfConst jumptable_8040A7C8_ptmfA28 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_CameraFilmToAlbum };
static PtmfConst jumptable_8040A7C8_ptmfA34 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_CameraAlbumToFilm };
static PtmfConst jumptable_8040A7C8_ptmfA40 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_CameraSetRange };
static PtmfConst jumptable_8040A7C8_ptmfA4C = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_CameraSetMoveSpeed };
static PtmfConst jumptable_8040A7C8_ptmfA58 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_CameraInsertFront };
static PtmfConst jumptable_8040A7C8_ptmfA64 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_CameraGetPositionZ };
static PtmfConst jumptable_8040A7C8_ptmfA70 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_CameraTutorialDisablePad };
static PtmfConst jumptable_8040A7C8_ptmfA7C = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_CameraGetPositionX };
static PtmfConst jumptable_8040A7C8_ptmfA88 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_CameraGetPositionY };
static PtmfConst jumptable_8040A7C8_ptmfA94 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_Extra };
static PtmfConst jumptable_8040A7C8_ptmfAA0 = { 0x00000000, 0xFFFFFFFF, (u32)AdvScrInst_SetupExtra };

void AdvScrInst_SInit(void) {
    AdvScrCmdTable[0].handler = jumptable_8040A7C8_ptmf7A0;
    AdvScrCmdTable[1].handler = jumptable_8040A7C8_ptmf7AC;
    AdvScrCmdTable[2].handler = jumptable_8040A7C8_ptmf7B8;
    AdvScrCmdTable[3].handler = jumptable_8040A7C8_ptmf7C4;
    AdvScrCmdTable[4].handler = jumptable_8040A7C8_ptmf7D0;
    AdvScrCmdTable[5].handler = jumptable_8040A7C8_ptmf7DC;
    AdvScrCmdTable[6].handler = jumptable_8040A7C8_ptmf7E8;
    AdvScrCmdTable[7].handler = jumptable_8040A7C8_ptmf7F4;
    AdvScrCmdTable[8].handler = jumptable_8040A7C8_ptmf800;
    AdvScrCmdTable[9].handler = jumptable_8040A7C8_ptmf80C;
    AdvScrCmdTable[10].handler = jumptable_8040A7C8_ptmf818;
    AdvScrCmdTable[11].handler = jumptable_8040A7C8_ptmf824;
    AdvScrCmdTable[12].handler = jumptable_8040A7C8_ptmf830;
    AdvScrCmdTable[13].handler = jumptable_8040A7C8_ptmf83C;
    AdvScrCmdTable[14].handler = jumptable_8040A7C8_ptmf848;
    AdvScrCmdTable[15].handler = jumptable_8040A7C8_ptmf854;
    AdvScrCmdTable[16].handler = jumptable_8040A7C8_ptmf860;
    AdvScrCmdTable[17].handler = jumptable_8040A7C8_ptmf86C;
    AdvScrCmdTable[18].handler = jumptable_8040A7C8_ptmf878;
    AdvScrCmdTable[19].handler = jumptable_8040A7C8_ptmf884;
    AdvScrCmdTable[20].handler = jumptable_8040A7C8_ptmf890;
    AdvScrCmdTable[21].handler = jumptable_8040A7C8_ptmf89C;
    AdvScrCmdTable[22].handler = jumptable_8040A7C8_ptmf8A8;
    AdvScrCmdTable[23].handler = jumptable_8040A7C8_ptmf8B4;
    AdvScrCmdTable[24].handler = jumptable_8040A7C8_ptmf8C0;
    AdvScrCmdTable[25].handler = jumptable_8040A7C8_ptmf8CC;
    AdvScrCmdTable[26].handler = jumptable_8040A7C8_ptmf8D8;
    AdvScrCmdTable[27].handler = jumptable_8040A7C8_ptmf8E4;
    AdvScrCmdTable[28].handler = jumptable_8040A7C8_ptmf8F0;
    AdvScrCmdTable[29].handler = jumptable_8040A7C8_ptmf8FC;
    AdvScrCmdTable[30].handler = jumptable_8040A7C8_ptmf908;
    AdvScrCmdTable[31].handler = jumptable_8040A7C8_ptmf914;
    AdvScrCmdTable[32].handler = jumptable_8040A7C8_ptmf920;
    AdvScrCmdTable[33].handler = jumptable_8040A7C8_ptmf92C;
    AdvScrCmdTable[34].handler = jumptable_8040A7C8_ptmf938;
    AdvScrCmdTable[35].handler = jumptable_8040A7C8_ptmf944;
    AdvScrCmdTable[36].handler = jumptable_8040A7C8_ptmf950;
    AdvScrCmdTable[37].handler = jumptable_8040A7C8_ptmf95C;
    AdvScrCmdTable[38].handler = jumptable_8040A7C8_ptmf968;
    AdvScrCmdTable[39].handler = jumptable_8040A7C8_ptmf974;
    AdvScrCmdTable[40].handler = jumptable_8040A7C8_ptmf980;
    AdvScrCmdTable[41].handler = jumptable_8040A7C8_ptmf98C;
    AdvScrCmdTable[42].handler = jumptable_8040A7C8_ptmf998;
    AdvScrCmdTable[43].handler = jumptable_8040A7C8_ptmf9A4;
    AdvScrCmdTable[44].handler = jumptable_8040A7C8_ptmf9B0;
    AdvScrCmdTable[45].handler = jumptable_8040A7C8_ptmf9BC;
    AdvScrCmdTable[46].handler = jumptable_8040A7C8_ptmf9C8;
    AdvScrCmdTable[47].handler = jumptable_8040A7C8_ptmf9D4;
    AdvScrCmdTable[48].handler = jumptable_8040A7C8_ptmf9E0;
    AdvScrCmdTable[49].handler = jumptable_8040A7C8_ptmf9EC;
    AdvScrCmdTable[50].handler = jumptable_8040A7C8_ptmf9F8;
    AdvScrCmdTable[51].handler = jumptable_8040A7C8_ptmfA04;
    AdvScrCmdTable[52].handler = jumptable_8040A7C8_ptmfA10;
    AdvScrCmdTable[53].handler = jumptable_8040A7C8_ptmfA1C;
    AdvScrCmdTable[54].handler = jumptable_8040A7C8_ptmfA28;
    AdvScrCmdTable[55].handler = jumptable_8040A7C8_ptmfA34;
    AdvScrCmdTable[56].handler = jumptable_8040A7C8_ptmfA40;
    AdvScrCmdTable[57].handler = jumptable_8040A7C8_ptmfA4C;
    AdvScrCmdTable[58].handler = jumptable_8040A7C8_ptmfA58;
    AdvScrCmdTable[59].handler = jumptable_8040A7C8_ptmfA64;
    AdvScrCmdTable[60].handler = jumptable_8040A7C8_ptmfA70;
    AdvScrCmdTable[61].handler = jumptable_8040A7C8_ptmfA7C;
    AdvScrCmdTable[62].handler = jumptable_8040A7C8_ptmfA88;
    AdvScrCmdTable[63].handler = jumptable_8040A7C8_ptmfA94;
    AdvScrCmdTable[64].handler = jumptable_8040A7C8_ptmfAA0;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3190)(void) = (void (*)(void))AdvScrInst_SInit;
#pragma force_active reset

const char lbl_80574960[6] = "Print";  /* 0x80574960 */
const char lbl_80574968[5] = "Face";  /* 0x80574968 */
const char lbl_80574970[8] = "FaceOff";  /* 0x80574970 */
const char lbl_80574978[7] = "Meswin";  /* 0x80574978 */
const char lbl_80574980[6] = "Voice";  /* 0x80574980 */
const char lbl_80574988[5] = "Lips";  /* 0x80574988 */
const char lbl_80574990[7] = "Select";  /* 0x80574990 */
const char lbl_80574998[8] = "StartDl";  /* 0x80574998 */
const char lbl_805749A0[8] = "CheckDl";  /* 0x805749A0 */
const char lbl_805749A8[6] = "EndDl";  /* 0x805749A8 */
const char lbl_805749B0[6] = "ALips";  /* 0x805749B0 */
const char lbl_805749B8[7] = "ALips2";  /* 0x805749B8 */
const char lbl_805749C0[6] = "Click";  /* 0x805749C0 */
const char lbl_805749C8[3] = "Se";  /* 0x805749C8 */
const char lbl_805749CC[6] = "SeOff";  /* 0x805749CC */
const char lbl_805749D4[7] = "SeWait";  /* 0x805749D4 */
const char lbl_805749DC[6] = "Movie";  /* 0x805749DC */
const char lbl_805749E4[7] = "AdxBgm";  /* 0x805749E4 */
const char lbl_805749EC[6] = "Trust";  /* 0x805749EC */
const char lbl_805749F4[7] = "Camera";  /* 0x805749F4 */
const char lbl_805749FC[6] = "Extra";  /* 0x805749FC */

__declspec(section ".rodata") u8 lbl_803C9398[9] = "LipChara";
__declspec(section ".rodata") u8 lbl_803C93A4[9] = "OnlyLips";
__declspec(section ".rodata") u8 lbl_803C93B0[10] = "StickLips";
__declspec(section ".rodata") u8 lbl_803C93BC[11] = "ALipsParam";
__declspec(section ".rodata") u8 lbl_803C93C8[12] = "ALipsScroll";
__declspec(section ".rodata") u8 lbl_803C93D4[9] = "LipsFace";
__declspec(section ".rodata") u8 lbl_803C93E0[9] = "ClrClick";
__declspec(section ".rodata") u8 lbl_803C93EC[9] = "SetClick";
__declspec(section ".rodata") u8 lbl_803C93F8[12] = "SetClickPos";
__declspec(section ".rodata") u8 lbl_803C9404[12] = "GetClickPos";
__declspec(section ".rodata") u8 lbl_803C9410[14] = "SetClickCount";
__declspec(section ".rodata") u8 lbl_803C9420[14] = "GetClickCount";
__declspec(section ".rodata") u8 lbl_803C9430[13] = "SetClickSize";
__declspec(section ".rodata") u8 lbl_803C9440[9] = "EndClick";
__declspec(section ".rodata") u8 lbl_803C944C[11] = "SeLoadBank";
__declspec(section ".rodata") u8 lbl_803C9458[11] = "AdxBgmStop";
__declspec(section ".rodata") u8 lbl_803C9468[16] = "FuroSubaruBegin";
__declspec(section ".rodata") u8 lbl_803C9478[18] = "FuroSubaruDestroy";
__declspec(section ".rodata") u8 lbl_803C948C[14] = "FuroSubaruEnd";
__declspec(section ".rodata") u8 lbl_803C949C[12] = "Cooperation";
__declspec(section ".rodata") u8 lbl_803C94A8[11] = "TagMessage";
__declspec(section ".rodata") u8 lbl_803C94B4[15] = "ReplaceLogName";
__declspec(section ".rodata") u8 lbl_803C94C4[11] = "LogMessage";
__declspec(section ".rodata") u8 lbl_803C94D0[12] = "AfterEnding";
__declspec(section ".rodata") u8 lbl_803C94DC[13] = "AfterLongday";
__declspec(section ".rodata") u8 lbl_803C94EC[12] = "CameraPlane";
__declspec(section ".rodata") u8 lbl_803C94F8[14] = "CameraGetRate";
__declspec(section ".rodata") u8 lbl_803C9508[15] = "CameraGetFocus";
__declspec(section ".rodata") u8 lbl_803C9518[18] = "CameraGetPosition";
__declspec(section ".rodata") u8 lbl_803C952C[12] = "CameraBegin";
__declspec(section ".rodata") u8 lbl_803C9538[10] = "CameraEnd";
__declspec(section ".rodata") u8 lbl_803C9544[14] = "CameraDisplay";
__declspec(section ".rodata") u8 lbl_803C9554[19] = "CameraReleasePhoto";
__declspec(section ".rodata") u8 lbl_803C9568[18] = "CameraFilmToAlbum";
__declspec(section ".rodata") u8 lbl_803C957C[18] = "CameraAlbumToFilm";
__declspec(section ".rodata") u8 lbl_803C9590[15] = "CameraSetRange";
__declspec(section ".rodata") u8 lbl_803C95A0[19] = "CameraSetMoveSpeed";
__declspec(section ".rodata") u8 lbl_803C95B4[18] = "CameraInsertFront";
__declspec(section ".rodata") u8 lbl_803C95C8[19] = "CameraGetPositionZ";
__declspec(section ".rodata") u8 lbl_803C95DC[25] = "CameraTutorialDisablePad";
__declspec(section ".rodata") u8 lbl_803C95F8[19] = "CameraGetPositionX";
__declspec(section ".rodata") u8 lbl_803C960C[19] = "CameraGetPositionY";
__declspec(section ".rodata") u8 lbl_803C9620[11] = "SetupExtra";
__declspec(section ".rodata") StrPool_803C962C lbl_803C962C = { "script:label not found", "TypeError", "", "charaId Out of Range\000\000\000\000\000" };
