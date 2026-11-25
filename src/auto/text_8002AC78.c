/* Functions from 0x8002AC78 to 0x8002AEFC, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E5560_f2C: object pointed to by AbkAction624.f2C (pointee struct, s52) */
#define Obj803E5560_f2C_MEMBERS \
    u32 f0; \
    u8 p4[0x10]; \
    u32 f14;
typedef struct Obj803E5560_f2C { Obj803E5560_f2C_MEMBERS } Obj803E5560_f2C;
/* AbkAction624: vtable AbkAction624_vtbl (auto/text_8002AC78.c); ctor/dtor AbkAction624_ctor; alloc size 0x30 */
#define Obj803E5560_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0xC]; \
    s32 f14; \
    u8 p18[0x14]; \
    Obj803E5560_f2C *f2C;
typedef struct AbkAction624 { Obj803E5560_MEMBERS } AbkAction624;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8002AD80_sp8 T_fn_8002AD80_sp8;
#define T_fn_8002AD80_sp8_MEMBERS \
    u8 p0[0x4]; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10;
struct T_fn_8002AD80_sp8 { T_fn_8002AD80_sp8_MEMBERS };
extern void *AbkAction624_vtbl[16];

extern s32 gHyCurrentEnv;

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}

s32 fn_8001BAA0(s32 arg0);

M2C_UNK AbkNew(s32 arg0);

#ifdef TARGET_PC
void AbkDelete(void *);
#else
void AbkDelete(void);
#endif

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcEnter(void);

void AbkAction_CalcUpdate(void);

void AbkAction_CalcExit(void);

void AbkAction_CalcHold(void);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

void AbkAction_AddParam(void);

void *AbkAction624_ctor(AbkAction624 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3);
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction624_vtbl;
    arg0->f14 = (s32) (arg0->f14 | 0x40);
    return arg0;
}

void *AbkAction624_dtor(void *arg0, s32 arg1) {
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
void * AbkAction624_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction624_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction624_ctor(AbkAction624 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x30);
    if (ptr != NULL) {
        AbkAction624_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction624_GetType(void) {
    return 0x270;
}

void AbkAction624_DrawUpdate(AbkAction624 *arg0) {
s32 fn_8001BAA0(s32);
void HyEnv_AddGlareFilter(s32,s32,s32,s32,void *);
extern s32 gHyCurrentEnv;

s32 a,b,c,ctx;
s32 sp8[8];
    T_fn_8002AD80_sp8 *sp8p = (T_fn_8002AD80_sp8 *)sp8;
Obj803E5560_f2C *p;
u32 raw;
if (!(arg0->f0&0x40000000)) {
a=fn_8001BAA0(0); b=fn_8001BAA0(1); c=fn_8001BAA0(2);
if(a==0 || b==0) return;
p=arg0->f2C; ctx=gHyCurrentEnv;
raw=p->f0;
sp8[0]=ABDA_SWAP32(raw);
sp8p->f4=ReadSwapF32((f32*)p+1);
sp8p->f8=ReadSwapF32((f32*)p+2);
sp8p->fC=ReadSwapF32((f32*)p+3);
sp8p->f10=ReadSwapF32((f32*)p+4);
if(ABDA_SWAP32(p->f14) != 0 && !(arg0->f0&1)) sp8[5]=1; else sp8[5]=0;
HyEnv_AddGlareFilter(ctx,a,b,0.0f==sp8p->f10?0:c,sp8);
arg0->f0|=1;
}
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5560-0x803E55A0 */
void *AbkAction624_vtbl[16] = {
    0, 0, &AbkAction624_dtor, &AbkAction_CalcEnter,
    &AbkAction_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction624_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
