/* Functions from 0x8009AFF8 to 0x8009C45C, a part of text_8009AFF8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S8009B8D8: first parameter of fn_8009B8D8, fn_8009BC78, fn_8009BD7C */
#define S8009B8D8_MEMBERS \
    u8 p0[0xC]; \
    struct S8009B748_entry *fC;
typedef struct S8009B8D8 { S8009B8D8_MEMBERS } S8009B8D8;
/* S8009BBE4: first parameter of fn_8009BBE4 */
#define S8009BBE4_MEMBERS \
    u8 p0[0xC]; \
    struct S8009BBE4_next *fC;
typedef struct S8009BBE4 { S8009BBE4_MEMBERS } S8009BBE4;
/* S8009BDB0: first parameter of fn_8009BDB0 */
#define S8009BDB0_MEMBERS \
    u8 p0[0xC]; \
    struct S8009BDB0_node *fC;
typedef struct S8009BDB0 { S8009BDB0_MEMBERS } S8009BDB0;
/* S8009BE50: first parameter of fn_8009BE50 */
#define S8009BE50_MEMBERS \
    u8 p0[0xC]; \
    struct S8009BE50_node *fC;
typedef struct S8009BE50 { S8009BE50_MEMBERS } S8009BE50;
/* S8009B1B0_obj: pointer type inferred from use (tinf): fn_8009B1B0:obj */
#define S8009B1B0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009B1B0_obj { S8009B1B0_obj_MEMBERS } S8009B1B0_obj;
/* S8009B1B0_p: pointer type inferred from use (tinf): fn_8009B1B0:p, fn_8009B1B0:root */
#define S8009B1B0_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    struct S8009B1B0_obj *f8; \
    s32 fC; \
    s32 f10;
typedef struct S8009B1B0_p { S8009B1B0_p_MEMBERS } S8009B1B0_p;
/* S8009B748_entry: pointer type inferred from use (tinf): fn_8009B748:entry, fn_8009B8D8:created, fn_8009B8D8:entry, fn_8009BC78:p, fn_8009BC78:prev, fn_8009BD7C:p */
#define S8009B748_entry_MEMBERS \
    s32 f0; \
    s32 f4; \
    struct S8009B748_obj *f8; \
    s32 fC; \
    s32 f10; \
    struct S8009B748_entry *f14;
typedef struct S8009B748_entry { S8009B748_entry_MEMBERS } S8009B748_entry;
/* S8009B748_obj: pointer type inferred from use (tinf): fn_8009B748:obj */
#define S8009B748_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009B748_obj { S8009B748_obj_MEMBERS } S8009B748_obj;
/* S8009BBE4_next: pointer type inferred from use (tinf): fn_8009BBE4:next, fn_8009BBE4:node */
#define S8009BBE4_next_MEMBERS \
    u8 p0[0x8]; \
    struct S8009BBE4_ref *f8; \
    u8 pC[0x8]; \
    struct S8009BBE4_next *f14;
typedef struct S8009BBE4_next { S8009BBE4_next_MEMBERS } S8009BBE4_next;
/* S8009BBE4_ref: pointer type inferred from use (tinf): fn_8009BBE4:ref */
#define S8009BBE4_ref_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8009BBE4_ref { S8009BBE4_ref_MEMBERS } S8009BBE4_ref;
/* S8009BDB0_node: pointer type inferred from use (tinf): fn_8009BDB0:node */
#define S8009BDB0_node_MEMBERS \
    u8 p0[0x8]; \
    struct S8009BDB0_node_f8 *f8; \
    u8 pC[0x8]; \
    void *f14;
typedef struct S8009BDB0_node { S8009BDB0_node_MEMBERS } S8009BDB0_node;
/* S8009BE50_end: first parameter of pointer type inferred from use (tinf): fn_8009BE50:end, pointer type inferred from use (tinf): fn_8009C12C:item */
#define S8009BE50_end_MEMBERS \
    s32 f0; \
    s16 f4; \
    s16 f6; \
    s32 f8; \
    s32 fC;
typedef struct S8009BE50_end { S8009BE50_end_MEMBERS } S8009BE50_end;
/* S8009BE50_hdr: first parameter of pointer type inferred from use (tinf): fn_8009BE50:hdr, pointer type inferred from use (tinf): fn_8009BE50:p, pointer type inferred from use (tinf): fn_8009C12C:base */
#define S8009BE50_hdr_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct S8009BE50_hdr { S8009BE50_hdr_MEMBERS } S8009BE50_hdr;
/* S8009BE50_node: pointer type inferred from use (tinf): fn_8009BE50:node */
#define S8009BE50_node_MEMBERS \
    s32 f0; \
    s32 f4; \
    struct S8009BE50_node_f8 *f8; \
    s32 fC; \
    s32 f10; \
    struct S8009BE50_node *f14;
typedef struct S8009BE50_node { S8009BE50_node_MEMBERS } S8009BE50_node;
/* S8009BE50_p3: pointer type inferred from use (tinf): fn_8009BE50:arg3, fn_8009BE50:base */
#define S8009BE50_p3_MEMBERS \
    s32 f0; \
    u32 f4; \
    u32 f8; \
    s16 fC; \
    s16 fE;
typedef struct S8009BE50_p3 { S8009BE50_p3_MEMBERS } S8009BE50_p3;
/* S8009C12C_p1: pointer type inferred from use (tinf): fn_8009C12C:arg1 */
#define S8009C12C_p1_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    u32 f8;
typedef struct S8009C12C_p1 { S8009C12C_p1_MEMBERS } S8009C12C_p1;
/* S_PushFloat8009B1B0_p: pointer type inferred from use (tinf): PushFloat8009B1B0:p */
#define S_PushFloat8009B1B0_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    struct S_PushFloat8009B1B0_p_f8 *f8; \
    f32 fC; \
    s32 f10;
typedef struct S_PushFloat8009B1B0_p { S_PushFloat8009B1B0_p_MEMBERS } S_PushFloat8009B1B0_p;
/* S_PushInt8009B1B0_p: pointer type inferred from use (tinf): PushInt8009B1B0:p */
#define S_PushInt8009B1B0_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    struct S_PushInt8009B1B0_p_f8 *f8; \
    s32 fC; \
    s32 f10;
typedef struct S_PushInt8009B1B0_p { S_PushInt8009B1B0_p_MEMBERS } S_PushInt8009B1B0_p;
/* S_PushString8009B1B0_p: pointer type inferred from use (tinf): PushString8009B1B0:p */
#define S_PushString8009B1B0_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    struct S_PushString8009B1B0_p_f8 *f8; \
    u8 pC[0x4]; \
    s32 f10;
typedef struct S_PushString8009B1B0_p { S_PushString8009B1B0_p_MEMBERS } S_PushString8009B1B0_p;
/* S_StrRef_release_obj: pointer type inferred from use (tinf): StrRef_release:obj; merged: S_VariantRelease_obj */
#define S_StrRef_release_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S_StrRef_release_obj { S_StrRef_release_obj_MEMBERS } S_StrRef_release_obj;
/* pointee structs (pointer analysis, s58) */
typedef struct S_PushInt8009B1B0_p_f8 S_PushInt8009B1B0_p_f8;
typedef struct S_PushFloat8009B1B0_p_f8 S_PushFloat8009B1B0_p_f8;
typedef struct S_PushString8009B1B0_p_f8 S_PushString8009B1B0_p_f8;
typedef struct S8009BDB0_node_f8 S8009BDB0_node_f8;
typedef struct S8009BE50_node_f8 S8009BE50_node_f8;
typedef struct T_fn_8009AFF8_obj T_fn_8009AFF8_obj;
typedef struct T_fn_8009B50C_o T_fn_8009B50C_o;
typedef struct T_fn_8009B8D8_obj T_fn_8009B8D8_obj;
typedef struct T_fn_8009BC78_obj T_fn_8009BC78_obj;
typedef struct T_fn_8009C12C_entry T_fn_8009C12C_entry;
typedef struct T_fn_8009C12C_obj T_fn_8009C12C_obj;
typedef struct T_fn_8009C378_hdr T_fn_8009C378_hdr;
#define S_PushInt8009B1B0_p_f8_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct S_PushInt8009B1B0_p_f8 { S_PushInt8009B1B0_p_f8_MEMBERS };
#define S_PushFloat8009B1B0_p_f8_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct S_PushFloat8009B1B0_p_f8 { S_PushFloat8009B1B0_p_f8_MEMBERS };
#define S_PushString8009B1B0_p_f8_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct S_PushString8009B1B0_p_f8 { S_PushString8009B1B0_p_f8_MEMBERS };
#define S8009BDB0_node_f8_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct S8009BDB0_node_f8 { S8009BDB0_node_f8_MEMBERS };
#define S8009BE50_node_f8_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct S8009BE50_node_f8 { S8009BE50_node_f8_MEMBERS };
#define T_fn_8009AFF8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8009AFF8_obj { T_fn_8009AFF8_obj_MEMBERS };
#define T_fn_8009B50C_o_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8009B50C_o { T_fn_8009B50C_o_MEMBERS };
#define T_fn_8009B8D8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8009B8D8_obj { T_fn_8009B8D8_obj_MEMBERS };
#define T_fn_8009BC78_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8009BC78_obj { T_fn_8009BC78_obj_MEMBERS };
#define T_fn_8009C12C_entry_MEMBERS \
    s32 f0;
struct T_fn_8009C12C_entry { T_fn_8009C12C_entry_MEMBERS };
#define T_fn_8009C12C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8009C12C_obj { T_fn_8009C12C_obj_MEMBERS };
#define T_fn_8009C378_hdr_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_8009C378_hdr { T_fn_8009C378_hdr_MEMBERS };

typedef struct Entry8009BC { s32 key0, key4; void *obj; u8 padC[8]; struct Entry8009BC *next; } Entry8009BC;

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

static inline void VariantRelease(Variant *v) {
 if (&v->obj != 0 && v->obj != 0) { S_StrRef_release_obj *obj =v->obj; s32 n=obj->f8-1; obj->f8=n; if(n==0) { extern M2C_UNK fn_8037D0E8(void *, M2C_UNK); fn_8037D0E8(obj,0); } }
}

extern s32 lbl_8056FC10;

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

void fn_8000D810();

u32 strlen(const char *);

static inline void PushInt8009B1B0(void *root,s32 value) {
 void *fn_803AF448(void*);
 S_PushInt8009B1B0_p *p =fn_803AF448(root); S_PushInt8009B1B0_p_f8 *obj;
 p->f4=0;p->f10=0;p->fC=value;
 obj=p->f8;
 if(obj && --obj->f8==0)fn_8037D0E8(obj,0);
 p->f8=0;
}

static inline void PushFloat8009B1B0(void *root,f32 value) {
 void *fn_803AF448(void*);
 S_PushFloat8009B1B0_p *p =fn_803AF448(root); S_PushFloat8009B1B0_p_f8 *obj;
 p->f4=0;p->f10=1;p->fC=value;
 obj=p->f8;if(obj && --obj->f8==0)fn_8037D0E8(obj,0);
 p->f8=0;
}
static inline void PushString8009B1B0(void *root,const char *str) {
 void *fn_803AF448(void*);s32 fn_803ACD98(void*,const char*,s32,M2C_UNK);
 S_PushString8009B1B0_p *p =fn_803AF448(root); S_PushString8009B1B0_p_f8 *obj;s32 len;
 p->f4=0;p->f10=2;
 obj=p->f8;if(obj && --obj->f8==0)fn_8037D0E8(obj,0);
 if(str && *(s8*)str){len=strlen(str);if(!str || len<=0)obj=0;else obj=(void*)fn_803ACD98((u8*)p+8,str,len,0);p->f8=obj;}else p->f8=0;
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
    S_StrRef_release_obj *obj;

    obj = *self;
    if (obj != NULL) {
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
}

M2C_UNK fn_8009AE54(s32 arg0, Variant *arg1);

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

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
if(obj){if(--((T_fn_8009AFF8_obj *)obj)->f8==0)fn_8037D0E8(obj,0);}
if(p && *(s8 *)p){n=strlen(p);result=StrRef_create(arg0,p,n);*arg0=result;}else *arg0=0;
done:;
}

void fn_8009B1B0(const Variant *arg0,void *arg1,const char *arg2) {
 void *fn_803AF448(void*);s32 fn_803ACD98(void*,const char*,s32,M2C_UNK);
 Variant *self=(Variant *)arg0;
 S8009B1B0_p *root; S8009B1B0_p *p; S8009B1B0_obj *obj;
 s32 value,len;
 f32 f;
 const char *str;
 root=fn_803AF448(arg1);p=root;
 p->f4=1;p->f10=2;
 obj=p->f8;if(obj && --obj->f8==0)fn_8037D0E8(obj,0);
 if(arg2 && *(s8*)arg2) {len=strlen(arg2);if(!arg2 || len<=0)obj=0;else obj=(void*)fn_803ACD98((u8*)p+8,arg2,len,0);p->f8=obj;}else p->f8=0;
 if(self->type==0)goto c0; /* goto ladder: a switch compiles to a different compare sequence */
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
 p->f4=0;p->f10=0;p->fC=value;
 obj=p->f8;if(obj && --obj->f8==0)fn_8037D0E8(obj,0);
 p->f8=0;
 }
}

#pragma pop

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
T_fn_8009B50C_o *o;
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
if (o != NULL) o->f8++;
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

void fn_8009B748(Variant *arg0,S8009B8D8 *arg1,s32 arg2,s32 arg3) {
s32 fn_8009BB84(void*,s32,s32);
void *fn_8009BD7C(S8009B8D8 *,s32,s32);
void *fn_800A97BC(void*,s32,s32);
s32 fn_800A8FE0(void*);
f32 fn_800A904C(void*);
M2C_UNK fn_8009AE54(s32,Variant*);
Variant v;
S8009B748_entry *entry; S8009B748_obj *obj;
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
{ obj=v.obj; if(obj!=NULL) { if(--obj->f8==0) fn_8037D0E8(obj,0); } }
obj=entry->f8;
if(obj) ++obj->f8;
v.obj=obj;
v.unk8=0; v.unkC=0; v.type=2;
v.unk8=entry->fC;
v.unkC=entry->f10;
arg0->obj=NULL;
fn_8009AE54((s32)arg0,&v);
if(&v.obj!=NULL) { obj=v.obj; if(obj!=NULL) { if(--obj->f8==0) fn_8037D0E8(obj,0); } }
break;
default:
arg0->obj=NULL; arg0->value.i=0; arg0->type=0;
break;
}
}

typedef struct Vfn_8009B8D8_arg0 { u8 p0[0xC]; Entry8009BC*fC; } Vfn_8009B8D8_arg0;
void fn_8009B8D8(s32 arg0,s32 arg1,s32 arg2,Variant *arg3) {
s32 fn_8009BB84(void*,s32,s32);void fn_8009BC78(void*,s32,s32);void *fn_8009BD7C(S8009B8D8 *,s32,s32);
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
if(!entry){created=fn_8000D760(0x18);if(created)created->obj=0;created->key0=arg1;entry=created;created->key4=arg2;created->next=((Entry8009BC*)((S8009B8D8 *)arg0)->fC);((Vfn_8009B8D8_arg0 *)arg0)->fC=created;}
str=VariantFormatString(arg3);
obj=entry->obj;if(obj){count=((T_fn_8009B8D8_obj *)obj)->f8-1;((T_fn_8009B8D8_obj *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);}
if(str && *(s8*)str){len=strlen(str);if(!str || len<=0)result=0;else result=(void*)fn_803ACD98(&entry->obj,str,len,0);entry->obj=result;}else entry->obj=0;
((S8009B748_entry *)entry)->fC=arg3->unk8;((S8009B748_entry *)entry)->f10=arg3->unkC;
str=(const char*)ScriptEntryName(entry->obj);fn_800A8E30(c);fn_800A8FA8(c,str);fn_800A9850((void*)arg0,arg1,arg2,c);break;
}
}
s32 fn_8009BB84(void *arg0, s32 arg1, s32 arg2);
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

void fn_8009BBE4(S8009BBE4 *arg0) {
    void fn_8000D810();
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    S8009BBE4_next *node;
    S8009BBE4_next *next;
    S8009BBE4_ref *ref;
    s32 count;

    node = arg0->fC;
    while (node != NULL) {
        next = node->f14;
        if (node != NULL) {
            if ((s32) node + 8 != 0) {
                ref = node->f8;
                if (ref != NULL) {
                    count = ref->f8 - 1;
                    ref->f8 = count;
                    if (count == 0) {
                        fn_8037D0E8(ref, 0);
                    }
                }
            }
            fn_8000D810(node);
        }
        node = next;
    }
    arg0->fC = NULL;
}

void fn_8009BC78(void *arg0,s32 arg1,s32 arg2);
void fn_8009BC78(void *arg0,s32 arg1,s32 arg2) {
void fn_8000D810();
Entry8009BC *prev=NULL;
Entry8009BC *p=((Entry8009BC*)((S8009B8D8 *)arg0)->fC);
while(p) {
if(p->key0==arg1 && p->key4==arg2) {
if(!prev) {
((Vfn_8009B8D8_arg0 *)arg0)->fC=p->next;
if(p) { if(&p->obj) {void *obj=p->obj; if(obj) { s32 count=((T_fn_8009BC78_obj *)obj)->f8-1; ((T_fn_8009BC78_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } fn_8000D810(p); }
p=((Entry8009BC*)((S8009B8D8 *)arg0)->fC);
} else {
prev->next=p->next;
if(p) { if(&p->obj) {void *obj=p->obj; if(obj) { s32 count=((T_fn_8009BC78_obj *)obj)->f8-1; ((T_fn_8009BC78_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } fn_8000D810(p); }
p=prev->next;
}
} else { prev=p; p=p->next; }
}
}

void * fn_8009BD7C(S8009B8D8 *arg0, s32 arg1, s32 arg2);
void *fn_8009BD7C(S8009B8D8 *arg0, s32 arg1, s32 arg2) {
    S8009B748_entry *p;

    p = arg0->fC;
    while (p != NULL) {
        if (p->f0 == arg1 && p->f4 == arg2) {
            return p;
        }
        p = p->f14;
    }
    return NULL;
}

s32 fn_8009BDB0(S8009BDB0 *arg0, s32 *arg1, s32 arg2) {
    s32 fn_800A9B78(void *, s32);
    s32 *p;
    s32 i;
    s32 size;
    S8009BDB0_node *node;
    S8009BDB0_node_f8 *str;
    s32 len;

    p = arg1;
    size = (arg2 * 0x10) + 0x20;
    for (i = 0; i < arg2; i++) {
        size += fn_800A9B78(arg0, *p);
        p++;
    }
    for (node = arg0->fC; node != NULL; node = node->f14) {
        str = node->f8;
        size += 0x10;
        if (str != NULL) {
            len = str->f4;
        } else {
            len = 0;
        }
        size += len + 1;
    }
    return (size + 0xF) & ~0xF;
}

s32 fn_8009BE50(S8009BE50 *arg0, const s32 *arg1, s32 arg2, void *arg3, u32 arg4) {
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
    S8009BE50_node_f8 *str;
    s32 len;
    s32 size;
    s32 n;
    s32 j;
    s32 aligned;
    u8 *q;

    ((S8009BE50_p3 *)base)->f0 = 0x53464C47;
    ((S8009BE50_p3 *)base)->f8 = 0x10000000;
    ((S8009BE50_p3 *)base)->fE = 0;
    ((S8009BE50_p3 *)base)->fC = 0;
    ((S8009BE50_hdr *)hdr)->f0 = p - hdr;
    ((S8009BE50_hdr *)hdr)->f4 = arg2;
    end = p + arg2 * 0x10;
    for (i = 0; i < arg2; i++) {
        ((S8009BE50_hdr *)p)->f0 = end - hdr;
        ((S8009BE50_hdr *)p)->f4 = *keyp;
        ((S8009BE50_hdr *)p)->f8 = fn_800A9A44(arg0, ((S8009BE50_hdr *)p)->f4);
        ((S8009BE50_hdr *)p)->fC = 0;
        end += fn_800A9BEC(arg0, *keyp, end, arg4);
        p += 0x10;
        keyp++;
    }
    ((S8009BE50_hdr *)hdr)->f8 = end - hdr;
    ((S8009BE50_hdr *)hdr)->fC = 0;
    node = arg0->fC;
    while (node != NULL) {
        ((S8009BE50_hdr *)hdr)->fC++;
        node = ((S8009BE50_node *)node)->f14;
    }
    q = end + ((S8009BE50_hdr *)hdr)->fC * 0x10;
    node = arg0->fC;
    for (k = 0; k < ((S8009BE50_hdr *)hdr)->fC; k++) {
        ((S8009BE50_end *)end)->f0 = q - hdr;
        ((S8009BE50_end *)end)->f4 = ((S8009BE50_node *)node)->f0;
        ((S8009BE50_end *)end)->f6 = ((S8009BE50_node *)node)->f4;
        ((S8009BE50_end *)end)->f8 = ((S8009BE50_node *)node)->fC;
        ((S8009BE50_end *)end)->fC = ((S8009BE50_node *)node)->f10;
        str = ((S8009BE50_node *)node)->f8;
        len = (str != NULL ? str->f4 : 0) + 1;
        fn_8037EDD0((s32)q, str != NULL ? (void *)((u8 *)str + 0xC) : (void *)lbl_8056FC10, len);
        node = ((S8009BE50_node *)node)->f14;
        q += len;
        end += 0x10;
    }
    size = q - hdr;
    aligned = (size + 0xF) & ~0xF;
    n = aligned - size;
    for (j = 0; j < n; j++) {
        q[j] = 0;
    }
    ((S8009BE50_p3 *)base)->f4 = Swap32(aligned);
    if (arg4 < Swap32(((S8009BE50_p3 *)base)->f4) + Swap32(((S8009BE50_p3 *)base)->f8)) {
        fn_8000ED4C(lbl_803B8A98 + 0x13);
    }
    return Swap32(((S8009BE50_p3 *)base)->f4) + Swap32(((S8009BE50_p3 *)base)->f8);
}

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
 T_fn_8009C12C_obj *obj;
 if(((S8009C12C_p1 *)arg1)->f0!=0x53464C47) {fn_8000ED4C((char *)lbl_803B8A98+0x21);return 0;}
 base=(u8 *)arg1+Swap32(((S8009C12C_p1 *)arg1)->f8);
 item=base+((S8009BE50_hdr *)base)->f8;
 entry=base+((S8009BE50_hdr *)base)->f0;
 for(i=0;i<((S8009BE50_hdr *)base)->f4;entry+=16,i++) {
 if(!fn_800A9D0C((s32)arg0,base+((T_fn_8009C12C_entry *)entry)->f0)) {fn_8000ED4C((char *)lbl_803B8A98+0x21);return 0;}
 }
 j=0;
 if(((S8009BE50_hdr *)base)->fC>0) {
 for(;j<((S8009BE50_hdr *)base)->fC;item+=16,j++) {
 v.obj=NULL;v.value.i=0;v.type=0;
 StrRef_init(&str,(char *)base+((S8009BE50_end *)item)->f0);
 StrRef_release(&v.obj);
 obj=str;
 if(obj) obj->f8++;
 v.obj=obj;v.unk8=0;v.unkC=0;v.type=2;
 StrRef_release(&str);
 v.unk8=((S8009BE50_end *)item)->f8;
 v.unkC=((S8009BE50_end *)item)->fC;
 fn_8009B8D8((s32)arg0,((S8009BE50_end *)item)->f4,((S8009BE50_end *)item)->f6,&v);
 VariantRelease(&v);
 }
 }
 return 1;
}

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
    for (i = 0; i < ((T_fn_8009C378_hdr *)hdr)->f4; i++) {
        if (fn_800A9E84(arg0, hdr + *(s32 *)p) == 0) {
            fn_8000ED4C(lbl_803B8A98 + 0x21);
            return 0;
        }
        p += 0x10;
    }
    return 1;
}

M2C_UNK fn_8037EDD0(s32, void *, u32);

s32 fn_8000ED4C(const char *,...);

/* .rodata 803B8A98-803B8AD8 */
__declspec(section ".rodata") char lbl_803B8A98[0x40] = "%d\0%f\0\"%s\"\0(ERROR)\0" "Fatal Error!!\0[ERR][Flag] save data invalid";
