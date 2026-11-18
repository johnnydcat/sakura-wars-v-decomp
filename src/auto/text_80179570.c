/* Functions from 0x80179570 to 0x80179580, a part of text_80179570.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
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

extern const f32 lbl_80573290;
static inline f32 VariantGetFloat_80179C40(Variant *v){
    if(v->type==0) return (f32)v->value.i;
    else if(v->type==1) return v->value.f;
    else return lbl_80573290;
}

void fn_800B15F8(void*,void*);
static inline void SetColor3_80179C40(void *temp, f32 *a, void *self){
    if(M2C_FIELD(self,f32*,0x2D8)==0.0f){
        M2C_FIELD(temp,f32*,0x30)=a[0];
        M2C_FIELD(temp,f32*,0x34)=a[1];
        M2C_FIELD(temp,f32*,0x38)=a[2];
        M2C_FIELD(temp,f32*,0x3C)=a[3];
        M2C_FIELD(temp,f32*,0x50)=a[0];
        M2C_FIELD(temp,f32*,0x54)=a[1];
        M2C_FIELD(temp,f32*,0x58)=a[2];
        M2C_FIELD(temp,f32*,0x5C)=a[3];
        M2C_FIELD(temp,f32*,0x40)=a[0];
        M2C_FIELD(temp,f32*,0x44)=a[1];
        M2C_FIELD(temp,f32*,0x48)=a[2];
        M2C_FIELD(temp,f32*,0x4C)=a[3];
        M2C_FIELD(temp,s32*,0x6C)=1;
    }else fn_800B15F8(temp,a);
}

void fn_800B167C(void*,void*);
static inline void SetColor4_80179C40(void *temp, f32 *a, void *self){
    if(M2C_FIELD(self,f32*,0x2D8)==0.0f){
        M2C_FIELD(temp,f32*,0x70)=a[0];
        M2C_FIELD(temp,f32*,0x74)=a[1];
        M2C_FIELD(temp,f32*,0x78)=a[2];
        M2C_FIELD(temp,f32*,0x7C)=a[3];
        M2C_FIELD(temp,f32*,0x90)=a[0];
        M2C_FIELD(temp,f32*,0x94)=a[1];
        M2C_FIELD(temp,f32*,0x98)=a[2];
        M2C_FIELD(temp,f32*,0x9C)=a[3];
        M2C_FIELD(temp,f32*,0x80)=a[0];
        M2C_FIELD(temp,f32*,0x84)=a[1];
        M2C_FIELD(temp,f32*,0x88)=a[2];
        M2C_FIELD(temp,f32*,0x8C)=a[3];
        M2C_FIELD(temp,s32*,0xAC)=1;
    }else fn_800B167C(temp,a);
}
static inline void SetColors_80179C40(Cmd_80179C40 *self, void *temp){
    extern const f32 lbl_805732A0;
    f32 b[4],a[4],f4,f3,f2;
    if(self->args[0].type==0)f2=(f32)self->args[0].value.i;
    else if(self->args[0].type==1)f2=self->args[0].value.f;
    else f2=lbl_80573290;
    if(self->args[1].type==0)f3=(f32)self->args[1].value.i;
    else if(self->args[1].type==1)f3=self->args[1].value.f;
    else f3=lbl_80573290;
    if(self->args[2].type==0)f4=(f32)self->args[2].value.i;
    else if(self->args[2].type==1)f4=self->args[2].value.f;
    else f4=lbl_80573290;
    a[0]=f2;a[1]=f3;a[2]=f4;a[3]=lbl_805732A0;
    SetColor3_80179C40(temp,a,self);
    if(self->args[3].type==0)f2=(f32)self->args[3].value.i;
    else if(self->args[3].type==1)f2=self->args[3].value.f;
    else f2=lbl_80573290;
    if(self->args[4].type==0)f3=(f32)self->args[4].value.i;
    else if(self->args[4].type==1)f3=self->args[4].value.f;
    else f3=lbl_80573290;
    if(self->args[5].type==0)f4=(f32)self->args[5].value.i;
    else if(self->args[5].type==1)f4=self->args[5].value.f;
    else f4=lbl_80573290;
    b[0]=f2;b[1]=f3;b[2]=f4;b[3]=lbl_805732A0;
    SetColor4_80179C40(temp,b,self);
}

void fn_80179570(s32 arg0) {
    M2C_UNK fn_801790A8(s32);
    fn_801790A8(arg0 - 4);
}

void fn_80179578(s32 arg0) {
    M2C_UNK fn_80178FB4(s32);
    fn_80178FB4(arg0 - 0x2C0);
}

void * fn_80179580(s32 arg0);

void fn_80179634(void *arg0);

void fn_8017980C(void *arg0);

void fn_80179980(void *arg0);

void fn_80179A58(void *arg0);

void fn_80179B4C(void *arg0);

#pragma cplusplus on
#pragma opt_propagation off
extern "C" void fn_80179C40(void *arg0);
#pragma cplusplus reset
void * fn_8017A124(void *arg0, s32 arg1);

void fn_8017A200(void *arg0);

void * fn_8017A20C(void);

void * fn_8017A218(void *arg0, s32 arg1);

