/* Functions from 0x8002EFBC to 0x8002F87C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E5720_f2C: object pointed to by AbkAction204.f2C (pointee struct, s52) */
#define Obj803E5720_f2C_MEMBERS \
    struct T_fn_8002F1E0_p *f0[4]; \
    u32 f10; \
    u32 f14; \
    u32 f18;
typedef struct Obj803E5720_f2C { Obj803E5720_f2C_MEMBERS } Obj803E5720_f2C;
/* T_fn_8002F328_state: one of the four 0x1C-byte channel records at AbkAction204.f40 (f0 = the current key) */
struct T_fn_8002F684_entry_f40;
#define T_fn_8002F328_state_MEMBERS \
    struct T_fn_8002F684_entry_f40 *f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u32 f10; \
    f32 f14; \
    f32 f18;
struct T_fn_8002F328_state { T_fn_8002F328_state_MEMBERS };
/* AbkAction204: vtable AbkAction204_vtbl (auto/text_8002EFBC.c); ctor/dtor AbkAction204_ctor; alloc size 0xB0 */
typedef struct AbkAction204 {
    u32 f0;
    void *f4;
    u8 p8[0x20];
    struct T_8002EFBC_11 *f28;
    struct Obj803E5720_f2C *f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    union {
        struct {
            u8 f40[0x4];
            f32 f44;
            u8 p48[0x18];
            f32 f60;
            u8 p64[0x18];
            f32 f7C;
            u8 p80[0x18];
            f32 f98;
        };
        struct T_fn_8002F328_state f40_r[4]; /* the four channel records */
    };
} AbkAction204;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8002F1E0_p T_fn_8002F1E0_p;
typedef struct T_fn_8002F328_state T_fn_8002F328_state;
typedef struct T_fn_8002F684_entry_f40 T_fn_8002F684_entry_f40;
typedef struct T_8002EFBC_11 T_8002EFBC_11;
/* T_fn_8002F1E0_link: an element of T_fn_8002F1E0_p.f4 */
typedef struct T_fn_8002F1E0_link { u32 f0; struct T_fn_8002F684_entry_f40 *f4; } T_fn_8002F1E0_link;
#define T_fn_8002F1E0_p_MEMBERS \
    u32 f0; \
    struct T_fn_8002F1E0_link **f4;
struct T_fn_8002F1E0_p { T_fn_8002F1E0_p_MEMBERS };
#define T_fn_8002F684_entry_f40_MEMBERS \
    f32 f0; \
    u32 f4; \
    f32 f8; \
    f32 fC; \
    u32 f10; \
    u32 f14; \
    u32 f18;
struct T_fn_8002F684_entry_f40 { T_fn_8002F684_entry_f40_MEMBERS };
#define T_8002EFBC_11_MEMBERS \
    u8 p0[0x58]; \
    u16 f58;
struct T_8002EFBC_11 { T_8002EFBC_11_MEMBERS };
extern void *AbkAction204_vtbl[16];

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

M2C_UNK AbkAction_ApplyVec4Op(void *arg0, f32 *arg1, s32 arg2, const f32 *arg3, f32 *arg4);

f32 AbkCalcEase(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void AbkAction_AddParam(void);

s32 AbkAction204_LoadKey(AbkAction204 *, s32);

M2C_UNK AbkAction204_ctor(AbkAction204 *arg0, s32 arg1, s32 arg2, s32 arg3) {
 void *AbkAction_ctor();
 f32 one, zero;
 s32 off, i;
 T_fn_8002F1E0_p **p;
#ifdef TARGET_PC
 AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: PPC passed r4..r6 through */
#else
 AbkAction_ctor(arg0);
#endif
 p=arg0->f2C->f0;
 arg0->f4=AbkAction204_vtbl;
 if (!SwapU32_80048E44(p[0]->f0) || !SwapU32_80048E44(p[1]->f0) || !SwapU32_80048E44(p[2]->f0) || !SwapU32_80048E44(p[3]->f0)) {

 arg0->f0|=0x40000000;
 return (M2C_UNK)arg0;
 }
 zero=1.0f; one=0.0f;
 i=0; off=0;
 do {
 T_fn_8002F328_state *e = (T_fn_8002F328_state *)((u8 *)arg0->f40_r + off);
 e->fC=zero;
 e->f10=0;
 e->f18=one;
 e->f0=0;
 AbkAction204_LoadKey(arg0,i);
 i++;off+=0x1C;
 } while(i<4);
 arg0->f3C=1.0f;
 arg0->f30=1.0f;
 arg0->f34=1.0f;
 arg0->f38=1.0f;
 return (M2C_UNK)arg0;
}

void *AbkAction204_dtor(void *arg0, s32 arg1) {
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
void * AbkAction204_Create(s32 arg0, s32 arg1, s32 arg2) {
#else
void AbkAction204_Create(s32 arg0, s32 arg1, s32 arg2) {
#endif
    M2C_UNK AbkAction204_ctor(AbkAction204 *, s32, s32, s32);
    void *ptr;

    ptr = (void *) AbkNew(0xB0);
    if (ptr != NULL) {
        AbkAction204_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction204_GetType(void) {
    return 0xCC;
}

void AbkAction204_CalcEnter(AbkAction204 *arg0) {
f32 AbkAction_GetTime(void*,u32);
#ifdef TARGET_PC
f64 atan2(f64, f64); f64 fmod(f64, f64); /* the game's "atan2" symbol is fmod (b __ieee754_fmod) */
#else
f64 atan2(f32,f32);
#endif

u32 u0; f32 v0;
f32 sum;
T_fn_8002F328_state *dst;
s32 offset,i;
T_fn_8002F1E0_p *p; Obj803E5720_f2C *q;
s32 off;
s32 ok;
u32 j,raw,count;
T_fn_8002F684_entry_f40 *obj;
dst=arg0->f40_r; i=0; offset=0;
do {
q=arg0->f2C;
raw=q->f10;
p=*(T_fn_8002F1E0_p **)((u8 *)q->f0+offset);
dst->f18=AbkAction_GetTime(arg0,ABDA_SWAP32(raw));
ok=1; sum=0.0f;
raw=p->f0; count=ABDA_SWAP32(raw);
off=0;
for(j=0;j<count;j++) {
obj=(*(T_fn_8002F1E0_link **)((u8 *)p->f4+off))->f4;
raw=obj->f14;
if(ABDA_SWAP32(raw)==0) {ok=0;break;}
v0=obj->f8; u0=__lwbrx(&v0,0); sum+=*(f32*)&u0; off+=4;
}
if(ok && !(dst->f18<=sum)) {
#ifdef TARGET_PC
v0=fmod(dst->f18,sum);
#else
v0=atan2(dst->f18,sum);
#endif
dst->f18=v0+sum;
}
i++;dst++;offset+=4;
}while(i<4);
arg0->f0|=0x10000000;
}

#ifdef TARGET_PC
void AbkAction204_CalcUpdate(AbkAction204 *arg0, s32 swv_r4, f32 dt) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction204_CalcUpdate(AbkAction204 *arg0, f32 dt) {
#endif

 T_fn_8002F328_state *state;
 s32 off,i;
 u32 initial;
 s32 changed;
 u32 flag;
 T_fn_8002F684_entry_f40 *data;
 f32 rawf,scale,curve,duration,key,raw_curve;
 u32 shape;
 u32 u0; f32 v0;
 u32 u1; f32 v1;
 u32 u2; f32 v2;
 u32 u3; f32 v3;
 s32 index;
 
 if(!(arg0->f0&0x40000000)) {
 state=arg0->f40_r;
 i=0;off=0;
 do {
 if(state->f0) {
 initial=state->f10; changed=0;
 while(state->f18>=state->f14) {
 data=state->f0;
 flag=SwapU32_80048E44(data->f14);
 if(!flag) {state->f4=state->fC;goto next;}
 state->f18-=state->f14;
 if(state->f10==SwapU32_80048E44((*(T_fn_8002F1E0_p **)(off+(s32)arg0->f2C->f0))->f0)-1)
 state->f10=0;
 else state->f10++;
 changed|=AbkAction204_LoadKey(arg0,i);
 if(initial==state->f10&&!changed) {
 state->f0=0;
 state->f4=state->fC;goto next;
 }
 }
 state->f14-=state->f18;
 state->f18=dt;
 data=state->f0;
 rawf=data->f8;
 v0=rawf; u0=__lwbrx(&v0,0); key=*(f32*)&u0;
 if(0.0f==key) state->f4=state->fC;
 else {
 raw_curve=data->fC; v3=raw_curve; index=__lwbrx(&v3,0); u3=index; curve=*(f32*)&u3;
 shape=data->f10;
 v2=rawf; index=__lwbrx(&v2,0); u2=index; duration=*(f32*)&u2;
 v1=rawf; u1=__lwbrx(&v1,0);
 scale=AbkCalcEase(arg0,SwapU32_80048E44(data->f4),SwapU32_80048E44(shape),*(f32*)&u1-state->f14,duration,curve);
 state->f4=scale*(state->fC-state->f8)+state->f8;
 }
 }
 next:
 i++;state++;off+=4;
 }while(i<4);
 {f32 x,y,z,w;w=arg0->f98;z=arg0->f7C;y=arg0->f60;x=arg0->f44;
 arg0->f3C=w;arg0->f30=x;arg0->f34=y;arg0->f38=z;}
 }
}

void AbkAction204_CalcHold(AbkAction204 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction204_CalcPost(AbkAction204 *arg0) {
M2C_UNK AbkAction_ApplyVec4Op();
u32 raw2; u32 raw; Obj803E5720_f2C *obj;
if ((arg0->f0&0x40000000) || !(arg0->f0&0x10000000)) return;
{
obj=arg0->f2C;
raw=obj->f14;
if (SWV_SWAP32(raw, (((raw>>24)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000))))==0) {
raw2=obj->f18;
AbkAction_ApplyVec4Op(arg0,arg0->f28,SWV_SWAP32(raw2, ((raw2>>24)|((raw2>>8)&0xFF00))|((raw2<<24)|((raw2<<8)&0xFF0000))),&arg0->f30,0);
arg0->f28->f58|=2;
} else {
raw2=obj->f18;
AbkAction_ApplyVec4Op(arg0,((s32)arg0->f28)+0x10,SWV_SWAP32(raw2, ((raw2>>24)|((raw2>>8)&0xFF00))|((raw2<<24)|((raw2<<8)&0xFF0000))),&arg0->f30,0);
}
}
}

s32 AbkAction204_LoadKey(AbkAction204 *arg0, s32 arg1) {
    
    T_fn_8002F1E0_p *list;
    T_fn_8002F328_state *entry;

    list = arg0->f2C->f0[arg1];
    entry = &arg0->f40_r[arg1];
    entry->f8 = entry->fC;
    entry->f0 = list->f4[entry->f10]->f4;
    entry->f14 = SwapF32p_8004747C(&entry->f0->f8);
    entry->fC = SwapF32p_8004747C(&entry->f0->f0);
    if (0.0f == entry->f14) {
        entry->f4 = entry->fC;
        return 0;
    }
    return 1;
}

void AbkAction204_OnMessage(AbkAction204 *arg0, s32 arg1, u32 arg2) {
 switch (arg1) {
 case 0: {
  T_fn_8002F328_state *e; s32 off; u32 i; s32 v;
  e = arg0->f40_r;
  for (i = 0, off = 0; i < 4; e++, i++, off += 4) {
   if (arg2 & (1 << i)) {
    v = ABDA_SWAP32(e->f0->f18);
    if (v >= 0 && (u32)v < ABDA_SWAP32((*(T_fn_8002F1E0_p **)((u8 *)arg0->f2C->f0 + off))->f0)) {
     e->f10 = v;
     e->fC = e->f4;
     AbkAction204_LoadKey(arg0, i);
    }
   }
  }
  break;
 }
 case 1: {
  T_fn_8002F328_state *e; s32 off; s32 hi; u32 i;
  e = arg0->f40_r;
  hi = arg2 >> 16;
  for (i = 0, off = 0; i < 4; e++, i++, off += 4) {
   if ((arg2 & (1 << i)) && hi >= 0 && (u32)hi < ABDA_SWAP32((*(T_fn_8002F1E0_p **)((u8 *)arg0->f2C->f0 + off))->f0)) {
    e->f10 = hi;
    e->fC = e->f4;
    AbkAction204_LoadKey(arg0, i);
   }
  }
  break;
 }
 }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5720-0x803E5760 */
void *AbkAction204_vtbl[16] = {
    0, 0, &AbkAction204_dtor, &AbkAction204_CalcEnter,
    &AbkAction204_CalcUpdate, &AbkAction_CalcExit, &AbkAction204_CalcHold, &AbkAction204_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction204_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
