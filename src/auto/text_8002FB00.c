/* Functions from 0x8002FB00 to 0x80030460, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* T_fn_8002FE7C_p: AbkAction205.keys[i], the playback state of one key track */
#define T_fn_8002FE7C_p_MEMBERS \
    struct T_fn_8002FE7C_p_f0 *f0; /* current key's frame data */ \
    f32 f4; /* current value */ \
    f32 f8; /* from */ \
    f32 fC; /* to */ \
    u32 f10; /* key index */ \
    f32 f14; /* duration */ \
    f32 f18; /* remaining */ \
    f32 f1C; /* time */ \
    f32 f20; /* ease parameter */
struct T_fn_8002FE7C_p { T_fn_8002FE7C_p_MEMBERS };
/* AbkAction205: vtable AbkAction205_vtbl (auto/text_8002FB00.c); ctor/dtor AbkAction205_ctor; alloc size 0xD0 */
typedef struct AbkAction205 {
    u32 f0;
    void *f4;
    u8 p8[0x1C];
    struct T_8002FB00_14 *f24;
    struct T_8002FB00_12 *f28;
    struct T_fn_8002FD28_q * f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    struct T_fn_8002FE7C_p keys[4]; /* one animated key track per parameter (f30..f3C) */
} AbkAction205;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8002FB00_e T_fn_8002FB00_e;
typedef struct T_fn_8002FD28_q T_fn_8002FD28_q;
typedef struct T_fn_8002FD28_p T_fn_8002FD28_p;
typedef struct T_fn_8002FE7C_p T_fn_8002FE7C_p;
typedef struct T_fn_8002FE7C_p_f0 T_fn_8002FE7C_p_f0;
typedef struct T_8002FB00_12 T_8002FB00_12;
typedef struct T_8002FB00_14 T_8002FB00_14;
typedef struct T_8002FB00_15 T_8002FB00_15;
#define T_fn_8002FB00_e_MEMBERS \
    u8 p0[0x40]; \
    s32 f40; \
    u8 p44[0x8]; \
    f32 f4C; \
    s32 f50; \
    u8 p54[0x8]; \
    f32 f5C;
struct T_fn_8002FB00_e { T_fn_8002FB00_e_MEMBERS };
#define T_fn_8002FD28_q_MEMBERS \
    struct T_fn_8002FD28_p *f0[4]; /* one key track per parameter */ \
    u32 f10; \
    u32 f14; \
    u32 f18; \
    u32 f1C;
struct T_fn_8002FD28_q { T_fn_8002FD28_q_MEMBERS };
#define T_fn_8002FD28_p_MEMBERS \
    u32 f0; /* key count (byte-swapped) */ \
    struct T_8002FB00_15 **f4; /* the keys */
struct T_fn_8002FD28_p { T_fn_8002FD28_p_MEMBERS };
#define T_fn_8002FE7C_p_f0_MEMBERS \
    f32 f0; /* to: min */ \
    f32 f4; /* to: max */ \
    u32 f8; /* ease kind */ \
    f32 fC; /* duration: min */ \
    f32 f10; /* duration: max */ \
    f32 f14; /* ease parameter: min */ \
    f32 f18; /* ease parameter: max */ \
    u32 f1C; /* ease mode */ \
    u32 f20; /* enabled */
struct T_fn_8002FE7C_p_f0 { T_fn_8002FE7C_p_f0_MEMBERS };
#define T_8002FB00_12_MEMBERS \
    u8 p0[0x56]; \
    u16 f56; \
    u16 f58;
struct T_8002FB00_12 { T_8002FB00_12_MEMBERS };
#define T_8002FB00_14_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct T_8002FB00_14 { T_8002FB00_14_MEMBERS };
#define T_8002FB00_15_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_8002FE7C_p_f0 *f4; /* the key's frame data */
struct T_8002FB00_15 { T_8002FB00_15_MEMBERS };
extern void *AbkAction205_vtbl[16];

#ifdef TARGET_PC
s32 IzFtoU(f64); /* PC: f1 -> r3 (tail call to __cvt_fp2unsigned) */
#else
s32 IzFtoU();
#endif

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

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

f32 IzFRand(f32);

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

void AbkAction_DrawPost(void);

s32 fn_80022D84(void *arg0);

f32 AbkAction_GetLocalTime(void *arg0);

f32 AbkAction_GetTime(void *arg0, u32 arg1);

M2C_UNK AbkAction_ApplyVec4Op(void *arg0, f32 *arg1, s32 arg2, const f32 *arg3, f32 *arg4);

f32 AbkCalcEase(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void AbkAction_AddParam(void);

f32 AbkGetRandom(s32 arg0);

void *AbkAction205_ctor(AbkAction205 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();
    s32 AbkAction205_LoadKey();
    f32 zero, one;
    s32 off, i;
    u32 **p;

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 forwarded */
#else
    AbkAction_ctor(arg0);
#endif
    p = ((u32**)arg0->f2C);
    arg0->f4 = AbkAction205_vtbl;
    if (ABDA_SWAP32(*p[0]) == 0 || ABDA_SWAP32(*p[1]) == 0 || ABDA_SWAP32(*p[2]) == 0 || ABDA_SWAP32(*p[3]) == 0) {
        arg0->f0 |= 0x40000000;
        return arg0;
    }
    one = 1.0f; zero = 0.0f;
    i = 0; off = 0;
    do {
        T_fn_8002FB00_e *e = (T_fn_8002FB00_e *)((u8 *)arg0 + off);
        e->f4C = one;
        e->f50 = 0;
        e->f5C = zero;
        e->f40 = 0;
        AbkAction205_LoadKey(arg0, i, 1, e);
        i++; off += 0x24;
    } while (i < 4);
    arg0->f3C = 1.0f;
    arg0->f30 = 1.0f;
    arg0->f34 = 1.0f;
    arg0->f38 = 1.0f;
    return arg0;
}

void *AbkAction205_dtor(void *arg0, s32 arg1) {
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
void * AbkAction205_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction205_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction205_ctor(AbkAction205 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0xD0);
    if (ptr != NULL) {
        AbkAction205_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction205_GetType(void) {
    return 0xCD;
}

void AbkAction205_CalcEnter(AbkAction205 *arg0) {
f32 AbkAction_GetTime(void*,u32);
#ifdef TARGET_PC
f64 atan2(f64, f64); f64 fmod(f64, f64); /* the game's "atan2" symbol is fmod (b __ieee754_fmod) */
#else
f64 atan2(f32,f32);
#endif

u32 u0; f32 v0;
f32 sum;
T_fn_8002FE7C_p *dst;
s32 offset,i;
T_fn_8002FD28_p *p; T_fn_8002FD28_q *q;
s32 off;
s32 ok;
u32 j,raw,count;
T_fn_8002FE7C_p_f0 *obj;
if(arg0->f0&0x40000000) return;
dst=arg0->keys; i=0; offset=0;
do {
q=arg0->f2C;
raw=q->f14;
p=*(T_fn_8002FD28_p **)((u8 *)q->f0+offset);
dst->f1C=AbkAction_GetTime(arg0,ABDA_SWAP32(raw));
ok=1; sum=0.0f;
raw=p->f0; count=ABDA_SWAP32(raw);
off=0;
for(j=0;j<count;j++) {
obj=(*(T_8002FB00_15 **)((u8 *)p->f4+off))->f4;
raw=obj->f20;
if(ABDA_SWAP32(raw)==0) {ok=0;break;}
v0=obj->f10; u0=__lwbrx(&v0,0); sum+=*(f32*)&u0; off+=4;
}
if(ok && !(dst->f1C<=sum)) {
#ifdef TARGET_PC
v0=fmod(dst->f1C,sum);
#else
v0=atan2(dst->f1C,sum);
#endif
dst->f1C=v0+sum;
}
i++;dst++;offset+=4;
}while(i<4);
arg0->f0|=0x10000000;
}

#ifdef TARGET_PC
void AbkAction205_CalcUpdate(AbkAction205 *arg0, s32 swv_r4, f32 delta) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction205_CalcUpdate(AbkAction205 *arg0, f32 delta) {
#endif
s32 AbkAction205_LoadKey();
T_fn_8002FE7C_p *p;
s32 offset,i;
u32 start;
s32 changed;
u32 raw,index,rawCount,kind,mode;
T_fn_8002FE7C_p_f0 *data;
f32 x,y,z,w;
f32 zero,total,t,base;
if(!(arg0->f0&0x40000000)) {
zero=0.0f;
p=arg0->keys;
i=0; offset=0;
do {
if(p->f0) {
raw=arg0->f2C->f10;
#ifdef TARGET_PC
if((s32)ABDA_SWAP32(raw)==3 && zero!=delta && (arg0->f0&1)) ((s32 (*)(void *,s32,s32, void *))AbkAction205_LoadKey)(arg0,i,0, 0); /* PC: unused by the callee (i386: every declared argument is a stack slot) */
#else
if((s32)ABDA_SWAP32(raw)==3 && zero!=delta && (arg0->f0&1)) ((s32(*)(void *,s32,s32))AbkAction205_LoadKey)(arg0,i,0);
#endif
start=p->f10; changed=0;
while(p->f1C>=p->f18) {
raw=p->f0->f20;
if((SWV_SWAP32(raw, __rlwimi((raw>>8)&0xFF00,raw,8,24,31)|__rlwimi((raw<<8)&0xFF0000,raw,24,0,7)))==0) {
p->f4=p->fC; goto next;
}
p->f1C-=p->f18;
rawCount=(*(T_fn_8002FD28_p **)(offset+(u32)arg0->f2C->f0))->f0;
index=p->f10;
if(index==ABDA_SWAP32(rawCount)-1) p->f10=0;
else p->f10=index+1;
#ifdef TARGET_PC
changed|=((s32 (*)(void *,s32,s32, void *))AbkAction205_LoadKey)(arg0,i,1, 0); /* PC: unused by the callee (i386: every declared argument is a stack slot) */
#else
changed|=((s32(*)(void *,s32,s32))AbkAction205_LoadKey)(arg0,i,1);
#endif
if(start==p->f10 && changed==0) {
p->f0=0;
p->f4=p->fC; goto next;
}
}
p->f18-=p->f1C;
p->f1C=delta;
total=p->f14;
if(zero==total) p->f4=p->fC;
else {
data=p->f0;
mode=data->f1C;
kind=data->f8;
t=AbkCalcEase(arg0,ABDA_SWAP32(kind),ABDA_SWAP32(mode),total-p->f18,total,p->f20);
p->f4=t*(p->fC-p->f8)+p->f8;
}
}
next:
i++; p++; offset+=4;
} while(i<4);
w=arg0->keys[3].f4;
z=arg0->keys[2].f4;
y=arg0->keys[1].f4;
x=arg0->keys[0].f4;
arg0->f3C=w;
arg0->f30=x;
arg0->f34=y;
arg0->f38=z;
arg0->f0|=1;
}
}

void AbkAction205_CalcHold(AbkAction205 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction205_CalcPost(AbkAction205 *arg0) {
    M2C_UNK AbkAction_ApplyVec4Op();
    u32 raw2;
    u32 raw;
    T_fn_8002FD28_q *obj;
    if ((arg0->f0&0x40000000) || !(arg0->f0&0x10000000)) return;
{
        obj = arg0->f2C;
        raw = obj->f18;
        if ((s32) SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) == 0) {
            raw2 = obj->f1C;
            AbkAction_ApplyVec4Op(arg0, ((s32)arg0->f28), SWV_SWAP32(raw2, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000))), (u8 *)&arg0->f30, 0);
            (arg0->f28)->f58 |= 2;
        } else {
            raw2 = obj->f1C;
            AbkAction_ApplyVec4Op(arg0, ((s32)arg0->f28) + 0x10, SWV_SWAP32(raw2, ((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000))), (u8 *)&arg0->f30, 0);
        }
    }
}

s32 AbkAction205_LoadKey(AbkAction205 *arg0, s32 arg1, s32 arg2, T_fn_8002FE7C_p *arg3);
s32 AbkAction205_LoadKey(AbkAction205 *arg0, s32 arg1, s32 arg2, T_fn_8002FE7C_p *arg3) {
    
    f32 AbkAction205_RandRange(AbkAction205 *, s32, f32, f32);
    s32 off=0; u32 v; T_fn_8002FD28_p *obj; f64 t; f32 low; T_fn_8002FE7C_p *key;
    v = arg0->f2C->f10;
    switch ((s32)SwapU32_80048E44(v)) {
    case 0: off=arg0->f28->f56; off=IzFtoU(AbkAction_GetLocalTime(arg0))+(arg1+off); break;
    case 1: low=arg0->f24->f30; off=arg0->f28->f56; off=IzFtoU(low)+(arg1+off); break;
    }
    obj = arg0->f2C->f0[arg1];
    key = &arg0->keys[arg1];
    key->f8 = key->fC;
    key->f0 = obj->f4[key->f10]->f4;
    if (arg2 != 0) {
        t = key->f14 = AbkAction205_RandRange(arg0, off, SwapF32p_8004747C(&key->f0->fC), SwapF32p_8004747C(&key->f0->f10));
        key->f18 = (f32) t;
    }
    key->fC = AbkAction205_RandRange(arg0, off + 1, SwapF32p_8004747C(&key->f0->f0), SwapF32p_8004747C(&key->f0->f4));
    key->f20 = AbkAction205_RandRange(arg0, off + 2, SwapF32p_8004747C(&key->f0->f14), SwapF32p_8004747C(&key->f0->f18));
    if (0.0f == key->f18) {
        key->f4 = key->fC;
        return 0;
    }
    return 1;
}
f32 AbkAction205_RandRange(AbkAction205 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 AbkAction205_RandRange(AbkAction205 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 AbkGetRandom(s32);
    f32 IzFRand(f32);
    T_fn_8002FD28_q *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = arg0->f2C;
    raw = obj->f10;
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

/* .data 0x803E57A0-0x803E57E0 */
void *AbkAction205_vtbl[16] = {
    0, 0, &AbkAction205_dtor, &AbkAction205_CalcEnter,
    &AbkAction205_CalcUpdate, &AbkAction_CalcExit, &AbkAction205_CalcHold, &AbkAction205_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
