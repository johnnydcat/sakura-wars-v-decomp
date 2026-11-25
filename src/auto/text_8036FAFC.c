/* Functions from 0x8036FAFC to 0x80370188, a part of text_8036F634.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HyBase.h"
/* structs of this unit (struct conversion, hgen) */
/* S8036FD00: first parameter of HySprite_GetAnimCount, HySprite_SetAnim, HySprite_GetAnimStart, HySprite_GetAnimStartOf, HySprite_GetAnimEnd, HySprite_GetAnimEndOf, HySprite_SetFrame, HySprite_GetNode (merged: same object) */
typedef struct S8036FD00 {
    u8 p0[0x4];
    s32 f4;
    u8 p8[0x34];
    u8 f3C[0x30];
    f32 f6C;
    s32 f70;
    s32 f74;
    struct T_8036FAFC_3 *f78;
} S8036FD00;
#include "cls/S8039289C.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_fn_8036FED8_obj T_fn_8036FED8_obj;
typedef struct T_fn_8036FED8_obj_f8 T_fn_8036FED8_obj_f8;
typedef struct T_8036FAFC_3 T_8036FAFC_3;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x120]; \
    s32 f120; \
    s32 f124;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define T_fn_8036FED8_obj_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_8036FED8_obj_f8 *f8;
struct T_fn_8036FED8_obj { T_fn_8036FED8_obj_MEMBERS };
#define T_fn_8036FED8_obj_f8_MEMBERS \
    s32 f0; \
    void *f4;
struct T_fn_8036FED8_obj_f8 { T_fn_8036FED8_obj_f8_MEMBERS };
#define T_8036FAFC_3_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_8036FAFC_3 { T_8036FAFC_3_MEMBERS };

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_8056FAC0;
extern void *gIzAfsPartitionList;

void HyPrimList_Init(s32, s32, s32);

typedef struct ChainOwner {
    u8 pad0[0x1C];
    struct ChainObj *unk1C;
    struct ChainObj *unk20;
    struct ChainObj *unk24;
} ChainOwner;

typedef struct ChainObj {
    u8 pad0[4];
    s32 flags;
    u8 pad8[0x28];
    struct ChainObj *next;
    struct ChainObj *prev;
    u8 pad38[4];
    ChainOwner *owner;
    u32 unk40;
} ChainObj;

extern const f32 lbl_80575768;
extern const f32 lbl_8057576C;

typedef struct RpshBody {
    u8 pad0[0x1C];
} RpshBody;

typedef struct RpshObj {
    s32 magic;
    s32 flags;
    u8 pad8[0x14];
    s32 unk1C;
    s32 unk20;
    u8 pad24[0x18];
    RpshBody body;
    s32 unk58;
    f32 unk5C;
    f32 unk60;
    f32 unk64;
    f32 unk68;
    f32 unk6C;
    s32 unk70;
    s32 unk74;
    s32 unk78;
} RpshObj;

typedef struct LazyMesh {
    u8 pad[0x3C];
    u8 unk3C[0x20];
    u8 unk5C[0x10];
    f32 unk6C;
    void *unk70;
    s32 unk74;
    void *unk78;
} LazyMesh;

M2C_UNK HyError(s32, s32);

void IzFree(s32, s32);

M2C_UNK GnkDelete(void *);

M2C_UNK HyBase_dtor(void *, s32);

s32 HySprite_DrawCallback(void *arg0, s32 arg1);

void HySprData_Clear(void *);
s32 HySprData_Bind(void *, s32);

void HySprite_Init(void *arg0, void *arg1) {
    RpshObj *obj = arg0;
    f32 zero;
    f32 one;

    obj->magic = 0x52505348;
    HySprData_Clear(&obj->body);
    zero = lbl_8057576C;
    one = lbl_80575768;
    obj->unk6C = one;
    obj->unk70 = 0;
    obj->unk68 = zero;
    obj->unk5C = zero;
    obj->unk60 = zero;
    obj->unk64 = zero;
    obj->unk74 = 1;
    obj->unk78 = 0;
    obj->unk58 = 0;
    if (!(obj->flags & 0x40000000)) {
        if (HySprData_Bind(&obj->body, obj->unk20) == 0) {
            obj->flags |= 0x40000000;
            HyError(3, 0x70);
        } else {
            obj->unk1C = 0;
            obj->flags |= 0x20000000;
        }
    }
}

#ifdef TARGET_PC
void *HySprite_ctor(HySprite *arg0, s32 arg1) {
    void HySprite_Init(void *, void *);
    M2C_UNK HyBase_ctor(void *, s32);
    extern void * HySprite_vtbl[];

    HyBase_ctor(arg0, arg1); /* PC: r3/r4 forwarded */
#else
void *HySprite_ctor(HySprite *arg0) {
    void HySprite_Init(void *, void *);
    M2C_UNK HyBase_ctor();
    extern void * HySprite_vtbl[];

    HyBase_ctor();
#endif
    arg0->f10 = HySprite_vtbl;
    HySprite_Init(arg0, HySprite_vtbl);
    return arg0;
}

void *HySprite_ctor2(HySprite *arg0, s32 arg1, s32 arg2) {
    M2C_UNK HyBase_ctor(void *, s32);
    void HySprite_Init(void *, void *);
    extern void * HySprite_vtbl[];

    HyBase_ctor(arg0, arg1);
    arg0->f10 = HySprite_vtbl;
    HySprite_Init(arg0, HySprite_vtbl);
    if (((s32)arg0->f4) & 0x20000000) {
        arg0->f58 = arg2;
    }
    return arg0;
}

void *HySprite_dtor(HySprite *arg0, s32 arg1) {
    void IzFree(s32, s32);
    M2C_UNK HySprData_Release(void *);
    M2C_UNK HyBase_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);
    extern void * HySprite_vtbl[];

    if (arg0 != NULL) {
        arg0->f10 = HySprite_vtbl;
        if (arg0->f78 != 0) {
            IzFree(arg0->f78, 0);
        }
        if (((s32)arg0->f4) & 0x20000000) {
            HySprData_Release(&arg0->f3C);
        }
        HyBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void HySprite_Slot0C(void) {

}

void HySprite_Slot10(void) {

}

s32 HySprite_GetAnimCount(S8036FD00 *arg0) {
    s32 HySprData_GetAnimCount(void *);

    if (arg0->f4 & 0x20000000) {
        return HySprData_GetAnimCount((s8 *)arg0->f3C);
    }
    return 0;
}

void HySprite_SetAnim(S8036FD00 *arg0, s32 arg1) {
    f32 HySprData_GetAnimStart(void **, s32);

    arg0->f74 = 1;
    arg0->f70 = arg1;
    arg0->f6C = HySprData_GetAnimStart((void **) &arg0->f3C, arg1);
}

f32 HySprite_GetAnimStart(S8036FD00 *arg0) {
    extern const f32 lbl_80575768;
    f32 HySprData_GetAnimStart(void **, s32);

    if (arg0->f4 & 0x20000000) {
        return HySprData_GetAnimStart((void **) &arg0->f3C, arg0->f70);
    }
    return lbl_80575768;
}

f32 HySprite_GetAnimStartOf(S8036FD00 *arg0, s32 arg1) {
    extern const f32 lbl_80575768;
    f32 HySprData_GetAnimStart(void **, s32);

    if (arg0->f4 & 0x20000000) {
        return HySprData_GetAnimStart((void **) &arg0->f3C, arg1);
    }
    return lbl_80575768;
}

f32 HySprite_GetAnimEnd(S8036FD00 *arg0) {
    extern const f32 lbl_80575768;
    f32 HySprData_GetAnimEnd(void **, s32);

    if (arg0->f4 & 0x20000000) {
        return HySprData_GetAnimEnd((void **) &arg0->f3C, arg0->f70);
    }
    return lbl_80575768;
}

f32 HySprite_GetAnimEndOf(S8036FD00 *arg0, s32 arg1) {
    extern const f32 lbl_80575768;
    f32 HySprData_GetAnimEnd(void **, s32);

    if (arg0->f4 & 0x20000000) {
        return HySprData_GetAnimEnd((void **) &arg0->f3C, arg1);
    }
    return lbl_80575768;
}

void HySprite_SetFrame(S8036FD00 *arg0, f32 farg0) {
    arg0->f74 = 1;
    arg0->f6C = farg0;
}

s32 HySprite_EvalAnim(void *arg0) {
    s32 HySprData_GetEvalWorkSize(void *);
    void *IzMalloc(s32, s32);
    M2C_UNK HyError(s32, s32);
    M2C_UNK HySprData_InitEvalWork(void *, void *);
    M2C_UNK HySprData_EvalAnim(void *, void *, s32, void *, f32);
    typedef struct {
        u8 pad[0x3C];
        u8 unk3C[0x20];
        u8 unk5C[0x10];
        f32 unk6C;
        s32 unk70;
        s32 unk74;
        void *unk78;
    } S;
    S *obj = arg0;

    if (obj->unk78 == NULL) {
        obj->unk78 = IzMalloc(HySprData_GetEvalWorkSize(obj->unk3C), 0);
        if (obj->unk78 == NULL) {
            HyError(3, 0x71);
            return 0;
        }
        HySprData_InitEvalWork(obj->unk78, obj->unk3C);
    }
    HySprData_EvalAnim(obj->unk78, obj->unk3C, obj->unk70, obj->unk5C, obj->unk6C);
    return 1;
}

s32 HySprite_GetNode(S8036FD00 *arg0, s32 arg1) {
    s32 HySprite_EvalAnim(void *);
    if ((s32) arg0->f74 != 0) {
        arg0->f74 = 0;
        HySprite_EvalAnim(arg0);
    }
    return arg0->f78->f8 + (arg1 * 0xA0);
}

#ifdef TARGET_PC
s32 HySprite_FindNode(s32 arg0, s32 arg1, u32 arg2) {
    s32 HySprData_FindNode(s32, s32, u32);
    return HySprData_FindNode(arg0 + 0x3C, arg1, arg2); /* PC: r4/r5 passed through, r3 returned (tail call) */
#else
void HySprite_FindNode(s32 arg0) {
    M2C_UNK HySprData_FindNode(s32);
    HySprData_FindNode(arg0 + 0x3C);
#endif
}

#ifdef TARGET_PC
s32 HySprite_GetNodeCount(s32 arg0, s32 arg1) {
    s32 HySprData_GetNodeCount(s32, s32);
    return HySprData_GetNodeCount(arg0 + 0x3C, arg1); /* PC: r4 passed through, r3 returned (tail call) */
#else
void HySprite_GetNodeCount(s32 arg0) {
    M2C_UNK HySprData_GetNodeCount(s32);
    HySprData_GetNodeCount(arg0 + 0x3C);
#endif
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 HySprite_Draw(HySprite *arg0,s32 arg1){
void *HyEnv_AddEntry(s32,s32,s32);
s32 HyFrameAlloc(s32);
void fn_80392908(s32);
M2C_UNK HySprData_DrawAnim(void*,void*,void*,void*,f32,f32);
M2C_UNK HySprData_DrawEvaluated(void*,void*,void*,f32);
extern T_lbl_805709A0 *gHyCurrentEnv;
extern const f32 lbl_80575768;
T_lbl_805709A0 *mgr = gHyCurrentEnv;
S8039289C *handle;
T_fn_8036FED8_obj *obj;
s32 mode;
if(arg0->f78&&arg0->f74){
arg0->f74=0;HySprite_EvalAnim(arg0);}
if(!(arg0->f4&0x20000000))return 0;
handle=(S8039289C *)HyFrameAlloc(0x58);if(!handle)return 0;
HyPrimList_Init(((s32)handle),3,(mode=0,arg1&&(mode=2),mode));
if(!(arg0->f78))
HySprData_DrawAnim(handle,&arg0->f3C,((void *)arg0->f70),&arg0->f5C,arg0->f6C,lbl_80575768);
else HySprData_DrawEvaluated(handle,&arg0->f3C,((void *)arg0->f78),lbl_80575768);
fn_80392908(((s32)handle));
mgr->f124=1;
handle->f48=mgr->f120;
handle->f4C=arg0->f58;
obj=HyEnv_AddEntry(((s32)mgr),7,2);if(!obj)return 0;
obj->f8->f4=HySprite_DrawCallback;
obj->f8->f0=((s32)handle);
return 1;}
#pragma global_optimizer reset

void HySprite_AddToPrim(LazyMesh *arg0, void *arg1, f32 farg0) {
    s32 HySprite_EvalAnim(void *);
    M2C_UNK HySprData_DrawAnim(void *, void *, void *, void *, f32, f32);
    M2C_UNK HySprData_DrawEvaluated(void *, void *, void *, f32);

    if (arg0->unk78 != NULL && arg0->unk74 != 0) {
        arg0->unk74 = 0;
        HySprite_EvalAnim(arg0);
    }
    if (arg0->unk78 == NULL) {
        HySprData_DrawAnim(arg1, arg0->unk3C, arg0->unk70, arg0->unk5C, arg0->unk6C, farg0);
    } else {
        HySprData_DrawEvaluated(arg1, arg0->unk3C, arg0->unk78, farg0);
    }
}

void HySprite_AddToPrimEx(LazyMesh *arg0, void *arg1, s32 arg2, f32 farg0) {
    s32 HySprite_EvalAnim(void *);
    M2C_UNK HySprData_DrawAnimEx(void *, void *, void *, void *, s32, f32, f32);
    M2C_UNK HySprData_DrawEvaluatedEx(void *, void *, void *, s32, f32);

    if (arg0->unk78 != NULL && arg0->unk74 != 0) {
        arg0->unk74 = 0;
        HySprite_EvalAnim(arg0);
    }
    if (arg0->unk78 == NULL) {
        HySprData_DrawAnimEx(arg1, arg0->unk3C, arg0->unk70, arg0->unk5C, arg2, arg0->unk6C, farg0);
    } else {
        HySprData_DrawEvaluatedEx(arg1, arg0->unk3C, arg0->unk78, arg2, farg0);
    }
}

void * HyTexCapture_vtbl[];

void *IzMalloc(s32,s32);

s32 HyFrameAlloc(s32 arg0);

#pragma push

#pragma pop

const f32 lbl_80575768 = 0.0f;
const f32 lbl_8057576C = 1.0f;

extern void HyBase_Slot1C();
extern void HyBase_Slot18();
extern void HyBase_Release();

void *HySprite_vtbl[8] = {
    0, 0, &HySprite_dtor, &HySprite_Slot0C,
    &HySprite_Slot10, &HyBase_Release, &HyBase_Slot18, &HyBase_Slot1C
};

