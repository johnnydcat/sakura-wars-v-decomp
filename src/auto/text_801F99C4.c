/* Functions from 0x801F99C4 to 0x801FB044, a part of text_801EE264.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803EAB08.h"
/* structs of this unit (struct conversion, hgen) */
/* T801F99C4_obj: object behind fn_801F99C4:obj (inferred from its accesses, s51) */
#define T801F99C4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T801F99C4_obj { T801F99C4_obj_MEMBERS } T801F99C4_obj;
/* T801F9B74_obj: object behind fn_801F9B74:obj (inferred from its accesses, s51) */
#define T801F9B74_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T801F9B74_obj { T801F9B74_obj_MEMBERS } T801F9B74_obj;
/* T801F9F5C_obj: object behind fn_801F9F5C:obj (inferred from its accesses, s51) */
#define T801F9F5C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T801F9F5C_obj { T801F9F5C_obj_MEMBERS } T801F9F5C_obj;
/* T801FA0A0_obj: object behind fn_801FA0A0:obj (inferred from its accesses, s51) */
#define T801FA0A0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T801FA0A0_obj { T801FA0A0_obj_MEMBERS } T801FA0A0_obj;
/* T801FA234_obj: object behind fn_801FA234:obj (inferred from its accesses, s51) */
#define T801FA234_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T801FA234_obj { T801FA234_obj_MEMBERS } T801FA234_obj;
/* T801FA65C_obj: object behind fn_801FA65C:obj (inferred from its accesses, s51) */
#define T801FA65C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T801FA65C_obj { T801FA65C_obj_MEMBERS } T801FA65C_obj;
/* T801FAA30_temp_r3: object behind fn_801FAA30:temp_r3 (inferred from its accesses, s51) */
#define T801FAA30_temp_r3_MEMBERS \
    void *f0; \
    u8 p4[0x298]; \
    s32 f29C; \
    s32 f2A0; \
    u8 p2A4[0x8]; \
    s32 f2AC; \
    s32 f2B0; \
    u8 p2B4[0xC]; \
    s32 f2C0;
typedef struct T801FAA30_temp_r3 { T801FAA30_temp_r3_MEMBERS } T801FAA30_temp_r3;
/* T801FAACC_obj: object behind fn_801FAACC:obj (inferred from its accesses, s51) */
#define T801FAACC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T801FAACC_obj { T801FAACC_obj_MEMBERS } T801FAACC_obj;
/* S801F99C4: first parameter of fn_801F99C4, fn_801F9B74, fn_801F9CEC, fn_801F9DA8, fn_801F9E18, fn_801F9ED4, fn_801F9F5C, fn_801FA0A0, fn_801FA234, fn_801FA3A0, fn_801FA428, fn_801FA4B0, fn_801FA65C, fn_801FA88C, fn_801FA914 */
#define S801F99C4_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    s32 f14; \
    T801FA65C_obj *f18; \
    u8 p1C[0x8]; \
    s32 f24; \
    s32 f28; \
    T801FA65C_obj *f2C; \
    u8 p30[0x8]; \
    s32 f38; \
    s32 f3C; \
    u8 p40[0xC]; \
    s32 f4C; \
    u8 p50[0x26C]; \
    u16 f2BC; \
    u8 p2BE[0x2]; \
    s32 f2C0;
typedef struct S801F99C4 { S801F99C4_MEMBERS } S801F99C4;
/* Obj80409B3C: vtable lbl_80409B3C (auto/text_801F99C4.c) */
#define Obj80409B3C_MEMBERS \
    u8 p0[0x2C0]; \
    s32 f2C0;
typedef struct Obj80409B3C { Obj80409B3C_MEMBERS } Obj80409B3C;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801F9CEC_obj T_fn_801F9CEC_obj;
typedef struct T_fn_801F9DA8_obj T_fn_801F9DA8_obj;
typedef struct T_fn_801F9E18_obj T_fn_801F9E18_obj;
typedef struct T_fn_801F9ED4_obj T_fn_801F9ED4_obj;
typedef struct T_fn_801F9F5C_p T_fn_801F9F5C_p;
typedef struct T_fn_801FA3A0_obj T_fn_801FA3A0_obj;
typedef struct T_fn_801FA428_obj T_fn_801FA428_obj;
typedef struct T_fn_801FA4B0_obj T_fn_801FA4B0_obj;
typedef struct T_fn_801FA88C_obj T_fn_801FA88C_obj;
typedef struct T_fn_801FA914_obj T_fn_801FA914_obj;
#define T_fn_801F9CEC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_801F9CEC_obj { T_fn_801F9CEC_obj_MEMBERS };
#define T_fn_801F9DA8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_801F9DA8_obj { T_fn_801F9DA8_obj_MEMBERS };
#define T_fn_801F9E18_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_801F9E18_obj { T_fn_801F9E18_obj_MEMBERS };
#define T_fn_801F9ED4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_801F9ED4_obj { T_fn_801F9ED4_obj_MEMBERS };
#define T_fn_801F9F5C_p_MEMBERS \
    u8 p0[0x30]; \
    s32 f30;
struct T_fn_801F9F5C_p { T_fn_801F9F5C_p_MEMBERS };
#define T_fn_801FA3A0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_801FA3A0_obj { T_fn_801FA3A0_obj_MEMBERS };
#define T_fn_801FA428_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_801FA428_obj { T_fn_801FA428_obj_MEMBERS };
#define T_fn_801FA4B0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_801FA4B0_obj { T_fn_801FA4B0_obj_MEMBERS };
#define T_fn_801FA88C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_801FA88C_obj { T_fn_801FA88C_obj_MEMBERS };
#define T_fn_801FA914_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_801FA914_obj { T_fn_801FA914_obj_MEMBERS };
extern void *lbl_80409770[0xEE];  /* defined below with the file's .data */
extern void *lbl_80409B3C[0x7];

typedef struct {
    u8 unk00[0x14];
    u8 unk14[0x288];
    void *unk29C;
    void *unk2A0;
    u8 unk2A4[0xC];
    void *unk2B0;
} Obj;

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

s32 fn_801F1CEC(void *arg0, s32 arg1);

void fn_801F50F8(void *arg0, f32 farg0, f32 farg1, f32 farg2);

void fn_801F8238(void *arg0);

void fn_801F83E8(void *arg0);

void fn_801F86D0(void *arg0);

void fn_801F8758(void *arg0);

void fn_801F8808(void *arg0);

void fn_801F8898(void *arg0);

void fn_801F8924(void *arg0);

void fn_801F89EC(void *arg0);

void fn_801F8A74(void *arg0);

void fn_801F8B3C(void *arg0);

void fn_801F8BF0(void *arg0);

void fn_801F8CA4(void *arg0);

void fn_801F8D58(void *arg0);

void fn_801F8DE0(void *arg0);

void fn_801F8F18(void *arg0);

void fn_801F9008(void *arg0);

void fn_801F932C(void *arg0);

void fn_801F93E8(void *arg0);

typedef struct V_fn_801F99C4_arg0 {
    u8 p0[0x14];
    f32 f14;
    u8 p18[0x10];
    f32 f28;
    u8 p2C[0x10];
    f32 f3C;
} V_fn_801F99C4_arg0;
void fn_801F99C4(S801F99C4 *arg0) {
s32 fn_80095D1C(s32);
void *fn_801E6954(s32,s32);
void fn_801F50F8(void*,f32,f32,f32);
M2C_UNK fn_8009AE54(s32,Variant*);
M2C_UNK fn_8037D0E8(void*,M2C_UNK);
Variant v,v2;
s32 p,a,type,count;
f32 x,z;
void *target,*obj;
p=fn_80095D1C(0x1014);
type=arg0->f24;
if(type==0) a=arg0->f14;
else if(type==1) a=(s32)((V_fn_801F99C4_arg0 *)arg0)->f14;
else a=0;
target=fn_801E6954(p,a);
if(target!=NULL){
type=arg0->f38;
if(type==0) x=(f32)arg0->f28;
else if(type==1) x=((V_fn_801F99C4_arg0 *)arg0)->f28;
else x=0.0f;
type=arg0->f4C;
if(type==0) z=(f32)arg0->f3C;
else if(type==1) z=((V_fn_801F99C4_arg0 *)arg0)->f3C;
else z=0.0f;
fn_801F50F8(target,x,0.0f,z);
v.obj=NULL;v.value.i=1;v.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {obj=v.obj;if(obj!=NULL){count=((T801F99C4_obj *)obj)->f8-1;((T801F99C4_obj *)obj)->f8=count;if(count==0) fn_8037D0E8(obj,0);}}
}else{
v2.obj=NULL;v2.value.i=0;v2.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if(&v2.obj!=NULL) {obj=v2.obj;if(obj!=NULL){count=((T801F99C4_obj *)obj)->f8-1;((T801F99C4_obj *)obj)->f8=count;if(count==0) fn_8037D0E8(obj,0);}}
}
}

typedef struct V_fn_801F9B74_arg0 {
    u8 p0[0x14];
    f32 f14;
    u8 p18[0x10];
    f32 f28;
} V_fn_801F9B74_arg0;
void fn_801F9B74(S801F99C4 *arg0) {
s32 fn_80095D1C(s32);
void *fn_801E6954(s32,s32);
M2C_UNK fn_8009AE54(s32,Variant*);
M2C_UNK fn_8037D0E8(void*,M2C_UNK);
Variant v,v2;
s32 p,a,b,type,count;
void *target,*obj;
p=fn_80095D1C(0x1014);
type=arg0->f24;
if(type==0) a=arg0->f14;
else if(type==1) a=(s32)((V_fn_801F9B74_arg0 *)arg0)->f14;
else a=0;
target=fn_801E6954(p,a);
if(target!=NULL){
type=arg0->f38;
if(type==0) b=arg0->f28;
else if(type==1) b=(s32)((V_fn_801F9B74_arg0 *)arg0)->f28;
else b=0;
fn_801F5304(target,(b<<16)/360);
v.obj=NULL;
v.value.i=1;
v.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {obj=v.obj;if(obj!=NULL){count=((T801F9B74_obj *)obj)->f8-1;((T801F9B74_obj *)obj)->f8=count;if(count==0) fn_8037D0E8(obj,0);}}
}else{
v2.obj=NULL;
v2.value.i=0;
v2.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if(&v2.obj!=NULL) {obj=v2.obj;if(obj!=NULL){count=((T801F9B74_obj *)obj)->f8-1;((T801F9B74_obj *)obj)->f8=count;if(count==0) fn_8037D0E8(obj,0);}}
}
}

typedef struct V_fn_801F9CEC_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_801F9CEC_arg0;
void fn_801F9CEC(S801F99C4 *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_801E6180(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    T_fn_801F9CEC_obj *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x1014);
    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) ((V_fn_801F9CEC_arg0 *)arg0)->f14;
    } else {
        value = 0;
    }
    fn_801E6180(param, value);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801F9DA8(S801F99C4 *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    T_fn_801F9DA8_obj *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

typedef struct V_fn_801F9E18_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_801F9E18_arg0;
void fn_801F9E18(S801F99C4 *arg0) {
    M2C_UNK fn_80095D1C(s32);
    M2C_UNK fn_801E6188(s32, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    T_fn_801F9E18_obj *obj;
    s32 count;
    s32 value;
    s32 param;

    param = fn_80095D1C(0x1014);
    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) ((V_fn_801F9E18_arg0 *)arg0)->f14;
    } else {
        value = 0;
    }
    fn_801E6188(param, value);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801F9ED4(S801F99C4 *arg0) {
    M2C_UNK fn_80095D1C(s32);
    s32 fn_801E7A80();
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    T_fn_801F9ED4_obj *obj;
    s32 count;

    fn_80095D1C(0x1014);
    v.value.i = fn_801E7A80();
    v.obj = NULL;
    v.type = 0;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct V_fn_801F9F5C_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_801F9F5C_arg0;
void fn_801F9F5C(S801F99C4 *arg0) {
    s32 fn_80095D1C(s32);
    u8 *fn_801E6A6C(s32);
    M2C_UNK fn_8009AE54(s32,Variant *);
    M2C_UNK fn_8037D0E8(void *,M2C_UNK);
    Variant found;
    Variant v;
    void *p;
    s32 i;
    s32 a, count;
    T801F9F5C_obj *obj;
    p=fn_801E6A6C(fn_80095D1C(0x1014));
    for(i=0;i<3;i++,p=(u8 *)p+0x24) {
        if(arg0->f24==0) a=arg0->f14;
        else if(arg0->f24==1) a=(s32)((V_fn_801F9F5C_arg0 *)arg0)->f14;
        else a=0;
        if(((T_fn_801F9F5C_p *)p)->f30==a) {
            found.obj=NULL; found.value.i=i; found.type=0;
            arg0->f2BC|=0x80;
            fn_8009AE54((s32)((u8 *)arg0+0x29C),&found);
            if((s32)&found.obj != 0) {
                obj=found.obj;
                if((s32)obj != 0) {
                    count=obj->f8-1;
                    obj->f8=count;
                    if(count==0) fn_8037D0E8(obj,0);
                }
            }
        }
    }
    v.obj=NULL; v.value.i=-1; v.type=0;
    arg0->f2BC|=0x80;
    fn_8009AE54((s32)((u8 *)arg0+0x29C),&v);
    if((s32)&v.obj != 0) {
        obj=v.obj;
        if((s32)obj != 0) {
            count=obj->f8-1;
            obj->f8=count;
            if(count==0) fn_8037D0E8(obj,0);
        }
    }
}
#pragma global_optimizer reset

typedef struct V_fn_801FA0A0_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_801FA0A0_arg0;
typedef struct V_fn_801FA0A0_p_value_0x24 {
    u8 p0[0x30];
    s32 f30;
} V_fn_801FA0A0_p_value_0x24;
void fn_801FA0A0(S801F99C4 *arg0) {
s32 fn_80095D1C(s32); u8 *fn_801E6A6C(s32);
M2C_UNK fn_8009AE54(s32,Variant*); M2C_UNK fn_8037D0E8(void*,M2C_UNK);
Variant v,v2; T801FA0A0_obj *obj; u8 *p; s32 type; s32 value,count;
p=fn_801E6A6C(fn_80095D1C(0x1014));
type=arg0->f24;
if(type==0)value=arg0->f14;
else if(type==1)value=(s32)((V_fn_801FA0A0_arg0 *)arg0)->f14;
else value=0;
if(value<0)goto invalid;
if(type==0)value=arg0->f14;
else if(type==1)value=(s32)((V_fn_801FA0A0_arg0 *)arg0)->f14;
else value=0;
if(value>=3)goto invalid;
if(type==0)value=arg0->f14;
else if(type==1)value=(s32)((V_fn_801FA0A0_arg0 *)arg0)->f14;
else value=0;
v.value.i=((V_fn_801FA0A0_p_value_0x24 *)(p+value*0x24))->f30;v.obj=NULL;v.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {obj=v.obj;if(obj) {count=obj->f8-1;obj->f8=count;if(!count)fn_8037D0E8(obj,0);}}
return;
invalid:
v2.obj=NULL;v2.value.i=-1;v2.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v2);
if(&v2.obj!=NULL) {obj=v2.obj;if(obj) {count=obj->f8-1;obj->f8=count;if(!count)fn_8037D0E8(obj,0);}}
}

typedef struct V_fn_801FA234_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_801FA234_arg0;
void fn_801FA234(S801F99C4 *arg0) {
    M2C_UNK fn_80095D1C(s32);
    void *fn_801E6A28(void *, s32);
    M2C_UNK fn_801F1CEC(void *, s32);
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v, v2;
    T801FA234_obj *obj;
    Obj80408900 *p;
    void *q;
    s32 value;
    s32 count;

    p = (Obj80408900 *) fn_80095D1C(0x1014);
    q = fn_801E6A28(p, 0);
    if (q != NULL) {
        if (arg0->f24 == 0) {
            value = arg0->f14;
        } else if (arg0->f24 == 1) {
            value = (s32) ((V_fn_801FA234_arg0 *)arg0)->f14;
        } else {
            value = 0;
        }
        p->f52C = value;
        if (arg0->f24 == 0) {
            value = arg0->f14;
        } else if (arg0->f24 == 1) {
            value = (s32) ((V_fn_801FA234_arg0 *)arg0)->f14;
        } else {
            value = 0;
        }
        fn_801F1CEC(q, value);
        v.obj = NULL;
        v.value.i = 1;
        v.type = 0;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    } else {
        v2.obj = NULL;
        v2.value.i = 0;
        v2.type = 0;
        arg0->f2BC |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v2);
        if (&v2.obj != NULL) {
            obj = v2.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
}

void fn_801FA3A0(S801F99C4 *arg0) {
    M2C_UNK fn_80095D1C(s32);
    void fn_801E0F4C();
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    T_fn_801FA3A0_obj *obj;
    s32 count;

    fn_80095D1C(0x1013);
    fn_801E0F4C();
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801FA428(S801F99C4 *arg0) {
    M2C_UNK fn_80095D1C(s32);
    void fn_801E0FB0();
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    T_fn_801FA428_obj *obj;
    s32 count;

    fn_80095D1C(0x1013);
    fn_801E0FB0();
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

typedef struct V_fn_801FA4B0_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_801FA4B0_arg0;
void fn_801FA4B0(S801F99C4 *arg0) {
s32 fn_80095D1C(s32);
s32 fn_801E0EB8(void);
s32 fn_801E0EAC(s32);
void fn_801E0F4C(s32);
void fn_801E0DE8(s32,s32);
void fn_801E1258(s32,s32);
void fn_801E0EC4(s32,s32);
M2C_UNK fn_8009AE54(s32, Variant *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
Variant v;
T_fn_801FA4B0_obj *obj;
s32 count, value, type;
s32 p = fn_80095D1C(0x1013);
switch (arg0->f2C0) {
case 0:
if (!fn_801E0EB8()) fn_801E0F4C(p);
if (!fn_801E0EAC(p)) break;
arg0->f2C0++;
case 1:
type=arg0->f24;
if(type==0) value=arg0->f14;
else if(type==1) value=(s32)((V_fn_801FA4B0_arg0 *)arg0)->f14;
else value=0;
switch(value) { case 0: case 1: case 2: case 6:
if(type==0) value=arg0->f14;
else if(type==1) value=(s32)((V_fn_801FA4B0_arg0 *)arg0)->f14;
else value=0;
fn_801E0DE8(p,value); fn_801E1258(p,0);
break;
case 3: fn_801E1258(p,1); break;
case 4: fn_801E0EC4(p,1); break;
case 5: fn_801E0EC4(p,0); break;
}
v.obj=NULL; v.value.i=0; v.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&v);
if(&v.obj!=NULL) {
obj=v.obj;
if(obj!=NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) fn_8037D0E8(obj,0);
}}
break;
}
}

typedef struct V_fn_801FA65C_arg0 {
    u8 p0[0x14];
    f32 f14;
    u8 p18[0x10];
    f32 f28;
} V_fn_801FA65C_arg0;
void fn_801FA65C(S801F99C4 *arg0) {
s32 fn_80095D1C(s32);
s32 fn_80009CB8(s32);
void fn_801E9B14(s32,s32);
void fn_801E9B78(s32);
s32 fn_801E9BBC(s32);
M2C_UNK fn_8009AE54(s32,Variant *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
Variant a,b;
T801FA65C_obj *obj;
s32 count,value,type;
s32 p=fn_80095D1C(0x1014);
if(arg0->f10<1) {
obj=arg0->f18;
arg0->f14=0;
arg0->f24=0;
if(obj) {count=obj->f8-1;obj->f8=count;if(count==0)fn_8037D0E8(obj,0);}
arg0->f18=0;
}
if(arg0->f10<2) {
obj=arg0->f2C;
arg0->f28=0;
arg0->f38=0;
if(obj) {count=obj->f8-1;obj->f8=count;if(count==0)fn_8037D0E8(obj,0);}
arg0->f2C=0;
}
switch(arg0->f2C0) {
case 0:
type=arg0->f24;
if(type==0)value=arg0->f14;
else if(type==1)value=(s32)((V_fn_801FA65C_arg0 *)arg0)->f14;
else value=0;
fn_801E9B14(p,fn_80009CB8(value));
type=arg0->f38;
if(type==0)value=arg0->f28;
else if(type==1)value=(s32)((V_fn_801FA65C_arg0 *)arg0)->f28;
else value=0;
if(value==0) {arg0->f2C0++;return;}
a.obj=0;a.value.i=0;a.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&a);
if(&a.obj!=NULL) {obj=a.obj;if(obj) {count=obj->f8-1;obj->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
return;
case 1:
if(fn_801E9BBC(p)) {
fn_801E9B78(p);
b.obj=0;b.value.i=0;b.type=0;
arg0->f2BC|=0x80;
fn_8009AE54((s32)arg0+0x29C,&b);
if(&b.obj!=NULL) {obj=b.obj;if(obj) {count=obj->f8-1;obj->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
}
break;
}
}

void fn_801FA88C(S801F99C4 *arg0) {
    M2C_UNK fn_80095D1C(s32);
    s32 fn_801E7ABC();
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    T_fn_801FA88C_obj *obj;
    s32 count;

    fn_80095D1C(0x1014);
    v.value.i = fn_801E7ABC();
    v.obj = NULL;
    v.type = 0;
    arg0->f2BC |= 0x80;
    fn_8009AE54((s32) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

typedef struct V_fn_801FA914_arg0 {
    u8 p0[0x14];
    f32 f14;
    u8 p18[0x10];
    f32 f28;
} V_fn_801FA914_arg0;
void fn_801FA914(S801F99C4 *arg0) {
    s32 fn_80095D1C(s32);
    void fn_801E9400(s32,s32,s32);
    M2C_UNK fn_8009AE54(s32,Variant *);
    M2C_UNK fn_8037D0E8(void *,M2C_UNK);
    Variant v;
    s32 handle, a, type, count;
    T_fn_801FA914_obj *obj;
    handle=fn_80095D1C(0x1014);
    type=arg0->f24;
    if(type==0) a=arg0->f14;
    else if(type==1) a=(s32)((V_fn_801FA914_arg0 *)arg0)->f14;
    else a=0;
    fn_801E9400(handle,0x1A,a);
    type=arg0->f38;
    if(type==0) a=arg0->f28;
    else if(type==1) a=(s32)((V_fn_801FA914_arg0 *)arg0)->f28;
    else a=0;
    fn_801E9400(handle,0x1B,a);
    v.obj=NULL; v.value.i=0; v.type=0;
    arg0->f2BC|=0x80;
    fn_8009AE54((s32)arg0+0x29C,&v);
    if(&v.obj != NULL) {
        obj=v.obj;
        if(obj != NULL) {
            count=obj->f8-1;
            obj->f8=count;
            if(count==0) fn_8037D0E8(obj,0);
        }
    }
}

void *fn_801FAA24(void) {

    return lbl_80409770;
}

void *fn_801FAA30(void) {
    M2C_UNK __construct_array(void *, void *, void *, s32, s32);
    void *fn_8000D760(s32);
    extern M2C_UNK fn_800735AC[];
    extern M2C_UNK fn_80007508[];
    extern M2C_UNK lbl_803EB318[7];
    T801FAA30_temp_r3 *temp_r3;

    temp_r3 = fn_8000D760(0x2C4);
    if (temp_r3 != NULL) {
        temp_r3->f0 = lbl_803EB318;
        __construct_array((char *) temp_r3 + 0x14, fn_800735AC, fn_80007508, 0x14, 0x20);
        temp_r3->f2A0 = 0;
        temp_r3->f29C = 0;
        temp_r3->f2AC = 0;
        temp_r3->f2B0 = 0;
        temp_r3->f0 = lbl_80409B3C;
        temp_r3->f2C0 = 0;
    }
    return temp_r3;
}

void fn_801FAABC(void) {

}

void fn_801FAAC0(Obj80409B3C *arg0) {
    arg0->f2C0 = 0;
}

void *fn_801FAACC(Obj *arg0, s32 arg1) {
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void fn_8000D810();
    M2C_UNK __destroy_arr(void *, void *, s32, s32);
    M2C_UNK fn_80007508();
    T801FAACC_obj *obj;
    s32 count;
    void **temp;

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (&arg0->unk2B0) {
                obj = arg0->unk2B0;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            temp = (void **) ((char *) arg0 + 0x29C);
            if (temp && temp + 1) {
                obj = temp[1];
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            __destroy_arr((char *) arg0 + 0x14, (void *) fn_80007508, 0x14, 0x20);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void *fn_801FAB98(void *arg0, s32 arg1) {
    void fn_8000D810(void);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}

/* ---- functions from auto/text_801FABD8.c (same original file: merged) ---- */
// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8009C750();
extern void fn_8009CB30();

extern u8 lbl_803C8AF8[];
extern u8 lbl_803C8B04[];
extern u8 lbl_803C8B10[];
extern u8 lbl_803C8B20[];
extern u8 lbl_803C8B2C[];
extern u8 lbl_803C8B38[];
extern u8 lbl_803C8B44[];
extern u8 lbl_803C8B50[];
extern u8 lbl_803C8B60[];
extern u8 lbl_803C8B74[];
extern u8 lbl_803C8B80[];
extern u8 lbl_803C8B90[];
extern u8 lbl_803C8B9C[];
extern u8 lbl_803C8BA8[];
extern u8 lbl_803C8BB8[];
extern u8 lbl_803C8BC4[];
extern u8 lbl_803C8BD0[];
extern u8 lbl_803C8BDC[];
extern u8 lbl_803C8BEC[];
extern u8 lbl_803C8C00[];
extern u8 lbl_803C8C10[];
extern u8 lbl_803C8C20[];
extern u8 lbl_803C8C30[];
extern u8 lbl_803C8C3C[];
extern u8 lbl_803C8C4C[];
extern u8 lbl_803C8C58[];
extern u8 lbl_803C8C68[];
extern u8 lbl_803C8C74[];
extern u8 lbl_803C8C88[];
extern u8 lbl_803C8C98[];
extern u8 lbl_803C8CA4[];

/* fn_801FABD8 is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((u8 *)lbl_80409770)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x80409770, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
const char lbl_805745B8[8] = "MvReady";  /* 0x805745B8 */
const char lbl_805745C0[8] = "MvStart";  /* 0x805745C0 */

void *lbl_80409770[0xEE] = { (void *)0x30010000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805745B8, (void *)0x00000000, (void *)0x30020800, (void *)0x00000007, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8AF8, (void *)0x00000000, (void *)0x30030000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_805745C0, (void *)0x00000000, (void *)0x30040000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B04, (void *)0x00000000, (void *)0x30050000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B10, (void *)0x00000000, (void *)0x30060000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B20, (void *)0x00000000, (void *)0x30070000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B2C, (void *)0x00000000, (void *)0x30080000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B38, (void *)0x00000000, (void *)0x30090000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B44, (void *)0x00000000, (void *)0x300A0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B50, (void *)0x00000000, (void *)0x300B0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B60, (void *)0x00000000, (void *)0x300C0800, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B74, (void *)0x00000000, (void *)0x300D0000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B80, (void *)0x00000000, (void *)0x300E0800, (void *)0x00000007, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B90, (void *)0x00000000, (void *)0x300F0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8B9C, (void *)0x00000000, (void *)0x30100800, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8BA8, (void *)0x00000000, (void *)0x30110000, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8BB8, (void *)0x00000000, (void *)0x30120000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8BC4, (void *)0x00000000, (void *)0x30130000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8BD0, (void *)0x00000000, (void *)0x30140000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8BDC, (void *)0x00000000, (void *)0x30150000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8BEC, (void *)0x00000000, (void *)0x30160000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C00, (void *)0x00000000, (void *)0x30170000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C10, (void *)0x00000000, (void *)0x30180000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C20, (void *)0x00000000, (void *)0x30190000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C30, (void *)0x00000000, (void *)0x301A0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C3C, (void *)0x00000000, (void *)0x301B0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C4C, (void *)0x00000000, (void *)0x301C0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C58, (void *)0x00000000, (void *)0x301D0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C68, (void *)0x00000000, (void *)0x301E0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C74, (void *)0x00000000, (void *)0x301F0800, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C88, (void *)0x00000000, (void *)0x30200000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8C98, (void *)0x00000000, (void *)0x30210000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803C8CA4, (void *)0x00000000, (void *)0x7FFF0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *lbl_80409B28[0x5] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())fn_801FAB98), (void *)((void (*)())fn_801FAA24), (void *)((void (*)())fn_801FAA30) };
void *lbl_80409B3C[0x7] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())fn_801FAACC), (void *)fn_801FAAC0, (void *)fn_801FAABC, (void *)fn_8009C750, (void *)fn_8009CB30 };
static PtmfConst lbl_80409770_ptmf3E8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8238 };
static PtmfConst lbl_80409770_ptmf3F4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F83E8 };
static PtmfConst lbl_80409770_ptmf400 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F86D0 };
static PtmfConst lbl_80409770_ptmf40C = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8758 };
static PtmfConst lbl_80409770_ptmf418 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8808 };
static PtmfConst lbl_80409770_ptmf424 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8898 };
static PtmfConst lbl_80409770_ptmf430 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8924 };
static PtmfConst lbl_80409770_ptmf43C = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F89EC };
static PtmfConst lbl_80409770_ptmf448 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8A74 };
static PtmfConst lbl_80409770_ptmf454 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8B3C };
static PtmfConst lbl_80409770_ptmf460 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8CA4 };
static PtmfConst lbl_80409770_ptmf46C = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8DE0 };
static PtmfConst lbl_80409770_ptmf478 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8F18 };
static PtmfConst lbl_80409770_ptmf484 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F9008 };
static PtmfConst lbl_80409770_ptmf490 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F932C };
static PtmfConst lbl_80409770_ptmf49C = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F93E8 };
static PtmfConst lbl_80409770_ptmf4A8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F99C4 };
static PtmfConst lbl_80409770_ptmf4B4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F9B74 };
static PtmfConst lbl_80409770_ptmf4C0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F9CEC };
static PtmfConst lbl_80409770_ptmf4CC = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F9DA8 };
static PtmfConst lbl_80409770_ptmf4D8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8D58 };
static PtmfConst lbl_80409770_ptmf4E4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F9E18 };
static PtmfConst lbl_80409770_ptmf4F0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F9ED4 };
static PtmfConst lbl_80409770_ptmf4FC = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F9F5C };
static PtmfConst lbl_80409770_ptmf508 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801FA0A0 };
static PtmfConst lbl_80409770_ptmf514 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801FA234 };
static PtmfConst lbl_80409770_ptmf520 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801FA3A0 };
static PtmfConst lbl_80409770_ptmf52C = { 0x00000000, 0xFFFFFFFF, (u32)fn_801FA428 };
static PtmfConst lbl_80409770_ptmf538 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801FA4B0 };
static PtmfConst lbl_80409770_ptmf544 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801F8BF0 };
static PtmfConst lbl_80409770_ptmf550 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801FA65C };
static PtmfConst lbl_80409770_ptmf55C = { 0x00000000, 0xFFFFFFFF, (u32)fn_801FA88C };
static PtmfConst lbl_80409770_ptmf568 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801FA914 };

#pragma push

#pragma pop

void fn_801FABD8(void) {
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x8) = lbl_80409770_ptmf3E8;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x24) = lbl_80409770_ptmf3F4;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x40) = lbl_80409770_ptmf400;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x5C) = lbl_80409770_ptmf40C;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x78) = lbl_80409770_ptmf418;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x94) = lbl_80409770_ptmf424;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0xB0) = lbl_80409770_ptmf430;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0xCC) = lbl_80409770_ptmf43C;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0xE8) = lbl_80409770_ptmf448;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x104) = lbl_80409770_ptmf454;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x120) = lbl_80409770_ptmf460;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x13C) = lbl_80409770_ptmf46C;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x158) = lbl_80409770_ptmf478;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x174) = lbl_80409770_ptmf484;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x190) = lbl_80409770_ptmf490;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x1AC) = lbl_80409770_ptmf49C;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x1C8) = lbl_80409770_ptmf4A8;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x1E4) = lbl_80409770_ptmf4B4;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x200) = lbl_80409770_ptmf4C0;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x21C) = lbl_80409770_ptmf4CC;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x238) = lbl_80409770_ptmf4D8;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x254) = lbl_80409770_ptmf4E4;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x270) = lbl_80409770_ptmf4F0;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x28C) = lbl_80409770_ptmf4FC;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x2A8) = lbl_80409770_ptmf508;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x2C4) = lbl_80409770_ptmf514;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x2E0) = lbl_80409770_ptmf520;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x2FC) = lbl_80409770_ptmf52C;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x318) = lbl_80409770_ptmf538;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x334) = lbl_80409770_ptmf544;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x350) = lbl_80409770_ptmf550;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x36C) = lbl_80409770_ptmf55C;
    *(PtmfConst *)(((u8 *)lbl_80409770) + 0x388) = lbl_80409770_ptmf568;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3170)(void) = (void (*)(void))fn_801FABD8;
#pragma force_active reset

__declspec(section ".rodata") u8 lbl_803C8AF8[12] = "MvReadyMove";
__declspec(section ".rodata") u8 lbl_803C8B04[12] = "MvCheckExit";
__declspec(section ".rodata") u8 lbl_803C8B10[15] = "MvCheckArrival";
__declspec(section ".rodata") u8 lbl_803C8B20[10] = "MvSetExit";
__declspec(section ".rodata") u8 lbl_803C8B2C[10] = "MvSetTime";
__declspec(section ".rodata") u8 lbl_803C8B38[10] = "MvGetTime";
__declspec(section ".rodata") u8 lbl_803C8B44[10] = "MvAddTime";
__declspec(section ".rodata") u8 lbl_803C8B50[16] = "MvSetNextModule";
__declspec(section ".rodata") u8 lbl_803C8B60[17] = "MvGetModuleCount";
__declspec(section ".rodata") u8 lbl_803C8B74[10] = "MvSetArea";
__declspec(section ".rodata") u8 lbl_803C8B80[15] = "MvSetPlaceFlag";
__declspec(section ".rodata") u8 lbl_803C8B90[12] = "MvSetPuppet";
__declspec(section ".rodata") u8 lbl_803C8B9C[12] = "MvDelPuppet";
__declspec(section ".rodata") u8 lbl_803C8BA8[13] = "MvSetPupMode";
__declspec(section ".rodata") u8 lbl_803C8BB8[12] = "MvSetPupPos";
__declspec(section ".rodata") u8 lbl_803C8BC4[12] = "MvSetPupAng";
__declspec(section ".rodata") u8 lbl_803C8BD0[10] = "MvLoadMap";
__declspec(section ".rodata") u8 lbl_803C8BDC[14] = "MvSetTGSTimer";
__declspec(section ".rodata") u8 lbl_803C8BEC[17] = "MvGetModulePlace";
__declspec(section ".rodata") u8 lbl_803C8C00[13] = "MvSetNextBGM";
__declspec(section ".rodata") u8 lbl_803C8C10[13] = "MvGetMapType";
__declspec(section ".rodata") u8 lbl_803C8C20[14] = "MvGetPuppetID";
__declspec(section ".rodata") u8 lbl_803C8C30[12] = "MvGetCharID";
__declspec(section ".rodata") u8 lbl_803C8C3C[13] = "MvSetTagText";
__declspec(section ".rodata") u8 lbl_803C8C4C[10] = "InitCTron";
__declspec(section ".rodata") u8 lbl_803C8C58[13] = "ReleaseCTron";
__declspec(section ".rodata") u8 lbl_803C8C68[9] = "SetCTron";
__declspec(section ".rodata") u8 lbl_803C8C74[19] = "MvSetInstantModule";
__declspec(section ".rodata") u8 lbl_803C8C88[15] = "PlayCTronCatch";
__declspec(section ".rodata") u8 lbl_803C8C98[12] = "MvGetAreaID";
__declspec(section ".rodata") u8 lbl_803C8CA4[17] = "MvSetLobbyPuppet";

const char lbl_803C8CB8[31] = "[AMV] Bad Call Move Part Ready";  /* 0x803C8CB8 */  /* no declaration in owner */
