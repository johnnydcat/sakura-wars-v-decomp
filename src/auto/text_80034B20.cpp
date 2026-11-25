/* Functions from 0x80034B20 to 0x80036588, a part of text_80034410.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/AbkAction.h"
#include "cpp/GnkTask.hpp"
#include "cls/HyBase.h"
#include "cls/S80362C34.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E5B20_f70 Obj803E5B20_f70;
#define Obj803E5B20_f70_MEMBERS \
    u8 p0[0x44]; \
    f32 f44;
struct Obj803E5B20_f70 { Obj803E5B20_f70_MEMBERS };
typedef struct T_fn_80035C10_data_2 {
    u32 f0;
    u8 p4[0x8];
    f32 fC;
    u32 f10;
    u8 p14[0xC];
    f32 f20;
    f32 f24;
    u32 f28;
} T_fn_80035C10_data_2;

extern "C" {

extern void *AbkAction500_vtbl[16];

#ifdef TARGET_PC
s32 IzFtoU(f64);  /* PC: IzFtoU is u32(f64) (b __cvt_fp2unsigned); only f1 is an argument */
#else
s32 IzFtoU(void *, void *, f64);
#endif

    M2C_UNK IzMtx_MultVec(f32 *, void *, f32 *);

s32 GnkNew(s32);

s32 IzFtoI(f32);

extern S80362C34 *gHyCurrentEnv;

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

static inline s32 abda_swap32s(u32 x) { return ABDA_SWAP32(x); }

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor(void *, void *, s32, s32);

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

static inline int SwapGE_80035C10(u32 b, u32 a) {
    return ABDA_SWAP32(a) >= ABDA_SWAP32(b);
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

void AbkDelete(void *);

void * AbkData_GetResource(void *arg0, s32 arg1);

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_CalcExit(void);

void AbkAction_CalcPost(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

s32 fn_80022D84(void *arg0);

f32 AbkAction_GetLocalTime(void *arg0);

f32 AbkAction_GetTime(void *arg0, u32 arg1);

void AbkAction_AddParam(void);

u8 AbkGetRandomByte(s32 arg0);

void AbkSprite_SetAnim(void *arg0, s32 arg1, s32 arg2);

f32 HyMotion_GetFrameCount(void *);

M2C_UNK AbkAction500_ctor(AbkAction500 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
 void *AbkAction_ctor(void *, void *, s32, s32);

 u32 u;
 f32 v;
 T_Obj803E5B20_2C *p;
 u32 x, y, count;
 AbkAction_ctor(arg0, arg1, arg2, arg3);
 arg0->f4=AbkAction500_vtbl;
 p=arg0->f2C;
 arg0->f40=0.0f;
 arg0->f54 = (struct T_Obj803E5B20_54 *)0;
 arg0->f6C = (void *)0;
 arg0->f58=-1;
 arg0->f3C = (struct T_Obj803E5B20_3C *)0;
 arg0->f30=0;
 x=p->f4;
 arg0->f38=ABDA_SWAP32(x);
 y=p->f14->f0;
 arg0->f5C=0.0f;
 count=ABDA_SWAP32(y);
 arg0->f34=count;
 v=p->f10;
 u=__lwbrx(&v,0);
 arg0->f60=1.0f / (f32)*(f32*)&u;
 if(count!=0) return (M2C_UNK)arg0;
 arg0->f0|=0x40000000;
 return (M2C_UNK)arg0;
}

void *AbkAction500_dtor(AbkAction500 *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
#ifdef TARGET_PC
    void fn_80035AAC(AbkAction500 *);
#else
    void fn_80035AAC(s32 *);
#endif
    void AbkDelete(void *);

    if (arg0 != NULL) {
        arg0->f4 = AbkAction500_vtbl;
#ifdef TARGET_PC
        fn_80035AAC(arg0);
#else
        fn_80035AAC((s32 *) arg0);
#endif
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction500_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction500_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction500_ctor(AbkAction500 *, void *, M2C_UNK, M2C_UNK);
    AbkAction500 *ptr;

    ptr = (AbkAction500 *)AbkNew(0x74);
    if (ptr != NULL) {
        AbkAction500_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction500_GetType(void) {
    return 0x1F4;
}

void AbkAction500_CalcEnter(AbkAction500 *arg0) {
    void fn_80035C10(AbkAction500 *, s32);

    if (arg0->f0 & 0x40000000) {
        return;
    }
    arg0->f54 = arg0->f28->f30;
    fn_80035C10(arg0, 1);
}

void AbkAction500_CalcUpdate(AbkAction500 *arg0, void *arg1, f32 farg0) {
    void AbkAction500_SetMotionFrame(AbkAction500 *);
    void AbkAction500_SetMorphMotionFrame(AbkAction500 *);
    void fn_80035414(AbkAction500 *);
    void fn_80035500(AbkAction500 *,void*);
    void fn_800356D4(AbkAction500 *);
    void fn_8003595C(AbkAction500 *);
    void fn_80035C10(AbkAction500 *, s32);
    M2C_UNK HyObject_SetBlendWeight(T_T_Obj803E5B20_28_20 *,f32);
    M2C_UNK HyObject_ClearBlend(T_T_Obj803E5B20_28_20 *);
    f32 IzFAbs(f32);
    f32 AbkAction_GetLocalTime(void*);

    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f3;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    u32 temp_r30;
    u32 temp_r29;
    u32 temp_r29_2;
    u32 temp_r30_2;
    u32 temp_r29_3;
    u32 temp_r30_3;
    u32 temp_r29_4;
    u32 temp_r30_4;
    u32 temp_r4;
    u32 temp_r4_2;
    u32 temp_r4_3;
    u32 temp_r4_4;
    u32 temp_r4_5;
    u32 temp_r4_6;
    u32 temp_r5;
    T_Obj803E5B20_2C *temp_r5_2;
    T_Obj803E5B20_2C *temp_r5_3;
    T_Obj803E5B20_2C *temp_r5_4;
    T_Obj803E5B20_2C *temp_r5_5;

    const AbkAction500 *self = arg0;
    if (!(self->f0 & 0x40000000)) {
        arg0->f0 = (s32) ((s32)arg0->f0 | 1);
        temp_r0 = arg0->f28->f2C;
        switch (temp_r0) {
        case 0:
            temp_r5 = arg0->f3C->f14;
            if ((abda_swap32s(temp_r5)) == 0) {
                AbkAction500_SetMotionFrame(arg0);
            } else {
                AbkAction500_SetMorphMotionFrame(arg0);
            }
            break;
        case 4:
            fn_80035414(arg0);
            break;
        case 5:
            fn_80035500(arg0,arg1);
            break;
        case 7:
            fn_800356D4(arg0);
            break;
        case 6:
            fn_8003595C(arg0);
            break;
        }
        temp_r3 = (s32)arg0->f0;
        if (!(temp_r3 & 0x40000000)) {
            if (!(temp_r3 & 0x08000000)) {
                temp_f3 = (arg0->f4C * farg0) + arg0->f40;
                arg0->f40 = temp_f3;
                if ((s32) arg0->f50 != 0) {
                    if (!(temp_r3 & 8)) {
                        temp_f2 = arg0->f48;
                        if (temp_f3 >= temp_f2) {
                            temp_f1 = arg0->f64;
                            if (temp_f1 > 0.0f) {
                                arg0->f64 = (f32) (temp_f1 - farg0);
                                arg0->f40 = (f32) (temp_f2 - 1.0f);
                            } else {
                                temp_r5_2 = arg0->f2C;
                                temp_r4 = temp_r5_2->f18;
                                if (((abda_swap32s(temp_r4)) != 0) && (((M2C_UNK (*)(M2C_UNK, s32, s32)) (M2C_UNK (*)(M2C_UNK, s32, s32))arg0->f20->f74) != NULL)) {
                                    temp_r29 = temp_r5_2->f20;
                                    temp_r30 = temp_r5_2->f1C;
                                    AbkAction_GetLocalTime(arg0);
                                    ((M2C_UNK (*)(M2C_UNK, s32, s32))arg0->f20->f74)(3, abda_swap32s(temp_r30), abda_swap32s(temp_r29));
                                }
                                arg0->f40 = (f32) (arg0->f40 - IzFAbs(arg0->f48 - arg0->f44));
                                temp_r3_2 = arg0->f50;
                                if (temp_r3_2 > 0) {
                                    arg0->f50 = (s32) (temp_r3_2 - 1);
                                }
                                arg0->f64 = ReadSwapF32(&arg0->f3C->f20);
                            }
                        }
                    } else {
                        temp_f2_2 = arg0->f48;
                        if (temp_f3 <= temp_f2_2) {
                            temp_f1_2 = arg0->f64;
                            if (temp_f1_2 > 0.0f) {
                                arg0->f40 = temp_f2_2;
                                arg0->f64 = (f32) (temp_f1_2 - farg0);
                            } else {
                                temp_r5_3 = arg0->f2C;
                                temp_r4_2 = temp_r5_3->f18;
                                if (((abda_swap32s(temp_r4_2)) != 0) && (((M2C_UNK (*)(M2C_UNK, s32, s32)) (M2C_UNK (*)(M2C_UNK, s32, s32))arg0->f20->f74) != NULL)) {
                                    temp_r30_2 = temp_r5_3->f20;
                                    temp_r29_2 = temp_r5_3->f1C;
                                    AbkAction_GetLocalTime(arg0);
                                    ((M2C_UNK (*)(M2C_UNK, s32, s32))arg0->f20->f74)(3, abda_swap32s(temp_r29_2), abda_swap32s(temp_r30_2));
                                }
                                arg0->f40 = (f32) (arg0->f40 + IzFAbs(arg0->f48 - arg0->f44));
                                temp_r3_3 = arg0->f50;
                                if (temp_r3_3 > 0) {
                                    arg0->f50 = (s32) (temp_r3_3 - 1);
                                }
                                arg0->f64 = ReadSwapF32(&arg0->f3C->f20);
                            }
                        }
                    }
                } else if (!(temp_r3 & 8)) {
                    temp_f2_3 = arg0->f48 - 1.0f;
                    if (temp_f3 > temp_f2_3) {
                        temp_f1_3 = arg0->f68;
                        arg0->f40 = temp_f2_3;
                        if (temp_f1_3 > 0.0f) {
                            arg0->f68 = (f32) (temp_f1_3 - farg0);
                        } else {
                            temp_r5_4 = arg0->f2C;
                            temp_r4_3 = temp_r5_4->f0;
                            if ((s32) (abda_swap32s(temp_r4_3)) != 2) {
                                temp_r4_4 = temp_r5_4->f18;
                                if (((abda_swap32s(temp_r4_4)) != 0) && (((M2C_UNK (*)(M2C_UNK, s32, s32)) (M2C_UNK (*)(M2C_UNK, s32, s32))arg0->f20->f74) != NULL)) {
                                    temp_r30_3 = temp_r5_4->f20;
                                    temp_r29_3 = temp_r5_4->f1C;
                                    AbkAction_GetLocalTime(arg0);
                                    ((M2C_UNK (*)(M2C_UNK, s32, s32))arg0->f20->f74)(3, abda_swap32s(temp_r29_3), abda_swap32s(temp_r30_3));
                                }
                                fn_80035C10(arg0, 1);
                            }
                        }
                    }
                } else {
                    temp_f2_4 = arg0->f48;
                    if (temp_f3 < temp_f2_4) {
                        temp_f1_4 = arg0->f68;
                        arg0->f40 = temp_f2_4;
                        if (temp_f1_4 > 0.0f) {
                            arg0->f68 = (f32) (temp_f1_4 - farg0);
                        } else {
                            temp_r5_5 = arg0->f2C;
                            temp_r4_5 = temp_r5_5->f0;
                            if ((s32) (abda_swap32s(temp_r4_5)) != 2) {
                                temp_r4_6 = temp_r5_5->f18;
                                if (((abda_swap32s(temp_r4_6)) != 0) && (((M2C_UNK (*)(M2C_UNK, s32, s32)) (M2C_UNK (*)(M2C_UNK, s32, s32))arg0->f20->f74) != NULL)) {
                                    temp_r30_4 = temp_r5_5->f20;
                                    temp_r29_4 = temp_r5_5->f1C;
                                    AbkAction_GetLocalTime(arg0);
                                    ((M2C_UNK (*)(M2C_UNK, s32, s32))arg0->f20->f74)(3, abda_swap32s(temp_r29_4), abda_swap32s(temp_r30_4));
                                }
                                fn_80035C10(arg0, 1);
                            }
                        }
                    }
                }
            }
            if ((arg0->f28->f20 != 0) && ((s32)arg0->f0 & 2)) {
                HyObject_SetBlendWeight(arg0->f28->f20,arg0->f5C);
                temp_f1_5 = (arg0->f60 * farg0) + arg0->f5C;
                arg0->f5C = temp_f1_5;
                if (temp_f1_5 > 1.0f) {
                    HyObject_ClearBlend(arg0->f28->f20);
                    arg0->f0 = (s32) ((s32)arg0->f0 & 0xFFFFFFFD);
                }
            }
        }
    }
}

void AbkAction500_CalcHold(s32 *arg0) {
    M2C_UNK fn_80022D84(void *);
#ifdef TARGET_PC
    void fn_80035AAC(AbkAction500 *);
#else
    void fn_80035AAC(s32 *);
#endif
    u32 flags;

    flags = *arg0;
    if ((flags & 0x40000000) != 0 || (flags & 0x08000000) != 0) {
        return;
    }
    if (fn_80022D84(arg0) == 0) {
#ifdef TARGET_PC
        fn_80035AAC((AbkAction500 *) arg0);
#else
        fn_80035AAC(arg0);
#endif
        *arg0 |= 0x08000000;
    }
}

void fn_80035290(AbkAction500 *arg0) {
    f32 AbkAction_GetLocalTime(void *);
    u8 AbkGetRandomByte(s32);
    s32 IzIRand(s32);
    T_Obj803E5B20_28 *obj;
    Obj803E5B20_f24 *other;
    u32 raw;
    s32 kind;
    s32 off;

    raw = arg0->f2C->f8;
    kind = SWV_SWAP32(raw, ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
    switch (kind) {
    case 0: {
        s32 v;
        obj = arg0->f28;
        off = obj->f56;
#ifdef TARGET_PC
        v = IzFtoU(AbkAction_GetLocalTime(arg0)); /* PC: f1 = the local time */
#else
        AbkAction_GetLocalTime(arg0);
        v = ((s32 (*)(void))IzFtoU)();
#endif
        arg0->f30 = AbkGetRandomByte(v + off) % arg0->f34;
        break;
    }
    case 1: {
        s32 v;
        other = arg0->f24;
        obj = arg0->f28;
        off = obj->f56;
#ifdef TARGET_PC
        v = IzFtoU(other->f30);  /* PC: IzFtoU is u32(f64) (b __cvt_fp2unsigned); only f1 is an argument */
#else
        v = IzFtoU(obj, other, other->f30);
#endif
        arg0->f30 = AbkGetRandomByte(v + off) % arg0->f34;
        break;
    }
    case 2:
        arg0->f30 = IzIRand((s32)arg0->f34);
        break;
    }
}

void AbkAction500_SetMotionFrame(AbkAction500 *arg0);

void AbkAction500_SetMotionFrame(AbkAction500 *arg0) {
    M2C_UNK HyObject_SetMotion(T_T_Obj803E5B20_28_20 *, u32);
    M2C_UNK HyObject_SetFrame(s32, void *, f32);

    if (arg0->f28->f20->f48 != (u32)arg0->f70) {
        HyObject_SetMotion(arg0->f28->f20, (u32)arg0->f70);
    }
    ((M2C_UNK (*)(T_T_Obj803E5B20_28_20 *, f32)) HyObject_SetFrame)(arg0->f28->f20, arg0->f40);
}

void AbkAction500_SetMorphMotionFrame(AbkAction500 *arg0);

void AbkAction500_SetMorphMotionFrame(AbkAction500 *arg0) {
    M2C_UNK HyObject_SetMorphMotion(T_T_Obj803E5B20_28_20 *, u32);
    M2C_UNK HyObject_SetMorphFrame(s32, void *, f32);

    if (arg0->f28->f20->f58 != (u32)arg0->f70) {
        HyObject_SetMorphMotion(arg0->f28->f20, (u32)arg0->f70);
    }
    ((M2C_UNK (*)(T_T_Obj803E5B20_28_20 *, f32)) HyObject_SetMorphFrame)(arg0->f28->f20, arg0->f40);
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_80035414(AbkAction500 *arg0);

void fn_80035414(AbkAction500 *arg0) {
s32 HySprite_GetAnimCount(s32);
T_Obj803E5B20_3C *data;
u32 raw;
s32 value;
data = arg0->f3C;
raw = data->f14;
if ((s32)ABDA_SWAP32(raw) >= 0) value = ABDA_SWAP32(raw);
else {
u32 index = data->f0;
T_Obj803E5B20_54 *table = arg0->f54;
Obj803E5B20_bankent *entry = table->f4[ABDA_SWAP32(index)];
u32 item = entry->f4;
value = ABDA_SWAP32(item);
}
arg0->f58 = value;
AbkSprite_SetAnim(arg0->f28->f28,(s32)arg0->f70,value);
arg0->f28->f28->f24 = arg0->f40;
if(arg0->f58 >= HySprite_GetAnimCount(arg0->f28->f28->f8)) arg0->f0 |= 0x40000000;
}

void fn_80035500(AbkAction500 *arg0, void *arg1);

void fn_80035500(AbkAction500 *arg0, void *arg1) {
void *AbkData_GetResource(void *,s32);
void *HyCamera_ctor(void *);
M2C_UNK HyCamera_SetPosition(s32, f32 *);
M2C_UNK HyCamera_SetTarget(s32, void *);
void HyCamera_ApplyMotion(void *, void *);
void HyCamera_ApplyMotionMatrix(void *, void *);
void HyCameraMotion_SetFrame(void *, f32);
#ifdef TARGET_PC
void fn_8038C79C(f32, f32, f32);
#else
void fn_8038C79C(void *, f32, f32, f32);
#endif
M2C_UNK IzMtx_MultVec(f32 *, void *, f32 *);
extern S80362C34 *gHyCurrentEnv;
HyCamera *obj;
u32 raw;
T_Obj803E5B20_54 *table;
u32 id;
void *allocated;
f32 b[4];
f32 a[4];
HyCameraMotion_SetFrame(arg0->f70,arg0->f40);
obj=gHyCurrentEnv->f24;
#ifdef TARGET_PC
fn_8038C79C(obj->fC0,obj->fC4,obj->fC8);
#else
fn_8038C79C((void *)gHyCurrentEnv,obj->fC0,obj->fC4,obj->fC8);
#endif
if(!obj) {
raw=*(u32 *)arg0->f3C;
table=arg0->f54;
if(ABDA_SWAP32(table->f0)>ABDA_SWAP32(raw)) {
id=table->f4[ABDA_SWAP32(raw)]->f0;
obj=(HyCamera *)AbkData_GetResource(arg0->f8,ABDA_SWAP32(id));
arg0->f6C=obj;
if(!obj) return;
gHyCurrentEnv->f24=obj;
} else {
allocated=(void *)GnkNew(0xF8);
if(allocated) allocated=HyCamera_ctor(allocated);
arg0->f6C=allocated;
if(!allocated) return;
arg0->f0|=4;
}
obj=(HyCamera *)arg0->f6C;
gHyCurrentEnv->f24=obj;
}
if(ABDA_SWAP32(arg0->f3C->f14)&1)
HyCamera_ApplyMotionMatrix(obj,arg0->f70);
else
HyCamera_ApplyMotion(obj,arg0->f70);
if((s32)ABDA_SWAP32(arg0->f3C->f14)<=1) {
IzMtx_MultVec(a,arg1,&obj->fC0);
IzMtx_MultVec(b,arg1,&obj->fD0);
HyCamera_SetPosition((s32)obj,a);
HyCamera_SetTarget((s32)obj,b);
}
}



void fn_800356D4(AbkAction500 *arg0) {
    s32 GnkNew(s32);
    void *AbkData_GetResource(void *, s32);
    M2C_UNK HyEnv_CommitLight(void *);
    void *HyLight_ctor(void *);
    M2C_UNK HyLight_ApplyMotion(s32, s32);
    M2C_UNK HyLightSet_SetLight(s32, s32, s32);
    M2C_UNK HyLightMotion_SetFrame(s32, f32);
    extern S80362C34 *gHyCurrentEnv;
    S80362C34_f180 *p;
    S80362C34 *mgr;
    s32 result;
    s32 idx;
    Obj803E5B20_bankent *elem;
    u32 raw;
    T_Obj803E5B20_3C *r3p;
    T_Obj803E5B20_54 *r8p;
    s32 allocated;

    HyLightMotion_SetFrame((s32)arg0->f70, arg0->f40);
    if (arg0->f58 < 0) {
        if ((s32) SwapU32_80048E44(arg0->f3C->f14) >= 0) {
            arg0->f58 = SwapU32_80048E44(arg0->f3C->f14);
        } else {
            p = gHyCurrentEnv->f180_p;
            for (idx = 0; idx < 8; idx++) {
                if ((p->fC_i[idx])) {
                    arg0->f58 = idx;
                    break;
                }
            }
        }
    }
    result = (gHyCurrentEnv->f180_p->fC_i[arg0->f58]);
    if (result == 0) {
        r3p = arg0->f3C;
        r8p = arg0->f54;
        if (SwapU32_80048E44(r8p->f0) > SwapU32_80048E44(r3p->f0)) {
            elem = r8p->f4[SwapU32_80048E44(r3p->f0)];
            raw = elem->f0;
            result = (s32) AbkData_GetResource(arg0->f8, SwapU32_80048E44(raw));
            arg0->f6C = (void *)result;
            if (result == 0) {
                return;
            }
            mgr = gHyCurrentEnv;
            idx = arg0->f58;
            HyEnv_CommitLight(mgr);
            HyLightSet_SetLight(mgr->f180, idx, result);
        } else {
            allocated = GnkNew(0x98);
            if (allocated) allocated = (s32)HyLight_ctor((void*)allocated);
            arg0->f6C = (void *)allocated;
            if (!allocated) return;
            arg0->f0|=4;
        }
        mgr=gHyCurrentEnv;
        result=(s32)arg0->f6C;
        idx=arg0->f58;
        HyEnv_CommitLight(mgr);
        HyLightSet_SetLight(mgr->f180,idx,result);
    }
    HyLight_ApplyMotion(result, (s32)arg0->f70);
}

void fn_8003595C(AbkAction500 *arg0);

void fn_8003595C(AbkAction500 *arg0) {
    Obj803E5B20_f70 *vObj803E5B20_f70;
void *AbkData_GetResource(void *,s32);
void *HyScreen_ctor(void *);
void HyScreen_ApplyMotion(void *,void *,u32);
extern S80362C34 *gHyCurrentEnv;
void *obj;
u32 raw;
T_Obj803E5B20_54 *table;
u32 id;
u32 entry;
u32 index;
void *allocated;
vObj803E5B20_f70 = (Obj803E5B20_f70 *)arg0->f70;
vObj803E5B20_f70->f44=arg0->f40;
obj=gHyCurrentEnv->f28;
if(!obj) {
table=arg0->f54;
raw=*(u32 *)arg0->f3C;
if(table->f0>ABDA_SWAP32(raw)) {
id=table->f4[ABDA_SWAP32(raw)]->f0;
obj=AbkData_GetResource(arg0->f8,ABDA_SWAP32(id));
arg0->f6C=obj;
if(!obj) return;
gHyCurrentEnv->f28=obj;
} else {
allocated=(void *)GnkNew(0x88);
if(allocated) allocated=HyScreen_ctor(allocated);
arg0->f6C=allocated;
if(!allocated) return;
arg0->f0|=4;
}
obj=arg0->f6C;
gHyCurrentEnv->f28=obj;
}
index=*(u32 *)arg0->f3C;
entry=arg0->f54->fC[ABDA_SWAP32(index)]->f4;
HyScreen_ApplyMotion(obj,arg0->f70,ABDA_SWAP32(entry));
}

void fn_80035AAC(AbkAction500 *arg0) {
    s32 HyEnv_CommitLight(void *);
    s32 HyLightSet_SetLight(s32,s32,s32);
    extern S80362C34 *gHyCurrentEnv;
    S80362C34 *manager;
    s32 type,index;
    type=arg0->f28->f2C;
    switch (type) {
    default: goto done;
case 5:
        if(gHyCurrentEnv->f24==arg0->f6C)
            gHyCurrentEnv->f24=0;
        if(arg0->f0&4) ((GnkTaskV *)arg0->f6C)->m803ABC68();
        arg0->f6C=0;
    goto done;
case 7:
        index=arg0->f58;
        if(index>=0) {
            manager=gHyCurrentEnv;
            if(manager->f180_p->fC[index]==arg0->f6C) {
                HyEnv_CommitLight(manager);
                HyLightSet_SetLight(manager->f180,index,0);
            }
        }
        if(arg0->f0&4) ((GnkTaskV *)arg0->f6C)->m803ABC68();
        arg0->f6C=0;
    goto done;
case 6:
        if(gHyCurrentEnv->f28==arg0->f6C)
            gHyCurrentEnv->f28=0;
        if(arg0->f0&4) ((GnkTaskV *)arg0->f6C)->m803ABC68();
        arg0->f6C=0;
done:
    arg0->f0&=~4;
    }
}

void fn_80035C10(AbkAction500 *arg0, s32 arg1);


typedef struct T_fn_80035C10_x28 {
    u8 pad0[0x2C];
    s32 f2C;
} T_fn_80035C10_x28;






void fn_80035C10(AbkAction500 *arg0, s32 arg1) {
    void fn_80035290(AbkAction500 *);
    void fn_8003649C(AbkAction500 *);
    void *AbkData_GetResource(void *, s32);
    f32 HyMotion_GetFrameCount(void *); f32 HyMorphMotion_GetFrameCount(void *); f32 HySprite_GetAnimEnd(void *);
    f32 HyCameraMotion_GetFrameCount(void *); f32 HyScreenMotion_GetFrameCount(void *);
    f32 IzFAbs(f32); f32 AbkAction_GetTime(void *,u32);
#ifdef TARGET_PC
    f64 fmod(f64, f64); f64 floor(f64);
#else
    f64 atan2(f32,f32); f64 floor(f64);
#endif

    f32 length, end, advance;
    f32 start;
    s32 cycles;
    T_Obj803E5B20_54 *bank;
    T_fn_80035C10_data_2 *data;
    u32 v;
    if (arg1) {
        switch ((s32)SwapU32_80048E44((arg0->f2C)->f0)) {
        case 0: {
            const AbkAction500 *self = arg0;
            if (self->f0&1) {
                if (arg0->f30==arg0->f34-1) {
                    if (arg0->f38==0) { arg0->f0|=0x08000000; return; }
                    if (arg0->f38>0) --arg0->f38;
                    arg0->f30=0;
                } else ++arg0->f30;
            }
            break;
        }
        case 2: if (!(arg0->f0&1)) fn_80035290(arg0); break;
        case 1: fn_80035290(arg0); break;
        }
    }
    arg0->f3C=arg0->f2C->f14->f4[arg0->f30]->f4;
    arg0->f4C=SwapF32p_8004747C(&arg0->f3C->f4);
    if(arg0->f4C>=0.0f) arg0->f0&=~8; else arg0->f0|=8;
    switch(arg0->f28->f2C) {
    case 0:
        if(ABDA_SWAP32(arg0->f3C->f14)==0) {
        data=(T_fn_80035C10_data_2 *)(arg0->f3C);bank=arg0->f54;
        if(SwapGE_80035C10(bank->f8, data->f0)) { arg0->f0|=0x40000000;return; }
        arg0->f70=AbkData_GetResource(arg0->f8,SwapU32_80048E44(bank->fC[SwapU32_80048E44(data->f0)]->f0));
        length=HyMotion_GetFrameCount(arg0->f70);
            fn_8003649C(arg0);
        } else {
        data=(T_fn_80035C10_data_2 *)(arg0->f3C);bank=arg0->f54;
        if(SwapGE_80035C10(bank->f10, data->f0)) { arg0->f0|=0x40000000;return; }
        arg0->f70=AbkData_GetResource(arg0->f8,SwapU32_80048E44(bank->f14[SwapU32_80048E44(data->f0)]->f0));
        length=HyMorphMotion_GetFrameCount(arg0->f70);
        }
        break;
    case 4:
        data=(T_fn_80035C10_data_2 *)(arg0->f3C);bank=arg0->f54;
        if(SwapGE_80035C10(bank->f0, data->f0)) { arg0->f0|=0x40000000;return; }
        arg0->f70=AbkData_GetResource(arg0->f8,SwapU32_80048E44(bank->f4[SwapU32_80048E44(data->f0)]->f0));
        length=HySprite_GetAnimEnd(arg0->f70);
        break;
    case 5:
        data=(T_fn_80035C10_data_2 *)(arg0->f3C);bank=arg0->f54;
        if(SwapGE_80035C10(bank->f8, data->f0)) { arg0->f0|=0x40000000;return; }
        arg0->f70=AbkData_GetResource(arg0->f8,SwapU32_80048E44(bank->fC[SwapU32_80048E44(data->f0)]->f0));
        length=HyCameraMotion_GetFrameCount(arg0->f70);
        break;
    case 7:
        data=(T_fn_80035C10_data_2 *)(arg0->f3C);bank=arg0->f54;
        if(SwapGE_80035C10(bank->f8, data->f0)) { arg0->f0|=0x40000000;return; }
        arg0->f70=AbkData_GetResource(arg0->f8,SwapU32_80048E44(bank->fC[SwapU32_80048E44(data->f0)]->f0));
        length=HyCameraMotion_GetFrameCount(arg0->f70);
        break;
    case 6:
        data=(T_fn_80035C10_data_2 *)(arg0->f3C);bank=arg0->f54;
        if(SwapGE_80035C10(bank->f8, data->f0)) { arg0->f0|=0x40000000;return; }
        arg0->f70=AbkData_GetResource(arg0->f8,SwapU32_80048E44(bank->fC[SwapU32_80048E44(data->f0)]->f0));
        length=HyScreenMotion_GetFrameCount(arg0->f70);
        break;
    default: arg0->f0|=0x40000000;return;
    }
    if (!(arg0->f0&8)) {
        arg0->f40=SwapF32p_8004747C(&arg0->f3C->f8);
        if(arg0->f40<0.0f) arg0->f40=0.0f;
        data=(T_fn_80035C10_data_2 *)(arg0->f3C);
        if(SwapU32_80048E44(data->f28)) start=0.0f;else start=arg0->f40;
        end=SwapF32p_8004747C(&data->fC);
        arg0->f48=end;
        if(end<0.0f) { arg0->f48=length;end=length-1.0f; }
        else end=arg0->f48;
    } else {
        arg0->f40=SwapF32p_8004747C(&arg0->f3C->f8);
        if(arg0->f40<0.0f) arg0->f40=length-1.0f;
        data=(T_fn_80035C10_data_2 *)(arg0->f3C);
        if(SwapU32_80048E44(data->f28)) start=length-1.0f;else start=arg0->f40;
        arg0->f48=SwapF32p_8004747C(&data->fC);
        if(arg0->f48<0.0f) arg0->f48=0.0f;
        end=arg0->f48;
    }
    data=(T_fn_80035C10_data_2 *)(arg0->f3C);
    v=data->f10;
    arg0->f50=SwapU32_80048E44(v);
    arg0->f44=start;
    arg0->f64=SwapF32p_8004747C(&data->f20);
    arg0->f68=SwapF32p_8004747C(&data->f24);
    length=IzFAbs(arg0->f48-arg0->f44);
    advance=0.0f;
    if(SwapU32_80048E44(arg0->f3C->f18)) {
        advance=arg0->f4C*AbkAction_GetTime(arg0,SwapU32_80048E44(arg0->f3C->f18));
#ifdef TARGET_PC
        arg0->f40+=(f32)fmod(advance,length);
#else
        arg0->f40+=(f32)atan2(advance,length);
#endif
    }
    if(SwapU32_80048E44(arg0->f3C->f1C)) {
#define CYC IzFtoI(advance/length<0.0f ? -(f32)floor(-(advance/length)) : (f32)floor(advance/length))
        if(CYC>=0) cycles=CYC;else cycles=-CYC;
        if(cycles>arg0->f50) { arg0->f50=0;arg0->f40=end; }
        else arg0->f50-=cycles;
#undef CYC
    }
}

void fn_8003649C(AbkAction500 *arg0);

void fn_8003649C(AbkAction500 *arg0) {
    M2C_UNK HyObject_ClearBlend(T_T_Obj803E5B20_28_20 *);

    u32 raw;
    u32 swapped;

    if (arg0->f0 & 2) {
        HyObject_ClearBlend(arg0->f28->f20);
        arg0->f0 &= ~2;
    }
    raw = arg0->f2C->fC;
    swapped = SWV_SWAP32(raw, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
    if (swapped != 0) {
        const AbkAction500 *self = arg0;
        if (self->f0 & 1) {
            arg0->f5C = 0.0f;
            arg0->f0 |= 2;
        }
    }
}

void AbkAction500_OnMessage(AbkAction500 *arg0, s32 arg1, s32 arg2) {
    void fn_80035C10(AbkAction500 *, s32);

    switch (arg1) {
    case 0:
        arg0->f30 = arg2;
        fn_80035C10(arg0, 0);
        break;
    case 1:
        arg0->f40 = *(f32 *) &arg2;
        break;
    case 2:
        arg0->f4C = *(f32 *) &arg2;
        break;
    }
}

f32 fn_8003FB24(const f32 *arg0);


s32 IzIRand(s32 n);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5AA0-0x803E5B60 */

void *AbkAction500_vtbl[16] = {
    0, 0, &AbkAction500_dtor, &AbkAction500_CalcEnter,
    &AbkAction500_CalcUpdate, &AbkAction_CalcExit, &AbkAction500_CalcHold, &AbkAction_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction500_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};

} /* extern "C" */
