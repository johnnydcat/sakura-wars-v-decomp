/* Functions from 0x80179580 to 0x8017A34C, a part of text_80179570.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8019C7D0.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SetColor3_80179C40_80179580: first parameter of SetColor3_80179C40 */
#define S_SetColor3_80179C40_80179580_MEMBERS \
    u8 p0[0x30]; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    u8 p60[0xC]; \
    s32 f6C;
typedef struct S_SetColor3_80179C40_80179580 { S_SetColor3_80179C40_80179580_MEMBERS } S_SetColor3_80179C40_80179580;
/* S_SetColor4_80179C40_80179580: first parameter of SetColor4_80179C40 */
#define S_SetColor4_80179C40_80179580_MEMBERS \
    u8 p0[0x70]; \
    f32 f70; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    f32 f80; \
    f32 f84; \
    f32 f88; \
    f32 f8C; \
    f32 f90; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    u8 pA0[0xC]; \
    s32 fAC;
typedef struct S_SetColor4_80179C40_80179580 { S_SetColor4_80179C40_80179580_MEMBERS } S_SetColor4_80179C40_80179580;
/* S80179634: first parameter of fn_80179634, fn_8017980C, fn_80179980, fn_80179A58, fn_80179B4C */
#define S80179634_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0xC]; \
    s32 f24; \
    s32 f28; \
    u8 p2C[0xC]; \
    s32 f38; \
    u8 p3C[0x280]; \
    u16 f2BC;
typedef struct S80179634 { S80179634_MEMBERS } S80179634;
/* Obj80403F38: vtable lbl_80403F38 (auto/text_80179580.c) */
#define Obj80403F38_MEMBERS \
    u8 p0[0x2B0]; \
    struct Obj80403F38_f2B0 *f2B0; \
    u8 p2B4[0x20]; \
    s32 f2D4;
typedef struct Obj80403F38 { Obj80403F38_MEMBERS } Obj80403F38;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj80403F38_f2B0 Obj80403F38_f2B0;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_80179580_temp_r3 T_fn_80179580_temp_r3;
typedef struct T_fn_8017980C_obj T_fn_8017980C_obj;
typedef struct T_fn_80179980_obj T_fn_80179980_obj;
typedef struct T_fn_80179A58_obj T_fn_80179A58_obj;
typedef struct T_fn_80179B4C_obj T_fn_80179B4C_obj;
typedef struct T_fn_80179C40_var_r31 T_fn_80179C40_var_r31;
typedef struct T_fn_80179C40_obj T_fn_80179C40_obj;
typedef struct T_fn_80179C40_self T_fn_80179C40_self;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x68]; \
    struct T_lbl_8056FFBC_f68 *f68;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj80403F38_f2B0_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct Obj80403F38_f2B0 { Obj80403F38_f2B0_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x448]; \
    u32 f454;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_80179580_temp_r3_MEMBERS \
    void *f0; \
    u8 p4[0x298]; \
    s32 f29C; \
    s32 f2A0; \
    u8 p2A4[0x8]; \
    s32 f2AC; \
    s32 f2B0; \
    u8 p2B4[0xC]; \
    void *f2C0;
struct T_fn_80179580_temp_r3 { T_fn_80179580_temp_r3_MEMBERS };
#define T_fn_8017980C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017980C_obj { T_fn_8017980C_obj_MEMBERS };
#define T_fn_80179980_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80179980_obj { T_fn_80179980_obj_MEMBERS };
#define T_fn_80179A58_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80179A58_obj { T_fn_80179A58_obj_MEMBERS };
#define T_fn_80179B4C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80179B4C_obj { T_fn_80179B4C_obj_MEMBERS };
#define T_fn_80179C40_var_r31_MEMBERS \
    u8 p0[0x50]; \
    void *f50; \
    u8 p54[0xC]; \
    s32 f60; \
    u8 p64[0x1C]; \
    s32 f80; \
    s32 f84;
struct T_fn_80179C40_var_r31 { T_fn_80179C40_var_r31_MEMBERS };
#define T_fn_80179C40_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80179C40_obj { T_fn_80179C40_obj_MEMBERS };
#define T_fn_80179C40_self_MEMBERS \
    u8 p0[0x2D8]; \
    f32 f2D8;
struct T_fn_80179C40_self { T_fn_80179C40_self_MEMBERS };
void fn_80179634(S80179634 *arg0);
void fn_8017980C(S80179634 *arg0);
void fn_80179980(S80179634 *arg0);
void fn_80179A58(S80179634 *arg0);
void fn_80179B4C(S80179634 *arg0);
void fn_80179C40(void *arg0);
void *fn_80179580(s32 arg0);
void *fn_8017A124(Obj80403F38 *arg0, s32 arg1);
void fn_8017A200(Obj80403F38 *arg0);
void *fn_8017A20C(void);
void *fn_8017A218(void *arg0, s32 arg1);
extern void *lbl_80403E70[];
extern void *lbl_80403F38[];
extern void *lbl_80403F68[];
extern void fn_8008CA08();
extern void fn_8009C750();
extern void fn_8009CB30();
extern void fn_800F0240();
extern void fn_8017A33C();
extern void fn_8017A344();
extern void fn_8019A3D0();
/* fn_8017A274 is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((u8 *)lbl_80403E70)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x80403E70, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
#pragma readonly_strings on
void *lbl_80403E70[0x32] = { (void *)0x44000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgCamSetFollowUnit", (void *)0x00000000, (void *)0x44010000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgCamSetUnitPosGround", (void *)0x00000000, (void *)0x44020000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgCamSetType", (void *)0x00000000, (void *)0x44030000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgCamSetMoveTime", (void *)0x00000000, (void *)0x44040000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgCamSetMoveType", (void *)0x00000000, (void *)0x44050800, (void *)0x00000008, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgCamMove", (void *)0x00000000, (void *)0x7FFF0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *lbl_80403F38[0xC] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8017A124, (void *)fn_8017A200, (void *)fn_8008CA08, (void *)fn_8009C750, (void *)fn_8009CB30, (void *)0x00000000, (void *)0x00000000, (void *)fn_8017A344, (void *)fn_8019A3D0, (void *)fn_800F0240 };
void *lbl_80403F68[0xA] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8017A218, (void *)fn_8017A20C, (void *)fn_80179580, (void *)0x00000000, (void *)0x00000000, (void *)fn_8017A33C, (void *)fn_8019A3D0, (void *)fn_800F0240 };
static PtmfConst lbl_80403E70_ptmf120 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80179634 };
static PtmfConst lbl_80403E70_ptmf12C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017980C };
static PtmfConst lbl_80403E70_ptmf138 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80179980 };
static PtmfConst lbl_80403E70_ptmf144 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80179A58 };
static PtmfConst lbl_80403E70_ptmf150 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80179B4C };
static PtmfConst lbl_80403E70_ptmf15C = { 0x00000000, 0xFFFFFFFF, (u32)fn_80179C40 };
typedef struct {
    u8 pad[4];
    void *field;
} Inner_80178FB4;
typedef struct {
    u8 pad0[0x29C];
    Inner_80178FB4 inner;
    u8 pad1[0xC];
    void *field2B0;
} Obj_80178FB4;

typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;

typedef struct {
    u8 pad0[0x10];
    s32 argc;
    Variant args[8];
    u8 pad1[0x29C - 0xB4];
    Inner_80178FB4 inner;
    u8 pad2[0x2BC - 0x2A4];
    u16 flags2BC;
    u8 pad3[0x2D4 - 0x2BE];
    u32 flags;
    f32 timer;
    s32 saved2DC;
    s32 saved2E0;
    s32 saved2E4;
} Cmd_80179C40;

void fn_800B15F8(void*,void*);
static inline void SetColor3_80179C40(S_SetColor3_80179C40_80179580 *temp, f32 *a, void *self){
    if(((T_fn_80179C40_self *)self)->f2D8==0.0f){
        temp->f30=a[0];
        temp->f34=a[1];
        temp->f38=a[2];
        temp->f3C=a[3];
        temp->f50=a[0];
        temp->f54=a[1];
        temp->f58=a[2];
        temp->f5C=a[3];
        temp->f40=a[0];
        temp->f44=a[1];
        temp->f48=a[2];
        temp->f4C=a[3];
        temp->f6C=1;
    }else fn_800B15F8(temp,a);
}

void fn_800B167C(void*,void*);
static inline void SetColor4_80179C40(S_SetColor4_80179C40_80179580 *temp, f32 *a, void *self){
    if(((T_fn_80179C40_self *)self)->f2D8==0.0f){
        temp->f70=a[0];
        temp->f74=a[1];
        temp->f78=a[2];
        temp->f7C=a[3];
        temp->f90=a[0];
        temp->f94=a[1];
        temp->f98=a[2];
        temp->f9C=a[3];
        temp->f80=a[0];
        temp->f84=a[1];
        temp->f88=a[2];
        temp->f8C=a[3];
        temp->fAC=1;
    }else fn_800B167C(temp,a);
}
static inline void SetColors_80179C40(Cmd_80179C40 *self, void *temp){
    
    f32 b[4],a[4],f4,f3,f2;
    if(self->args[0].type==0)f2=(f32)self->args[0].value.i;
    else if(self->args[0].type==1)f2=self->args[0].value.f;
    else f2=0.0f;
    if(self->args[1].type==0)f3=(f32)self->args[1].value.i;
    else if(self->args[1].type==1)f3=self->args[1].value.f;
    else f3=0.0f;
    if(self->args[2].type==0)f4=(f32)self->args[2].value.i;
    else if(self->args[2].type==1)f4=self->args[2].value.f;
    else f4=0.0f;
    a[0]=f2;a[1]=f3;a[2]=f4;a[3]=1.0f;
    SetColor3_80179C40(temp,a,self);
    if(self->args[3].type==0)f2=(f32)self->args[3].value.i;
    else if(self->args[3].type==1)f2=self->args[3].value.f;
    else f2=0.0f;
    if(self->args[4].type==0)f3=(f32)self->args[4].value.i;
    else if(self->args[4].type==1)f3=self->args[4].value.f;
    else f3=0.0f;
    if(self->args[5].type==0)f4=(f32)self->args[5].value.i;
    else if(self->args[5].type==1)f4=self->args[5].value.f;
    else f4=0.0f;
    b[0]=f2;b[1]=f3;b[2]=f4;b[3]=1.0f;
    SetColor4_80179C40(temp,b,self);
}

void *fn_80179580(s32 arg0) {
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    M2C_UNK fn_8019A248(s32, s32);
    void *fn_8000D760(s32);
    extern M2C_UNK fn_800735AC[];
    extern M2C_UNK fn_80007508[];
    extern M2C_UNK lbl_803EB318[7];
    
    T_fn_80179580_temp_r3 *temp_r3;

    temp_r3 = fn_8000D760(0x2E8);
    if (temp_r3 != NULL) {
        if (arg0 != 0) {
            arg0 += 4;
        }
        temp_r3->f0 = lbl_803EB318;
        fn_80215630((char *) temp_r3 + 0x14, fn_800735AC, fn_80007508, 0x14, 0x20);
        temp_r3->f2A0 = 0;
        temp_r3->f29C = 0;
        temp_r3->f2AC = 0;
        temp_r3->f2B0 = 0;
        fn_8019A248((s32) temp_r3 + 0x2C0, arg0);
        temp_r3->f0 = ((M2C_UNK *)lbl_80403F38);
        temp_r3->f2C0 = (char *) ((M2C_UNK *)lbl_80403F38) + 0x1C;
    }
    return temp_r3;
}

typedef struct V_fn_80179634_b_obj {
    u8 p0[0x8];
    s32 f8;
} V_fn_80179634_b_obj;
typedef struct V_fn_80179634_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_80179634_arg0;
typedef struct V_fn_80179634_a_obj {
    u8 p0[0x8];
    s32 f8;
} V_fn_80179634_a_obj;
void fn_80179634(S80179634 *arg0) {
M2C_UNK fn_8009AE54(s32,Variant*); M2C_UNK fn_8037D0E8(void*,M2C_UNK);
M2C_UNK fn_8016FB80(s32); M2C_UNK fn_8016F954(s32); void *fn_8019F1A4(void*,s32); M2C_UNK fn_8019C7D0(void*,u32,s32);
extern void *lbl_8056FF88;
extern void *lbl_8056FFBC;
extern void *lbl_8056FF68;
Variant b;Variant a;T_lbl_8056FFBC_f68 *obj; s32 count,value;u32 param=lbl_8056FF88?((u32)((S8019C7D0 *)lbl_8056FF88)->f8C):0;
if(!param) {b.obj=NULL; b.value.i=0; b.type=0;
if(b.obj!=NULL) {if(--((V_fn_80179634_b_obj *)b.obj)->f8==0) fn_8037D0E8(0,0);}
b.obj=NULL; arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&b);
if(&b.obj!=NULL) {obj=b.obj;if(obj!=NULL){count=obj->f8-1;obj->f8=count;if(count==0) fn_8037D0E8(obj,0);}}} else {
if(arg0->f24==0) value=arg0->f14;
else if(arg0->f24==1) value=(s32)((V_fn_80179634_arg0 *)arg0)->f14;
else value=0;
if(value<0) {fn_8016FB80(1);obj=((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;}
else {fn_8016FB80(2);fn_8016F954(value);obj=fn_8019F1A4((u8*)lbl_8056FFBC+0x64,value);}
if(obj && obj->f454!=((T_lbl_8056FF68 *)lbl_8056FF68)->f8) fn_8019C7D0(lbl_8056FF88,obj->f454,0);
a.obj=NULL; a.value.i=1; a.type=0;
if(a.obj!=NULL) {if(--((V_fn_80179634_a_obj *)a.obj)->f8==0) fn_8037D0E8(0,0);}
a.obj=NULL; arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&a);
if(&a.obj!=NULL) {obj=a.obj;if(obj!=NULL){count=obj->f8-1;obj->f8=count;if(count==0) fn_8037D0E8(obj,0);}}
}
}

typedef struct V_fn_8017980C_arg0 {
    u8 p0[0x14];
    f32 f14;
    u8 p18[0x10];
    f32 f28;
} V_fn_8017980C_arg0;
typedef struct V_fn_8017980C_v_obj {
    u8 p0[0x8];
    s32 f8;
} V_fn_8017980C_v_obj;
void fn_8017980C(S80179634 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8016F948(u32, s32, f32);
    s32 fn_80381544(f32);
    extern void *lbl_8056FF88;

    Variant v;
    T_fn_8017980C_obj *obj;
    s32 count;
    f32 a;
    f32 b;
    u32 param = (lbl_8056FF88 != NULL) ? ((u32)((S8019C7D0 *)lbl_8056FF88)->f8C) : 0;

    if (arg0->f24 == 0) {
        a = arg0->f14;
    } else if (arg0->f24 == 1) {
        a = ((V_fn_8017980C_arg0 *)arg0)->f14;
    } else {
        a = 0.0f;
    }
    if (arg0->f38 == 0) {
        b = arg0->f28;
    } else if (arg0->f38 == 1) {
        b = ((V_fn_8017980C_arg0 *)arg0)->f28;
    } else {
        b = 0.0f;
    }
    fn_8016F948(param, fn_80381544(182.044449f * a), b);
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--((V_fn_8017980C_v_obj *)v.obj)->f8 == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

typedef struct V_fn_80179980_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_80179980_arg0;
typedef struct V_fn_80179980_v_obj {
    u8 p0[0x8];
    s32 f8;
} V_fn_80179980_v_obj;
void fn_80179980(S80179634 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8016FB80(s32);
    Variant v;
    T_fn_80179980_obj *obj;
    s32 count;
    s32 value;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) ((V_fn_80179980_arg0 *)arg0)->f14;
    } else {
        value = 0;
    }
    fn_8016FB80(value);
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--((V_fn_80179980_v_obj *)v.obj)->f8 == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

typedef struct V_fn_80179A58_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_80179A58_arg0;
typedef struct V_fn_80179A58_v_obj {
    u8 p0[0x8];
    s32 f8;
} V_fn_80179A58_v_obj;
void fn_80179A58(S80179634 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8016F840(u32, s32);
    extern void *lbl_8056FF88;
    Variant v;
    T_fn_80179A58_obj *obj;
    s32 count;
    s32 value;
    u32 param = (lbl_8056FF88 != NULL) ? ((u32)((S8019C7D0 *)lbl_8056FF88)->f8C) : 0;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) ((V_fn_80179A58_arg0 *)arg0)->f14;
    } else {
        value = 0;
    }
    fn_8016F840(param, value);
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--((V_fn_80179A58_v_obj *)v.obj)->f8 == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

typedef struct V_fn_80179B4C_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_80179B4C_arg0;
typedef struct V_fn_80179B4C_v_obj {
    u8 p0[0x8];
    s32 f8;
} V_fn_80179B4C_v_obj;
void fn_80179B4C(S80179634 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8016F920(u32, s32);
    extern void *lbl_8056FF88;
    Variant v;
    T_fn_80179B4C_obj *obj;
    s32 count;
    s32 value;
    u32 param = (lbl_8056FF88 != NULL) ? ((u32)((S8019C7D0 *)lbl_8056FF88)->f8C) : 0;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) ((V_fn_80179B4C_arg0 *)arg0)->f14;
    } else {
        value = 0;
    }
    fn_8016F920(param, value);
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--((V_fn_80179B4C_v_obj *)v.obj)->f8 == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

typedef struct V_fn_80179C40_v_obj {
    u8 p0[0x8];
    s32 f8;
} V_fn_80179C40_v_obj;
void fn_80179C40(void *arg0){
 M2C_UNK fn_8009AE54(s32,Variant*);
 M2C_UNK fn_8037D0E8(void*,M2C_UNK);
 M2C_UNK fn_8016FB80(s32);
 M2C_UNK fn_8016F840(u32,s32);
 M2C_UNK fn_8016F920(u32,s32);
 s32 __cvt_fp2unsigned(f32);
 extern void *lbl_8056FF88;
 extern void *lbl_8056FFC8;
 
 Cmd_80179C40 *self=(Cmd_80179C40*)arg0;
 f32 f0;
 Variant v;
 void *var_r31,*obj;
 s32 r4,count;
 var_r31=lbl_8056FF88?((S8019C7D0 *)lbl_8056FF88)->f8C:0;
 if(!(self->flags&1)){
  self->saved2DC=((T_fn_80179C40_var_r31 *)var_r31)->f60;
  self->saved2E0=((T_fn_80179C40_var_r31 *)var_r31)->f80;
  self->saved2E4=((T_fn_80179C40_var_r31 *)var_r31)->f84;
  fn_8016FB80(0);
  if(self->argc>6){
   if(self->args[6].type==0)f0=(f32)self->args[6].value.i;
   else if(self->args[6].type==1)f0=self->args[6].value.f;
   else f0=0.0f;
   self->timer=f0;
  }else self->timer=0.0f;
  fn_8016F840((u32)var_r31,__cvt_fp2unsigned(self->timer));
  if(self->argc>7){
   if(self->args[7].type==0)f0=(f32)self->args[7].value.i;
   else if(self->args[7].type==1)f0=self->args[7].value.f;
   else f0=0.0f;
   r4=(s32)f0;
  }else r4=2;
  fn_8016F920((u32)var_r31,r4);
  SetColors_80179C40(self,((T_fn_80179C40_var_r31 *)var_r31)->f50);
  self->flags|=1;
 }
 if(self->timer>0.0f){
  self->timer-=((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0x0ED00000)==0x0ED00000)?0.0f:((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
  return;
 }
 fn_8016F920((u32)var_r31,self->saved2E0);
 fn_8016F840((u32)var_r31,self->saved2E4);
 fn_8016FB80(self->saved2DC);
 v.obj=NULL;v.value.i=1;v.type=0;
 if(v.obj!=NULL){
  if(--((V_fn_80179C40_v_obj *)v.obj)->f8==0){
   fn_8037D0E8(0,0);
  }
 }
 v.obj=NULL;
 self->flags2BC|=0x80;
 fn_8009AE54((s32)&self->inner,&v);
 if(&v.obj!=NULL){
  obj=v.obj;
  if(obj!=NULL){
   count=((T_fn_80179C40_obj *)obj)->f8-1;
   ((T_fn_80179C40_obj *)obj)->f8=count;
   if(count==0)fn_8037D0E8(obj,0);
  }
 }
}

void *fn_8017A124(Obj80403F38 *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    M2C_UNK fn_80007508();
    Obj80403F38_f2B0 *obj;
    s32 count;
    Inner_80178FB4 *temp;

    if (arg0 != NULL) {
        fn_8019A2F0((char *) arg0 + 0x2C0, 0);
        if (arg0 != NULL) {
            if (&((Obj_80178FB4 *) arg0)->field2B0 != NULL) {
                obj = arg0->f2B0;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            temp = (Inner_80178FB4 *) ((char *) arg0 + 0x29C);
            if ((temp != NULL) && (&temp->field)) {
                obj = temp->field;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            fn_80215728((char *) arg0 + 0x14, (void *) fn_80007508, 0x14, 0x20);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8017A200(Obj80403F38 *arg0) {
    arg0->f2D4 = 0;
}

void *fn_8017A20C(void) {

    return ((u8 *)lbl_80403E70);
}

void *fn_8017A218(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8019A2F0((char *)arg0 + 4, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

/* ---- the file's static initialiser (was auto/text_8017A274.c) ---- */

void fn_8017A274(void) {
    *(PtmfConst *)((u8 *)lbl_80403E70 + 0x8) = lbl_80403E70_ptmf120;
    *(PtmfConst *)((u8 *)lbl_80403E70 + 0x24) = lbl_80403E70_ptmf12C;
    *(PtmfConst *)((u8 *)lbl_80403E70 + 0x40) = lbl_80403E70_ptmf138;
    *(PtmfConst *)((u8 *)lbl_80403E70 + 0x5C) = lbl_80403E70_ptmf144;
    *(PtmfConst *)((u8 *)lbl_80403E70 + 0x78) = lbl_80403E70_ptmf150;
    *(PtmfConst *)((u8 *)lbl_80403E70 + 0x94) = lbl_80403E70_ptmf15C;
}

/* ---- moved from auto/text_8017A33C.c (functions 0x8017A33C-0x8017A34C: same original file) ---- */
void fn_8017A33C(s32 arg0) {
    ((M2C_UNK (*)(s32))fn_8017A218)(arg0 - 4);
}

void fn_8017A344(s32 arg0) {
    ((M2C_UNK (*)(s32))fn_8017A124)(arg0 - 0x2C0);
}
/* ---- end of moved functions ---- */

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3134)(void) = (void (*)(void))fn_8017A274;
