/* Functions from 0x800299FC to 0x8002A794, a part of text_800299FC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/AbkAction602.h"
#include "cls/AbkAction.h"
/* structs of this unit (struct conversion, hgen) */
/* T_Obj803E54A0_2C: what AbkAction609.f2C points to (struct conversion, step 5) */
#define T_Obj803E54A0_2C_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC;
typedef struct T_Obj803E54A0_2C { T_Obj803E54A0_2C_MEMBERS } T_Obj803E54A0_2C;
/* T_Obj803E54A0_28: what AbkAction609.f28 points to (struct conversion, step 5) */
#define T_Obj803E54A0_28_MEMBERS \
    u8 p0[0x20]; \
    s32 f20; \
    s32 f24; \
    u8 p28[0x4]; \
    s32 f2C; \
    struct T_Obj803E54A0_28_f30 *f30; \
    u8 p34[0x24]; \
    u16 f58;
typedef struct T_Obj803E54A0_28 { T_Obj803E54A0_28_MEMBERS } T_Obj803E54A0_28;
/* AbkAction609: vtable AbkAction609_vtbl (auto/text_800299FC.c); ctor/dtor AbkAction609_ctor; alloc size 0x30 */
#define Obj803E54A0_MEMBERS \
    u32 f0; \
    void *f4; \
    void *f8; \
    u8 pC[0x1C]; \
    struct T_Obj803E54A0_28 *f28; \
    struct T_Obj803E54A0_2C *f2C;
typedef struct AbkAction609 { Obj803E54A0_MEMBERS } AbkAction609;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_Obj803E54A0_28_f30 T_Obj803E54A0_28_f30;
typedef struct T_fn_800299FC_q T_fn_800299FC_q;
typedef struct T_fn_80029CDC_track T_fn_80029CDC_track;
typedef struct T_fn_8002A190_track T_fn_8002A190_track;
typedef struct T_fn_8002A190_state T_fn_8002A190_state;
typedef struct T_fn_8002A4B8_found T_fn_8002A4B8_found;
typedef struct T_800299FC_8 T_800299FC_8;
typedef struct T_800299FC_9 T_800299FC_9;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define T_Obj803E54A0_28_f30_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    u32 **f1C;
struct T_Obj803E54A0_28_f30 { T_Obj803E54A0_28_f30_MEMBERS };
#define T_fn_800299FC_q_MEMBERS \
    u8 p0[0x60]; \
    s32 f60; \
    u8 p64[0x8]; \
    f32 f6C; \
    s32 f70;
struct T_fn_800299FC_q { T_fn_800299FC_q_MEMBERS };
#define T_fn_80029CDC_track_MEMBERS \
    u32 f0;
struct T_fn_80029CDC_track { T_fn_80029CDC_track_MEMBERS };
#define T_fn_8002A190_track_MEMBERS \
    u32 f0; \
    struct T_800299FC_9 **f4;
struct T_fn_8002A190_track { T_fn_8002A190_track_MEMBERS };
#define T_fn_8002A190_state_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    u32 f60; \
    f32 *f64; \
    f32 f68;
struct T_fn_8002A190_state { T_fn_8002A190_state_MEMBERS };
#define T_fn_8002A4B8_found_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C;
struct T_fn_8002A4B8_found { T_fn_8002A4B8_found_MEMBERS };
#define T_800299FC_8_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct T_800299FC_8 { T_800299FC_8_MEMBERS };
#define T_800299FC_9_MEMBERS \
    u8 p0[0x4]; \
    f32 *f4;
struct T_800299FC_9 { T_800299FC_9_MEMBERS };
extern void *AbkAction619_vtbl[16];
extern void *AbkAction602_vtbl[16];
extern void *AbkAction609_vtbl[16];

void IzVec_Normalize(s32,s32);

M2C_UNK HyCamera_GetPosition(s32,f32*);

M2C_UNK IzVec_Sub(void*,void*,void*);
f32 IzVec_Dot(void*,void*);

void IzVec_Scale(void*,void*,f32);

extern T_lbl_805709A0 *gHyCurrentEnv;

extern s32 gAbkWorkHeap;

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

void * AbkData_GetResource(void *arg0, s32 arg1);

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcEnter(void);

void AbkAction_CalcUpdate(void);

void AbkAction_CalcExit(void);

void AbkAction_CalcHold(void);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

f32 AbkAction_GetTime(void *arg0, u32 arg1);

void AbkAction_AddParam(void);

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void *AbkAction619_ctor(AbkAction619 *arg0,void *arg1,M2C_UNK arg2,M2C_UNK arg3) {
void AbkAction619_LoadKey(AbkAction619 *,s32);
s32 IzHeap_Alloc(s32,s32,s32);
extern s32 gAbkWorkHeap;

u32 initial;
u32 count;
s32 offset;
s32 i;
u32 raw;
s32 mem;
T_Obj803E5420_2C *p;
T_fn_800299FC_q *q;
AbkAction_ctor(arg0,arg1,arg2,arg3);
arg0->f4=AbkAction619_vtbl;
arg0->f40=0;
initial=*(u32 *)arg0->f2C->f8;
count=SWV_SWAP32(initial, ((initial<<8)&0xFF0000)|(initial<<24)|((initial>>8)&0xFF00)|((initial>>24)&0xFF));
if(count>=1) {
arg0->f34=count;
mem=IzHeap_Alloc(gAbkWorkHeap,count*16,0);
arg0->f40=mem;
if(mem) {
arg0->f30=mem;
i=0; offset=0;
do {
q=(T_fn_800299FC_q *)((char *)arg0+offset);
q->f60=0;
q->f70=0;
q->f6C=0.0f;
AbkAction619_LoadKey(arg0,i);
i++; offset+=0x24;
} while(i<3);
p=arg0->f2C;
raw=*p->fC[0];
if(ABDA_SWAP32(raw)!=0) {
raw=*p->fC[1];
if(ABDA_SWAP32(raw)!=0) {
raw=*p->fC[2];
if(ABDA_SWAP32(raw)!=0) {
arg0->f4C=0.0f;
arg0->f48=0.0f;
arg0->f44=0.0f;
return arg0;
}
}
}
}
}
arg0->f0|=0x40000000;
return arg0;
}
#pragma global_optimizer reset

M2C_UNK AbkAction619_dtor(AbkAction619 *arg0, s32 arg1) {
    M2C_UNK IzHeap_Free(s32, s32, s32);
    M2C_UNK AbkAction_dtor(void *, s32);
#ifdef TARGET_PC
    void AbkDelete(void *);
#else
    void AbkDelete();
#endif
    extern s32 gAbkWorkHeap;

    if (arg0 != NULL) {
        arg0->f4 = AbkAction619_vtbl;
        if (arg0->f40 != 0) {
            IzHeap_Free(gAbkWorkHeap, arg0->f40, 0);
        }
        arg0->f40 = 0;
        arg0->f30 = 0;
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#ifdef TARGET_PC
void * AbkAction619_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction619_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction619_ctor(AbkAction619 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0xBC);
    if (ptr != NULL) {
        AbkAction619_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction619_GetType(void) {
    return 0x26B;
}

typedef struct V_fn_80029C64_p {
    u8 p0[0x24];
    u8 f24[0x48];
    f32 f6C;
} V_fn_80029C64_p;
void AbkAction619_CalcEnter(AbkAction619 *arg0) {
    f32 AbkAction_GetTime(void *, u32);
    V_fn_80029C64_p *p;
    s32 i;
    u32 raw;

    i = 0;
    p = (V_fn_80029C64_p *)arg0;
    do {
        raw = arg0->f2C->f1C;
        p->f6C = AbkAction_GetTime(arg0, SWV_SWAP32(raw, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))));
        i++;
        p = (V_fn_80029C64_p *)(p->f24);
    } while (i < 3);
}

typedef struct V_fn_80029CDC_lane_p {
    f32 f0;
    u8 p4[0x8];
    f32 fC;
    union { u32 u; s32 i; } f10;
    u8 p14[0x4];
    f32 f18;
    f32 f1C;
    s32 f20;
} V_fn_80029CDC_lane_p;
typedef struct V_fn_80029CDC_arg0_f40_i_16 {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
} V_fn_80029CDC_arg0_f40_i_16;
void AbkAction619_CalcUpdate(AbkAction619 *arg0, void *arg1, f32 arg2) {
    M2C_UNK HyCamera_GetPosition(s32, f32 *);
    M2C_UNK HyCamera_GetTarget(s32, void *);
    M2C_UNK IzVec_Sub(void *, void *, void *);
    void IzVec_Normalize(s32, s32);
    M2C_UNK IzMtx_GetTrans(f32 *, void *);
    f32 IzVec_Dot(void *, void *);
    void IzVec_Scale(void *, void *, f32);
    M2C_UNK IzVec_Add();
    void HyEnv_Clear2(void *, void *);
    void AbkAction619_LoadKey(AbkAction619 *, s32);
    f32 IzVecDistance(void *, void *);
    extern T_lbl_805709A0 *gHyCurrentEnv;
    
    f32 m78[4];
    f32 m68[4];
    f32 m58[4];
    f32 m48[4];
    s32 cam;
    s32 j;
    T_fn_80029CDC_track *track;
    V_fn_80029CDC_lane_p *self;
    struct { u8 *p; } lane;
    f32 v;
    f32 f;
    f32 t;
    s32 i;
    void *src;
    BOOL up;

    if ((*(const u32 *)arg0) & 0x40000000) {
        return;
    }
    cam = gHyCurrentEnv->f24;
    if (cam != 0) {
        HyCamera_GetPosition(cam, m78);
        HyCamera_GetTarget(cam, m68);
        if ((s32) ABDA_SWAP32(arg0->f2C->f0) == 1) {
            IzVec_Sub(m48, m68, m78);
            IzVec_Normalize((s32) m48, (s32) m48);
            IzMtx_GetTrans(m58, arg1);
            IzVec_Sub(m58, m58, m78);
            t = IzVec_Dot(m48, m58);
            IzVec_Scale(m48, m48, t);
            IzVec_Add(m68, m78, m48);
        }
        for (j = 0; j < 3; j++) {
            track = (T_fn_80029CDC_track *)arg0->f2C->fC[j];
            lane.p = (u8 *)&arg0->f50 + j * 0x24;
            self = (V_fn_80029CDC_lane_p *)lane.p;
            if (self->f20 == 0) {
                for (;;) {
                    f = self->f18;
                    v = self->f1C;
                    up = f >= v;
                    if (up) {
                        self->f18 = f - v;
                        self->f0 = self->fC * self->f1C + self->f0;
                        self->f1C = arg2;
                        break;
                    }
                    self->f1C = v - f;
                    if (self->f10.u == ABDA_SWAP32(track->f0) - 1) {
                        if (ABDA_SWAP32(arg0->f2C->f18) == 0) {
                            self->f20 = 1;
                            break;
                        }
                        self->f10.i = 0;
                    } else {
                        self->f10.i = self->f10.i + 1;
                    }
                    AbkAction619_LoadKey(arg0, j);
                }
            }
        }
        arg0->f44 = arg0->f50;
        arg0->f48 = arg0->f74;
        arg0->f4C = arg0->f98;
        t = IzVecDistance(m78, m68);
        f = (f32)-(t - arg0->f44);
        arg0->f38 = f;
        f = (f32)(f64)f; /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
        v = f - 2.0f * arg0->f44;
        arg0->f3C = v;
        if (ABDA_SWAP32(arg0->f2C->f4) == 0) {
            f32 off;
            f32 a;
            f32 b;
            f32 c;
            f32 d;

            off = (f + v) / 2.0f;
            for (i = 0; i < arg0->f34; i++) {
                src = ((T_800299FC_8 *)((void **) arg0->f2C->f8->f4)[i])->f4;
                a = off + ReadSwapF32((f32 *) src);
                b = arg0->f4C * ReadSwapF32((f32 *) src + 1);
                if (a > -1.0f) {
                    a = -1.0f;
                }
                if (b < 0.0f) {
                    b = 0.0f;
                } else if (b > 1.0f) {
                    b = 1.0f;
                }
                ((V_fn_80029CDC_arg0_f40_i_16 *)(arg0->f40 + i * 16))->f0 = a;
                ((V_fn_80029CDC_arg0_f40_i_16 *)(arg0->f40 + i * 16))->f4 = b;
                c = arg0->f48 * ReadSwapF32((f32 *) src + 2);
                ((V_fn_80029CDC_arg0_f40_i_16 *)(arg0->f40 + i * 16))->f8 = c;
                d = arg0->f48 * ReadSwapF32((f32 *) src + 3);
                ((V_fn_80029CDC_arg0_f40_i_16 *)(arg0->f40 + i * 16))->fC = d;
            }
        } else {
            f32 a;
            f32 b;
            f32 c;
            f32 d;

            for (i = 0; i < arg0->f34; i++) {
                src = ((T_800299FC_8 *)((void **) arg0->f2C->f8->f4)[i])->f4;
                a = ReadSwapF32((f32 *) src);
                b = arg0->f4C * ReadSwapF32((f32 *) src + 1);
                if (a > -1.0f) {
                    a = -1.0f;
                }
                if (b < 0.0f) {
                    b = 0.0f;
                } else if (b > 1.0f) {
                    b = 1.0f;
                }
                ((V_fn_80029CDC_arg0_f40_i_16 *)(arg0->f40 + i * 16))->f0 = a;
                ((V_fn_80029CDC_arg0_f40_i_16 *)(arg0->f40 + i * 16))->f4 = b;
                c = arg0->f48 * ReadSwapF32((f32 *) src + 2);
                ((V_fn_80029CDC_arg0_f40_i_16 *)(arg0->f40 + i * 16))->f8 = c;
                d = arg0->f48 * ReadSwapF32((f32 *) src + 3);
                ((V_fn_80029CDC_arg0_f40_i_16 *)(arg0->f40 + i * 16))->fC = d;
            }
        }
        HyEnv_Clear2((void *) gHyCurrentEnv, &arg0->f30);
        return;
    }
    arg0->f0 |= 0x40000000;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void AbkAction619_LoadKey(AbkAction619 *arg0, s32 arg1);
void AbkAction619_LoadKey(AbkAction619 *arg0, s32 arg1) {

u32 index;
T_fn_8002A190_track *track =((void **)arg0->f2C)[arg1+3];
T_fn_8002A190_state *state =(T_fn_8002A190_state *)((u8 *)arg0+arg1*0x24);
f32 *data=track->f4[state->f60]->f4;
f32 d;
f32 t;
state->f64=data;
state->f68=ReadSwapF32(data);
state->f54=ReadSwapF32(state->f64+1);
index=state->f60;
if(index==SwapU32_80048E44(track->f0)-1) {
if(SwapU32_80048E44(arg0->f2C->f18))
(state)->f58=ReadSwapF32(track->f4[0]->f4+1);
else state->f58=state->f54;
} else state->f58=ReadSwapF32(track->f4[index+1]->f4+1);
t=ReadSwapF32(state->f64);
if(t<9.99999975e-05f)
(state)->f5C=0.0f;
else {
d=ReadSwapF32(state->f64);
state->f5C=(state->f58-state->f54)/d;
}
state->f50=state->f54;
}
#pragma global_optimizer on /* hack: the target is optimizer-off code here; no natural form found */

M2C_UNK AbkAction602_ctor(AbkAction602 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 forwarded per asm */
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction602_vtbl;
    arg0->f30 = 0;
    return (M2C_UNK) arg0;
}

void *AbkAction602_dtor(void *arg0, s32 arg1) {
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
void * AbkAction602_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction602_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction602_ctor(AbkAction602 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x34);
    if (ptr != NULL) {
        AbkAction602_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction602_GetType(void) {
    return 0x25A;
}

#ifdef TARGET_PC
void fn_80022E1C(void *arg0);
#endif
void AbkAction602_CalcPost(AbkAction602 *arg0) {
    f32 AbkAction_GetTime(void *, u32);
    u32 raw;
    f32 t;

    raw = arg0->f2C->f4;
    t = AbkAction_GetTime(arg0, SWV_SWAP32(raw, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))));
    if (t >= SwapF32p_8004747C((f32 *)arg0->f2C) && arg0->f30 == 0) {
        fn_80022E1C(arg0);
        arg0->f30 = 1;
        arg0->f0 |= 0x08000000;
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void *AbkAction609_ctor(AbkAction609 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 void *AbkData_GetResource(void *,s32);
 
 T_Obj803E54A0_28 *data; u32 count; T_fn_8002A4B8_found *found;
 u32 index; T_Obj803E54A0_28_f30 *table; u32 raw;
#ifdef TARGET_PC
 AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 forwarded per asm */
#else
 AbkAction_ctor(arg0);
#endif
 data=arg0->f28;
 arg0->f4=AbkAction609_vtbl;
 if(data->f2C==0) {
  index=arg0->f2C->f4;
  table=data->f30;
  count=table->f18;
  if(ABDA_SWAP32(index)<ABDA_SWAP32(count)) {
   raw=*table->f1C[ABDA_SWAP32(index)];
   found=AbkData_GetResource(arg0->f8,ABDA_SWAP32(raw));
   raw=arg0->f2C->f8;
   if((s32)ABDA_SWAP32(raw)<found->f3C) {
    return arg0;
   }
  }
 }
 arg0->f0|=0x40000000;
 return arg0;
}
#pragma global_optimizer reset

void *AbkAction609_dtor(void *arg0, s32 arg1) {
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
void * AbkAction609_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction609_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction609_ctor(AbkAction609 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x30);
    if (ptr != NULL) {
        AbkAction609_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction609_GetType(void) {
    return 0x261;
}

void AbkAction609_CalcUpdate(AbkAction609 *arg0) {
void *AbkData_GetResource(void *,s32);
void HyObject_SetTextureSlot(void *,u32,void *,u32);
void *result;
u32 raw;
u32 raw2;
if ((arg0->f0&0x40000000) || arg0->f28->f20==0) return;
{
arg0->f28->f24=2;
raw=*(arg0->f28->f30)->f1C[ABDA_SWAP32(arg0->f2C->f4)];
result=AbkData_GetResource(arg0->f8,ABDA_SWAP32(raw));
raw2=arg0->f2C->f8;
raw=arg0->f2C->f0;
HyObject_SetTextureSlot((void *)arg0->f28->f20,ABDA_SWAP32(raw),result,ABDA_SWAP32(raw2));
if (ABDA_SWAP32(arg0->f2C->fC) != 0) {
arg0->f28->f58|=1;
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

/* .data 0x803E5420-0x803E54E0 */
void *AbkAction619_vtbl[16] = {
    0, 0, &AbkAction619_dtor, &AbkAction619_CalcEnter,
    &AbkAction619_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
void *AbkAction602_vtbl[16] = {
    0, 0, &AbkAction602_dtor, &AbkAction_CalcEnter,
    &AbkAction_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction602_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
void *AbkAction609_vtbl[16] = {
    0, 0, &AbkAction609_dtor, &AbkAction_CalcEnter,
    &AbkAction609_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
