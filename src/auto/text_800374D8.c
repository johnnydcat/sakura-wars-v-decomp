/* Functions from 0x800374D8 to 0x80038B54, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/AbkAction.h"
#include "cls/S80362BB0.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E5BA0_f24 Obj803E5BA0_f24;
typedef struct T_SetVec4_80031B38_p T_SetVec4_80031B38_p;
typedef struct T_fn_800382F8_resource T_fn_800382F8_resource;
#define Obj803E5BA0_f24_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct Obj803E5BA0_f24 { Obj803E5BA0_f24_MEMBERS };
#define T_SetVec4_80031B38_p_MEMBERS \
    f32 f0; \
    f32 f4;
struct T_SetVec4_80031B38_p { T_SetVec4_80031B38_p_MEMBERS };
#define T_fn_800382F8_resource_MEMBERS \
    u8 p0[0x3C]; \
    u32 f3C;
struct T_fn_800382F8_resource { T_fn_800382F8_resource_MEMBERS };
extern void *AbkAction100_vtbl[16];

#ifdef TARGET_PC
s32 IzFtoU(f64); /* PC: f1 -> r3 */
#else
s32 IzFtoU();
#endif

M2C_UNK HyEnv_PushMatrix(void*);
M2C_UNK HyEnv_PopMatrix(void*);
s32 HyEnv_GetMatrix(void*);

M2C_UNK HyEnv_SetMatrix(void*,void*);
M2C_UNK HyEnv_SetDrawTextureIndexed(void*,s32,s32);
M2C_UNK IzMtx_CopyTranslate(s32,s32,s32);
M2C_UNK HyEnv_CommitAttr(void*);
M2C_UNK IzMtx_Identity(void*);

void IzVec_Scale(void*,void*,f32);

s32 IzFtoI(f32);

extern s32 gHyCurrentEnv;

extern s32 gAbkWorkHeap;

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline void SetVec4_80031B38(T_SetVec4_80031B38_p *p, f32 x, f32 y, f32 z, f32 w) { T_SetVec4_80031B38_p *pT = p;
    AbkAction100 *p_s = (AbkAction100 *)p;
    pT->f0 = x;
    pT->f4 = y;
    p_s->f8 = z;
    p_s->fC = w;
}

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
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

typedef struct { f32 x, y, z; s32 w; } Vec4W_80050C8C;
static inline void SetVec4W_80050C8C(Vec4W_80050C8C *v, f32 x, f32 y, f32 z) {
    *(s32 *)&v->y = 0; *(s32 *)&v->x = 0; *(s32 *)&v->z = 0; v->w = 0;
    v->x = x; v->y = y; v->z = z;
}

f32 IzFRand(f32);

static inline void SetTrackVec4_800582EC(f32 *dst, f32 x, f32 y, f32 z, f32 w) {
    dst[3] = w; dst[0] = x; dst[1] = y; dst[2] = z;
}
static inline void SetVec4_80046DF0(f32 *dst, f32 x, f32 y, f32 z, f32 w) {
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = w;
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

void AbkAction_CalcHold(void);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

f32 AbkAction_GetLocalTime(void *arg0);

f32 AbkCalcEase(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void AbkAction_AddParam(void);

f32 AbkGetRandom(s32 arg0);

s32 fn_800241D8(void *arg0);

void *AbkAction100_ctor(AbkAction100 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_UNK AbkAction100_LoadKey(AbkAction100 *, s32);

    u32 raw;
    T_Obj803E5BA0_2C *data;

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 passed through */
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction100_vtbl;
    data = arg0->f2C;
    arg0->f14 |= 0x40;
    arg0->f30 = 0;
    arg0->f34 = 0;
    arg0->f38 = 4;
    arg0->f3C = 0;
    arg0->f5C = 0.0f;
    arg0->f58 = 0.0f;
    arg0->f54 = 0.0f;
    arg0->f60 = 1.0f;
    arg0->f4C = 0.0f;
    arg0->f48 = 0.0f;
    arg0->f44 = 0.0f;
    arg0->f50 = 1.0f;
    arg0->f6C = 0.0f;
    arg0->f68 = 0.0f;
    arg0->f64 = 0.0f;
    arg0->f70 = 1.0f;
    raw = data->f10C;
    if ((s32) (ABDA_SWAP32(raw)) == 1) {
        raw = data->f114->f0;
        if (ABDA_SWAP32(raw) == 0) {
            arg0->f0 |= 0x40000000;
            return arg0;
        }
        arg0->f40 = (struct T_Obj803E5BA0_40 *)0;
        arg0->f7C = 0.0f;
        arg0->f78 = 0.0f;
        arg0->f74 = 0.0f;
        arg0->f80 = 1.0f;
        arg0->f84 = 0;
        arg0->f90 = 0.0f;
        AbkAction100_LoadKey(arg0, 1);
    }
    return arg0;
}

void *AbkAction100_dtor(AbkAction100 *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
    M2C_UNK AbkAction100_FreeWork();
#ifdef TARGET_PC
    void AbkDelete(void *);
#else
    void AbkDelete();
#endif

    if (arg0 != NULL) {
        arg0->f4 = AbkAction100_vtbl;
        AbkAction100_FreeWork(arg0, AbkAction100_vtbl);
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction100_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction100_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction100_ctor(AbkAction100 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x98);
    if (ptr != NULL) {
        AbkAction100_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction100_GetType(void) {
    return 0x64;
}

static inline s32 Angle_800376C4(f32 v) {
    s32 IzFtoI(f32);
    return IzFtoI(182.044449f * v);
}
static inline void RotXYZ_800376C4(s32 m, s32 rx, s32 ry, s32 rz) {
    M2C_UNK IzMtx_CopyRotZYX(s32, s32, s32, s32, s32);
    IzMtx_CopyRotZYX(m, m, rx, ry, rz);
}
/* AbkAction100_CalcEnter: mwcc starts a new basic block when a statement begins with > 100 pre-optimisation
 * instructions in the current block. The target's hidden splits need 11 instructions per float swap
 * (Id_76C4 adds 3 fmr that vanish) plus the self-assignments below (2 each, no code). */
static inline f32 Id_76C4(f32 x) { return x; }
static inline f32 SwapF32V_76C4(f32 v) { f32 in; u32 out; in = v; out = SwapU32p_8004747C(&in); return Id_76C4(*(f32 *)&out); }

typedef struct V_fn_800376C4_src {
    u32 f0;
    u8 p4[0x4];
    u32 f8;
    u8 pC[0x4];
    u32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    u8 p24[0x8];
    u32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    u32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    f32 f5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
    f32 f70;
    f32 f74;
    u8 p78[0x4];
    f32 f7C;
    u32 f80;
    f32 f84;
    f32 f88;
    u32 f8C;
    u32 f90;
    u32 f94;
    u32 f98;
    f32 f9C;
    f32 fA0;
    f32 fA4;
    f32 fA8;
    f32 fAC;
    f32 fB0;
    f32 fB4;
    u32 fB8;
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    f32 fCC;
    f32 fD0;
    f32 fD4;
    f32 fD8;
    f32 fDC;
    u32 fE0;
    f32 fE4;
    f32 fE8;
    f32 fEC;
    f32 fF0;
    f32 fF4;
    f32 fF8;
    f32 fFC;
    f32 f100;
    f32 f104;
    f32 f108;
} V_fn_800376C4_src;
void AbkAction100_CalcEnter(AbkAction100 *arg0) {
    extern s32 gAbkWorkHeap;

    s32 IzHeap_Alloc(s32, s32, s32);
    s32 IzParticle_CalcSize(void *);
    void IzParticle_Init(s32, void *, s32);
    void IzParticle_SetColor(s32, f32 *);
    void IzParticle_SetPattern(s32, u32, f32);
    void IzParticle_SetAspect(s32, f32);
    void fn_80392650(s32);
    s32 IzFtoI(f32);
    M2C_UNK IzMtx_Identity(void *);
    M2C_UNK IzMtx_CopyTranslate(s32, s32, s32);
    M2C_UNK IzMtx_CopyScale(s32, s32, void *);
    M2C_UNK IzMtx_CopyRotZYX(s32, s32, s32, s32, s32);
    M2C_UNK AbkAction100_FreeWork(AbkAction100 *);
    struct {
        u32 a; f32 b[4]; u32 c; f32 d; f32 e[4]; u32 f; f32 g[4]; f32 h[4]; f32 i[4];
        f32 j[4]; f32 k; u32 l; f32 m, n; u32 o[4]; f32 p[6]; f32 q[4], r[4], s[4]; f32 t, u;
    } work;
    f32 col[4];
    Vec4W_80050C8C va, vb;
    V_fn_800376C4_src *src;
    u32 count;
    s32 a, b;
    u32 flag;
    s32 out, i;
    f32 *entry;
    Obj803E5BA0_nodetbl *table;
    Obj803E5BA0_node *node;
    f32 one;

    if ((s32)arg0->f0 & 0x40000000) return;

    count = SwapU32_80048E44(arg0->f2C->f118->f0);
    if (count >= 1) {
        a = IzHeap_Alloc(gAbkWorkHeap, count * 0x30, 0);
        arg0->f3C = a;
        if (a != 0) {
            src = (V_fn_800376C4_src *)arg0->f2C;
            arg0->f34 = SwapU32_80048E44(src->f0);
            arg0->f38 = SwapU32_80048E44(src->f8);
            work.a = SwapU32_80048E44(src->f10);
            work.b[0] = SwapF32V_76C4(src->f14);
            work.b[1] = SwapF32V_76C4(src->f18);
            work.b[2] = SwapF32V_76C4(src->f1C);
            work.b[3] = SwapF32V_76C4(src->f20);
            work.c = SwapU32_80048E44(src->f2C);
            work.d = SwapF32V_76C4(src->f30);
            work.d = work.d;
            work.d = work.d;
            work.d = work.d;
            SetVec4_80046DF0(work.e, SwapF32V_76C4(src->f34), SwapF32V_76C4(src->f38), SwapF32V_76C4(src->f3C), 1.0f);
            work.f = SwapU32_80048E44(src->f40);
            SetVec4_80046DF0(work.g, SwapF32V_76C4(src->f44), SwapF32V_76C4(src->f48), SwapF32V_76C4(src->f4C), 1.0f);
            SetVec4_80046DF0(work.h, SwapF32V_76C4(src->f50), SwapF32V_76C4(src->f54), SwapF32V_76C4(src->f58), 1.0f);
            work.i[0] = SwapF32V_76C4(src->f5C);
            work.i[1] = SwapF32V_76C4(src->f60);
            work.i[2] = SwapF32V_76C4(src->f64);
            work.i[3] = SwapF32V_76C4(src->f68);
            SetVec4_80046DF0(work.j, SwapF32V_76C4(src->f6C), SwapF32V_76C4(src->f70), SwapF32V_76C4(src->f74), 1.0f);
            work.k = SwapF32V_76C4(src->f7C);
            work.l = SwapU32_80048E44(src->f80);
            work.m = SwapF32V_76C4(src->f84);
            work.n = SwapF32V_76C4(src->f88);
            work.o[0] = SwapU32_80048E44(src->f8C);
            work.o[1] = SwapU32_80048E44(src->f90);
            work.o[2] = SwapU32_80048E44(src->f94);
            work.o[3] = SwapU32_80048E44(src->f98);
            work.p[0] = SwapF32V_76C4(src->f9C);
            work.p[1] = SwapF32V_76C4(src->fA0);
            work.p[1] = work.p[1];
            work.p[2] = SwapF32V_76C4(src->fA4);
            work.p[3] = SwapF32V_76C4(src->fA8);
            work.p[4] = SwapF32V_76C4(src->fB0);
            work.p[5] = SwapF32V_76C4(src->fB4);
            SetTrackVec4_800582EC(work.q, SwapF32V_76C4(src->fC0), SwapF32V_76C4(src->fC4), SwapF32V_76C4(src->fC8), SwapF32V_76C4(src->fCC));
            SetTrackVec4_800582EC(work.r, SwapF32V_76C4(src->fD0), SwapF32V_76C4(src->fD4), SwapF32V_76C4(src->fD8), SwapF32V_76C4(src->fDC));
            SetTrackVec4_800582EC(work.s, SwapF32V_76C4(src->fF4), SwapF32V_76C4(src->fF8), SwapF32V_76C4(src->fFC), SwapF32V_76C4(src->f100));
            work.t = SwapF32V_76C4(src->f104);
            work.t = work.t;
            work.u = SwapF32V_76C4(src->f108);
            b = IzHeap_Alloc(gAbkWorkHeap, IzParticle_CalcSize(&work), 0);
            arg0->f30 = b;
            if (b != 0) {
                flag = 0;
                if (SwapU32_80048E44(arg0->f2C->f24) != 0) flag |= 1;
                IzParticle_Init(b, &work, flag);
                src = (V_fn_800376C4_src *)arg0->f2C;
                if (SwapU32_80048E44(src->fE0) != 0) {
                    SetTrackVec4_800582EC(col, SwapF32V_76C4(src->fE4), SwapF32V_76C4(src->fE8), SwapF32V_76C4(src->fEC), SwapF32V_76C4(src->fF0));
                    IzParticle_SetColor(arg0->f30, col);
                }
                src = (V_fn_800376C4_src *)arg0->f2C;
                IzParticle_SetPattern(arg0->f30, SwapU32_80048E44(src->fB8), SwapF32V_76C4(src->fBC));
                src = (V_fn_800376C4_src *)arg0->f2C;
                if (1.0f != SwapF32V_76C4(src->fAC)) {
                    IzParticle_SetAspect(arg0->f30, SwapF32V_76C4(src->fAC));
                }
                if (SwapU32_80048E44(arg0->f2C->f28) == 0) {
                    fn_80392650(arg0->f30);
                }
                out = arg0->f3C;
                i = 0;
                while (i < count) {
                    table = arg0->f2C->f118;
                    node = table->f4[i];
                    entry = node->f4;
                    IzMtx_Identity((void *) out);
                    SetVec4W_80050C8C(&va, SwapF32p_8004747C(entry), SwapF32p_8004747C(entry + 1), SwapF32p_8004747C(entry + 2));
                    IzMtx_CopyTranslate(out, out, (s32) &va);
                    RotXYZ_800376C4(out, Angle_800376C4(SwapF32p_8004747C(entry + 3)), Angle_800376C4(SwapF32p_8004747C(entry + 4)), Angle_800376C4(SwapF32p_8004747C(entry + 5)));
                    SetVec4W_80050C8C(&vb, SwapF32p_8004747C(entry + 6), SwapF32p_8004747C(entry + 7), SwapF32p_8004747C(entry + 8));
                    IzMtx_CopyScale(out, out, &vb);
                    i += 1;
                    out += 0x30;
                }
                return;
            }
        }
    }
    AbkAction100_FreeWork(arg0);
    arg0->f0 |= 0x40000000;
}

void AbkAction100_CalcUpdate(AbkAction100 *arg0, s32 arg1, f32 farg0) {
void IzParticle_SetTimeOffset(void *,f32);
void fn_80392618(void *,void *);
void IzParticle_UpdateDefault(void *,s32,f32);
void IzParticle_Update(void *,void *,s32,f32);
void fn_8003846C(AbkAction100 *,f32);
void IzVec_Scale(void *,void *,f32);
Vec4_8003EB0C sp48,sp38,sp28;
u32 raw, raw2;
T_Obj803E5BA0_2C *data;
T_Obj803E5BA0_2C *data2;
s32 mode;
f32 offset;
if(!(arg0->f0&0x40000000)) {
data=arg0->f2C;
offset=SwapF32p_8004747C(&data->f78);
IzParticle_SetTimeOffset((void *)arg0->f30,offset);
raw=arg0->f2C->f4;
if((s32)ABDA_SWAP32(raw)!=0) fn_80392618((void *)arg0->f30,arg0->f28);
data2=arg0->f2C;
raw2=data2->f10C;
mode=(s32)ABDA_SWAP32(raw2);
switch(mode) {
case 0:
offset=SwapF32p_8004747C(&data2->fC);
IzParticle_UpdateDefault((void *)arg0->f30,arg1,offset+AbkAction_GetLocalTime(arg0));break;
case 2:
offset=SwapF32p_8004747C(&data2->fC);
IzParticle_Update((void *)arg0->f30,&arg0->f54,arg1,offset+AbkAction_GetLocalTime(arg0));break;
case 1:
fn_8003846C(arg0,farg0);
IzVec_Scale(&sp28,&arg0->f44,farg0);
sp38=sp28;sp48.x=sp38.x;sp48.y=sp38.y;sp48.z=sp38.z;sp48.w=sp38.w;
offset=SwapF32p_8004747C(&arg0->f2C->fC);
IzParticle_Update((void *)arg0->f30,&sp48,arg1,offset+AbkAction_GetLocalTime(arg0));
}
}
}

#ifdef TARGET_PC
void AbkAction100_CalcExit(AbkAction100 *arg0) {
#else
void AbkAction100_CalcExit(void) {
#endif
#ifdef TARGET_PC
    M2C_UNK AbkAction100_FreeWork(AbkAction100 *);
    AbkAction100_FreeWork(arg0); /* PC: r3 passed through */
#else
    M2C_UNK AbkAction100_FreeWork();
    AbkAction100_FreeWork();
#endif
}

M2C_UNK AbkAction100_FreeWork(AbkAction100 *arg0);
M2C_UNK AbkAction100_FreeWork(AbkAction100 *arg0) {
    if (arg0->f30 != 0) {
        IzHeap_Free(gAbkWorkHeap, arg0->f30, 0);
        arg0->f30 = 0;
    }
    if (arg0->f3C != 0) {
        IzHeap_Free(gAbkWorkHeap, arg0->f3C, 0);
        arg0->f3C = 0;
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void AbkAction100_DrawUpdate(AbkAction100 *arg0) {
    s32 HyEnv_SetDrawTextureIndexed(void *,s32,s32);
    s32 HyEnv_PushMatrix(void *);
    s32 HyEnv_PopMatrix(void *);
    s32 HyEnv_GetMatrix(void *);
    s32 HyEnv_SetMatrix(void *,void *);
    s32 HyEnv_CommitAttr(void *);
    s32 HyDrawPrimType13(s32);
    s32 IzMtx_Concat(s32,s32,void *);
    extern s32 gHyCurrentEnv;
    u32 count,raw;
    S80362BB0 *manager2;
    void *output,*manager;
    s32 slot;
    void *matrix;
    u32 offset2;
    u32 offset1,index;
    S80362BB0 *manager3;
    u32 i;
    s32 saved;
    T_fn_800382F8_resource *resource;
    if ((arg0->f0&0x40000000) ||
        !fn_800241D8(arg0->f28) ||
        (resource=(T_fn_800382F8_resource *)fn_800241D8(arg0->f28),
         index=(u32)arg0->f34,
         index>=resource->f3C)) return;
    manager=(void *)gHyCurrentEnv;
    HyEnv_SetDrawTextureIndexed(manager,fn_800241D8(arg0->f28),index);
    manager2=(void *)gHyCurrentEnv;
    slot=arg0->f38;
    saved=manager2->f120->f4C_s;
    HyEnv_CommitAttr(manager2);
    manager2->f120->f4C_s=slot;
    raw=arg0->f2C->f118->f0;
    count=ABDA_SWAP32(raw);
    HyEnv_PushMatrix((void *)gHyCurrentEnv);
    if(arg0->f20->f94) {
        for(i=0,offset1=0;i<count;offset1+=0x30,i++) {
            output=(u8 *)arg0->f3C+offset1;
            matrix=(u8 *)arg0->f20->f30;
            IzMtx_Concat(HyEnv_GetMatrix((void *)gHyCurrentEnv),(s32)matrix,output);
            HyDrawPrimType13(arg0->f30);
        }
    } else {
        for(i=0,offset2=0;i<count;offset2+=0x30,i++) {
            HyEnv_SetMatrix((void *)gHyCurrentEnv,(u8 *)arg0->f3C+offset2);
            HyDrawPrimType13(arg0->f30);
        }
    }
    HyEnv_PopMatrix((void *)gHyCurrentEnv);
    manager3=(void *)gHyCurrentEnv;
    HyEnv_CommitAttr(manager3);
    manager3->f120->f4C_s=saved;
}
#pragma global_optimizer reset
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_8003846C(AbkAction100 *arg0, f32 farg0);
typedef struct V_fn_8003846C_data {
    u8 p0[0x28];
    u32 f28;
    u8 p2C[0x8];
    u32 f34;
    u8 p38[0xD8];
    u32 f110;
    u32 * f114;
} V_fn_8003846C_data;
void fn_8003846C(AbkAction100 *arg0, f32 farg0) {
    volatile AbkAction100 *va = arg0;
    typedef struct { f32 x, y, z, w; } Vec4;
    M2C_UNK AbkAction100_LoadKey(AbkAction100 *, s32);
    f32 AbkCalcEase(void *, s32, s32, f32, f32, f32);
    void IzVec_Scale(void *, void *, f32);
#ifdef TARGET_PC
    void IzVec_Lerp(void *, const void *, const void *, f32);
#else
    M2C_UNK IzVec_Lerp(void *, void *, void *);
#endif
    Vec4 w, v;
    s32 zero;
    u32 start;
    s32 changed;
    f32 elapsed, duration, remain, total;
    u32 raw;
    V_fn_8003846C_data *data;

    if ((s32) ABDA_SWAP32(arg0->f40->f0) == 3
     && 0.0f != farg0
     && (arg0->f0 & 1)) {
        AbkAction100_LoadKey(arg0, 0);
    }
    if (!(va->f0 & 2)) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        changed = 0;
        start = arg0->f84;
        zero = 0;
        arg0->f0 |= 1;
        while (arg0->f90 >= arg0->f8C) {
            data = (V_fn_8003846C_data *)arg0->f2C;
            arg0->f90 -= arg0->f8C;
            raw = *data->f114;
            if (arg0->f84 == ABDA_SWAP32(raw) - 1) {
                if (ABDA_SWAP32(data->f110) != 0) {
                    arg0->f84 = zero;
                } else {
                    arg0->f0 |= 2;
                    return;
                }
            } else {
                arg0->f84++;
            }
            changed |= AbkAction100_LoadKey(arg0, 1);
            if (start == arg0->f84 && changed == 0) {
                arg0->f0 |= 2;
                return;
            }
        }
        elapsed = arg0->f90;
        duration = arg0->f8C;
        remain = duration - elapsed;
        arg0->f8C = remain;
        arg0->f90 = farg0;
        if (0.0f == (total = arg0->f88)) {
            arg0->f54 = arg0->f74;
            arg0->f58 = arg0->f78;
            arg0->f5C = arg0->f7C;
            arg0->f60 = arg0->f80;
            return;
        }
        data = (V_fn_8003846C_data *)arg0->f40;
        {
            u32 kind;
            u32 mode;
            mode = data->f34;
            kind = data->f28;
#ifdef TARGET_PC
            IzVec_Lerp(&arg0->f54, &arg0->f64, &arg0->f74, AbkCalcEase(arg0, (s32) ABDA_SWAP32(kind), (s32) ABDA_SWAP32(mode), total - remain, total, arg0->f94)); /* PC: t is f1, the AbkCalcEase result */
#else
            AbkCalcEase(arg0, (s32) ABDA_SWAP32(kind), (s32) ABDA_SWAP32(mode), total - remain, total, arg0->f94);
            IzVec_Lerp(&arg0->f54, &arg0->f64, &arg0->f74);
#endif
        }
        if (ABDA_SWAP32(arg0->f40->f4) == 0) {
            arg0->f44 = arg0->f54;
            arg0->f48 = arg0->f58;
            arg0->f4C = arg0->f5C;
            arg0->f50 = arg0->f60;
            return;
        }
        IzVec_Scale(&v, &arg0->f54, farg0);
        w = v;
        arg0->f44 += w.x;
        arg0->f48 += w.y;
        arg0->f4C += w.z;
    }
}
#pragma opt_common_subs reset

s32 AbkAction100_LoadKey(AbkAction100 *arg0, s32 arg1);
s32 AbkAction100_LoadKey(AbkAction100 *arg0, s32 arg1) {
    f32 AbkAction100_RandRange(AbkAction100 *, s32, f32, f32);
    f32 AbkAction_GetLocalTime(void *);
#ifdef TARGET_PC
    s32 IzFtoU(f64); /* PC: f1 -> r3 */
#else
    s32 IzFtoU();
#endif
    s32 off,result;
    s32 type;
    u16 base;
    T_Obj803E5BA0_40 *rec;
T_Obj803E5BA0_40 *previous;
    T_Obj803E5BA0_28 *obj;
    Obj803E5BA0_f24 *other;
    f32 v;
    f32 a, b, c, d;

    rec = arg0->f2C->f114->f4[(s32)arg0->f84]->f4;
    previous=arg0->f40;
    if (previous) {
        if (ABDA_SWAP32(previous->f4) == 0) {
            if (ABDA_SWAP32(rec->f4) == 0) {
                arg0->f64 = arg0->f74;
                arg0->f68 = arg0->f78;
                arg0->f6C = arg0->f7C;
                arg0->f70 = arg0->f80;
            } else {
                arg0->f6C = 0.0f;
                arg0->f68 = 0.0f;
                arg0->f64 = 0.0f;
                arg0->f70 = 1.0f;
                arg0->f44 = arg0->f74;
                arg0->f48 = arg0->f78;
                arg0->f4C = arg0->f7C;
                arg0->f50 = arg0->f80;
            }
        } else {
            if (ABDA_SWAP32(rec->f4) == 0) {
                arg0->f64 = arg0->f44;
                arg0->f68 = arg0->f48;
                arg0->f6C = arg0->f4C;
                arg0->f70 = arg0->f50;
            } else {
                arg0->f64 = arg0->f74;
                arg0->f68 = arg0->f78;
                arg0->f6C = arg0->f7C;
                arg0->f70 = arg0->f80;
            }
        }
    }
    arg0->f40 = rec;
    off = 0;
    type = ABDA_SWAP32(rec->f0);
    switch (type) {
    case 0:
        base = arg0->f28->f56;
#ifdef TARGET_PC
        result=IzFtoU(AbkAction_GetLocalTime(arg0)); off=result+base; /* PC: f1 = local time */
#else
        AbkAction_GetLocalTime(arg0);
        result=IzFtoU(); off=result+base;
#endif
        break;
    case 1:
        other = arg0->f24;
        obj = arg0->f28;
        base = obj->f56;
#ifdef TARGET_PC
        result=IzFtoU(other->f30); off=result+base;
#else
        result=IzFtoU(obj, other, other->f30); off=result+base;
#endif
        break;
    }
    if (arg1 != 0) {
        v = AbkAction100_RandRange(arg0, off,
            SwapF32p_8004747C(&arg0->f40->f20),
            SwapF32p_8004747C(&arg0->f40->f24));
        arg0->f88 = (f32) v;
        arg0->f8C = arg0->f88;
    }
SetVec4_80031B38((T_SetVec4_80031B38_p *)&arg0->f74,AbkAction100_RandRange(arg0, off + 1,
        SwapF32p_8004747C(&arg0->f40->f8),
        SwapF32p_8004747C(&arg0->f40->fC)),AbkAction100_RandRange(arg0, off + 2,
        SwapF32p_8004747C(&arg0->f40->f10),
        SwapF32p_8004747C(&arg0->f40->f14)),AbkAction100_RandRange(arg0, off + 3,
        SwapF32p_8004747C(&arg0->f40->f18),
        SwapF32p_8004747C(&arg0->f40->f1C)),1.0f);
    d = AbkAction100_RandRange(arg0, off + 4,
        SwapF32p_8004747C(&arg0->f40->f2C),
        SwapF32p_8004747C(&arg0->f40->f30));
    arg0->f94 = d;
    if (0.0f == arg0->f8C) {
        arg0->f54 = arg0->f74;
        arg0->f58 = arg0->f78;
        arg0->f5C = arg0->f7C;
        arg0->f60 = arg0->f80;
        return 0;
    }
    return 1;
}

f32 AbkAction100_RandRange(AbkAction100 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 AbkAction100_RandRange(AbkAction100 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 AbkGetRandom(s32);
    f32 IzFRand(f32);
    u32 raw;
    s32 type;
    f32 diff;

    raw = *(u32 *)arg0->f40;
    type = SWV_SWAP32(raw, ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * AbkGetRandom(arg1);
    case 2:
    case 3:
        return farg0 + IzFRand(diff);
    }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5BA0-0x803E5BE0 */
void *AbkAction100_vtbl[16] = {
    0, 0, &AbkAction100_dtor, &AbkAction100_CalcEnter,
    &AbkAction100_CalcUpdate, &AbkAction100_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction100_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
