/* Functions from 0x8003FA48 to 0x800416C4, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/AbkAction.h"
/* structs of this unit (struct conversion, hgen) */
/* S80041550: first parameter of fn_80041550 */
#define S80041550_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
typedef struct S80041550 { S80041550_MEMBERS } S80041550;
#include "cls/S800241D8.h"
#include "cls/S80362BB0.h"
/* pointee structs (pointer analysis, s58) */
/* ParticleSrc: what AbkAction104.f28 points to here (colour + flags) */
typedef struct ParticleSrc {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    u8 p10[0x48];
    u16 f58;
} ParticleSrc;
typedef struct T_fn_80040410_arg0 T_fn_80040410_arg0;
typedef struct T_fn_80041564_arg0 T_fn_80041564_arg0;
typedef struct T_fn_80041590_arg1 T_fn_80041590_arg1;
#define T_fn_80040410_arg0_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8;
struct T_fn_80040410_arg0 { T_fn_80040410_arg0_MEMBERS };
#define T_fn_80041564_arg0_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_80041564_arg0 { T_fn_80041564_arg0_MEMBERS };
#define T_fn_80041590_arg1_MEMBERS \
    const f32 f0; \
    const f32 f4; \
    const f32 f8;
struct T_fn_80041590_arg1 { T_fn_80041590_arg1_MEMBERS };
extern void *AbkAction104_vtbl[16];

void IzVec_Normalize(s32,s32);

M2C_UNK HyEnv_PushAttr(void*);
M2C_UNK HyEnv_PopAttr(void*);

M2C_UNK HyCamera_GetPosition(s32,f32*);

M2C_UNK IzVec_Sub(void*,void*,void*);

f32 IzVec_Length(void*);

M2C_UNK IzMtx_CopyTranslate(s32,s32,s32);
M2C_UNK HyEnv_CommitAttr(void*);
M2C_UNK IzMtx_Identity(void*);

void IzVec_Scale(void*,void*,f32);

extern s32 gHyCurrentEnv;

extern s32 gAbkWorkHeap;

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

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

f32 IzFRand(f32);

static inline f32 SwapF32_8004747C(f32 v) {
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

void AbkAction_CalcExit(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

s32 fn_80022D84(void *arg0);

void AbkAction_AddParam(void);

s32 fn_800241D8(void *arg0);


void *AbkAction104_ctor(AbkAction104 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 void *AbkAction_ctor();
 f32 IzFRand(f32);

#ifdef TARGET_PC
 AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 forwarded */
#else
 AbkAction_ctor(arg0);
#endif
 arg0->f4 = AbkAction104_vtbl;
 arg0->f14 = arg0->f14 | 0x40;
 arg0->f30 = 0;
 arg0->f34 = 0;
 arg0->f38 = 0;
 arg0->f3C = 0;
 arg0->f40 = 0;
 arg0->f44 = 0;
 arg0->f48 = 0;
 arg0->f4C = 0;
 arg0->f50 = 0.0f;
 arg0->f54 =
     IzFRand(SwapF32p_8004747C(&arg0->f2C->f8) -
                   SwapF32p_8004747C(&arg0->f2C->f4)) +
     SwapF32p_8004747C(&arg0->f2C->f4);
 return arg0;
}

f32 fn_8003FB24(const f32 *arg0) {
    return SwapF32_8004747C(*arg0);
}

void *AbkAction104_dtor(AbkAction104 *arg0, s32 arg1) {
    M2C_UNK IzHeap_Free(s32, s32, s32);
    M2C_UNK AbkAction_dtor(void *, s32);
#ifdef TARGET_PC
    void AbkDelete(void *);
#else
    void AbkDelete();
#endif
    extern s32 gAbkWorkHeap;

    if (arg0 != NULL) {
        arg0->f4 = AbkAction104_vtbl;
        if ((s32)arg0->f40 != 0) {
            IzHeap_Free(gAbkWorkHeap, (s32)arg0->f40, 0);
        }
        arg0->f34 = 0;
        arg0->f30 = 0;
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction104_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction104_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction104_ctor(AbkAction104 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x58);
    if (ptr != NULL) {
        AbkAction104_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction104_GetType(void) {
    return 0x68;
}

void AbkAction104_CalcEnter(AbkAction104 *arg0) {
    s32 IzHeap_Alloc(s32, M2C_UNK, M2C_UNK);
    s32 fn_800241D8(void *);
    M2C_UNK HyObject_SetF44(s32, s32);
    extern s32 gAbkWorkHeap;
    s32 alloc;
    s32 tmp;
    s32 off;
    s16 i;
    S800241D8 *q;

    alloc = IzHeap_Alloc(gAbkWorkHeap,
                        ABDA_SWAP32(arg0->f2C->f0) * 0xC0, 0);
    arg0->f40 = (Obj803E5C98_part *)alloc;
    if (alloc != 0) {
        arg0->f44 =
            (s32) ABDA_SWAP32(arg0->f2C->f20);
        for (i = 0, off = 0;
             (s32) i < (s32) ABDA_SWAP32(arg0->f2C->f0);
             i++, off += 0xC0) {
            ((Obj803E5C98_part *)((u8 *)arg0->f40 + off))->f24 = 0;
        }
        q = arg0->f28;
        arg0->f38 = ((s32)q->f20);
        tmp = fn_800241D8(q);
        arg0->f3C = tmp;
        if (tmp != 0) {
            HyObject_SetF44(arg0->f38, tmp);
        }
        arg0->f0 |= 0x10000000;
    } else {
        arg0->f0 |= 0x40000000;
    }
}

u32 fn_8003FD4C(u32 *arg0) {
    u32 x = *arg0;

    return SWV_SWAP32(x, (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)));
}

#ifdef TARGET_PC
void AbkAction104_CalcUpdate(AbkAction104 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction104_CalcUpdate(AbkAction104 *arg0, f32 farg0) {
#endif
    s32 fn_80040754(AbkAction104 *, s32);
    f32 IzVec_Length(void *);
    M2C_UNK IzVec_Add();
    void IzVec_Scale(void *, void *, f32);
    f32 IzFRand(f32);
    
    AbkAction104 *self;
    Vec4_8003EB0C b, a;
    T_Obj803E5C98_2C *p;
    Obj803E5C98_part *q;
    s32 off, i, start, j, k;
    s32 dx, dy, dz;
    f32 t;
    f32 r;

    self = arg0;
    if (!(self->f0 & 0x40000000)) {
        if ((s32) SwapU32_80048E44(self->f2C->f10) == 2) {
            if (self->f50 >=
                SwapF32p_8004747C(&self->f2C->f14)) {
                goto dec;
            }
        }
        if ((s32) SwapU32_80048E44(self->f2C->f10) == 1) {
            if ((f32) self->f4C >=
                SwapF32p_8004747C(&self->f2C->f14)) {
                goto dec;
            }
        }
        if (farg0 > 0.0f && self->f54 <= 0.0f) {
            start = 0;
            k = 0;
            while (k < (s32) ABDA_SWAP32(self->f2C->fC)) {
                if (self->f48 < (s32) ABDA_SWAP32(self->f2C->f0)) {
                    for (j = start; j < (s32) ABDA_SWAP32(self->f2C->f0); j++) {
                        if (self->f40[j].f24 == 0) {
                            fn_80040754(self, j);
                            self->f40[j].f24 = 1;
                            self->f48 += 1;
                            self->f4C += 1;
                            start = j;
                            break;
                        }
                    }
                }
                k++;
            }
            p = self->f2C;
            self->f54 =
                IzFRand(SwapF32p_8004747C(&p->f8) -
                            SwapF32p_8004747C(&p->f4)) +
                SwapF32p_8004747C(&p->f4);
        } else {
        dec:
            self->f54 -= farg0;
        }
    main:
        i = 0;
        while (i < (s32) ABDA_SWAP32(self->f2C->f0)) {
            if (self->f40[i].f24 != 0) {
                IzVec_Scale(&a, &self->f40[i].f78, farg0);
                IzVec_Add(&self->f40[i].f68,
                            &self->f40[i].f68, &a);
                IzVec_Scale(&b, &self->f40[i].f68, farg0);
                IzVec_Add(&self->f40[i].f58,
                            &self->f40[i].f58, &b);
                q = &self->f40[i];
                dz = (s32) (farg0 * (f32) q->fB0);
                dy = (s32) (farg0 * (f32) q->fAC);
                dx = (s32) (farg0 * (f32) q->fA8);
                q->f98 += dx;
                q->f9C += dy;
                q->fA0 += dz;
                if (self->f40[i].f20 <
                    SwapF32p_8004747C(&self->f2C->fDC)) {
                    r = self->f40[i].f20 /
                        SwapF32p_8004747C(&self->f2C->fDC);
                    self->f40[i].fBC =
                        r *
                        (SwapF32p_8004747C(&self->f2C->fD4) -
                         SwapF32p_8004747C(&self->f2C->fD0)) +
                        SwapF32p_8004747C(&self->f2C->fD0);
                }
                if ((s32) SwapU32_80048E44(self->f2C->f18) == 1) {
                    if (self->f40[i].fB8 <
                        SwapF32p_8004747C(&self->f2C->fE0)) {
                        r = (SwapF32p_8004747C(&self->f2C->fE0) -
                             self->f40[i].fB8) /
                            SwapF32p_8004747C(&self->f2C->fE0);
                        self->f40[i].fBC =
                            r *
                            (SwapF32p_8004747C(&self->f2C->fD8) -
                             SwapF32p_8004747C(&self->f2C->fD4)) +
                            SwapF32p_8004747C(&self->f2C->fD4);
                    }
                }
                switch ((s32) ABDA_SWAP32(self->f2C->f18)) {
                case 1:
                    self->f40[i].fB8 -= farg0;
                    if (self->f40[i].fB8 <= 0.0f) {
                        self->f40[i].fBC = 0.0f;
                        self->f40[i].f24 = 0;
                        self->f48 -= 1;
                    }
                    break;
                case 2:
                    t = IzVec_Length(&self->f40[i].f68);
                    if (t >= self->f40[i].fB8) {
                        self->f40[i].fBC = 0.0f;
                        self->f40[i].f24 = 0;
                        self->f48 -= 1;
                    }
                    break;
                case 3:
                    t = IzVec_Length(&self->f40[i].f68);
                    if (t <= self->f40[i].fB8) {
                        self->f40[i].fBC = 0.0f;
                        self->f40[i].f24 = 0;
                        self->f48 -= 1;
                    }
                    break;
                }
                if (self->f40[i].fBC < 0.0f) {
                    self->f40[i].fBC = 0.0f;
                    self->f40[i].f24 = 0;
                    self->f48 -= 1;
                }
                self->f40[i].f20 += farg0;
            }
            i++;
        }
        self->f50 += farg0;
    }
}

void fn_80040404(s32 arg0, s32 arg1) {
    M2C_UNK IzVec_Add(void *, void *, void *, s32, s32, s32);
    ((M2C_UNK (*)(void *, void *, void *)) IzVec_Add)((void *) arg0, (void *) arg0, (void *) arg1);
}

void fn_80040410(T_fn_80040410_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->f0 = arg1;
    arg0->f4 = arg2;
    arg0->f8 = arg3;
}

#ifdef TARGET_PC
/* PC: tail call 'b IzVec_Length' forwarding r3 */
f32 fn_80040420(const f32 *arg0) {
    return IzVec_Length((void *) arg0);
}
#else
void fn_80040420(void) {
    f32 IzVec_Length();
    IzVec_Length();
}
#endif

void AbkAction104_DrawUpdate(AbkAction104 *arg0) {
M2C_UNK HyEnv_PushAttr(void *);
M2C_UNK HyEnv_PopAttr(void *);
M2C_UNK HyEnv_CommitAttr(void *);
M2C_UNK HyObject_DrawEx2(s32,s32);
M2C_UNK IzMtx_CopyTranslate(s32,s32,s32);
M2C_UNK IzMtx_CopyScale(s32,s32,void *);
M2C_UNK IzMtx_CopyRotZYX(s32,s32,s32,s32,s32);
extern s32 gHyCurrentEnv;
Vec4_8003EB0C saved, value;
Vec4W_80050C8C va,vb;
s32 offset,slot;
S80362BB0 *ctx;
s32 i;
S80362BB0 *current;
s32 flag;
s32 old;
ParticleSrc *src;
void *head;
Obj803E5C98_part *p;
if (!(arg0->f0&0x40000000)) {
ctx=(void*)gHyCurrentEnv;
HyEnv_PushAttr(ctx);
slot=arg0->f44;
old=ctx->f120->f4C_s;
HyEnv_CommitAttr(ctx);
ctx->f120->f4C_s=slot;
arg0->f30 = (s32)0;
arg0->f34 = (s32)0;
for(i=0;i<(s32)ABDA_SWAP32(arg0->f2C->f0);i++) {
p=&arg0->f40[i];
if(p->f24) {
IzMtx_Identity(p->f28);
p=&arg0->f40[i];
{ f32 x,y,z;z=p->f60;y=p->f5C;x=p->f58; *(s32*)&va.x=0;*(s32*)&va.y=0;*(s32*)&va.z=0;va.w=0;va.x=x;va.y=y;va.z=z; }
IzMtx_CopyTranslate((s32)p+offsetof(Obj803E5C98_part,f28),(s32)p+offsetof(Obj803E5C98_part,f28),(s32)&va);
p=&arg0->f40[i];
IzMtx_CopyRotZYX((s32)p+offsetof(Obj803E5C98_part,f28),(s32)p+offsetof(Obj803E5C98_part,f28),p->f98,p->f9C,p->fA0);
p=&arg0->f40[i];
{ f32 x,y,z;z=p->f90;y=p->f8C;x=p->f88; *(s32*)&vb.x=0;*(s32*)&vb.y=0;*(s32*)&vb.z=0;vb.w=0;vb.x=x;vb.y=y;vb.z=z; }
IzMtx_CopyScale((s32)p+offsetof(Obj803E5C98_part,f28),(s32)p+offsetof(Obj803E5C98_part,f28),&vb);
head=(void*)arg0->f30;
if(!head) {head=&arg0->f40[i];arg0->f34 = (s32)head;arg0->f30 = (s32)head;}
else {Obj803E5C98_part *node =&arg0->f40[i];node->f4=head;arg0->f30 = (s32)node;}
if(ABDA_SWAP32(arg0->f2C->fCC)==0) arg0->f40[i].f0=0;
else arg0->f40[i].f0=0x80000000;
p=&arg0->f40[i];
p->f18=p->fBC;
arg0->f40[i].f1C=arg0->f44;
p=&arg0->f40[i];
p->f8=p->f28;
}}
src=arg0->f28;
current=(void*)gHyCurrentEnv;
flag=src->f58&2;
{ f32 w,z,y,x;x=src->f0;y=src->f4;z=src->f8;w=src->fC; value.x=x;value.y=y;value.z=z;value.w=w; }
if(flag) { f32 *v=(f32 *)current->f120; f32 w,z,y,x;x=v[0];y=v[1];z=v[2];w=v[3];saved.x=x;saved.y=y;saved.z=z;saved.w=w; }
HyEnv_CommitAttr(current);
{ f32 *v=(f32 *)current->f120; v[0]=value.x;v[1]=value.y;v[2]=value.z;v[3]=value.w; }
if(arg0->f30) HyObject_DrawEx2(arg0->f38,arg0->f30);
if(flag) {HyEnv_CommitAttr(current);{ f32 *v=(f32 *)current->f120; v[0]=saved.x;v[1]=saved.y;v[2]=saved.z;v[3]=saved.w; }}
HyEnv_CommitAttr(ctx);
ctx->f120->f4C_s=old;
HyEnv_PopAttr(ctx);
}
}

s32 fn_80040708(void) {
    extern s32 gHyCurrentEnv;
    return gHyCurrentEnv;
}

void AbkAction104_CalcHold(AbkAction104 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction104_CalcPost(void) {

}

s32 fn_80040754(AbkAction104 *arg0, s32 arg1);
s32 fn_80040754(AbkAction104 *arg0, s32 arg1) {
    f32 fn_8003FB24(const f32 *);
    u32 fn_8003FD4C(u32 *);
    void fn_80040404(s32, s32);
    void fn_80040410(T_fn_80040410_arg0 *, s32, s32, s32);
#ifdef TARGET_PC
    f32 fn_80040420(const f32 *);
#else
    void fn_80040420(void);
#endif
    s32 fn_80040708(void);
    s32 fn_80041550(S80041550 *);
#ifdef TARGET_PC
    void fn_80041558(f32 *, const f32 *, const f32 *);
#else
    void fn_80041558(void);
#endif
    void fn_8004155C(s32);
    void fn_80041564(T_fn_80041564_arg0 *, f32, f32, f32);
#ifdef TARGET_PC
    void fn_8004157C(f32 *, f32 *, f32 *);
#else
    void fn_8004157C(void);
#endif
    void fn_80041580(s32, f32);
    void fn_80041588(s32, s32);
    void fn_80041590(T_fn_80041564_arg0 *, const T_fn_80041590_arg1 *);
    void fn_800415C4(T_fn_80041564_arg0 *, f32, f32, f32);
    void fn_800415EC(s32);
    f32 fn_800415F4(f32, f32);
    void fn_80041654(T_fn_80041564_arg0 *);
    s32 fn_80041670(AbkAction104 *, s32, s32);
    M2C_UNK HyCamera_GetPosition(s32, f32 *);
    M2C_UNK HyCamera_GetTarget(s32, void *);
    f32 IzFRand(f32);
    s32 IzIRand(s32);

    Vec4_8003EB0C v68;
    Vec4_8003EB0C v58;
    Vec4_8003EB0C v48;
    Vec4_8003EB0C v38;
    Vec4_8003EB0C v28;
    Vec4_8003EB0C v18;
    Vec4_8003EB0C v8;
    s32 cam;
    f32 a;

#define PART (&arg0->f40[arg1])
#define F(m) fn_8003FB24(&arg0->f2C->m)
#define D(m) fn_8003FD4C(&arg0->f2C->m)
#ifdef TARGET_PC
#define RANGE(lo, hi) fn_800415F4(lo, hi) /* r3 stale; callee reads only f1, f2 */
#else
#define RANGE(lo, hi) ((f32 (*)(void *, f32, f32)) fn_800415F4)(arg0, lo, hi)
#endif
#define IRANGE(lo, hi) fn_80041670(arg0, lo, hi)
#define RAND1() (IzFRand(2.0f) - 1.0f)
#define H(x) ((x) / 2.0f)

    PART->f0 = 0;
    PART->f18 = 1.0f;
    PART->f1C = 2;
    PART->f14 = 0;
    PART->f10 = 0;
    PART->fC = 0;
    PART->f4 = 0;
    PART->fB8 = F(f1C);
    PART->f20 = 0.0f;
    if (D(f34) != 0) {
        cam = fn_80041550((void *) fn_80040708());
        HyCamera_GetPosition(cam, (f32 *) &v58);
        HyCamera_GetTarget(cam, &v48);
        ((void (*)(void *, void *, void *)) fn_80041558)(&v38, &v48, &v58);
        fn_8004155C((s32) &v38);
        fn_80041564((T_fn_80041564_arg0 *)&v18, 0.0f, 1.0f, 0.0f);
        ((void (*)(void *, void *, void *)) fn_8004157C)(&v28, &v38, &v18);
        fn_8004155C((s32) &v28);
        fn_80041580((s32) &v28, F(f28));
        fn_80041580((s32) &v38, -F(f30));
        fn_80041588((s32) &PART->f58, (s32) &v58);
        fn_80041590((T_fn_80041564_arg0 *)&PART->f58, (T_fn_80041590_arg1 *)(&v28));
        fn_800415C4((T_fn_80041564_arg0 *)&PART->f58, 0.0f, F(f2C), 0.0f);
        fn_80041590((T_fn_80041564_arg0 *)&PART->f58, (T_fn_80041590_arg1 *)(&v38));
    } else {
        fn_80041564((T_fn_80041564_arg0 *)&PART->f58, F(f28), F(f2C), F(f30));
    }
    switch ((s32) D(f24)) {
    default:
        a = IzFRand(F(f38_f));
        fn_80041564((T_fn_80041564_arg0 *)&v68, RAND1(), RAND1(), RAND1());
        fn_8004155C((s32) &v68);
        fn_80041580((s32) &v68, a);
        fn_80040404((s32) &PART->f58, (s32) &v68);
        break;
    case 1:
        fn_80041564((T_fn_80041564_arg0 *)&v68, RAND1(), RAND1(), RAND1());
        fn_800415EC((s32) &v68);
        fn_80041580((s32) &v68, (s32) D(f38));
        fn_80040404((s32) &PART->f58, (s32) &v68);
        break;
    case 2:
        fn_800415C4((T_fn_80041564_arg0 *)&PART->f58, RANGE(-F(f3C), F(f3C)), RANGE(-F(f40), F(f40)), RANGE(-F(f44), F(f44)));
        break;
    case 3:
        switch ((u32) IzIRand(6)) {
        default:
            fn_800415C4((T_fn_80041564_arg0 *)&PART->f58, H(F(f3C)), RANGE(H(-F(f40)), H(F(f40))), RANGE(H(-F(f44)), H(F(f44))));
            break;
        case 1:
            fn_800415C4((T_fn_80041564_arg0 *)&PART->f58, H(-F(f3C)), RANGE(H(-F(f40)), H(F(f40))), RANGE(H(-F(f44)), H(F(f44))));
            break;
        case 2:
            fn_800415C4((T_fn_80041564_arg0 *)&PART->f58, RANGE(H(-F(f3C)), H(F(f3C))), H(F(f40)), RANGE(H(-F(f44)), H(F(f44))));
            break;
        case 3:
            fn_800415C4((T_fn_80041564_arg0 *)&PART->f58, RANGE(H(-F(f3C)), H(F(f3C))), H(-F(f40)), RANGE(H(-F(f44)), H(F(f44))));
            break;
        case 4:
            fn_800415C4((T_fn_80041564_arg0 *)&PART->f58, RANGE(H(-F(f3C)), H(F(f3C))), RANGE(H(-F(f40)), H(F(f40))), H(F(f44)));
            break;
        case 5:
            fn_800415C4((T_fn_80041564_arg0 *)&PART->f58, RANGE(H(-F(f3C)), H(F(f3C))), RANGE(H(-F(f40)), H(F(f40))), H(-F(f44)));
            break;
        }
        break;
    }
    if ((s32) D(f60) != 1) {
        fn_80041564((T_fn_80041564_arg0 *)&PART->f68, RANGE(F(f64), F(f68)), RANGE(F(f6C), F(f70)), RANGE(F(f74), F(f78)));
    } else {
        fn_80041654((T_fn_80041564_arg0 *)&v8);
        ((void (*)(void *, void *, void *)) fn_80041558)(&v68, &PART->f58, &v8);
        fn_8004155C((s32) &v68);
        a = RANGE(F(f7C), F(f80));
        if (((f32 (*)(void *)) fn_80040420)(&v68) < 9.99999975e-06f) {
            fn_80041564((T_fn_80041564_arg0 *)&v68, RAND1(), RAND1(), RAND1());
            fn_8004155C((s32) &v68);
        }
        fn_80041580((s32) &v68, a);
        fn_80041588((s32) &PART->f68, (s32) &v68);
    }
    fn_80041564((T_fn_80041564_arg0 *)&PART->f78, RANGE(F(f84), F(f88)), RANGE(F(f8C), F(f90)), RANGE(F(f94), F(f98)));
    fn_80040410((T_fn_80040410_arg0 *)&PART->f98,
                IRANGE((s32) (182.044449f * (f32) (s32) D(f9C)), (s32) (182.044449f * (f32) (s32) D(fA0))),
                IRANGE((s32) (182.044449f * (f32) (s32) D(fA4)), (s32) (182.044449f * (f32) (s32) D(fA8))),
                IRANGE((s32) (182.044449f * (f32) (s32) D(fAC)), (s32) (182.044449f * (f32) (s32) D(fB0))));
    fn_80040410((T_fn_80040410_arg0 *)&PART->fA8,
                IRANGE((s32) (182.044449f * (f32) (s32) D(fB4)), (s32) (182.044449f * (f32) (s32) D(fB8))),
                IRANGE((s32) (182.044449f * (f32) (s32) D(fBC)), (s32) (182.044449f * (f32) (s32) D(fC0))),
                IRANGE((s32) (182.044449f * (f32) (s32) D(fC4)), (s32) (182.044449f * (f32) (s32) D(fC8))));
    fn_80041564((T_fn_80041564_arg0 *)&PART->f88, RANGE(F(f48), F(f4C)), RANGE(F(f50), F(f54)), RANGE(F(f58), F(f5C)));
    PART->fBC = F(fD0);
    return 1;

#undef PART
#undef F
#undef D
#undef RANGE
#undef IRANGE
#undef RAND1
#undef H
}

s32 fn_80041550(S80041550 *arg0);
s32 fn_80041550(S80041550 *arg0) {
    return arg0->f24;
}

#ifdef TARGET_PC
/* PC: tail call 'b IzVec_Sub' forwarding r3-r5 */
void fn_80041558(f32 *arg0, const f32 *arg1, const f32 *arg2);
void fn_80041558(f32 *arg0, const f32 *arg1, const f32 *arg2) {
    IzVec_Sub(arg0, (void *) arg1, (void *) arg2);
}
#else
void fn_80041558(void);
void fn_80041558(void) {
    M2C_UNK IzVec_Sub();
    IzVec_Sub();
}
#endif

void fn_8004155C(s32 arg0);
void fn_8004155C(s32 arg0) {
    void IzVec_Normalize(s32, s32);

    IzVec_Normalize(arg0, arg0);
}

void fn_80041564(T_fn_80041564_arg0 *arg0, f32 farg0, f32 farg1, f32 farg2);
void fn_80041564(T_fn_80041564_arg0 *arg0, f32 farg0, f32 farg1, f32 farg2) {

    arg0->f0 = farg0;
    arg0->f4 = farg1;
    arg0->f8 = farg2;
    arg0->fC = 1.0f;
}

#ifdef TARGET_PC
/* PC: tail call 'b IzVec_Cross' forwarding r3-r5 */
void fn_8004157C(f32 *arg0, f32 *arg1, f32 *arg2);
void fn_8004157C(f32 *arg0, f32 *arg1, f32 *arg2) {
    void IzVec_Cross(f32 *, f32 *, f32 *);
    IzVec_Cross(arg0, arg1, arg2);
}
#else
void fn_8004157C(void);
void fn_8004157C(void) {
    M2C_UNK IzVec_Cross();
    IzVec_Cross();
}
#endif

void fn_80041580(s32 arg0, f32 farg0);
void fn_80041580(s32 arg0, f32 farg0) {
    void IzVec_Scale(void *, void *, f32);

    IzVec_Scale((void *) arg0, (void *) arg0, farg0);
}

void fn_80041588(s32 arg0, s32 arg1);
void fn_80041588(s32 arg0, s32 arg1) {
    M2C_UNK IzStdMemcpy(M2C_UNK, M2C_UNK, s32);
    IzStdMemcpy(arg0, arg1, 0x10);
}

void fn_80041590(T_fn_80041564_arg0 *arg0, const T_fn_80041590_arg1 *arg1);
void fn_80041590(T_fn_80041564_arg0 *arg0,const T_fn_80041590_arg1 *arg1) {
    arg0->f0 += arg1->f0;
    arg0->f4 += arg1->f4;
    arg0->f8 += arg1->f8;
}

void fn_800415C4(T_fn_80041564_arg0 *arg0, f32 farg0, f32 farg1, f32 farg2);
void fn_800415C4(T_fn_80041564_arg0 *arg0, f32 farg0, f32 farg1, f32 farg2) {
    arg0->f0 = (f32) (arg0->f0 + farg0);
    arg0->f4 = (f32) (arg0->f4 + farg1);
    arg0->f8 = (f32) (arg0->f8 + farg2);
}

void fn_800415EC(s32 arg0);
void fn_800415EC(s32 arg0) {
    void IzVec_Normalize(s32, s32);

    IzVec_Normalize(arg0, arg0);
}

f32 fn_800415F4(f32 farg0, f32 farg1);
f32 fn_800415F4(f32 farg0, f32 farg1) {
    f32 IzFRand(f32);
    f32 temp_f0;

    if (farg1 == farg0) {
        return farg1;
    }
    if (farg1 < farg0) {
        temp_f0 = farg0;
        farg0 = farg1;
        farg1 = temp_f0;
    }
    return farg0 + IzFRand(farg1 - farg0);
}

void fn_80041654(T_fn_80041564_arg0 *arg0);
void fn_80041654(T_fn_80041564_arg0 *arg0) {

    arg0->f8 = 0.0f;
    arg0->f4 = 0.0f;
    arg0->f0 = 0.0f;
    arg0->fC = 1.0f;
}

s32 fn_80041670(AbkAction104 *arg0, s32 arg1, s32 arg2);
s32 fn_80041670(AbkAction104 *arg0, s32 arg1, s32 arg2) {
    s32 IzIRand(s32);
    s32 temp_r0;

    if (arg2 == arg1) {
        return arg2;
    }
    if (arg2 < arg1) {
        temp_r0 = arg1;
        arg1 = arg2;
        arg2 = temp_r0;
    }
    return arg1 + IzIRand(arg2 - arg1);
}

s32 IzIRand(s32 n);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5C98-0x803E5CD8 */
void *AbkAction104_vtbl[16] = {
    0, 0, &AbkAction104_dtor, &AbkAction104_CalcEnter,
    &AbkAction104_CalcUpdate, &AbkAction_CalcExit, &AbkAction104_CalcHold, &AbkAction104_CalcPost,
    &AbkAction_DrawEnter, &AbkAction104_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
