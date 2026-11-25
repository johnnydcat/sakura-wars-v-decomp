/* Functions from 0x80048414 to 0x80048B28, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* T_T_Obj803E6278_2C_0: what T_Obj803E6278_2C.f0 points to (struct conversion, step 5) */
#define T_T_Obj803E6278_2C_0_MEMBERS \
    u32 f0; \
    void **f4;
typedef struct T_T_Obj803E6278_2C_0 { T_T_Obj803E6278_2C_0_MEMBERS } T_T_Obj803E6278_2C_0;
/* T_Obj803E6278_2C: what AbkAction48.f2C points to (struct conversion, step 5) */
#define T_Obj803E6278_2C_MEMBERS \
    T_T_Obj803E6278_2C_0 *f0; \
    u32 f4;
typedef struct T_Obj803E6278_2C { T_Obj803E6278_2C_MEMBERS } T_Obj803E6278_2C;
/* T_Obj803E6278_64: what AbkAction48.f64 points to (struct conversion, step 5) */
#define T_Obj803E6278_64_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u32 fC; \
    f32 f10; \
    f32 f14; \
    u32 f18; \
    u32 f1C; \
    u32 f20;
typedef struct T_Obj803E6278_64 { T_Obj803E6278_64_MEMBERS } T_Obj803E6278_64;
/* AbkAction48: vtable AbkAction48_vtbl (auto/text_80048414.c); ctor/dtor AbkAction48_ctor; alloc size 0x70 */
typedef struct AbkAction48 {
    union { u32 f0; f32 f0_1; };
    union { f32 f4; void *f4_1; };
    f32 f8;
    f32 fC;
    u8 p10[0x1C];
    T_Obj803E6278_2C *f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    f32 f5C;
    u32 f60;
    struct T_Obj803E6278_64 *f64;
    f32 f68;
    f32 f6C;
} AbkAction48;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80048578_obj T_fn_80048578_obj;
typedef struct T_80048414_2 T_80048414_2;
#define T_fn_80048578_obj_MEMBERS \
    u8 p0[0x10]; \
    f32 f10; \
    u8 p14[0x8]; \
    u32 f1C;
struct T_fn_80048578_obj { T_fn_80048578_obj_MEMBERS };
#define T_80048414_2_MEMBERS \
    u8 p0[0x4]; \
    struct T_Obj803E6278_64 *f4;
struct T_80048414_2 { T_80048414_2_MEMBERS };
extern void *AbkAction48_vtbl[16];

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline void SetVec4_80031B38(AbkAction48 *p, f32 x, f32 y, f32 z, f32 w) {
    p->f0_1 = x;
    p->f4 = y;
    p->f8 = z;
    p->fC = w;
}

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

M2C_UNK AbkNew(s32 arg0);

#ifdef TARGET_PC
void AbkDelete(void *);
#else
void AbkDelete(void);
#endif

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_CalcExit(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

s32 fn_80022D84(void *arg0);

f32 AbkAction_GetTime(void *arg0, u32 arg1);

f32 AbkCalcEase(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void AbkAction_AddParam(void);

M2C_UNK AbkAction48_ctor(AbkAction48 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 AbkAction48_LoadKey(AbkAction48 *);

    u32 raw;

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3);
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4_1 = AbkAction48_vtbl;
    raw = **(u32 **)arg0->f2C;
    if (ABDA_SWAP32(raw) == 0) {
        arg0->f0 |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    arg0->f50 = 1.0f;
    arg0->f54 = 1.0f;
    arg0->f58 = 1.0f;
    arg0->f5C = 1.0f;
    arg0->f60 = 0;
    arg0->f6C = 0.0f;
    arg0->f64 = (struct T_Obj803E6278_64 *)0;
    AbkAction48_LoadKey(arg0);
    return (M2C_UNK) arg0;
}

void *AbkAction48_dtor(void *arg0, s32 arg1) {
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
void * AbkAction48_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction48_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction48_ctor(AbkAction48 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x70);
    if (ptr != NULL) {
        AbkAction48_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction48_GetType(void) {
    return 0x30;
}

typedef struct T80048578_e {
    u8 p0[0x4];
    void *f4;
} T80048578_e;
void AbkAction48_CalcEnter(AbkAction48 *arg0) {
    f32 AbkAction_GetTime(void *, u32);
#ifdef TARGET_PC
    f64 fmod(f64, f64);
#else
    f64 atan2(f32, f32);
#endif
    
    T_T_Obj803E6278_2C_0 *p;
    T_Obj803E6278_2C *q;
    u32 i;
    u32 raw;
    u32 count;
    f32 sum;
    u32 u0;
    f32 v0;
    s32 ok;
    T_fn_80048578_obj *obj;

    q = arg0->f2C;
    raw = q->f4;
    p = q->f0;
    count = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    arg0->f6C = AbkAction_GetTime(arg0, count);
    sum = 0.0f;
    ok = 1;
    raw = p->f0;
    count = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    for (i = 0; i < count; i++) {
        T80048578_e *key = (T80048578_e *)p->f4[i];
        obj = key->f4;
        u0 = obj->f1C;
        if (SWV_SWAP32(u0, (((u0 << 24) & 0xFF000000) | ((u0 << 8) & 0xFF0000) | ((u0 >> 8) & 0xFF00) | ((u0 >> 24) & 0xFF))) == 0) {
            ok = 0;
            break;
        }
        v0 = obj->f10;
        u0 = __lwbrx(&v0, 0);
        sum += *(f32 *) &u0;
    }
    if (ok != 0) {
        if (!(arg0->f6C <= sum)) {
#ifdef TARGET_PC
            v0 = fmod(arg0->f6C, sum);
#else
            v0 = atan2(arg0->f6C, sum);
#endif
            arg0->f6C = v0 + sum;
        }
    }
    arg0->f0 |= 0x10000000;
}

#ifdef TARGET_PC
void AbkAction48_CalcUpdate(AbkAction48 *arg0, s32 swv_r4, f32 dt) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction48_CalcUpdate(AbkAction48 *arg0,f32 dt) {
#endif
s32 AbkAction48_LoadKey(AbkAction48 *);
f32 AbkCalcEase(void *,s32,s32,f32,f32,f32);
#ifdef TARGET_PC
void IzVec_Lerp(f32 *, const f32 *, const f32 *, f32);
#else
M2C_UNK IzVec_Lerp();
#endif

u32 u0; f32 v0;
u32 u1; f32 v1;
u32 u2; f32 v2;
u32 u3; f32 v3;
s32 index;
u32 raw,mode;
f32 remain,rawf,t,curve,duration;

if(!(arg0->f0&0x40000000)) {
const u32 initial=arg0->f60;
s32 changed=0;
while(arg0->f6C>=arg0->f68) {
raw=arg0->f64->f1C;
if(ABDA_SWAP32(raw)==0) {
{f32 w,z,y,x;
x=arg0->f50; y=arg0->f54; z=arg0->f58; w=arg0->f5C;
arg0->f30=x; arg0->f34=y; arg0->f38=z; arg0->f3C=w;
}
return;
}
arg0->f6C-=arg0->f68;
index=arg0->f60;
{u32 count=**(u32**)arg0->f2C;
if(index==ABDA_SWAP32(count)-1) arg0->f60=0;
else arg0->f60=index+1;
}
changed|=AbkAction48_LoadKey(arg0);
if(initial==arg0->f60 && !changed) {
arg0->f0|=0x40000000;
return;
}
}
remain=arg0->f68-arg0->f6C;
arg0->f6C=dt;
arg0->f68=remain;
rawf=arg0->f64->f10;
v0=rawf; u0=__lwbrx(&v0,0);
curve=*(f32*)&u0;
if(0.0f==curve) {
{f32 w,z,y,x;
x=arg0->f50; y=arg0->f54; z=arg0->f58; w=arg0->f5C;
arg0->f30=x; arg0->f34=y; arg0->f38=z; arg0->f3C=w;
}
return;
}
v3=arg0->f64->f14; index=__lwbrx(&v3,0); u3=index; curve=*(f32*)&u3;
mode=arg0->f64->f18;
v2=rawf; index=__lwbrx(&v2,0); u2=index; duration=*(f32*)&u2;
v1=rawf; u1=__lwbrx(&v1,0);
raw=arg0->f64->fC;
t=AbkCalcEase(arg0,ABDA_SWAP32(raw),ABDA_SWAP32(mode),*(f32*)&u1-remain,duration,curve);
IzVec_Lerp(&arg0->f30,&arg0->f40,&arg0->f50,t);
}
}

void AbkAction48_CalcHold(AbkAction48 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction48_CalcPost(AbkAction48 *arg0,s32 arg1) {
M2C_UNK IzMtx_CopyScale(s32,s32,void*);
u32 flags=arg0->f0;
if ((flags&0x40000000) || !(flags&0x10000000)) return;
IzMtx_CopyScale(arg1,arg1,&arg0->f30);
}

s32 AbkAction48_LoadKey(AbkAction48 *arg0);
s32 AbkAction48_LoadKey(AbkAction48 *arg0) {

    T_Obj803E6278_2C *data;
    T_T_Obj803E6278_2C_0 *header;
    T_80048414_2 **arr;

    data = arg0->f2C;
    header = data->f0;
    arg0->f40 = arg0->f50;
    arg0->f44 = arg0->f54;
    arg0->f48 = arg0->f58;
    arg0->f4C = arg0->f5C;
    arr = (T_80048414_2 **)header->f4;
    arg0->f64 = arr[(s32)arg0->f60]->f4;
    arg0->f68 = SwapF32p_8004747C(&arg0->f64->f10);
    SetVec4_80031B38((AbkAction48 *)&arg0->f50,
                     SwapF32p_8004747C(&arg0->f64->f0),
                     SwapF32p_8004747C(&arg0->f64->f4),
                     SwapF32p_8004747C(&arg0->f64->f8),
                     1.0f);
    if (0.0f == arg0->f68) {
        SetVec4_80031B38((AbkAction48 *)&arg0->f30,
                         arg0->f50, arg0->f54,
                         arg0->f58, arg0->f5C);
        return 0;
    }
    return 1;
}

void AbkAction48_OnMessage(AbkAction48 *arg0,s32 arg1,s32 arg2) {
 u32 count;
 u32 raw;
 if(arg1==0) goto from_data; /* goto ladder: a switch compiles to a different compare sequence */
if(arg1==1) goto from_argument;
return;
{
 from_data:
 raw=arg0->f64->f20;
 if((s32)SWV_SWAP32(raw, (((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000))))<0)return;
 count=arg0->f2C->f0->f0;
 if(SWV_SWAP32(raw, (((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000))))>=SWV_SWAP32(count, (((count>>24)|((count>>8)&0xFF00)) | ((count<<24)|((count<<8)&0xFF0000)))))return;
 arg0->f60=SWV_SWAP32(raw, (((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000))));
 { f32 w,z,y,x; x=arg0->f30; y=arg0->f34; z=arg0->f38; w=arg0->f3C; arg0->f50=x; arg0->f54=y; arg0->f58=z; arg0->f5C=w; }
 AbkAction48_LoadKey(arg0);
 return;
 from_argument:
 if(arg2<0)return;
 count=arg0->f2C->f0->f0;
 if((u32)arg2>=SWV_SWAP32(count, (((count>>24)|((count>>8)&0xFF00)) | ((count<<24)|((count<<8)&0xFF0000)))))return;
 arg0->f60=arg2;
 { f32 w,z,y,x; x=arg0->f30; y=arg0->f34; z=arg0->f38; w=arg0->f3C; arg0->f50=x; arg0->f54=y; arg0->f58=z; arg0->f5C=w; }
 AbkAction48_LoadKey(arg0);
 return;
 }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E6278-0x803E62B8 */
void *AbkAction48_vtbl[16] = {
    0, 0, &AbkAction48_dtor, &AbkAction48_CalcEnter,
    &AbkAction48_CalcUpdate, &AbkAction_CalcExit, &AbkAction48_CalcHold, &AbkAction48_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction48_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
