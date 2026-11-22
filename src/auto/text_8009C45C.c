/* Functions from 0x8009C45C to 0x8009D888, a part of text_8009AFF8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8009CC28.h"
#include "cls/Obj803EBBD0.h"
/* structs of this unit (struct conversion, hgen) */
/* S8009C748: first parameter of fn_8009C748 */
#define S8009C748_MEMBERS \
    u8 p0[0x294]; \
    s32 f294;
typedef struct S8009C748 { S8009C748_MEMBERS } S8009C748;
/* S8009D0A4: first parameter of fn_8009D0A4 */
#define S8009D0A4_MEMBERS \
    u8 p0[0x10]; \
    u32 f10; \
    u8 p14[0x284]; \
    u32 f298; \
    u8 p29C[0x14]; \
    void *f2B0; \
    u16 f2B4;
typedef struct S8009D0A4 { S8009D0A4_MEMBERS } S8009D0A4;
/* S8009D2B8: first parameter of fn_8009D2B8 */
#define S8009D2B8_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct S8009D2B8 { S8009D2B8_MEMBERS } S8009D2B8;
/* S8009D308: first parameter of fn_8009D308 */
#define S8009D308_MEMBERS \
    u8 *f0; \
    s32 f4;
typedef struct S8009D308 { S8009D308_MEMBERS } S8009D308;
/* S8009D3C4: first parameter of fn_8009D3C4 */
#define S8009D3C4_MEMBERS \
    u8 *f0; \
    s32 f4;
typedef struct S8009D3C4 { S8009D3C4_MEMBERS } S8009D3C4;
/* S8009D47C: first parameter of fn_8009D47C */
#define S8009D47C_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct S8009D47C { S8009D47C_MEMBERS } S8009D47C;
/* S8009D604: first parameter of fn_8009D604 */
#define S8009D604_MEMBERS \
    u8 *f0; \
    s32 f4;
typedef struct S8009D604 { S8009D604_MEMBERS } S8009D604;
typedef struct ScriptProperty { void *str; s32 value,type; } ScriptProperty;
extern const u8 lbl_80571B80[8];
extern const s32 lbl_80575CA0[2];

typedef const void *Arg8009D604;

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

M2C_UNK fn_8037D0E8(void*,M2C_UNK);

extern s32 lbl_8056FC10;

static inline s32 VariantInt(Variant *v) {
if(v->type==0) return v->value.i;
if(v->type==1) return (s32)v->value.f;
return 0;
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

static inline void *StrRef_appendRange(void **self,void *p,const char *text,s32 len) {
s32 fn_803ACD98(void*,const char*,s32,M2C_UNK);
void *fn_803ACF1C(void*,void*,const char*,s32);
void *result;
if(!text || len<=0) return p;
if(!p) result=(void*)fn_803ACD98(self,text,len,0);
else result=fn_803ACF1C(self,p,text,len);
return result;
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

M2C_UNK fn_8009AE54(s32 arg0, Variant *arg1);

void fn_8009AFF8(void **arg0,s32 value);

void fn_8009B748(Variant *arg0,void *arg1,s32 arg2,s32 arg3);

void fn_8009B8D8(s32 arg0,s32 arg1,s32 arg2,Variant *arg3);

void fn_8009BBE4(void *arg0);

s32 fn_8009BDB0(void *arg0, s32 *arg1, s32 arg2);

s32 fn_8009BE50(void *arg0, const s32 *arg1, s32 arg2, void *arg3, u32 arg4);

s32 fn_8009C12C(void *arg0,s32 arg1);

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

void fn_8009C740(void *arg0, void *arg1, s32 arg2, u32 arg3) {
    M2C_UNK fn_800A5464(void *, s32);

    fn_800A5464(arg0, M2C_FIELD(arg1, s32 *, 0x294));
}

void fn_8009C748(S8009C748 *arg0) {
    M2C_UNK fn_800A55E8();
    fn_800A55E8(arg0->f294);
}

#pragma push
#pragma global_optimizer off

void fn_8009C750(Obj803EBBD0 *arg0,s32 arg1,s32 arg2) {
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
p=arg0->f2B0;
len=p?M2C_FIELD(p,s32*,4):0;
if(len>0) {
msg=0;
fn_803AC664(&msg,lbl_803B8AD8,M2C_FIELD(M2C_FIELD(arg0->f294,void**,0x650),s32*,0x34));
fn_803AC148(&msg,arg1,0x23);
p0=msg;
if(p0 && M2C_FIELD(p0,s32*,4)>0) {
other0=arg0->f2B0;
len0=other0?M2C_FIELD(other0,s32*,4):0;
text0=other0?(const char*)other0+12:(const char*)lbl_8056FC10;
p0=StrRef_appendRange(&msg,p0,text0,len0);
msg=p0;
} else {
p0=arg0->f2B0;if(p0)M2C_FIELD(p0,s32*,8)++;msg=p0;
}

text2=lbl_803B8AD8+4;
if(text2 && *(s8*)text2) {
len2=strlen(text2);p2=msg;
p2=StrRef_appendRange(&msg,p2,text2,len2);
msg=p2;
}

other=(u8*)arg0+arg2*0x14;
for(entry=(u8*)other+0x14;arg2<arg0->f10;entry+=0x14,arg2++) {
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
if(arg2!=arg0->f10-1) {text3=lbl_803B8AD8+6;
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
#pragma pop

void fn_8009CB30(Obj803EBBD0 *arg0) {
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

    obj = arg0->f2B0;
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

M2C_UNK fn_8000D82C(s32);

long fn_8000D7B8(long);
M2C_UNK fn_8037EDD0(s32, void *, u32);

s32 fn_8000ED4C(const char *,...);

/* ---- functions from auto/text_8009CC28.c (same original file: merged) ---- */
#include "common.h"
/* .sbss2 80575CA0-80575CB0 */
const s32 lbl_80575CA0[2] = { 0, 0 };
#pragma force_active on
const s32 lbl_80575CA8[2] = { 0, 0 };
#pragma force_active reset

const u8 lbl_80571B80[8] = { 0, 0, 0, 0, 0, 0, 0, 0x20 };

#pragma global_optimizer off

void fn_8009CC28(S8009CC28 *arg0,void *arg1) {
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
a.value=arg0->f298;a.str=0;a.type=0;
fn_803AF53C(root,lbl_803B8AD8+0x19,&a);
if(&a.str){obj=a.str;if(obj&&--M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);}
obj=arg0->f2B0;if(obj)text=(const char*)obj+12;else text=(const char*)lbl_8056FC10;
dest=&b.str;flag=text!=0;if(flag)flag=*(s8*)text!=0;
if(flag){len=strlen(text);if(!text||len<=0)result=0;else result=(void*)fn_803ACD98(dest,text,len,0);}else result=0;
b.str=result;b.value=0;b.type=2;
fn_803AF53C(root,lbl_803B8AD8+0x1e,&b);
if(&b.str){obj=b.str;if(obj&&--M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);}
c.value=arg0->f2B4;c.str=0;c.type=0;
fn_803AF53C(root,lbl_803B8AD8+0x23,&c);
if(&c.str){obj=c.str;if(obj&&--M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);}
d.value=arg0->f10;d.str=0;d.type=0;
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

#pragma global_optimizer reset

/* ---- functions from auto/text_8009D0A4.c (same original file: merged) ---- */
#include "common.h"
const u8 lbl_80571B88[8] = { 0, 0, 0, 0, 0, 0, 0, 0x20 };

void fn_8009D0A4(s32 arg0,s32 arg1) {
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
((S8009D0A4 *)arg0)->f298=((u32*)&a)[1];
b=fn_803ADAB8((ScrKey*)arg1,lbl_803B8AD8+0x1e);
str=(const char*)((u32*)&b)[1];
StrRef_release((void**)(arg0+0x2b0));
if(str && *(s8*)str) {
len=strlen(str);
if(!str || len<=0) obj=0;
else {s32 fn_803ACD98(void*,const char*,s32,M2C_UNK);obj=(void*)fn_803ACD98((void*)(arg0+0x2b0),str,len,0);}
((S8009D0A4 *)arg0)->f2B0=obj;
} else ((S8009D0A4 *)arg0)->f2B0=0;
c=fn_803ADAB8((ScrKey*)arg1,lbl_803B8AD8+0x23);
((S8009D0A4 *)arg0)->f2B4=((u32*)&c)[1];
d=fn_803ADAB8((ScrKey*)arg1,lbl_803B8AD8+0x28);
((S8009D0A4 *)arg0)->f10=((u32*)&d)[1];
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

void *fn_8009D2B8(S8009D2B8 *arg0) {
    s32 fn_8000D7B8(s32);

    arg0->f4 = 0;
    arg0->f8 = 8;
    arg0->f0 = fn_8000D7B8(arg0->f8 * 0x54);
    arg0->fC = 1;
    return arg0;
}

#pragma cplusplus on

extern "C" void *fn_8009D308(S8009D308 *arg0, s32 arg1) {
    s32 i;
    s32 zero;

    if (arg0 != NULL) {
        zero = 0;
        for (i = 0; i < arg0->f4; i++) {
            if (M2C_FIELD(arg0->f0 + i * 0x54, ScrObj **, 0x50) != NULL) {
                delete M2C_FIELD(arg0->f0 + i * 0x54, ScrObj **, 0x50);
                M2C_FIELD(arg0->f0 + i * 0x54, s32 *, 0x50) = zero;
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

extern "C" void fn_8009D3C4(S8009D3C4 *arg0, u32 arg1) {
    s32 i;

    for (i = 0; i < arg0->f4; i++) {
        if (arg1 == M2C_FIELD(arg0->f0 + i * 0x54, u32 *, 8)) {
            M2C_FIELD(arg0->f0 + i * 0x54, s32 *, 8) = 0;
            if (M2C_FIELD(arg0->f0 + i * 0x54, ScrObj **, 0x50) != NULL) {
                delete M2C_FIELD(arg0->f0 + i * 0x54, ScrObj **, 0x50);
                M2C_FIELD(arg0->f0 + i * 0x54, s32 *, 0x50) = 0;
            }
            return;
        }
    }
}

extern "C" s32 fn_8009D47C(S8009D47C *arg0, ScrTable *arg1, u16 arg2, u16 arg3, s32 arg4) {
u8 *e;
s32 nw;
u16 *p;
u16 v;
s32 i;
if(arg0->f4==arg0->f8) {
arg0->f8+=4;
nw=fn_8000D7B8(arg0->f8*0x54);
if(arg0->f0!=0) {
fn_8037EDD0(nw,M2C_FIELD(arg0,void**,0),arg0->f4*0x54);
fn_8000D82C(arg0->f0);
}
arg0->f0=nw;
}
e=M2C_FIELD(arg0,u8**,0)+arg0->f4*0x54;
p=arg1->data();
M2C_FIELD(e,s32*,8)=arg0->fC;
arg0->fC++;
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
arg0->f4++;
return M2C_FIELD(e,s32*,8);
}

#pragma opt_loop_invariants off
extern "C" s32 fn_8009D604(Arg8009D604 arg0,s32 arg1,s32 arg2,s32 arg3) {
 extern const char lbl_803B8AD8[];
 s32 count=((S8009D604 *)arg0)->f4;
 s32 offset=0;
 s32 hash=(arg1+(arg1>>8))%17;
 for(s32 i=0;i<count;++i,offset+=0x54){
 u8 *entry=((S8009D604 *)arg0)->f0+offset;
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
}

#pragma cplusplus reset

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

/* .rodata 803B8AD8-803B8B38 */
const char lbl_803B8AD8[0x60] = "%d:\0(\0,\0)\0 = %s\n\0ScrInst\0" "data\0name\0inst\0" "argc\0" "argv\0" "flagId\0script:instruction'%d' not found";

/* .data 803EB318-803EB350 (moved from auto_data/data_803EB2A8.c) */
void fn_8008C940();
void fn_8008CA08();
void *lbl_803EB318[7] = {
    0, 0, &fn_8008C940, &fn_8009D7EC,
    &fn_8008CA08, &fn_8009C750, &fn_8009CB30
};
char lbl_803EB334[25] = "script: Stack Under Flow";
