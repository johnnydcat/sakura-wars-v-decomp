/* Functions from 0x8035F2E4 to 0x8035FB58, a part of text_8035DB80.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8035F684.h"
#include "cls/HyBase.h"
/* structs of this unit (struct conversion, hgen) */
/* S8035F6C8: first parameter of HyModel_DisableNodeCallback, fn_8035F70C (merged: same object) */
#define S8035F6C8_MEMBERS \
    u8 p0[0x38]; \
    s32 f38; \
    u8 p3C[0x4]; \
    struct S8035F6C8_f40 *f40;
typedef struct S8035F6C8 { S8035F6C8_MEMBERS } S8035F6C8;
/* pointee structs (pointer analysis, s58) */
typedef struct S8035F6C8_f40 S8035F6C8_f40;
typedef struct Obj80438A00_f3C Obj80438A00_f3C;
typedef struct T_fn_8035F774_obj T_fn_8035F774_obj;
typedef struct T_fn_8035F774_obj_f40 T_fn_8035F774_obj_f40;
#define S8035F6C8_f40_MEMBERS \
    u8 p0[0x3C]; \
    f32 f3C;
struct S8035F6C8_f40 { S8035F6C8_f40_MEMBERS };
#define Obj80438A00_f3C_MEMBERS \
    u8 p0[0x8]; \
    f32 f8;
struct Obj80438A00_f3C { Obj80438A00_f3C_MEMBERS };
#define T_fn_8035F774_obj_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x14]; \
    s32 f1C; \
    s32 f20; \
    u8 p24[0x14]; \
    s32 f38; \
    struct T_fn_8035F774_obj_f40 *f3C; \
    struct T_fn_8035F774_obj_f40 *f40; \
    u8 p44[0x2C]; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C;
struct T_fn_8035F774_obj { T_fn_8035F774_obj_MEMBERS };
#define T_fn_8035F774_obj_f40_MEMBERS \
    u8 p0[0x4]; \
    s16 f4;
struct T_fn_8035F774_obj_f40 { T_fn_8035F774_obj_f40_MEMBERS };

#ifdef TARGET_PC
extern volatile u32 __IPCRegs[8]; /* PC: Hollywood IPC registers, emulated by the platform layer */
#else
volatile u32 __IPCRegs[8] : 0xCD000000;
#endif

#ifdef TARGET_PC
M2C_UNK HyError(s32, s32);
#endif
s32 HyBase_Slot1C(void);

s32 HyBase_Slot18(void *arg0);

M2C_UNK HyBase_ctor(HyModel *arg0, s32 arg1) {
    void HyObjManager_Register(s32, void *);
    s32 HyObjManager_CloneChunk(s32, s32);
    extern void *HyBase_vtbl[8];
    extern s32 gHyObjManager;
    s32 ctx;
    s32 ret;

    arg0->f0 = 0x45534142;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = ((u8 *)HyBase_vtbl);
    arg0->f34 = 0;
    arg0->f30 = 0;
    arg0->f38 = 0;
    arg0->f20 = 0;
    arg0->f18 = 0;
    arg0->f14 = 0;
    arg0->f1C = 0;
    arg0->f28 = 0;
    ctx = gHyObjManager;
    if (ctx == 0) {
        HyError(3, 0x13);
        arg0->f4 |= 0x40000000;
        return (s32) arg0;
    }
    arg0->f24 = ctx;
    HyObjManager_Register(ctx, arg0);
    if (arg1 != 0) {
        ret = HyObjManager_CloneChunk(ctx, arg1);
        arg0->f20 = ret;
        if (ret == 0) {
            arg0->f4 |= 0x40000000;
        }
    }
    return (s32) arg0;
}

M2C_UNK HyBase_dtor(HyModel *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    M2C_UNK HyObjManager_FreeContainer(s32, s32);
    extern void *HyBase_vtbl[8];
    extern u8 IzBase_vtbl[];
    extern s32 gHyObjManager;

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)HyBase_vtbl);
        if (gHyObjManager == 0) {
            HyError(3, 0x13);
            arg0->f4 |= 0x40000000;
        } else if (arg0->f20 != 0) {
            HyObjManager_FreeContainer(gHyObjManager, arg0->f20);
        }
        if (arg0 != NULL) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void HyBase_Release(s32 arg0) {
    M2C_UNK HyObjManager_Unregister(s32, s32);
    extern s32 gHyObjManager;

    if (gHyObjManager != 0) {
        HyObjManager_Unregister(gHyObjManager, arg0);
    }
}

#ifdef TARGET_PC
/* PC: r4 (container size) passes through untouched to HyObjManager_AllocContainer */
s32 HyBase_AllocContainer(HyBase *arg0, s32 size) {
    s32 HyObjManager_AllocContainer(s32, s32);
#else
s32 HyBase_AllocContainer(HyBase *arg0) {
    s32 HyObjManager_AllocContainer(s32);
#endif
    s32 temp_r3;

    if ((s32) arg0->f20 != 0) {
        return 0;
    }
#ifdef TARGET_PC
    temp_r3 = HyObjManager_AllocContainer(arg0->f24, size);
#else
    temp_r3 = HyObjManager_AllocContainer(arg0->f24);
#endif
    arg0->f20 = temp_r3;
    return temp_r3 != 0;
}

void *HyModel_ctor(HyModel *arg0, s32 arg1) {
    M2C_UNK HyBase_ctor(HyModel *, s32);
    M2C_UNK HyLoader_QueueModel(void *, s32);
    M2C_UNK IzMemSet(void *, s32, s32);
    extern void *HyModel_vtbl[8];
    
    f32 zero;

    HyBase_ctor(arg0, arg1);
    zero = 0.0f;
    arg0->f10 = ((u8 *)HyModel_vtbl);
    arg0->f0 = 0x4C444D48;
    arg0->f7C = 0;
    arg0->f88 = zero;
    arg0->f80 = zero;
    arg0->f8C = zero;
    arg0->f84 = zero;
    IzMemSet(&arg0->f40, 0, 0x30);
    IzMemSet(&arg0->f3C, 0, 4);
    arg0->f70 = 0;
    arg0->f74 = 0;
    if (arg0->f4 & 0x40000000) {
        return arg0;
    }
    arg0->f90 = 0;
    HyLoader_QueueModel(arg0, arg1);
    return arg0;
}

void *HyModel_dtor(HyModel *arg0, s32 arg1) {
    extern void *HyModel_vtbl[8];
    M2C_UNK HyModelData_Destroy(void *);
    M2C_UNK HyModelData_ReleaseBsp(void *);
    M2C_UNK HyBase_dtor(HyModel *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)HyModel_vtbl);
        if (arg0->f70 != 0) {
            HyModelData_Destroy(&arg0->f40);
            arg0->f70 = 0;
        }
        if (arg0->f74 != 0) {
            HyModelData_ReleaseBsp(&arg0->f3C);
            arg0->f74 = 0;
        }
        arg0->f7C = 0;
        arg0->f88 = 0.0f;
        arg0->f80 = 0.0f;
        arg0->f8C = 0.0f;
        arg0->f84 = 0.0f;
        HyBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void HyModel_Slot0C(void) {

}

void HyModel_Slot10(void) {

}

#ifdef TARGET_PC
/* PC: r4/r5 (node index, callback) pass through untouched */
s32 HyModel_EnableNodeCallback(S8035F6C8 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK IzModel_EnableNodeCallback(s32, s32, s32);
#else
s32 HyModel_EnableNodeCallback(S8035F6C8 *arg0) {
    M2C_UNK IzModel_EnableNodeCallback(s32);
#endif

    if ((s32) arg0->f38 != 1) {
        HyError(3, 0x3F);
        return 0;
    }
#ifdef TARGET_PC
    return IzModel_EnableNodeCallback((s32) &arg0->f40, arg1, arg2);
#else
    return IzModel_EnableNodeCallback((s32) &arg0->f40);
#endif
}

#ifdef TARGET_PC
/* PC: r4 (node index) passes through untouched */
s32 HyModel_DisableNodeCallback(S8035F6C8 *arg0, s32 arg1) {
    M2C_UNK IzModel_DisableNodeCallback(s32, s32);
#else
s32 HyModel_DisableNodeCallback(S8035F6C8 *arg0) {
    M2C_UNK IzModel_DisableNodeCallback(s32);
#endif

    if ((s32) arg0->f38 != 1) {
        HyError(3, 0x3F);
        return 0;
    }
#ifdef TARGET_PC
    return IzModel_DisableNodeCallback((s32) &arg0->f40, arg1);
#else
    return IzModel_DisableNodeCallback((s32) &arg0->f40);
#endif
}

f32 fn_8035F70C(S8035F6C8 *arg0) {
    
    if ((s32) arg0->f38 != 1) {
        HyError(3, 0x3F);
        return 0.0f;
    }
    return arg0->f40->f3C;
}

s32 HyModel_Slot1C(HyModel *arg0) {
    if ((s32) arg0->f70 != 0) {
        return *((s32 *)arg0->f40) & 0xF;
    }
    return 0;
}

void *HyModel_SetupChunk(void **arg0) {
 s32 HyModelData_Create(void*,s32);
 s32 HyModelData_BindBsp(void*,s32);
 s32 HyModelData_GetKind(void*);
 T_fn_8035F774_obj *obj =arg0[0];
 switch(*(u32*)arg0[1]) {
 case SWV_FOURCC(0x484D444C):
 if(HyModelData_Create(&obj->f40,obj->f20)) {
 obj->f70=1;
 switch(HyModelData_GetKind(&obj->f40)) {
 case 1:obj->f38=1; obj->f78=1;break;
 case 2:obj->f38=1; obj->f78=2;break;
 case 4:obj->f38=1; obj->f78=3;break;
 case 3:obj->f38=1; obj->f78=4;break;
 }
 obj->f7C=obj->f40->f4;
 }else {HyError(3,0x3e);return 0;}
 break;
 case SWV_FOURCC(0x48425350):
 if(HyModelData_BindBsp(&obj->f3C,obj->f20)) {
 obj->f74=1;
 obj->f38=1;
 obj->f78=1;
 obj->f7C=obj->f3C->f4;
 }else {HyError(3,0x6d);return 0;}
 break;
 default:HyError(3,0x3e);return 0;
 }
 if(!obj->f38) {HyError(3,0x3f);return 0;}
 obj->f1C=1;
 obj->f4|=0x20000000;
 return obj;
}

void *HyMotion_ctor(void *arg0, s32 arg1) {
    extern void *HyMotion_vtbl[8];
    M2C_UNK HyBase_ctor(HyModel *, s32);
    s32 HyMotionData_Load(void *, s32);
    s32 state = 0; HyMotion *obj = (HyMotion *)arg0;
    HyBase *self = (HyBase *)arg0;

    HyBase_ctor(arg0, arg1);
    self->f10 = ((u8 *)HyMotion_vtbl);
    obj->f0 = 0x544F4D48;
    obj->f44 = state;
    if (((s32)(self)->f4) & 0x40000000) {
        return arg0;
    }
    if (HyMotionData_Load(&obj->f3C, obj->f20) != 0) {
        obj->f44 = 1;
    } else {
        HyError(3, 0x40);
        self->f4 |= 0x40000000;
        return arg0;
    }
    obj->f38 = obj->f44;
    if (obj->f38 == 0) {
        HyError(3, 0x41);
        self->f4 |= 0x40000000;
        return arg0;
    }
    obj->f1C = state;
    self->f4 |= 0x20000000;
    return arg0;
}

void *HyMotion_dtor(void *arg0, s32 arg1) {
    M2C_UNK HyMotionData_Release(void *);
    M2C_UNK HyBase_dtor(HyModel *, s32);
    M2C_UNK GnkDelete(void *);
    extern void *HyMotion_vtbl[8];
    HyMotion *obj = (HyMotion *)arg0;

    if (arg0 != NULL) {
        obj->f10 = ((u8 *)HyMotion_vtbl);
        if (obj->f44 != 0) {
            HyMotionData_Release(&obj->f3C);
            obj->f44 = 0;
        }
        HyBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void HyMotion_Slot0C(void) {

}

void HyMotion_Slot10(void) {

}

f32 HyMotion_GetFrameCount(HyMotion *arg0) {
    
    f32 temp_f1;

    temp_f1 = 0.0f;
    if (arg0->f44 != 0) {
        Obj80438A00_f3C *res = (Obj80438A00_f3C *)arg0->f3C;
        temp_f1 = res->f8;
    }
    return temp_f1;
}

typedef struct V_fn_8035FA90_self_unk3C {
    u8 p0[0x10];
    u16 * f10;
} V_fn_8035FA90_self_unk3C;
#ifdef TARGET_PC
s32 HyMotion_CalcNode(void *arg0, s32 arg1, S8035F6C8 *arg2, s32 arg3, f32 arg4) {
#else
s32 HyMotion_CalcNode(void *arg0, s32 arg1, S8035F6C8 *arg2, s32 arg3) {
#endif
    typedef struct {
        u8 pad0[0x3C];
        V_fn_8035FA90_self_unk3C *unk3C;
        u8 pad40[4];
        s32 unk44;
    } Self;
#ifdef TARGET_PC
    s32 IzMotion_EvalNode(f32 *, void *, u8 *const *, s32, f32);
#else
    s32 IzMotion_EvalNode(u8 *, s32, void **);
#endif
    M2C_UNK IzPose_CalcNodeMatrix(s32, u8 *, u16);
    Self *self = arg0;
    u8 sp8[0x38];
    s32 ret;

    ret = 0;
    if (self->unk44 != 0) {
#ifdef TARGET_PC
        if (IzMotion_EvalNode((f32 *)sp8, (void *)&arg2->f40, (u8 *const *)&self->unk3C, arg3, arg4) != 0) {
#else
        if (IzMotion_EvalNode(sp8, (s32)&arg2->f40, &(void *)self->unk3C) != 0) {
#endif
            IzPose_CalcNodeMatrix(arg1, sp8, self->unk3C->f10[arg3]);
            ret = 1;
        } else {
            HyError(3, 0x4A);
        }
    }
    return ret;
}

s32 HyMotion_Slot1C(HyMotion *arg0) {
    if ((s32) arg0->f44 != 0) {
        return *((s32 *)arg0->f3C) & 0xF;
    }
    return 0;
}

M2C_UNK IzMemSet(void *, s32, s32);

#pragma force_active on
void *HyMotion_vtbl[8] = {
    0, 0, &HyMotion_dtor, &HyMotion_Slot0C,
    &HyMotion_Slot10, &HyBase_Release, &HyBase_Slot18, &HyMotion_Slot1C
};  /* 0x80438A00 size 0x20 */
void *HyModel_vtbl[8] = {
    0, 0, &HyModel_dtor, &HyModel_Slot0C,
    &HyModel_Slot10, &HyBase_Release, &HyBase_Slot18, &HyModel_Slot1C
};  /* 0x80438A20 size 0x20 */
void *HyBase_vtbl[8] = {
    0, 0, &HyBase_dtor, 0,
    0, &HyBase_Release, &HyBase_Slot18, &HyBase_Slot1C
};  /* 0x80438A40 size 0x20 */
