/* Functions from 0x80361024 to 0x80363E1C, a part of text_80361024.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80362BB0.h"
#include "cls/S80362C34.h"
/* structs of this unit (struct conversion, hgen) */
/* S80361698: first parameter of fn_80361698; merged: S80361814, S803619AC */
#define S80361698_MEMBERS \
    u8 p0[0x8]; \
    void * *f8; \
    void *fC;
typedef struct S80361698 { S80361698_MEMBERS } S80361698;
/* S80361B54: first parameter of fn_80361B54 */
#define S80361B54_MEMBERS \
    u8 p0[0x8]; \
    void * *f8; \
    s32 fC;
typedef struct S80361B54 { S80361B54_MEMBERS } S80361B54;
/* S803624D8: first parameter of fn_80362720 */
#define S803624D8_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S803624D8 { S803624D8_MEMBERS } S803624D8;
/* S80362950: first parameter of fn_80362950; merged: S80362968 */
#define S80362950_MEMBERS \
    u8 p0[0x190]; \
    s32 f190;
typedef struct S80362950 { S80362950_MEMBERS } S80362950;
/* S80362980: first parameter of fn_80362980; merged: S8036298C */
#define S80362980_MEMBERS \
    u8 p0[0x190]; \
    void *f190;
typedef struct S80362980 { S80362980_MEMBERS } S80362980;
/* S80362998: first parameter of fn_80362998; merged: S803629A8 */
#define S80362998_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
typedef struct S80362998 { S80362998_MEMBERS } S80362998;
/* S80362CB8: first parameter of fn_80362CB8 */
#define S80362CB8_MEMBERS \
    u8 p0[0x128]; \
    void *f128; \
    void *f12C; \
    s32 f130;
typedef struct S80362CB8 { S80362CB8_MEMBERS } S80362CB8;
/* S80362D40: first parameter of fn_80362D40 */
#define S80362D40_MEMBERS \
    u8 p0[0x128]; \
    void *f128; \
    s32 f12C; \
    void *f130;
typedef struct S80362D40 { S80362D40_MEMBERS } S80362D40;
/* S80362DC8: first parameter of fn_80362DC8 */
#define S80362DC8_MEMBERS \
    u8 p0[0x24]; \
    s32 f24; \
    u8 p28[0x160]; \
    u32 f188; \
    u32 f18C;
typedef struct S80362DC8 { S80362DC8_MEMBERS } S80362DC8;
/* S80363004: first parameter of fn_80363004 */
#define S80363004_MEMBERS \
    u8 p0[0x120]; \
    s32 f120; \
    s32 f124;
typedef struct S80363004 { S80363004_MEMBERS } S80363004;
/* S80363074: first parameter of fn_80363074 */
#define S80363074_MEMBERS \
    u8 p0[0x120]; \
    s32 f120;
typedef struct S80363074 { S80363074_MEMBERS } S80363074;
/* S80363674: first parameter of fn_8036367C */
#define S80363674_MEMBERS \
    u8 p0[0x24]; \
    s32 f24; \
    s32 f28; \
    u8 p2C[0xFC]; \
    s32 f128; \
    s32 f12C; \
    s32 f130; \
    u8 p134[0x54]; \
    s32 f188; \
    s32 f18C; \
    u8 p190[0xC]; \
    u8 *f19C; \
    u8 p1A0[0x10]; \
    s32 f1B0;
typedef struct S80363674 { S80363674_MEMBERS } S80363674;
/* S80363A2C: first parameter of fn_80363A2C; merged: S80363CF0 */
#define S80363A2C_MEMBERS \
    u8 p0[0x8]; \
    s32 *f8;
typedef struct S80363A2C { S80363A2C_MEMBERS } S80363A2C;
/* S80363B04: first parameter of fn_80363B04 */
#define S80363B04_MEMBERS \
    u8 p0[0x8]; \
    void *f8;
typedef struct S80363B04 { S80363B04_MEMBERS } S80363B04;
#include "cls/S8039289C.h"
#include "cls/S8039290C.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80570998 T_lbl_80570998;
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_lbl_805709A4 T_lbl_805709A4;
typedef struct S80362980_f190 S80362980_f190;
typedef struct S80363674_f19C S80363674_f19C;
typedef struct S80363B04_f8 S80363B04_f8;
typedef struct T_lbl_805709A0_f120 T_lbl_805709A0_f120;
typedef struct S80363674_f19C_f8 S80363674_f19C_f8;
typedef struct S80363B04_f8_f0 S80363B04_f8_f0;
typedef struct S80363B04_f8_f0_f8 S80363B04_f8_f0_f8;
typedef struct S80363B04_f8_f0_f0 S80363B04_f8_f0_f0;
typedef struct S80363B04_f8_f0_f4 S80363B04_f8_f0_f4;
typedef struct S80363674_f19C_fC S80363674_f19C_fC;
typedef struct T_fn_803610E8_self T_fn_803610E8_self;
typedef struct T_fn_803610E8_p T_fn_803610E8_p;
typedef struct T_fn_803610E8_p_f4 T_fn_803610E8_p_f4;
typedef struct T_fn_803610E8_p_f84 T_fn_803610E8_p_f84;
typedef struct T_fn_803610E8_self_fC T_fn_803610E8_self_fC;
typedef struct T_fn_803610E8_c T_fn_803610E8_c;
typedef struct T_fn_80361698_p T_fn_80361698_p;
typedef struct T_fn_80361814_p T_fn_80361814_p;
typedef struct T_fn_803619AC_p T_fn_803619AC_p;
typedef struct T_fn_80361BE4_task T_fn_80361BE4_task;
typedef struct T_fn_80361BE4_task_f8 T_fn_80361BE4_task_f8;
typedef struct T_fn_80361D00_node T_fn_80361D00_node;
typedef struct T_fn_80361D00_node_f8 T_fn_80361D00_node_f8;
typedef struct T_fn_80361E14_task T_fn_80361E14_task;
typedef struct T_fn_80361E14_task_f8 T_fn_80361E14_task_f8;
typedef struct T_fn_80361F30_node T_fn_80361F30_node;
typedef struct T_fn_80361F30_node_f8 T_fn_80361F30_node_f8;
typedef struct T_fn_80362054_node T_fn_80362054_node;
typedef struct T_fn_80362054_node_f8 T_fn_80362054_node_f8;
typedef struct T_fn_8036217C_node T_fn_8036217C_node;
typedef struct T_fn_8036217C_node_f8 T_fn_8036217C_node_f8;
typedef struct T_fn_803622B0_task T_fn_803622B0_task;
typedef struct T_fn_803622B0_task_f8 T_fn_803622B0_task_f8;
typedef struct T_fn_80362998_arg1 T_fn_80362998_arg1;
typedef struct T_fn_803629A8_arg1 T_fn_803629A8_arg1;
typedef struct T_fn_80362AA4_p T_fn_80362AA4_p;
typedef struct T_fn_80362AA4_p_f8 T_fn_80362AA4_p_f8;
typedef struct T_fn_80363C18_buf T_fn_80363C18_buf;
typedef struct T_fn_80363D3C_obj T_fn_80363D3C_obj;
typedef struct T_fn_80363D3C_obj_f8 T_fn_80363D3C_obj_f8;
#define T_lbl_80570998_MEMBERS \
    u8 p0[0x44]; \
    s32 *f44;
struct T_lbl_80570998 { T_lbl_80570998_MEMBERS };
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x20]; \
    s32 f20; \
    u8 p24[0xFC]; \
    struct T_lbl_805709A0_f120 *f120; \
    s32 f124;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define T_lbl_805709A4_MEMBERS \
    u8 p0[0x18]; \
    struct T_lbl_805709A4 *f18; \
    u8 p1C[0x104]; \
    s32 f120; \
    s32 f124; \
    u8 p128[0x58]; \
    s32 f180; \
    s32 f184; \
    u8 p188[0xC]; \
    s32 f194; \
    s32 f198; \
    u8 p19C[0x14]; \
    s32 f1B0;
struct T_lbl_805709A4 { T_lbl_805709A4_MEMBERS };
#define S80362980_f190_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct S80362980_f190 { S80362980_f190_MEMBERS };
#define S80363674_f19C_MEMBERS \
    u64 f0; \
    struct S80363674_f19C_f8 *f8; \
    struct S80363674_f19C_fC *fC;
struct S80363674_f19C { S80363674_f19C_MEMBERS };
#define S80363B04_f8_MEMBERS \
    struct S80363B04_f8_f0 *f0;
struct S80363B04_f8 { S80363B04_f8_MEMBERS };
#define T_lbl_805709A0_f120_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
struct T_lbl_805709A0_f120 { T_lbl_805709A0_f120_MEMBERS };
#define S80363674_f19C_f8_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u32 f8;
struct S80363674_f19C_f8 { S80363674_f19C_f8_MEMBERS };
#define S80363B04_f8_f0_MEMBERS \
    struct S80363B04_f8_f0_f0 *f0; \
    struct S80363B04_f8_f0_f4 *f4; \
    struct S80363B04_f8_f0_f8 *f8;
struct S80363B04_f8_f0 { S80363B04_f8_f0_MEMBERS };
#define S80363B04_f8_f0_f8_MEMBERS \
    u8 p0[0x3C]; \
    void *f3C;
struct S80363B04_f8_f0_f8 { S80363B04_f8_f0_f8_MEMBERS };
#define S80363B04_f8_f0_f0_MEMBERS \
    u8 p0[0x3C]; \
    void *f3C;
struct S80363B04_f8_f0_f0 { S80363B04_f8_f0_f0_MEMBERS };
#define S80363B04_f8_f0_f4_MEMBERS \
    u8 p0[0x3C]; \
    void *f3C;
struct S80363B04_f8_f0_f4 { S80363B04_f8_f0_f4_MEMBERS };
#define S80363674_f19C_fC_MEMBERS \
    u8 p0[0x5C]; \
    f32 f5C;
struct S80363674_f19C_fC { S80363674_f19C_fC_MEMBERS };
#define T_fn_803610E8_self_MEMBERS \
    u8 p0[0x8]; \
    void **f8; \
    struct T_fn_803610E8_self_fC *fC;
struct T_fn_803610E8_self { T_fn_803610E8_self_MEMBERS };
#define T_fn_803610E8_p_MEMBERS \
    s32 f0; \
    struct T_fn_803610E8_p_f4 *f4; \
    struct T_lbl_80570998 *f8; \
    struct T_fn_803610E8_self *fC; \
    f32 f10; \
    s32 f14; \
    struct T_fn_803610E8_self *f18; \
    struct T_fn_803610E8_self *f1C; \
    f32 f20; \
    s32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    u8 p40[0x40]; \
    struct T_fn_803610E8_p *f80; \
    struct T_fn_803610E8_p_f84 *f84; \
    void *f88; \
    s32 f8C; \
    s32 f90; \
    struct T_fn_803610E8_self *f94; \
    s32 f98; \
    struct T_fn_803610E8_self *f9C; \
    s32 fA0; \
    s32 fA4; \
    s32 fA8;
struct T_fn_803610E8_p { T_fn_803610E8_p_MEMBERS };
#define T_fn_803610E8_p_f4_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    u8 p4C[0x44]; \
    s32 f90;
struct T_fn_803610E8_p_f4 { T_fn_803610E8_p_f4_MEMBERS };
#define T_fn_803610E8_p_f84_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x8C]; \
    s32 f94;
struct T_fn_803610E8_p_f84 { T_fn_803610E8_p_f84_MEMBERS };
#define T_fn_803610E8_self_fC_MEMBERS \
    u8 p0[0x5C]; \
    f32 f5C;
struct T_fn_803610E8_self_fC { T_fn_803610E8_self_fC_MEMBERS };
#define T_fn_803610E8_c_MEMBERS \
    u8 p0[0x20]; \
    f32 f20; \
    f32 f24; \
    u8 p28[0x8]; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    u8 p40[0x34]; \
    s32 f74;
struct T_fn_803610E8_c { T_fn_803610E8_c_MEMBERS };
#define T_fn_80361698_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x4]; \
    s32 fC; \
    f32 f10; \
    u8 p14[0x10]; \
    s32 f24; \
    f32 f28; \
    f32 f2C; \
    u8 p30[0x64]; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    u8 pA0[0x4]; \
    s32 fA4; \
    s32 fA8;
struct T_fn_80361698_p { T_fn_80361698_p_MEMBERS };
#define T_fn_80361814_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x4]; \
    s32 fC; \
    f32 f10; \
    u8 p14[0x10]; \
    s32 f24; \
    f32 f28; \
    f32 f2C; \
    u8 p30[0x64]; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    u8 pA0[0x4]; \
    s32 fA4; \
    s32 fA8;
struct T_fn_80361814_p { T_fn_80361814_p_MEMBERS };
#define T_fn_803619AC_p_MEMBERS \
    s32 f0; \
    s32 f4; \
    u8 p8[0x4]; \
    s32 fC; \
    f32 f10; \
    u8 p14[0x10]; \
    s32 f24; \
    f32 f28; \
    f32 f2C; \
    u8 p30[0x58]; \
    void *f88; \
    s32 f8C; \
    u8 p90[0x4]; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    s32 fA4; \
    s32 fA8;
struct T_fn_803619AC_p { T_fn_803619AC_p_MEMBERS };
#define T_fn_80361BE4_task_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_80361BE4_task_f8 *f8;
struct T_fn_80361BE4_task { T_fn_80361BE4_task_MEMBERS };
#define T_fn_80361BE4_task_f8_MEMBERS \
    s32 f0; \
    s32 f4;
struct T_fn_80361BE4_task_f8 { T_fn_80361BE4_task_f8_MEMBERS };
#define T_fn_80361D00_node_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_80361D00_node_f8 *f8;
struct T_fn_80361D00_node { T_fn_80361D00_node_MEMBERS };
#define T_fn_80361D00_node_f8_MEMBERS \
    s32 f0; \
    void *f4;
struct T_fn_80361D00_node_f8 { T_fn_80361D00_node_f8_MEMBERS };
#define T_fn_80361E14_task_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_80361E14_task_f8 *f8;
struct T_fn_80361E14_task { T_fn_80361E14_task_MEMBERS };
#define T_fn_80361E14_task_f8_MEMBERS \
    s32 f0; \
    s32 f4;
struct T_fn_80361E14_task_f8 { T_fn_80361E14_task_f8_MEMBERS };
#define T_fn_80361F30_node_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_80361F30_node_f8 *f8;
struct T_fn_80361F30_node { T_fn_80361F30_node_MEMBERS };
#define T_fn_80361F30_node_f8_MEMBERS \
    s32 f0; \
    void *f4;
struct T_fn_80361F30_node_f8 { T_fn_80361F30_node_f8_MEMBERS };
#define T_fn_80362054_node_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_80362054_node_f8 *f8;
struct T_fn_80362054_node { T_fn_80362054_node_MEMBERS };
#define T_fn_80362054_node_f8_MEMBERS \
    s32 f0; \
    void *f4;
struct T_fn_80362054_node_f8 { T_fn_80362054_node_f8_MEMBERS };
#define T_fn_8036217C_node_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_8036217C_node_f8 *f8;
struct T_fn_8036217C_node { T_fn_8036217C_node_MEMBERS };
#define T_fn_8036217C_node_f8_MEMBERS \
    s32 f0; \
    void *f4; \
    u32 f8;
struct T_fn_8036217C_node_f8 { T_fn_8036217C_node_f8_MEMBERS };
#define T_fn_803622B0_task_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_803622B0_task_f8 *f8;
struct T_fn_803622B0_task { T_fn_803622B0_task_MEMBERS };
#define T_fn_803622B0_task_f8_MEMBERS \
    s32 f0; \
    s32 f4; \
    u32 f8;
struct T_fn_803622B0_task_f8 { T_fn_803622B0_task_f8_MEMBERS };
#define T_fn_80362998_arg1_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C;
struct T_fn_80362998_arg1 { T_fn_80362998_arg1_MEMBERS };
#define T_fn_803629A8_arg1_MEMBERS \
    u8 p0[0x44]; \
    s32 *f44;
struct T_fn_803629A8_arg1 { T_fn_803629A8_arg1_MEMBERS };
#define T_fn_80362AA4_p_MEMBERS \
    u32 f0; \
    s32 f4; \
    struct T_fn_80362AA4_p_f8 *f8; \
    s32 fC;
struct T_fn_80362AA4_p { T_fn_80362AA4_p_MEMBERS };
#define T_fn_80362AA4_p_f8_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_80362AA4_p_f8 { T_fn_80362AA4_p_f8_MEMBERS };
#define T_fn_80363C18_buf_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8;
struct T_fn_80363C18_buf { T_fn_80363C18_buf_MEMBERS };
#define T_fn_80363D3C_obj_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_80363D3C_obj_f8 *f8;
struct T_fn_80363D3C_obj { T_fn_80363D3C_obj_MEMBERS };
#define T_fn_80363D3C_obj_f8_MEMBERS \
    s32 f0; \
    void *f4;
struct T_fn_80363D3C_obj_f8 { T_fn_80363D3C_obj_f8_MEMBERS };
/* Obj80438AE0: vtable lbl_80438AE0 (Izumi/text_80361024.c) */
#define Obj80438AE0_MEMBERS
typedef struct Obj80438AE0 { u8 unused; } Obj80438AE0;

typedef struct SortEntry803634 { u64 key; u32 value; u32 extra; } SortEntry803634;

s32 lbl_8056FAB0 = 1;
u8 lbl_8056FAB4 = 1;

volatile u32 __IPCRegs[8] : 0xCD000000;

typedef struct IdEntry_803631E4 {
    u32 flags;
    u32 id;
} IdEntry_803631E4;
typedef struct IdTable_803631E4 {
    u8 pad000[0x1B4];
    IdEntry_803631E4 entries[8];
} IdTable_803631E4;

#pragma cplusplus on

extern "C" s32 Si_80435820[];
extern "C" const char *__SIVersion;
#pragma cplusplus reset

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct DelObj : ObjBase {
    virtual ~DelObj();
};

extern "C" void fn_80362FC4(void *, void *);
extern "C" void fn_80372F2C(void *);

#pragma cplusplus reset
typedef struct Cfg8035DF8C {
    u8 pad0[0x10];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    f32 unk1C;
    s32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    s32 unk34;
    f32 unk38;
    f32 unk3C;
    u16 unk40;
    u16 unk42;
    u8 unk44;
    u8 unk45;
    u8 unk46;
    u8 unk47;
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
} Cfg8035DF8C;
typedef struct Obj80362 {
    u32 unk0;
    u8 pad4[0xC];
    void *unk10;
    struct Obj80362 *unk14;
    struct Obj80362 *unk18;
    u8 pad1C[8];
    s32 unk24;
    s32 unk28;
    u8 unk2C[0x40];
    s32 unk6C;
    u8 unk70[0x60];
    u8 unkD0[0x50];
    void *unk120;
    s32 unk124;
    s32 unk128;
    s32 unk12C;
    s32 unk130;
    s32 unk134[0x13];
    void *unk180;
    s32 unk184;
    s32 unk188;
    s32 unk18C;
    void *unk190;
    s32 unk194;
    s32 unk198;
    void *unk19C;
    s32 unk1A0;
    s32 unk1A4;
    s32 unk1A8;
    s32 unk1AC;
    s32 unk1B0;
    struct {
        u32 unk0;
        s32 unk4;
    } unk1B4[8];
} Obj80362;

M2C_UNK fn_8000D810(void *);

s32 fn_8000D760(s32);

Cfg8035DF8C * fn_8035DF8C(Cfg8035DF8C *arg0);

void fn_8035E080(void *arg0);

void fn_8035E0A0(void *arg0);

void fn_8035E0C8(const void *arg0);

void fn_8035E150(void *arg0);

void fn_8035E35C(void *arg0);

void fn_8035E3D8(void *arg0);

void fn_8035E42C(const void *arg0);

void fn_8035EAF4(void *arg0, s32 arg1);

s32 fn_8035EB38(s32 arg0);

void fn_8036101C(s32 arg0, s32 arg1);

#pragma push
#pragma dont_inline on

void fn_80361024(s32 arg0, void *arg1) {
    M2C_UNK fn_80374E1C(s32, s32);
    M2C_UNK fn_8039FE84(void *);
    extern void *lbl_80570998;
    extern s32 lbl_8057099C;

    fn_8039FE84(arg1);
    if (lbl_80570998 != NULL) {
        if (lbl_8057099C < 0) {
            fn_8036101C((s32) lbl_80570998, arg0 + 0x40);
            return;
        }
        fn_80374E1C(((T_lbl_80570998 *)lbl_80570998)->f44[lbl_8057099C], 1);
    }
}

void fn_8036108C(s32 arg0, void *arg1) {
    void fn_80373B24();
    M2C_UNK fn_80374E1C(s32, s32);
    M2C_UNK fn_8039FE84(void *);
    extern void *lbl_80570998;
    extern s32 lbl_8057099C;

    fn_8039FE84(arg1);
    if (lbl_80570998 != NULL) {
        if (lbl_8057099C < 0) {
            fn_80373B24(lbl_80570998, 1);
            return;
        }
        fn_80374E1C(((T_lbl_80570998 *)lbl_80570998)->f44[lbl_8057099C], 1);
    }
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 fn_803610E8(void *arg0, s32 arg1) {
    M2C_UNK fn_80388968(s32);
    M2C_UNK fn_80388A78(s32, s32, s32);
    M2C_UNK fn_8038D268(s32);
    M2C_UNK fn_8038D328(s32, s32, f32);
    M2C_UNK fn_8038D420(s32, s32, s32);
    M2C_UNK fn_8038D4F8(s32, s32);
    M2C_UNK fn_8038D6C0(s32, s32, s32, f32, f32, f32);
    M2C_UNK fn_8038D85C(s32, s32);
    M2C_UNK fn_8038DC1C(s32, f32);
    M2C_UNK fn_8038E8AC(s32, s32);
    M2C_UNK fn_8038FA48(s32, s32);
    M2C_UNK fn_8038FA74(s32, s32, s32, f32);
    M2C_UNK fn_8038FAA4(s32, s32, s32, s32, f32, f32, f32);
    M2C_UNK fn_8038FAD8(s32, s32, s32);
    M2C_UNK fn_8038FB08(s32, s32, f32);
    M2C_UNK fn_8038FB6C(s32, s32, s32, f32, f32);
    M2C_UNK fn_8038FBF0(s32, s32, s32, s32, f32, f32, f32, f32);
    M2C_UNK fn_8038FCA4(s32, s32, s32, f32);
    M2C_UNK fn_8039B8D4(f32, f32);
    M2C_UNK fn_8039B8EC(f32, f32, f32, f32);
    M2C_UNK fn_8039B90C(s32);
    M2C_UNK fn_8039B944(s32, s32);
    M2C_UNK fn_8039D2CC(s32, f32, f32);
    M2C_UNK fn_8039D354(s32);
    M2C_UNK fn_8039FFC4(s32, s32);
    M2C_UNK fn_80374E1C(s32, s32);
    s32 fn_80362CB8(S80362CB8 *, void *);
    s32 fn_80362DC8(s32, s32, s32);
    extern void *lbl_80570998;
    extern s32 lbl_8057099C;
    s32 c;
    s32 none;
    T_fn_803610E8_p *p;
    const s32 context = arg1;
    T_fn_803610E8_self *self = arg0;
    s32 e;
 struct {s32 v;} a;
    s32 idx;
    f32 x, y, z, w;

    p = *self->f8;
    fn_80362CB8((void *)context, p->f88);
    none = -1;
    while ((s32)p != 0) {
        if (p->f4->f90 == 0) {
            p = p->f80;
        } else {
            if (((s32)p->f84) != 0) {
                fn_8038E8AC(p->f84->f4 + 0x40, p->f84->f94);
            }
            if (p->f4->f48 != 0) {
                fn_8038DC1C(((s32)p->f4) + 0x40, self->fC->f5C);
            }
            fn_80362DC8(context, p->f8C, p->f0);
            fn_8039D2CC(0, p->f30, p->f38);
            fn_8039D2CC(1, p->f34, p->f3C);
            fn_8039D354(p->f90);
            if (p->f90 != 0) {
                c = (s32)p + 0x40;
                a.v = c;
                for (e = 0; e < 4; e++) {
                    arg0 = (void *)(M2C_FIELD(a.v, s32 *, 0x10));
                    if ((s32)arg0 != 0) {
                        fn_80374E1C((s32)arg0, 1);
                        M2C_FIELD((s32)arg0, u32 *, 4) |= 0x80000000;
                        fn_8039FFC4(e, (s32)arg0 + 0x14);
                    }
                    a.v += 4;
                }
                fn_8039B8D4(((T_fn_803610E8_c *)c)->f20, ((T_fn_803610E8_c *)c)->f24);
                fn_8039B8EC(((T_fn_803610E8_c *)c)->f30, ((T_fn_803610E8_c *)c)->f34, ((T_fn_803610E8_c *)c)->f38, ((T_fn_803610E8_c *)c)->f3C);
                fn_8039B90C(c);
            }
            fn_8039B944(p->fA4, p->fA8);
            idx = p->f14;
            if (idx < 0) {
                lbl_80570998 = p->f8;
                lbl_8057099C = none;
            } else {
                lbl_80570998 = p->f8;
                lbl_8057099C = idx;
            }
            c = ((s32)p->f4);
            if (((T_fn_803610E8_c *)c)->f74 != 0) {
                if (p->fA0 != 0) {
                    fn_8036A57C(4, 0x77);
                } else {
                    a.v = p->f98;
                    if (a.v != 0) {
                        arg0 = (void *)(((s32)p->f9C));
                        fn_8036108C(c, (u8 *)self->fC + 0x30);
                        fn_80388A78(c + 0x3C, a.v, (s32)arg0);
                    } else {
                        fn_8036108C(c, (u8 *)self->fC + 0x30);
                        fn_80388968(c + 0x3C);
                    }
                }
            } else if (((s32)p->f18) == 0 && ((s32)p->f1C) == 0) {
                a.v = p->fA0;
                if (a.v != 0) {
                    fn_80361024(c, (u8 *)self->fC + 0x30);
                    fn_8038D4F8(c + 0x40, a.v);
                } else {
                    arg0 = (void *)(((s32)p->f94));
                    if ((s32)arg0 == 0) {
                        arg0 = (void *)(((s32)p->fC));
                        if ((s32)arg0 == 0) {
                            a.v = p->f98;
                            if (a.v != 0) {
                                arg0 = (void *)(((s32)p->f9C));
                                fn_80361024(c, (u8 *)self->fC + 0x30);
                                fn_8038D420(c + 0x40, a.v, (s32)arg0);
                            } else {
                                fn_80361024(c, (u8 *)self->fC + 0x30);
                                fn_8038D268(c + 0x40);
                            }
                        } else {
                            a.v = p->f24;
                            if (a.v == 0) {
                                x = p->f10;
                                fn_80361024(c, (u8 *)self->fC + 0x30);
                                fn_8038D328(c + 0x40, (s32)arg0 + 0x3C, x);
                            } else {
                                z = p->f2C;
                                y = p->f10;
                                x = p->f28;
                                fn_80361024(c, (u8 *)self->fC + 0x30);
                                fn_8038D6C0(c + 0x40, a.v + 0x3C, (s32)arg0 + 0x3C, x, y, z);
                            }
                        }
                    } else {
                        fn_80361024(c, (u8 *)self->fC + 0x30);
                        fn_8038D85C(c + 0x40, (s32)arg0);
                    }
                }
            } else {
                arg0 = (void *)(((s32)p->f1C));
                if ((s32)arg0 != 0) {
                    c = ((s32)p->f94);
                    if (c == 0) {
                        c = ((s32)p->fC);
                        if (c == 0) {
                            c = ((s32)p->f4);
                            z = p->f20;
                            fn_80361024(c, (u8 *)self->fC + 0x30);
                            fn_8038FB08(c + 0x40, (s32)arg0 + 0x3C, z);
                        } else {
                            e = p->f24;
                            if (e == 0) {
                                a.v = ((s32)p->f4);
                                y = p->f20;
                                z = p->f10;
                                fn_80361024(a.v, (u8 *)self->fC + 0x30);
                                fn_8038FB6C(a.v + 0x40, c + 0x3C, (s32)arg0 + 0x3C, z, y);
                            } else {
                                a.v = ((s32)p->f4);
                                w = p->f20;
                                x = p->f2C;
                                y = p->f10;
                                z = p->f28;
                                fn_80361024(a.v, (u8 *)self->fC + 0x30);
                                fn_8038FBF0(a.v + 0x40, e + 0x3C, c + 0x3C, (s32)arg0 + 0x3C, z, y, x, w);
                            }
                        }
                    } else {
                        a.v = ((s32)p->f4);
                        w = p->f20;
                        fn_80361024(a.v, (u8 *)self->fC + 0x30);
                        fn_8038FCA4(a.v + 0x40, c, (s32)arg0 + 0x3C, w);
                    }
                } else {
                    arg0 = (void *)(((s32)p->f94));
                    if ((s32)arg0 == 0) {
                        c = ((s32)p->fC);
                        if (c == 0) {
                            a.v = ((s32)p->f4);
                            arg0 = (void *)(((s32)p->f18));
                            fn_80361024(a.v, (u8 *)self->fC + 0x30);
                            fn_8038FA48(a.v + 0x40, (s32)arg0 + 0x3C);
                        } else {
                            e = p->f24;
                            if (e == 0) {
                                a.v = ((s32)p->f4);
                                arg0 = (void *)(((s32)p->f18));
                                w = p->f10;
                                fn_80361024(a.v, (u8 *)self->fC + 0x30);
                                fn_8038FA74(a.v + 0x40, (s32)arg0 + 0x3C, c + 0x3C, w);
                            } else {
                                a.v = ((s32)p->f4);
                                arg0 = (void *)(((s32)p->f18));
                                y = p->f2C;
                                z = p->f10;
                                w = p->f28;
                                fn_80361024(a.v, (u8 *)self->fC + 0x30);
                                fn_8038FAA4(a.v + 0x40, (s32)arg0 + 0x3C, e + 0x3C, c + 0x3C, w, z, y);
                            }
                        }
                    } else {
                        a.v = ((s32)p->f4);
                        c = ((s32)p->f18);
                        fn_80361024(a.v, (u8 *)self->fC + 0x30);
                        fn_8038FAD8(a.v + 0x40, c + 0x3C, (s32)arg0);
                    }
                }
            }
            if (((s32)p->f84) != 0) {
                fn_8038E8AC(0, 0);
            }
            p = p->f80;
        }
    }
    return 1;
}

s32 fn_80361698(S80361698 *arg0) {
 M2C_UNK fn_80399ECC(s32);
 M2C_UNK fn_80399F04(s32,s32,s32);
 M2C_UNK fn_80399F5C(s32,s32,f32);
 M2C_UNK fn_80399FB4(s32,s32,s32,f32,f32,f32);
 M2C_UNK fn_8039A03C(s32,s32);
 M2C_UNK fn_8039B944(s32,s32);
 M2C_UNK fn_8039FE84(void*);
 f32 x,y,z;
 s32 a2,c1,c2;
 s32 d,c3,c4,c5;
 s32 a,b,b2;
 T_fn_80361698_p *p;
 p=*arg0->f8;
 fn_8039B944(p->fA4,p->fA8);
 a=p->f94;
 if(a==0) {
 a2=p->fC;
 if(a2==0) {
 b=p->f98;
 if(b==0) {
 c1=p->f4;
 fn_8039FE84((u8*)arg0->fC+0x30);
 fn_80399ECC(c1+0x40);
 } else {
 d=p->f9C;c2=p->f4;
 fn_8039FE84((u8*)arg0->fC+0x30);
 fn_80399F04(c2+0x40,b,d);
 }
 } else {
 b2=p->f24;
 if(b2==0) {
 x=p->f10;c3=p->f4;
 fn_8039FE84((u8*)arg0->fC+0x30);
 fn_80399F5C(c3+0x40,a2+0x3C,x);
 } else {
 z=p->f2C;y=p->f10;x=p->f28;
 c4=p->f4;
 fn_8039FE84((u8*)arg0->fC+0x30);
 fn_80399FB4(c4+0x40,b2+0x3C,a2+0x3C,x,y,z);
 }
 }
 } else {
 c5=p->f4;
 fn_8039FE84((u8*)arg0->fC+0x30);
 fn_8039A03C(c5+0x40,a);
 }
 return 1;
}

s32 fn_80361814(S80361698 *arg0) {
 M2C_UNK fn_80399D0C(void*);
 M2C_UNK fn_80399ECC(s32);
 M2C_UNK fn_80399F04(s32,s32,s32);
 M2C_UNK fn_80399F5C(s32,s32,f32);
 M2C_UNK fn_80399FB4(s32,s32,s32,f32,f32,f32);
 M2C_UNK fn_8039A03C(s32,s32);
 M2C_UNK fn_8039B944(s32,s32);
 M2C_UNK fn_8039FE84(void*);
 f32 x,y,z;
 s32 a2,c1,c2;
 s32 d,c3,c4,c5;
 s32 a,b,b2;
 T_fn_80361814_p *p;
 void *q;
 p=*arg0->f8;
 q=(u8*)p+0x40;
 fn_8039B944(p->fA4,p->fA8);
 a=p->f94;
 if(a==0) {
 a2=p->fC;
 if(a2==0) {
 b=p->f98;
 if(b==0) {
 c1=p->f4;
 fn_8039FE84((u8*)arg0->fC+0x30);
 fn_80399D0C(q);
 fn_80399ECC(c1+0x40);
 } else {
 d=p->f9C;c2=p->f4;
 fn_8039FE84((u8*)arg0->fC+0x30);
 fn_80399D0C(q);
 fn_80399F04(c2+0x40,b,d);
 }
 } else {
 b2=p->f24;
 if(b2==0) {
 x=p->f10;c3=p->f4;
 fn_8039FE84((u8*)arg0->fC+0x30);
 fn_80399D0C(q);
 fn_80399F5C(c3+0x40,a2+0x3C,x);
 } else {
 z=p->f2C;y=p->f10;x=p->f28;
 c4=p->f4;
 fn_8039FE84((u8*)arg0->fC+0x30);
 fn_80399D0C(q);
 fn_80399FB4(c4+0x40,b2+0x3C,a2+0x3C,x,y,z);
 }
 }
 } else {
 c5=p->f4;
 fn_8039FE84((u8*)arg0->fC+0x30);
 fn_80399D0C(q);
 fn_8039A03C(c5+0x40,a);
 }
 return 1;
}

s32 fn_803619AC(S80361698 *arg0,s32 arg1) {
 M2C_UNK fn_8038D268(s32);
 M2C_UNK fn_8038D420(s32,s32,s32);
 M2C_UNK fn_8038D328(s32,s32,f32);
 M2C_UNK fn_8038D6C0(s32,s32,s32,f32,f32,f32);
 M2C_UNK fn_8038D85C(s32,s32);
 M2C_UNK fn_8039B944(s32,s32);
 M2C_UNK fn_8039FE84(void*);
 s32 fn_80362CB8(S80362CB8 *,void*);
 s32 fn_80362DC8(s32,s32,s32);
 f32 x,y,z;
 s32 a2,c2;
 s32 d,c1,c3,c4,c5;
 s32 a,b,b2;
 T_fn_803619AC_p *p;
 p=*arg0->f8;
 fn_8039B944(p->fA4,p->fA8);
 fn_80362CB8((void*)arg1,p->f88);
 fn_80362DC8(arg1,p->f8C,p->f0);
 if(p->fA0==0) {
 a=p->f94;
 if(a==0) {
 a2=p->fC;
 if(a2==0) {
 b=p->f98;
 if(b!=0) {
 d=p->f9C;c2=p->f4;
 fn_8039FE84((u8*)arg0->fC+0x30);
 fn_8038D420(c2+0x40,b,d);
 } else {
 c1=p->f4;
 fn_8039FE84((u8*)arg0->fC+0x30);
 fn_8038D268(c1+0x40);
 }
 } else {
 b2=p->f24;
 if(b2==0) {
 x=p->f10;c3=p->f4;
 fn_8039FE84((u8*)arg0->fC+0x30);
 fn_8038D328(c3+0x40,a2+0x3C,x);
 } else {
 z=p->f2C;y=p->f10;x=p->f28;
 c4=p->f4;
 fn_8039FE84((u8*)arg0->fC+0x30);
 fn_8038D6C0(c4+0x40,b2+0x3C,a2+0x3C,x,y,z);
 }
 }
 } else {
 c5=p->f4;
 fn_8039FE84((u8*)arg0->fC+0x30);
 fn_8038D85C(c5+0x40,a);
 }
 }
 return 1;
}

#pragma pop

s32 fn_80361B54(S80361B54 *arg0, s32 arg1) {
    M2C_UNK fn_80362D40();
    M2C_UNK fn_80362DC8(s32, s32, s32);
    M2C_UNK fn_80374E1C(s32, s32);
    M2C_UNK fn_8039290C(void *, s32);
    S8039290C *temp_r31;

    temp_r31 = *arg0->f8;
    fn_80362D40(arg1, temp_r31->f48);
    if (temp_r31->f50 != 0) {
        fn_80362DC8(arg1, temp_r31->f50, 0x3FF);
    }
    if (temp_r31->f4C != 0) {
        fn_80374E1C(temp_r31->f4C, 1);
    }
    fn_8039290C(temp_r31, arg0->fC + 0x30);
    return 1;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 fn_80361BE4(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
s32 fn_80362AA4(s32,s32,s32);
s32 fn_80372F34(s32);
void fn_8039289C(s32,s32,s32);
void fn_80393184(s32,s32,s32,s32,s32);
void fn_80392908(s32);
extern s32 lbl_805709A0;
s32 ctx=lbl_805709A0;
s32 obj,task,flags;
if (!arg0 || arg1<=1 || arg2<=1) return 0;
obj=fn_80372F34(0x64);
if (!obj) return 0;
fn_8039289C(obj,6,(flags=0,arg3 && (flags=2),flags));
fn_80393184(obj,arg0,arg1,arg2,((T_lbl_805709A0_f120 *)((s32)((T_lbl_805709A0 *)ctx)->f120))->f20);
fn_80392908(obj);
((T_lbl_805709A0 *)ctx)->f124=1;
((S8039289C *)obj)->f48=((s32)((T_lbl_805709A0 *)ctx)->f120);
((S8039289C *)obj)->f50=0;
((S8039289C *)obj)->f4C=0;
((S8039289C *)obj)->f54=arg4;
((S8039289C *)obj)->f58=arg2;
((S8039289C *)obj)->f5C=arg1;
((S8039289C *)obj)->f60=arg3;
task=fn_80362AA4(ctx,7,2);
if(!task) return 0;
((T_fn_80361BE4_task_f8 *)((s32)((T_fn_80361BE4_task *)task)->f8))->f4=(s32)fn_80361B54;
((T_fn_80361BE4_task_f8 *)((s32)((T_fn_80361BE4_task *)task)->f8))->f0=obj;
return 1;
}
#pragma global_optimizer reset

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 fn_80361D00(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
s32 fn_80362AA4(s32,s32,s32);
s32 fn_80372F34(s32);
void fn_8039289C(s32,s32,s32);
void fn_80393174(s32,s32,s32,s32);
void fn_80392908(s32);

extern s32 lbl_805709A0;
s32 ctx = lbl_805709A0;
s32 obj;
s32 node;
s32 flags;
if (!arg0 || arg1 <= 1 || arg2 <= 1) return 0;
obj = fn_80372F34(0x64);
if (!obj) return 0;
fn_8039289C(obj,6,(flags=0,arg3 && (flags=2),flags));
fn_80393174(obj,arg0,arg1,arg2);
fn_80392908(obj);
((T_lbl_805709A0 *)ctx)->f124=1;
((S8039289C *)obj)->f48=((s32)((T_lbl_805709A0 *)ctx)->f120);
((S8039289C *)obj)->f50=0;
((S8039289C *)obj)->f4C=0;
((S8039289C *)obj)->f54=arg4;
((S8039289C *)obj)->f58=arg2;
((S8039289C *)obj)->f5C=arg1;
((S8039289C *)obj)->f60=arg3;
node=fn_80362AA4(ctx,7,2);
if(!node)return 0;
((T_fn_80361D00_node *)node)->f8->f4=(void*)fn_80361B54;
((T_fn_80361D00_node *)node)->f8->f0=obj;
return 1;
}

s32 fn_80361E14(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
s32 fn_80362AA4(s32,s32,s32);
s32 fn_80372F34(s32);
void fn_8039289C(s32,s32,s32);
void fn_80393184(s32,s32,s32,s32,s32);
void fn_80392908(s32);
extern s32 lbl_805709A0;
s32 ctx=lbl_805709A0;
s32 obj,task,flags;
if (!arg0 || arg1<=1 || arg2<=1) return 0;
obj=fn_80372F34(0x64);
if (!obj) return 0;
fn_8039289C(obj,0xE,(flags=0,arg3 && (flags=2),flags));
fn_80393184(obj,arg0,arg1,arg2,((T_lbl_805709A0_f120 *)((s32)((T_lbl_805709A0 *)ctx)->f120))->f20);
fn_80392908(obj);
((T_lbl_805709A0 *)ctx)->f124=1;
((S8039289C *)obj)->f48=((s32)((T_lbl_805709A0 *)ctx)->f120);
((S8039289C *)obj)->f50=0;
((S8039289C *)obj)->f4C=0;
((S8039289C *)obj)->f54=arg4;
((S8039289C *)obj)->f58=arg2;
((S8039289C *)obj)->f5C=arg1;
((S8039289C *)obj)->f60=arg3;
task=fn_80362AA4(ctx,7,2);
if(!task) return 0;
((T_fn_80361E14_task_f8 *)((s32)((T_fn_80361E14_task *)task)->f8))->f4=(s32)fn_80361B54;
((T_fn_80361E14_task_f8 *)((s32)((T_fn_80361E14_task *)task)->f8))->f0=obj;
return 1;
}

s32 fn_80361F30(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
s32 fn_80362AA4(s32,s32,s32);
s32 fn_80372F34(s32);
void fn_8039289C(s32,s32,s32);
void fn_80393174(s32,s32,s32,s32);
void fn_80392908(s32);

extern s32 lbl_805709A0;
s32 ctx = lbl_805709A0;
s32 obj;
s32 node;
s32 flags;
if (!arg0) return 0;
if (arg1 <= 2) return 0;
if (arg2 <= 2) return 0;
obj = fn_80372F34(0x64);
if (!obj) return 0;
fn_8039289C(obj,2,(flags=0,arg3 && (flags=2),flags));
fn_80393174(obj,arg0,arg1,arg2);
fn_80392908(obj);
((T_lbl_805709A0 *)ctx)->f124=1;
((S8039289C *)obj)->f48=((s32)((T_lbl_805709A0 *)ctx)->f120);
((S8039289C *)obj)->f50=0;
((S8039289C *)obj)->f4C=0;
((S8039289C *)obj)->f54=arg4;
((S8039289C *)obj)->f58=arg2;
((S8039289C *)obj)->f5C=arg1;
((S8039289C *)obj)->f60=arg3;
node=fn_80362AA4(ctx,7,2);
if(!node)return 0;
((T_fn_80361F30_node *)node)->f8->f4=(void*)fn_80361B54;
((T_fn_80361F30_node *)node)->f8->f0=obj;
return 1;
}

s32 fn_80362054(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
s32 fn_80362AA4(s32,s32,s32);
s32 fn_80372F34(s32);
void fn_8039289C(s32,s32,s32);
void fn_8039316C(s32,s32,s32,s32);
void fn_80392908(s32);
extern s32 lbl_805709A0;
s32 ctx=lbl_805709A0;
s32 obj;
s32 node;
s32 flags;
if(arg0==0)return 0;
if(arg1<=2)return 0;
if(arg2<=2)return 0;
obj=fn_80372F34(0x64);
if(!obj)return 0;
fn_8039289C(obj,1,(flags=0,arg3 && (flags=2),flags));
fn_8039316C(obj,arg0,arg1,arg2);
fn_80392908(obj);
((T_lbl_805709A0 *)ctx)->f124=1;
((S8039289C *)obj)->f48=((s32)((T_lbl_805709A0 *)ctx)->f120);
((S8039289C *)obj)->f50=0;
((S8039289C *)obj)->f4C=((T_lbl_805709A0 *)ctx)->f20;
((S8039289C *)obj)->f54=arg4;
((S8039289C *)obj)->f58=arg2;
((S8039289C *)obj)->f5C=arg1;
((S8039289C *)obj)->f60=arg3;
node=fn_80362AA4(ctx,7,2);
if(!node)return 0;
((T_fn_80362054_node *)node)->f8->f4=(void*)fn_80361B54;
((T_fn_80362054_node *)node)->f8->f0=obj;
return 1;
}

s32 fn_8036217C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
s32 fn_80362AA4(s32,s32,s32);
s32 fn_80372F34(s32);
void fn_8039289C(s32,s32,s32);
void fn_80393174(s32,s32,s32,s32);
void fn_80392908(s32);

extern s32 lbl_805709A0;
s32 ctx = lbl_805709A0;
s32 obj;
s32 node;
s32 flags;
if (!arg0) return 0;
if (arg1 <= 2) return 0;
if (arg2 <= 2) return 0;
obj = fn_80372F34(0x64);
if (!obj) return 0;
fn_8039289C(obj,4,(flags=0,arg3 && (flags=2),flags));
fn_80393174(obj,arg0,arg1,arg2);
fn_80392908(obj);
((T_lbl_805709A0 *)ctx)->f124=1;
((S8039289C *)obj)->f48=((s32)((T_lbl_805709A0 *)ctx)->f120);
((S8039289C *)obj)->f50=0;
((S8039289C *)obj)->f4C=0;
((S8039289C *)obj)->f54=arg4;
((S8039289C *)obj)->f58=arg2;
((S8039289C *)obj)->f5C=arg1;
((S8039289C *)obj)->f60=arg3;
node=fn_80362AA4(ctx,7,2);
if(!node)return 0;
((T_fn_8036217C_node *)node)->f8->f4=(void*)fn_80361B54;
((T_fn_8036217C_node *)node)->f8->f0=obj;
((T_fn_8036217C_node *)node)->f8->f8|=0x800;
return 1;
}
#pragma global_optimizer reset
#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 fn_803622B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
s32 fn_80362AA4(s32,s32,s32);
s32 fn_80372F34(s32);
void fn_8039289C(s32,s32,s32);
void fn_8039316C(s32,s32,s32,s32);
void fn_80392908(s32);

extern s32 lbl_805709A0;
s32 ctx = lbl_805709A0;
s32 obj;
s32 task;
s32 flags;
if (!arg0) return 0;
if (arg1 <= 2) return 0;
if (arg2 <= 2) return 0;
obj = fn_80372F34(0x64);
if (!obj) return 0;
fn_8039289C(obj,3,(flags=0,arg3 && (flags=2),flags));
fn_8039316C(obj,arg0,arg1,arg2);
fn_80392908(obj);
((T_lbl_805709A0 *)ctx)->f124=1;
((S8039289C *)obj)->f48=((s32)((T_lbl_805709A0 *)ctx)->f120);
((S8039289C *)obj)->f50=0;
((S8039289C *)obj)->f4C=((T_lbl_805709A0 *)ctx)->f20;
((S8039289C *)obj)->f54=arg4;
((S8039289C *)obj)->f58=arg2;
((S8039289C *)obj)->f5C=arg1;
((S8039289C *)obj)->f60=arg3;
task=fn_80362AA4(ctx,7,2);
if(!task)return 0;
((T_fn_803622B0_task_f8 *)((s32)((T_fn_803622B0_task *)task)->f8))->f4=(s32)fn_80361B54;
((T_fn_803622B0_task_f8 *)((s32)((T_fn_803622B0_task *)task)->f8))->f0=obj;
((T_fn_803622B0_task_f8 *)((s32)((T_fn_803622B0_task *)task)->f8))->f8|=0x800;
return 1;
}
#pragma pop

void fn_803623E8(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_80361F30(s32, s32, s32, s32, s32);
    fn_80361F30(arg0, arg1, arg1, arg2, 1);
}

void fn_803623F8(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_80362054(s32, s32, s32, s32, s32);
    fn_80362054(arg0, arg1, arg1, arg2, 3);
}

void fn_80362408(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_8036217C(s32, s32, s32, s32, s32);
    fn_8036217C(arg0, arg1, arg2, arg3, 6);
}

void fn_80362410(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_8036217C(s32, s32, s32, s32, s32);
    fn_8036217C(arg0, arg1, arg1, arg2, 7);
}

void fn_80362420(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_803622B0(s32, s32, s32, s32, s32);
    fn_803622B0(arg0, arg1, arg2, arg3, 8);
}

void fn_80362428(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_803622B0(s32, s32, s32, s32, s32);
    fn_803622B0(arg0, arg1, arg1, arg2, 9);
}

void fn_80362438(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80361BE4(s32, s32, s32, s32, s32);
    fn_80361BE4(arg0, arg1, arg2, arg3, 0xA);
}

void fn_80362440(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80361BE4(s32, s32, s32, s32, s32);
    fn_80361BE4(arg0, arg1, arg1, arg2, 0xB);
}

void fn_80362450(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80361D00(s32, s32, s32, s32, s32);
    fn_80361D00(arg0, arg1, arg2, arg3, 0xC);
}

void fn_80362458(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80361D00(s32, s32, s32, s32, s32);
    fn_80361D00(arg0, arg1, arg1, arg2, 0xD);
}

void fn_80362468(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_80361E14(s32, s32, s32, s32, s32);
    fn_80361E14(arg0, arg1, arg2, arg3, 0x1E);
}

s32 fn_80362470(void) {
    extern s32 lbl_805709A0;
    extern s32 lbl_805709A4;
    lbl_805709A0 = 0;
    lbl_805709A4 = 0;
    return 1;
}

s32 fn_80362484(void) {
    extern s32 lbl_805709A0;
    extern s32 lbl_805709A4;
    lbl_805709A0 = 0;
    lbl_805709A4 = 0;
    return 1;
}

void fn_80362498(void) {
    M2C_UNK fn_803629D8(void *);
    extern s32 lbl_805709A4;
    T_lbl_805709A4 *var_r31;

    var_r31 = (void *) lbl_805709A4;
    while (var_r31 != NULL) {
        fn_803629D8(var_r31);
        var_r31 = var_r31->f18;
    }
}

M2C_UNK fn_803624D8(Obj80362 *arg0, s32 arg1) {
    M2C_UNK fn_80362720(Obj80362 *, s32);
    M2C_UNK fn_8037EEDC(void *, s32, s32);
    M2C_UNK fn_8039EBF0(void *, s32);
    extern void *lbl_80438AE0[6];
    extern s32 lbl_805709A4;
    s32 zero = 0;
    Obj80362 *head;

    ((S803624D8 *)arg0)->f4 = zero;
    arg0->unk0 = 0x45534142;
    M2C_FIELD(arg0, s32 *, 8) = zero;
    M2C_FIELD(arg0, s32 *, 0xC) = zero;
    arg0->unk10 = ((u8 *)lbl_80438AE0);
    fn_8035DF8C((Cfg8035DF8C *) arg0->unkD0);
    arg0->unk14 = (Obj80362 *) zero;
    arg0->unk0 = 0x564E4548;
    head = (Obj80362 *) lbl_805709A4;
    arg0->unk18 = head;
    if (head != NULL) {
        head->unk14 = arg0;
    }
    lbl_805709A4 = (s32) arg0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    fn_8039EBF0(arg0->unk2C, 0x40);
    arg0->unk190 = NULL;
    arg0->unk194 = 0;
    arg0->unk198 = 0;
    arg0->unk19C = NULL;
    arg0->unk1A0 = 0;
    arg0->unk1B0 = 0;
    fn_8037EEDC(arg0->unk1B4, 0, 0x40);
    fn_80362720(arg0, arg1);
    return (M2C_UNK) arg0;
}

M2C_UNK fn_803625BC(Obj80362 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    s32 fn_80362898(Obj80362 *);
    extern void *lbl_80438AE0[6];
    extern u8 lbl_803DF4E0[];
    extern s32 lbl_805709A0;
    extern s32 lbl_805709A4;

    if (arg0 != NULL) {
        arg0->unk10 = ((u8 *)lbl_80438AE0);
        fn_80362898(arg0);
        if ((u32) lbl_805709A0 == (u32) arg0) {
            lbl_805709A0 = 0;
        }
        if (arg0->unk14 != NULL) {
            arg0->unk14->unk18 = arg0->unk18;
        } else {
            lbl_805709A4 = (s32) arg0->unk18;
        }
        if (arg0->unk18 != NULL) {
            arg0->unk18->unk14 = arg0->unk14;
        }
        if (arg0 != NULL) {
            arg0->unk10 = lbl_803DF4E0;
            arg0->unk0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_80362684(Obj80362 *arg0) {
    M2C_UNK fn_8037EEDC(void *, s32, s32);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039EBF0(void *, s32);

    arg0->unk120 = arg0->unkD0;
    arg0->unk124 = 0;
    arg0->unk128 = 0;
    arg0->unk12C = 0;
    arg0->unk130 = 0;
    fn_8037EEDC(arg0->unk134, 0, 0x4C);
    arg0->unk134[0] = 0x3FF;
    arg0->unk180 = arg0->unk134;
    arg0->unk184 = 0;
    arg0->unk188 = 0;
    arg0->unk18C = 0x3FF;
    arg0->unk24 = 0;
    arg0->unk28 = 0;
    fn_8039E28C(arg0->unk70);
    arg0->unk6C = 1;
    fn_8039EBF0(arg0->unk2C, 0x40);
}

#pragma push
#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
M2C_UNK fn_80362720(Obj80362 *arg0, s32 arg1);
M2C_UNK fn_80362720(Obj80362 *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    s32 fn_80362898(Obj80362 *);
    void fn_80362684(Obj80362 *);
    M2C_UNK fn_8036A1D0(s32, s32, s32);
    s32 fn_80372EF0();
    void *fn_80372F00(s32);
    M2C_UNK temp;
    u32 p;
    s32 off;
    u32 t;
    u32 end;
    u32 remainder;
    s32 stride;

    ((S803624D8 *)arg0)->f4 &= 0xBFFFFFFF;
    fn_80362898(arg0);
    temp = fn_8000D760(0x28);
    if (temp != 0) {
        temp = fn_8036A1D0(temp, 0x40, fn_80372EF0());
    }
    arg0->unk190 = (void *) temp;
    if (temp == 0) {
        fn_8036A57C(3, 0x57);
        ((S803624D8 *)arg0)->f4 |= 0x40000000;
        fn_80362898(arg0);
        return 0;
    }
    stride=0x80;
    p = (u32) fn_80372F00(stride * (arg1+1));
    arg0->unk19C = (void *) p;
    if (p == 0) {
        fn_8036A57C(3, 0x57);
        ((S803624D8 *)arg0)->f4 |= 0x40000000;
        fn_80362898(arg0);
        return 0;
    }
    off = arg1 * 0x10;
    arg0->unk1A0 = arg1;
    arg0->unk1A4 = p;
    end = p + off;
    t = end + 0x10;
    arg0->unk1A8 = t;
    arg0->unk1AC = t + off + 0x10;
    remainder=p&0xF;
    if (remainder != 0) {
        arg0->unk1A4 = p + (0x10 - remainder);
    }
    t = arg0->unk1A8;
    if ((t & 0xF) != 0) {
        arg0->unk1A8 = t + (0x10 - (t & 0xF));
    }
    t = arg0->unk1AC;
    if ((t % 0x30) != 0) {
        arg0->unk1AC = t + (0x30 - (t % 0x30));
    }
    fn_80362684(arg0);
    return 1;
}
#pragma pop

#pragma cplusplus on
extern "C" s32 fn_80362898(Obj80362 *arg0) {
    DelObj *owned;

    if (arg0->unk194 != 0) {
        fn_80362FC4(arg0, &arg0->unk194);
        arg0->unk194 = 0;
    }
    if (arg0->unk198 != 0) {
        fn_80362FC4(arg0, &arg0->unk198);
        arg0->unk198 = 0;
    }
    owned = (DelObj *) arg0->unk190;
    if (owned != NULL) {
        delete owned;
        arg0->unk190 = NULL;
    }
    if (arg0->unk19C != 0) {
        fn_80372F2C(arg0->unk19C);
        arg0->unk19C = 0;
        arg0->unk1A0 = 0;
        arg0->unk1A4 = 0;
        arg0->unk1AC = 0;
    }
    return 1;
}
#pragma cplusplus reset

s32 fn_80362950(S80362950 *arg0) {
    M2C_UNK fn_8036A358(void *);
    s32 temp_r3;

    temp_r3 = arg0->f190;
    if (temp_r3 != 0) {
        return fn_8036A358((void *) temp_r3);
    }
    return 0;
}

s32 fn_80362968(S80362950 *arg0) {
    M2C_UNK fn_8036A3C8(void *);
    s32 temp_r3;

    temp_r3 = arg0->f190;
    if (temp_r3 != 0) {
        return fn_8036A3C8((void *) temp_r3);
    }
    return 0;
}

s32 fn_80362980(S80362980 *arg0) {
    return ((S80362980_f190 *)arg0->f190)->f1C;
}

void fn_8036298C(S80362980 *arg0, u32 arg1) {
    M2C_UNK fn_8039E270(s32, u32);
    fn_8039E270(((S80362980_f190 *)arg0->f190)->f1C, arg1);
}

s32 fn_80362998(S80362998 *arg0, T_fn_80362998_arg1 *arg1) {
    arg0->f20 = (s32) arg1->f3C;
    return 1;
}

s32 fn_803629A8(S80362998 *arg0, T_fn_803629A8_arg1 *arg1, s32 arg2) {
    arg0->f20 = arg1->f44[arg2];
    return 1;
}

void fn_803629C0(s32 arg0, s32 arg1) {
    M2C_UNK fn_80374E1C(s32, s32);
    fn_80374E1C(arg1, 1);
}

void fn_803629CC(void) {
    M2C_UNK fn_80363A64();
    fn_80363A64();
}

void fn_803629D0(void) {
    M2C_UNK fn_80363C18();
    fn_80363C18();
}

void fn_803629D4(void) {
    M2C_UNK fn_80363D3C();
    fn_80363D3C();
}

s32 fn_803629D8(void *arg0);
s32 fn_803629D8(void *arg0) {
    void fn_803764B0(void *, const char *, ...);
    void fn_8037EDD0(s32, s32, s32);
    M2C_UNK fn_8037EEDC(void *, s32, s32);
    u8 *self = arg0;

    fn_8037EDD0((s32) (self + 0xD0), ((T_lbl_805709A4 *)self)->f120, 0x50);
    ((T_lbl_805709A4 *)self)->f120 = (s32)(self + 0xD0);
    ((T_lbl_805709A4 *)self)->f124 = 0;
    fn_8037EDD0((s32) (self + 0x134), ((T_lbl_805709A4 *)self)->f180, 0x4C);
    ((T_lbl_805709A4 *)self)->f180 = (s32)(self + 0x134);
    ((T_lbl_805709A4 *)self)->f184 = 0;
    if (((T_lbl_805709A4 *)self)->f194 != 0) {
        fn_803764B0(self, "Attr stack was left.");
    }
    if (((T_lbl_805709A4 *)self)->f198 != 0) {
        fn_803764B0(self, "Light stack was left.");
    }
    ((T_lbl_805709A4 *)self)->f1B0 = 0;
    fn_8037EEDC(self + 0x1B4, 0, 0x40);
    return 1;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
s32 fn_80362AA4(s32 arg,s32 arg1,s32 arg2);
typedef struct { u32 v; } W1_2AA4;
static inline W1_2AA4 Mask2AA4(void) { W1_2AA4 w; w.v = 0xFFFF; return w; }
s32 fn_80362AA4(s32 arg,s32 arg1,s32 arg2) {
 Obj80362 *arg0=(Obj80362*)arg;
 M2C_UNK fn_8039E270();
 T_fn_80362AA4_p *p;
 s32 m;
 struct Word { u32 value; } flags;
 T_fn_80362AA4_p_f8 *child;
 u32 bits;
 if(arg0->unk1B0>=arg0->unk1A0) {fn_8036A57C(3,0x58);return 0;}
 p=(void*)(arg0->unk1A4+arg0->unk1B0*16);
 p->f4=0;
 p->f0=0;
 m=arg0->unk1AC+(arg0->unk1B0<<1)*0x30;
 p->fC=m;
 p->f8= (T_fn_80362AA4_p_f8 *)(arg0->unk1A8+arg0->unk1B0*16);
 fn_8039E270(m,M2C_FIELD(arg0->unk190,s32*,0x1C));
 arg0->unk1B0++;
 p->f8->f8=0;
 child=p->f8;
 child->f8|=M2C_FIELD(arg0->unk120,u32*,0x10);
 flags.value=Mask2AA4().v&M2C_FIELD(arg0->unk120,u16*,0x42);
 bits=p->f0;
 flags.value=bits|(flags.value<<12);
 flags.value|=arg1<<28;
 p->f0=flags.value|((arg2&15)<<8);
 return (s32)p;
}
#pragma global_optimizer reset

void fn_80362BB0(S80362BB0 *arg0) {
    s32 fn_80372F34(s32);
    void fn_803764B0(void *, const char *, ...);
    void fn_8037EDD0(s32, s32, s32);
    s32 temp_r3;

    if (arg0->f124 != 0) {
        arg0->f124 = 0;
        temp_r3 = fn_80372F34(0x50);
        if (temp_r3 != 0) {
            fn_8037EDD0(temp_r3, ((s32)arg0->f120), 0x50);
            arg0->f120 = (void *)(temp_r3);
            return;
        }
        fn_803764B0(arg0, "prim buffer full.");
    }
}

void fn_80362C34(S80362C34 *arg0) {
    s32 fn_80372F34(s32);
    void fn_803764B0(void *, const char *, ...);
    void fn_8037EDD0(s32, s32, s32);
    s32 temp_r3;

    if (arg0->f184 != 0) {
        arg0->f184 = 0;
        temp_r3 = fn_80372F34(0x4C);
        if (temp_r3 != 0) {
            fn_8037EDD0(temp_r3, arg0->f180, 0x4C);
            arg0->f180 = temp_r3;
            return;
        }
        fn_803764B0(arg0, "prim buffer full.");
    }
}

s32 fn_80362CB8(S80362CB8 *arg0, void *arg1);
s32 fn_80362CB8(S80362CB8 *arg0, void *arg1) {
    void fn_8035E1D4(void *);

    if (arg0->f128 != arg1) {
        arg0->f128 = arg1;
        fn_8035E35C(arg1);
        fn_8035E3D8(arg1);
    }
    if (arg0->f12C != arg1) {
        arg0->f12C = arg1;
        arg0->f130 = 0;
        fn_8035E0C8(arg1);
        fn_8035E0A0(arg1);
        fn_8035E1D4(arg1);
    }
    return 1;
}

s32 fn_80362D40(S80362D40 *arg0, void *arg1);
s32 fn_80362D40(S80362D40 *arg0, void *arg1) {
    if (arg0->f128 != arg1) {
        arg0->f128 = arg1;
        fn_8035E35C(arg1);
        fn_8035E3D8(arg1);
    }
    if (arg0->f130 != arg1) {
        arg0->f130 = arg1;
        arg0->f12C = 0;
        fn_8035E150(arg1);
        fn_8035E080(arg1);
        fn_8035E42C(arg1);
    }
    return 1;
}

#pragma dont_inline on
s32 fn_80362DC8(s32 arg0, s32 arg1, s32 arg2);
s32 fn_80362DC8(s32 arg0, s32 arg1, s32 arg2) {
    void fn_80369D4C(u32, void *, u32);
    void fn_80369DF8(u32, u32);
    extern u8 lbl_804396A0[];
    u32 r2 = arg2;
    u32 r1 = arg1;
    s32 temp_r0;

    if (((S80362DC8 *)arg0)->f188 != r1) {
        temp_r0 = ((S80362DC8 *)arg0)->f24;
        ((S80362DC8 *)arg0)->f188 = r1;
        ((S80362DC8 *)arg0)->f18C = r2;
        if (temp_r0 != 0) {
            fn_80369D4C(r1, (void *)fn_8035EB38(temp_r0), r2);
        } else {
            fn_80369D4C(r1, lbl_804396A0, r2);
        }
    } else if (((S80362DC8 *)arg0)->f18C != r2) {
        ((S80362DC8 *)arg0)->f18C = r2;
        fn_80369DF8(r1, r2);
    }
    return 1;
}

void *fn_80372F00(s32);

s32 fn_80362E6C(void *arg0, void *list, s32 item) {
 if (*(void **)list == NULL) {
 alloc:
 *(void **)list = fn_80372F00(0x80);
 if (*(void **)list == NULL) return 0;
 M2C_FIELD(*(void **)list, void **, 0) = NULL;
 M2C_FIELD(*(void **)list, s32 *, 4) = 0;
 } else {
 while (M2C_FIELD(*(void **)list, void **, 0) != NULL) list = *(void **)list;
 if (M2C_FIELD(*(void **)list, s32 *, 4) >= 30) {list = *(void **)list; goto alloc;}
 }
 (*(s32 **)list)[M2C_FIELD(*(void **)list, s32 *, 4) + 2] = item;
 M2C_FIELD(*(void **)list, s32 *, 4) += 1;
 return 1;
}

s32 fn_80362F30(void *arg0, void **arg1) {
    s32 *temp_r3;
    s32 temp_r31;

    if (*arg1 == NULL) {
        return 0;
    }
    while (*(void **)*arg1 != NULL) {
        arg1 = (void **)*arg1;
    }
    M2C_FIELD(*arg1, s32 *, 4) -= 1;
    temp_r3 = (s32 *)*arg1;
    temp_r31 = temp_r3[temp_r3[1] + 2];
    if (temp_r3[1] <= 0) {
        fn_80372F2C(temp_r3);
        *arg1 = NULL;
    }
    return temp_r31;
}

void fn_80362FC4(void *arg0, void *arg1) {
    void *var_r31;

    var_r31 = arg1;
    while ((var_r31 = *(void **)var_r31) != NULL) {
        fn_80372F2C(var_r31);
    }
}

s32 fn_80363004(void *arg0) {
    s32 fn_80362E6C(void *, void *, s32);
    void fn_803764B0(void *, const char *, ...);

    if (fn_80362E6C(arg0, (u8 *)arg0 + 0x194, ((S80363004 *)arg0)->f120) == 0) {
        fn_803764B0(arg0, "attr stack over.");
        return 0;
    }
    ((S80363004 *)arg0)->f124 = 1;
    fn_80362BB0(arg0);
    return 1;
}

s32 fn_80363074(void *arg0) {
    void fn_803764B0(void *, const char *, ...);
    void fn_8037EDD0(s32, s32, s32);
    s32 temp_r3;

    temp_r3 = fn_80362F30(arg0, (void **)((u8 *)arg0 + 0x194));
    if (temp_r3 == 0) {
        fn_803764B0(arg0, "attr stack under.");
        return 0;
    }
    fn_80362BB0(arg0);
    fn_8037EDD0(((S80363074 *)arg0)->f120, temp_r3, 0x50);
    return 1;
}

s32 fn_803630F4(S80362C34 *arg0) {
    s32 fn_80362E6C(void *, void *, s32);
    void fn_803764B0(void *, const char *, ...);

    if (fn_80362E6C(arg0, (u8 *)arg0 + 0x198, arg0->f180) == 0) {
        fn_803764B0(arg0, "light stack over.");
        return 0;
    }
    arg0->f184 = 1;
    fn_80362C34(arg0);
    return 1;
}

s32 fn_80363164(S80362C34 *arg0) {
    void fn_803764B0(void *, const char *, ...);
    void fn_8037EDD0(s32, s32, s32);
    s32 temp_r3;

    temp_r3 = fn_80362F30(arg0, (void **)((u8 *)arg0 + 0x198));
    if (temp_r3 == 0) {
        fn_803764B0(arg0, "light stack under.");
        return 0;
    }
    fn_80362C34(arg0);
    fn_8037EDD0(arg0->f180, temp_r3, 0x4C);
    return 1;
}

s32 *fn_803631E4(IdTable_803631E4 *table, u32 id) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if ((table->entries[i].flags & 0x80000000) && table->entries[i].id == id) {
            return (s32 *) &table->entries[i];
        }
    }
    return NULL;
}

void *fn_803632B4(Obj80362 *arg0) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (!(arg0->unk1B4[i].unk0 & 0x80000000)) {
            return &arg0->unk1B4[i];
        }
    }
    return NULL;
}

s32 fn_803632F4(Obj80362 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *fn_803632B4(Obj80362 *);
    s32 fn_80372228(Obj80362 *, u16, s32, s32, s32, s32, s32);
    s32 result;
    s32 mode;
    s32 *slot;
    u16 id;
    s32 flags;

    id = M2C_FIELD(arg0->unk120, u16 *, 0x42);
    slot = fn_803632B4(arg0);
    if (slot == NULL) {
        fn_8036A57C(3, 0x5C);
        return 0;
    }
    flags = 1;
    if (arg3 != 0) {
        flags |= 0x10000;
    }
    if (M2C_FIELD(arg0->unk120, s32 *, 0x10) & 8) {
        flags |= 0x200;
        mode = 2;
    } else if (M2C_FIELD(arg0->unk120, s32 *, 0x10) & 0x02000000) {
        flags |= 0x100;
        mode = 1;
    } else {
        mode = 0;
    }
    result = fn_80372228(arg0, id, flags, arg4, mode, arg2, arg1);
    if (result != 0) {
        slot[0] = flags | 0x80000000;
        slot[1] = id;
    }
    return result;
}

s32 fn_803633CC(Obj80362 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_803632B4(Obj80362 *);
    s32 fn_80372228(Obj80362 *, u16, s32, s32, s32, s32, s32);
    s32 result;
    s32 mode;
    s32 *slot;
    u16 id;
    s32 flags;

    id = M2C_FIELD(arg0->unk120, u16 *, 0x42);
    slot = fn_803632B4(arg0);
    if (slot == NULL) {
        fn_8036A57C(2, 0x5C);
        return 0;
    }
    flags = 2;
    if (arg2 != 0) {
        flags |= 0x10000;
    }
    if (M2C_FIELD(arg0->unk120, s32 *, 0x10) & 8) {
        flags |= 0x200;
        mode = 2;
    } else if (M2C_FIELD(arg0->unk120, s32 *, 0x10) & 0x02000000) {
        flags |= 0x100;
        mode = 1;
    } else {
        mode = 0;
    }
    result = fn_80372228(arg0, id, flags, arg3, mode, arg1, 0);
    if (result != 0) {
        slot[0] = flags | 0x80000000;
        slot[1] = id;
    }
    return result;
}

s32 fn_803634A0(void) {
    s32 *fn_803631E4();
    s32 *temp_r3;

    temp_r3 = fn_803631E4();
    if (temp_r3 != NULL) {
        return *temp_r3 & 0x7FFFFFFF;
    }
    return 0;
}

void fn_803634D8(s32 arg0) {
    M2C_UNK fn_80362AA4(s32, s32, s32);
    fn_80362AA4(arg0, 7, 6);
}

void fn_803634E4(s32 arg0) {
    M2C_UNK fn_80362AA4(s32, s32, s32);
    fn_80362AA4(arg0, 7, 0xA);
}

void fn_803634F0(s32 arg0,s32 low,s32 high) {
SortEntry803634 *a=(SortEntry803634*)arg0;
u64 pivot=a[low+(high-low)/2].key;
s32 i=low,j=high;
SortEntry803634 tmp;
while(i<j) {
if(a[i].key<pivot) {i++; continue;}
if(a[j].key>pivot) {j--; continue;}
{ a++; a--; /* perm2: splits a's web so the a[j].key CSE temp is numbered after tmp's (r11/r12) */ tmp.key=a[i].key; tmp.value=a[i].value; tmp.extra=a[i].extra;
a[i].key=a[j].key; a[i].value=a[j].value; a[i].extra=a[j].extra;
a[j].key=tmp.key; a[j].value=tmp.value; a[j].extra=tmp.extra; }
i++; j--;
}
if(i==j) {
s32 less;
if(high-low==1) return;
less=a[i].key<pivot;
if(less) i++;
if(!less) j--;
}
if(low<j) fn_803634F0(arg0,low,j);
if(i<high) fn_803634F0(arg0,i,high);
}

void fn_8036365C(s32 arg0, s32 arg1) {
    
    if (arg1 > 1) {
        fn_803634F0(arg0, 0, arg1 - 1);
    }
}

void fn_80363674(M2C_UNK arg0, M2C_UNK arg1) {
    M2C_UNK fn_8036367C();

    fn_8036367C(arg0, arg1, 0);
}

s32 fn_8036367C(u8 *arg0, s32 arg1, s32 arg2);
s32 fn_8036367C(u8 *arg0, s32 arg1, s32 arg2) {
    extern const f32 lbl_80575668;
    extern const f32 lbl_8057566C;
    extern const f32 lbl_80575670;
    extern const f32 lbl_80575674;
    extern const f32 lbl_80575678;
    M2C_UNK fn_8036F1D4(s32);
    M2C_UNK fn_80371988(void *, void *);
    M2C_UNK fn_80371B44(void *, void *);
    M2C_UNK fn_80371D00(void *, void *);
    M2C_UNK fn_80372EC8(void);
    M2C_UNK fn_80392870(s32);
    M2C_UNK fn_8039B2C0(void);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8039E2A8(void *, void *, void *);
    M2C_UNK fn_8039E560(void *, void *);
    M2C_UNK fn_8039E5AC(void *, void *);
    M2C_UNK fn_8039FF08(void *);
    M2C_UNK fn_803861A4(M2C_UNK);
    f32 fn_8038155C(f32);
    s32 n;
    u8 *ent;
    u8 *obj;
    void *vec;
    s32 flags;
    f32 f;
    u64 v;
    s32 ok;
    s32 pass;
    s32 r;
    s32 (*cb)(void *, void *);

    ent = ((S80363674 *)arg0)->f19C;
    n = ((S80363674 *)arg0)->f1B0;
    if (((S80363674 *)arg0)->f24 != 0) {
        fn_8035EAF4((void *)((S80363674 *)arg0)->f24, (s32)(arg0 + 0x70));
    }
    vec = arg0 + 0x70;
    for (; n > 0; n--) {
        obj = ((u8 *)((S80363674_f19C *)ent)->fC);
        flags = ((S80363674_f19C_f8 *)((u8 *)((S80363674_f19C *)ent)->f8))->f8 & 0x7F00;
        if (flags == 0) {
            fn_8039E2A8(obj + 0x30, vec, obj);
        } else if (flags & 0xF00) {
            if (flags & 0x800) {
                fn_8039E270(obj + 0x30, obj);
            } else {
                fn_8039E2A8(obj + 0x30, vec, obj);
                if (flags & 0x100) {
                    fn_8039E5AC(obj + 0x30, obj);
                }
                if (flags & 0x200) {
                    fn_8039E560(obj + 0x30, obj);
                }
            }
        } else {
            fn_8039E2A8(obj + 0x30, vec, obj);
            if (flags & 0x1000) {
                fn_80371988(obj + 0x30, obj + 0x30);
            }
            if (flags & 0x2000) {
                fn_80371B44(obj + 0x30, obj + 0x30);
            }
            if (flags & 0x4000) {
                fn_80371D00(obj + 0x30, obj + 0x30);
            }
        }
        f = ((S80363674_f19C_fC *)((u8 *)((S80363674_f19C *)ent)->fC))->f5C;
        if (f > lbl_8057566C) {
            if (f > lbl_80575670) {
                v = (0x7FFFFFFULL - (u64)((u32 (*)(f32))fn_8038155C)(lbl_80575668 * (lbl_80575670 / f))) << 12;
            } else {
                v = ((u32 (*)(f32))fn_8038155C)(lbl_80575674 * f);
            }
            v |= 0x8000000000ULL;
        } else if (f <= lbl_80575678) {
            v = ((u32 (*)(f32))fn_8038155C)(lbl_80575668 * (lbl_80575678 / f));
        } else {
            v = (0xFFFULL - (u64)((u32 (*)(f32))fn_8038155C)(lbl_80575674 * -f)) << 27;
        }
        ((S80363674_f19C *)ent)->f0 = (((S80363674_f19C *)ent)->f0 & 0xFFFFFF0000000000ULL) | v;
        ent += 0x10;
    }
    fn_8036365C(((s32)((S80363674 *)arg0)->f19C), ((S80363674 *)arg0)->f1B0);
    ((S80363674 *)arg0)->f128 = 0;
    ok = 1;
    ((S80363674 *)arg0)->f12C = 0;
    ((S80363674 *)arg0)->f130 = 0;
    ((S80363674 *)arg0)->f188 = 0;
    ((S80363674 *)arg0)->f18C = 0x3FF;
    fn_8039B2C0();
    if (((S80363674 *)arg0)->f28 != 0) {
        fn_8036F1D4(((S80363674 *)arg0)->f28);
    }
    fn_8039FF08(arg0 + 0x70);
    fn_80392870(3);
    if (arg1 != 0) {
        fn_803861A4(0);
    }
    for (pass = 0; pass < 3; pass++) {
        fn_80392870(pass);
        ent = ((S80363674 *)arg0)->f19C;
        for (n = ((S80363674 *)arg0)->f1B0; n > 0; n--) {
            cb = ((S80363674_f19C_f8 *)((u8 *)((S80363674_f19C *)ent)->f8))->f4;
            if (cb != NULL) {
                r = cb(ent, (void *)arg0);
            } else {
                r = 1;
            }
            ok = (ok != 0 && r != 0) ? 1 : 0;
            ent += 0x10;
        }
    }
    fn_80372EC8();
    return ok;
}

#pragma push
#pragma force_active on
const f32 lbl_80575668 = 134217728.0f;  /* 0x80575668 */
const f32 lbl_8057566C = 0.0f;  /* 0x8057566C */
const f32 lbl_80575670 = 1.0f;  /* 0x80575670 */
const f32 lbl_80575674 = 4095.0f;  /* 0x80575674 */
const f32 lbl_80575678 = -1.0f;  /* 0x80575678 */
#pragma pop

s32 fn_803639AC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK fn_8036367C();
    s32 fn_803730C8(s32, s32, s32, s32);
    M2C_UNK fn_80373240();
    s32 ret;

    if (fn_803730C8(arg1, arg2, arg3, arg4) == 0) {
        fn_8036A57C(3, 0x5E);
        return 0;
    }
    ret = fn_8036367C(arg0, arg5, 1);
    fn_80373240();
    return ret;
}

s32 fn_80363A2C(S80363A2C *arg0) {
    M2C_UNK fn_803861A0(s32, M2C_UNK);
    M2C_UNK fn_803861A4(M2C_UNK);
    fn_803861A0(*arg0->f8, 2);
    fn_803861A4(2);
    return 1;
}

s32 fn_80363A64(s32 arg0, s32 arg1);
s32 fn_80363A64(s32 arg0, s32 arg1) {
    M2C_UNK fn_80362AA4(s32, s32, s32);
    s32 fn_80372F34(s32);
    M2C_UNK fn_80386198(s32, s32, s32);
    s32 buf;
    T_fn_80363D3C_obj *obj;

    buf = fn_80372F34(0x10);
    obj = (void *) fn_80362AA4(arg0, 8, 1);
    if (buf == 0 || obj == NULL) {
        return 0;
    }
    fn_80386198(buf, arg1, 2);
    obj->f8->f4 = fn_80363A2C;
    obj->f8->f0 = buf;
    return 1;
}

s32 fn_80363B04(S80363B04 *arg0) {
 s32 fn_80370ED0(void*,s32);
 
 M2C_UNK fn_80386D80(void*,void*,void*,void*,void*,s32);
 M2C_UNK fn_80387F70(void*,s32);
 s32 fn_80392878(s32);
 M2C_UNK fn_80316B70(u8);
 u32 buf[2];
 S80363B04_f8_f0 *obj;
 void *p;
 obj=((S80363B04_f8 *)arg0->f8)->f0;
 if(!fn_80370ED0(obj->f0,1)||!fn_80370ED0(obj->f4,1)) {
 fn_8036A57C(3,0x62); return 0;
 }
 if(obj->f8) {
 if(!fn_80370ED0(obj->f8,1)) {fn_8036A57C(3,0x62);return 0;}
 p=(u8*)obj->f8->f3C+0x68;
 } else p=NULL;
 fn_80386D80(buf,(u8*)obj->f0->f3C+0x68,(u8*)obj->f4->f3C+0x68,p,(u8*)obj+12,2);
 fn_80387F70(buf,2);
 if(fn_80392878(2)) {if(lbl_8056FAB0) fn_80316B70(lbl_8056FAB4);else fn_80316B70(1);}
 return 1;
}

s32 fn_80363C18(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 fn_80363C18(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_80362AA4(s32, s32, s32);
    s32 fn_80372F34(s32);
    void fn_8037EDD0(s32, s32, s32);
    s32 fn_80392878(s32);
    M2C_UNK fn_80316B70(u8);
    M2C_UNK fn_80363B04();
    extern u8 lbl_805709A8;
    s32 buf;
    T_fn_80363D3C_obj *obj;

    buf = fn_80372F34(0x2C);
    obj = (void *) fn_80362AA4(arg0, 8, 8);
    if (buf == 0 || obj == NULL) {
        return 0;
    }
    ((T_fn_80363C18_buf *)buf)->f0 = arg1;
    ((T_fn_80363C18_buf *)buf)->f4 = arg2;
    ((T_fn_80363C18_buf *)buf)->f8 = arg3;
    fn_8037EDD0(buf + 0xC, arg4, 0x20);
    if (fn_80392878(2) != 0) {
        if (lbl_8056FAB0 != 0) {
            fn_80316B70(lbl_805709A8);
        } else {
            fn_80316B70(1);
        }
    }
    obj->f8->f4 = fn_80363B04;
    obj->f8->f0 = buf;
    return 1;
}

s32 fn_80363CF0(S80363A2C *arg0) {
    M2C_UNK fn_803861A4(M2C_UNK);
    M2C_UNK fn_80387F74(void *, s32, s32);
    M2C_UNK fn_80387F7C(void *, s32);
    u8 sp8[0x10];

    fn_80387F74(sp8, *arg0->f8, 2);
    fn_80387F7C(sp8, 2);
    fn_803861A4(2);
    return 1;
}

s32 fn_80363D3C(s32 arg0, s32 arg1);
s32 fn_80363D3C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80362AA4(s32, s32, s32);
    s32 fn_80372F34(s32);
    void fn_8037EDD0(s32, s32, s32);
    s32 buf;
    T_fn_80363D3C_obj *obj;

    buf = fn_80372F34(0x10);
    obj = (void *) fn_80362AA4(arg0, 8, 0xE);
    if (buf == 0 || obj == NULL) {
        return 0;
    }
    fn_8037EDD0(buf, arg1, 0x10);
    obj->f8->f4 = fn_80363CF0;
    obj->f8->f0 = buf;
    return 1;
}

s32 fn_80363DDC(s32 arg0) {
s32 shift=0;
s32 value=arg0;
while(value>0) {value>>=1;shift++;}
return arg0==(1<<(shift-1))?arg0:(1<<shift);
}

M2C_UNK fn_8037EEDC(void *, s32, s32);

#pragma force_active on
void *lbl_80570998 = 0;  /* 0x80570998 */
s32 lbl_8057099C = 0;  /* 0x8057099C */
s32 lbl_805709A0 = 0;  /* 0x805709A0 */
s32 lbl_805709A4 = 0;  /* 0x805709A4 */
u8 lbl_805709A8 = 0;  /* 0x805709A8 */

void *lbl_80438AE0[6] = {
    0, 0, &fn_803625BC, &fn_80363674,
    &fn_803639AC, 0
};  /* 0x80438AE0 size 0x18 */
