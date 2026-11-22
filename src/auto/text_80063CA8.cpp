/* Functions from 0x80063CA8 to 0x80064BD8, a part of text_800635A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E71D0.h"
#include "cls/Obj803EC3F8.h"
#include "cpp/Obj803E71D0.hpp"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E71D0_f28 Obj803E71D0_f28;
typedef struct T_fn_80063CA8_arg1 T_fn_80063CA8_arg1;
#define Obj803E71D0_f28_MEMBERS \
    u8 p0[0x4C]; \
    u32 f4C; \
    u64 f50; \
    u8 p58[0xC]; \
    u32 f64;
struct Obj803E71D0_f28 { Obj803E71D0_f28_MEMBERS };
#define T_fn_80063CA8_arg1_MEMBERS \
    u8 p0[0xE4]; \
    struct Obj803E71D0 *fE4;
struct T_fn_80063CA8_arg1 { T_fn_80063CA8_arg1_MEMBERS };

extern "C" {
extern const char lbl_803B7D70[];
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void *lbl_803E7140[18];
extern void *lbl_803E7188[18];
extern void *lbl_803E71D0[18];

void fn_8039F0F0(f32, f32, const char *, ...);

s32 fn_8000D760(s32);

extern s32 lbl_8056FDA0;

typedef struct Unk80064A44Value { u32 value; s32 type; } Unk80064A44Value;
typedef struct Unk80064A44 { u8 pad[0xBC]; Unk80064A44Value current, lower, upper; u32 unkD4, unkD8; s32 unkDC; } Unk80064A44;

struct RangeValue646FC { s32 value; s32 type; };
struct Range646FC { u8 pad[0xBC]; RangeValue646FC current, lower, upper; s32 unkD4, unkD8, wrap; };

s32 fn_800B4718(void *);
f32 fn_800B4758(void *);

M2C_UNK fn_80017824(void *, s32);
M2C_UNK fn_80017884(void *);

s32 fn_8000D810(void *arg0);

M2C_UNK fn_800177E8(void *arg0);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

s32 fn_80063C24(void);

void fn_80063C2C(void *arg0, void *arg1);

u64 fn_80063C40(void *arg0);

typedef struct T_fn_80063CA8_f38 {
    void * f0;
    void * f4;
    u8 pad8[0x4];
    s32 fC;
    s32 f10;
    u8 pad14[0x28];
    s32 f3C;
    u8 pad40[0x8];
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
} T_fn_80063CA8_f38;
void *fn_80063CA8(Obj803E71D0 *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4) {
    M2C_UNK fn_800177E8(void *);
    void *fn_8037EEDC(void *, s32, u32);
    void *strncpy(void *, const void *, u32);
    void fn_800643CC(Obj803E71D0 *);
    
    void *p;
    fn_800177E8(arg0);
    arg0->fBC = 0;
    arg0->f10 = lbl_803E71D0;
    arg0->fC0 = 0;
    arg0->fC4 = 0;
    arg0->fC8 = 0;
    arg0->fCC = 0;
    arg0->fD0 = 0;
    arg0->fD4 = 0;
    arg0->fD8 = 0;
    arg0->f0 = 0x424D4447;
    arg0->f34 = arg2;
    strncpy((u8 *)arg0 + 0x3C, (void *)arg3, 0x3F);
    strncpy((u8 *)arg0 + 0x7C, arg4, 0x3F);
    arg0->fE0 = (Obj803E71D0 *)(void *)arg1;
    arg0->fE4 = (Obj803E71D0 *)NULL;
    arg0->fE8 = NULL;
    arg0->fEC = (Obj803E71D0 *)NULL;
    arg0->f38 = NULL;
    arg0->fBC = 0;
    arg0->fC0 = 1;
    arg0->fC4 = 0;
    arg0->fC8 = 1;
    arg0->fCC = 0;
    arg0->fD0 = 1;
    arg0->fD4 = 0;
    arg0->fD8 = 1;
    arg0->fDC = 1;
    if (arg0->f34 == 0) {
        arg0->f38 = (void *)fn_8000D760(0x58);
        ((T_fn_80063CA8_f38 *)arg0->f38)->f0 = arg0;
        ((T_fn_80063CA8_f38 *)arg0->f38)->fC = 0xC;
        ((T_fn_80063CA8_f38 *)arg0->f38)->f4 = NULL;
        ((T_fn_80063CA8_f38 *)arg0->f38)->f10 = 0x18;
        ((Obj803E71D0 *)arg0->f38)->f14 = 0x18;
        p = arg0->f38;
        ((Obj803E71D0 *)p)->f18 = ((s32)((Obj803E71D0 *)p)->f10);
        ((Obj803E71D0 *)p)->f1C = ((Obj803E71D0 *)p)->f14;
        ((Obj803E71D0 *)arg0->f38)->f28 = 0;
        ((Obj803E71D0 *)arg0->f38)->f8 = 0;
        ((T_fn_80063CA8_f38 *)arg0->f38)->f48 = 1;
        ((T_fn_80063CA8_f38 *)arg0->f38)->f4C = 1;
        ((T_fn_80063CA8_f38 *)arg0->f38)->f50 = 0;
        ((T_fn_80063CA8_f38 *)arg0->f38)->f54 = 0;
        fn_8037EEDC((u8 *)arg0->f38 + 0x2C, 0, 0x14);
        fn_800643CC(arg0);
        ((T_fn_80063CA8_f38 *)arg0->f38)->f3C = 0;
    } else {
        if (((T_fn_80063CA8_arg1 *)arg1)->fE4 == NULL) {
            ((T_fn_80063CA8_arg1 *)arg1)->fE4 = arg0;
        } else {
            p = ((T_fn_80063CA8_arg1 *)arg1)->fE4;
            while (((Obj803E71D0 *)p)->fEC != NULL) {
                p = ((Obj803E71D0 *)p)->fEC;
            }
            ((Obj803E71D0 *)p)->fEC = arg0;
            arg0->fE8 = p;
        }
        p = arg0->fE0->f38;
        arg0->f38 = p;
        if (((void *)((Obj803E71D0 *)p)->f4) == NULL) {
            ((Obj803E71D0 *)p)->f4 = (u32)(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_80063E80(Obj803E71D0 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    
    s32 temp;

    if (arg0 != NULL) {
        temp = arg0->f34;
        arg0->f10 = lbl_803E71D0;
        if (temp == 0) {
            fn_8000D810(arg0->f38);
            arg0->f38 = NULL;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_80063F04(Obj803E71D0 *arg0) {
    void fn_800640C4(Obj803E71D0 *, s32, s32, void *);

    fn_800640C4(arg0, ((s32)((Obj803E71D0 *)arg0->f38)->f18), ((Obj803E71D0 *)arg0->f38)->f1C, (u8 *) arg0 + 0x3C);
}

typedef struct T_fn_80063F18_obj {
    u8 pad0[0x44];
    s32 f44;
} T_fn_80063F18_obj;
void fn_80063F18(Obj803E71D0 *arg0, void *fmt, ...) {
    typedef struct {
        char gpr;
        char fpr;
        char reserved[2];
        char *input_arg_area;
        char *reg_save_area;
    } va_list_t[1];
    void fn_800640C4(Obj803E71D0 *, s32, s32, void *);
    M2C_UNK vsnprintf(char *, M2C_UNK, const char *, void *);
    char buf[0x40];
    va_list_t list;
    void *obj;
    s32 v;

    buf[0x3F] = 0;
    __builtin_va_info(&list);
    vsnprintf(buf, 0x3F, (const char *)fmt, list);
    obj = arg0->f38;
    v = ((s32)((Obj803E71D0 *)obj)->f18);
    fn_800640C4(arg0, v + ((s32)((Obj803E71D0 *)obj)->fC) * ((T_fn_80063F18_obj *)obj)->f44, ((Obj803E71D0 *)obj)->f1C, buf);
}

typedef struct T_fn_80063FF4_data {
    u8 pad0[0x20];
    u32 f20;
} T_fn_80063FF4_data;
void fn_80063FF4(Obj803E71D0 *arg0, const char *arg1) {
void fn_8039F0F0(f32,f32,const char *,...);
u32 strlen(const char *);

void *data;
s32 width;
s32 x;
u32 max;
void *obj;
obj=arg0->f38;
fn_8039F0F0((f32)((s32)((Obj803E71D0 *)obj)->f18),(f32)((Obj803E71D0 *)obj)->f1C,lbl_803B7D70,arg1);
data=arg0->f38;
width=((s32)((Obj803E71D0 *)data)->fC);
x=((s32)((Obj803E71D0 *)data)->f18);
max=((T_fn_80063FF4_data *)data)->f20;
if((u32)(x+width*strlen(arg1))>max) max=x+width*strlen(arg1);
((T_fn_80063FF4_data *)data)->f20=max;
obj=arg0->f38;
((Obj803E71D0 *)obj)->f24= (void *)(((Obj803E71D0 *)obj)->f1C+((s32)((Obj803E71D0 *)obj)->fC));
}

void fn_800640C4(Obj803E71D0 *arg0, s32 arg1, s32 arg2, void *arg3);

typedef struct T_fn_800640C4_data {
    u8 pad0[0x20];
    u32 f20;
} T_fn_800640C4_data;
void fn_800640C4(Obj803E71D0 *arg0, s32 arg1, s32 arg2, void *arg3) {
    void fn_8039F0F0(f32, f32, const char *, ...);
    u32 strlen(const char *);
    
    void *data;
    s32 width;
    u32 max;
    void *obj;
    fn_8039F0F0((f32)arg1, (f32)arg2, lbl_803B7D70, arg3);
    data = arg0->f38;
    width = ((s32)((Obj803E71D0 *)data)->fC);
    max = ((T_fn_800640C4_data *)data)->f20;
    if ((u32)(arg1 + width * strlen((const char *)arg3)) > max) {
        max = arg1 + width * strlen((const char *)arg3);
    }
    ((T_fn_800640C4_data *)data)->f20 = max;
    obj = arg0->f38;
    ((Obj803E71D0 *)obj)->f24 = (void *)(arg2 + ((s32)((Obj803E71D0 *)obj)->fC));
}

void *fn_8006418C(Obj803E71D0 *arg0, s32 arg1) {
    void *temp_r3;
    Obj803E71D0 *var_r31;

    if (arg0->f34 == arg1) {
        return arg0;
    }
    var_r31 = arg0->fE4;
    while (var_r31 != NULL) {
        temp_r3 = fn_8006418C(var_r31, arg1);
        if (temp_r3 != NULL) {
            return temp_r3;
        }
        var_r31 = var_r31->fEC;
    }
    return NULL;
}

typedef struct T_fn_800641FC_f38 {
    u8 pad0[0x4];
    void * f4;
} T_fn_800641FC_f38;

typedef struct T_fn_800641FC_deref_x38 {
    u8 pad0[0x4];
    void * f4;
} T_fn_800641FC_deref_x38;
void fn_800641FC(Obj803E71D0 *arg0) {
    Obj803E71D0V *child;
    Obj803E71D0V *next;
    void *p;

    if (((void *)((Obj803E71D0 *)arg0->f38)->f4) == arg0) {
        p = arg0->fEC;
        if (p != NULL) {
            ((T_fn_800641FC_f38 *)((Obj803E71D0 *)p)->f38)->f4 = p;
        } else {
            p = arg0->fE8;
            if (p != NULL) {
                ((T_fn_800641FC_f38 *)((Obj803E71D0 *)p)->f38)->f4 = p;
            } else {
                ((T_fn_800641FC_deref_x38 *)(*(void * volatile *)((u8 *) arg0 + 0x38)))->f4 = NULL; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
            }
        }
    }
    for (child = ((Obj803E71D0V*)arg0->fE4); child != NULL; child = next) {
        next = ((Obj803E71D0V*)((Obj803E71D0 *)child)->fEC);
        child->m800074F8();
    }
    if (arg0->f34 != 0) {
        p = arg0->fE0;
        if (((Obj803E71D0 *)p)->fE4 == arg0) {
            ((Obj803E71D0 *)p)->fE4 = arg0->fEC;
        } else {
            p = arg0->fE8;
            if (p != NULL) {
                ((Obj803E71D0 *)p)->fEC = arg0->fEC;
            }
            p = arg0->fEC;
            if (p != NULL) {
                ((Obj803E71D0 *)p)->fE8 = arg0->fE8;
            }
        }
    }
    arg0->f18 |= 0x80000000;
}

typedef struct T_fn_800642FC_f38 {
    u8 pad0[0x44];
    s32 f44;
} T_fn_800642FC_f38;
void fn_800642FC(Obj803E71D0 *arg0) {
    u32 strlen(const char *);
    u32 max;
    Obj803E71D0 *p;

    max = 0;
    for (p = arg0->fE4; p != NULL; p = p->fEC) {
        max = max > strlen((char *) p + 0x3C) ? max : strlen((char *) ((s32) p + 0x3C));
    }
    ((T_fn_800642FC_f38 *)arg0->f38)->f44 = max + 2;
}

typedef struct T_fn_80064378_temp {
    u8 pad0[0x48];
    s32 f48;
} T_fn_80064378_temp;
s32 fn_80064378(Obj803E71D0 *arg0) {
    void *temp;
    void *owner;

    temp = arg0->f38;
    if (((T_fn_80064378_temp *)temp)->f48 == 0) {
        return 0;
    }
    owner = ((void *)((Obj803E71D0 *)temp)->f8);
    if (arg0 == owner) {
        return 1;
    }
    if (arg0->f34 != 0 && arg0->fE0 == owner) {
        return 1;
    }
    return 0;
}

typedef struct T_fn_800643CC_temp_r4 {
    u8 pad0[0x3C];
    s32 f3C;
} T_fn_800643CC_temp_r4;

typedef struct T_fn_800643CC_f38 {
    u8 pad0[0x2C];
    s32 f2C;
    u8 pad30[0x8];
    s32 f38;
} T_fn_800643CC_f38;
void fn_800643CC(Obj803E71D0 *arg0) {
    void *temp_r4;

    temp_r4 = arg0->f38;
    if ((s32) ((T_fn_800643CC_temp_r4 *)temp_r4)->f3C == 0) {
        ((Obj803E71D0 *)temp_r4)->f34 = -1;
        ((T_fn_800643CC_f38 *)arg0->f38)->f38 = 0;
        ((T_fn_800643CC_f38 *)arg0->f38)->f2C = 0;
    }
}

typedef struct T_fn_800643FC_temp_r5 {
    u8 pad0[0x3C];
    s32 f3C;
} T_fn_800643FC_temp_r5;

typedef struct T_fn_800643FC_f38 {
    u8 pad0[0x2C];
    void * f2C;
    s32 f30;
    u8 pad34[0x4];
    s32 f38;
} T_fn_800643FC_f38;
void fn_800643FC(Obj803E71D0 *arg0, s32 arg1) {
    void *temp_r5;

    temp_r5 = arg0->f38;
    if ((s32) ((T_fn_800643FC_temp_r5 *)temp_r5)->f3C == 0) {
        ((Obj803E71D0 *)temp_r5)->f34 = (s32) arg0->f34;
        ((T_fn_800643FC_f38 *)arg0->f38)->f38 = arg1;
        ((T_fn_800643FC_f38 *)arg0->f38)->f2C = arg0;
        if ((s32) arg0->f34 == 0) {
            ((T_fn_800643FC_f38 *)arg0->f38)->f30 = 0;
            return;
        }
        ((T_fn_800643FC_f38 *)arg0->f38)->f30 = (s32) ((s32)arg0->fE0);
    }
}

void *fn_80064450(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4, s32 arg5) {

    fn_80063CA8((Obj803E71D0 *)arg0, arg1, arg2, arg3, arg4);
    ((Obj803E7188 *)arg0)->f10 = lbl_803E7188;
    ((Obj803E7188 *)arg0)->f0 = 0x494D4447;
    ((Obj803E7188 *)arg0)->fDC = arg5;
    return arg0;
}

void fn_800644A8(void *arg0) {
void fn_800B48D4(void *,void *);
void fn_800B4944(void *,void *);

Unk80064A44Value value,copy1,copy2,a,b,c,d,e,f;
f32 step;
u32 flags;
void *input=((Obj803E7188 *)arg0)->f38;
if(((Obj803E71D0_f28 *)((void*)((Obj803E71D0 *)input)->f28))->f50&0x100010) {
fn_800643FC((Obj803E71D0 *)arg0, (long)1);return;
}
value.value=0;value.type=0;
flags=((Obj803E71D0_f28 *)((void*)((Obj803E71D0 *)input)->f28))->f64;
if(flags&8) {
step=fn_800B4718((u8*)arg0+0xD4);
value.value=fn_800B4718((u8*)arg0+0xBC);value.type=1;
flags=((Obj803E71D0_f28 *)((void*)((Obj803E71D0 *)((Obj803E7188 *)arg0)->f38)->f28))->f4C;
if(flags&0x140) { a.type=2;*(f32*)&a.value=100.0f*step;fn_800B48D4(&value,&a); }
else if(flags&0x280) { b.type=2;*(f32*)&b.value=10.0f*step;fn_800B48D4(&value,&b); }
else { *(f32*)&c.value=step;c.type=2;fn_800B48D4(&value,&c); }
copy1=value;
((Obj803E71D0V*)arg0)->m80063C2C(&copy1);
} else if(flags&4) {
step=fn_800B4718((u8*)arg0+0xD4);
value.value=fn_800B4718((u8*)arg0+0xBC);value.type=1;
flags=((Obj803E71D0_f28 *)((void*)((Obj803E71D0 *)((Obj803E7188 *)arg0)->f38)->f28))->f4C;
if(flags&0x140) { d.type=2;*(f32*)&d.value=100.0f*step;fn_800B4944(&value,&d); }
else if(flags&0x280) { e.type=2;*(f32*)&e.value=10.0f*step;fn_800B4944(&value,&e); }
else { *(f32*)&f.value=step;f.type=2;fn_800B4944(&value,&f); }
copy2=value;
((Obj803E71D0V*)arg0)->m80063C2C(&copy2);
} else return;
fn_800643FC((Obj803E71D0 *)arg0, (long)2);
}

void fn_800646FC(Obj803E7188 *arg0, Obj803EC3F8 *arg1) {
Range646FC *obj = (Range646FC *)arg0;
s32 bound;
s32 value;
bound = fn_800B4718(&obj->lower);
if (fn_800B4718(arg1) < bound) {
if (arg0->fDC) value = fn_800B4718(&obj->upper);
else value = fn_800B4718(&obj->lower);
arg0->fBC = value;
arg0->fC0 = 1;
return;
}
bound = fn_800B4718(&obj->upper);
if (fn_800B4718(arg1) > bound) {
if (arg0->fDC) value = fn_800B4718(&obj->lower);
else value = fn_800B4718(&obj->upper);
arg0->fBC = value;
arg0->fC0 = 1;
return;
}
arg0->fBC = arg1->f0;
arg0->fC0 = ((s32)arg1->f4);
}

void *fn_800647E0(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4, s32 arg5) {

    fn_80063CA8((Obj803E71D0 *)arg0, arg1, arg2, arg3, arg4);
    ((Obj803E7140 *)arg0)->f10 = lbl_803E7140;
    ((Obj803E7140 *)arg0)->f0 = 0x464D4447;
    ((Obj803E7140 *)arg0)->fDC = arg5;
    return arg0;
}

void fn_80064838(void *arg0) {
void fn_800B48D4(void *,void *);
void fn_800B4944(void *,void *);

Unk80064A44Value value,copy1,copy2,a,b,c,d,e,f;
f32 step;
u32 flags;
void *input=((Obj803E7140 *)arg0)->f38;
if(((Obj803E71D0_f28 *)((void*)((Obj803E71D0 *)input)->f28))->f50&0x100010) {
fn_800643FC((Obj803E71D0 *)arg0, (long)1);return;
}
value.value=0;value.type=0;
flags=((Obj803E71D0_f28 *)((void*)((Obj803E71D0 *)input)->f28))->f64;
if(flags&8) {
step=fn_800B4758((u8*)arg0+0xD4);
*(f32*)&value.value=fn_800B4758((u8*)arg0+0xBC);value.type=2;
flags=((Obj803E71D0_f28 *)((void*)((Obj803E71D0 *)((Obj803E7140 *)arg0)->f38)->f28))->f4C;
if(flags&0x140) { a.type=2;*(f32*)&a.value=100.0f*step;fn_800B48D4(&value,&a); }
else if(flags&0x280) { b.type=2;*(f32*)&b.value=10.0f*step;fn_800B48D4(&value,&b); }
else { *(f32*)&c.value=step;c.type=2;fn_800B48D4(&value,&c); }
copy1=value;
((Obj803E71D0V*)arg0)->m80063C2C(&copy1);
} else if(flags&4) {
step=fn_800B4758((u8*)arg0+0xD4);
*(f32*)&value.value=fn_800B4758((u8*)arg0+0xBC);value.type=2;
flags=((Obj803E71D0_f28 *)((void*)((Obj803E71D0 *)((Obj803E7140 *)arg0)->f38)->f28))->f4C;
if(flags&0x140) { d.type=2;*(f32*)&d.value=100.0f*step;fn_800B4944(&value,&d); }
else if(flags&0x280) { e.type=2;*(f32*)&e.value=10.0f*step;fn_800B4944(&value,&e); }
else { *(f32*)&f.value=step;f.type=2;fn_800B4944(&value,&f); }
copy2=value;
((Obj803E71D0V*)arg0)->m80063C2C(&copy2);
} else return;
fn_800643FC((Obj803E71D0 *)arg0, (long)2);
}

void fn_80064A44(void *arg0, Unk80064A44Value *arg1) {
Unk80064A44 *self = (Unk80064A44 *)arg0;
f32 bound = fn_800B4758(&self->lower);
f32 value;
if(fn_800B4758(arg1)<bound) {
if(self->unkDC) value=fn_800B4758(&self->upper);
else value=fn_800B4758(&self->lower);
*(f32*)&self->current.value=value;
self->current.type=2;
} else {
bound=fn_800B4758(&self->upper);
if(fn_800B4758(arg1)>bound) {
if(self->unkDC) value=fn_800B4758(&self->lower);
else value=fn_800B4758(&self->upper);
*(f32*)&self->current.value=value;
self->current.type=2;
} else {
self->current.value=arg1->value;
self->current.type=arg1->type;
}
}
}

void *fn_80064B28(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(Obj803E71D0 *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80063E80((Obj803E71D0 *)arg0, (long)0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_80064B80(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(Obj803E71D0 *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80063E80((Obj803E71D0 *)arg0, (long)0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *strncpy(void *,const void *,u32);

/* .data 0x803E7140-0x803E7218 */
void *lbl_803E7140[18] = {
    0, 0, &fn_80064B80, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800641FC, &fn_80064838, &fn_80063C40,
    &fn_80064A44, &fn_80063C24
};
void *lbl_803E7188[18] = {
    0, 0, &fn_80064B28, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800641FC, &fn_800644A8, &fn_80063C40,
    &fn_800646FC, &fn_80063C24
};
void *lbl_803E71D0[18] = {
    0, 0, &fn_80063E80, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800641FC, 0, &fn_80063C40,
    &fn_80063C2C, &fn_80063C24
};

/* .rodata 0x803B7D70-0x803B7D78 */
__declspec(section ".rodata") const char lbl_803B7D70[3] = "%s";

} /* extern "C" */
