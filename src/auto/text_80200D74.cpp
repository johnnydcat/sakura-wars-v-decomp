/* Functions from 0x80200D74 to 0x80202280, a part of text_80200D74.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803B34A0.h"
#include "cls/Obj803B34F0.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj80409E90.h"
#include "cls/Obj803EC000.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T80201274_o: object behind fn_80201274:o (inferred from its accesses, s51) */
#define T80201274_o_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T80201274_o { T80201274_o_MEMBERS } T80201274_o;
/* Obj8040A1F0: vtable lbl_8040A1F0 (auto/text_80200D74.c); ctor/dtor fn_80201DD0, fn_80201FF8; alloc size 0x44; base Obj803DFE00 */
typedef struct Obj8040A1F0 {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    void *f34;
    void *f38;
    struct Obj80409E90 *f3C;
    s32 f40;
} Obj8040A1F0;
/* Obj8040A228: vtable lbl_8040A228 (auto/text_80200D74.c); ctor/dtor fn_80201274, fn_80201D34; alloc size 0x38; base Obj803DFE00 */
#define Obj8040A228_MEMBERS \
    Obj803DFE00_MEMBERS \
    struct VObj * f34;
typedef struct Obj8040A228 { Obj8040A228_MEMBERS } Obj8040A228;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80201274_p2 T_fn_80201274_p2;
#define T_fn_80201274_p2_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
struct T_fn_80201274_p2 { T_fn_80201274_p2_MEMBERS };
/* the command table: id, handler, name (names <= 8 bytes are .sdata2 literals, longer ones .rodata) */
void fn_80200D74(s32 arg0);
void fn_80200DB4(s32 arg0);
void fn_80200DF4(s32 arg0);
void fn_80200E34(s32 arg0);
void fn_80200E74(s32 arg0);
void fn_80200EB4(s32 arg0);
void fn_80200EF4(s32 arg0);
void fn_80200F34(s32 arg0);
void fn_80200F74(s32 arg0);
void fn_80200FB4(s32 arg0);
void fn_80200FF4(s32 arg0);
void fn_80201034(s32 arg0);
void fn_80201074(s32 arg0);
void fn_802010B4(s32 arg0);
void fn_802010F4(s32 arg0);
void fn_80201134(s32 arg0);
void fn_80201174(void *arg0);
void fn_802011B4(s32 arg0);
void fn_802011F4(s32 arg0);
void fn_80201234(s32 arg0);
typedef struct { u32 id; void (*fn)(s32); const char *name; } Cmd80200D74;
#pragma readonly_strings on
extern const Cmd80200D74 lbl_803C90D8[20] = {
    { 0x10000000, fn_80200D74, "message" },
    { 0x10030000, fn_80200DB4, "logwin" },
    { 0x10040000, fn_80200DF4, "nlips" },
    { 0x10050000, fn_80200E34, "alips" },
    { 0x100B0000, fn_80200E74, "suspend" },
    { 0x10070000, fn_80200EB4, "select" },
    { 0x10080000, fn_80200EF4, "stick" },
    { 0x10060000, fn_80200F34, "wlips" },
    { 0x100A0000, fn_80200F74, "click" },
    { 0x100C0000, fn_80200FB4, "slips" },
    { 0x10020000, fn_80200FF4, "face" },
    { 0x100D0000, fn_80201034, "cpicture" },
    { 0x10090000, fn_80201074, "camera" },
    { 0x100E0000, fn_802010B4, "cviewer" },
    { 0x100F0000, fn_802010F4, "sound" },
    { 0x10100000, fn_80201134, "extra" },
    { 0x10110000, (void (*)(s32))fn_80201174, "trustlog" },
    { 0x10120000, fn_802011B4, "furo" },
    { 0x10130000, fn_802011F4, "ctron" },
    { 0x10140000, fn_80201234, "move" },
};
extern const u16 lbl_803C91C8[20] = { 0x1000, 0x1003, 0x1004, 0x1005, 0x100B, 0x1007, 0x1008, 0x1006, 0x100A, 0x100C, 0x1002, 0x100D, 0x1009, 0x100E, 0x100F, 0x1011, 0x1012, 0x1013, 0x1014, 0x0 };
extern const u16 lbl_80574830[4] = { 0x1000, 0x1002, 0x0, 0x0 };

typedef struct { union { f32 f; s32 i; } value; void *obj; s32 unk8; s32 unkC; s32 type; } Variant;

struct VObj {
    virtual ~VObj();
};
void *fn_80201D34(Obj8040A228 *arg0, s32 arg1);
M2C_UNK fn_80017824(void *, s32);
M2C_UNK fn_80017884(void *);
M2C_UNK fn_80096914(void);

s32 fn_80095D1C(s32);

M2C_UNK fn_8037D0E8(void *, s32);

void fn_80200D74(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_80205688(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x114);
    if (temp_r3 != 0) {
        fn_80205688(temp_r3, arg0);
    }
}

void fn_80200DB4(s32 arg0) {
    void *fn_8001787C(s32);
    void *fn_80202280(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x1184);
    if (temp_r3 != 0) {
        fn_80202280(temp_r3, arg0);
    }
}

void fn_80200DF4(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801D78C8(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0xF8);
    if (temp_r3 != 0) {
        fn_801D78C8(temp_r3, arg0);
    }
}

void fn_80200E34(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801D4150(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x1FC);
    if (temp_r3 != 0) {
        fn_801D4150(temp_r3, arg0);
    }
}

void fn_80200E74(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_80213264(void *, s32);
    void *obj;

    obj = fn_8001787C(0xA4);
    if (obj != NULL) {
        fn_80213264(obj, arg0);
    }
}

void fn_80200EB4(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801D9CC8(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0xD4);
    if (temp_r3 != 0) {
        fn_801D9CC8(temp_r3, arg0);
    }
}

void fn_80200EF4(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801DEE7C(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x138);
    if (temp_r3 != 0) {
        fn_801DEE7C(temp_r3, arg0);
    }
}

void fn_80200F34(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801DF408(void *, s32);
    void *obj;

    obj = fn_8001787C(0xB0);
    if (obj != NULL) {
        fn_801DF408(obj, arg0);
    }
}

void fn_80200F74(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801FCB0C(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x2F4);
    if (temp_r3 != 0) {
        fn_801FCB0C(temp_r3, arg0);
    }
}

void fn_80200FB4(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801DBAC0(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x1B8);
    if (temp_r3 != 0) {
        fn_801DBAC0(temp_r3, arg0);
    }
}

void fn_80200FF4(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801FF814(void *, s32);
    void *obj;

    obj = fn_8001787C(0xB4);
    if (obj != NULL) {
        fn_801FF814(obj, arg0);
    }
}

void fn_80201034(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801D2668(void *, s32);
    void *obj;

    obj = fn_8001787C(0xBC);
    if (obj != NULL) {
        fn_801D2668(obj, arg0);
    }
}

void fn_80201074(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801D0128(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0xEC);
    if (temp_r3 != 0) {
        fn_801D0128(temp_r3, arg0);
    }
}

void fn_802010B4(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801D1C10(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0xAC);
    if (temp_r3 != 0) {
        fn_801D1C10(temp_r3, arg0);
    }
}

void fn_802010F4(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_802127A8(void *, s32);
    void *obj;

    obj = fn_8001787C(0xE4);
    if (obj != NULL) {
        fn_802127A8(obj, arg0);
    }
}

void fn_80201134(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801FF218(void *, s32);
    void *obj;

    obj = fn_8001787C(0x9C);
    if (obj != NULL) {
        fn_801FF218(obj, arg0);
    }
}

void fn_80201174(void *arg0) {
    void *fn_8001787C(s32);
    void *fn_80214310(void *, void *);
    void *ptr;

    ptr = (void *) fn_8001787C(0x98);
    if (ptr != NULL) {
        fn_80214310(ptr, arg0);
    }
}

void fn_802011B4(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_8020088C(void *, s32);
    void *obj;

    obj = fn_8001787C(0x9C);
    if (obj != NULL) {
        fn_8020088C(obj, arg0);
    }
}

void fn_802011F4(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801E0474(void *, s32);
    void *obj;

    obj = fn_8001787C(0x104);
    if (obj != NULL) {
        fn_801E0474(obj, arg0);
    }
}

void fn_80201234(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801E4380(void *, s32);
    void *obj;

    obj = fn_8001787C(0x564);
    if (obj != NULL) {
        fn_801E4380(obj, arg0);
    }
}

extern void fn_800074F8();
void fn_80201F28(Obj8040A1F0 *arg0);
void *fn_80201FF8(u8 *arg0, s32 arg1);
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_8040A1F0[14] = {
    0, 0, &fn_80201FF8, &fn_803ABC60,
    &fn_803ABC64, &fn_80201F28, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};  /* 0x8040A1F0 size 0x38 */
void *lbl_8040A228[14] = {
    0, 0, &fn_80201D34, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};  /* 0x8040A228 size 0x38 */

M2C_UNK fn_80201274(Obj8040A228 *arg0, s32 arg1){
void fn_800177E8(void*,s32);
void *fn_800A6B18(void *);
s32 fn_8000A718(u32);
s32 fn_8000A770(s32);
void fn_800A3894(void *, s32, s32);
void fn_800A311C(void *, s32, s32, s32, s32, s32, s32);
M2C_UNK fn_800A6BDC(s32, s32, void *);
void *fn_8000D760(s32);
s32 fn_80096514();
void fn_8009663C(void *, s32, void *);
void fn_8009690C(s32);
void fn_800783EC();
void fn_801D400C();
void fn_800BDB58(void *, u32, u32);
void fn_800BD3B0(void *, u32, u32);
void fn_80201CF4(s32);

extern void *lbl_8056FE00;
s32 r;
u32 x,z,lo,hi,b8,b4;
Obj803EC000 *p; T_fn_80201274_p2 *p2; T80201274_o *p3;
T80201274_o *o;
fn_800177E8(arg0, arg1);
arg0->f10=lbl_8040A228;
p=(Obj803EC000 *)fn_800A6B18(lbl_8040A228);
r=fn_8000A718(0);
fn_800A3894(p,fn_8000A770(0),r);
fn_800A311C(p,0x100,0x100,0x40,0x80,0x20,0x20);
{
Variant v;
v.obj=NULL;v.value.i=0x14;v.type=0;
fn_800A6BDC(3,0,&v);
if(&v.obj!=NULL){o=(T80201274_o *)v.obj;if(o!=NULL){if(--o->f8==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x14;v.type=0;
fn_800A6BDC(3,0x13,&v);
if(&v.obj!=NULL){o=(T80201274_o *)v.obj;if(o!=NULL){if(--o->f8==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x10;v.type=0;
fn_800A6BDC(3,1,&v);
if(&v.obj!=NULL){o=(T80201274_o *)v.obj;if(o!=NULL){if(--o->f8==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=1;v.type=0;
fn_800A6BDC(3,2,&v);
if(&v.obj!=NULL){o=(T80201274_o *)v.obj;if(o!=NULL){if(--o->f8==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=4;v.type=0;
fn_800A6BDC(3,3,&v);
if(&v.obj!=NULL){o=(T80201274_o *)v.obj;if(o!=NULL){if(--o->f8==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0;v.type=0;
fn_800A6BDC(3,4,&v);
if(&v.obj!=NULL){o=(T80201274_o *)v.obj;if(o!=NULL){if(--o->f8==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0;v.type=0;
fn_800A6BDC(3,5,&v);
if(&v.obj!=NULL){o=(T80201274_o *)v.obj;if(o!=NULL){if(--o->f8==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0;v.type=0;
fn_800A6BDC(3,6,&v);
if(&v.obj!=NULL){o=(T80201274_o *)v.obj;if(o!=NULL){if(--o->f8==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0;v.type=0;
fn_800A6BDC(3,7,&v);
if(&v.obj!=NULL){o=(T80201274_o *)v.obj;if(o!=NULL){if(--o->f8==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0;v.type=0;
fn_800A6BDC(3,0x1B,&v);
if(&v.obj!=NULL){o=(T80201274_o *)v.obj;if(o!=NULL){if(--o->f8==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=4;v.type=0;
fn_800A6BDC(3,8,&v);
if(&v.obj!=NULL){o=(T80201274_o *)v.obj;if(o!=NULL){if(--o->f8==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x50;v.type=0;
fn_800A6BDC(3,9,&v);
if(&v.obj!=NULL){o=(T80201274_o *)v.obj;if(o!=NULL){if(--o->f8==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=1;v.type=0;
fn_800A6BDC(3,0xA,&v);
if(&v.obj!=NULL){o=(T80201274_o *)v.obj;if(o!=NULL){if(--o->f8==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=1;v.type=0;
fn_800A6BDC(3,0xB,&v);
if(&v.obj!=NULL){o=(T80201274_o *)v.obj;if(o!=NULL){if(--o->f8==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0;v.type=0;
fn_800A6BDC(3,0xC,&v);
if(&v.obj!=NULL){o=(T80201274_o *)v.obj;if(o!=NULL){if(--o->f8==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0;v.type=0;
fn_800A6BDC(3,0xD,&v);
if(&v.obj!=NULL){o=(T80201274_o *)v.obj;if(o!=NULL){if(--o->f8==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=4;v.type=0;
fn_800A6BDC(3,0xE,&v);
if(&v.obj!=NULL){o=(T80201274_o *)v.obj;if(o!=NULL){if(--o->f8==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=4;v.type=0;
fn_800A6BDC(3,0xF,&v);
if(&v.obj!=NULL){o=(T80201274_o *)v.obj;if(o!=NULL){if(--o->f8==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=3;v.type=0;
fn_800A6BDC(3,0x10,&v);
if(&v.obj!=NULL){o=(T80201274_o *)v.obj;if(o!=NULL){if(--o->f8==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=1;v.type=0;
fn_800A6BDC(3,0x11,&v);
if(&v.obj!=NULL){o=(T80201274_o *)v.obj;if(o!=NULL){if(--o->f8==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0;v.type=0;
fn_800A6BDC(3,0x14,&v);
if(&v.obj!=NULL){o=(T80201274_o *)v.obj;if(o!=NULL){if(--o->f8==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x60;v.type=0;
fn_800A6BDC(3,0x15,&v);
if(&v.obj!=NULL){o=(T80201274_o *)v.obj;if(o!=NULL){if(--o->f8==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x78;v.type=0;
fn_800A6BDC(3,0x16,&v);
if(&v.obj!=NULL){o=(T80201274_o *)v.obj;if(o!=NULL){if(--o->f8==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x90;v.type=0;
fn_800A6BDC(3,0x17,&v);
if(&v.obj!=NULL){o=(T80201274_o *)v.obj;if(o!=NULL){if(--o->f8==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x60;v.type=0;
fn_800A6BDC(3,0x18,&v);
if(&v.obj!=NULL){o=(T80201274_o *)v.obj;if(o!=NULL){if(--o->f8==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x3C;v.type=0;
fn_800A6BDC(3,0x19,&v);
if(&v.obj!=NULL){o=(T80201274_o *)v.obj;if(o!=NULL){if(--o->f8==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x3C;v.type=0;
fn_800A6BDC(3,0x1A,&v);
if(&v.obj!=NULL){o=(T80201274_o *)v.obj;if(o!=NULL){if(--o->f8==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x14;v.type=0;
fn_800A6BDC(3,0x1D,&v);
if(&v.obj!=NULL){o=(T80201274_o *)v.obj;if(o!=NULL){if(--o->f8==0)fn_8037D0E8(o,0);}}
}
{
Variant v;
v.obj=NULL;v.value.i=0x14;v.type=0;
fn_800A6BDC(3,0x1E,&v);
if(&v.obj!=NULL){o=(T80201274_o *)v.obj;if(o!=NULL){if(--o->f8==0)fn_8037D0E8(o,0);}}
}
r=(s32)fn_8000D760(0x10);
if(r!=0)r=fn_80096514();
arg0->f34=(VObj *)r;
fn_8009663C((void *)r, (long)0x101, (void *)fn_80201CF4);
fn_8009690C((long)arg0->f34);
fn_800783EC();
fn_801D400C();
fn_8000A770(1);
p=(Obj803EC000 *)fn_8000A770(5);
x=p->f8;
lo=__rlwinm(x,24,16,23);
lo=__rlwimi(lo,x,8,24,31);
hi=__rlwinm(x,8,8,15);
hi=__rlwimi(hi,x,24,0,7);
p2=(T_fn_80201274_p2 *)((u8*)p+(lo|hi));
z=p2->f8;
r=p2->f4;
p3=(T80201274_o *)fn_8000A770(1);
x=p3->f8;
lo=__rlwinm(x,24,16,23);
lo=__rlwimi(lo,x,8,24,31);
hi=__rlwinm(x,8,8,15);
hi=__rlwimi(hi,x,24,0,7);
fn_800BDB58((u8*)p3+(lo|hi),lo,x);
b8=__rlwinm(z,24,16,23);
b8=__rlwimi(b8,z,8,24,31);
hi=__rlwinm(z,8,8,15);
hi=__rlwimi(hi,z,24,0,7);
b8=b8|hi;
b4=__rlwinm(r,24,16,23);
b4=__rlwimi(b4,r,8,24,31);
hi=__rlwinm(r,8,8,15);
hi=__rlwimi(hi,r,24,0,7);
b4=b4|hi;
fn_800BD3B0(p2,b4+(u32)((s32)b8+(s32)p2),b8);
lbl_8056FE00=(void*)fn_8000A770(6);
arg0->f0=0x494E4941;
arg0->f4|=0x20000000;
return (M2C_UNK)arg0;
}

void fn_80201CF4(s32 arg0) {
    void *fn_8000D760(s32);
    M2C_UNK fn_800708C8(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8000D760(0x130);
    if (temp_r3 != 0) {
        fn_800708C8(temp_r3, arg0);
    }
}

void *fn_80201D34(Obj8040A228 *arg0, s32 arg1) {

    VObj *child;

    if (arg0 != 0) {
        child = arg0->f34;
        arg0->f10 = lbl_8040A228;
        if (child != 0) {
            delete child;
            arg0->f34 = 0;
        }
        fn_80096914();
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

typedef struct T_fn_80201DD0_x105 {
    u8 p0[0x3D4];
    struct Obj80409E90 *f3D4;
} T_fn_80201DD0_x105;
M2C_UNK fn_80201DD0(Obj8040A1F0 *arg0,s32 arg1) {
void fn_800177E8(void*,s32); s32 fn_80095D08(void); void fn_800956C0(s32,void*,s32);
void *fn_800A6B60(void); void *fn_8000D760(s32); void *fn_800A4098(void*,void*);
 s32 fn_8000A770(s32); void fn_8008D4A8(void*,s32);
void fn_80372D98(s32); void *fn_8001787C(s32); void *fn_801FE5A8(void*,void*);

extern u8 lbl_8040AF38[];
extern u8 lbl_80409B28[];
extern s32 lbl_80570040;
void *manager; Obj80409E90 *p; void *scene;
fn_800177E8(arg0,arg1);
arg0->f10=lbl_8040A1F0;
arg0->f40=0;
lbl_80570040=(s32)arg0;
arg0->f0=0x54455341;
fn_800956C0(fn_80095D08(),(void *)lbl_803C90D8,20);
manager=fn_800A6B60();
if(manager) {
p=(Obj80409E90 *)fn_8000D760(4); if(p) p->f0=(s32)lbl_8040AF38;
arg0->f34=fn_800A4098(manager,p);
p=(Obj80409E90 *)fn_8000D760(4); if(p) p->f0=(s32)lbl_80409B28;
arg0->f38=fn_800A4098(manager,p);
} else { arg0->f34=0; arg0->f38=0; }
p=((T_fn_80201DD0_x105 *)fn_80095D1C(0x105))->f3D4;
p->fE4=2;
scene=(void*)fn_80095D1C(0x115);
fn_8008D4A8(scene,fn_8000A770(7));
fn_80372D98(1);
p=(Obj80409E90 *)fn_8001787C(0x94); if(p) p=(Obj80409E90 *)fn_801FE5A8(p,arg0);
arg0->f3C=p;
arg0->f4|=0x80000000;
return (M2C_UNK)arg0;
}
typedef struct T_fn_80201F28_i {
    u8 pad0[0x4];
    s32 f4;
} T_fn_80201F28_i;
void fn_80201F28(Obj8040A1F0 *arg0) {
    M2C_UNK fn_80094348(s32, s32);
    s32 fn_80095D1C(s32);
    u32 i;

    switch (arg0->f40) {
    case 0:
        for (i = 0; i < 2; i++) {
            fn_80094348(fn_80095D1C(lbl_80574830[i]), 1);
        }
        arg0->f40 += 1;
        break;
    case 1:
        for (i = 0; i < 2; i++) {
            if (((T_fn_80201F28_i *)fn_80095D1C(lbl_80574830[i]))->f4 & 0x80000000) {
                break;
            }
        }
        arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x20000000;
        arg0->f40 += 1;
        break;
    }
}

void fn_80202154(Obj8040A1F0 *);
M2C_UNK fn_800A40AC(void *, void *);
void *fn_800A6B60(void);

extern s32 lbl_80570040;
void *fn_80201FF8(u8 *arg0, s32 arg1) {
    Obj8040A1F0 *self = (Obj8040A1F0 *)arg0;
    s32 off;
    s32 i;
    void *mgr;
    Obj803DFE00V *p;

    if (arg0 != NULL) {
        self->f10 = lbl_8040A1F0;
        fn_80202154((Obj8040A1F0 *)((Obj8040A1F0 *)((Obj8040A1F0 *)((Obj8040A1F0 *)((Obj8040A1F0 *)((Obj8040A1F0 *)self))))));
        mgr = fn_800A6B60();
        if (mgr != NULL) {
            i = 0;
            off = 0;
            do {
                if (*(void **)(arg0 + (u32)off + 0x34) != NULL) {
                    fn_800A40AC(mgr, *(void **)(arg0 + (u32)off + 0x34));
                    *(s32 *)(arg0 + off + 0x34) = 0;
                }
                i++;
                off += 4;
            } while (i < 2);
        }
        p = ((Obj803DFE00V *)self->f3C);
        if (p != NULL) {
            p->m800074F8();
            self->f3C = 0;
        }
        lbl_80570040 = 0;
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_802020D4(Obj8040A1F0 *arg0) {
    void fn_8006AADC(void);
    void fn_80095BD4(s32, const char *, s32);
    Obj80409E90 *child;
    s32 fn_80095D08(void);

    if (!(((volatile Obj8040A1F0 *)arg0)->f4 & 0x8000)) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        arg0->f4 |= 0x8000;
        if (fn_80095D08() != 0) {
            fn_80095BD4(fn_80095D08(), (const char *)lbl_803C91C8, 0x13);
        }
        fn_8006AADC();
        child = arg0->f3C;
        if (child != NULL) {
            child->f18 |= 0x0EF08000;
        }
    }
}

void fn_80202154(Obj8040A1F0 *arg0) {
void fn_8006AAF0(void);
void fn_80095C58(s32, const char *, s32);
s32 fn_80095D08(void);
Obj80409E90 *child;
if (((volatile Obj8040A1F0 *)arg0)->f4 & 0x8000) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
arg0->f4 &= ~0x8000;
if (fn_80095D08() != 0) fn_80095C58(fn_80095D08(), (const char *)lbl_803C91C8, 0x13);
fn_8006AAF0();
child=arg0->f3C;
if(child != NULL) child->f18&=0xF10F7FFF;
}
}
void fn_802021D8(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_80201274(Obj8040A228 *, s32);
    Obj8040A228 *temp_r3;

    temp_r3 = (Obj8040A228 *)fn_8001787C(0x38);
    if (temp_r3 != 0) {
        fn_80201274(temp_r3, arg0);
    }
}

void fn_80202218(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_80201DD0(Obj8040A1F0 *, s32);
    Obj8040A1F0 *temp_r3;

    temp_r3 = (Obj8040A1F0 *)fn_8001787C(0x44);
    if (temp_r3 != 0) {
        fn_80201DD0(temp_r3, arg0);
    }
}

void fn_80202258(void) {
    void fn_802020D4(Obj8040A1F0 *);
    extern s32 lbl_80570040;

    if (lbl_80570040 != 0) {
        fn_802020D4((Obj8040A1F0 *)((Obj8040A1F0 *)((Obj8040A1F0 *)((Obj8040A1F0 *)((Obj8040A1F0 *)((Obj8040A1F0 *)((Obj8040A1F0 *)lbl_80570040)))))));
    }
}

void fn_8020226C(void) {
    void fn_80202154(Obj8040A1F0 *);
    extern s32 lbl_80570040;

    if (lbl_80570040 != 0) {
        fn_80202154((Obj8040A1F0 *)((Obj8040A1F0 *)((Obj8040A1F0 *)((Obj8040A1F0 *)((Obj8040A1F0 *)((Obj8040A1F0 *)((Obj8040A1F0 *)lbl_80570040)))))));
    }
}

void * fn_80202280(void *arg0, s32 arg1);

s32 lbl_80570040 = 0;

} /* extern "C" */
