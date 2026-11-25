/* Functions from 0x8005E3B4 to 0x8005E9F0, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_8005E8CC_1_0 { u8 p0[0x4]; f32 *f4; } Vfn_8005E8CC_1_0;
typedef struct Vfn_8005E8CC_0 { void *f0; } Vfn_8005E8CC_0;
/* AbkAction9: vtable AbkAction9_vtbl (auto/text_8005E3B4.c); ctor/dtor AbkAction9_ctor; alloc size 0xA0 */
typedef struct AbkAction9 {
    u32 f0;
    void *f4;
    u8 p8[0xC];
    u32 f14;
    u8 p18[0x14];
    struct Obj803E6EF8_f2C *f2C;
    u8 f30[0x2C];
    f32 f5C;
    f32 f60;
    f32 f64;
    f32 f68;
    u8 f6C[0x30];
    s32 f9C;
} AbkAction9;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6EF8_f2C Obj803E6EF8_f2C;
typedef struct T_fn_8005E3B4_data T_fn_8005E3B4_data;
typedef struct T_fn_8005E5E8_table T_fn_8005E5E8_table;
typedef struct T_fn_8005E5E8_node T_fn_8005E5E8_node;
#define Obj803E6EF8_f2C_MEMBERS \
    struct T_fn_8005E5E8_table *f0; \
    u32 f4; \
    u8 p8[0x4]; \
    u32 fC;
struct Obj803E6EF8_f2C { Obj803E6EF8_f2C_MEMBERS };
#define T_fn_8005E3B4_data_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_8005E3B4_data { T_fn_8005E3B4_data_MEMBERS };
#define T_fn_8005E5E8_table_MEMBERS \
    u32 f0; \
    struct T_fn_8005E5E8_node **f4;
struct T_fn_8005E5E8_table { T_fn_8005E5E8_table_MEMBERS };
#define T_fn_8005E5E8_node_MEMBERS \
    u8 p0[0x4]; \
    f32 *f4;
struct T_fn_8005E5E8_node { T_fn_8005E5E8_node_MEMBERS };
extern void *AbkAction9_vtbl[16];

    M2C_UNK IzMtx_Copy();

M2C_UNK IzKeyCurve_Eval(void*,void*,f32);

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32p_8004747C(f32 *p) {
 f32 v;
 u32 u;
 v = *p;
 u = SwapU32p_8004747C(&v);
 return *(f32 *)&u;
}

s32 GnkNewArray(s32 arg0);

void GnkDeleteArray(s32 arg0);

M2C_UNK AbkNew(s32 arg0);

#ifdef TARGET_PC
void AbkDelete(void *);
#else
void AbkDelete(void);
#endif

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcExit(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

s32 fn_80022D84(void *arg0);

f32 AbkAction_GetTime(void *arg0, u32 arg1);

s32 fn_80022E30(void *arg0);

M2C_UNK AbkAction_ApplyTranslation(void *arg0, void *arg1, s32 type, void *arg3, s32 arg4);

void AbkAction_ApplyLightTranslation(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4);

void AbkAction_AddParam(void);

void AbkDrawKeyCurve(void *arg0, void *arg1, u32 arg2, s32 arg3, f32 farg0);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

s32 AbkAction9_ctor(AbkAction9 *arg0, void *arg1, s32 arg2, s32 arg3) {
#ifdef TARGET_PC
void *AbkAction_ctor(void *, void *, s32, s32);
#else
void *AbkAction_ctor(void *);
#endif
void IzKeyCurve_ctor(void *);

T_fn_8005E3B4_data *data;
u32 raw;
s32 kind;
#ifdef TARGET_PC
AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 passed through */
#else
AbkAction_ctor(arg0);
#endif
arg0->f4=AbkAction9_vtbl;
IzKeyCurve_ctor(arg0->f30);
data=(T_fn_8005E3B4_data *)arg0->f2C;
raw=**(u32 **)data;
if(ABDA_SWAP32(raw)<2) {
arg0->f0|=0x40000000;
return (s32)arg0;
}
arg0->f64=0.0f;
arg0->f60=0.0f;
arg0->f5C=0.0f;
arg0->f68=1.0f;
if((ABDA_SWAP32(data->f8)-5)<=1) {
arg0->f0|=1;
arg0->f14|=0x40;
}
if(fn_80022E30(arg0)!=0) arg0->f14|=0x40;
data=(T_fn_8005E3B4_data *)arg0->f2C;
kind=(s32)ABDA_SWAP32(data->f8);
switch(kind) {
case -1: arg0->f9C=0; break;
case 0: arg0->f9C=2; break;
case 1: arg0->f9C=1; break;
default: arg0->f9C=(s32)ABDA_SWAP32(data->f8); break;
}
return (s32)arg0;
}
#pragma opt_common_subs reset

void *AbkAction9_dtor(AbkAction9 *arg0, s32 arg1) {
    M2C_UNK IzKeyCurve_dtor(void *, s32);
    M2C_UNK AbkAction_dtor(void *, s32);
#ifdef TARGET_PC
    void AbkDelete(void *);
#else
    void AbkDelete();
#endif

    if (arg0 != NULL) {
        IzKeyCurve_dtor(arg0->f30, -1);
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction9_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction9_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction9_ctor(AbkAction9 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0xA0);
    if (ptr != NULL) {
        AbkAction9_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction9_GetType(void) {
    return 9;
}

void AbkAction9_CalcEnter(AbkAction9 *arg0,s32 arg1) {
void IzKeyCurve_SetKey(void *,f32,f32,f32,f32,f32,f32,f32,f32,f32);
void IzKeyCurve_SetKeys(void *,void *,u32);
M2C_UNK IzMtx_Copy();
M2C_UNK IzMtx_ClearRot();
u32 count;
s32 offset;
u8 *out;
u8 *buffer;
u32 i;
f32 *entry;
f32 time;
if(!(arg0->f0&0x40000000)) {
count=ABDA_SWAP32(arg0->f2C->f0->f0);
buffer=((u8*(*)(u32))GnkNewArray)(count*0x58);
if(buffer) {
time=0.0f;
out=buffer;
for(i=0,offset=0;i<count;offset+=4,out+=0x58,i++) {
T_fn_8005E5E8_table *table=arg0->f2C->f0;
T_fn_8005E5E8_node *node=*(T_fn_8005E5E8_node **)((u8*)table->f4+offset);
entry=node->f4;
time+=SwapF32p_8004747C(entry);
IzKeyCurve_SetKey(out,time,SwapF32p_8004747C(entry+1),SwapF32p_8004747C(entry+2),SwapF32p_8004747C(entry+3),SwapF32p_8004747C(entry+4),SwapF32p_8004747C(entry+5),SwapF32p_8004747C(entry+6),SwapF32p_8004747C(entry+7),SwapF32p_8004747C(entry+8));
}
IzKeyCurve_SetKeys((u8*)&arg0->f30,buffer,count);
((void(*)(void*))GnkDeleteArray)(buffer);
if(fn_80022E30(arg0)) {
IzMtx_Copy(arg0->f6C,arg1);
if(arg0->f9C==1) IzMtx_ClearRot(arg0->f6C);
}
arg0->f0|=0x10000000;
} else arg0->f0|=0x40000000;
}
}

void AbkAction9_CalcUpdate(AbkAction9 *arg0) {
    f32 AbkAction_GetTime(void *, u32);
    M2C_UNK IzKeyCurve_Eval(void *, void *, f32);
    u32 raw;

    if ((arg0->f0 & 0x40000000) == 0) {
        raw = (arg0->f2C)->f4;
        IzKeyCurve_Eval((char *)&arg0->f30, &arg0->f5C, AbkAction_GetTime(arg0, SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF))));
    }
}

void AbkAction9_CalcHold(AbkAction9 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction9_CalcPost(AbkAction9 *arg0, void *arg1) {
    M2C_UNK AbkAction_ApplyTranslation();
    u32 flags;

    flags = arg0->f0;
    if (flags & 0x40000000) {
        return;
    }
    if ((flags & 0x10000000) == 0 || (flags & 1) != 0) {
        return;
    }
    AbkAction_ApplyTranslation(arg0, arg1, arg0->f9C, (void *)&arg0->f5C, 0);
}

void AbkAction9_DrawPost(AbkAction9 *arg0, void *arg1) {
    void AbkAction_ApplyLightTranslation(void *, void *, s32, void *, s32);
    void AbkDrawKeyCurve(void *, void *, u32, s32, f32);
    
    extern char gIzIdentityMtx[];
    u32 ofs;
    T_fn_8005E5E8_table *p;
    u32 raw;
    f32 sum;
    u32 u0;
    f32 v0;
    u32 i;
    u32 flags;

    flags = arg0->f0;
    if ((flags & 0x40000000) || (flags & 0x10000000) == 0) {
        return;
    }
    raw = (arg0->f2C)->fC;
    AbkAction_ApplyLightTranslation(arg0, arg1, arg0->f9C, &arg0->f5C, ABDA_SWAP32(raw));
    if (fn_80022E30(arg0) != 0) {
        sum = 0.0f;
        for (i = 0, ofs = 0; p = (arg0->f2C)->f0, i < ABDA_SWAP32(p->f0); ofs += 4, i++) {
            v0 = *(*(T_fn_8005E5E8_node **)((u8 *) p->f4 + ofs))->f4;
            u0 = __lwbrx(&v0, 0);
            sum += *(f32 *) &u0;
        }
        if (((u32)arg0->f9C) <= 1) {
            AbkDrawKeyCurve((u8 *)&arg0->f30, (u8 *)&arg0->f6C, 100, -1, sum);
        } else if (arg0->f9C == 2) {
            AbkDrawKeyCurve((u8 *)&arg0->f30, gIzIdentityMtx, 100, -1, sum);
        }
    }
}

/* .data 0x803E6EF8-0x803E6F38 */
void *AbkAction9_vtbl[16] = {
    0, 0, &AbkAction9_dtor, &AbkAction9_CalcEnter,
    &AbkAction9_CalcUpdate, &AbkAction_CalcExit, &AbkAction9_CalcHold, &AbkAction9_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction9_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
