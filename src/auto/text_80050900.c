/* Functions from 0x80050900 to 0x80050EF0, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/AbkAction.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SRTDraw_80050C8C_80050900: first parameter of SRTDraw_80050C8C */
#define S_SRTDraw_80050C8C_80050900_MEMBERS \
    u8 p0[0x20]; \
    struct T_SRTDraw_80050C8C_f20 * f20;
typedef struct S_SRTDraw_80050C8C_80050900 { S_SRTDraw_80050C8C_80050900_MEMBERS } S_SRTDraw_80050C8C_80050900;
/* pointee structs (pointer analysis, s58) */
extern void *AbkAction604_vtbl[16];

M2C_UNK IzMtx_CopyTranslate(s32,s32,s32);

s32 IzFtoI(f32);

extern s32 gAbkWorkHeap;

M2C_UNK IzHeap_Free(s32, s32, s32);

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

typedef struct { f32 x, y, z; s32 w; } Vec4W_80050C8C;
static inline void SetVec4W_80050C8C(Vec4W_80050C8C *v, f32 x, f32 y, f32 z) {
    *(s32 *)&v->y = 0; *(s32 *)&v->x = 0; *(s32 *)&v->z = 0; v->w = 0;
    v->x = x; v->y = y; v->z = z;
}

static inline s32 SwapAngle_80050C8C(f32 v) {
    return IzFtoI(182.04445f * v);
}

typedef struct T_SRTDraw_80050C8C_f20 {
    u8 pad0[0x74];
    void (*f74)(s32, void *, u32, f32);
} T_SRTDraw_80050C8C_f20;
static inline void SRTDraw_80050C8C(S_SRTDraw_80050C8C_80050900 *arg0, u8 *mtx, f32 *p, Vec4W_80050C8C *t, Vec4W_80050C8C *s, s32 rx, s32 ry, s32 rz) {
    M2C_UNK IzMtx_CopyTranslate(s32, s32, s32);
    M2C_UNK IzMtx_CopyRotZYX(s32, s32, s32, s32, s32);
    M2C_UNK IzMtx_CopyScale(s32, s32, void *);
    u32 id;
    SetVec4W_80050C8C(t, SwapF32p_8004747C(&p[2]), SwapF32p_8004747C(&p[3]), SwapF32p_8004747C(&p[4]));
    IzMtx_CopyTranslate((s32)mtx, (s32)mtx, (s32)t);
    IzMtx_CopyRotZYX((s32)mtx, (s32)mtx, rx, ry, rz);
    SetVec4W_80050C8C(s, SwapF32p_8004747C(&p[8]), SwapF32p_8004747C(&p[9]), SwapF32p_8004747C(&p[10]));
    IzMtx_CopyScale((s32)mtx, (s32)mtx, s);
    id = ((u32 *)p)[1];
    arg0->f20->f74(3, mtx, SWV_SWAP32(id, (id << 24) | ((id << 8) & 0xFF0000) | ((id >> 8) & 0xFF00) | (id >> 24)), SwapF32p_8004747C(&p[0]));
}

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}

M2C_UNK AbkNew(s32 arg0);

#ifdef TARGET_PC
void AbkDelete(void *);
#else
void AbkDelete(void);
#endif

s32 IzHeap_Alloc(s32, s32, s32);

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcEnter(void);

void AbkAction_CalcExit(void);

void AbkAction_CalcHold(void);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

void AbkAction_AddParam(void);

M2C_UNK AbkAction604_ctor(AbkAction604 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();
    s32 IzHeap_Alloc(s32, s32, s32);
    
    extern s32 gAbkWorkHeap;
    
    u32 v;
    s32 off;
    s32 i;

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0->f4 = AbkAction604_vtbl;
    v = **(u32 **)arg0->f2C;
    arg0->f34 = 0.0f;
    arg0->f38 = 0.0f;
    arg0->f30 = SWV_SWAP32(v, (v << 24) | ((v << 8) & 0xFF0000) | ((v >> 8) & 0xFF00) | (v >> 24));
    arg0->f3C = 0;
    if (arg0->f30 != 0) {
        arg0->f3C = (s32 *)IzHeap_Alloc(gAbkWorkHeap, arg0->f30 * 4, 0);
        if (arg0->f3C != 0) {
            for (i = 0; i < arg0->f30; i++) {
                s32 *fired = arg0->f3C;
                fired[i] = 0;
            }
            return (M2C_UNK)arg0;
        }
    }
    arg0->f0 |= 0x40000000;
    return (M2C_UNK)arg0;
}

void *AbkAction604_dtor(AbkAction604 *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
#ifdef TARGET_PC
    void AbkDelete(void *);
#else
    void AbkDelete();
#endif

    if (arg0 != NULL) {
        arg0->f4 = AbkAction604_vtbl;
        if (arg0->f3C != 0) {
            IzHeap_Free(gAbkWorkHeap, (s32)arg0->f3C, 0);
        }
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction604_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction604_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction604_ctor(AbkAction604 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x40);
    if (ptr != NULL) {
        AbkAction604_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction604_GetType(void) {
    return 0x25C;
}

typedef struct T_fn_80050AC0_f4 {
    void* f0[1];
} T_fn_80050AC0_f4;

typedef struct T_fn_80050AC0_i {
    s32 f0;
} T_fn_80050AC0_i;

void AbkAction604_CalcUpdate(AbkAction604 *arg0) {
void fn_80050C8C(void *,void *,Obj803E6878_motion *);
M2C_UNK HyObject_SetFrame(s32,void *,f32);

Obj803E6878_motion *motion;
s32 j;
s32 i;
f32 *entry;
if(!(arg0->f0&0x40000000)) {
{ Obj803E6878_owner *owner=arg0->f24; motion=owner->f40; }
if(motion){
arg0->f34=motion->f4C;
if(arg0->f34<arg0->f38){
for(i=0;i<arg0->f30;i++){
T_T_Obj803E68B8_2C_0 *table = arg0->f2C->f0;
Obj803E6878_key **nodes = table->f4;
Obj803E6878_key *node = nodes[i];
s32 *fired;
entry=node->f4;
fired=arg0->f3C;
if(!fired[i] && ReadSwapF32(entry)>=0.0f && arg0->f20->f74)fn_80050C8C(arg0,entry,motion);
fired=arg0->f3C;
fired[i]=0;
}
}
for(j=0;j<arg0->f30;j++){
T_T_Obj803E68B8_2C_0 *table = arg0->f2C->f0;
Obj803E6878_key **nodes = table->f4;
Obj803E6878_key *node = nodes[j];
entry=node->f4;
if(ReadSwapF32(entry)<0.0f || (!arg0->f3C[j] && arg0->f34>=ReadSwapF32(entry))){
if(arg0->f20->f74)fn_80050C8C(arg0,entry,motion);
arg0->f3C[j]=1;
}
}
((M2C_UNK (*)(void*,f32))HyObject_SetFrame)(motion,arg0->f34);
arg0->f38=arg0->f34;
}
}
}

void fn_80050C8C(void *arg0, void *arg1, Obj803E6878_motion *arg2);
void fn_80050C8C(void *arg0, void *arg1, Obj803E6878_motion *arg2) {
    M2C_UNK HyObject_SetFrame(s32, void *, f32);
    s32 HyObject_GetNodeMatrix(void *, void *, s32);
    
    f32 *p = arg1;
    u8 mtx[0x30];
    Vec4W_80050C8C t;
    Vec4W_80050C8C s;
    u32 id;

    if (SwapF32p_8004747C(&p[0]) >= 0.0f) {
        ((M2C_UNK (*)(void *, f32))HyObject_SetFrame)(arg2, SwapF32p_8004747C(&p[0]));
    }
    id = ((u32 *)p)[1];
    HyObject_GetNodeMatrix(arg2, mtx, SWV_SWAP32(id, (id << 24) | ((id << 8) & 0xFF0000) | ((id >> 8) & 0xFF00) | (id >> 24)));
    SRTDraw_80050C8C(arg0, mtx, p, &t, &s, SwapAngle_80050C8C(SwapF32p_8004747C(&p[5])), SwapAngle_80050C8C(SwapF32p_8004747C(&p[6])), SwapAngle_80050C8C(SwapF32p_8004747C(&p[7])));
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E68B8-0x803E68F8 */
void *AbkAction604_vtbl[16] = {
    0, 0, &AbkAction604_dtor, &AbkAction_CalcEnter,
    &AbkAction604_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
