/* Functions from 0x8009D0A4 to 0x8009ED18, a part of text_80098F00.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
const u8 lbl_80571B88[8] = { 0, 0, 0, 0, 0, 0, 0, 0x20 };
typedef struct ScriptProperty { void *str; s32 value,type; } ScriptProperty;
extern const u8 lbl_80571B80[8];
extern const s32 lbl_80575CA0[2];
extern void *memset(void *, int, unsigned long);
#pragma function_align 4
typedef const void *Arg8009D604;
typedef struct Entry8009BC { s32 key0, key4; void *obj; u8 padC[8]; struct Entry8009BC *next; } Entry8009BC;
typedef struct {
    u8 unk00[0x14];
    u8 unk14[0x288];
    void *unk29C;
    void *unk2A0;
    u8 unk2A4[0xC];
    void *unk2B0;
} Obj;

typedef struct A2A0Node { s32 unk0; s32 unk4; void *unk8; s32 unkC; } A2A0Node;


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
static inline Variant *VariantInitInt(Variant *v,s32 value) {
 v->obj=0;v->value.i=value;v->type=0;return v;
}
#pragma cplusplus on
extern "C" M2C_UNK fn_8037D0E8(void*,M2C_UNK);
struct VariantBool {
 Variant data;
 VariantBool(s32 v) {data.obj=0;data.value.i=v;data.type=0;}
 ~VariantBool() {
  if(&data.obj!=0 && data.obj!=0) {
   void *p=data.obj;s32 n=M2C_FIELD(p,s32*,8)-1;
   M2C_FIELD(p,s32*,8)=n;
   if(n==0) fn_8037D0E8(p,0);
  }
 }
};
#pragma cplusplus reset
static inline void VariantRelease(Variant *v) {
 if (&v->obj != 0 && v->obj != 0) { void *obj=v->obj; s32 n=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=n; if(n==0) { extern M2C_UNK fn_8037D0E8(void *, M2C_UNK); fn_8037D0E8(obj,0); } }
}
static inline s32 Variant_GetInt(const Variant *v) {
 if(v->type == 0) return v->value.i;
 if(v->type == 1) return (s32)v->value.f;
 return 0;
}

extern s32 lbl_8056FC10;
static inline f32 VariantFloat(Variant *v) {

if(v->type==0) return (f32)v->value.i;
if(v->type==1) return v->value.f;
return 0.0f;
}
static inline f32 VariantFormatFloat(Variant *v) {

if(v->type==0)return (f32)v->value.i;
if(v->type==1)return v->value.f;
return 0.0f;
}
static inline const char *VariantFormatString(Variant *v) {
extern u8 lbl_8056ED60[8];
if(v->type!=2)return (const char *)lbl_8056ED60;
if(v->obj)return (const char *)v->obj+12;
return (const char *)lbl_8056FC10;
}
static inline s32 VariantInt(Variant *v) {
if(v->type==0) return v->value.i;
if(v->type==1) return (s32)v->value.f;
return 0;
}
extern u8 lbl_8056ED60[8];

static inline u32 Swap32(u32 v) {
    return ((v >> 24) | ((v >> 8) & 0xFF00)) | ((v << 24) | ((v << 8) & 0xFF0000));
}

static inline s32 ScriptEntryName(void *entry) {
    if (entry != NULL) {
        return (s32) entry + 0xC;
    }
    return lbl_8056FC10;
}

typedef struct {
    s32 unk0;
    s32 unk4;
} ScrKey;

#pragma cplusplus on
struct ScriptDispatch {
 virtual void v0();
 virtual void finish();
 virtual ScriptDispatch *create();
};
struct ScrObj {
    virtual ~ScrObj();
};
struct ScrTable {
    virtual void v0();
    virtual u16 *data();
};
extern "C" void fn_8000D810();
#pragma cplusplus reset

u32 strlen(const char *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma opt_common_subs off
#pragma opt_propagation off
static inline void *StrRef_appendRange(void **self,void *p,const char *text,s32 len) {
s32 fn_803ACD98(void*,const char*,s32,M2C_UNK);
void *fn_803ACF1C(void*,void*,const char*,s32);
void *result;
if(!text || len<=0) return p;
if(!p) result=(void*)fn_803ACD98(self,text,len,0);
else result=fn_803ACF1C(self,p,text,len);
return result;
}
static inline void StrRef_appendText(void **self,const char *text) {
if(text && *(const s8*)text) { s32 len=strlen(text); *self=StrRef_appendRange(self,*self,text,len); }
}
static inline void StrRef_appendRef(void **self,void **source) {
void *p=*self;
if(p && M2C_FIELD(p,s32*,4)>0) {
void *other=*source;
s32 len=other?M2C_FIELD(other,s32*,4):0;
const char *text=other?(const char*)other+12:(const char*)lbl_8056FC10;
*self=StrRef_appendRange(self,p,text,len);
} else {
void *other=*source;
if(other)M2C_FIELD(other,s32*,8)++;
*self=other;
}
}
#pragma pop

static inline void PushInt8009B1B0(void *root,s32 value) {
 void *fn_803AF448(void*);
 void *p=fn_803AF448(root),*obj;
 M2C_FIELD(p,s32*,4)=0;M2C_FIELD(p,s32*,0x10)=0;M2C_FIELD(p,s32*,12)=value;
 obj=M2C_FIELD(p,void**,8);
 if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);
 M2C_FIELD(p,void**,8)=0;
}

static inline void PushIntRev8009B1B0(s32 value,void *root) {
 void *fn_803AF448(void*);
 void *p=fn_803AF448(root),*obj;
 M2C_FIELD(p,s32*,4)=0;M2C_FIELD(p,s32*,0x10)=0;M2C_FIELD(p,s32*,12)=value;
 obj=M2C_FIELD(p,void**,8);
 if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);
 M2C_FIELD(p,void**,8)=0;
}

static inline void PushFloat8009B1B0(void *root,f32 value) {
 void *fn_803AF448(void*);
 void *p=fn_803AF448(root),*obj;
 M2C_FIELD(p,s32*,4)=0;M2C_FIELD(p,s32*,0x10)=1;M2C_FIELD(p,f32*,12)=value;
 obj=M2C_FIELD(p,void**,8);if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);
 M2C_FIELD(p,void**,8)=0;
}
static inline void PushString8009B1B0(void *root,const char *str) {
 void *fn_803AF448(void*);s32 fn_803ACD98(void*,const char*,s32,M2C_UNK);
 void *p=fn_803AF448(root),*obj;s32 len;
 M2C_FIELD(p,s32*,4)=0;M2C_FIELD(p,s32*,0x10)=2;
 obj=M2C_FIELD(p,void**,8);if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);
 if(str && *(s8*)str){len=strlen(str);if(!str || len<=0)obj=0;else obj=(void*)fn_803ACD98((u8*)p+8,str,len,0);M2C_FIELD(p,void**,8)=obj;}else M2C_FIELD(p,void**,8)=0;
}

static inline void *StrRef_create(void **self,const char *s,s32 len) {
 s32 fn_803ACD98(void *,const char *,s32,M2C_UNK);
 if(!s || len<=0)return 0;
 return (void *)fn_803ACD98(self,s,len,0);
}
static inline void StrRef_init(void **self, const char *s) {
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
    u32 flag;
    s32 len;
    s32 ret;

    flag = s != NULL;
    if (flag != 0) {
        flag = *(s8 *) s != 0;
    }
    if (flag != 0) {
        len = strlen(s);
        if (s == NULL || len <= 0) {
            ret = 0;
        } else {
            ret = fn_803ACD98(self, s, len, 0);
        }
    } else {
        ret = 0;
    }
    *self = (void *)ret;
}

static inline void StrRef_release(void **self) {
    s32 count;
    void *obj;

    obj = *self;
    if (obj != NULL) {
        count = M2C_FIELD(obj, s32 *, 8) - 1;
        M2C_FIELD(obj, s32 *, 8) = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
}

void fn_80098F00(void *arg0);

void fn_80098F10(void *arg0, s32 arg1, s32 arg2);

u32 fn_80098F58(void *arg0);

u16 fn_80098F94(void *arg0);

void fn_80098FC8(void *arg0);

void fn_80098FDC(void *arg0, s32 arg1, s32 arg2);

s32 fn_80098FE8(const void *arg0, s32 arg1);

void fn_80099060(s32 *arg0);

void fn_8009906C(s32 *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_80099074(s32 *arg0, s32 arg1);
#pragma dont_inline reset

#pragma use_lmw_stmw on
s32 fn_800990F8(s32 *arg0, s32 arg1);
#pragma use_lmw_stmw reset

void fn_800991B0(void *arg0);

void * fn_800991C0(void *arg0, s32 arg1);

void fn_80099200(void *arg0, s32 arg1, s32 arg2);

#pragma use_lmw_stmw on
s32 fn_8009920C(void **arg0,s32 arg1);
#pragma use_lmw_stmw reset

void fn_800994A0(void **arg0,s32 arg1,s32 arg2,s32 arg3);

s32 fn_80099690(void **arg0,s32 arg1,s32 arg2);

s32 fn_80099864(s32 *arg0);

#pragma push
#pragma dont_inline on
s32 fn_800998A0(s32 *arg0, u32 *arg1, s32 arg2);
#pragma pop
s32 fn_80099970(void *arg0, void *arg1);

s32 fn_80099A24(s32 arg0, s32 *arg1, s32 *arg2);

void * fn_80099A44(s32 arg0);

void fn_80099AA4(void **arg0, s32 arg1);

#pragma push
#pragma dont_inline on
u32 fn_80099B90(s32 arg0);
#pragma pop

s32 fn_80099BC4(s32 arg0, s32 arg1);

#pragma use_lmw_stmw on
void * fn_80099BD4(void **arg0,s32 arg1);
#pragma push
#pragma auto_inline off
#pragma pop
#pragma use_lmw_stmw reset

s32 fn_80099D4C(void **arg0);

void fn_80099D68(void *arg0);

s32 * fn_80099D7C(s32 *arg0, s32 arg1);

void fn_80099DE4(s32 *arg0, s32 arg1);

void fn_80099E74(u8 **arg0, s32 arg1, s32 arg2);

s32 fn_80099EF4(void *arg0, s32 arg1);

void fn_80099F50(s32 *arg0);

#pragma push
#pragma auto_inline off
s32 fn_80099F74(void *arg0);
#pragma pop

#pragma push
s32 fn_80099F84(s32 *arg0, u32 *arg1, s32 arg2);

s32 fn_8009A06C(s32 *arg0, s32 *arg1);

#pragma pop

void * fn_8009A154(void *arg0);

void * fn_8009A1A0(void *arg0, s32 arg1);

void fn_8009A20C(void *arg0);

#pragma use_lmw_stmw on
M2C_UNK fn_8009A2A0(void *arg0, s32 arg1, s32 arg2, u8 *arg3);
#pragma use_lmw_stmw reset

void * fn_8009A3D0(void *arg0, u32 arg1);

#pragma push
#pragma global_optimizer on
#pragma opt_propagation off
void ** fn_8009A400(void *arg0, u32 arg1);
#pragma pop
void fn_8009A498(void *arg0, u32 arg1);

s32 fn_8009A554(void *arg0);

u32 fn_8009A570(void *arg0, u32 arg1);

#pragma dont_inline on
s32 fn_8009A5AC(void);

s32 fn_8009A5FC(s32 arg0, s32 arg1, s32 arg2);

u32 fn_8009A634(void *arg0);

M2C_UNK fn_8009A680(void *arg0, s32 arg1);

void * fn_8009A790(u8 *arg0, s32 arg1);

#pragma dont_inline reset
#pragma fp_contract off
void fn_8009A870(void *arg0);
#pragma fp_contract reset

void fn_8009AA64(void *arg0);

M2C_UNK fn_8009AAB0(void *arg0);

void fn_8009AB04(void *arg0);

void fn_8009AB08(void *arg0);

void fn_8009AB0C(void *arg0, void *arg1, s32 arg2, s32 arg3);

void fn_8009ABAC(void *arg0);

void fn_8009ABB8(void *arg0);

s32 fn_8009ABBC(void *arg0);

void fn_8009ABC4(void *arg0);

void fn_8009AC10(void);

void fn_8009AC14(void *arg0);

void fn_8009AC60(void *arg0);

M2C_UNK fn_8009AC64(void *arg0);

void fn_8009AE0C(s32 arg0);

#pragma dont_inline on
s32 fn_8009AE4C(void);

M2C_UNK fn_8009AE54(s32 arg0, Variant *arg1);

void fn_8009AEFC(Variant *arg0, s32 arg1, s32 arg2);

#pragma push
#pragma inline_depth(1)
#pragma dont_inline off
#pragma auto_inline off
#pragma global_optimizer off
#pragma opt_propagation off
void fn_8009AFF8(void **arg0,s32 value);
#pragma opt_propagation reset
#pragma opt_lifetimes off
void fn_8009B1B0(const Variant *arg0,void *arg1,const char *arg2);
#pragma opt_lifetimes reset
#pragma dont_inline reset

#pragma pop
#pragma push
#pragma dont_inline off

void fn_8009B50C(Variant *arg0, void *arg1);

#pragma pop

void fn_8009B748(Variant *arg0,void *arg1,s32 arg2,s32 arg3);

#pragma dont_inline off
void fn_8009B8D8(s32 arg0,s32 arg1,s32 arg2,Variant *arg3);
#pragma dont_inline on
s32 fn_8009BB84(void *arg0, s32 arg1, s32 arg2);

void fn_8009BBE4(void *arg0);

#pragma use_lmw_stmw on
void fn_8009BC78(void *arg0,s32 arg1,s32 arg2);
#pragma use_lmw_stmw reset

void * fn_8009BD7C(void *arg0, s32 arg1, s32 arg2);

#pragma use_lmw_stmw on
s32 fn_8009BDB0(void *arg0, s32 *arg1, s32 arg2);

#pragma use_lmw_stmw on
#pragma dont_inline off
s32 fn_8009BE50(void *arg0, const s32 *arg1, s32 arg2, void *arg3, u32 arg4);
#pragma dont_inline on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma dont_inline off
s32 fn_8009C12C(void *arg0,s32 arg1);
#pragma use_lmw_stmw reset

s32 fn_8009C378(void *arg0, u32 *arg1);

void fn_8009C45C(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4);

#pragma use_lmw_stmw reset

void fn_8009C740(void *arg0, void *arg1, s32 arg2, u32 arg3);

void fn_8009C748(void *arg0);

#pragma push
#pragma dont_inline off
#pragma inline_depth 8
#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_8009C750(void *arg0,s32 arg1,s32 arg2);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma pop

#pragma dont_inline off
void fn_8009CB30(void *arg0);

#pragma global_optimizer off
#pragma use_lmw_stmw on
#pragma dont_inline off
void fn_8009CC28(void *arg0,void *arg1);
#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_8009D0A4(s32 arg0,s32 arg1);
#pragma cplusplus reset
void fn_8009D0A4(s32 arg0,s32 arg1) {
#pragma use_lmw_stmw reset
#pragma global_optimizer reset
u64 fn_803ADAB8(ScrKey*,const char*);
M2C_UNK fn_800A9274(void*,const void*,s32,s32);
M2C_UNK fn_800A9750(void*);
M2C_UNK fn_8009C12C(void*,s32);
s32 fn_800A490C(s32,u32);
s32 fn_800A6B60(void);
extern const char lbl_803B8AD8[];
extern const u8 lbl_80571B88[8];
s32 *p;
Variant v;
s32 context[4];
u64 a,b,c,d,e;
const char *str;
void *obj;
s32 dest;
s32 count,i,len;
a=fn_803ADAB8((ScrKey*)arg1,lbl_803B8AD8+0x19);
M2C_FIELD(arg0,u32*,0x298)=((u32*)&a)[1];
b=fn_803ADAB8((ScrKey*)arg1,lbl_803B8AD8+0x1e);
str=(const char*)((u32*)&b)[1];
StrRef_release((void**)(arg0+0x2b0));
if(str && *(s8*)str) {
len=strlen(str);
if(!str || len<=0) obj=0;
else {s32 fn_803ACD98(void*,const char*,s32,M2C_UNK);obj=(void*)fn_803ACD98((void*)(arg0+0x2b0),str,len,0);}
M2C_FIELD(arg0,void**,0x2b0)=obj;
} else M2C_FIELD(arg0,void**,0x2b0)=0;
c=fn_803ADAB8((ScrKey*)arg1,lbl_803B8AD8+0x23);
M2C_FIELD(arg0,u16*,0x2b4)=((u32*)&c)[1];
d=fn_803ADAB8((ScrKey*)arg1,lbl_803B8AD8+0x28);
M2C_FIELD(arg0,u32*,0x10)=((u32*)&d)[1];
context[0]=0;context[2]=0;context[1]=0;context[3]=0;
fn_800A9274(context,lbl_80571B88,1,0);
fn_8009BBE4(context);
e=fn_803ADAB8((ScrKey*)arg1,lbl_803B8AD8+0x32);
fn_8009C12C(context,fn_800A490C(fn_800A6B60(),((u32*)&e)[1]));
dest=arg0+0x14;
for(i=0;i<32;i++,dest+=0x14) {
fn_8009B748(&v,context,0,i);
fn_8009AE54(dest,&v);
if(&v.obj!=0) {obj=v.obj;if(obj) {count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count) fn_8037D0E8(obj,0);}}
}
{p=context;
fn_800A9750(p);
fn_8009BBE4(p);
if(p!=0) fn_800A9750(p);}
}

#pragma dont_inline on

#pragma cplusplus off
void * fn_8009D2B8(void *arg0);
#pragma cplusplus reset
void *fn_8009D2B8(void *arg0) {
    s32 fn_8000D7B8(s32);

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 8;
    M2C_FIELD(arg0, s32 *, 0) = fn_8000D7B8(M2C_FIELD(arg0, s32 *, 8) * 0x54);
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
    return arg0;
}

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" M2C_UNK fn_8000D82C(s32);
extern "C" void *fn_8009D308(void *arg0, s32 arg1) {
    s32 i;
    s32 zero;

    if (arg0 != NULL) {
        zero = 0;
        for (i = 0; i < M2C_FIELD(arg0, s32 *, 4); i++) {
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0) + i * 0x54, ScrObj **, 0x50) != NULL) {
                delete M2C_FIELD(M2C_FIELD(arg0, u8 **, 0) + i * 0x54, ScrObj **, 0x50);
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0) + i * 0x54, s32 *, 0x50) = zero;
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0) != 0) {
            fn_8000D82C(M2C_FIELD(arg0, s32 *, 0));
            M2C_FIELD(arg0, s32 *, 0) = 0;
        }
        if (arg1 > 0) {
            ((void (*)(void *)) fn_8000D810)(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_8009D3C4(void *arg0, u32 arg1) {
    s32 i;

    for (i = 0; i < M2C_FIELD(arg0, s32 *, 4); i++) {
        if (arg1 == M2C_FIELD(M2C_FIELD(arg0, u8 **, 0) + i * 0x54, u32 *, 8)) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0) + i * 0x54, s32 *, 8) = 0;
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0) + i * 0x54, ScrObj **, 0x50) != NULL) {
                delete M2C_FIELD(M2C_FIELD(arg0, u8 **, 0) + i * 0x54, ScrObj **, 0x50);
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0) + i * 0x54, s32 *, 0x50) = 0;
            }
            return;
        }
    }
}

extern "C" long fn_8000D7B8(long);
extern "C" M2C_UNK fn_8037EDD0(s32, void *, u32);
#pragma use_lmw_stmw on
extern "C" s32 fn_8009D47C(void *arg0, ScrTable *arg1, u16 arg2, u16 arg3, s32 arg4) {
u8 *e;
s32 nw;
u16 *p;
u16 v;
s32 i;
if(M2C_FIELD(arg0,s32*,4)==M2C_FIELD(arg0,s32*,8)) {
M2C_FIELD(arg0,s32*,8)+=4;
nw=fn_8000D7B8(M2C_FIELD(arg0,s32*,8)*0x54);
if(M2C_FIELD(arg0,s32*,0)!=0) {
fn_8037EDD0(nw,M2C_FIELD(arg0,void**,0),M2C_FIELD(arg0,s32*,4)*0x54);
fn_8000D82C(M2C_FIELD(arg0,s32*,0));
}
M2C_FIELD(arg0,s32*,0)=nw;
}
e=M2C_FIELD(arg0,u8**,0)+M2C_FIELD(arg0,s32*,4)*0x54;
p=arg1->data();
M2C_FIELD(e,s32*,8)=M2C_FIELD(arg0,s32*,0xC);
M2C_FIELD(arg0,s32*,0xC)++;
for(i=0;i<17;i++) ((void**)(e+0xC))[i]=NULL;
if(arg2==0x7FFF) arg2=*p;
while((v=*p)!=0x7FFF) {
s32 h=(v+((s32)v>>8))%17;
M2C_FIELD(p,void**,0x18)=((void**)(e+0xC))[h];
((void**)(e+0xC))[h]=p;
p=(u16*)((u8*)p+0x1C);
}
if(arg3==0x7FFF) arg3=*(u16*)((u8*)p-0x1C);
M2C_FIELD(e,u16*,0)=arg2;
M2C_FIELD(e,u16*,2)=arg3;
M2C_FIELD(e,s32*,4)=arg4;
M2C_FIELD(e,void**,0x50)=arg1;
M2C_FIELD(arg0,s32*,4)++;
return M2C_FIELD(e,s32*,8);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_8009C45C(void *,void *,void *,s32,s32);
extern "C" s32 fn_8000ED4C(const char *,...);
#pragma use_lmw_stmw on
#pragma global_optimizer on
#pragma opt_loop_invariants off
extern "C" s32 fn_8009D604(Arg8009D604 arg0,s32 arg1,s32 arg2,s32 arg3) {
 extern const char lbl_803B8AD8[];
 s32 count=M2C_FIELD(arg0,const s32*,4);
 s32 offset=0;
 s32 hash=(arg1+(arg1>>8))%17;
 for(s32 i=0;i<count;++i,offset+=0x54){
 u8 *entry=M2C_FIELD(arg0,u8**,0)+offset;
 u32 key=M2C_FIELD(entry,u32*,8);
 if(key){
 s32 range=0;
 if(M2C_FIELD(entry,u16*,0)<=(u32)arg1 && M2C_FIELD(entry,u16*,2)>=(u32)arg1) range=1;
 if(range && !M2C_FIELD(entry,s32*,4))continue;
 if(!range && M2C_FIELD(entry,s32*,4))continue;
 for(u8 *node=M2C_FIELD(entry+hash*4,u8**,12);node;node=M2C_FIELD(node,u8**,24)){
 if(M2C_FIELD(node,u16*,0)==(u32)arg1){
 s32 n=M2C_FIELD(arg2,s32*,0x6A4);
 ScriptDispatch *obj=0;
 s32 cached=0;
 u8 *p=(u8*)arg2;
 for(s32 j=0;j<n;p+=8,++j){
 if(key==M2C_FIELD(p,u32*,0x664)){cached=1;obj=M2C_FIELD((u8*)arg2+j*8,ScriptDispatch**,0x668);break;}
 }
 if(!obj){
 obj=M2C_FIELD(entry,ScriptDispatch**,0x50)->create();
 if(M2C_FIELD(arg2,s32*,0x6A4)<8){
 cached=1;
 M2C_FIELD((u8*)arg2+M2C_FIELD(arg2,s32*,0x6A4)*8,u32*,0x664)=M2C_FIELD(entry,u32*,8);
 M2C_FIELD((u8*)arg2+M2C_FIELD(arg2,s32*,0x6A4)*8,ScriptDispatch**,0x668)=obj;
 ++M2C_FIELD(arg2,s32*,0x6A4);
 }}
 fn_8009C45C(obj,node,(void*)arg2,arg3,cached);obj->finish();return (s32)obj;
 }}}
 }
 fn_8000ED4C(lbl_803B8AD8+0x39);return 0;
#pragma cplusplus reset
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_8009D7EC(void);
#pragma cplusplus reset
void fn_8009D7EC(void) {

}

#pragma cplusplus off
s32 fn_8009D7F0(s32 arg0, ScrKey *arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_8009D7F0(s32 arg0, ScrKey *arg1, s32 arg2) {
    void fn_8009D0A4();
    s32 fn_8009D604(Arg8009D604, s32, s32, M2C_UNK);
    u64 fn_803ADAB8(ScrKey *, const char *);
    extern const char lbl_803B8AD8[];
    u64 hash;
    ScrKey key;
    s32 result;

    hash = fn_803ADAB8(arg1, lbl_803B8AD8 + 0x23);
    result = fn_8009D604((Arg8009D604)arg0, (u16) ((u32 *) &hash)[1], arg2, 0);
    if (result != 0) {
        key = *arg1;
        fn_8009D0A4(result, &key);
    }
    return result;
}

#pragma dont_inline off
#pragma cplusplus off
void fn_8009D888(void *arg0,s32 arg1);
#pragma cplusplus reset
void fn_8009D888(void *arg0,s32 arg1) {
s32 fn_8021C530(s32,s32);s32 fn_8021AD08(char*,u32,const char*,...);
char *fn_8021C4B8(char*,const char*);
s32 fn_800A6B60(void);M2C_UNK fn_800A40B4(s32,const char*);
void fn_8009AFF8(void**,s32);
extern const char lbl_803B8BCC[];
char textA[512],padA[512],textB[512],padB[512];
void *first,*second,*replacement;
s32 str;const char *name;void *obj;s32 count,v; s32 eq;
str=(s32)lbl_803B8BCC;
obj=M2C_FIELD(arg0,void**,0x2b0);
eq=fn_8021C530(obj?(s32)obj+0xc:lbl_8056FC10,str)==0;
if(!eq) {
if(M2C_FIELD(arg0,u16*,0x2bc)&0x4000) {
padA[511]=0;textA[511]=0;
fn_8021AD08(textA,511,lbl_803B8BCC+1,M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x294),void**,0x650),s32*,0x34));
memset(padA,0x23,0x80);
if(arg1<0x80){padA[arg1]=0;fn_8021C4B8(textA,padA);}else fn_8021C4B8(textA,lbl_803B8BCC+5);
v=Variant_GetInt((Variant*)((u8*)arg0+0x28));
fn_8021AD08(padA,511,lbl_803B8BCC+7,(const char*)ScriptEntryName(M2C_FIELD(arg0,void**,0x2b0)),v);
fn_8021C4B8(textA,padA);fn_800A40B4(fn_800A6B60(),textA);return;
}
if(M2C_FIELD(arg0,u16*,0x2bc)&0x2000) {
padB[511]=0;textB[511]=0;
fn_8021AD08(textB,511,lbl_803B8BCC+1,M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x294),void**,0x650),s32*,0x34));
memset(padB,0x23,0x80);
if(arg1<0x80){padB[arg1]=0;fn_8021C4B8(textB,padB);}else fn_8021C4B8(textB,lbl_803B8BCC+5);
fn_8021C4B8(textB,lbl_803B8BCC+0xe);
fn_8009AFF8(&first,(s32)arg0+0x14);
fn_8021C4B8(textB,(const char*)ScriptEntryName(first));StrRef_release(&first);
fn_8021C4B8(textB,(const char*)ScriptEntryName(M2C_FIELD(arg0,void**,0x2b0)));
fn_8009AFF8(&second,(s32)arg0+0x28);
fn_8021C4B8(textB,(const char*)ScriptEntryName(second));StrRef_release(&second);
fn_8021C4B8(textB,lbl_803B8BCC+0x10);
fn_800A40B4(fn_800A6B60(),textB);return;
}
if((s32)M2C_FIELD(arg0,u16*,0x2b4)==0x45) {
name=VariantFormatString((Variant*)((u8*)arg0+0x14));
StrRef_init(&replacement,name);
obj=M2C_FIELD(arg0,void**,0x2b0);
if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);
obj=replacement;if(obj)M2C_FIELD(obj,s32*,8)++;
M2C_FIELD(arg0,void**,0x2b0)=obj;
StrRef_release(&replacement);
fn_8009C750(arg0,arg1,1);return;
}
fn_8009C750(arg0,arg1,0);
}
}
#pragma dont_inline on

#pragma dont_inline off
#pragma cplusplus off
void fn_8009DC94(void *arg0);
#pragma cplusplus reset
void fn_8009DC94(void *arg0) {
    s32 fn_800A6B60(void);
    s32 fn_8021C530(s32, s32);
    M2C_UNK fn_800A40B4(s32, const char *);
    void fn_8009CB30(void *);
    extern const char lbl_803B8BCC[];
    s32 str;
    s32 eq;

    str = (s32) lbl_803B8BCC;
    eq = fn_8021C530(ScriptEntryName(M2C_FIELD(arg0, void **, 0x2B0)), str) == 0;
    if (!eq) {
        if (M2C_FIELD(arg0, u16 *, 0x2BC) & 0x8000) {
            fn_800A40B4(fn_800A6B60(), lbl_803B8BCC + 0x12);
        } else {
            fn_8009CB30(arg0);
        }
    }
}
#pragma dont_inline on
#pragma cplusplus off
void fn_8009DD18(void *arg0);
#pragma cplusplus reset
void fn_8009DD18(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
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
void fn_8009DD88(void *arg0);
#pragma cplusplus reset
void fn_8009DD88(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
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
void fn_8009DDF8(void *arg0);
#pragma cplusplus reset
void fn_8009DDF8(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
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
void fn_8009DE68(void *arg0);
#pragma cplusplus reset
void fn_8009DE68(void *arg0) {
    Variant v;
    void *obj;
    s32 count;

    v.value.i = fn_80098F58((void *) (M2C_FIELD(arg0, s32 *, 0x294) + 0x628));
    v.obj = NULL;
    v.type = 0;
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
void fn_8009DEF0(void *arg0);
#pragma cplusplus reset
void fn_8009DEF0(void *arg0) {
    Variant v;
    void *obj;
    s32 count;
    u32 bits;

    bits = fn_80098F58((void *) (M2C_FIELD(arg0, s32 *, 0x294) + 0x628));
    v.obj = NULL;
    v.value.f = *(f32 *) &bits;
    v.type = 1;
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
void fn_8009DF84(void *arg0);
#pragma cplusplus reset
void fn_8009DF84(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    s32 a;
    s32 b;

    b = fn_80098F58((u8 *) M2C_FIELD(arg0, void **, 0x294) + 0x628);
    a = M2C_FIELD(M2C_FIELD(arg0, void **, 0x294), s32 *, 0x14);
    v.obj = NULL;
    fn_8009AEFC(&v, a, b);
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
void fn_8009E018(void *arg0);
#pragma cplusplus reset
void fn_8009E018(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    fn_8009C740(&v, arg0, 2, fn_80098F58((u8 *) M2C_FIELD(arg0, void **, 0x294) + 0x628));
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
void fn_8009E0A4(void *arg0);
#pragma cplusplus reset
void fn_8009E0A4(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    fn_8009C740(&v, arg0, 3, fn_80098F58((u8 *) M2C_FIELD(arg0, void **, 0x294) + 0x628));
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
void fn_8009E130(void *arg0);
#pragma cplusplus reset
void fn_8009E130(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    s32 value;

    value = M2C_FIELD(arg0, s32 *, 0x298);
    v.obj = NULL;
    v.value.i = value;
    v.type = 0;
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
void fn_8009E1A4(void *arg0);
#pragma cplusplus reset
void fn_8009E1A4(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    s32 a;
    s32 b;

    a = M2C_FIELD(M2C_FIELD(arg0, void **, 0x294), s32 *, 0x14);
    b = M2C_FIELD(arg0, s32 *, 0x298);
    v.obj = NULL;
    fn_8009AEFC(&v, a, b);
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
void fn_8009E22C(void *arg0);
#pragma cplusplus reset
void fn_8009E22C(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    fn_8009C740(&v, arg0, 0, M2C_FIELD(arg0, u32 *, 0x298));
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

#pragma dont_inline on
#pragma cplusplus off
void fn_8009E2AC(void *arg0);
#pragma cplusplus reset
void fn_8009E2AC(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant v;
    void *obj;
    s32 count;

    fn_8009C740(&v, arg0, 1, M2C_FIELD(arg0, s32 *, 0x298));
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
#pragma dont_inline on
#pragma cplusplus off
void fn_8009E32C(void *arg0);
#pragma cplusplus reset
void fn_8009E32C(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant v;
    void *obj;
    s32 count;

    fn_8009C740(&v, arg0, 4, M2C_FIELD(arg0, s32 *, 0x298));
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
#pragma dont_inline on
#pragma cplusplus off
void fn_8009E3AC(void *arg0);
#pragma cplusplus reset
void fn_8009E3AC(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant v;
    void *obj;
    s32 count;

    fn_8009C740(&v, arg0, 5, M2C_FIELD(arg0, s32 *, 0x298));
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
#pragma dont_inline on
#pragma cplusplus off
void fn_8009E42C(void *arg0);
#pragma cplusplus reset
void fn_8009E42C(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant v;
    void *obj;
    s32 count;

    fn_8009C740(&v, arg0, 6, M2C_FIELD(arg0, s32 *, 0x298));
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
void fn_8009E4AC(void *arg0);
#pragma cplusplus reset
void fn_8009E4AC(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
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
    fn_8009C740(&v, arg0, 0, value);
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
void fn_8009E55C(void *arg0);
#pragma cplusplus reset
void fn_8009E55C(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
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
    fn_8009C740(&v, arg0, 1, value);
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
void fn_8009E60C(void *arg0);
#pragma cplusplus reset
void fn_8009E60C(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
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
    fn_8009C740(&v, arg0, 4, value);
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
void fn_8009E6BC(void *arg0);
#pragma cplusplus reset
void fn_8009E6BC(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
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
    fn_8009C740(&v, arg0, 5, value);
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
void fn_8009E76C(void *arg0);
#pragma cplusplus reset
void fn_8009E76C(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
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
    fn_8009C740(&v, arg0, 6, value);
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
void fn_8009E81C(void *arg0);
#pragma cplusplus reset
void fn_8009E81C(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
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
    fn_8009C740(&v, arg0, 2, value);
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
void fn_8009E8CC(void *arg0);
#pragma cplusplus reset
void fn_8009E8CC(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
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
    fn_8009C740(&v, arg0, 3, value);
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
void fn_8009E97C(void *arg0);
#pragma cplusplus reset
void fn_8009E97C(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    s32 value;

    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x28);
    } else if (M2C_FIELD(arg0, s32 *, 0x38) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x28);
    } else {
        value = 0;
    }
    ((void (*)(void *, s32, s32, void *)) fn_8009C748)(arg0, 0, value, (u8 *) arg0 + 0x14);
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, (Variant *) ((s32) arg0 + 0x14));
}

#pragma cplusplus off
void fn_8009EA00(void *arg0);
#pragma cplusplus reset
void fn_8009EA00(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    s32 value;

    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x28);
    } else if (M2C_FIELD(arg0, s32 *, 0x38) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x28);
    } else {
        value = 0;
    }
    ((void (*)(void *, s32, s32, void *)) fn_8009C748)(arg0, 1, value, (u8 *) arg0 + 0x14);
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, (Variant *) ((s32) arg0 + 0x14));
}

#pragma cplusplus off
void fn_8009EA84(void *arg0);
#pragma cplusplus reset
void fn_8009EA84(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    s32 value;

    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x28);
    } else if (M2C_FIELD(arg0, s32 *, 0x38) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x28);
    } else {
        value = 0;
    }
    ((void (*)(void *, s32, s32, void *)) fn_8009C748)(arg0, 4, value, (u8 *) arg0 + 0x14);
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, (Variant *) ((s32) arg0 + 0x14));
}

#pragma cplusplus off
void fn_8009EB08(void *arg0);
#pragma cplusplus reset
void fn_8009EB08(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    s32 value;

    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x28);
    } else if (M2C_FIELD(arg0, s32 *, 0x38) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x28);
    } else {
        value = 0;
    }
    ((void (*)(void *, s32, s32, void *)) fn_8009C748)(arg0, 5, value, (u8 *) arg0 + 0x14);
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, (Variant *) ((s32) arg0 + 0x14));
}

#pragma cplusplus off
void fn_8009EB8C(void *arg0);
#pragma cplusplus reset
void fn_8009EB8C(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    s32 value;

    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x28);
    } else if (M2C_FIELD(arg0, s32 *, 0x38) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x28);
    } else {
        value = 0;
    }
    ((void (*)(void *, s32, s32, void *)) fn_8009C748)(arg0, 6, value, (u8 *) arg0 + 0x14);
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, (Variant *) ((s32) arg0 + 0x14));
}

#pragma cplusplus off
void fn_8009EC10(void *arg0);
#pragma cplusplus reset
void fn_8009EC10(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    s32 value;

    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x28);
    } else if (M2C_FIELD(arg0, s32 *, 0x38) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x28);
    } else {
        value = 0;
    }
    ((void (*)(void *, s32, s32, void *)) fn_8009C748)(arg0, 2, value, (u8 *) arg0 + 0x14);
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, (Variant *) ((s32) arg0 + 0x14));
}

#pragma cplusplus off
void fn_8009EC94(void *arg0);
#pragma cplusplus reset
void fn_8009EC94(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    s32 value;

    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x28);
    } else if (M2C_FIELD(arg0, s32 *, 0x38) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x28);
    } else {
        value = 0;
    }
    ((void (*)(void *, s32, s32, void *)) fn_8009C748)(arg0, 3, value, (u8 *) arg0 + 0x14);
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, (Variant *) ((s32) arg0 + 0x14));
}

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
void fn_8009ED18(void *arg0);

void fn_8009EEEC(void *arg0);

void fn_8009F0C0(void *arg0);

void fn_8009F294(void *arg0);

#pragma pop

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
void fn_8009F50C(void *arg0);

#pragma opt_propagation off
void fn_8009F690(void *arg0);
#pragma opt_propagation reset
#pragma push
#pragma opt_propagation off
void fn_8009F958(void *arg0);
#pragma pop

#pragma opt_propagation off
void fn_8009FC2C(void *arg0);
#pragma opt_propagation reset
#pragma push
#pragma opt_propagation off
void fn_8009FE24(void *arg0);
#pragma pop

#pragma opt_propagation off
void fn_800A001C(void *arg0);
#pragma opt_propagation reset
#pragma opt_propagation off
void fn_800A0214(void *arg0);

#pragma pop
void fn_800A040C(void *arg0);

void fn_800A052C(void *arg0);

void fn_800A064C(void *arg0);

#pragma opt_common_subs off
void fn_800A07C0(void *arg0);
#pragma opt_common_subs reset
void fn_800A0934(void *arg0);

#pragma global_optimizer off
void fn_800A09F0(void *arg0);

#pragma global_optimizer off
void fn_800A0B58(void *arg0);

#pragma global_optimizer off
void fn_800A0C5C(void *arg0);
#pragma global_optimizer reset
void fn_800A0DA8(void *arg0);

void fn_800A0EF4(void *arg0);

#pragma global_optimizer reset

#pragma global_optimizer reset
void fn_800A1040(void *arg0);

void fn_800A1124(void *arg0);

void fn_800A1208(void *arg0);

void fn_800A1348(void *arg0);

void fn_800A142C(void);

void fn_800A1430(void *arg0);

void fn_800A1550(void *arg0);

void fn_800A1670(void *arg0);

void fn_800A1794(void *arg0);

void fn_800A1798(void *arg0);

void fn_800A1868(void *arg0);

#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_800A19D4(void *arg0);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

void fn_800A1B60(void);

void fn_800A1B64(void *arg0);

void fn_800A1C98(void *arg0);

void fn_800A1DC0(void *arg0);

void fn_800A1E98(void *arg0);

void fn_800A1F18(void *arg0);

void fn_800A1FE4(void *arg0);

void fn_800A1FFC(void *arg0);

void fn_800A206C(void *arg0);

void fn_800A20B8(void *arg0);

void fn_800A2144(void *arg0);

#pragma dont_inline on
void fn_800A21DC(void *arg0);
void fn_800A2264(void *arg0);
#pragma dont_inline reset
void fn_800A2324(void *arg0);

void * fn_800A239C(void);

void * fn_800A23A8(void);

void * fn_800A2430(Obj *arg0, s32 arg1);

void * fn_800A24FC(void *arg0, s32 arg1);

