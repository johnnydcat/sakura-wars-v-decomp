/* Functions from 0x80063CA8 to 0x80064BD8, a part of text_800635A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnkDebugMenuBase.h"
#include "cpp/GnkDebugMenuBase.hpp"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E71D0_f28 Obj803E71D0_f28;
#define Obj803E71D0_f28_MEMBERS \
    u8 p0[0x4C]; \
    u32 f4C; \
    u64 f50; \
    u8 p58[0xC]; \
    u32 f64;
struct Obj803E71D0_f28 { Obj803E71D0_f28_MEMBERS };

extern "C" {
extern const char lbl_803B7D70[];
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Pre();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void *GnkDebugMenuFloatItem_vtbl[18];
extern void *GnkDebugMenuItem_vtbl[18];
extern void *GnkDebugMenuBase_vtbl[18];

void IzDbgPrint(f32, f32, const char *, ...);

s32 GnkNew(s32);

extern s32 gAbkWorkHeap;



s32 GnuValue_GetInt(void *);
f32 GnuValue_GetFloat(void *);

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

s32 GnkDelete(void *arg0);

#ifdef TARGET_PC
M2C_UNK GnkTask_ctor2(void *arg0, void *arg1);
#else
M2C_UNK GnkTask_ctor2(void *arg0);
#endif

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

s32 GnkDebugMenuBase_Slot44(void);

void GnkDebugMenuBase_SetValue(void *arg0, void *arg1);

u64 GnkDebugMenuBase_GetValue(void *arg0);

/* the shared block of a node chain (0x58 bytes, allocated by the root node GnkDebugMenuBase_ctor) */
struct Obj803E71D0_f38 {
    struct GnkDebugMenuBase *f0;     /* root node */
    struct GnkDebugMenuBase *f4;     /* first child */
    struct GnkDebugMenuBase *f8;     /* owner */
    s32 fC;                     /* character width */
    s32 f10;
    s32 f14;
    s32 f18;                    /* x */
    s32 f1C;                    /* y */
    u32 f20;                    /* max x */
    s32 f24;
    Obj803E71D0_f28 *f28;
    struct GnkDebugMenuBase *f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    u8 p40[0x4];
    s32 f44;
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
};
void *GnkDebugMenuBase_ctor(GnkDebugMenuBase *arg0, GnkDebugMenuBase *arg1, s32 arg2, s32 arg3, char *arg4) {
#ifdef TARGET_PC
    M2C_UNK GnkTask_ctor2(void *, void *);
#else
    M2C_UNK GnkTask_ctor2(void *);
#endif
    void *IzMemSet(void *, s32, u32);
    void *strncpy(void *, const void *, u32);
    void fn_800643CC(GnkDebugMenuBase *);
    
    GnkDebugMenuBase *p;
    Obj803E71D0_f38 *blk;
#ifdef TARGET_PC
    GnkTask_ctor2(arg0, arg1); /* PC: r4 = arg1 (parent) per asm */
#else
    GnkTask_ctor2(arg0);
#endif
    arg0->current.value = 0;
    arg0->f10 = GnkDebugMenuBase_vtbl;
    arg0->current.type = 0;
    arg0->lower.value = 0;
    arg0->lower.type = 0;
    arg0->upper.value = 0;
    arg0->upper.type = 0;
    arg0->step.value = 0;
    arg0->step.type = 0;
    arg0->f0 = 0x424D4447;
    arg0->f34 = arg2;
    strncpy(arg0->f3C, (void *)arg3, 0x3F);
    strncpy(arg0->f7C, arg4, 0x3F);
    arg0->fE0 = arg1;
    arg0->fE4 = 0;
    arg0->fE8 = 0;
    arg0->fEC = 0;
    arg0->f38 = 0;
    arg0->current.value = 0;
    arg0->current.type = 1;
    arg0->lower.value = 0;
    arg0->lower.type = 1;
    arg0->upper.value = 0;
    arg0->upper.type = 1;
    arg0->step.value = 0;
    arg0->step.type = 1;
    arg0->fDC = 1;
    if (arg0->f34 == 0) {
        arg0->f38 = (Obj803E71D0_f38 *)GnkNew(0x58);
        arg0->f38->f0 = arg0;
        arg0->f38->fC = 0xC;
        arg0->f38->f4 = 0;
        arg0->f38->f10 = 0x18;
        arg0->f38->f14 = 0x18;
        blk = arg0->f38;
        blk->f18 = blk->f10;
        blk->f1C = blk->f14;
        arg0->f38->f28 = 0;
        arg0->f38->f8 = 0;
        arg0->f38->f48 = 1;
        arg0->f38->f4C = 1;
        arg0->f38->f50 = 0;
        arg0->f38->f54 = 0;
        IzMemSet(&arg0->f38->f2C, 0, 0x14);
        fn_800643CC(arg0);
        arg0->f38->f3C = 0;
    } else {
        if (arg1->fE4 == NULL) {
            arg1->fE4 = arg0;
        } else {
            p = arg1->fE4;
            while (p->fEC != NULL) {
                p = p->fEC;
            }
            p->fEC = arg0;
            arg0->fE8 = p;
        }
        blk = arg0->fE0->f38;
        arg0->f38 = blk;
        if (blk->f4 == 0) {
            blk->f4 = arg0;
        }
    }
    return arg0;
}

M2C_UNK GnkDebugMenuBase_dtor(GnkDebugMenuBase *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    
    s32 temp;

    if (arg0 != NULL) {
        temp = arg0->f34;
        arg0->f10 = GnkDebugMenuBase_vtbl;
        if (temp == 0) {
            GnkDelete(arg0->f38);
            arg0->f38 = 0;
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK GnkDebugMenuBase_DrawName(GnkDebugMenuBase *arg0) {
    void GnkDebugMenuBase_DrawText(GnkDebugMenuBase *, s32, s32, void *);

    GnkDebugMenuBase_DrawText(arg0, arg0->f38->f18, arg0->f38->f1C, arg0->f3C);
}

void GnkDebugMenuBase_Printf(GnkDebugMenuBase *arg0, void *fmt, ...) {
#ifdef TARGET_PC
    typedef __builtin_va_list va_list_t;
#else
    typedef struct {
        char gpr;
        char fpr;
        char reserved[2];
        char *input_arg_area;
        char *reg_save_area;
    } va_list_t[1];
#endif
    void GnkDebugMenuBase_DrawText(GnkDebugMenuBase *, s32, s32, void *);
    M2C_UNK vsnprintf(char *, M2C_UNK, const char *, void *);
    char buf[0x40];
    va_list_t list;
    Obj803E71D0_f38 *blk;
    s32 x;

    buf[0x3F] = 0;
#ifdef TARGET_PC
    __builtin_va_start(list, fmt);
#else
    __builtin_va_info(&list);
#endif
    vsnprintf(buf, 0x3F, (const char *)fmt, list);
    blk = arg0->f38;
    x = blk->f18;
    GnkDebugMenuBase_DrawText(arg0, x + blk->fC * blk->f44, blk->f1C, buf);
}

void GnkDebugMenuBase_PrintLine(GnkDebugMenuBase *arg0, const char *arg1) {
void IzDbgPrint(f32,f32,const char *,...);
u32 strlen(const char *);

Obj803E71D0_f38 *blk;
s32 width;
s32 x;
u32 max;
Obj803E71D0_f38 *line;
line=arg0->f38;
IzDbgPrint((f32)line->f18,(f32)line->f1C,lbl_803B7D70,arg1);
blk=arg0->f38;
width=blk->fC;
x=blk->f18;
max=blk->f20;
if((u32)(x+width*strlen(arg1))>max) max=x+width*strlen(arg1);
blk->f20=max;
line=arg0->f38;
line->f24=line->f1C+line->fC;
}

void GnkDebugMenuBase_DrawText(GnkDebugMenuBase *arg0, s32 arg1, s32 arg2, void *arg3);

void GnkDebugMenuBase_DrawText(GnkDebugMenuBase *arg0, s32 arg1, s32 arg2, void *arg3) {
    void IzDbgPrint(f32, f32, const char *, ...);
    u32 strlen(const char *);
    
    Obj803E71D0_f38 *blk;
    s32 width;
    u32 max;
    Obj803E71D0_f38 *line;
    IzDbgPrint((f32)arg1, (f32)arg2, lbl_803B7D70, arg3);
    blk = arg0->f38;
    width = blk->fC;
    max = blk->f20;
    if ((u32)(arg1 + width * strlen((const char *)arg3)) > max) {
        max = arg1 + width * strlen((const char *)arg3);
    }
    blk->f20 = max;
    line = arg0->f38;
    line->f24 = arg2 + line->fC;
}

void *GnkDebugMenuBase_FindById(GnkDebugMenuBase *arg0, s32 arg1) {
    void *temp_r3;
    GnkDebugMenuBase *var_r31;

    if (arg0->f34 == arg1) {
        return arg0;
    }
    var_r31 = arg0->fE4;
    while (var_r31 != NULL) {
        temp_r3 = GnkDebugMenuBase_FindById(var_r31, arg1);
        if (temp_r3 != NULL) {
            return temp_r3;
        }
        var_r31 = var_r31->fEC;
    }
    return NULL;
}


void GnkDebugMenuBase_Kill(GnkDebugMenuBase *arg0) {
    GnkDebugMenuBase *child;
    GnkDebugMenuBase *next;
    GnkDebugMenuBase *p;

    if (arg0->f38->f4 == arg0) {
        p = arg0->fEC;
        if (p != NULL) {
            p->f38->f4 = p;
        } else {
            p = arg0->fE8;
            if (p != NULL) {
                p->f38->f4 = p;
            } else {
                (*(Obj803E71D0_f38 * volatile *)&arg0->f38)->f4 = 0; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
            }
        }
    }
    for (child = arg0->fE4; child != NULL; child = next) {
        next = child->fEC;
        ((Obj803E71D0V *)child)->m800074F8();
    }
    if (arg0->f34 != 0) {
        p = arg0->fE0;
        if (p->fE4 == arg0) {
            p->fE4 = arg0->fEC;
        } else {
            p = arg0->fE8;
            if (p != NULL) {
                p->fEC = arg0->fEC;
            }
            p = arg0->fEC;
            if (p != NULL) {
                p->fE8 = arg0->fE8;
            }
        }
    }
    arg0->f18 |= 0x80000000;
}

void GnkDebugMenuBase_CalcNameWidth(GnkDebugMenuBase *arg0) {
    u32 strlen(const char *);
    u32 max;
    GnkDebugMenuBase *p;

    max = 0;
    for (p = arg0->fE4; p != NULL; p = p->fEC) {
        max = max > strlen((char *)p->f3C) ? max : strlen((char *)p->f3C);
    }
    arg0->f38->f44 = max + 2;
}

s32 fn_80064378(GnkDebugMenuBase *arg0) {
    Obj803E71D0_f38 *blk;
    GnkDebugMenuBase *owner;

    blk = arg0->f38;
    if (blk->f48 == 0) {
        return 0;
    }
    owner = blk->f8;
    if (arg0 == owner) {
        return 1;
    }
    if (arg0->f34 != 0 && arg0->fE0 == owner) {
        return 1;
    }
    return 0;
}


void fn_800643CC(GnkDebugMenuBase *arg0) {
    Obj803E71D0_f38 *blk;

    blk = arg0->f38;
    if (blk->f3C == 0) {
        blk->f34 = -1;
        arg0->f38->f38 = 0;
        arg0->f38->f2C = 0;
    }
}


void fn_800643FC(GnkDebugMenuBase *arg0, s32 arg1) {
    Obj803E71D0_f38 *blk;

    blk = arg0->f38;
    if (blk->f3C == 0) {
        blk->f34 = arg0->f34;
        arg0->f38->f38 = arg1;
        arg0->f38->f2C = arg0;
        if (arg0->f34 == 0) {
            arg0->f38->f30 = 0;
            return;
        }
        arg0->f38->f30 = (s32)arg0->fE0;
    }
}

void *GnkDebugMenuItem_ctor(GnkDebugMenuBase *arg0, GnkDebugMenuBase *arg1, s32 arg2, s32 arg3, char *arg4, s32 arg5) {

    GnkDebugMenuBase_ctor(arg0, arg1, arg2, arg3, arg4);
    arg0->f10 = GnkDebugMenuItem_vtbl;
    arg0->f0 = 0x494D4447;
    arg0->fDC = arg5;
    return arg0;
}

void GnkDebugMenuItem_Input(GnkDebugMenuBase *arg0) {
void GnuValue_Add(void *,void *);
void GnuValue_Sub(void *,void *);

GnuValue value,copy1,copy2,a,b,c,d,e,f;
f32 step;
u32 flags;
Obj803E71D0_f38 *input =arg0->f38;
if(input->f28->f50&0x100010) {
fn_800643FC(arg0, (long)1);return;
}
value.value=0;value.type=0;
flags=input->f28->f64;
if(flags&8) {
step=GnuValue_GetInt(&arg0->step);
value.value=GnuValue_GetInt(&arg0->current);value.type=1;
flags=arg0->f38->f28->f4C;
if(flags&0x140) { a.type=2;a.value_f=100.0f*step;GnuValue_Add(&value,&a); }
else if(flags&0x280) { b.type=2;b.value_f=10.0f*step;GnuValue_Add(&value,&b); }
else { c.value_f=step;c.type=2;GnuValue_Add(&value,&c); }
copy1=value;
((Obj803E71D0V*)arg0)->m80063C2C(&copy1);
} else if(flags&4) {
step=GnuValue_GetInt(&arg0->step);
value.value=GnuValue_GetInt(&arg0->current);value.type=1;
flags=arg0->f38->f28->f4C;
if(flags&0x140) { d.type=2;d.value_f=100.0f*step;GnuValue_Sub(&value,&d); }
else if(flags&0x280) { e.type=2;e.value_f=10.0f*step;GnuValue_Sub(&value,&e); }
else { f.value_f=step;f.type=2;GnuValue_Sub(&value,&f); }
copy2=value;
((Obj803E71D0V*)arg0)->m80063C2C(&copy2);
} else return;
fn_800643FC(arg0, (long)2);
}

void GnkDebugMenuItem_SetValue(GnkDebugMenuItem *arg0, GnuValue *arg1) {
s32 bound;
s32 value;
bound = GnuValue_GetInt(&arg0->lower);
if (GnuValue_GetInt(arg1) < bound) {
if (arg0->fDC) value = GnuValue_GetInt(&arg0->upper);
else value = GnuValue_GetInt(&arg0->lower);
arg0->current.value = value;
arg0->current.type = 1;
return;
}
bound = GnuValue_GetInt(&arg0->upper);
if (GnuValue_GetInt(arg1) > bound) {
if (arg0->fDC) value = GnuValue_GetInt(&arg0->lower);
else value = GnuValue_GetInt(&arg0->upper);
arg0->current.value = value;
arg0->current.type = 1;
return;
}
arg0->current.value = arg1->value;
arg0->current.type = arg1->type;
}

void *GnkDebugMenuFloatItem_ctor(GnkDebugMenuBase *arg0, GnkDebugMenuBase *arg1, s32 arg2, s32 arg3, char *arg4, s32 arg5) {

    GnkDebugMenuBase_ctor(arg0, arg1, arg2, arg3, arg4);
    arg0->f10 = GnkDebugMenuFloatItem_vtbl;
    arg0->f0 = 0x464D4447;
    arg0->fDC = arg5;
    return arg0;
}

void GnkDebugMenuFloatItem_Input(GnkDebugMenuBase *arg0) {
void GnuValue_Add(void *,void *);
void GnuValue_Sub(void *,void *);

GnuValue value,copy1,copy2,a,b,c,d,e,f;
f32 step;
u32 flags;
Obj803E71D0_f38 *input =arg0->f38;
if(input->f28->f50&0x100010) {
fn_800643FC(arg0, (long)1);return;
}
value.value=0;value.type=0;
flags=input->f28->f64;
if(flags&8) {
step=GnuValue_GetFloat(&arg0->step);
value.value_f=GnuValue_GetFloat(&arg0->current);value.type=2;
flags=arg0->f38->f28->f4C;
if(flags&0x140) { a.type=2;a.value_f=100.0f*step;GnuValue_Add(&value,&a); }
else if(flags&0x280) { b.type=2;b.value_f=10.0f*step;GnuValue_Add(&value,&b); }
else { c.value_f=step;c.type=2;GnuValue_Add(&value,&c); }
copy1=value;
((Obj803E71D0V*)arg0)->m80063C2C(&copy1);
} else if(flags&4) {
step=GnuValue_GetFloat(&arg0->step);
value.value_f=GnuValue_GetFloat(&arg0->current);value.type=2;
flags=arg0->f38->f28->f4C;
if(flags&0x140) { d.type=2;d.value_f=100.0f*step;GnuValue_Sub(&value,&d); }
else if(flags&0x280) { e.type=2;e.value_f=10.0f*step;GnuValue_Sub(&value,&e); }
else { f.value_f=step;f.type=2;GnuValue_Sub(&value,&f); }
copy2=value;
((Obj803E71D0V*)arg0)->m80063C2C(&copy2);
} else return;
fn_800643FC(arg0, (long)2);
}

void GnkDebugMenuFloatItem_SetValue(GnkDebugMenuFloatItem *arg0, GnuValue *arg1) {
GnkDebugMenuFloatItem *self = arg0;
f32 bound = GnuValue_GetFloat(&self->lower);
f32 value;
if(GnuValue_GetFloat(arg1)<bound) {
if(self->fDC) value=GnuValue_GetFloat(&self->upper);
else value=GnuValue_GetFloat(&self->lower);
self->current.value_f=value;
self->current.type=2;
} else {
bound=GnuValue_GetFloat(&self->upper);
if(GnuValue_GetFloat(arg1)>bound) {
if(self->fDC) value=GnuValue_GetFloat(&self->lower);
else value=GnuValue_GetFloat(&self->upper);
self->current.value_f=value;
self->current.type=2;
} else {
self->current.value=arg1->value;
self->current.type=arg1->type;
}
}
}

void *GnkDebugMenuItem_dtor(GnkDebugMenuBase *arg0, s32 arg1) {
    M2C_UNK GnkDebugMenuBase_dtor(GnkDebugMenuBase *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        GnkDebugMenuBase_dtor(arg0, (long)0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void *GnkDebugMenuFloatItem_dtor(GnkDebugMenuBase *arg0, s32 arg1) {
    M2C_UNK GnkDebugMenuBase_dtor(GnkDebugMenuBase *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        GnkDebugMenuBase_dtor(arg0, (long)0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void *strncpy(void *,const void *,u32);

/* .data 0x803E7140-0x803E7218 */
void *GnkDebugMenuFloatItem_vtbl[18] = {
    0, 0, &GnkDebugMenuFloatItem_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &GnkDebugMenuBase_Kill, &GnkDebugMenuFloatItem_Input, &GnkDebugMenuBase_GetValue,
    &GnkDebugMenuFloatItem_SetValue, &GnkDebugMenuBase_Slot44
};
void *GnkDebugMenuItem_vtbl[18] = {
    0, 0, &GnkDebugMenuItem_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &GnkDebugMenuBase_Kill, &GnkDebugMenuItem_Input, &GnkDebugMenuBase_GetValue,
    &GnkDebugMenuItem_SetValue, &GnkDebugMenuBase_Slot44
};
void *GnkDebugMenuBase_vtbl[18] = {
    0, 0, &GnkDebugMenuBase_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &GnkDebugMenuBase_Kill, 0, &GnkDebugMenuBase_GetValue,
    &GnkDebugMenuBase_SetValue, &GnkDebugMenuBase_Slot44
};

/* .rodata 0x803B7D70-0x803B7D78 */
__declspec(section ".rodata") const char lbl_803B7D70[3] = "%s";

} /* extern "C" */
