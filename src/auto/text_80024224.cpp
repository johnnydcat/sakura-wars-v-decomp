/* Functions from 0x80024224 to 0x80024D4C, a part of text_8001E134.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/AbkAction.h"

extern "C" {
void HyCamera_GetTarget(void *, void *);
/* structs of this unit (struct conversion, hgen) */
/* AbkAction607: vtable AbkAction607_vtbl (auto/text_80024224.c); ctor/dtor AbkAction607_ctor; alloc size 0x30 */
#define Obj803E5220_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x20]; \
    s32 f28;
typedef struct AbkAction607 { Obj803E5220_MEMBERS } AbkAction607;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_fn_80024AA8_arg1 T_fn_80024AA8_arg1;
typedef struct T_fn_80024ABC_track T_fn_80024ABC_track;
typedef struct T_80024224_6 T_80024224_6;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define T_fn_80024AA8_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_80024AA8_arg1 { T_fn_80024AA8_arg1_MEMBERS };
#define T_fn_80024ABC_track_MEMBERS \
    u32 f0; \
    struct T_80024224_6 **f4;
struct T_fn_80024ABC_track { T_fn_80024ABC_track_MEMBERS };
#define T_80024224_6_MEMBERS \
    u8 p0[0x4]; \
    f32 *f4;
struct T_80024224_6 { T_80024224_6_MEMBERS };
extern void *AbkAction605_vtbl[16];
extern void *AbkAction607_vtbl[16];

void IzVec_Normalize(s32,s32);

M2C_UNK HyCamera_GetPosition(s32,f32*);

M2C_UNK IzVec_Sub(void*,void*,void*);
f32 IzVec_Dot(void*,void*);

void IzVec_Scale(void*,void*,f32);

extern T_lbl_805709A0 *gHyCurrentEnv;

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

static inline s32 abda_swap32s(u32 x) { return ABDA_SWAP32(x); }

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor(void *, void *, s32, s32);

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}

M2C_UNK AbkNew(s32 arg0);

void AbkDelete(void *);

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

f32 AbkAction_GetTime(void *arg0, u32 arg1);

void AbkAction_AddParam(void);

#pragma push
#pragma opt_strength_reduction off
/* Constructor uses the offset loop form. */
s32 AbkAction605_ctor(AbkAction605 *arg0, s32 arg1, s32 arg2, s32 arg3) {
void AbkAction605_LoadKey(AbkAction605 *,s32);
s32 IzHeap_Alloc(s32,s32,s32);

s32 off,i;
Obj803E51E0_ch *p; T_Obj803E51E0_2C *data;
u32 c,a,b;
f32 zero;
s32 count,mem;
AbkAction_ctor(arg0, (void *)arg1, arg2, arg3);
arg0->f4=AbkAction605_vtbl;
data=arg0->f2C;
arg0->f40 = (u8 *)0;
a=data->f4;
c=data->f10;
b=data->f8;
count=SWV_SWAP32(c, ((((c>>24)&0xFF)|((c>>8)&0xFF00))|((c<<24)|((c<<8)&0xFF0000))))*(SWV_SWAP32(a, ((((a>>24)&0xFF)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000))))+SWV_SWAP32(b, ((((b>>24)&0xFF)|((b>>8)&0xFF00))|((b<<24)|((b<<8)&0xFF0000)))));
arg0->f34=count;
if(count>=1) {
mem=IzHeap_Alloc(gAbkWorkHeap,count*16,0);
arg0->f40 = (u8 *)mem;
if(mem) {
arg0->f30=mem;
i=0;
off=0;
do {
p=(Obj803E51E0_ch *)((char*)arg0->f54_ch+off);
p->f10=0;
p->f20=0;
p->f1C=0.0f;
AbkAction605_LoadKey(arg0,i);
i++; off+=0x24;
} while(i<4);
{
T_Obj803E51E0_2C *hdr=arg0->f2C;
if (SwapU32_80048E44(*hdr->f14)==0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
if (SwapU32_80048E44(*hdr->f18)==0) goto fail;
if (SwapU32_80048E44(*hdr->f1C)==0) goto fail;
if (SwapU32_80048E44(*hdr->f20)==0) goto fail;
}
zero=0.0f;
arg0->f50=zero;
arg0->f4C=zero;
arg0->f48=zero;
arg0->f44=zero;
return (s32)arg0;
}
}
fail:
arg0->f0|=0x40000000;
return (s32)arg0;
}
/* Restore the surrounding C compilation state. */
#pragma pop

M2C_UNK AbkAction605_dtor(AbkAction605 *arg0, s32 arg1) {
    M2C_UNK IzHeap_Free(s32, s32, s32);
    M2C_UNK AbkAction_dtor(void *, s32);
    void AbkDelete(void *);
    extern s32 gAbkWorkHeap;

    if (arg0 != NULL) {
        arg0->f4 = AbkAction605_vtbl;
        if ((s32)arg0->f40 != 0) {
            IzHeap_Free(gAbkWorkHeap, (s32)arg0->f40, 0);
        }
        arg0->f40 = (u8 *)0;
        arg0->f30 = 0;
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#ifdef TARGET_PC
void * AbkAction605_Create(s32 arg0, s32 arg1, s32 arg2) {
#else
void AbkAction605_Create(s32 arg0, s32 arg1, s32 arg2) {
#endif
    M2C_UNK AbkAction605_ctor(AbkAction605 *, s32, s32, s32);
    AbkAction605 *ptr;

    ptr = (AbkAction605 *)AbkNew(0xE4);
    if (ptr != NULL) {
        AbkAction605_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction605_GetType(void) {
    return 0x25D;
}

typedef struct V_fn_800244E8_p {
    u8 p0[0x24];
    u8 f24[0x4C];
    f32 f70;
} V_fn_800244E8_p;
void AbkAction605_CalcEnter(AbkAction605 *arg0) {
    f32 AbkAction_GetTime(void *, u32);
    V_fn_800244E8_p *p;
    s32 i;
    u32 raw;

    i = 0;
    p = (V_fn_800244E8_p *)((unsigned char *)arg0);
    do {
        raw = arg0->f2C->f28;
        p->f70 = AbkAction_GetTime(arg0, SWV_SWAP32(raw, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))));
        i++;
        p = (V_fn_800244E8_p *)((u8 *)p->f24);
    } while (i < 4);
}

void AbkAction605_CalcUpdate(AbkAction605 *arg0, void *arg1, f32 arg2) {
    extern T_lbl_805709A0 *gHyCurrentEnv;
    
    M2C_UNK HyCamera_GetPosition(s32, f32 *);
   M2C_UNK IzMtx_GetTrans(f32 *, void *);
    f32 IzVec_Dot(void *, void *);
    void IzVec_Scale(void *, void *, f32);
    M2C_UNK IzVec_Add(void*,void*,void*);
    void AbkAction605_LoadKey(AbkAction605 *, s32);
    f32 IzVecDistance(void *, void *);
    f32 IzItoF(s32);
    void fn_80024AA8(AbkAction605 *, T_fn_80024AA8_arg1 *, f32, f32, f32, f32);
    void HyEnv_Clear2(void *, void *);
    f32 d[4];
    f32 c[4];
    f32 b[4];
    f32 a[4];
    s32 cam;
    s32 idx;
    s32 i;
    s32 off, off2;
    s32 j;
    u32 *keys;
    Obj803E51E0_ch *ch;
    f32 step, pos;

    if (!(*(volatile u32 *)&arg0->f0 & 0x40000000)) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        cam = gHyCurrentEnv->f24;
        if (cam != 0) {
            HyCamera_GetPosition(cam, d);
            HyCamera_GetTarget((void *)cam, c);
            if (abda_swap32s(*(u32 *)arg0->f2C) == 1) {
                IzVec_Sub(a, c, d);
                IzVec_Normalize((s32)a, (s32)a);
                IzMtx_GetTrans(b, arg1);
                IzVec_Sub(b, b, d);
                IzVec_Scale(a, a, IzVec_Dot(a, b));
                IzVec_Add(c, d, a);
            }
            for (i = 0; i < 4; i++) {
                keys = arg0->f2C->f14_a[i];
                ch = &arg0->f54_ch[i];
                if (ch->f20 == 0) {
                    while (1) {
                        if (ch->f18 >= ch->f1C) {
                            ch->f18 -= ch->f1C;
                            ch->f0 = ch->fC * ch->f1C + ch->f0;
                            ch->f1C = arg2;
                            break;
                        }
                        ch->f1C -= ch->f18;
                        if (ch->f10 == abda_swap32s(*keys) - 1) {
                            if (abda_swap32s(arg0->f2C->f24) == 0) {
                                ch->f20 = 1;
                                break;
                            }
                            ch->f10 = 0;
                        } else {
                            ch->f10++;
                        }
                        AbkAction605_LoadKey(arg0, i);
                    }
                }
            }
            arg0->f44 = arg0->f54;
            arg0->f48 = arg0->f78;
            arg0->f4C = arg0->f9C;
            arg0->f50 = arg0->fC0;
            { f32 distance=IzVecDistance(d,c); f32 scale=2.0f; f32 radius=arg0->f44;
            arg0->f38 = -(distance-radius);
            arg0->f3C = arg0->f38 - scale * radius; }
            step = arg0->f38 / IzItoF(abda_swap32s(arg0->f2C->f4));
            idx = -1;
            pos = 0.0f;
            for (i = 0; i < abda_swap32s(arg0->f2C->f4); i++) {
                pos += step;
                idx++;
                fn_80024AA8(arg0, (T_fn_80024AA8_arg1 *)(arg0->f40 + idx*16), pos, arg0->f50, arg0->f48, 0.0f);
                if (abda_swap32s(arg0->f2C->f10) > 1) {
                    idx++;
                    fn_80024AA8(arg0, (T_fn_80024AA8_arg1 *)(arg0->f40 + idx*16), pos, arg0->f50, -arg0->f48, 0.0f);
                }
                if (abda_swap32s(arg0->f2C->f10) > 2) {
                    idx++;
                    fn_80024AA8(arg0, (T_fn_80024AA8_arg1 *)(arg0->f40 + idx*16), pos, arg0->f50, 0.0f, -arg0->f4C);
                }
                if (abda_swap32s(arg0->f2C->f10) > 3) {
                    idx++;
                    fn_80024AA8(arg0, (T_fn_80024AA8_arg1 *)(arg0->f40 + idx*16), pos, arg0->f50, 0.0f, arg0->f4C);
                }
            }
            pos = arg0->f3C;
            for (i = 0; i < abda_swap32s(arg0->f2C->f8); i++) {
                idx++;
                fn_80024AA8(arg0, (T_fn_80024AA8_arg1 *)(arg0->f40 + idx*16), pos, arg0->f50, arg0->f48, 0.0f);
                if (abda_swap32s(arg0->f2C->f10) > 1) {
                    idx++;
                    fn_80024AA8(arg0, (T_fn_80024AA8_arg1 *)(arg0->f40 + idx*16), pos, arg0->f50, -arg0->f48, 0.0f);
                }
                if (abda_swap32s(arg0->f2C->f10) > 2) {
                    idx++;
                    fn_80024AA8(arg0, (T_fn_80024AA8_arg1 *)(arg0->f40 + idx*16), pos, arg0->f50, 0.0f, -arg0->f4C);
                }
                if (abda_swap32s(arg0->f2C->f10) > 3) {
                    idx++;
                    fn_80024AA8(arg0, (T_fn_80024AA8_arg1 *)(arg0->f40 + idx*16), pos, arg0->f50, 0.0f, arg0->f4C);
                }
                pos -= ReadSwapF32(&arg0->f2C->fC);
            }
            HyEnv_Clear2(gHyCurrentEnv, &arg0->f30);
        } else {
            arg0->f0 |= 0x40000000;
        }
    }
}
void fn_80024AA8(AbkAction605 *arg0, T_fn_80024AA8_arg1 *arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3);

void fn_80024AA8(AbkAction605 *arg0, T_fn_80024AA8_arg1 *arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    arg1->f0 = farg0;
    arg1->f4 = farg1;
    arg1->f8 = farg2;
    arg1->fC = farg3;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void AbkAction605_LoadKey(AbkAction605 *arg0, s32 arg1);

void AbkAction605_LoadKey(AbkAction605 *arg0, s32 arg1) {

u32 index;
f32 duration;
T_fn_80024ABC_track *track = (T_fn_80024ABC_track *)(((void **)arg0->f2C)[arg1+5]);
Obj803E51E0_ch *state = &arg0->f54_ch[arg1];
f32 *data=track->f4[state->f10]->f4;
state->f14=data;
state->f18=ReadSwapF32(data);
state->f4=ReadSwapF32(state->f14+1);
index=state->f10;
if(index==SwapU32_80048E44(track->f0)-1) {
if(SwapU32_80048E44(arg0->f2C->f24))
state->f8=ReadSwapF32(track->f4[0]->f4+1);
else state->f8=state->f4;
} else state->f8=ReadSwapF32(track->f4[index+1]->f4+1);
duration=ReadSwapF32(state->f14);
if(duration<9.99999975e-05f)
state->fC=0.0f;
else { duration=ReadSwapF32(state->f14); state->fC=(state->f8-state->f4)/duration; }
state->f0=state->f4;
}
#pragma global_optimizer reset

void *AbkAction607_ctor(AbkAction607 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor(void *, void *, s32, s32);

    AbkAction_ctor(arg0, arg1, arg2, arg3);
    arg0->f4 = AbkAction607_vtbl;
    return arg0;
}

void *AbkAction607_dtor(void *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
    void AbkDelete(void *);

    if (arg0 != NULL) {
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction607_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction607_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    void *AbkAction607_ctor(AbkAction607 *, void *, M2C_UNK, M2C_UNK);
    AbkAction607 *ptr;

    ptr = (AbkAction607 *)AbkNew(0x30);
    if (ptr != NULL) {
        AbkAction607_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction607_GetType(void) {
    return 0x25F;
}

void AbkAction607_CalcUpdate(AbkAction607 *arg0) {
#ifdef TARGET_PC
    void HySystem_SetClearColor(void *);
#else
    M2C_UNK HySystem_SetClearColor(s32);
#endif
#ifdef TARGET_PC
    HySystem_SetClearColor((void *) arg0->f28);
#else
    HySystem_SetClearColor(arg0->f28);
#endif
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void HySystem_SetClearColor(void *);

/* .data 0x803E51E0-0x803E5260 */
void *AbkAction605_vtbl[16] = {
    0, 0, &AbkAction605_dtor, &AbkAction605_CalcEnter,
    &AbkAction605_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
void *AbkAction607_vtbl[16] = {
    0, 0, &AbkAction607_dtor, &AbkAction_CalcEnter,
    &AbkAction607_CalcUpdate, &AbkAction_CalcExit, &AbkAction_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

} /* extern "C" */
