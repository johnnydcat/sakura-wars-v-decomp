/* Functions from 0x8009D888 to 0x8009ED18, a part of text_8009D0A4.c cut where an original source file begins (its data is first in its sections). */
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

#pragma cplusplus off
void fn_8009D0A4(s32 arg0,s32 arg1);
#pragma cplusplus reset
void fn_8009D0A4(s32 arg0,s32 arg1);
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

#pragma dont_inline on

#pragma cplusplus off
void * fn_8009D2B8(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_8009D7EC(void);
#pragma cplusplus reset
void fn_8009D7EC(void);

#pragma cplusplus off
s32 fn_8009D7F0(s32 arg0, ScrKey *arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_8009D7F0(s32 arg0, ScrKey *arg1, s32 arg2);

#pragma dont_inline off
#pragma cplusplus off
void fn_8009D888(void *arg0,s32 arg1);
#pragma cplusplus reset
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

/* ---- functions from auto/text_8009ED18.c (same original file: merged) ---- */
#pragma cplusplus off
#pragma opt_loop_invariants on
#include "common.h"

#pragma function_align 4

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma opt_common_subs off
#pragma opt_propagation off

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma push
#pragma dont_inline on

#pragma pop

#pragma push
#pragma dont_inline on

#pragma pop

#pragma use_lmw_stmw on

#pragma push
#pragma auto_inline off
#pragma pop
#pragma use_lmw_stmw reset

#pragma push
#pragma auto_inline off

#pragma pop

#pragma push

#pragma pop

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma push
#pragma global_optimizer on
#pragma opt_propagation off

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset
#pragma fp_contract off

#pragma fp_contract reset

#pragma dont_inline on

#pragma push
#pragma inline_depth(1)
#pragma dont_inline off
#pragma auto_inline off
#pragma global_optimizer off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma dont_inline reset

#pragma pop
#pragma push
#pragma dont_inline off

#pragma pop

#pragma dont_inline off

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma dont_inline off

#pragma dont_inline on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma dont_inline off

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma push
#pragma dont_inline off
#pragma inline_depth 8
#pragma use_lmw_stmw on
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma pop

#pragma dont_inline off

#pragma global_optimizer off
#pragma use_lmw_stmw on
#pragma dont_inline off

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma global_optimizer reset

#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma global_optimizer on
#pragma opt_loop_invariants off

#pragma cplusplus reset
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus off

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

#pragma cplusplus reset
void fn_800A142C(void) {
    void fn_800A1348();
    fn_800A1348();
}

#pragma cplusplus off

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

#pragma cplusplus reset
void fn_800A1794(void *arg0) {
    fn_800A1670(arg0);
}

#pragma cplusplus off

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

#pragma cplusplus reset
void fn_800A1B60(void) {
    void fn_800A19D4();
    fn_800A19D4();
}

#pragma cplusplus off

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

#pragma cplusplus reset
void fn_800A1FE4(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);

    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, (Variant *) ((s32) arg0 + 0x14));
}

#pragma cplusplus off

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

#pragma cplusplus reset
void fn_800A206C(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);

    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, (Variant *) ((s32) arg0 + 0x14));
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x40;
}

#pragma cplusplus off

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

#pragma cplusplus reset
void *fn_800A239C(void) {
    extern void *lbl_803EB350[];

    return &lbl_803EB350;
}

#pragma cplusplus off

#pragma cplusplus reset
void *fn_800A23A8(void) {
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    void *fn_8000D760(s32);
    extern M2C_UNK fn_800735AC[];
    extern M2C_UNK fn_80007508[];
    extern M2C_UNK lbl_803EB318[7];
    extern void *lbl_803EBBD0[];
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

#pragma cplusplus reset
void *fn_800A24FC(void *arg0, s32 arg1) {
    void fn_8000D810(void);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}

/* ---- functions from auto/text_800A253C.c (same original file: merged) ---- */
#pragma cplusplus off
#pragma opt_loop_invariants on
// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
extern const u8 lbl_80571BA8[];
extern const u8 lbl_80571BB0[];
extern const u8 lbl_80571BB4[];
extern const u8 lbl_80571BB8[];
extern const u8 lbl_80571BBC[];
extern const u8 lbl_80571BC0[];
extern const u8 lbl_80571BC4[];
extern const u8 lbl_80571BC8[];
extern const u8 lbl_80571BCC[];
extern const u8 lbl_80571BD4[];
extern const u8 lbl_80571BD8[];
extern const u8 lbl_80571BE0[];
extern const u8 lbl_80571BE8[];
extern const u8 lbl_80571BF0[];
extern const u8 lbl_80571BF8[];
extern const u8 lbl_80571C00[];
extern const u8 lbl_80571C08[];
extern const u8 lbl_80571C10[];
extern const u8 lbl_80571C14[];
extern const u8 lbl_80571C18[];
extern const u8 lbl_80571C1C[];
extern const u8 lbl_80571C20[];
extern const u8 lbl_80571C24[];
extern const u8 lbl_80571C28[];
extern const u8 lbl_80571C2C[];
extern const u8 lbl_80571C30[];
extern const u8 lbl_80571C34[];
extern const u8 lbl_80571C38[];
extern const char lbl_80571C3C[];
extern const u8 lbl_80571C40[];
extern const u8 lbl_80571C44[];
extern const u8 lbl_80571C48[];
extern const u8 lbl_80571C4C[];
extern const u8 lbl_80571C54[];
extern const u8 lbl_80571C58[];
extern const u8 lbl_80571C5C[];
extern const u8 lbl_80571C60[];
extern const u8 lbl_80571C64[];
extern const u8 lbl_80571C68[];
extern const u8 lbl_80571C6C[];
extern const u8 lbl_80571C70[];
#pragma cplusplus off
extern void fn_8009DD18();
extern void fn_8009DD88();
extern void fn_8009DDF8();
extern void fn_8009DE68();
extern void fn_8009DEF0();
extern void fn_8009DF84();
extern void fn_8009E018();
extern void fn_8009E0A4();
extern void fn_8009E130();
extern void fn_8009E1A4();
extern void fn_8009E22C();
extern void fn_8009E2AC();
extern void fn_8009E32C();
extern void fn_8009E3AC();
extern void fn_8009E42C();
extern void fn_8009E4AC();
extern void fn_8009E55C();
extern void fn_8009E60C();
extern void fn_8009E6BC();
extern void fn_8009E76C();
extern void fn_8009E81C();
extern void fn_8009E8CC();
extern void fn_8009E97C();
extern void fn_8009EA00();
extern void fn_8009EA84();
extern void fn_8009EB08();
extern void fn_8009EB8C();
extern void fn_8009EC10();
extern void fn_8009EC94();
extern void fn_8009ED18();
extern void fn_8009EEEC();
extern void fn_8009F0C0();
extern void fn_8009F294();
extern void fn_8009F50C();
extern void fn_8009F690();
extern void fn_8009F958();
extern void fn_8009FC2C();
extern void fn_8009FE24();
extern void fn_800A001C();
extern void fn_800A0214();
extern void fn_800A040C();
extern void fn_800A052C();
extern void fn_800A064C();
extern void fn_800A07C0();
extern void fn_800A0934();
extern void fn_800A09F0();
extern void fn_800A0B58();
extern void fn_800A0C5C();
extern void fn_800A0DA8();
extern void fn_800A0EF4();
extern void fn_800A1040();
extern void fn_800A1124();
extern void fn_800A1208();
extern void fn_800A1348();
extern void fn_800A142C();
extern void fn_800A1430();
extern void fn_800A1550();
extern void fn_800A1670();
extern void fn_800A1794();
extern void fn_800A1798();
extern void fn_800A1868();
extern void fn_800A19D4();
extern void fn_800A1B60();
extern void fn_800A1B64();
extern void fn_800A1C98();
extern void fn_800A1DC0();
extern void fn_800A1E98();
extern void fn_800A1F18();
extern void fn_800A1FE4();
extern void fn_800A1FFC();
extern void fn_800A206C();
extern void fn_800A20B8();
extern void fn_800A2144();
extern void fn_800A21DC();
extern void fn_800A2264();
extern void fn_800A2324();
#pragma cplusplus reset
#pragma cplusplus off
extern void fn_8008CA08();
extern void fn_8009D7EC();
extern void fn_8009D888();
extern void fn_8009DC94();




extern u8 lbl_803B8B38[];
extern u8 lbl_803B8B44[];
extern u8 lbl_803B8B50[];
extern u8 lbl_803B8B60[];
extern u8 lbl_803B8B74[];
extern u8 lbl_803B8B88[];
extern u8 lbl_803B8B98[];
extern u8 lbl_803B8BA4[];
extern u8 lbl_803B8BB0[];
extern u8 lbl_803B8BBC[];

#pragma cplusplus reset
/* fn_800A253C is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((u8 *)lbl_803EB350)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x803EB350, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
#pragma cplusplus on
void *lbl_803EB350[0x21B] = { (void *)0x00009000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00019000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00021000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00039000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BA8, (void *)0x00000000, (void *)0x00101000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00111000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00121000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00131000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00141000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00151000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BB0, (void *)0x00000000, (void *)0x00161000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BB4, (void *)0x00000000, (void *)0x00171000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BB8, (void *)0x00000000, (void *)0x00181000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BBC, (void *)0x00000000, (void *)0x00191000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BC0, (void *)0x00000000, (void *)0x001A1000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BC4, (void *)0x00000000, (void *)0x001B1000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BC8, (void *)0x00000000, (void *)0x001D5000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BB0, (void *)0x00000000, (void *)0x001E5000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BB4, (void *)0x00000000, (void *)0x001F5000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BB8, (void *)0x00000000, (void *)0x00205000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BBC, (void *)0x00000000, (void *)0x00215000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BC0, (void *)0x00000000, (void *)0x00224000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BC4, (void *)0x00000000, (void *)0x00234000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BC8, (void *)0x00000000, (void *)0x00409000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BCC, (void *)0x00000000, (void *)0x00419000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BD4, (void *)0x00000000, (void *)0x00439000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BD8, (void *)0x00000000, (void *)0x00449000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BE0, (void *)0x00000000, (void *)0x00451800, (void *)0x00000020, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BE8, (void *)0x00000000, (void *)0x00461000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BF0, (void *)0x00000000, (void *)0x00471000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571BF8, (void *)0x00000000, (void *)0x00489000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803B8B38, (void *)0x00000000, (void *)0x00499000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803B8B44, (void *)0x00000000, (void *)0x004A0800, (void *)0x00000020, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C00, (void *)0x00000000, (void *)0x004B0800, (void *)0x00000020, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C08, (void *)0x00000000, (void *)0x004C0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803B8B50, (void *)0x00000000, (void *)0x004D0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803B8B60, (void *)0x00000000, (void *)0x004E0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803B8B74, (void *)0x00000000, (void *)0x004F0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803B8B88, (void *)0x00000000, (void *)0x00500000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803B8B98, (void *)0x00000000, (void *)0x00603000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C10, (void *)0x00000000, (void *)0x00613000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C14, (void *)0x00000000, (void *)0x00623000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C18, (void *)0x00000000, (void *)0x00633000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C1C, (void *)0x00000000, (void *)0x00643000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C20, (void *)0x00000000, (void *)0x00653000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C24, (void *)0x00000000, (void *)0x00663000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C28, (void *)0x00000000, (void *)0x00673000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C2C, (void *)0x00000000, (void *)0x00683000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C30, (void *)0x00000000, (void *)0x00693000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C34, (void *)0x00000000, (void *)0x006A3000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C38, (void *)0x00000000, (void *)0x006B3000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C3C, (void *)0x00000000, (void *)0x006C3000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C40, (void *)0x00000000, (void *)0x006D3000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C44, (void *)0x00000000, (void *)0x006E3000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C48, (void *)0x00000000, (void *)0x006F1000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C4C, (void *)0x00000000, (void *)0x00701000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C54, (void *)0x00000000, (void *)0x00711000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C58, (void *)0x00000000, (void *)0x00721000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C5C, (void *)0x00000000, (void *)0x00731000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C60, (void *)0x00000000, (void *)0x00741000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C64, (void *)0x00000000, (void *)0x00751000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C68, (void *)0x00000000, (void *)0x00761000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C6C, (void *)0x00000000, (void *)0x00771000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_80571C70, (void *)0x00000000, (void *)0x00801000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00811000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00900000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803B8BA4, (void *)0x00000000, (void *)0x00911000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803B8BB0, (void *)0x00000000, (void *)0x00920000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803B8BBC, (void *)0x00000000, (void *)0x80001000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x90001000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0xA0001000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0xB0001000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0xC0001000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0xD0001000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0xE0001000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0xF0009000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x7FFF0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *lbl_803EBBBC[0x5] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())fn_800A24FC), (void *)((void (*)())fn_800A239C), (void *)((void (*)())fn_800A23A8) };
void *lbl_803EBBD0[0x7] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())fn_800A2430), (void *)fn_8009D7EC, (void *)fn_8008CA08, (void *)fn_8009D888, (void *)fn_8009DC94 };
static PtmfConst lbl_803EB350_ptmf89C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009DD88 };
static PtmfConst lbl_803EB350_ptmf8A8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009DDF8 };
static PtmfConst lbl_803EB350_ptmf8B4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A206C };
static PtmfConst lbl_803EB350_ptmf8C0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1550 };
static PtmfConst lbl_803EB350_ptmf8CC = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009DE68 };
static PtmfConst lbl_803EB350_ptmf8D8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009DF84 };
static PtmfConst lbl_803EB350_ptmf8E4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009DEF0 };
static PtmfConst lbl_803EB350_ptmf8F0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E018 };
static PtmfConst lbl_803EB350_ptmf8FC = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E0A4 };
static PtmfConst lbl_803EB350_ptmf908 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E4AC };
static PtmfConst lbl_803EB350_ptmf914 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E55C };
static PtmfConst lbl_803EB350_ptmf920 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E60C };
static PtmfConst lbl_803EB350_ptmf92C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E6BC };
static PtmfConst lbl_803EB350_ptmf938 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E76C };
static PtmfConst lbl_803EB350_ptmf944 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E81C };
static PtmfConst lbl_803EB350_ptmf950 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E8CC };
static PtmfConst lbl_803EB350_ptmf95C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E97C };
static PtmfConst lbl_803EB350_ptmf968 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009EA00 };
static PtmfConst lbl_803EB350_ptmf974 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009EA84 };
static PtmfConst lbl_803EB350_ptmf980 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009EB08 };
static PtmfConst lbl_803EB350_ptmf98C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009EB8C };
static PtmfConst lbl_803EB350_ptmf998 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009EC10 };
static PtmfConst lbl_803EB350_ptmf9A4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009EC94 };
static PtmfConst lbl_803EB350_ptmf9B0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1348 };
static PtmfConst lbl_803EB350_ptmf9BC = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1430 };
static PtmfConst lbl_803EB350_ptmf9C8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1670 };
static PtmfConst lbl_803EB350_ptmf9D4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1798 };
static PtmfConst lbl_803EB350_ptmf9E0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1868 };
static PtmfConst lbl_803EB350_ptmf9EC = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1FFC };
static PtmfConst lbl_803EB350_ptmf9F8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1FE4 };
static PtmfConst lbl_803EB350_ptmfA04 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A142C };
static PtmfConst lbl_803EB350_ptmfA10 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1794 };
static PtmfConst lbl_803EB350_ptmfA1C = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A19D4 };
static PtmfConst lbl_803EB350_ptmfA28 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1B60 };
static PtmfConst lbl_803EB350_ptmfA34 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1DC0 };
static PtmfConst lbl_803EB350_ptmfA40 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1E98 };
static PtmfConst lbl_803EB350_ptmfA4C = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1C98 };
static PtmfConst lbl_803EB350_ptmfA58 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1B64 };
static PtmfConst lbl_803EB350_ptmfA64 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1F18 };
static PtmfConst lbl_803EB350_ptmfA70 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009F690 };
static PtmfConst lbl_803EB350_ptmfA7C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009F958 };
static PtmfConst lbl_803EB350_ptmfA88 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009FC2C };
static PtmfConst lbl_803EB350_ptmfA94 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009FE24 };
static PtmfConst lbl_803EB350_ptmfAA0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A001C };
static PtmfConst lbl_803EB350_ptmfAAC = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A0214 };
static PtmfConst lbl_803EB350_ptmfAB8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009ED18 };
static PtmfConst lbl_803EB350_ptmfAC4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009EEEC };
static PtmfConst lbl_803EB350_ptmfAD0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009F0C0 };
static PtmfConst lbl_803EB350_ptmfADC = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009F294 };
static PtmfConst lbl_803EB350_ptmfAE8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009F50C };
static PtmfConst lbl_803EB350_ptmfAF4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A040C };
static PtmfConst lbl_803EB350_ptmfB00 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A052C };
static PtmfConst lbl_803EB350_ptmfB0C = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A064C };
static PtmfConst lbl_803EB350_ptmfB18 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A07C0 };
static PtmfConst lbl_803EB350_ptmfB24 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A0934 };
static PtmfConst lbl_803EB350_ptmfB30 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A09F0 };
static PtmfConst lbl_803EB350_ptmfB3C = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A0B58 };
static PtmfConst lbl_803EB350_ptmfB48 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A0C5C };
static PtmfConst lbl_803EB350_ptmfB54 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A0DA8 };
static PtmfConst lbl_803EB350_ptmfB60 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A0EF4 };
static PtmfConst lbl_803EB350_ptmfB6C = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1040 };
static PtmfConst lbl_803EB350_ptmfB78 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1124 };
static PtmfConst lbl_803EB350_ptmfB84 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A1208 };
static PtmfConst lbl_803EB350_ptmfB90 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A2144 };
static PtmfConst lbl_803EB350_ptmfB9C = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A20B8 };
static PtmfConst lbl_803EB350_ptmfBA8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A21DC };
static PtmfConst lbl_803EB350_ptmfBB4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A2324 };
static PtmfConst lbl_803EB350_ptmfBC0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800A2264 };
static PtmfConst lbl_803EB350_ptmfBCC = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E130 };
static PtmfConst lbl_803EB350_ptmfBD8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E1A4 };
static PtmfConst lbl_803EB350_ptmfBE4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E22C };
static PtmfConst lbl_803EB350_ptmfBF0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E2AC };
static PtmfConst lbl_803EB350_ptmfBFC = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E32C };
static PtmfConst lbl_803EB350_ptmfC08 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E3AC };
static PtmfConst lbl_803EB350_ptmfC14 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009E42C };
static PtmfConst lbl_803EB350_ptmfC20 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8009DD18 };
#pragma cplusplus reset
typedef struct Record800A253C { u32 a,b,c; } Record800A253C;
typedef struct Entry800A253C { u32 id; u32 name; Record800A253C handler; u32 extra[2]; } Entry800A253C;
static inline Record800A253C ReadRecord800A253C(const Record800A253C *src) { return *src; }
static inline void CopyRecord800A253C(Record800A253C *dst,const Record800A253C *src) { *dst=*src; }
extern const Record800A253C lbl_803C9750;
#pragma cplusplus on
struct Action800A253C { void action(); };
typedef void (Action800A253C::*Method800A253C)();
#pragma cplusplus reset

#pragma opt_strength_reduction off
#pragma global_optimizer off
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma global_optimizer off
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
void fn_800A253C(void) {

    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x8) = lbl_803EB350_ptmf89C;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x24) = lbl_803EB350_ptmf8A8;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x40) = lbl_803EB350_ptmf8B4;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x5C) = lbl_803EB350_ptmf8C0;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x78) = lbl_803EB350_ptmf8CC;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x94) = lbl_803EB350_ptmf8D8;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0xB0) = lbl_803EB350_ptmf8E4;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0xCC) = lbl_803EB350_ptmf8F0;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0xE8) = lbl_803EB350_ptmf8FC;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x104) = lbl_803EB350_ptmf908;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x120) = lbl_803EB350_ptmf914;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x13C) = lbl_803EB350_ptmf920;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x158) = lbl_803EB350_ptmf92C;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x174) = lbl_803EB350_ptmf938;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x190) = lbl_803EB350_ptmf944;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x1AC) = lbl_803EB350_ptmf950;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x1C8) = lbl_803EB350_ptmf95C;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x1E4) = lbl_803EB350_ptmf968;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x200) = lbl_803EB350_ptmf974;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x21C) = lbl_803EB350_ptmf980;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x238) = lbl_803EB350_ptmf98C;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x254) = lbl_803EB350_ptmf998;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x270) = lbl_803EB350_ptmf9A4;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x28C) = lbl_803EB350_ptmf9B0;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x2A8) = lbl_803EB350_ptmf9BC;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x2C4) = lbl_803EB350_ptmf9C8;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x2E0) = lbl_803EB350_ptmf9D4;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x2FC) = lbl_803EB350_ptmf9E0;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x318) = lbl_803EB350_ptmf9EC;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x334) = lbl_803EB350_ptmf9F8;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x350) = lbl_803EB350_ptmfA04;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x36C) = lbl_803EB350_ptmfA10;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x388) = lbl_803EB350_ptmfA1C;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x3A4) = lbl_803EB350_ptmfA28;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x3C0) = lbl_803EB350_ptmfA34;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x3DC) = lbl_803EB350_ptmfA40;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x3F8) = lbl_803EB350_ptmfA4C;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x414) = lbl_803EB350_ptmfA58;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x430) = lbl_803EB350_ptmfA64;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x44C) = lbl_803EB350_ptmfA70;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x468) = lbl_803EB350_ptmfA7C;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x484) = lbl_803EB350_ptmfA88;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x4A0) = lbl_803EB350_ptmfA94;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x4BC) = lbl_803EB350_ptmfAA0;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x4D8) = lbl_803EB350_ptmfAAC;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x4F4) = lbl_803EB350_ptmfAB8;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x510) = lbl_803EB350_ptmfAC4;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x52C) = lbl_803EB350_ptmfAD0;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x548) = lbl_803EB350_ptmfADC;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x564) = lbl_803EB350_ptmfAE8;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x580) = lbl_803EB350_ptmfAF4;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x59C) = lbl_803EB350_ptmfB00;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x5B8) = lbl_803EB350_ptmfB0C;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x5D4) = lbl_803EB350_ptmfB18;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x5F0) = lbl_803EB350_ptmfB24;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x60C) = lbl_803EB350_ptmfB30;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x628) = lbl_803EB350_ptmfB3C;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x644) = lbl_803EB350_ptmfB48;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x660) = lbl_803EB350_ptmfB54;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x67C) = lbl_803EB350_ptmfB60;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x698) = lbl_803EB350_ptmfB6C;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x6B4) = lbl_803EB350_ptmfB78;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x6D0) = lbl_803EB350_ptmfB84;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x6EC) = lbl_803EB350_ptmfB90;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x708) = lbl_803EB350_ptmfB9C;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x724) = lbl_803EB350_ptmfBA8;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x740) = lbl_803EB350_ptmfBB4;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x75C) = lbl_803EB350_ptmfBC0;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x778) = lbl_803EB350_ptmfBCC;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x794) = lbl_803EB350_ptmfBD8;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x7B0) = lbl_803EB350_ptmfBE4;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x7CC) = lbl_803EB350_ptmfBF0;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x7E8) = lbl_803EB350_ptmfBFC;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x804) = lbl_803EB350_ptmfC08;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x820) = lbl_803EB350_ptmfC14;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x83C) = lbl_803EB350_ptmfC20;
    *(PtmfConst *)(((u8 *)lbl_803EB350) + 0x858) = *(const PtmfConst *)((const u8 *)&lbl_803C9750 + 0x0);
}
#pragma use_lmw_stmw reset

#pragma opt_lifetimes reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B310C)(void) = (void (*)(void))fn_800A253C;
#pragma force_active reset

/* .data tail 0x803EBF7C-0x803EBFB0: script VM error messages (used by text_8009ED18.c / text_800A2FC0.c) */
char lbl_803EBF7C[23] = "script: Stack Overflow";
char lbl_803EBF94[25] = "script: Stack Under Flow";

/* .sdata2 80571BA8-80571C78 */
#pragma explicit_zero_data on
const u8 lbl_80571BA8[7] = {
    0x73, 0x77, 0x69, 0x74, 0x63, 0x68, 0
};
const u8 lbl_80571BB0[2] = {
    0x73, 0
};
const u8 lbl_80571BB4[2] = {
    0x67, 0
};
const u8 lbl_80571BB8[2] = {
    0x77, 0
};
const u8 lbl_80571BBC[2] = {
    0x74, 0
};
const u8 lbl_80571BC0[2] = {
    0x72, 0
};
const u8 lbl_80571BC4[2] = {
    0x6D, 0
};
const u8 lbl_80571BC8[3] = {
    0x6D, 0x64, 0
};
const u8 lbl_80571BCC[5] = {
    0x6A, 0x75, 0x6D, 0x70, 0
};
const u8 lbl_80571BD4[3] = {
    0x69, 0x66, 0
};
const u8 lbl_80571BD8[5] = {
    0x63, 0x61, 0x6C, 0x6C, 0
};
const u8 lbl_80571BE0[7] = {
    0x72, 0x65, 0x74, 0x75, 0x72, 0x6E, 0
};
const u8 lbl_80571BE8[7] = {
    0x6D, 0x6F, 0x64, 0x75, 0x6C, 0x65, 0
};
const u8 lbl_80571BF0[6] = {
    0x53, 0x79, 0x6E, 0x63, 0x68, 0
};
const u8 lbl_80571BF8[6] = {
    0x6C, 0x61, 0x62, 0x65, 0x6C, 0
};
const u8 lbl_80571C00[7] = {
    0x54, 0x68, 0x72, 0x65, 0x61, 0x64, 0
};
const u8 lbl_80571C08[8] = {
    0x50, 0x72, 0x6F, 0x63, 0x65, 0x73, 0x73, 0
};
const u8 lbl_80571C10[3] = {
    0x3D, 0x3D, 0
};
const u8 lbl_80571C14[3] = {
    0x21, 0x3D, 0
};
const u8 lbl_80571C18[2] = {
    0x3E, 0
};
const u8 lbl_80571C1C[2] = {
    0x3C, 0
};
const u8 lbl_80571C20[3] = {
    0x3E, 0x3D, 0
};
const u8 lbl_80571C24[3] = {
    0x3C, 0x3D, 0
};
const u8 lbl_80571C28[2] = {
    0x2B, 0
};
const u8 lbl_80571C2C[2] = {
    0x2D, 0
};
const u8 lbl_80571C30[2] = {
    0x2A, 0
};
const u8 lbl_80571C34[2] = {
    0x2F, 0
};
const u8 lbl_80571C38[2] = {
    0x25, 0
};
const char lbl_80571C3C[2] = "&";
const u8 lbl_80571C40[2] = {
    0x7C, 0
};
const u8 lbl_80571C44[3] = {
    0x3E, 0x3F, 0
};
const u8 lbl_80571C48[3] = {
    0x3C, 0x3F, 0
};
const u8 lbl_80571C4C[7] = {
    0x52, 0x61, 0x6E, 0x64, 0x6F, 0x6D, 0
};
const u8 lbl_80571C54[4] = {
    0x41, 0x62, 0x73, 0
};
const u8 lbl_80571C58[4] = {
    0x4E, 0x6F, 0x74, 0
};
const u8 lbl_80571C5C[4] = {
    0x41, 0x6E, 0x64, 0
};
const u8 lbl_80571C60[3] = {
    0x4F, 0x72, 0
};
const u8 lbl_80571C64[4] = {
    0x58, 0x6F, 0x72, 0
};
const u8 lbl_80571C68[4] = {
    0x53, 0x69, 0x6E, 0
};
const u8 lbl_80571C6C[4] = {
    0x43, 0x6F, 0x73, 0
};
const u8 lbl_80571C70[5] = {
    0x53, 0x71, 0x72, 0x74, 0
};
#pragma explicit_zero_data reset

/* .rodata 803B8B38-803B8BF8 */
#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
__declspec(section ".rodata") u8 lbl_803B8B38[0xA] = "labeljump";
__declspec(section ".rodata") u8 lbl_803B8B44[0xA] = "labelcall";
__declspec(section ".rodata") u8 lbl_803B8B50[0xE] = "StopReqThread";
__declspec(section ".rodata") u8 lbl_803B8B60[0x13] = "CheckStopReqThread";
__declspec(section ".rodata") u8 lbl_803B8B74[0x11] = "CheckExistThread";
__declspec(section ".rodata") u8 lbl_803B8B88[0xD] = "DeleteThread";
__declspec(section ".rodata") u8 lbl_803B8B98[0xB] = "WaitThread";
__declspec(section ".rodata") u8 lbl_803B8BA4[0xC] = "InitMetrics";
__declspec(section ".rodata") u8 lbl_803B8BB0[0xA] = "GetArgNum";
__declspec(section ".rodata") u8 lbl_803B8BBC[0xF] = "InitMetricsOne";
const char lbl_803B8BCC[0x2C] = "\0%d:\0!\0%s(%d)\0(\0)\0\n\0script:label not found";
#pragma pop
