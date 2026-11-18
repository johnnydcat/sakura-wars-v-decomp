/* Functions from 0x8009ED18 to 0x800A253C, a part of text_80098F00.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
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

void fn_8009D0A4(s32 arg0,s32 arg1);
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

#pragma dont_inline on

void * fn_8009D2B8(void *arg0);

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" M2C_UNK fn_8000D82C(s32);
extern "C" void * fn_8009D308(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_8009D3C4(void *arg0, u32 arg1);

extern "C" long fn_8000D7B8(long);
extern "C" M2C_UNK fn_8037EDD0(s32, void *, u32);
#pragma use_lmw_stmw on
extern "C" s32 fn_8009D47C(void *arg0, ScrTable *arg1, u16 arg2, u16 arg3, s32 arg4);

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_8009C45C(void *,void *,void *,s32,s32);
extern "C" s32 fn_8000ED4C(const char *,...);
#pragma use_lmw_stmw on
#pragma global_optimizer on
#pragma opt_loop_invariants off
extern "C" s32 fn_8009D604(Arg8009D604 arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma cplusplus reset
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

void fn_8009D7EC(void);

s32 fn_8009D7F0(s32 arg0, ScrKey *arg1, s32 arg2);

#pragma dont_inline off
void fn_8009D888(void *arg0,s32 arg1);
#pragma dont_inline on

#pragma dont_inline off
void fn_8009DC94(void *arg0);
#pragma dont_inline on
void fn_8009DD18(void *arg0);

void fn_8009DD88(void *arg0);

void fn_8009DDF8(void *arg0);

void fn_8009DE68(void *arg0);

void fn_8009DEF0(void *arg0);

void fn_8009DF84(void *arg0);

void fn_8009E018(void *arg0);

void fn_8009E0A4(void *arg0);

void fn_8009E130(void *arg0);

void fn_8009E1A4(void *arg0);

void fn_8009E22C(void *arg0);

#pragma dont_inline on
void fn_8009E2AC(void *arg0);
#pragma dont_inline on
void fn_8009E32C(void *arg0);
#pragma dont_inline on
void fn_8009E3AC(void *arg0);
#pragma dont_inline on
void fn_8009E42C(void *arg0);

void fn_8009E4AC(void *arg0);

void fn_8009E55C(void *arg0);

void fn_8009E60C(void *arg0);

void fn_8009E6BC(void *arg0);

void fn_8009E76C(void *arg0);

void fn_8009E81C(void *arg0);

void fn_8009E8CC(void *arg0);

void fn_8009E97C(void *arg0);

void fn_8009EA00(void *arg0);

void fn_8009EA84(void *arg0);

void fn_8009EB08(void *arg0);

void fn_8009EB8C(void *arg0);

void fn_8009EC10(void *arg0);

void fn_8009EC94(void *arg0);

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus off
void fn_8009ED18(void *arg0);
#pragma cplusplus reset
void fn_8009ED18(void *arg0) {
 Variant a,b;
 s32 t=M2C_FIELD(arg0,s32 *,0x38);
 if(M2C_FIELD(arg0,s32 *,0x24)==1 || t==1) {
 f32 x=VariantFloat((Variant *)((u8*)arg0+0x14));
 f32 y=VariantFloat((Variant *)((u8*)arg0+0x28));
 a.obj=0; a.value.f=x+y; a.type=1;
 M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&a);
 if(&a.obj!=0 && a.obj!=0){void *obj=a.obj;s32 n=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=n;if(n==0)fn_8037D0E8(obj,0);}
 } else {
 s32 x=VariantInt((Variant *)((u8*)arg0+0x14));
 s32 y=VariantInt((Variant *)((u8*)arg0+0x28));
 b.obj=0;b.value.i=x+y;b.type=0;
 M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&b);
 if(&b.obj!=0 && b.obj!=0){void *obj=b.obj;s32 n=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=n;if(n==0)fn_8037D0E8(obj,0);}
 }
}

#pragma cplusplus off
void fn_8009EEEC(void *arg0);
#pragma cplusplus reset
void fn_8009EEEC(void *arg0) {
 Variant a,b;
 s32 t=M2C_FIELD(arg0,s32 *,0x38);
 if(M2C_FIELD(arg0,s32 *,0x24)==1 || t==1) {
 f32 x=VariantFloat((Variant *)((u8*)arg0+0x14));
 f32 y=VariantFloat((Variant *)((u8*)arg0+0x28));
 a.obj=0; a.value.f=x-y; a.type=1;
 M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&a);
 if(&a.obj!=0 && a.obj!=0){void *obj=a.obj;s32 n=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=n;if(n==0)fn_8037D0E8(obj,0);}
 } else {
 s32 x=VariantInt((Variant *)((u8*)arg0+0x14));
 s32 y=VariantInt((Variant *)((u8*)arg0+0x28));
 b.obj=0;b.value.i=x-y;b.type=0;
 M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&b);
 if(&b.obj!=0 && b.obj!=0){void *obj=b.obj;s32 n=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=n;if(n==0)fn_8037D0E8(obj,0);}
 }
}

#pragma cplusplus off
void fn_8009F0C0(void *arg0);
#pragma cplusplus reset
void fn_8009F0C0(void *arg0) {
M2C_UNK fn_8009AE54(s32, Variant *);
Variant *a = (Variant *)((u8 *)arg0 + 0x14);
Variant *b = (Variant *)((u8 *)arg0 + 0x28);
Variant v;
Variant r;
void *obj;
s32 count;
s32 ta = M2C_FIELD(arg0,s32*,0x24);
s32 tb = M2C_FIELD(arg0,s32*,0x38);
if (ta == 1 || tb == 1) {
v.value.f = VariantFloat(a) * VariantFloat(b);
v.obj = NULL; v.type = 1;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) { obj=v.obj; if(obj!=NULL) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
} else {
count = VariantInt(a) * VariantInt(b);
r.obj = NULL; r.type = 0; r.value.i = count;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&r);
if(&r.obj!=NULL) { obj=r.obj; if(obj!=NULL) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
}
}

#pragma cplusplus off
void fn_8009F294(void *arg0);
#pragma cplusplus reset
void fn_8009F294(void *arg0) {
 Variant c,a,b;
 s32 u;
 s32 t;
 t=M2C_FIELD(arg0,s32 *,0x38);
 u=M2C_FIELD(arg0,s32 *,0x24);
 if(0.0f==VariantFloat((Variant *)((u8*)arg0+0x28))) {
 c.obj=0; c.value.i=0; c.type=0;
 M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&c);
 if(&c.obj!=0 && c.obj!=0){void *obj=c.obj;s32 n=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=n;if(n==0)fn_8037D0E8(obj,0);}
 } else if(u==1 || t==1) {
 f32 x=VariantFloat((Variant *)((u8*)arg0+0x14));
 f32 y=VariantFloat((Variant *)((u8*)arg0+0x28));
 a.obj=0; a.value.f=x/y; a.type=1;
 M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&a);
 if(&a.obj!=0 && a.obj!=0){void *obj=a.obj;s32 n=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=n;if(n==0)fn_8037D0E8(obj,0);}
 } else {
 s32 x=VariantInt((Variant *)((u8*)arg0+0x14));
 s32 y=VariantInt((Variant *)((u8*)arg0+0x28));
 b.obj=0;b.value.i=x/y;b.type=0;
 M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
 fn_8009AE54((s32)arg0+0x29C,&b);
 if(&b.obj!=0 && b.obj!=0){void *obj=b.obj;s32 n=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=n;if(n==0)fn_8037D0E8(obj,0);}
 }
}

#pragma pop

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus off
void fn_8009F50C(void *arg0);
#pragma cplusplus reset
void fn_8009F50C(void *arg0) {
Variant a,b;
s32 x,y,t=M2C_FIELD(arg0,s32 *,0x38);
if(M2C_FIELD(arg0,s32 *,0x24)!=0 || t!=0)goto zero;
x=VariantInt((Variant *)((u8 *)arg0+0x28));
if(x==0) {
zero:
a.obj=0;a.value.i=0;a.type=0;
M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&a);
if(&a.obj!=0 && a.obj!=0){void *obj=a.obj;s32 n=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=n;if(n==0)fn_8037D0E8(obj,0);}
} else {
x=VariantInt((Variant *)((u8 *)arg0+0x14));
y=VariantInt((Variant *)((u8 *)arg0+0x28));
b.obj=0;b.type=0;b.value.i=x%y;
M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&b);
if(&b.obj!=0 && b.obj!=0){void *obj=b.obj;s32 n=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=n;if(n==0)fn_8037D0E8(obj,0);}
}
}

#pragma opt_propagation off
#pragma cplusplus off
void fn_8009F690(void *arg0);
#pragma cplusplus reset
void fn_8009F690(void *arg0) {
M2C_UNK fn_8009AE54(s32,Variant *);
s32 fn_8021C530(s32,s32);
Variant *a=(Variant*)((u8*)arg0+0x14);
Variant *b=(Variant*)((u8*)arg0+0x28);
Variant v,w,x;
void *obj;
s32 count;
s32 result;
Variant *vp;
s32 ta=M2C_FIELD(arg0,s32*,0x24),tb=M2C_FIELD(arg0,s32*,0x38);
if(ta==2 || tb==2) {
result=fn_8021C530((s32)VariantFormatString(a),(s32)VariantFormatString(b));
vp=VariantInitInt(&v,result==0);
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,vp);
if(&vp->obj!=NULL) { obj=vp->obj; if(obj) { count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0); } }
} else if(ta==1 || tb==1) {
{f32 fa=VariantFloat(a),fb=VariantFloat(b);
VariantInitInt(&w,fa==fb);}
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&w);
if(&w.obj!=NULL) { obj=w.obj; if(obj) { count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0); } }
} else {
{s32 ia=VariantInt(a),ib=VariantInt(b);
x.obj=NULL;x.value.i=ia==ib;x.type=0;}
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&x);
if(&x.obj!=NULL) { obj=x.obj; if(obj) { count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0); } }
}
}
#pragma opt_propagation reset
#pragma push
#pragma opt_propagation off
#pragma cplusplus off
void fn_8009F958(void *arg0);
#pragma cplusplus reset
void fn_8009F958(void *arg0) {
M2C_UNK fn_8009AE54(s32,Variant *);
s32 fn_8021C530(s32,s32);
Variant *a=(Variant*)((u8*)arg0+0x14);
Variant *b=(Variant*)((u8*)arg0+0x28);
Variant v,w,x;
void *obj;
s32 count;
s32 result;
Variant *vp;
s32 ta=M2C_FIELD(arg0,s32*,0x24),tb=M2C_FIELD(arg0,s32*,0x38);
if(ta==2 || tb==2) {
result=fn_8021C530((s32)VariantFormatString(a),(s32)VariantFormatString(b));
vp=VariantInitInt(&v,result!=0);
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,vp);
if(&vp->obj!=NULL) { obj=vp->obj; if(obj) { count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0); } }
} else if(ta==1 || tb==1) {
{f32 fa=VariantFloat(a),fb=VariantFloat(b);
VariantInitInt(&w,fa!=fb);}
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&w);
if(&w.obj!=NULL) { obj=w.obj; if(obj) { count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0); } }
} else {
{s32 ia=VariantInt(a),ib=VariantInt(b);
x.obj=NULL;x.value.i=ia!=ib;x.type=0;}
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&x);
if(&x.obj!=NULL) { obj=x.obj; if(obj) { count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0); } }
}
}
#pragma pop

#pragma opt_propagation off
#pragma cplusplus off
void fn_8009FC2C(void *arg0);
#pragma cplusplus reset
void fn_8009FC2C(void *arg0) {
 Variant a,b;
 Variant *vp;
 s32 t=M2C_FIELD(arg0,s32 *,0x38);
 if(M2C_FIELD(arg0,s32 *,0x24)==1 || t==1) {
 f32 x=VariantFloat((Variant *)((u8*)arg0+0x14));
 f32 y=VariantFloat((Variant *)((u8*)arg0+0x28));
 a.obj=0; vp=&a; a.value.i=x>y; a.type=0;
 M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
 fn_8009AE54((s32)arg0+0x29C,vp);
 if(&vp->obj!=0 && vp->obj!=0){void *obj=vp->obj;s32 n=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=n;if(n==0)fn_8037D0E8(obj,0);}
 } else {
 s32 x=VariantInt((Variant *)((u8*)arg0+0x14));
 s32 y=VariantInt((Variant *)((u8*)arg0+0x28));
 vp=VariantInitInt(&b,x>y);
 M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
 fn_8009AE54((s32)arg0+0x29C,vp);
 if(&vp->obj!=0 && vp->obj!=0){void *obj=vp->obj;s32 n=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=n;if(n==0)fn_8037D0E8(obj,0);}
 }
}
#pragma opt_propagation reset
#pragma push
#pragma opt_propagation off
#pragma cplusplus off
void fn_8009FE24(void *arg0);
#pragma cplusplus reset
void fn_8009FE24(void *arg0) {
 Variant a,b;
Variant *p;
 s32 t=M2C_FIELD(arg0,s32 *,0x38);
 if(M2C_FIELD(arg0,s32 *,0x24)==1 || t==1) {
 f32 x=VariantFloat((Variant *)((u8*)arg0+0x14));
 f32 y=VariantFloat((Variant *)((u8*)arg0+0x28));
 p=&a;
 a.obj=0; a.value.i=x<y; a.type=0;
 M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,p);
 if(&p->obj!=0 && a.obj!=0){void *obj=a.obj;s32 n=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=n;if(n==0)fn_8037D0E8(obj,0);}
 } else {
 s32 x=VariantInt((Variant *)((u8*)arg0+0x14));
 s32 y=VariantInt((Variant *)((u8*)arg0+0x28));
 p=&b;
 b.obj=0;b.value.i=x<y;b.type=0;
 M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,p);
 if(&p->obj!=0 && b.obj!=0){void *obj=b.obj;s32 n=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=n;if(n==0)fn_8037D0E8(obj,0);}
 }
}
#pragma pop

#pragma opt_propagation off
#pragma cplusplus off
void fn_800A001C(void *arg0);
#pragma cplusplus reset
void fn_800A001C(void *arg0) {
 Variant a,b;
Variant *p;
 s32 t=M2C_FIELD(arg0,s32 *,0x38);
 if(M2C_FIELD(arg0,s32 *,0x24)==1 || t==1) {
 f32 x=VariantFloat((Variant *)((u8*)arg0+0x14));
 f32 y=VariantFloat((Variant *)((u8*)arg0+0x28));
 p=&a;
 a.obj=0; a.value.i=x>=y; a.type=0;
 M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,p);
 if(&p->obj!=0 && a.obj!=0){void *obj=a.obj;s32 n=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=n;if(n==0)fn_8037D0E8(obj,0);}
 } else {
 s32 x=VariantInt((Variant *)((u8*)arg0+0x14));
 s32 y=VariantInt((Variant *)((u8*)arg0+0x28));
 p=&b;
 b.obj=0;b.value.i=x>=y;b.type=0;
 M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,p);
 if(&p->obj!=0 && b.obj!=0){void *obj=b.obj;s32 n=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=n;if(n==0)fn_8037D0E8(obj,0);}
 }
}
#pragma opt_propagation reset
#pragma opt_propagation off
#pragma cplusplus off
void fn_800A0214(void *arg0);
#pragma cplusplus reset
void fn_800A0214(void *arg0) {
 Variant a,b;
 Variant *p;
 s32 t=M2C_FIELD(arg0,s32 *,0x38);
 if(M2C_FIELD(arg0,s32 *,0x24)==1 || t==1) {
 f32 x=VariantFloat((Variant *)((u8*)arg0+0x14));
 f32 y=VariantFloat((Variant *)((u8*)arg0+0x28));
 p=&a;
 a.obj=0; a.value.i=x<=y; a.type=0;
 M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
 fn_8009AE54((s32)arg0+0x29C,p);
 if(&p->obj!=0 && a.obj!=0){void *obj=a.obj;s32 n=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=n;if(n==0)fn_8037D0E8(obj,0);}
 } else {
 s32 x=VariantInt((Variant *)((u8*)arg0+0x14));
 s32 y=VariantInt((Variant *)((u8*)arg0+0x28));
 p=&b;
 b.obj=0;b.value.i=x<=y;b.type=0;
 M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
 fn_8009AE54((s32)arg0+0x29C,p);
 if(&p->obj!=0 && b.obj!=0){void *obj=b.obj;s32 n=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=n;if(n==0)fn_8037D0E8(obj,0);}
 }
}

#pragma pop
#pragma cplusplus off
void fn_800A040C(void *arg0);
#pragma cplusplus reset
void fn_800A040C(void *arg0) {
    M2C_UNK fn_8009AE54(s32,Variant *);
    M2C_UNK fn_8037D0E8(void *,M2C_UNK);
    
    Variant v;
    f32 x, y;
    s32 r;
    void *obj;
    s32 count;
    if (M2C_FIELD(arg0,s32 *,0x24) == 0) x = (f32)M2C_FIELD(arg0,s32 *,0x14);
    else if (M2C_FIELD(arg0,s32 *,0x24) == 1) x = M2C_FIELD(arg0,f32 *,0x14);
    else x = 0.0f;
    r = 0.0f != x;
    if (r) {
        y = 0.0f;
        if (M2C_FIELD(arg0,s32 *,0x38) == 0) y = (f32)M2C_FIELD(arg0,s32 *,0x28);
        else if (M2C_FIELD(arg0,s32 *,0x38) == 1) y = M2C_FIELD(arg0,f32 *,0x28);
        r = 0.0f != y;
    }
    v.obj = NULL;
    v.value.i = r;
    v.type = 0;
    M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
    fn_8009AE54((s32)arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = M2C_FIELD(obj,s32 *,8) - 1;
            M2C_FIELD(obj,s32 *,8) = count;
            if (count == 0) fn_8037D0E8(obj,0);
        }
    }
}

#pragma cplusplus off
void fn_800A052C(void *arg0);
#pragma cplusplus reset
void fn_800A052C(void *arg0) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    
    Variant v;
    f32 x, y;
    s32 result;
    void *obj;
    s32 count;
    if (M2C_FIELD(arg0,s32 *,0x24)==0) x=(f32)M2C_FIELD(arg0,s32 *,0x14);
    else if (M2C_FIELD(arg0,s32 *,0x24)==1) x=M2C_FIELD(arg0,f32 *,0x14);
    else x=0.0f;
    y=0.0f;
    result = y != x;
    if (result == 0) {
        if (M2C_FIELD(arg0,s32 *,0x38)==0) y=(f32)M2C_FIELD(arg0,s32 *,0x28);
        else if (M2C_FIELD(arg0,s32 *,0x38)==1) y=M2C_FIELD(arg0,f32 *,0x28);
        result=0.0f != y;
    }
    v.obj=NULL; v.value.i=result; v.type=0;
    M2C_FIELD(arg0,u16 *,0x2BC)|=0x80;
    fn_8009AE54((s32)arg0+0x29C,&v);
    if (&v.obj != NULL) {
        obj=v.obj;
        if(obj != NULL) {
            count=M2C_FIELD(obj,s32 *,8)-1;
            M2C_FIELD(obj,s32 *,8)=count;
            if(count==0) fn_8037D0E8(obj,0);
        }
    }
}

#pragma cplusplus off
void fn_800A064C(void *arg0);
#pragma cplusplus reset
void fn_800A064C(void *arg0) {
    M2C_UNK fn_8009AE54(s32,Variant *);
    
    Variant *r;
    s32 tb, ta;
    ta = M2C_FIELD(arg0,s32 *,0x24);
    tb = M2C_FIELD(arg0,s32 *,0x38);
    if (ta == 1 || tb == 1) {
        f32 x, y;
        if (M2C_FIELD(arg0,Variant *,0x14).type == 0) x = (f32)M2C_FIELD(arg0,s32 *,0x14);
        else if (M2C_FIELD(arg0,Variant *,0x14).type == 1) x = M2C_FIELD(arg0,f32 *,0x14);
        else x = 0.0f;
        if (M2C_FIELD(arg0,Variant *,0x28).type == 0) y = (f32)M2C_FIELD(arg0,s32 *,0x28);
        else if (M2C_FIELD(arg0,Variant *,0x28).type == 1) y = M2C_FIELD(arg0,f32 *,0x28);
        else y = 0.0f;
        if (x >= y) r = (Variant *)((s32)arg0 + 0x14);
        else r = (Variant *)((s32)arg0 + 0x28);
        M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, r);
    } else {
        s32 x;
u32 y;
        x = M2C_FIELD(arg0,Variant *,0x14).type;
        if (x == 0) x = M2C_FIELD(arg0,s32 *,0x14);
        else if (x == 1) x = (s32)M2C_FIELD(arg0,f32 *,0x14);
        else x = 0;
        y = M2C_FIELD(arg0,Variant *,0x28).type;
        if (y == 0) y = M2C_FIELD(arg0,s32 *,0x28);
        else if ((s32)y == 1) y = (s32)M2C_FIELD(arg0,f32 *,0x28);
        else y = 0;
        if (x >= (s32)y) r = (Variant *)((s32)arg0 + 0x14);
        else r = (Variant *)((s32)arg0 + 0x28);
        M2C_FIELD(arg0,u16 *,0x2BC) |= 0x80;
        fn_8009AE54((s32)arg0 + 0x29C, r);
    }
}

#pragma opt_common_subs off
#pragma cplusplus off
void fn_800A07C0(void *arg0);
#pragma cplusplus reset
void fn_800A07C0(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    
    Variant *r;
    s32 t = M2C_FIELD(arg0, s32 *, 0x38);
    if (M2C_FIELD(arg0, s32 *, 0x24) == 1 || t == 1) {
        f32 x, y;
        if (M2C_FIELD(arg0, s32 *, 0x24) == 0) x = (f32) M2C_FIELD(arg0, s32 *, 0x14);
        else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) x = M2C_FIELD(arg0, f32 *, 0x14);
        else x = 0.0f;
        if (M2C_FIELD(arg0, s32 *, 0x38) == 0) y = (f32) M2C_FIELD(arg0, s32 *, 0x28);
        else if (M2C_FIELD(arg0, s32 *, 0x38) == 1) y = M2C_FIELD(arg0, f32 *, 0x28);
        else y = 0.0f;
        if (x <= y) r = (Variant *) ((s32) arg0 + 0x14);
        else r = (Variant *) ((s32) arg0 + 0x28);
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, r);
    } else {
        s32 x;
        s32 y;
        x = M2C_FIELD(arg0, s32 *, 0x24);
        if (x == 0) x = M2C_FIELD(arg0, s32 *, 0x14);
        else if (x == 1) x = (s32) M2C_FIELD(arg0, f32 *, 0x14);
        else x = 0;
        y = M2C_FIELD(arg0, s32 *, 0x38);
        if (y == 0) y = M2C_FIELD(arg0, s32 *, 0x28);
        else if (y == 1) y = (s32) M2C_FIELD(arg0, f32 *, 0x28);
        else y = 0;
        if (x <= y) r = (Variant *) ((s32) arg0 + 0x14);
        else r = (Variant *) ((s32) arg0 + 0x28);
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, r);
    }
}
#pragma opt_common_subs reset
#pragma cplusplus off
void fn_800A0934(void *arg0);
#pragma cplusplus reset
void fn_800A0934(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_80381560(s32);
    M2C_UNK fn_8039E128();
    s32 fn_80381544();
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
    fn_80381560(value);
    fn_8039E128();
    v.value.i = fn_80381544();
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

#pragma global_optimizer off
#pragma cplusplus off
void fn_800A09F0(void *arg0);
#pragma cplusplus reset
void fn_800A09F0(void *arg0) {

Variant v,v2; Variant *p; void *obj; s32 count; f32 value; s32 iv;
if(M2C_FIELD(arg0,s32*,0x24)==1) {
if(M2C_FIELD(arg0,s32*,0x24)==0) value=(f32)M2C_FIELD(arg0,s32*,0x14); else if(M2C_FIELD(arg0,s32*,0x24)==1) value=M2C_FIELD(arg0,f32*,0x14); else value=0.0f;
v.obj=NULL;
if(value<0.0f) value=-value;
v.value.f=value; v.type=1;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if((s32)&v.obj != 0) { obj=v.obj; if((s32)obj != 0) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
} else {
if(M2C_FIELD(arg0,s32*,0x24)==0) iv=M2C_FIELD(arg0,s32*,0x14); else if(M2C_FIELD(arg0,s32*,0x24)==1) iv=(s32)M2C_FIELD(arg0,f32*,0x14); else iv=0;
v2.obj=NULL; v2.value.i=iv<0?-iv:iv; v2.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
p=&v2;
fn_8009AE54((s32)arg0+0x29C,p);
if((s32)&p->obj != 0) { obj=v2.obj; if((s32)obj != 0) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
}
}

#pragma global_optimizer off
#pragma cplusplus off
void fn_800A0B58(void *arg0);
#pragma cplusplus reset
void fn_800A0B58(void *arg0) {
Variant v, v2;
s32 value;
void *obj;
s32 count;
if (M2C_FIELD(arg0,s32*,0x24)==0) {
if (M2C_FIELD(arg0,s32*,0x24)==0) value=M2C_FIELD(arg0,s32*,0x14);
else if(M2C_FIELD(arg0,s32*,0x24)==1) value=(s32)M2C_FIELD(arg0,f32*,0x14);
else value=0;
v.obj=NULL;
v.value.i=~value;
v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if((s32)&v.obj != 0) { obj=v.obj; if((s32)obj != 0) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
} else {
v2.obj=NULL;
v2.value.i=0;
v2.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if((s32)&v2.obj != 0) { obj=v2.obj; if((s32)obj != 0) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
}
}

#pragma global_optimizer off
#pragma cplusplus off
void fn_800A0C5C(void *arg0);
#pragma cplusplus reset
void fn_800A0C5C(void *arg0) {
Variant v, v2;
s32 value;
u32 value2;
void *obj;
s32 count;
if (M2C_FIELD(arg0,s32*,0x24)==0 || M2C_FIELD(arg0,s32*,0x38)==0) {
value=M2C_FIELD(arg0,s32*,0x24);
if (value==0) value=M2C_FIELD(arg0,s32*,0x14);
else if(value==1) value=(s32)M2C_FIELD(arg0,f32*,0x14);
else value=0;
value2=M2C_FIELD(arg0,s32*,0x38);
if (value2==0) value2=M2C_FIELD(arg0,s32*,0x28);
else if((s32)value2==1) value2=(s32)M2C_FIELD(arg0,f32*,0x28);
else value2=0;
v.obj=NULL;
v.value.i=value & value2;
v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if((s32)&v.obj != 0) { obj=v.obj; if((s32)obj != 0) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
} else {
v2.obj=NULL;
v2.value.i=0;
v2.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if((s32)&v2.obj != 0) { obj=v2.obj; if((s32)obj != 0) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
}
}
#pragma global_optimizer reset
#pragma cplusplus off
void fn_800A0DA8(void *arg0);
#pragma cplusplus reset
void fn_800A0DA8(void *arg0) {
Variant v, v2;
s32 value;
u32 value2;
void *obj;
s32 count;
if (M2C_FIELD(arg0,s32*,0x24)==0 || M2C_FIELD(arg0,s32*,0x38)==0) {
value=M2C_FIELD(arg0,s32*,0x24);
if (value==0) value=M2C_FIELD(arg0,s32*,0x14);
else if(value==1) value=(s32)M2C_FIELD(arg0,f32*,0x14);
else value=0;
value2=M2C_FIELD(arg0,s32*,0x38);
if (value2==0) value2=M2C_FIELD(arg0,s32*,0x28);
else if((s32)value2==1) value2=(s32)M2C_FIELD(arg0,f32*,0x28);
else value2=0;
v.obj=NULL;
v.value.i=value | value2;
v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if((s32)&v.obj != 0) { obj=v.obj; if((s32)obj != 0) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
} else {
v2.obj=NULL;
v2.value.i=0;
v2.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if((s32)&v2.obj != 0) { obj=v2.obj; if((s32)obj != 0) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
}
}

#pragma cplusplus off
void fn_800A0EF4(void *arg0);
#pragma cplusplus reset
void fn_800A0EF4(void *arg0) {
Variant v, v2;
s32 value;
u32 value2;
void *obj;
s32 count;
if (M2C_FIELD(arg0,s32*,0x24)==0 || M2C_FIELD(arg0,s32*,0x38)==0) {
value=M2C_FIELD(arg0,s32*,0x24);
if (value==0) value=M2C_FIELD(arg0,s32*,0x14);
else if(value==1) value=(s32)M2C_FIELD(arg0,f32*,0x14);
else value=0;
value2=M2C_FIELD(arg0,s32*,0x38);
if (value2==0) value2=M2C_FIELD(arg0,s32*,0x28);
else if((s32)value2==1) value2=(s32)M2C_FIELD(arg0,f32*,0x28);
else value2=0;
v.obj=NULL;
v.value.i=value ^ value2;
v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if((s32)&v.obj != 0) { obj=v.obj; if((s32)obj != 0) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
} else {
v2.obj=NULL;
v2.value.i=0;
v2.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if((s32)&v2.obj != 0) { obj=v2.obj; if((s32)obj != 0) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
}
}

#pragma global_optimizer reset

#pragma global_optimizer reset
#pragma cplusplus off
void fn_800A1040(void *arg0);
#pragma cplusplus reset
void fn_800A1040(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    f32 fn_8039DFA8(s32, f32);
    
    
    
    Variant v;
    void *obj;
    s32 count;
    f32 value;
    f32 scaled;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = (f32) M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0.0f;
    }
    scaled = 65536.0f * value;
    value = fn_8039DFA8((s32) (scaled / 360.0f), scaled);
    v.obj = NULL;
    v.value.f = value;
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
void fn_800A1124(void *arg0);
#pragma cplusplus reset
void fn_800A1124(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    f32 fn_8039DFF4(s32, f32);
    
    
    
    Variant v;
    void *obj;
    s32 count;
    f32 value;
    f32 scaled;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = (f32) M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0.0f;
    }
    scaled = 65536.0f * value;
    value = fn_8039DFF4((s32) (scaled / 360.0f), scaled);
    v.obj = NULL;
    v.value.f = value;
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
void fn_800A1208(void *arg0);
#pragma cplusplus reset
void fn_800A1208(void *arg0) {

f32 fn_8039DF20(f32);
Variant v,v2;
void *obj;
s32 count;
f32 value;
if(M2C_FIELD(arg0,s32*,0x24)==0) value=(f32)M2C_FIELD(arg0,s32*,0x14);
else if(M2C_FIELD(arg0,s32*,0x24)==1) value=M2C_FIELD(arg0,f32*,0x14);
else value=0.0f;
if(value>=0.0f) { value=fn_8039DF20(value); v.obj=NULL; v.value.f=value; v.type=1;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj != NULL) { obj=v.obj; if(obj != NULL) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } } }
else { value=-fn_8039DF20(-value); v2.obj=NULL; v2.value.f=value; v2.type=1;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if(&v2.obj != NULL) { obj=v2.obj; if(obj != NULL) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

#pragma cplusplus off
void fn_800A1348(void *arg0);
#pragma cplusplus reset
void fn_800A1348(void *arg0) {
    extern const char lbl_803B8BCC[];
    void fn_80379EB8(const char *, ...);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 result;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    result = fn_80098FE8((void *) (M2C_FIELD(arg0, s32 *, 0x294) + 0x630), value);
    if (result < 0) {
        fn_80379EB8(lbl_803B8BCC + 0x14);
    } else {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x294), s32 *, 0x628) = result;
    }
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
void fn_800A142C(void);
#pragma cplusplus reset
void fn_800A142C(void) {
    void fn_800A1348();
    fn_800A1348();
}

#pragma cplusplus off
void fn_800A1430(void *arg0);
#pragma cplusplus reset
void fn_800A1430(void *arg0) {
extern const char lbl_803B8BCC[];
void fn_80379EB8(const char *, ...);
Variant v;
void *obj;
s32 count,value,result;
if(M2C_FIELD(arg0,s32*,0x24)==0) value=M2C_FIELD(arg0,s32*,0x14); else if(M2C_FIELD(arg0,s32*,0x24)==1) value=(s32)M2C_FIELD(arg0,f32*,0x14); else value=0;
if(value==0) {
if(M2C_FIELD(arg0,s32*,0x38)==0) value=M2C_FIELD(arg0,s32*,0x28); else if(M2C_FIELD(arg0,s32*,0x38)==1) value=(s32)M2C_FIELD(arg0,f32*,0x28); else value=0;
result=fn_80098FE8((void*)(M2C_FIELD(arg0,s32*,0x294)+0x630),value);
if(result<0) fn_80379EB8(lbl_803B8BCC+0x14);
else M2C_FIELD(M2C_FIELD(arg0,void**,0x294),s32*,0x628)=result;
}
v.obj=NULL; v.value.i=0; v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj != NULL) { obj=v.obj; if(obj != NULL) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
}

#pragma cplusplus off
void fn_800A1550(void *arg0);
#pragma cplusplus reset
void fn_800A1550(void *arg0) {
    extern const char lbl_803B8BCC[];
    void fn_80379EB8(const char *, ...);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 result;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    if(value != 0) {
    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x28);
    } else if (M2C_FIELD(arg0, s32 *, 0x38) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x28);
    } else {
        value = 0;
    }
    result = fn_80098FE8((void *) (M2C_FIELD(arg0, s32 *, 0x294) + 0x630), value);
    if (result < 0) {
        fn_80379EB8(lbl_803B8BCC + 0x14);
    } else {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x294), s32 *, 0x628) = result;
    }
    }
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
void fn_800A1670(void *arg0);
#pragma cplusplus reset
void fn_800A1670(void *arg0) {
    extern char lbl_803EBF7C[];
    M2C_UNK fn_8000ED4C(const char *, ...);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 result;
    s32 *hist;
    void *ctx;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    result = fn_80098FE8((void *) (M2C_FIELD(arg0, s32 *, 0x294) + 0x630), value);
    if (result >= 0) {
        ctx = M2C_FIELD(arg0, void **, 0x294);
        hist = (s32 *)((char *)ctx + 0x524);
        hist[hist[0]++ + 1] = M2C_FIELD(ctx, s32 *, 0x628);
        if (hist[0] >= 0x40) {
            fn_8000ED4C(lbl_803EBF7C);
            hist[0] = 0;
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x294), s32 *, 0x628) = result;
    }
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
void fn_800A1794(void *arg0);
#pragma cplusplus reset
void fn_800A1794(void *arg0) {
    fn_800A1670(arg0);
}

#pragma cplusplus off
void fn_800A1798(void *arg0);
#pragma cplusplus reset
void fn_800A1798(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8000ED4C(const char *, ...);
    extern char lbl_803EBF94[];
    Variant v;
    void *obj;
    s32 count;
    s32 *stack;

    stack = (s32 *) (M2C_FIELD(arg0, s32 *, 0x294) + 0x524);
    if (*stack == 0) {
        fn_8000ED4C(lbl_803EBF94);
        *stack = 0x3F;
    } else {
        *stack = *stack - 1;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x294), s32 *, 0x628) = stack[*stack + 1];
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
void fn_800A1868(void *arg0);
#pragma cplusplus reset
void fn_800A1868(void *arg0) {
void *fn_800A5950(s32,s32);
M2C_UNK fn_800A55E8();
Variant v,v2;
s32 name;
void *str;
void *entry;
void *p;
s32 i;
void *obj;
s32 count;
if(M2C_FIELD(arg0,s32*,0x24)!=2) name=(s32)lbl_8056ED60;
else { str=M2C_FIELD(arg0,void**,0x18); if(str!=NULL)name=(s32)str+12;else name=lbl_8056FC10; }
p=fn_800A5950(M2C_FIELD(arg0,s32*,0x294),name);
if(p==NULL){
v.obj=NULL;v.value.i=-1;v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if((s32)&v.obj!=0){obj=v.obj;if(obj!=NULL){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
}else{
entry=(u8*)arg0+0x28;
for(i=1;i<M2C_FIELD(arg0,s32*,0x10);entry=(u8*)entry+0x14,i++)fn_800A55E8(p,5,i-1,entry);
M2C_FIELD(p,s32*,0x660)=M2C_FIELD(arg0,s32*,0x10)-1;
v2.obj=NULL;v2.value.i=0;v2.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if((s32)&v2.obj!=0){obj=v2.obj;if(obj!=NULL){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
}
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma cplusplus off
void fn_800A19D4(void *arg0);
#pragma cplusplus reset
void fn_800A19D4(void *arg0) {
    s32 fn_800A6B60(void);
    s32 fn_800A3B68(void *, s32, s32, s32, s32);
    void *fn_800A3CB4(s32, s32);
    s32 fn_800A6164(void *);
    M2C_UNK fn_800A55E8(s32, s32, s32, void *);
    s32 name;
    void *str;
    void *q;
    void *p;
    s32 b;
    s32 a;
    void *obj;
    void *entry;
    void *obj2;
    void *id;
    s32 i;
    s32 count;
    Variant v;
    Variant v2;

    if (M2C_FIELD(arg0, s32 *, 0x24) != 2) {
        name = (s32) lbl_8056ED60;
    } else {
        str = M2C_FIELD(arg0, void **, 0x18);
        if ((s32) str != 0) {
            name = (s32) str + 0xC;
        } else {
            name = lbl_8056FC10;
        }
    }
    p = M2C_FIELD(arg0, void **, 0x294);
    q = M2C_FIELD(p, void **, 0x650);
    a = M2C_FIELD(p, s32 *, 0x14);
    b = M2C_FIELD(q, s32 *, 0x14);
    b = fn_800A3B68((void *) fn_800A6B60(), a, name, 1, b);
    if (b == 0) {
        v.obj = NULL;
        v.value.i = 0;
        v.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v);
        if ((s32) &v.obj != 0) {
            obj = v.obj;
            if ((s32) obj != 0) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    } else {
        obj2 = fn_800A3CB4(fn_800A6B60(), b);
        id = (void *) fn_800A6164(obj2);
        entry = (u8 *) arg0 + 0x28;
        for (i = 1; i < M2C_FIELD(arg0, s32 *, 0x10); entry = (u8 *) entry + 0x14, i++) {
            fn_800A55E8((s32) id, 5, i - 1, entry);
        }
        M2C_FIELD(obj2, u32 *, 4) |= 0x1000;
        v2.obj = NULL;
        v2.value.i = b;
        v2.type = 0;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v2);
        if ((s32) &v2.obj != 0) {
            obj = v2.obj;
            if ((s32) obj != 0) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_800A1B60(void);
#pragma cplusplus reset
void fn_800A1B60(void) {
    void fn_800A19D4();
    fn_800A19D4();
}

#pragma cplusplus off
void fn_800A1B64(void *arg0);
#pragma cplusplus reset
void fn_800A1B64(void *arg0) {
s32 fn_800A6B60(void);
void *fn_800A3CB4(s32,s32);
Variant v,v2;
s32 value;
void *p;
void *obj;
s32 count;
if(M2C_FIELD(arg0,s32*,0x24)==0)value=M2C_FIELD(arg0,s32*,0x14);
else if(M2C_FIELD(arg0,s32*,0x24)==1)value=(s32)M2C_FIELD(arg0,f32*,0x14);
else value=0;
p=fn_800A3CB4(fn_800A6B60(),value);
if(p==NULL){
v.obj=NULL;v.value.i=0;v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if((s32)&v.obj!=0) {obj=v.obj;if(obj!=NULL){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
}else{
M2C_FIELD(p,u32*,4)|=0x08000000;
v2.value.i=M2C_FIELD(p,s32*,0x14);
v2.obj=NULL;v2.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if((s32)&v2.obj!=0) {obj=v2.obj;if(obj!=NULL){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}}
}
}

#pragma cplusplus off
void fn_800A1C98(void *arg0);
#pragma cplusplus reset
void fn_800A1C98(void *arg0) {
s32 fn_800A6B60(void);
void *fn_800A3CB4(s32,s32);
Variant v,v2;
s32 value;
void *obj;
s32 count;
if(M2C_FIELD(arg0,s32*,0x24)==0) value=M2C_FIELD(arg0,s32*,0x14);
else if(M2C_FIELD(arg0,s32*,0x24)==1) value=(s32)M2C_FIELD(arg0,f32*,0x14);
else value=0;
if(fn_800A3CB4(fn_800A6B60(),value)!=NULL) {
v.obj=NULL;
v.value.i=1;
v.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if((s32)&v.obj != 0) { obj=v.obj; if((s32)obj != 0) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
} else {
v2.obj=NULL;
v2.value.i=0;
v2.type=0;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if((s32)&v2.obj != 0) { obj=v2.obj; if((s32)obj != 0) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
}
}

#pragma cplusplus off
void fn_800A1DC0(void *arg0);
#pragma cplusplus reset
void fn_800A1DC0(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    s32 fn_800A6B60();
    void *fn_800A3CB4(s32, s32);
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    void *p;

    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    p = fn_800A3CB4(fn_800A6B60(), value);
    if (p != NULL) {
        M2C_FIELD(p, u32 *, 4) |= 0x2000;
    }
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
void fn_800A1E98(void *arg0);
#pragma cplusplus reset
void fn_800A1E98(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant v;
    void *obj;
    s32 count;
    s32 value;

    value = (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x294), void **, 0x650), u32 *, 4) >> 13) & 1;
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
void fn_800A1F18(void *arg0);
#pragma cplusplus reset
void fn_800A1F18(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    s32 fn_800A6B60();
    void *fn_800A3CB4(s32, s32);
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
    if (fn_800A3CB4(fn_800A6B60(), value) == NULL) {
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
}

#pragma cplusplus off
void fn_800A1FE4(void *arg0);
#pragma cplusplus reset
void fn_800A1FE4(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);

    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, (Variant *) ((s32) arg0 + 0x14));
}

#pragma cplusplus off
void fn_800A1FFC(void *arg0);
#pragma cplusplus reset
void fn_800A1FFC(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x20;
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
void fn_800A206C(void *arg0);
#pragma cplusplus reset
void fn_800A206C(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);

    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, (Variant *) ((s32) arg0 + 0x14));
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x40;
}

#pragma cplusplus off
void fn_800A20B8(void *arg0);
#pragma cplusplus reset
void fn_800A20B8(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;
    void *owner;

    owner = M2C_FIELD(M2C_FIELD(arg0, void **, 0x294), void **, 0x650);
    if (owner != NULL) {
        M2C_FIELD(owner, s32 *, 0x38) += 1;
    }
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
void fn_800A2144(void *arg0);
#pragma cplusplus reset
void fn_800A2144(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant v;
    void *obj;
    s32 count;
    void *owner;

    owner = M2C_FIELD(M2C_FIELD(arg0, void **, 0x294), void **, 0x650);
    if (owner != NULL) {
        M2C_FIELD(owner, s32 *, 0x38) -= 1;
        if (M2C_FIELD(owner, s32 *, 0x38) < 0) {
            M2C_FIELD(owner, s32 *, 0x38) = 0;
        }
    }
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

#pragma dont_inline on
#pragma cplusplus off
void fn_800A21DC(void *arg0);
#pragma cplusplus reset
void fn_800A21DC(void *arg0) {
    s32 fn_800A6B18();
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant v;
    void *obj;
    s32 count;

    fn_80099F50((s32 *) (fn_800A6B18() + 0x4C));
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
void fn_800A2264(void *arg0);
#pragma cplusplus reset
void fn_800A2264(void *arg0) {
    s32 fn_800A6B18();
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant v;
    void *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_800A6B18();
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
        value = M2C_FIELD(arg0, s32 *, 0x14);
    } else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    fn_80099E74((u8 **) (param + 0x4C), value, 0);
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
#pragma dont_inline reset
#pragma cplusplus off
void fn_800A2324(void *arg0);
#pragma cplusplus reset
void fn_800A2324(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    Variant v;
    void *obj;
    s32 count;

    v.value.i = M2C_FIELD(M2C_FIELD(arg0, void **, 0x294), s32 *, 0x660);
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
void * fn_800A239C(void);
#pragma cplusplus reset
void *fn_800A239C(void) {
    extern u8 lbl_803EB350[720];

    return &lbl_803EB350;
}

#pragma cplusplus off
void * fn_800A23A8(void);
#pragma cplusplus reset
void *fn_800A23A8(void) {
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    void *fn_8000D760(s32);
    extern M2C_UNK fn_800735AC[];
    extern M2C_UNK fn_80007508[];
    extern M2C_UNK lbl_803EB318[7];
    extern M2C_UNK lbl_803EBBD0[235];
    void *temp_r3;

    temp_r3 = fn_8000D760(0x2C0);
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, void **, 0) = lbl_803EB318;
        fn_80215630((char *) temp_r3 + 0x14, fn_800735AC, fn_80007508, 0x14, 0x20);
        M2C_FIELD(temp_r3, s32 *, 0x2A0) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x29C) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x2AC) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x2B0) = 0;
        M2C_FIELD(temp_r3, void **, 0) = lbl_803EBBD0;
    }
    return temp_r3;
}

#pragma cplusplus off
void * fn_800A2430(Obj *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_800A2430(Obj *arg0, s32 arg1) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void fn_8000D810();
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    M2C_UNK fn_80007508();
    void *obj;
    s32 count;
    void **temp;

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (&arg0->unk2B0) {
                obj = arg0->unk2B0;
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            temp = (void **) ((char *) arg0 + 0x29C);
            if (temp && temp + 1) {
                obj = temp[1];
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
void * fn_800A24FC(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_800A24FC(void *arg0, s32 arg1) {
    void fn_8000D810(void);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}

