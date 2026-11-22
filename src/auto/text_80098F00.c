/* Functions from 0x80098F00 to 0x8009AFF8, a part of text_80098F00.c cut where an original source file begins (its data is first in its sections). */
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

void fn_80098F00(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void fn_80098F10(void *arg0, s32 arg1, s32 arg2) {
    void *fn_800A5A90(s32, s32);
    void *temp_r3;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    temp_r3 = fn_800A5A90(arg1, arg2);
    M2C_FIELD(arg0, void **, 4) = (u8 *) temp_r3 + M2C_FIELD(temp_r3, s32 *, 0xC);
}

u32 fn_80098F58(void *arg0) {
    u32 result;
    u8 *p;

    p = M2C_FIELD(arg0, u8 **, 4) + M2C_FIELD(arg0, s32 *, 0) * 2;
    result = (p[0] | (p[1] << 8)) | ((p[3] << 24) | (p[2] << 16));
    M2C_FIELD(arg0, s32 *, 0) += 2;
    return result;
}

u16 fn_80098F94(void *arg0) {
    u16 result;
    u16 value;

    value = M2C_FIELD(arg0, u16 **, 4)[M2C_FIELD(arg0, s32 *, 0)];
    result = __lhbrx(&value, 0);
    M2C_FIELD(arg0, s32 *, 0) += 1;
    return result;
}

void fn_80098FC8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = -1;
}

void fn_80098FDC(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

s32 fn_80098FE8(const void *arg0, s32 arg1) {
    void *fn_800A5A90(s32, s32);
    void *temp_r3;
    u32 value;

    temp_r3 = fn_800A5A90(M2C_FIELD(arg0, const s32 *, 0), M2C_FIELD(arg0, const s32 *, 4));
    if (arg1 < 0 || arg1 >= M2C_FIELD(temp_r3, s32 *, 8)) {
        return -1;
    }
    value = ((u32 *) ((u8 *) temp_r3 + M2C_FIELD(temp_r3, s32 *, 4)))[arg1];
    return (value << 24) | ((value << 8) & 0xFF0000) | ((value >> 8) & 0xFF00) | (value >> 24);
}

void fn_80099060(s32 *arg0) {
    *arg0 = 0;
}

void fn_8009906C(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

#pragma dont_inline on
s32 fn_80099074(s32 *arg0, s32 arg1) {
    s32 fn_800A6B60(void);
    u8 *fn_800A414C(s32, s32);
    extern const char lbl_803B8960[];
    u8 *p;
    u8 *base;
    s32 count;

    p = fn_800A414C(fn_800A6B60(), *arg0);
    if (p == NULL) {
        return (s32) lbl_803B8960;
    }
    base = p + M2C_FIELD(p, s32 *, 8);
    count = M2C_FIELD(p, s32 *, 0xC);
    if (arg1 < 0 || arg1 >= count) {
        return 0;
    }
    return (s32) (base + ((s32 *) base)[arg1]);
}
#pragma dont_inline reset

#pragma use_lmw_stmw on
s32 fn_800990F8(s32 *arg0, s32 arg1) {
    s32 fn_800A6B60(void);
    u8 *fn_800A414C(s32, s32);
    s32 fn_80099074(s32 *, s32);
    s32 fn_8021C530(s32, s32);
    u8 *temp_r3;
    u8 *entries;
    s32 lo;
    s32 hi;
    s32 mid;
    s32 cmp;

    temp_r3 = fn_800A414C(fn_800A6B60(), *arg0);
    if (temp_r3 == NULL) {
        return 0;
    }
    lo = 0;
    entries = temp_r3 + M2C_FIELD(temp_r3, s32 *, 0x10);
    hi = M2C_FIELD(temp_r3, s32 *, 0x14) - 1;
    while (lo <= hi) {
        mid = (lo + hi) / 2;
        cmp = fn_8021C530(fn_80099074(arg0, *(s32 *)(entries + mid * 16)), arg1);
        if (cmp == 0) {
            return mid;
        }
        if (cmp < 0) {
            lo = mid + 1;
        }
        if (cmp >= 0) {
            hi = mid - 1;
        }
    }
    return -1;
}
#pragma use_lmw_stmw reset

void fn_800991B0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void *fn_800991C0(void *arg0, s32 arg1) {
    void fn_8000D810(void);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}

void fn_80099200(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80099BC4();
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    fn_80099BC4();
}

#pragma use_lmw_stmw on
s32 fn_8009920C(void **arg0,s32 arg1) {
void *fn_80099A44(s32);
void fn_80099AA4(void **,s32);
u32 fn_80099B90(s32);
void *fn_80099BD4(void **,s32);
s32 fn_80099D4C(void **);
s32 fn_80099BC4(s32,s32);
M2C_UNK fn_8000ED4C(const char *,...);
M2C_UNK fn_8000ECA8(const char *,...);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
M2C_UNK fn_8037EEDC(s32,s32,s32);
M2C_UNK fn_8037EDD0(s32,void *,u32);
extern const char lbl_803B8960[];
void *ref;
s32 bits,bytes;
u32 id;
void *info,*dest;
u32 total;
void *str;
s32 len;
info=fn_80099A44(arg1);
fn_80099AA4(&ref,arg1);
id=fn_80099B90(arg1);
len=ref ? M2C_FIELD(ref,s32 *,4) : 0;
if(len<=0) {{void *p=ref; if(p && --M2C_FIELD(p,s32 *,8)==0) fn_8037D0E8(p,0);} return 0;}
if(fn_80099BD4(arg0,arg1)) {{void *p=ref; if(p && --M2C_FIELD(p,s32 *,8)==0) fn_8037D0E8(p,0);} return 0;}
if(!info) {fn_8000ED4C(lbl_803B8960+1); {void *p=ref; if(p && --M2C_FIELD(p,s32 *,8)==0) fn_8037D0E8(p,0);} return 0;}
bits=M2C_FIELD(info,s32 *,0x18);
bytes=(((bits+7)/8)+0x27)&~3;
dest=(void *)fn_80099D4C(arg0);
total=(bytes+((u8*)dest-(u8*)*arg0)+0x33)&~15;
if(total>M2C_FIELD(arg0,u32 *,4)) {
fn_8000ED4C(lbl_803B8960+0x10);
fn_8000ED4C(lbl_803B8960+0x24,total);
fn_8000ED4C(lbl_803B8960+0x2D,M2C_FIELD(arg0,u32 *,4));
fn_8000ED4C(lbl_803B8960+0x36,bytes+0x24);
{void *p=ref; if(p && --M2C_FIELD(p,s32 *,8)==0) fn_8037D0E8(p,0);} return 0;
}
fn_8000ECA8(lbl_803B8960+0x3F);
fn_8000ECA8(lbl_803B8960+0x24,total);
fn_8000ECA8(lbl_803B8960+0x2D,M2C_FIELD(arg0,u32 *,4));
fn_8037EEDC((s32)dest,0,bytes);
len=ref ? M2C_FIELD(ref,s32 *,4) : 0;
str=ref ? (u8*)ref+12 : (void*)lbl_8056FC10;
fn_8037EDD0((s32)dest,str,len+1);
M2C_FIELD(dest,u32 *,0x18)=id;
M2C_FIELD(dest,s32 *,0x1C)=bits;
M2C_FIELD(dest,s32 *,0x20)=bytes;
fn_80099BC4((s32)arg0,(s32)dest+bytes);
{void *p=ref; if(p && --M2C_FIELD(p,s32 *,8)==0) fn_8037D0E8(p,0);}
return 1;
}
#pragma use_lmw_stmw reset

void fn_800994A0(void **arg0,s32 arg1,s32 arg2,s32 arg3) {
 void fn_80099AA4(void**,s32);
 void *fn_80099BD4(void**,s32);
 s32 fn_80099A24(s32,s32*,s32*);
 M2C_UNK fn_8000ED4C(const char*,...);
 extern const char lbl_803B8960[];
 void *ref;
 s32 byte;
 s32 bit;
 void *entry;
 fn_80099AA4(&ref,arg1);
 if((ref?M2C_FIELD(ref,s32*,4):0)<=0) {{void *p=ref; if(p && --M2C_FIELD(p,s32*,8)==0) fn_8037D0E8(p,0);} return;}
 entry=fn_80099BD4(arg0,arg1);
 if(!entry) {fn_8000ED4C(lbl_803B8960+0x51); {void *p=ref; if(p && --M2C_FIELD(p,s32*,8)==0) fn_8037D0E8(p,0);} return;}
 if(arg2<0 || arg2>=M2C_FIELD(entry,s32*,0x1c)) {fn_8000ED4C(lbl_803B8960+0x65); {void *p=ref; if(p && --M2C_FIELD(p,s32*,8)==0) fn_8037D0E8(p,0);} return;}
 if(!fn_80099A24(arg2,&byte,&bit)) {{void *p=ref; if(p && --M2C_FIELD(p,s32*,8)==0) fn_8037D0E8(p,0);} return;}
 if(arg3) M2C_FIELD((u8*)entry+byte,u8*,0x24)=(1<<bit)|M2C_FIELD((u8*)entry+byte,u8*,0x24);
 else M2C_FIELD((u8*)entry+byte,u8*,0x24)&=~(1<<bit);
 {void *p=ref; if(p && --M2C_FIELD(p,s32*,8)==0) fn_8037D0E8(p,0);}
}

s32 fn_80099690(void **arg0,s32 arg1,s32 arg2) {
void fn_80099AA4(void **,s32); void *fn_80099BD4(void**,s32); s32 fn_80099A24(s32,s32*,s32*); M2C_UNK fn_8000ED4C(const char*,...);

extern const char lbl_803B8960[];
void *sp10; s32 spC; s32 sp8; void *obj; void *ref; s32 result;
fn_80099AA4(&sp10,arg1);
if ((sp10 ? M2C_FIELD(sp10,s32*,4):0)<=0) {ref=sp10; if (ref != NULL && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0); return 0;}
obj=fn_80099BD4(arg0,arg1);
if(!obj) {fn_8000ED4C(lbl_803B8960+0x51); ref=sp10; if (ref != NULL && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0); return 0;}
if(arg2<0 || arg2>=M2C_FIELD(obj,s32*,0x1C)) {fn_8000ED4C(lbl_803B8960+0x65); ref=sp10; if (ref != NULL && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0); return 0;}
if(!fn_80099A24(arg2,&spC,&sp8)) {ref=sp10; if (ref != NULL && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0); return 0;}
result=((1<<sp8)&M2C_FIELD((u8*)obj+spC,u8*,0x24))!=0;
ref=sp10; if (ref != NULL && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0); return result;
}

s32 fn_80099864(s32 *arg0) {
    s32 fn_80099D4C();
    return ((fn_80099D4C() - *arg0) + 0x43) & 0xFFFFFFF0;
}

#pragma push
#pragma dont_inline on
s32 fn_800998A0(s32 *arg0, u32 *arg1, s32 arg2) {
    M2C_UNK fn_8037EDD0(s32, void *, u32);
    M2C_UNK fn_8037EEDC(s32, s32, s32);
    s32 size;
    u32 len;
    u32 off;

    size = fn_80099864(arg0);
    if (arg2 < size) {
        return -1;
    }
    fn_8037EEDC((s32) arg1, 0, size);
    len = size - 0x10;
    arg1[0] = 0x534D4D4B;
    arg1[1] = ((len >> 24) | ((len >> 8) & 0xFF00)) | ((len << 24) | ((len << 8) & 0xFF0000));
    arg1[2] = 0x10000000;
    M2C_FIELD(arg1, u16 *, 0xE) = 0;
    M2C_FIELD(arg1, u16 *, 0xC) = 0;
    off = arg1[2];
    fn_8037EDD0((s32) ((u8 *) arg1 + (((off >> 24) | ((off >> 8) & 0xFF00)) | ((off << 24) | ((off << 8) & 0xFF0000)))), (void *) *arg0, len);
    return size;
}
#pragma pop
s32 fn_80099970(void *arg0, void *arg1) {
    M2C_UNK fn_8000ED4C(const char *, ...);
    M2C_UNK fn_8037EDD0(s32, void *, u32);
    extern const char lbl_803B8960[];
    u32 raw;
    u32 size;
    u32 offset;

    if (arg1 == NULL || M2C_FIELD(arg1, u32 *, 0) != 0x534D4D4B) {
        fn_8000ED4C(lbl_803B8960 + 0x80);
        return 0;
    }
    raw = M2C_FIELD(arg1, u32 *, 4);
    size = ((raw << 8) & 0xFF0000) | (raw << 24);
    size = (size & ~0xFF00) | ((raw >> 8) & 0xFF00);
    size = (size & ~0xFF) | (raw >> 24);
    if (size > M2C_FIELD(arg0, u32 *, 4)) {
        fn_8000ED4C(lbl_803B8960 + 0x8E);
        return 0;
    }
    raw = M2C_FIELD(arg1, u32 *, 8);
    offset = (raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24);
    fn_8037EDD0(M2C_FIELD(arg0, s32 *, 0), (u8 *) arg1 + offset, size);
    return 1;
}

s32 fn_80099A24(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 q;

    q = arg0 / 8;
    *arg1 = q;
    *arg2 = arg0 - q * 8;
    return 1;
}

void *fn_80099A44(s32 arg0) {
    s32 fn_800A6B60();
    void *fn_800A4198(s32, s32);
    void *obj;
    u32 raw;

    obj = fn_800A4198(fn_800A6B60(), arg0);
    if (obj == NULL) {
        return NULL;
    }
    raw = M2C_FIELD(obj, u32 *, 8);
    return (u8 *) obj + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24));
}

void fn_80099AA4(void **arg0, s32 arg1) {
    s32 fn_800A6B60();
    void **fn_800A41EC(s32, s32);
    M2C_UNK fn_803AC3A0(void **, void **, s32);
    void *tmp;
    void *obj;
    s32 count;
    s32 len;

    obj = *fn_800A41EC(fn_800A6B60(), arg1);
    if (obj != NULL) {
        M2C_FIELD(obj, s32 *, 8) = M2C_FIELD(obj, s32 *, 8) + 1;
    }
    *arg0 = obj;
    if (obj != NULL) {
        len = M2C_FIELD(obj, s32 *, 4);
    } else {
        len = 0;
    }
    if (len >= 0x18) {
        fn_803AC3A0(&tmp, arg0, 0x17);
        obj = *arg0;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
        obj = tmp;
        if (obj != NULL) {
            M2C_FIELD(obj, s32 *, 8) = M2C_FIELD(obj, s32 *, 8) + 1;
        }
        *arg0 = obj;
        obj = tmp;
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
#pragma dont_inline on
u32 fn_80099B90(s32 arg0) {
    s32 fn_800A6B60();
    M2C_UNK fn_800A41F4(s32, s32);

    return fn_800A41F4(fn_800A6B60(), arg0);
}
#pragma pop

s32 fn_80099BC4(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037EEDC(s32, s32, s32);

    fn_8037EEDC(arg1, 0, 0x24);
}

#pragma use_lmw_stmw on
void *fn_80099BD4(void **arg0,s32 arg1) {
s32 fn_8021C530(s32,s32);
M2C_UNK fn_8000ED4C(const char*,...);
M2C_UNK fn_8037EDD0(s32,void*,u32);
extern const char lbl_803B8960[];
#pragma push
#pragma auto_inline off
u32 fn_80099B90(s32);
#pragma pop
void *tmp;
u32 id;
s32 empty;
s32 step;
s32 name;
void *entry;
fn_80099AA4(&tmp,arg1);
id=fn_80099B90(arg1);
entry=*arg0;
name=(s32)tmp;
empty=lbl_8056FC10;
while((step=M2C_FIELD(entry,s32*,0x20))!=0) {
const char *str;
s32 equal;
if(name) str=(const char*)name+0xc; else str=(const char*)empty;
equal=fn_8021C530((s32)str,(s32)entry)==0;
if(equal) {
s32 len;
if(M2C_FIELD(entry,u32*,0x18)==id) {
{ void *obj=tmp; if(obj) { s32 count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(!count) fn_8037D0E8(obj,0); } }
return entry;
}
len=name ? M2C_FIELD(name,s32*,4) : 0;
if(len>0) {
void *start;
void *end;
s32 next;
fn_8000ED4C(lbl_803B8960+0x9d);
start=(u8*)entry+M2C_FIELD(entry,s32*,0x20);
end=start;
while((next=M2C_FIELD(end,s32*,0x20))!=0) end=(u8*)end+next;
fn_8037EDD0((s32)entry,start,(u8*)end+0x24-(u8*)start);
{ void *obj=tmp; if(obj) { s32 count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(!count) fn_8037D0E8(obj,0); } }
return NULL;
}
}
entry=(u8*)entry+step;
}
{ void *obj=tmp; if(obj) { s32 count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(!count) fn_8037D0E8(obj,0); } }
return NULL;
}
#pragma use_lmw_stmw reset

s32 fn_80099D4C(void **arg0) {
    void *p;

    p = *arg0;
    while (M2C_FIELD(p, s32 *, 0x20) != 0) {
        p = (u8 *)p + M2C_FIELD(p, s32 *, 0x20);
    }
    return (s32)p;
}

void fn_80099D68(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

s32 *fn_80099D7C(s32 *arg0, s32 arg1) {
    M2C_UNK fn_8000D82C(s32);
    void fn_8000D810();

    if (arg0 != NULL) {
        if (*arg0 != 0) {
            fn_8000D82C(*arg0);
            *arg0 = 0;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80099DE4(s32 *arg0, s32 arg1) {
    M2C_UNK fn_8000D82C(s32);
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8037EEDC(s32, s32, s32);

    if (arg0[0] != 0) {
        fn_8000D82C(arg0[0]);
        arg0[0] = 0;
    }
    if (arg1 <= 0) {
        arg0[1] = 0;
        arg0[2] = 0;
        return;
    }
    arg0[1] = arg1;
    arg0[2] = (arg1 + 7) / 8;
    arg0[0] = fn_8000D7B8(arg0[2]);
    fn_8037EEDC(arg0[0], 0, arg0[2]);
}

void fn_80099E74(u8 **arg0, s32 arg1, s32 arg2) {
    s32 idx;
    s32 bit;

    if (arg1 < 0 || arg1 >= (s32)arg0[1]) {
        return;
    }
    idx = arg1 / 8;
    bit = arg1 % 8;
    if (arg2 != 0) {
        arg0[0][idx] |= (u8)(1 << bit);
    } else {
        arg0[0][idx] &= (u8)~(1 << bit);
    }
}

s32 fn_80099EF4(void *arg0, s32 arg1) {
    if (arg1 < 0 || arg1 >= M2C_FIELD(arg0, s32 *, 4)) {
        return 0;
    }
    return (M2C_FIELD(arg0, u8 **, 0)[arg1 / 8] & (1 << (arg1 % 8))) != 0;
}

void fn_80099F50(s32 *arg0) {
    M2C_UNK fn_8037EEDC(s32, s32, s32);

    if (arg0[1] > 1) {
        fn_8037EEDC(arg0[0], 0, arg0[2]);
    }
}

#pragma push
#pragma auto_inline off
s32 fn_80099F74(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 8) + 0x27) & 0xFFFFFFF0;
}
#pragma pop

#pragma push
s32 fn_80099F84(s32 *arg0, u32 *arg1, s32 arg2) {
    M2C_UNK fn_8037EDD0(s32, void *, u32);
    M2C_UNK fn_8037EEDC(s32, s32, s32);
    s32 size;
    u32 len;
    u32 off;
    s32 *body;

    size = fn_80099F74(arg0);
    if (size > arg2) {
        return -1;
    }
    fn_8037EEDC((s32) arg1, 0, size);
    len = size - 0x10;
    arg1[0] = 0x53424152;
    arg1[1] = ((len >> 24) | ((len >> 8) & 0xFF00)) | ((len << 24) | ((len << 8) & 0xFF0000));
    arg1[2] = 0x10000000;
    M2C_FIELD(arg1, u16 *, 0xE) = 0;
    M2C_FIELD(arg1, u16 *, 0xC) = 0;
    off = arg1[2];
    body = (s32 *) ((u8 *) arg1 + (((off >> 24) | ((off >> 8) & 0xFF00)) | ((off << 24) | ((off << 8) & 0xFF0000))));
    body[0] = arg0[1];
    body[1] = arg0[2];
    fn_8037EDD0((s32) (body + 2), (void *) arg0[0], arg0[2]);
    return size;
}

s32 fn_8009A06C(s32 *arg0, s32 *arg1) {
    M2C_UNK fn_8000D82C(s32);
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8000ED4C(const char *, ...);
    M2C_UNK fn_8037EDD0(s32, void *, u32);
    extern const char lbl_803B8960[];
    s32 *p;
    u32 x;
    s32 size;

    arg0[1] = 0;
    arg0[2] = 0;
    if (arg0[0] != 0) {
        fn_8000D82C(arg0[0]);
        arg0[0] = 0;
    }
    if (arg1 == NULL || *(u32 *) arg1 != 0x53424152) {
        fn_8000ED4C(lbl_803B8960 + 0x80);
        return 0;
    }
    x = arg1[2];
    p = (s32 *) ((u8 *) arg1 + (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000))));
    size = p[0];
    if (size <= 0) {
        return 1;
    }
    arg0[1] = size;
    arg0[2] = p[1];
    arg0[0] = fn_8000D7B8(arg0[2]);
    fn_8037EDD0(arg0[0], p + 2, arg0[2]);
    return 1;
}

#pragma pop

void *fn_8009A154(void *arg0) {
    M2C_UNK fn_800177E8(void *);
    extern void *lbl_803EB2A8[];

    fn_800177E8(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EB2A8;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, u32 *, 0x38) = 0x80000000;
    return arg0;
}

void *fn_8009A1A0(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_8009A20C();
    extern void *lbl_803EB2A8[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EB2A8;
        fn_8009A20C(arg0, lbl_803EB2A8);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_8009A20C(void *arg0) {
    void fn_8000D810();
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void *p = M2C_FIELD(arg0, void **, 0x34);
    void *next;
    void *obj;
    s32 count;

    while (p != NULL) {
        next = M2C_FIELD(p, void **, 0xC);
        if (p != NULL) {
            if ((void *)((s32)p + 8) != NULL) {
                obj = M2C_FIELD(p, void **, 8);
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            fn_8000D810(p);
        }
        p = next;
    }
    M2C_FIELD(arg0, void **, 0x34) = NULL;
}

#pragma use_lmw_stmw on
M2C_UNK fn_8009A2A0(void *arg0, s32 arg1, s32 arg2, u8 *arg3) {
    M2C_UNK fn_8000ED4C(const char *, ...);
    void *fn_8000D760(s32);
    u32 fn_8009A634(void *);
    M2C_UNK fn_803ACC50(void *);
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
    extern const u8 lbl_803B8A28[];
    A2A0Node *temp;
    void *obj;
    void *str;
    s32 count;
    s32 len;

    if (arg2 == 0) {
        arg2 = (s32) fn_8009A634(arg0);
    } else if ((u32) (arg2 - 1) > 0x7FFFFFFEU) {
        fn_8000ED4C((const char *) lbl_803B8A28, arg2);
        return 0;
    }
    temp = (A2A0Node *) fn_8000D760(0x10);
    if (temp != NULL) {
        temp->unk8 = NULL;
    }
    temp->unk0 = arg2;
    temp->unk4 = arg1;
    obj = temp->unk8;
    if (obj != NULL) {
        count = M2C_FIELD(obj, s32 *, 8) - 1;
        M2C_FIELD(obj, s32 *, 8) = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
    if ((arg3 != NULL) && ((s8) *arg3 != 0)) {
        len = strlen((const char *) arg3);
        if ((arg3 == NULL) || (len <= 0)) {
            str = NULL;
        } else {
            str = (void *) fn_803ACD98((u8 *) &temp->unk8, (const char *) arg3, len, 0);
        }
        temp->unk8 = str;
    } else {
        temp->unk8 = NULL;
    }
    fn_803ACC50((u8 *) &temp->unk8);
    temp->unkC = M2C_FIELD(arg0, s32 *, 0x34);
    M2C_FIELD(arg0, void **, 0x34) = temp;
    return arg2;
}
#pragma use_lmw_stmw reset

void *fn_8009A3D0(void *arg0, u32 arg1) {
    void *p;

    p = M2C_FIELD(arg0, void **, 0x34);
    while (p != NULL) {
        if (arg1 == M2C_FIELD(p, u32 *, 0)) {
            return M2C_FIELD(p, void **, 4);
        }
        p = M2C_FIELD(p, void **, 0xC);
    }
    return NULL;
}

#pragma push
#pragma global_optimizer on
#pragma opt_propagation off
void **fn_8009A400(void *arg0, u32 arg1) {
    void *p;
    void *tmp;
    void **result;
    p = M2C_FIELD(arg0, void **, 0x34);
    while (p != NULL) {
        if (arg1 == M2C_FIELD(p, u32 *, 0)) return (void **)((u8 *)p + 8);
        p = M2C_FIELD(p, void **, 0xC);
    }
    StrRef_init(&tmp, NULL);
    result = &tmp;
    StrRef_release(&tmp);
    return result;
}
#pragma pop
void fn_8009A498(void *arg0, u32 arg1) {
    typedef struct Entry {
        u32 key;
        s32 unk4;
        void *obj;
        struct Entry *next;
    } Entry;
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void fn_8000D810();
    M2C_UNK fn_8000ED4C(const char *, ...);
    extern const u8 lbl_803B8A28[];
    Entry *prev = NULL;
    Entry *p = M2C_FIELD(arg0, Entry **, 0x34);
    void *obj;
    s32 count;

    while (p != NULL) {
        if (p->key == arg1) {
            if (prev == NULL) {
                M2C_FIELD(arg0, Entry **, 0x34) = p->next;
            } else {
                prev->next = p->next;
            }
            if (p != NULL) {
                if (&p->obj != NULL) {
                    obj = p->obj;
                    if (obj != NULL) {
                        count = M2C_FIELD(obj, s32 *, 8) - 1;
                        M2C_FIELD(obj, s32 *, 8) = count;
                        if (count == 0) {
                            fn_8037D0E8(obj, 0);
                        }
                    }
                }
                fn_8000D810(p);
            }
            return;
        }
        prev = p;
        p = p->next;
    }
    fn_8000ED4C((const char *)lbl_803B8A28 + 0x27);
}

s32 fn_8009A554(void *arg0) {
    s32 *temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 **, 0x34);
    if (temp_r3 != NULL) {
        return *temp_r3;
    }
    return 0;
}

u32 fn_8009A570(void *arg0, u32 arg1) {
    void *p;
    u32 result;
    u32 *next;

    result = 0;
    for (p = M2C_FIELD(arg0, void **, 0x34); p != NULL; p = M2C_FIELD(p, void **, 0xC)) {
        if (M2C_FIELD(p, u32 *, 0) == arg1) {
            next = M2C_FIELD(p, u32 **, 0xC);
            if (next != NULL) {
                result = *next;
            }
            break;
        }
    }
    return result;
}

#pragma dont_inline on
s32 fn_8009A5AC(void) {
    void *fn_8009A3D0();
    void *temp_r3;
    u32 x;

    temp_r3 = fn_8009A3D0();
    if (temp_r3 == NULL) {
        return 0;
    }
    x = M2C_FIELD(temp_r3, u32 *, 8);
    return M2C_FIELD((u8 *) temp_r3 + (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000))), s32 *, 4);
}

s32 fn_8009A5FC(s32 arg0, s32 arg1, s32 arg2) {
    return fn_8009A5AC() == arg2;
}

u32 fn_8009A634(void *arg0) {
    void *node;
    u32 id;

    M2C_FIELD(arg0, u32 *, 0x38) += 1;
    for (node = M2C_FIELD(arg0, void **, 0x34); node != NULL; node = M2C_FIELD(node, void **, 0xC)) {
        id = M2C_FIELD(node, u32 *, 0);
        if (id >= 0x80000000U && id >= M2C_FIELD(arg0, u32 *, 0x38)) {
            M2C_FIELD(arg0, u32 *, 0x38) = id + 1;
        }
    }
    return M2C_FIELD(arg0, u32 *, 0x38);
}

M2C_UNK fn_8009A680(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *);
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    void fn_8009ABC4(void *);
    extern void *lbl_803EB2E0[];
    extern s32 lbl_8056FE30;
    extern M2C_UNK fn_800735AC[];
    extern M2C_UNK fn_80007508[];

    fn_800177E8(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = (M2C_UNK *)lbl_803EB2E0;
    fn_80215630((u8 *) arg0 + 0xF0, fn_800735AC, fn_80007508, 0x14, 0xA);
    M2C_FIELD(arg0, s32 *, 0x1F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x200) = 0;
    if (lbl_8056FE30 == 0) {
        lbl_8056FE30 = (s32) arg0;
    }
    M2C_FIELD(arg0, s32 *, 0) = 0x45465541;
    memset((u8 *) arg0 + 0x34, 0, 0x18);
    memset((u8 *) arg0 + 0x4C, 0, 0x54);
    memset((u8 *) arg0 + 0xA0, 0, 0x144);
    memset((u8 *) arg0 + 0x1EC, 0, 0x40);
    memset((u8 *) arg0 + 0x22C, 0, 4);
    memset((u8 *) arg0 + 0x230, 0, 0x18);
    M2C_FIELD(arg0, s32 *, 0x3C) = 1;
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E8) = 0;
    fn_8009ABC4(arg0);
    M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
    return (M2C_UNK) arg0;
}

void *fn_8009A790(u8 *arg0, s32 arg1) {
    void fn_8009AC10();
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_80007508();
    extern void *lbl_803EB2E0[];
    extern s32 lbl_8056FE30;
    u8 *inner;
    u8 *ref;
    void *obj;
    s32 count;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0x10) = (M2C_UNK *)lbl_803EB2E0;
        if ((u32) lbl_8056FE30 == (u32) arg0) {
            lbl_8056FE30 = 0;
        }
        fn_8009AC10(arg0);
        ref = arg0 + 0x1EC;
        if (ref != NULL) {
            inner = ref + 4;
            if (inner != NULL && inner + 4 != NULL) {
                obj = M2C_FIELD(inner, void **, 4);
                if (obj != NULL) {
                    count = M2C_FIELD(obj, s32 *, 8) - 1;
                    M2C_FIELD(obj, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
        }
        ref = arg0 + 0xA0;
        if (ref != NULL) {
            fn_80215728(ref + 0x50, (void *) fn_80007508, 0x14, 0xA);
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline reset
#pragma fp_contract off
void fn_8009A870(void *arg0) {
M2C_UNK fn_8009AAB0(void*);
void fn_8009AC14(void*);
void fn_8009ABAC(void*);
void fn_8009AB04(void*);
s32 fn_8009ABBC(void*);
void fn_8009AB08(void*);
void fn_8009AB0C(void*,void*,s32,s32);
M2C_UNK fn_8009AE54(s32,Variant*);
void fn_8009ABB8(void*);
void fn_8009AC60(void*);
extern u8 lbl_8043B210[];

Variant v;
s32 b,a,count;
f32 zero,changed;
u8 *p,*q;
Variant *dest;
s32 i;
void *obj;
if(M2C_FIELD(arg0,u32*,4)&0x8000) {
fn_8009AAB0(arg0);
fn_8009AC14(arg0);
fn_8009ABAC(arg0);
do { fn_8009AB04(arg0); } while(fn_8009ABBC(arg0)!=0);
fn_8009AB08(arg0);
p=(u8*)arg0;
q=(u8*)arg0;
dest=(Variant*)((u8*)arg0+0xF0);
for(i=0;i<10 && i<M2C_FIELD(arg0,s32*,0x1E0);p+=4,q+=0x14,dest++,i++) {
fn_8009AB0C(&v,arg0,M2C_FIELD(p,s32*,0xA0),M2C_FIELD(p,s32*,0xC8));
a=VariantInt((Variant*)(q+0xF0));
b=VariantInt(&v);
if(a!=b) {
fn_8009AE54((s32)dest,&v);
M2C_FIELD(p,f32*,0x1B8)=60.0f;
}
if(0.0f<M2C_FIELD(p,f32*,0x1B8))
M2C_FIELD(p,f32*,0x1B8)-=(f32)(*(u32*)&lbl_8043B210[0])*(*(f32*)&lbl_8043B210[0x44]);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj!=NULL) {
count=M2C_FIELD(obj,s32*,8)-1;
M2C_FIELD(obj,s32*,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
}
fn_8009ABB8(arg0);
fn_8009AC60(arg0);
}
}
#pragma fp_contract reset

void fn_8009AA64(void *arg0) {
    M2C_UNK fn_8009AAB0();
    M2C_UNK fn_8009AC64(void *);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
        fn_8009AAB0();
        if ((s32) M2C_FIELD(arg0, s32 *, 0x34) != 0) {
            fn_8009AC64(arg0);
        }
    }
}

M2C_UNK fn_8009AAB0(void *arg0) {
    s32 fn_800A6B60();
    void *fn_800A3CB4(s32, s32);
    s32 fn_800A6164(void *);
    s32 mgr;
    void *obj;

    M2C_FIELD(arg0, s32 *, 0x1E8) = 0;
    mgr = fn_800A6B60();
    if (mgr != 0) {
        obj = fn_800A3CB4(mgr, M2C_FIELD(arg0, s32 *, 0x1E4));
        if (obj != NULL) {
            M2C_FIELD(arg0, s32 *, 0x1E8) = fn_800A6164(obj);
        }
    }
}

void fn_8009AB04(void *arg0) {

}

void fn_8009AB08(void *arg0) {

}

void fn_8009AB0C(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8000ED4C(const char *, ...);
    M2C_UNK fn_800A5464();
    M2C_UNK fn_800A3228(void *, s32, s32, s32);
    s32 fn_800A6B18();
    extern const char lbl_803B8A70[];
    s32 temp;

    temp = M2C_FIELD(arg1, s32 *, 0x1E8);
    if (temp != 0) {
        fn_800A5464(arg0, temp);
    } else if (M2C_FIELD(arg1, u32 *, 0x38) <= 4) {
        fn_800A3228(arg0, fn_800A6B18(), arg2, arg3);
    } else {
        fn_8000ED4C(lbl_803B8A70);
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 0) = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
}

void fn_8009ABAC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x22C) = 0;
}

void fn_8009ABB8(void *arg0) {

}

s32 fn_8009ABBC(void *arg0) {
    return 0;
}

void fn_8009ABC4(void *arg0) {
    f32 fn_80381588(s32);
    

    M2C_FIELD(arg0, s32 *, 0x230) = 0x2C;
    M2C_FIELD(arg0, s32 *, 0x234) = 0x44;
    M2C_FIELD(arg0, f32 *, 0x238) = fn_80381588(0xA0) / 255.0f;
}

void fn_8009AC10(void) {

}

void fn_8009AC14(void *arg0) {
    M2C_UNK fn_80360E14(M2C_UNK);
    M2C_UNK fn_80360E18(M2C_UNK);
    M2C_UNK fn_80360E3C();
    fn_80360E3C();
    fn_80360E18(0xE);
    fn_80360E14(0);
    M2C_FIELD(arg0, s32 *, 0x23C) = 0;
    M2C_FIELD(arg0, s32 *, 0x240) = 0;
    M2C_FIELD(arg0, s32 *, 0x244) = 0;
}

void fn_8009AC60(void *arg0) {
    M2C_UNK fn_80360EA0();
    fn_80360EA0();
}

M2C_UNK fn_8009AC64(void *arg0) {
extern void *lbl_805709A0;


void fn_8000FC28(void);
void fn_8000FC40(void);
void fn_8000FCF8(void);
void fn_8035E06C(s32, s32, s32);
void fn_80362410(void *, s32, s32);
void fn_80362950(void *);
void fn_80362968(void *);
s32 fn_80362980(void *);
void fn_80362BB0(void *);
void fn_80363004(void *);
void fn_80363074(void *);
s32 fn_8038155C(f32);
void fn_8039E28C(void);
void fn_8039E338(s32, s32, void *);
struct { f32 x, y, z; u32 color; } v[4];
struct { s32 a, b; s32 z; s32 d; } m;
void *g;
u32 color;
f32 one;
f32 top;
f32 bottom;
f32 left;
f32 right;
s32 r;
fn_8000FC28();
fn_8000FCF8();
fn_80363004(lbl_805709A0);
fn_80362950(lbl_805709A0);
color=fn_8038155C(255.0f*M2C_FIELD(arg0,f32*,0x238))<<24;
one=0.0f;
top=M2C_FIELD(arg0,s32*,0x234)-4;
bottom=M2C_FIELD(arg0,s32*,0x240)+M2C_FIELD(arg0,s32*,0x234)+(M2C_FIELD(arg0,s32*,0x240)+1)*14+4;
left=M2C_FIELD(arg0,s32*,0x230)-4;
right=M2C_FIELD(arg0,s32*,0x230)+M2C_FIELD(arg0,s32*,0x244)*14+4;
v[0].y=top; v[0].x=left;
v[1].x=left; v[2].x=right; v[3].x=right;
v[1].y=bottom; v[2].y=top; v[3].y=bottom;
v[0].z=one; v[1].z=one; v[2].z=one; v[3].z=one;
v[3].color=color; v[2].color=color; v[1].color=color; v[0].color=color;
fn_80362980(lbl_805709A0);
fn_8039E28C();
r=fn_80362980(lbl_805709A0);
m.z=0; m.a=0; m.b=0; m.d=0;
*(f32*)&m.z=one;
fn_8039E338(r,r,&m);
g=lbl_805709A0;
fn_80362BB0(g);
fn_8035E06C(M2C_FIELD(g,s32*,0x120),-1,0x800);
fn_80362410(v,4,1);
fn_80362968(lbl_805709A0);
fn_80363074(lbl_805709A0);
fn_8000FC40();
}

void fn_8009AE0C(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_8009A680(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x248);
    if (temp_r3 != 0) {
        fn_8009A680(temp_r3, arg0);
    }
}

#pragma dont_inline on
s32 fn_8009AE4C(void) {
    extern s32 lbl_8056FE30;
    return lbl_8056FE30;
}

M2C_UNK fn_8009AE54(s32 arg0, Variant *arg1) {
    Variant *self = (Variant *) arg0;
    void *obj;
    s32 count;

    if (self != arg1) {
        self->value.i = arg1->value.i;
        self->type = arg1->type;
        if (self->type == 2) {
            obj = self->obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
            obj = arg1->obj;
            if (obj != NULL) {
                M2C_FIELD(obj, s32 *, 8) = M2C_FIELD(obj, s32 *, 8) + 1;
            }
            self->obj = obj;
            self->unk8 = arg1->unk8;
            self->unkC = arg1->unkC;
        }
    }
    return arg0;
}

void fn_8009AEFC(Variant *arg0, s32 arg1, s32 arg2) {
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
    s32 sp8[2];
    void *obj;
    const char *str;
    s32 res;
    register s32 count;
    s32 len;

    fn_80099060(sp8);
    fn_8009906C(sp8, arg1);
    str = (const char *) fn_80099074(sp8, arg2);
    obj = arg0->obj;
    if (obj != NULL) {
        register count = M2C_FIELD(obj, s32 *, 8) - 1;
        M2C_FIELD(obj, s32 *, 8) = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
    if (str != NULL && *str != 0) {
        len = strlen(str);
        if (str == NULL || len <= 0) {
            res = 0;
        } else {
            res = fn_803ACD98(&arg0->obj, str, len, 0);
        }
        arg0->obj = (void *) res;
    } else {
        arg0->obj = NULL;
    }
    arg0->type = 2;
    arg0->unk8 = arg1;
    arg0->unkC = arg2;
}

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


/* .rodata 803B8960-803B8A98 */
#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
const char lbl_803B8960[0xC8] = "\0illigal script\0Message Mark Full!!\0USE : %d\0WORK: %d\0NEED: %d\0Message Mark Add.\0" "container not found\0Message Number outof range\0illegal chunk\0work Too Large\0Script Changed! Message Mark Erased.";
const u8 lbl_803B8A28[0x48] = "script:user binary Id %d. out of range\0script:binary id not found";
const char lbl_803B8A70[0x22] = "DebugFlagEditor:flag type invalid";
#pragma pop

/* .data 803EB2A8-803EB318 (moved from auto_data/data_803EB2A8.c) */
void fn_803ABC60();
void fn_803ABC64();
void fn_803ABC68();
void fn_803ABC6C();
void fn_803ABC70();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void fn_800074F8();
#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
void *lbl_803EB2A8[14] = {
    0, 0, &fn_8009A1A0, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
void *lbl_803EB2E0[14] = {
    0, 0, &fn_8009A790, &fn_803ABC60,
    &fn_803ABC64, &fn_8009A870, &fn_803ABC6C, &fn_8009AA64,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
#pragma pop

#pragma push
#pragma cplusplus off
s32 lbl_8056FE30 = 0;
#pragma pop
