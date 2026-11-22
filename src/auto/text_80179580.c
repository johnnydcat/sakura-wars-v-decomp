/* Functions from 0x80179580 to 0x8017A274, a part of text_80179570.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#pragma cplusplus off
#pragma cplusplus reset
#pragma cplusplus off
void fn_80179634(void *arg0);
void fn_8017980C(void *arg0);
void fn_80179980(void *arg0);
void fn_80179A58(void *arg0);
void fn_80179B4C(void *arg0);
void fn_80179C40(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void *fn_80179580(s32 arg0);
void *fn_8017A124(void *arg0, s32 arg1);
void fn_8017A200(void *arg0);
void *fn_8017A20C(void);
void *fn_8017A218(void *arg0, s32 arg1);
#pragma cplusplus reset
extern void *lbl_80403E70[];
extern void *lbl_80403F38[];
extern void *lbl_80403F68[];
#pragma cplusplus off
extern void fn_8008CA08();
extern void fn_8009C750();
extern void fn_8009CB30();
extern void fn_800F0240();
extern void fn_8017A33C();
extern void fn_8017A344();
extern void fn_8019A3D0();
#pragma cplusplus reset
/* fn_8017A274 is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((u8 *)lbl_80403E70)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x80403E70, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
#pragma cplusplus on
#pragma readonly_strings on
void *lbl_80403E70[0x32] = { (void *)0x44000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgCamSetFollowUnit", (void *)0x00000000, (void *)0x44010000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgCamSetUnitPosGround", (void *)0x00000000, (void *)0x44020000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgCamSetType", (void *)0x00000000, (void *)0x44030000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgCamSetMoveTime", (void *)0x00000000, (void *)0x44040000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgCamSetMoveType", (void *)0x00000000, (void *)0x44050800, (void *)0x00000008, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgCamMove", (void *)0x00000000, (void *)0x7FFF0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
#pragma readonly_strings reset
void *lbl_80403F38[0xC] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8017A124, (void *)fn_8017A200, (void *)fn_8008CA08, (void *)fn_8009C750, (void *)fn_8009CB30, (void *)0x00000000, (void *)0x00000000, (void *)fn_8017A344, (void *)fn_8019A3D0, (void *)fn_800F0240 };
void *lbl_80403F68[0xA] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8017A218, (void *)fn_8017A20C, (void *)fn_80179580, (void *)0x00000000, (void *)0x00000000, (void *)fn_8017A33C, (void *)fn_8019A3D0, (void *)fn_800F0240 };
static PtmfConst lbl_80403E70_ptmf120 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80179634 };
static PtmfConst lbl_80403E70_ptmf12C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017980C };
static PtmfConst lbl_80403E70_ptmf138 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80179980 };
static PtmfConst lbl_80403E70_ptmf144 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80179A58 };
static PtmfConst lbl_80403E70_ptmf150 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80179B4C };
static PtmfConst lbl_80403E70_ptmf15C = { 0x00000000, 0xFFFFFFFF, (u32)fn_80179C40 };
#pragma cplusplus reset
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


static inline f32 VariantGetFloat_80179C40(Variant *v){
    if(v->type==0) return (f32)v->value.i;
    else if(v->type==1) return v->value.f;
    else return 0.0f;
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

void fn_80179570(s32 arg0);

void fn_80179578(s32 arg0);

#pragma cplusplus off
void * fn_80179580(s32 arg0);
#pragma cplusplus reset
void *fn_80179580(s32 arg0) {
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    M2C_UNK fn_8019A248(s32, s32);
    void *fn_8000D760(s32);
    extern M2C_UNK fn_800735AC[];
    extern M2C_UNK fn_80007508[];
    extern M2C_UNK lbl_803EB318[7];
    
    void *temp_r3;

    temp_r3 = fn_8000D760(0x2E8);
    if (temp_r3 != NULL) {
        if (arg0 != 0) {
            arg0 += 4;
        }
        M2C_FIELD(temp_r3, void **, 0) = lbl_803EB318;
        fn_80215630((char *) temp_r3 + 0x14, fn_800735AC, fn_80007508, 0x14, 0x20);
        M2C_FIELD(temp_r3, s32 *, 0x2A0) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x29C) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x2AC) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x2B0) = 0;
        fn_8019A248((s32) temp_r3 + 0x2C0, arg0);
        M2C_FIELD(temp_r3, void **, 0) = ((M2C_UNK *)lbl_80403F38);
        M2C_FIELD(temp_r3, void **, 0x2C0) = (char *) ((M2C_UNK *)lbl_80403F38) + 0x1C;
    }
    return temp_r3;
}

#pragma cplusplus off
void fn_80179634(void *arg0);
#pragma cplusplus reset
void fn_80179634(void *arg0) {
M2C_UNK fn_8009AE54(s32,Variant*); M2C_UNK fn_8037D0E8(void*,M2C_UNK);
M2C_UNK fn_8016FB80(s32); M2C_UNK fn_8016F954(s32); void *fn_8019F1A4(void*,s32); M2C_UNK fn_8019C7D0(void*,u32,s32);
extern void *lbl_8056FF88,*lbl_8056FFBC,*lbl_8056FF68;
Variant b;Variant a;void *obj; s32 count,value;u32 param=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,u32*,0x8C):0;
if(!param) {b.obj=NULL; b.value.i=0; b.type=0;
if(b.obj!=NULL) {if(--M2C_FIELD(b.obj,s32*,8)==0) fn_8037D0E8(0,0);}
b.obj=NULL; M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&b);
if(&b.obj!=NULL) {obj=b.obj;if(obj!=NULL){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0) fn_8037D0E8(obj,0);}}} else {
if(M2C_FIELD(arg0,s32*,0x24)==0) value=M2C_FIELD(arg0,s32*,0x14);
else if(M2C_FIELD(arg0,s32*,0x24)==1) value=(s32)M2C_FIELD(arg0,f32*,0x14);
else value=0;
if(value<0) {fn_8016FB80(1);obj=M2C_FIELD(lbl_8056FFBC,void**,0x68);}
else {fn_8016FB80(2);fn_8016F954(value);obj=fn_8019F1A4((u8*)lbl_8056FFBC+0x64,value);}
if(obj && M2C_FIELD(obj,u32*,0x454)!=M2C_FIELD(lbl_8056FF68,u32*,8)) fn_8019C7D0(lbl_8056FF88,M2C_FIELD(obj,u32*,0x454),0);
a.obj=NULL; a.value.i=1; a.type=0;
if(a.obj!=NULL) {if(--M2C_FIELD(a.obj,s32*,8)==0) fn_8037D0E8(0,0);}
a.obj=NULL; M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&a);
if(&a.obj!=NULL) {obj=a.obj;if(obj!=NULL){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0) fn_8037D0E8(obj,0);}}
}
}

#pragma cplusplus off
void fn_8017980C(void *arg0);
#pragma cplusplus reset
void fn_8017980C(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8016F948(u32, s32, f32);
    s32 fn_80381544(f32);
    extern void *lbl_8056FF88;
    
    
    Variant v;
    void *obj;
    s32 count;
    f32 a;
    f32 b;
    u32 param = (lbl_8056FF88 != NULL) ? M2C_FIELD(lbl_8056FF88, u32 *, 0x8C) : 0;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        a = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        a = M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        a = 0.0f;
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        b = M2C_FIELD(arg0, s32 *, 0x28);
    } else if (M2C_FIELD(arg0, s32 *, 0x38) == 1) {
        b = M2C_FIELD(arg0, f32 *, 0x28);
    } else {
        b = 0.0f;
    }
    fn_8016F948(param, fn_80381544(182.044449f * a), b);
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

#pragma cplusplus off
void fn_80179980(void *arg0);
#pragma cplusplus reset
void fn_80179980(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8016FB80(s32);
    Variant v;
    void *obj;
    s32 count;
    s32 value;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    fn_8016FB80(value);
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

#pragma cplusplus off
void fn_80179A58(void *arg0);
#pragma cplusplus reset
void fn_80179A58(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8016F840(u32, s32);
    extern void *lbl_8056FF88;
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    u32 param = (lbl_8056FF88 != NULL) ? M2C_FIELD(lbl_8056FF88, u32 *, 0x8C) : 0;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    fn_8016F840(param, value);
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

#pragma cplusplus off
void fn_80179B4C(void *arg0);
#pragma cplusplus reset
void fn_80179B4C(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8016F920(u32, s32);
    extern void *lbl_8056FF88;
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    u32 param = (lbl_8056FF88 != NULL) ? M2C_FIELD(lbl_8056FF88, u32 *, 0x8C) : 0;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    fn_8016F920(param, value);
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

#pragma cplusplus on
#pragma opt_propagation off
extern "C" void fn_80179C40(void *arg0){
 M2C_UNK fn_8009AE54(s32,Variant*);
 M2C_UNK fn_8037D0E8(void*,M2C_UNK);
 M2C_UNK fn_8016FB80(s32);
 M2C_UNK fn_8016F840(u32,s32);
 M2C_UNK fn_8016F920(u32,s32);
 s32 __cvt_fp2unsigned(f32);
 extern void *lbl_8056FF88,*lbl_8056FFC8;
 
 Cmd_80179C40 *self=(Cmd_80179C40*)arg0;
 f32 f0;
 Variant v;
 void *var_r31,*obj;
 s32 r4,count;
 var_r31=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x8C):0;
 if(!(self->flags&1)){
  self->saved2DC=M2C_FIELD(var_r31,s32*,0x60);
  self->saved2E0=M2C_FIELD(var_r31,s32*,0x80);
  self->saved2E4=M2C_FIELD(var_r31,s32*,0x84);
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
  SetColors_80179C40(self,M2C_FIELD(var_r31,void**,0x50));
  self->flags|=1;
 }
 if(self->timer>0.0f){
  self->timer-=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000)?0.0f:M2C_FIELD(lbl_8056FFC8,f32*,0x50);
  return;
 }
 fn_8016F920((u32)var_r31,self->saved2E0);
 fn_8016F840((u32)var_r31,self->saved2E4);
 fn_8016FB80(self->saved2DC);
 v.obj=NULL;v.value.i=1;v.type=0;
 if(v.obj!=NULL){
  if(--M2C_FIELD(v.obj,s32*,8)==0){
   fn_8037D0E8(0,0);
  }
 }
 v.obj=NULL;
 self->flags2BC|=0x80;
 fn_8009AE54((s32)&self->inner,&v);
 if(&v.obj!=NULL){
  obj=v.obj;
  if(obj!=NULL){
   count=M2C_FIELD(obj,s32*,8)-1;
   M2C_FIELD(obj,s32*,8)=count;
   if(count==0)fn_8037D0E8(obj,0);
  }
 }
}
#pragma cplusplus reset
#pragma cplusplus off
void * fn_8017A124(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_8017A124(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    M2C_UNK fn_80007508();
    void *obj;
    s32 count;
    Inner_80178FB4 *temp;

    if (arg0 != NULL) {
        fn_8019A2F0((char *) arg0 + 0x2C0, 0);
        if (arg0 != NULL) {
            if (&((Obj_80178FB4 *) arg0)->field2B0 != NULL) {
                obj = M2C_FIELD(arg0, void **, 0x2B0);
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            temp = (Inner_80178FB4 *) ((char *) arg0 + 0x29C);
            if ((temp != NULL) && (&temp->field)) {
                obj = temp->field;
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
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

#pragma cplusplus off
void fn_8017A200(void *arg0);
#pragma cplusplus reset
void fn_8017A200(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
}

#pragma cplusplus off
void * fn_8017A20C(void);
#pragma cplusplus reset
void *fn_8017A20C(void) {
    

    return ((u8 *)lbl_80403E70);
}

#pragma cplusplus off
void * fn_8017A218(void *arg0, s32 arg1);
#pragma cplusplus reset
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

typedef struct UnkVec3 {
    s32 x;
    s32 y;
    s32 z;
} UnkVec3;

typedef struct UnkEntry80403E70 {
    u8 pad0[8];
    UnkVec3 v;
    u8 pad14[8];
} UnkEntry80403E70;

typedef struct Unk80403E70 {
    UnkEntry80403E70 entries[6];
    u8 padA8[0x78];
} Unk80403E70;

static inline void CopyUnkVec3(UnkVec3 *dst, const UnkVec3 *src) { *dst = *src; }

#pragma use_lmw_stmw on
#pragma cplusplus off
#pragma use_lmw_stmw on
void fn_8017A274(void) {
    *(PtmfConst *)((u8 *)lbl_80403E70 + 0x8) = lbl_80403E70_ptmf120;
    *(PtmfConst *)((u8 *)lbl_80403E70 + 0x24) = lbl_80403E70_ptmf12C;
    *(PtmfConst *)((u8 *)lbl_80403E70 + 0x40) = lbl_80403E70_ptmf138;
    *(PtmfConst *)((u8 *)lbl_80403E70 + 0x5C) = lbl_80403E70_ptmf144;
    *(PtmfConst *)((u8 *)lbl_80403E70 + 0x78) = lbl_80403E70_ptmf150;
    *(PtmfConst *)((u8 *)lbl_80403E70 + 0x94) = lbl_80403E70_ptmf15C;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset
/* ---- moved from auto/text_8017A33C.c (functions 0x8017A33C-0x8017A34C: same original file) ---- */
#pragma opt_propagation reset
#pragma cplusplus off
void fn_8017A33C(s32 arg0) {
    ((M2C_UNK (*)(s32))fn_8017A218)(arg0 - 4);
}

void fn_8017A344(s32 arg0) {
    ((M2C_UNK (*)(s32))fn_8017A124)(arg0 - 0x2C0);
}
#pragma cplusplus reset
/* ---- end of moved functions (pragma state balanced) ---- */


#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3134)(void) = (void (*)(void))fn_8017A274;
#pragma force_active reset
