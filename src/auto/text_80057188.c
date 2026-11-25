/* Functions from 0x80057188 to 0x80057B30, a part of text_80057188.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/AbkBase.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* R_fn_8001FE80: object returned by AbkData_GetResource (s52) */
#define R_fn_8001FE80_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C;
typedef struct R_fn_8001FE80 { R_fn_8001FE80_MEMBERS } R_fn_8001FE80;
/* Obj803E6AF8_f28_f30: object pointed to by Obj803E6AF8_f28.f30 (pointee struct, s52); merged with 1 other struct of this unit with a compatible layout (s52) */
#define Obj803E6AF8_f28_f30_MEMBERS \
    u32 f0; \
    u32 **f4; \
    u8 p8[0x10]; \
    u32 f18; \
    u32 **f1C;
typedef struct Obj803E6AF8_f28_f30 { Obj803E6AF8_f28_f30_MEMBERS } Obj803E6AF8_f28_f30;
/* Obj803E6AF8_f28: object pointed to by AbkAction256.f28 (pointee struct, s52) */
#define Obj803E6AF8_f28_MEMBERS \
    u8 p0[0x20]; \
    s32 f20; \
    u8 p24[0x8]; \
    s32 f2C; \
    struct Obj803E6AF8_f28_f30 *f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C;
typedef struct Obj803E6AF8_f28 { Obj803E6AF8_f28_MEMBERS } Obj803E6AF8_f28;
/* Obj803E6B38_f2C: object pointed to by AbkAction250.f2C (pointee struct, s52) */
/* KeyTab57: the key table f2C->f0 points to (count, then the key records) */
typedef struct KeyRec57 { u32 f0; struct Obj803E6B38_f30 *f4; } KeyRec57;
typedef struct KeyTab57 { u32 count; KeyRec57 **f4; } KeyTab57;
#define Obj803E6B38_f2C_MEMBERS \
    KeyTab57 *f0; \
    u32 f4; \
    u32 f8;
typedef struct Obj803E6B38_f2C { Obj803E6B38_f2C_MEMBERS } Obj803E6B38_f2C;
/* Obj803E6B38_f28: object pointed to by AbkAction250.f28 (pointee struct, s52) */
#define Obj803E6B38_f28_MEMBERS \
    u8 p0[0x20]; \
    s32 f20; \
    u8 p24[0x8]; \
    s32 f2C; \
    struct Obj803E6AF8_f28_f30 *f30; \
    R_fn_8001FE80 *f34; \
    s32 f38;
typedef struct Obj803E6B38_f28 { Obj803E6B38_f28_MEMBERS } Obj803E6B38_f28;
/* Obj803E6B38_f30: object pointed to by AbkAction250.f30 (pointee struct, s52) */
#define Obj803E6B38_f30_MEMBERS \
    f32 f0; \
    u32 f4; \
    u32 f8;
typedef struct Obj803E6B38_f30 { Obj803E6B38_f30_MEMBERS } Obj803E6B38_f30;
/* AbkAction256: vtable AbkAction256_vtbl (auto/text_80057188.c); ctor/dtor AbkAction256_ctor; alloc size 0x44 */
#define Obj803E6AF8_MEMBERS \
    u32 f0; \
    void *f4; \
    struct AbkData *f8; \
    u8 pC[0x1C]; \
    struct Obj803E6AF8_f28 *f28; \
    u32 *f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40;
typedef struct AbkAction256 { Obj803E6AF8_MEMBERS } AbkAction256;
/* AbkAction250: vtable AbkAction250_vtbl (auto/text_80057188.c); ctor/dtor AbkAction250_ctor; alloc size 0x40 */
#define Obj803E6B38_MEMBERS \
    u32 f0; \
    void *f4; \
    struct AbkData *f8; \
    u8 pC[0x1C]; \
    struct Obj803E6B38_f28 *f28; \
    struct Obj803E6B38_f2C *f2C; \
    struct Obj803E6B38_f30 *f30; \
    union { u32 f34; s32 f34_s; }; /* f34_s: the same counter read as signed (kept apart by CSE) */ \
    f32 f38; \
    f32 f3C;
typedef struct AbkAction250 { Obj803E6B38_MEMBERS } AbkAction250;
extern void *AbkAction256_vtbl[16];
extern void *AbkAction250_vtbl[16];

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

M2C_UNK AbkNew(s32 arg0);

#ifdef TARGET_PC
void AbkDelete(void *);
#else
void AbkDelete(void);
#endif

void * AbkData_GetResource(void *arg0, s32 arg1);

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcExit(void);

void AbkAction_CalcHold(void);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

f32 AbkAction_GetLocalTime(void *arg0);

void AbkAction_AddParam(void);

s32 IzIRand(s32 n);

void *AbkAction256_ctor(AbkAction256 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3);
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction256_vtbl;
    arg0->f30 = 0;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    return arg0;
}

void *AbkAction256_dtor(void *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
#ifdef TARGET_PC
    void AbkDelete(void *);
#else
    void AbkDelete();
#endif

    if (arg0 != NULL) {
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction256_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction256_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction256_ctor(AbkAction256 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x44);
    if (ptr != NULL) {
        AbkAction256_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction256_GetType(void) {
    return 0x100;
}

void AbkAction256_CalcEnter(AbkAction256 *arg0) {
    s32 fn_80057420();
    M2C_UNK fn_8005735C(AbkAction256 *);
    s32 count;
    s32 index;
    s32 value;
    u32 raw;

    if (!(arg0->f0 & 0x40000000)) {
        count = fn_80057420(arg0);
        arg0->f34 = count;
        if (count >= 1) {
            raw = *arg0->f2C;
            index = ABDA_SWAP32(raw);
            arg0->f3C = index;
            if (index <= count) {
                fn_8005735C(arg0);
                raw = arg0->f2C[1];
                value = ABDA_SWAP32(raw);
                arg0->f40 = value;
                if (value <= arg0->f38) {
                    return;
                }
            }
        }
        arg0->f0 |= 0x40000000;
    }
}

void AbkAction256_CalcUpdate(AbkAction256 *arg0) {
    void fn_80057480(AbkAction256 *);

    if ((s32)arg0->f0 & 0x40000000) {
        return;
    }
    fn_80057480(arg0);
}

M2C_UNK fn_8005735C(AbkAction256 *arg0);
M2C_UNK fn_8005735C(AbkAction256 *arg0) {
    void *AbkData_GetResource(void *, s32);
    Obj803E6AF8_f28 *data;
    u32 raw;
    data = arg0->f28;
    switch (data->f2C) {
    case 8:
        raw = *data->f30->f4[arg0->f3C];
        arg0->f30 = (s32)(AbkData_GetResource(arg0->f8, SWV_SWAP32(raw, (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000)))));
        break;
    case 0:
        raw = *data->f30->f1C[arg0->f3C];
        arg0->f30 = (s32)(AbkData_GetResource(arg0->f8, SWV_SWAP32(raw, (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000)))));
        break;
    }
    data = (void *)arg0->f30;
    arg0->f38 = data->f3C;
    return (M2C_UNK)data;
}

s32 fn_80057420(AbkAction256 *arg0);
s32 fn_80057420(AbkAction256 *arg0) {
    Obj803E6AF8_f28 *obj;
    s32 type;
    s32 result;
    u32 raw;

    result = 0;
    obj = arg0->f28;
    type = obj->f2C;
    switch (type) {
    case 8:
        raw = obj->f30->f0;
        result = SWV_SWAP32(raw, (raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24));
        break;
    case 0:
        raw = obj->f30->f18;
        result = SWV_SWAP32(raw, (raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24));
        break;
    }
    return result;
}

void fn_80057480(AbkAction256 *arg0);
void fn_80057480(AbkAction256 *arg0) {
    M2C_UNK HyObject_SetF44(s32, s32);
    M2C_UNK HyObject_SetF50(s32, s32);
    Obj803E6AF8_f28 *p;
    s32 v;
    Obj803E6AF8_f28 *q;

    p = arg0->f28;
    switch (p->f2C) {
    case 0:
        v = p->f20;
        if (v != 0) {
            HyObject_SetF44(v, arg0->f30);
            if (arg0->f40 > -1) {
                HyObject_SetF50(arg0->f28->f20, arg0->f40);
            }
        }
        break;
    case 8:
        if (p->f34 != 0) {
            p->f34 = arg0->f30;
            if (arg0->f40 > -1) {
                q = arg0->f28;
                q->f38 = arg0->f40;
            }
        }
        break;
    }
}

void AbkAction256_OnMessage(AbkAction256 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8005735C(AbkAction256 *);
    if ((arg1 >= (s32) arg0->f34) || (arg1 < 0)) {
        arg0->f3C = 0;
    } else {
        arg0->f3C = arg1;
    }
    fn_8005735C(arg0);
    if (arg2 >= (s32) arg0->f38) {
        arg0->f40 = -1;
        return;
    }
    arg0->f40 = arg2;
}

M2C_UNK AbkAction250_ctor(AbkAction250 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 IzIRand(s32);
    
    Obj803E6B38_f2C *p;
    u32 raw;
    u32 count;

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3);
#else
    AbkAction_ctor(arg0);
#endif
    p = arg0->f2C;
    arg0->f4 = AbkAction250_vtbl;
    raw = p->f0->count;
    count = (raw << 8) & 0xFF0000;
    count = (count & ~0xFF000000) | (raw << 24);
    count = (count & ~0xFF00) | ((raw >> 8) & 0xFF00);
    count = (count & ~0xFF) | (raw >> 24);
#ifdef TARGET_PC
    count = raw; /* PC: the data is little-endian, no swap */
#endif
    if (count == 0) {
        arg0->f0 |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    raw = p->f8;
    if ((s32) ABDA_SWAP32(raw) == 1) {
        arg0->f34 = IzIRand(count);
    } else {
        arg0->f34 = 0;
    }
    arg0->f30 = 0;
    return (M2C_UNK) arg0;
}

void *AbkAction250_dtor(void *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
#ifdef TARGET_PC
    void AbkDelete(void *);
#else
    void AbkDelete();
#endif

    if (arg0 != NULL) {
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction250_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction250_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction250_ctor(AbkAction250 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x40);
    if (ptr != NULL) {
        AbkAction250_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction250_GetType(void) {
    return 0xFA;
}

void AbkAction250_CalcEnter(AbkAction250 *arg0) {
    s32 fn_80057884();
    f32 AbkAction_GetLocalTime(void *);

#ifdef TARGET_PC
    fn_80057884(arg0);
#else
    fn_80057884();
#endif
    arg0->f3C = AbkAction_GetLocalTime(arg0);
}

#ifdef TARGET_PC
void AbkAction250_CalcUpdate(AbkAction250 *arg0, s32 swv_r4, f32 dt) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction250_CalcUpdate(AbkAction250 *arg0, f32 dt) {
#endif
 M2C_UNK fn_80057884();
 Obj803E6B38_f2C *data;
 if ((arg0->f0&0x40000000) || (arg0->f0&0x08000000)) return;
 {
 u32 start;
 s32 changed;
 start=arg0->f34_s; changed=0;
 while(arg0->f3C>=arg0->f38) {
 data=arg0->f2C;
 if(arg0->f34==SwapU32_80048E44(data->f0->count)-1) {
 if(!SwapU32_80048E44(data->f4)) {arg0->f0|=0x08000000;return;}
 arg0->f34=0;
 } else arg0->f34++;
 arg0->f3C-=arg0->f38;
 changed|=fn_80057884(arg0);
 if(start==arg0->f34&&!changed) {arg0->f0|=0x40000000;return;}
 }
 {f32 remaining=arg0->f38-arg0->f3C;
 arg0->f3C=dt;
 arg0->f38=remaining;}
 }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 fn_80057884(AbkAction250 *arg0);
s32 fn_80057884(AbkAction250 *arg0) {
void *AbkData_GetResource(void*,s32);
M2C_UNK HyObject_SetF44(s32,s32);
M2C_UNK HyObject_SetF50(s32,s32);

u32 bits; f32 raw; f32 value,zero;
u32 count2,idx2,id2,frame2;
Obj803E6AF8_f28_f30 *table2; R_fn_8001FE80 *result2;
u32 count,idx,id,frame;
Obj803E6B38_f30 *p; Obj803E6B38_f28 *parent; Obj803E6AF8_f28_f30 *table; R_fn_8001FE80 *result;
p=arg0->f2C->f0->f4[(s32)arg0->f34]->f4;
arg0->f30=p;
raw=p->f0;bits=__lwbrx(&raw,0);
parent=arg0->f28;
arg0->f38=*(f32*)&bits;
if(parent->f2C==8) {
table=parent->f30;
idx=p->f4;count=table->f0;
if(ABDA_SWAP32(idx)>=ABDA_SWAP32(count)){arg0->f0|=0x40000000;return 0;}
id=*table->f4[ABDA_SWAP32(idx)];
result=AbkData_GetResource(arg0->f8,ABDA_SWAP32(id));
if(!result || (frame=arg0->f30->f8,(s32)ABDA_SWAP32(frame)>=result->f3C)) {arg0->f0|=0x40000000;return 0;}
arg0->f28->f34 = result;
arg0->f28->f38 = ABDA_SWAP32(frame);
} else if(parent->f20) {
table2=parent->f30;
idx2=p->f4;count2=table2->f18;
if(ABDA_SWAP32(idx2)>=ABDA_SWAP32(count2)){arg0->f0|=0x40000000;return 0;}
id2=*table2->f1C[ABDA_SWAP32(idx2)];
result2=AbkData_GetResource(arg0->f8,ABDA_SWAP32(id2));
if(!result2 || (frame2=arg0->f30->f8,(s32)ABDA_SWAP32(frame2)>=result2->f3C)) {arg0->f0|=0x40000000;return 0;}
HyObject_SetF44(arg0->f28->f20,(s32)result2);
HyObject_SetF50(arg0->f28->f20,ABDA_SWAP32(frame2));
}
zero=0.0f;
value=arg0->f38;
arg0->f0&=0xBFFFFFFF;
return zero!=value;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E6AF8-0x803E6B78 */
void *AbkAction256_vtbl[16] = {
    0, 0, &AbkAction256_dtor, &AbkAction256_CalcEnter,
    &AbkAction256_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction256_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
void *AbkAction250_vtbl[16] = {
    0, 0, &AbkAction250_dtor, &AbkAction250_CalcEnter,
    &AbkAction250_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

