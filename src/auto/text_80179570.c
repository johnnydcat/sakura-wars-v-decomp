/* Functions from 0x80179570 to 0x8017A274, found by decomp-toolkit. */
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

#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void Setup_80179C40(void *arg0, void *var_r31){
 M2C_UNK fn_8016FB80(s32);
 M2C_UNK fn_8016F840(u32,s32);
 M2C_UNK fn_8016F920(u32,s32);
 s32 fn_802158B4(f32);
 void fn_800B167C(void*,void*);
 extern const f32 lbl_80573290;
 extern const f64 lbl_80573298;
 extern const f32 lbl_805732A0;
 f32 a[4],b[4],f0,f2,f3,f4;
 void *temp;
 s32 r4;
 M2C_FIELD(arg0,s32*,0x2DC)=M2C_FIELD(var_r31,s32*,0x60);
 M2C_FIELD(arg0,s32*,0x2E0)=M2C_FIELD(var_r31,s32*,0x80);
 M2C_FIELD(arg0,s32*,0x2E4)=M2C_FIELD(var_r31,s32*,0x84);
 fn_8016FB80(0);
 if(M2C_FIELD(arg0,s32*,0x10)>6){
  if(M2C_FIELD(arg0,s32*,0x9C)==0)f0=(f32)M2C_FIELD(arg0,s32*,0x8C);
  else if(M2C_FIELD(arg0,s32*,0x9C)==1)f0=M2C_FIELD(arg0,f32*,0x8C);
  else f0=lbl_80573290;
  M2C_FIELD(arg0,f32*,0x2D8)=f0;
 }else M2C_FIELD(arg0,f32*,0x2D8)=lbl_80573290;
 fn_8016F840((u32)var_r31,fn_802158B4(M2C_FIELD(arg0,f32*,0x2D8)));
 if(M2C_FIELD(arg0,s32*,0x10)>7){
  if(M2C_FIELD(arg0,s32*,0xB0)==0)f0=(f32)M2C_FIELD(arg0,s32*,0xA0);
  else if(M2C_FIELD(arg0,s32*,0xB0)==1)f0=M2C_FIELD(arg0,f32*,0xA0);
  else f0=lbl_80573290;
  r4=(s32)f0;
 }else r4=2;
 fn_8016F920((u32)var_r31,r4);
 temp=M2C_FIELD(var_r31,void**,0x50);
 if(M2C_FIELD(arg0,s32*,0x24)==0)f2=(f32)M2C_FIELD(arg0,s32*,0x14);
 else if(M2C_FIELD(arg0,s32*,0x24)==1)f2=M2C_FIELD(arg0,f32*,0x14);
 else f2=lbl_80573290;
 if(M2C_FIELD(arg0,s32*,0x38)==0)f3=(f32)M2C_FIELD(arg0,s32*,0x28);
 else if(M2C_FIELD(arg0,s32*,0x38)==1)f3=M2C_FIELD(arg0,f32*,0x28);
 else f3=lbl_80573290;
 if(M2C_FIELD(arg0,s32*,0x4C)==0)f4=(f32)M2C_FIELD(arg0,s32*,0x3C);
 else if(M2C_FIELD(arg0,s32*,0x4C)==1)f4=M2C_FIELD(arg0,f32*,0x3C);
 else f4=lbl_80573290;
 a[0]=f2;a[1]=f3;a[2]=f4;a[3]=lbl_805732A0;
 SetColor3_80179C40(temp,a,arg0);
 if(M2C_FIELD(arg0,s32*,0x60)==0)f2=(f32)M2C_FIELD(arg0,s32*,0x50);
 else if(M2C_FIELD(arg0,s32*,0x60)==1)f2=M2C_FIELD(arg0,f32*,0x50);
 else f2=lbl_80573290;
 if(M2C_FIELD(arg0,s32*,0x74)==0)f3=(f32)M2C_FIELD(arg0,s32*,0x64);
 else if(M2C_FIELD(arg0,s32*,0x74)==1)f3=M2C_FIELD(arg0,f32*,0x64);
 else f3=lbl_80573290;
 if(M2C_FIELD(arg0,s32*,0x88)==0)f4=(f32)M2C_FIELD(arg0,s32*,0x78);
 else if(M2C_FIELD(arg0,s32*,0x88)==1)f4=M2C_FIELD(arg0,f32*,0x78);
 else f4=lbl_80573290;
 b[0]=f2;b[1]=f3;b[2]=f4;b[3]=lbl_805732A0;
 if(M2C_FIELD(arg0,f32*,0x2D8)==lbl_80573290){
  M2C_FIELD(temp,f32*,0x70)=b[0];
  M2C_FIELD(temp,f32*,0x74)=b[1];
  M2C_FIELD(temp,f32*,0x78)=b[2];
  M2C_FIELD(temp,f32*,0x7C)=b[3];
  M2C_FIELD(temp,f32*,0x90)=b[0];
  M2C_FIELD(temp,f32*,0x94)=b[1];
  M2C_FIELD(temp,f32*,0x98)=b[2];
  M2C_FIELD(temp,f32*,0x9C)=b[3];
  M2C_FIELD(temp,f32*,0x80)=b[0];
  M2C_FIELD(temp,f32*,0x84)=b[1];
  M2C_FIELD(temp,f32*,0x88)=b[2];
  M2C_FIELD(temp,f32*,0x8C)=b[3];
  M2C_FIELD(temp,s32*,0xAC)=1;
 }else fn_800B167C(temp,b);
 M2C_FIELD(arg0,u32*,0x2D4)|=1;
}
#pragma pop

void fn_80179570(s32 arg0) {
    M2C_UNK fn_801790A8(s32);
    fn_801790A8(arg0 - 4);
}

void fn_80179578(s32 arg0) {
    M2C_UNK fn_80178FB4(s32);
    fn_80178FB4(arg0 - 0x2C0);
}

void *fn_80179580(s32 arg0) {
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    M2C_UNK fn_8019A248(s32, s32);
    void *fn_8000D760(s32);
    extern M2C_UNK fn_800735AC[];
    extern M2C_UNK fn_80007508[];
    extern M2C_UNK lbl_803EB318[7];
    extern M2C_UNK lbl_80403F38[12];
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
        M2C_FIELD(temp_r3, void **, 0) = lbl_80403F38;
        M2C_FIELD(temp_r3, void **, 0x2C0) = (char *) lbl_80403F38 + 0x1C;
    }
    return temp_r3;
}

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

void fn_8017980C(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8016F948(u32, s32, f32);
    s32 fn_80381544(f32);
    extern void *lbl_8056FF88;
    extern const f32 lbl_80573290;
    extern const f32 lbl_80573294;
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
        a = lbl_80573290;
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        b = M2C_FIELD(arg0, s32 *, 0x28);
    } else if (M2C_FIELD(arg0, s32 *, 0x38) == 1) {
        b = M2C_FIELD(arg0, f32 *, 0x28);
    } else {
        b = lbl_80573290;
    }
    fn_8016F948(param, fn_80381544(lbl_80573294 * a), b);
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

#pragma push
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma opt_propagation off
void fn_80179C40(void *arg0){
 M2C_UNK fn_8009AE54(s32,Variant*);
 M2C_UNK fn_8037D0E8(void*,M2C_UNK);
 M2C_UNK fn_8016FB80(s32);
 M2C_UNK fn_8016F840(u32,s32);
 M2C_UNK fn_8016F920(u32,s32);
 s32 fn_802158B4(f32);
 void fn_800B167C(void*,void*);
 extern void *lbl_8056FF88,*lbl_8056FFC8;
 extern const f32 lbl_80573290;
 extern const f64 lbl_80573298;
 extern const f32 lbl_805732A0;
 f32 a[4],b[4],f0,f2,f3,f4;
 Variant v;
 void *var_r31,*obj;
 f32 *temp;
 s32 r4,count;
 var_r31=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x8C):0;
 if(!(M2C_FIELD(arg0,u32*,0x2D4)&1)){
  M2C_FIELD(arg0,s32*,0x2DC)=M2C_FIELD(var_r31,s32*,0x60);
  M2C_FIELD(arg0,s32*,0x2E0)=M2C_FIELD(var_r31,s32*,0x80);
  M2C_FIELD(arg0,s32*,0x2E4)=M2C_FIELD(var_r31,s32*,0x84);
  fn_8016FB80(0);
  if(M2C_FIELD(arg0,s32*,0x10)>6){
   if(M2C_FIELD(arg0,s32*,0x9C)==0)f0=(f32)M2C_FIELD(arg0,s32*,0x8C);
   else if(M2C_FIELD(arg0,s32*,0x9C)==1)f0=M2C_FIELD(arg0,f32*,0x8C);
   else f0=lbl_80573290;
   M2C_FIELD(arg0,f32*,0x2D8)=f0;
  }else M2C_FIELD(arg0,f32*,0x2D8)=lbl_80573290;
  fn_8016F840((u32)var_r31,fn_802158B4(M2C_FIELD(arg0,f32*,0x2D8)));
  if(M2C_FIELD(arg0,s32*,0x10)>7){
   if(M2C_FIELD(arg0,s32*,0xB0)==0)f0=(f32)M2C_FIELD(arg0,s32*,0xA0);
   else if(M2C_FIELD(arg0,s32*,0xB0)==1)f0=M2C_FIELD(arg0,f32*,0xA0);
   else f0=lbl_80573290;
   r4=(s32)f0;
  }else r4=2;
  fn_8016F920((u32)var_r31,r4);
  temp=M2C_FIELD(var_r31,f32**,0x50);
  if(M2C_FIELD(arg0,s32*,0x24)==0)f2=(f32)M2C_FIELD(arg0,s32*,0x14);
  else if(M2C_FIELD(arg0,s32*,0x24)==1)f2=M2C_FIELD(arg0,f32*,0x14);
  else f2=lbl_80573290;
  if(M2C_FIELD(arg0,s32*,0x38)==0)f3=(f32)M2C_FIELD(arg0,s32*,0x28);
  else if(M2C_FIELD(arg0,s32*,0x38)==1)f3=M2C_FIELD(arg0,f32*,0x28);
  else f3=lbl_80573290;
  if(M2C_FIELD(arg0,s32*,0x4C)==0)f4=(f32)M2C_FIELD(arg0,s32*,0x3C);
  else if(M2C_FIELD(arg0,s32*,0x4C)==1)f4=M2C_FIELD(arg0,f32*,0x3C);
  else f4=lbl_80573290;
  a[0]=f2;a[1]=f3;a[2]=f4;a[3]=lbl_805732A0;
  SetColor3_80179C40(temp,a,arg0);
  if(M2C_FIELD(arg0,s32*,0x60)==0)f2=(f32)M2C_FIELD(arg0,s32*,0x50);
  else if(M2C_FIELD(arg0,s32*,0x60)==1)f2=M2C_FIELD(arg0,f32*,0x50);
  else f2=lbl_80573290;
  if(M2C_FIELD(arg0,s32*,0x74)==0)f3=(f32)M2C_FIELD(arg0,s32*,0x64);
  else if(M2C_FIELD(arg0,s32*,0x74)==1)f3=M2C_FIELD(arg0,f32*,0x64);
  else f3=lbl_80573290;
  if(M2C_FIELD(arg0,s32*,0x88)==0)f4=(f32)M2C_FIELD(arg0,s32*,0x78);
  else if(M2C_FIELD(arg0,s32*,0x88)==1)f4=M2C_FIELD(arg0,f32*,0x78);
  else f4=lbl_80573290;
  b[0]=f2;b[1]=f3;b[2]=f4;b[3]=lbl_805732A0;
  if(M2C_FIELD(arg0,f32*,0x2D8)==lbl_80573290){
   temp[0x1C]=b[0];
   temp[0x1D]=b[1];
   temp[0x1E]=b[2];
   temp[0x1F]=b[3];
   temp[0x24]=b[0];
   temp[0x25]=b[1];
   temp[0x26]=b[2];
   temp[0x27]=b[3];
   temp[0x20]=b[0];
   temp[0x21]=b[1];
   temp[0x22]=b[2];
   temp[0x23]=b[3];
   M2C_FIELD(temp,s32*,0xAC)=1;
  }else fn_800B167C(temp,b);
  M2C_FIELD(arg0,u32*,0x2D4)|=1;
 }
 if(M2C_FIELD(arg0,f32*,0x2D8)>lbl_80573290){
  M2C_FIELD(arg0,f32*,0x2D8)-=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000)?lbl_80573290:M2C_FIELD(lbl_8056FFC8,f32*,0x50);
  return;
 }
 fn_8016F920((u32)var_r31,M2C_FIELD(arg0,s32*,0x2E0));
 fn_8016F840((u32)var_r31,M2C_FIELD(arg0,s32*,0x2E4));
 fn_8016FB80(M2C_FIELD(arg0,s32*,0x2DC));
 v.obj=NULL;v.value.i=1;v.type=0;
 if(v.obj!=NULL){
  if(--M2C_FIELD(v.obj,s32*,8)==0){
   fn_8037D0E8(0,0);
  }
 }
 v.obj=NULL;
 M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&v);
 if(&v.obj!=NULL){
  obj=v.obj;
  if(obj!=NULL){
   count=M2C_FIELD(obj,s32*,8)-1;
   M2C_FIELD(obj,s32*,8)=count;
   if(count==0)fn_8037D0E8(obj,0);
  }
 }
}
#pragma pop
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

void fn_8017A200(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
}

void *fn_8017A20C(void) {
    extern u8 lbl_80403E70[720];

    return &lbl_80403E70;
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

