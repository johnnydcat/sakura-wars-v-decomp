/* Functions from 0x80098F00 to 0x800A253C, found by decomp-toolkit. */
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
extern const f32 lbl_80571B90;
if(v->type==0) return (f32)v->value.i;
if(v->type==1) return v->value.f;
return lbl_80571B90;
}
static inline f32 VariantFormatFloat(Variant *v) {
extern const f32 lbl_80571B70;
if(v->type==0)return (f32)v->value.i;
if(v->type==1)return v->value.f;
return lbl_80571B70;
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
    extern M2C_UNK lbl_803EB2A8[14];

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
    extern M2C_UNK lbl_803EB2A8[14];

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
    extern M2C_UNK lbl_803EB2E0[14];
    extern s32 lbl_8056FE30;
    extern M2C_UNK fn_800735AC[];
    extern M2C_UNK fn_80007508[];

    fn_800177E8(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = lbl_803EB2E0;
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
    extern M2C_UNK lbl_803EB2E0[14];
    extern s32 lbl_8056FE30;
    u8 *inner;
    u8 *ref;
    void *obj;
    s32 count;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0x10) = lbl_803EB2E0;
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
extern f32 lbl_80571B50,lbl_80571B54;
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
    extern f32 lbl_80571B60;

    M2C_FIELD(arg0, s32 *, 0x230) = 0x2C;
    M2C_FIELD(arg0, s32 *, 0x234) = 0x44;
    M2C_FIELD(arg0, f32 *, 0x238) = fn_80381588(0xA0) / lbl_80571B60;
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
extern f32 lbl_80571B54;
extern f32 lbl_80571B60;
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
color=fn_8038155C(lbl_80571B60*M2C_FIELD(arg0,f32*,0x238))<<24;
one=lbl_80571B54;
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
void fn_8009AFF8(void **arg0,s32 value) {
Variant *arg1=(Variant *)value;
M2C_UNK fn_803AC664(void **,const char *,...);
s32 fn_803ACD98(void *,const char *,s32,M2C_UNK);
extern char lbl_803B8A98[];
const char *p;void *obj,*result;s32 n;
*arg0=0;
if(arg1->type==0)goto c0;
if(arg1->type==1)goto c1;
if(arg1->type==2)goto c2;
goto def;
c0: fn_803AC664(arg0,lbl_803B8A98,VariantInt(arg1));goto done;
c1: fn_803AC664(arg0,lbl_803B8A98+3,VariantFormatFloat(arg1));goto done;
c2: fn_803AC664(arg0,lbl_803B8A98+6,VariantFormatString(arg1));goto done;
def: p=lbl_803B8A98+11;obj=*arg0;
if(obj){if(--M2C_FIELD(obj,s32 *,8)==0)fn_8037D0E8(obj,0);}
if(p && *(s8 *)p){n=strlen(p);result=StrRef_create(arg0,p,n);*arg0=result;}else *arg0=0;
done:;
}
#pragma opt_propagation reset
#pragma opt_lifetimes off
void fn_8009B1B0(const Variant *arg0,void *arg1,const char *arg2) {
 void *fn_803AF448(void*);s32 fn_803ACD98(void*,const char*,s32,M2C_UNK);
 Variant *self=(Variant *)arg0;
 void *root,*p,*obj;
 s32 value,len;
 f32 f;
 const char *str;
 root=fn_803AF448(arg1);p=root;
 M2C_FIELD(p,s32*,4)=1;M2C_FIELD(p,s32*,0x10)=2;
 obj=M2C_FIELD(p,void**,8);if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);
 if(arg2 && *(s8*)arg2) {len=strlen(arg2);if(!arg2 || len<=0)obj=0;else obj=(void*)fn_803ACD98((u8*)p+8,arg2,len,0);M2C_FIELD(p,void**,8)=obj;}else M2C_FIELD(p,void**,8)=0;
 if(self->type==0)goto c0;
 if(self->type==1)goto c1;
 if(self->type==2)goto c2;
 return;
 c0: {
 PushInt8009B1B0(root,VariantInt(self));
 return; }
 c1: {
 PushFloat8009B1B0(root,VariantFormatFloat(self));
 return; }
 c2: {
 PushString8009B1B0(root,VariantFormatString(self));
 PushInt8009B1B0(root,self->unk8);
 value=arg0->unkC;
 p=fn_803AF448(root);
 M2C_FIELD(p,s32*,4)=0;M2C_FIELD(p,s32*,0x10)=0;M2C_FIELD(p,s32*,12)=value;
 obj=M2C_FIELD(p,void**,8);if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);
 M2C_FIELD(p,void**,8)=0;
 }
}
#pragma opt_lifetimes reset
#pragma dont_inline reset

#pragma pop
#pragma push
#pragma dont_inline off

void fn_8009B50C(Variant *arg0, void *arg1) {
typedef struct { s32 hi, lo; } PairB5;
typedef union { u64 v; PairB5 i; } ValB5;
u64 fn_803AD5E0(void *, s32);
u64 fn_803AD394(ValB5 *);
u64 fn_803AD7F8(ValB5 *);
ValB5 x;
ValB5 val;
ValB5 t0;
ValB5 t1;
ValB5 t2;
ValB5 t3;
ValB5 t4;
ValB5 t5;
void *s;
void *o;
t0.v = fn_803AD5E0(arg1, 0); x = t0;
t1.v = fn_803AD394(&x); val = t1;
switch (val.i.hi) {
case 0:
arg0->value.i = val.i.lo;
arg0->type = 0;
StrRef_release(&arg0->obj);
arg0->obj = NULL;
break;
case 1:
arg0->value.f = *(f32 *)&val.i.lo;
arg0->type = 1;
StrRef_release(&arg0->obj);
arg0->obj = NULL;
break;
case 2:
StrRef_init(&s, (const char *)val.i.lo);
StrRef_release(&arg0->obj);
o = s;
if (o != NULL) M2C_FIELD(o, s32 *, 8)++;
arg0->obj = o;
arg0->unk8 = 0;
arg0->unkC = 0;
arg0->type = 2;
StrRef_release(&s);
t2.v = fn_803AD7F8(&x); x = t2;
t3.v = fn_803AD394(&x);
arg0->unk8 = t3.i.lo;
t4.v = fn_803AD7F8(&x); x = t4;
t5.v = fn_803AD394(&x);
arg0->unkC = t5.i.lo;
break;
}
}

#pragma pop

void fn_8009B748(Variant *arg0,void *arg1,s32 arg2,s32 arg3) {
s32 fn_8009BB84(void*,s32,s32);
void *fn_8009BD7C(void*,s32,s32);
void *fn_800A97BC(void*,s32,s32);
s32 fn_800A8FE0(void*);
f32 fn_800A904C(void*);
M2C_UNK fn_8009AE54(s32,Variant*);
Variant v;
void *entry,*obj;
s32 i;
f32 f;
switch(fn_8009BB84(arg1,arg2,arg3)) {
case 0:
i=fn_800A8FE0(fn_800A97BC(arg1,arg2,arg3));
arg0->obj=NULL; arg0->value.i=i; arg0->type=0;
break;
case 1:
f=fn_800A904C(fn_800A97BC(arg1,arg2,arg3));
arg0->obj=NULL; arg0->value.f=f; arg0->type=1;
break;
case 2:
entry=fn_8009BD7C(arg1,arg2,arg3);
v.obj=NULL;
{ obj=v.obj; if(obj!=NULL) { if(--M2C_FIELD(obj,s32*,8)==0) fn_8037D0E8(obj,0); } }
obj=M2C_FIELD(entry,void**,8);
if(obj) ++M2C_FIELD(obj,s32*,8);
v.obj=obj;
v.unk8=0; v.unkC=0; v.type=2;
v.unk8=M2C_FIELD(entry,s32*,0xC);
v.unkC=M2C_FIELD(entry,s32*,0x10);
arg0->obj=NULL;
fn_8009AE54((s32)arg0,&v);
if(&v.obj!=NULL) { obj=v.obj; if(obj!=NULL) { if(--M2C_FIELD(obj,s32*,8)==0) fn_8037D0E8(obj,0); } }
break;
default:
arg0->obj=NULL; arg0->value.i=0; arg0->type=0;
break;
}
}

#pragma dont_inline off
void fn_8009B8D8(s32 arg0,s32 arg1,s32 arg2,Variant *arg3) {
s32 fn_8009BB84(void*,s32,s32);void fn_8009BC78(void*,s32,s32);void *fn_8009BD7C(void*,s32,s32);
void *fn_8000D760(s32);void fn_800A8E30(void*);void fn_800A8F28(void*,s32);void fn_800A8F64(void*,f32);void fn_800A8FA8(void*,const char*);void fn_800A9850(void*,s32,s32,void*);
s32 fn_803ACD98(void*,const char*,s32,M2C_UNK);
u32 a[2],b[2],c[2];s32 integer;f32 real;Entry8009BC *entry,*created;const char *str;void *obj,*result;s32 count,len;
switch(arg3->type) {
case 0:
if(fn_8009BB84((void*)arg0,arg1,arg2)==2)fn_8009BC78((void*)arg0,arg1,arg2);
integer=VariantInt(arg3);fn_800A8E30(a);fn_800A8F28(a,integer);fn_800A9850((void*)arg0,arg1,arg2,a);break;
case 1:
if(fn_8009BB84((void*)arg0,arg1,arg2)==2)fn_8009BC78((void*)arg0,arg1,arg2);
real=VariantFormatFloat(arg3);fn_800A8E30(b);fn_800A8F64(b,real);fn_800A9850((void*)arg0,arg1,arg2,b);break;
case 2:
entry=fn_8009BD7C((void*)arg0,arg1,arg2);
if(!entry){created=fn_8000D760(0x18);if(created)created->obj=0;created->key0=arg1;entry=created;created->key4=arg2;created->next=M2C_FIELD(arg0,Entry8009BC**,0xC);M2C_FIELD(arg0,Entry8009BC**,0xC)=created;}
str=VariantFormatString(arg3);
obj=entry->obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}
if(str && *(s8*)str){len=strlen(str);if(!str || len<=0)result=0;else result=(void*)fn_803ACD98(&entry->obj,str,len,0);entry->obj=result;}else entry->obj=0;
M2C_FIELD(entry,s32*,0xC)=arg3->unk8;M2C_FIELD(entry,s32*,0x10)=arg3->unkC;
str=(const char*)ScriptEntryName(entry->obj);fn_800A8E30(c);fn_800A8FA8(c,str);fn_800A9850((void*)arg0,arg1,arg2,c);break;
}
}
#pragma dont_inline on
s32 fn_8009BB84(void *arg0, s32 arg1, s32 arg2) {
    u16 fn_800A9910(void *, s32, s32);

    switch (fn_800A9910(arg0, arg1, arg2)) {
    case 0xE6CD:
        return 0;
    case 0xEFE8:
        return 1;
    case 0x59EF:
        return 2;
    default:
        return 3;
    }
}

void fn_8009BBE4(void *arg0) {
    void fn_8000D810();
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void *node;
    void *next;
    void *ref;
    s32 count;

    node = M2C_FIELD(arg0, void **, 0xC);
    while (node != NULL) {
        next = M2C_FIELD(node, void **, 0x14);
        if (node != NULL) {
            if ((s32) node + 8 != 0) {
                ref = M2C_FIELD(node, void **, 8);
                if (ref != NULL) {
                    count = M2C_FIELD(ref, s32 *, 8) - 1;
                    M2C_FIELD(ref, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(ref, 0);
                    }
                }
            }
            fn_8000D810(node);
        }
        node = next;
    }
    M2C_FIELD(arg0, void **, 0xC) = NULL;
}

#pragma use_lmw_stmw on
void fn_8009BC78(void *arg0,s32 arg1,s32 arg2) {
void fn_8000D810();
Entry8009BC *prev=NULL;
Entry8009BC *p=M2C_FIELD(arg0,Entry8009BC**,0xc);
while(p) {
if(p->key0==arg1 && p->key4==arg2) {
if(!prev) {
M2C_FIELD(arg0,Entry8009BC**,0xc)=p->next;
if(p) { if(&p->obj) {void *obj=p->obj; if(obj) { s32 count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } } fn_8000D810(p); }
p=M2C_FIELD(arg0,Entry8009BC**,0xc);
} else {
prev->next=p->next;
if(p) { if(&p->obj) {void *obj=p->obj; if(obj) { s32 count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } } fn_8000D810(p); }
p=prev->next;
}
} else { prev=p; p=p->next; }
}
}
#pragma use_lmw_stmw reset

void *fn_8009BD7C(void *arg0, s32 arg1, s32 arg2) {
    void *p;

    p = M2C_FIELD(arg0, void **, 0xC);
    while (p != NULL) {
        if (M2C_FIELD(p, s32 *, 0) == arg1 && M2C_FIELD(p, s32 *, 4) == arg2) {
            return p;
        }
        p = M2C_FIELD(p, void **, 0x14);
    }
    return NULL;
}

#pragma use_lmw_stmw on
s32 fn_8009BDB0(void *arg0, s32 *arg1, s32 arg2) {
    s32 fn_800A9B78(void *, s32);
    s32 *p;
    s32 i;
    s32 size;
    void *node;
    void *str;
    s32 len;

    p = arg1;
    size = (arg2 * 0x10) + 0x20;
    for (i = 0; i < arg2; i++) {
        size += fn_800A9B78(arg0, *p);
        p++;
    }
    for (node = M2C_FIELD(arg0, void **, 0xC); node != NULL; node = M2C_FIELD(node, void **, 0x14)) {
        str = M2C_FIELD(node, void **, 8);
        size += 0x10;
        if (str != NULL) {
            len = M2C_FIELD(str, s32 *, 4);
        } else {
            len = 0;
        }
        size += len + 1;
    }
    return (size + 0xF) & ~0xF;
}

#pragma use_lmw_stmw on
#pragma dont_inline off
s32 fn_8009BE50(void *arg0, const s32 *arg1, s32 arg2, void *arg3, u32 arg4) {
    M2C_UNK fn_8000ED4C(const char *, ...);
    s32 fn_800A9A44(void *, s32);
    s32 fn_800A9BEC(void *, s32, void *, u32);
    M2C_UNK fn_8037EDD0(s32, void *, u32);
    extern char lbl_803B8A98[];
    extern s32 lbl_8056FC10;
    u8 *base = (u8 *)arg3;
    u8 *hdr = base + 0x10;
    void *node;
    s32 k;
    const s32 *keyp = arg1;
    s32 i;
    u8 *p = hdr + 0x10;
    u8 *end;
    void *str;
    s32 len;
    s32 size;
    s32 n;
    s32 j;
    s32 aligned;
    u8 *q;

    M2C_FIELD(base, s32 *, 0) = 0x53464C47;
    M2C_FIELD(base, s32 *, 8) = 0x10000000;
    M2C_FIELD(base, s16 *, 0xE) = 0;
    M2C_FIELD(base, s16 *, 0xC) = 0;
    M2C_FIELD(hdr, s32 *, 0) = p - hdr;
    M2C_FIELD(hdr, s32 *, 4) = arg2;
    end = p + arg2 * 0x10;
    for (i = 0; i < arg2; i++) {
        M2C_FIELD(p, s32 *, 0) = end - hdr;
        M2C_FIELD(p, s32 *, 4) = *keyp;
        M2C_FIELD(p, s32 *, 8) = fn_800A9A44(arg0, M2C_FIELD(p, s32 *, 4));
        M2C_FIELD(p, s32 *, 0xC) = 0;
        end += fn_800A9BEC(arg0, *keyp, end, arg4);
        p += 0x10;
        keyp++;
    }
    M2C_FIELD(hdr, s32 *, 8) = end - hdr;
    M2C_FIELD(hdr, s32 *, 0xC) = 0;
    node = M2C_FIELD(arg0, void **, 0xC);
    while (node != NULL) {
        M2C_FIELD(hdr, s32 *, 0xC)++;
        node = M2C_FIELD(node, void **, 0x14);
    }
    q = end + M2C_FIELD(hdr, s32 *, 0xC) * 0x10;
    node = M2C_FIELD(arg0, void **, 0xC);
    for (k = 0; k < M2C_FIELD(hdr, s32 *, 0xC); k++) {
        M2C_FIELD(end, s32 *, 0) = q - hdr;
        M2C_FIELD(end, s16 *, 4) = M2C_FIELD(node, s32 *, 0);
        M2C_FIELD(end, s16 *, 6) = M2C_FIELD(node, s32 *, 4);
        M2C_FIELD(end, s32 *, 8) = M2C_FIELD(node, s32 *, 0xC);
        M2C_FIELD(end, s32 *, 0xC) = M2C_FIELD(node, s32 *, 0x10);
        str = M2C_FIELD(node, void **, 8);
        len = (str != NULL ? M2C_FIELD(str, s32 *, 4) : 0) + 1;
        fn_8037EDD0((s32)q, str != NULL ? (void *)((u8 *)str + 0xC) : (void *)lbl_8056FC10, len);
        node = M2C_FIELD(node, void **, 0x14);
        q += len;
        end += 0x10;
    }
    size = q - hdr;
    aligned = (size + 0xF) & ~0xF;
    n = aligned - size;
    for (j = 0; j < n; j++) {
        q[j] = 0;
    }
    M2C_FIELD(base, u32 *, 4) = Swap32(aligned);
    if (arg4 < Swap32(M2C_FIELD(base, u32 *, 4)) + Swap32(M2C_FIELD(base, u32 *, 8))) {
        fn_8000ED4C(lbl_803B8A98 + 0x13);
    }
    return Swap32(M2C_FIELD(base, u32 *, 4)) + Swap32(M2C_FIELD(base, u32 *, 8));
}
#pragma dont_inline on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma dont_inline off
s32 fn_8009C12C(void *arg0,s32 arg1) {
 M2C_UNK fn_8000ED4C(const char *,...);
 s32 fn_800A9D0C(s32,void *);
 void fn_8009B8D8(s32,s32,s32,Variant *);
 extern char lbl_803B8A98[];
 Variant v;
 void *str;
 s32 j;
 u8 *base,*item,*entry;
 s32 i;
 void *obj;
 if(M2C_FIELD(arg1,u32 *,0)!=0x53464C47) {fn_8000ED4C((char *)lbl_803B8A98+0x21);return 0;}
 base=(u8 *)arg1+Swap32(M2C_FIELD(arg1,u32 *,8));
 item=base+M2C_FIELD(base,s32 *,8);
 entry=base+M2C_FIELD(base,s32 *,0);
 for(i=0;i<M2C_FIELD(base,s32 *,4);entry+=16,i++) {
 if(!fn_800A9D0C((s32)arg0,base+M2C_FIELD(entry,s32 *,0))) {fn_8000ED4C((char *)lbl_803B8A98+0x21);return 0;}
 }
 j=0;
 if(M2C_FIELD(base,s32 *,12)>0) {
 for(;j<M2C_FIELD(base,s32 *,12);item+=16,j++) {
 v.obj=NULL;v.value.i=0;v.type=0;
 StrRef_init(&str,(char *)base+M2C_FIELD(item,s32 *,0));
 StrRef_release(&v.obj);
 obj=str;
 if(obj) M2C_FIELD(obj,s32 *,8)++;
 v.obj=obj;v.unk8=0;v.unkC=0;v.type=2;
 StrRef_release(&str);
 v.unk8=M2C_FIELD(item,s32 *,8);
 v.unkC=M2C_FIELD(item,s32 *,12);
 fn_8009B8D8((s32)arg0,M2C_FIELD(item,s16 *,4),M2C_FIELD(item,s16 *,6),&v);
 VariantRelease(&v);
 }
 }
 return 1;
}
#pragma use_lmw_stmw reset

s32 fn_8009C378(void *arg0, u32 *arg1) {
    extern char lbl_803B8A98[];
    M2C_UNK fn_8000ED4C(const char *, ...);
    s32 fn_800A9E84(void *, void *);
    u32 v;
    u8 *p;
    s32 i;
    u8 *hdr;

    if (*arg1 != 0x53464C47) {
        fn_8000ED4C(lbl_803B8A98 + 0x21);
        return 0;
    }
    v = arg1[2];
    hdr = (u8 *)arg1 + (((v >> 24) & 0xFF) | ((v >> 8) & 0xFF00) | ((v << 24) | ((v << 8) & 0xFF0000)));
    p = hdr + *(s32 *)hdr;
    for (i = 0; i < M2C_FIELD(hdr, s32 *, 4); i++) {
        if (fn_800A9E84(arg0, hdr + *(s32 *)p) == 0) {
            fn_8000ED4C(lbl_803B8A98 + 0x21);
            return 0;
        }
        p += 0x10;
    }
    return 1;
}

void fn_8009C45C(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8000ED4C(const char *, ...);
    s32 *fn_800A5B0C(void *);
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
    extern char lbl_803EB334[];
    s32 *self = arg0;
    const char *name;
    void *obj;
    s32 count;
    s32 i;
    s32 len;
    s32 ret;
    s32 c, b, a;
    u16 d, e;

    obj = (void *)self[0x2B0 / 4];
    name = M2C_FIELD(arg1, const char **, 0x14);
    if (obj != NULL) {
        count = M2C_FIELD(obj, s32 *, 8) - 1;
        M2C_FIELD(obj, s32 *, 8) = count;
        if (count == 0) fn_8037D0E8(obj, 0);
    }
    if (name != NULL && *name != 0) {
        len = strlen(name);
        if (name == NULL || len <= 0) ret = 0;
        else ret = fn_803ACD98(&self[0x2B0 / 4], name, len, 0);
        self[0x2B0 / 4] = ret;
    } else {
        self[0x2B0 / 4] = 0;
    }
    a = M2C_FIELD(arg1, volatile s32 *, 8);
    b = M2C_FIELD(arg1, volatile s32 *, 0xC);
    c = M2C_FIELD(arg1, volatile s32 *, 0x10);
    d = M2C_FIELD(arg1, volatile u16 *, 2);
    e = M2C_FIELD(arg1, volatile u16 *, 0);
    M2C_FIELD(self, volatile s32 *, 4) = a;
    M2C_FIELD(self, volatile s32 *, 8) = b;
    M2C_FIELD(self, volatile s32 *, 0xC) = c;
    M2C_FIELD(self, volatile u16 *, 0x2BC) = d;
    M2C_FIELD(self, volatile u16 *, 0x2B4) = e;
    self[0x29C / 4] = 0;
    self[0x2AC / 4] = 0;
    obj = (void *)self[0x2A0 / 4];
    if (obj != NULL) {
        count = M2C_FIELD(obj, s32 *, 8) - 1;
        M2C_FIELD(obj, s32 *, 8) = count;
        if (count == 0) fn_8037D0E8(obj, 0);
    }
    self[0x2A0 / 4] = 0;
    self[0x294 / 4] = (s32)arg2;
    self[0x298 / 4] = 0;
    self[0x2B8 / 4] = -1;
    if (arg3 != 0) {
        if ((M2C_FIELD(self, u16 *, 0x2BC) & 0x400) && *fn_800A5B0C(arg2) == 0x77822EF1) {
            if (M2C_FIELD(arg2, s32 *, 0x20) == 0) {
                fn_8000ED4C(lbl_803EB334);
                M2C_FIELD(arg2, s32 *, 0x20) = 0x3F;
            } else {
                M2C_FIELD(arg2, s32 *, 0x20)--;
            }
            self[0x2B8 / 4] = VariantInt((Variant *)((u8 *)arg2 + M2C_FIELD(arg2, s32 *, 0x20) * 0x14 + 0x24));
        }
        if (M2C_FIELD(self, u16 *, 0x2BC) & 0x800) {
            if (M2C_FIELD(arg2, s32 *, 0x20) == 0) {
                fn_8000ED4C(lbl_803EB334);
                M2C_FIELD(arg2, s32 *, 0x20) = 0x3F;
            } else {
                M2C_FIELD(arg2, s32 *, 0x20)--;
            }
            self[4] = VariantInt((Variant *)((u8 *)arg2 + M2C_FIELD(arg2, s32 *, 0x20) * 0x14 + 0x24));
        } else {
            self[4] = M2C_FIELD(arg1, s32 *, 4);
        }
        for (i = self[4] - 1; i >= 0; i--) {
            if (M2C_FIELD(arg2, s32 *, 0x20) == 0) {
                fn_8000ED4C(lbl_803EB334);
                M2C_FIELD(arg2, s32 *, 0x20) = 0x3F;
            } else {
                M2C_FIELD(arg2, s32 *, 0x20)--;
            }
            fn_8009AE54((s32)&((Variant *)(self + 5))[i], (Variant *)((u8 *)arg2 + M2C_FIELD(arg2, s32 *, 0x20) * 0x14 + 0x24));
        }
    }
    if (arg4 != 0) {
        M2C_FIELD(self, u16 *, 0x2BC) |= 1;
    }
}

#pragma use_lmw_stmw reset

void fn_8009C740(void *arg0, void *arg1, s32 arg2, u32 arg3) {
    M2C_UNK fn_800A5464(void *, s32);

    fn_800A5464(arg0, M2C_FIELD(arg1, s32 *, 0x294));
}

void fn_8009C748(void *arg0) {
    M2C_UNK fn_800A55E8();
    fn_800A55E8(M2C_FIELD(arg0, s32 *, 0x294));
}

#pragma push
#pragma dont_inline off
#pragma inline_depth 8
#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_8009C750(void *arg0,s32 arg1,s32 arg2) {
M2C_UNK fn_803AC664(void**,const char*,...);
M2C_UNK fn_803AC148(void**,s32,s32);
void fn_8009AFF8(void**,s32);
s32 fn_800A6B60(void);
M2C_UNK fn_800A40B4(s32,const char*);
s32 fn_803ACD98(void*,const char*,s32,M2C_UNK);
void *fn_803ACF1C(void*,void*,const char*,s32);
extern const char lbl_803B8AD8[];
void *p0,*other0;s32 len0;const char *text0;
void *p1,*other1;s32 len1;const char *text1;
void *p2;s32 len2;const char *text2;
void *p3;s32 len3;const char *text3;
void *p4;s32 len4;const char *text4;
void *msg,*item,*p,*other;
s32 len;
u8 *entry;
const char *text;
p=M2C_FIELD(arg0,void**,0x2B0);
len=p?M2C_FIELD(p,s32*,4):0;
if(len>0) {
msg=0;
fn_803AC664(&msg,lbl_803B8AD8,M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x294),void**,0x650),s32*,0x34));
fn_803AC148(&msg,arg1,0x23);
p0=msg;
if(p0 && M2C_FIELD(p0,s32*,4)>0) {
other0=M2C_FIELD(arg0,void**,0x2B0);
len0=other0?M2C_FIELD(other0,s32*,4):0;
text0=other0?(const char*)other0+12:(const char*)lbl_8056FC10;
p0=StrRef_appendRange(&msg,p0,text0,len0);
msg=p0;
} else {
p0=M2C_FIELD(arg0,void**,0x2B0);if(p0)M2C_FIELD(p0,s32*,8)++;msg=p0;
}

text2=lbl_803B8AD8+4;
if(text2 && *(s8*)text2) {
len2=strlen(text2);p2=msg;
p2=StrRef_appendRange(&msg,p2,text2,len2);
msg=p2;
}

other=(u8*)arg0+arg2*0x14;
for(entry=(u8*)other+0x14;arg2<M2C_FIELD(arg0,s32*,0x10);entry+=0x14,arg2++) {
fn_8009AFF8(&item,(s32)entry);
p1=msg;
if(p1 && M2C_FIELD(p1,s32*,4)>0) {
other1=item;
len1=other1?M2C_FIELD(other1,s32*,4):0;
text1=other1?(const char*)other1+12:(const char*)lbl_8056FC10;
p1=StrRef_appendRange(&msg,p1,text1,len1);
msg=p1;
} else {
p1=item;if(p1)M2C_FIELD(p1,s32*,8)++;msg=p1;
}

other=item;if(other && --M2C_FIELD(other,s32*,8)==0)fn_8037D0E8(other,0);
if(arg2!=M2C_FIELD(arg0,s32*,0x10)-1) {text3=lbl_803B8AD8+6;
if(text3 && *(s8*)text3) {
len3=strlen(text3);p3=msg;
p3=StrRef_appendRange(&msg,p3,text3,len3);
msg=p3;
}
}
}
text4=lbl_803B8AD8+8;
if(text4 && *(s8*)text4) {
len4=strlen(text4);p4=msg;
p4=StrRef_appendRange(&msg,p4,text4,len4);
msg=p4;
}

text4=msg?(const char*)msg+12:(const char*)lbl_8056FC10;
fn_800A40B4(fn_800A6B60(),text4);
other=msg;if(other && --M2C_FIELD(other,s32*,8)==0)fn_8037D0E8(other,0);
}
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma pop

#pragma dont_inline off
void fn_8009CB30(void *arg0) {
    s32 fn_800A6B60(void);
    M2C_UNK fn_800A40B4(s32, const char *);
    void fn_8009AFF8(void **, s32);
    M2C_UNK fn_803AC664(void **, const char *, ...);
    extern const char lbl_803B8AD8[];
    void *msg;
    void *name;
    void *obj;
    s32 len;
    s32 count;
    s32 text;

    obj = M2C_FIELD(arg0, void **, 0x2B0);
    if (obj != NULL) {
        len = M2C_FIELD(obj, s32 *, 4);
    } else {
        len = 0;
    }
    if (len > 0) {
        msg = NULL;
        fn_8009AFF8(&name, (s32) arg0 + 0x29C);
        fn_803AC664(&msg, lbl_803B8AD8 + 0xA, ScriptEntryName(name));
        obj = name;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
        text = ScriptEntryName(msg);
        fn_800A40B4(fn_800A6B60(), (const char *) text);
        obj = msg;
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
#pragma use_lmw_stmw on
#pragma dont_inline off
void fn_8009CC28(void *arg0,void *arg1) {
void *fn_803AF448(void*);M2C_UNK fn_803AF53C(void*,const char*,ScriptProperty*);
s32 fn_803ACD98(void*,const char*,s32,M2C_UNK);
M2C_UNK fn_800A9274(void*,const void*,s32,s32);M2C_UNK fn_800A9750(void*);
s32 fn_800A4858(s32,void*);s32 fn_800A6B60(void);
extern const char lbl_803B8AD8[];
s32 context[4];
ScriptProperty a,b,c,d,e;
void *root,*child,*obj,*result;
const char *name,*name2,*text;
void **dest;
u32 flag;
u8 *cursor,*buffer;
s32 len,i,n;
s32 *cleanup;
root=fn_803AF448(arg1);
M2C_FIELD(root,s32*,4)=1;M2C_FIELD(root,s32*,0x10)=2;
name=lbl_803B8AD8+0x11;
obj=M2C_FIELD(root,void**,8);if(obj&&--M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);
if(name&&*(s8*)name){s32 nameLen=strlen(name);if(!name||nameLen<=0)result=0;else result=(void*)fn_803ACD98((u8*)root+8,name,nameLen,0);M2C_FIELD(root,void**,8)=result;}else M2C_FIELD(root,void**,8)=0;
a.value=M2C_FIELD(arg0,s32*,0x298);a.str=0;a.type=0;
fn_803AF53C(root,lbl_803B8AD8+0x19,&a);
if(&a.str){obj=a.str;if(obj&&--M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);}
obj=M2C_FIELD(arg0,void**,0x2b0);if(obj)text=(const char*)obj+12;else text=(const char*)lbl_8056FC10;
dest=&b.str;flag=text!=0;if(flag)flag=*(s8*)text!=0;
if(flag){len=strlen(text);if(!text||len<=0)result=0;else result=(void*)fn_803ACD98(dest,text,len,0);}else result=0;
b.str=result;b.value=0;b.type=2;
fn_803AF53C(root,lbl_803B8AD8+0x1e,&b);
if(&b.str){obj=b.str;if(obj&&--M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);}
c.value=M2C_FIELD(arg0,u16*,0x2b4);c.str=0;c.type=0;
fn_803AF53C(root,lbl_803B8AD8+0x23,&c);
if(&c.str){obj=c.str;if(obj&&--M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);}
d.value=M2C_FIELD(arg0,s32*,0x10);d.str=0;d.type=0;
fn_803AF53C(root,lbl_803B8AD8+0x28,&d);
if(&d.str){obj=d.str;if(obj&&--M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);}
child=fn_803AF448(root);
M2C_FIELD(child,s32*,4)=1;M2C_FIELD(child,s32*,0x10)=2;
name2=lbl_803B8AD8+0x2d;
obj=M2C_FIELD(child,void**,8);if(obj&&--M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);
if(name2&&*(s8*)name2){s32 nameLen=strlen(name2);if(!name2||nameLen<=0)result=0;else result=(void*)fn_803ACD98((u8*)child+8,name2,nameLen,0);M2C_FIELD(child,void**,8)=result;}else M2C_FIELD(child,void**,8)=0;
context[0]=0;context[2]=0;context[1]=0;context[3]=0;
fn_800A9274(context,lbl_80571B80,1,0);fn_8009BBE4(context);
cursor=(u8*)arg0+0x14;i=0;
do {fn_8009B8D8((s32)context,0,i,(Variant*)cursor);i++;cursor+=0x14;}while(i<32);
n=fn_8009BDB0(context,(s32*)lbl_80575CA0,1);buffer=(u8*)__alloca(n);
fn_8009BE50(context,(s32*)lbl_80575CA0,1,buffer,n);
e.value=fn_800A4858(fn_800A6B60(),buffer);e.str=0;e.type=0;
fn_803AF53C(root,lbl_803B8AD8+0x32,&e);
if(&e.str){obj=e.str;if(obj&&--M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);}
cleanup=context;fn_800A9750(cleanup);fn_8009BBE4(cleanup);if(cleanup)fn_800A9750(cleanup);
}
#pragma use_lmw_stmw reset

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

void fn_8009D7EC(void) {

}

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
void fn_800A040C(void *arg0) {
    M2C_UNK fn_8009AE54(s32,Variant *);
    M2C_UNK fn_8037D0E8(void *,M2C_UNK);
    extern const f32 lbl_80571B90;
    Variant v;
    f32 x, y;
    s32 r;
    void *obj;
    s32 count;
    if (M2C_FIELD(arg0,s32 *,0x24) == 0) x = (f32)M2C_FIELD(arg0,s32 *,0x14);
    else if (M2C_FIELD(arg0,s32 *,0x24) == 1) x = M2C_FIELD(arg0,f32 *,0x14);
    else x = lbl_80571B90;
    r = lbl_80571B90 != x;
    if (r) {
        y = lbl_80571B90;
        if (M2C_FIELD(arg0,s32 *,0x38) == 0) y = (f32)M2C_FIELD(arg0,s32 *,0x28);
        else if (M2C_FIELD(arg0,s32 *,0x38) == 1) y = M2C_FIELD(arg0,f32 *,0x28);
        r = lbl_80571B90 != y;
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

void fn_800A052C(void *arg0) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern const f32 lbl_80571B90;
    Variant v;
    f32 x, y;
    s32 result;
    void *obj;
    s32 count;
    if (M2C_FIELD(arg0,s32 *,0x24)==0) x=(f32)M2C_FIELD(arg0,s32 *,0x14);
    else if (M2C_FIELD(arg0,s32 *,0x24)==1) x=M2C_FIELD(arg0,f32 *,0x14);
    else x=lbl_80571B90;
    y=lbl_80571B90;
    result = y != x;
    if (result == 0) {
        if (M2C_FIELD(arg0,s32 *,0x38)==0) y=(f32)M2C_FIELD(arg0,s32 *,0x28);
        else if (M2C_FIELD(arg0,s32 *,0x38)==1) y=M2C_FIELD(arg0,f32 *,0x28);
        result=lbl_80571B90 != y;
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

void fn_800A064C(void *arg0) {
    M2C_UNK fn_8009AE54(s32,Variant *);
    extern const f32 lbl_80571B90;
    Variant *r;
    s32 tb, ta;
    ta = M2C_FIELD(arg0,s32 *,0x24);
    tb = M2C_FIELD(arg0,s32 *,0x38);
    if (ta == 1 || tb == 1) {
        f32 x, y;
        if (M2C_FIELD(arg0,Variant *,0x14).type == 0) x = (f32)M2C_FIELD(arg0,s32 *,0x14);
        else if (M2C_FIELD(arg0,Variant *,0x14).type == 1) x = M2C_FIELD(arg0,f32 *,0x14);
        else x = lbl_80571B90;
        if (M2C_FIELD(arg0,Variant *,0x28).type == 0) y = (f32)M2C_FIELD(arg0,s32 *,0x28);
        else if (M2C_FIELD(arg0,Variant *,0x28).type == 1) y = M2C_FIELD(arg0,f32 *,0x28);
        else y = lbl_80571B90;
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
void fn_800A07C0(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    extern const f32 lbl_80571B90;
    Variant *r;
    s32 t = M2C_FIELD(arg0, s32 *, 0x38);
    if (M2C_FIELD(arg0, s32 *, 0x24) == 1 || t == 1) {
        f32 x, y;
        if (M2C_FIELD(arg0, s32 *, 0x24) == 0) x = (f32) M2C_FIELD(arg0, s32 *, 0x14);
        else if (M2C_FIELD(arg0, s32 *, 0x24) == 1) x = M2C_FIELD(arg0, f32 *, 0x14);
        else x = lbl_80571B90;
        if (M2C_FIELD(arg0, s32 *, 0x38) == 0) y = (f32) M2C_FIELD(arg0, s32 *, 0x28);
        else if (M2C_FIELD(arg0, s32 *, 0x38) == 1) y = M2C_FIELD(arg0, f32 *, 0x28);
        else y = lbl_80571B90;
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
void fn_800A09F0(void *arg0) {
extern const f32 lbl_80571B90;
Variant v,v2; Variant *p; void *obj; s32 count; f32 value; s32 iv;
if(M2C_FIELD(arg0,s32*,0x24)==1) {
if(M2C_FIELD(arg0,s32*,0x24)==0) value=(f32)M2C_FIELD(arg0,s32*,0x14); else if(M2C_FIELD(arg0,s32*,0x24)==1) value=M2C_FIELD(arg0,f32*,0x14); else value=lbl_80571B90;
v.obj=NULL;
if(value<lbl_80571B90) value=-value;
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
void fn_800A1040(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    f32 fn_8039DFA8(s32, f32);
    extern const f32 lbl_80571B90;
    extern const f32 lbl_80571BA0;
    extern const f32 lbl_80571BA4;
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
        value = lbl_80571B90;
    }
    scaled = lbl_80571BA0 * value;
    value = fn_8039DFA8((s32) (scaled / lbl_80571BA4), scaled);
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

void fn_800A1124(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    f32 fn_8039DFF4(s32, f32);
    extern const f32 lbl_80571B90;
    extern const f32 lbl_80571BA0;
    extern const f32 lbl_80571BA4;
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
        value = lbl_80571B90;
    }
    scaled = lbl_80571BA0 * value;
    value = fn_8039DFF4((s32) (scaled / lbl_80571BA4), scaled);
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

void fn_800A1208(void *arg0) {
extern const f32 lbl_80571B90;
f32 fn_8039DF20(f32);
Variant v,v2;
void *obj;
s32 count;
f32 value;
if(M2C_FIELD(arg0,s32*,0x24)==0) value=(f32)M2C_FIELD(arg0,s32*,0x14);
else if(M2C_FIELD(arg0,s32*,0x24)==1) value=M2C_FIELD(arg0,f32*,0x14);
else value=lbl_80571B90;
if(value>=lbl_80571B90) { value=fn_8039DF20(value); v.obj=NULL; v.value.f=value; v.type=1;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj != NULL) { obj=v.obj; if(obj != NULL) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } } }
else { value=-fn_8039DF20(-value); v2.obj=NULL; v2.value.f=value; v2.type=1;
M2C_FIELD(arg0,u16*,0x2BC)|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if(&v2.obj != NULL) { obj=v2.obj; if(obj != NULL) { count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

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

void fn_800A142C(void) {
    void fn_800A1348();
    fn_800A1348();
}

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

void fn_800A1794(void *arg0) {
    fn_800A1670(arg0);
}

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

void fn_800A1B60(void) {
    void fn_800A19D4();
    fn_800A19D4();
}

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

void fn_800A1FE4(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);

    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, (Variant *) ((s32) arg0 + 0x14));
}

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

void fn_800A206C(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);

    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, (Variant *) ((s32) arg0 + 0x14));
    M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x40;
}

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

void *fn_800A239C(void) {
    extern u8 lbl_803EB350[720];

    return &lbl_803EB350;
}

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

void *fn_800A24FC(void *arg0, s32 arg1) {
    void fn_8000D810(void);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}

