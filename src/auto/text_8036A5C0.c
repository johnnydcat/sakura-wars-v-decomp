/* Functions from 0x8036A5C0 to 0x8036C1D8, a part of text_8036A5C0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8036AFC8.h"
#include "cls/S8036B2A0.h"
#include "cls/S8036B8D8.h"
#include "cls/HyBase.h"
#include "cls/AbkAction.h"
/* structs of this unit (struct conversion, hgen) */
/* S8036ABB4: first parameter of HyObject_HasPose, HyObject_HasNodeOverrides, HyObject_BuildDrawItem, HyObject_Draw, HyObject_DrawEx, HyObject_DrawEx2 ..., HyObject_DrawFx, HyObject_AddFxModelEntry, HyObject_DrawFxDir, HyObject_AddFxModelEntryDir, HyObject_DrawVolumeModel, HyObject_AddVolumeModelEntry (merged: same object) */
/* an entry of S8036ABB4.f118: a matrix slot (id -1: free) */
#define S8036ABB4_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C; /* 0x3C: a 0x40-byte run copied to the draw item (f3C..f78) */ \
    struct T_fn_8036AFC8_temp_r3 *f40; \
    u8 p44[0x8]; \
    f32 f4C; \
    u8 p50[0x10]; \
    s32 f60; \
    u8 p64[0x18]; \
    s32 f7C; /* 0x7C: a second 0x40-byte run (f7C..fB8) */ \
    u8 p80[0x40]; \
    void *fC0; \
    void *fC4; \
    s32 fC8; \
    void *fCC; \
    s32 fD0; \
    u8 pD4[0x1C]; \
    s32 fF0; \
    u8 pF4[0x8]; \
    s32 fFC; \
    u8 p100[0x18]; \
    Obj80439240_f118 *f118;
typedef struct S8036ABB4 { S8036ABB4_MEMBERS } S8036ABB4;
/* S8036AC24: first parameter of HyObject_HasBlendPose */
/* S8036AF2C: first parameter of HyObject_SetMorphMotion */
#define S8036AF2C_MEMBERS \
    u8 p0[0x54]; \
    s32 f54; \
    s32 f58;
typedef struct S8036AF2C { S8036AF2C_MEMBERS } S8036AF2C;
/* S8036AF68: first parameter of HyObject_SetMorphFrame */
#define S8036AF68_MEMBERS \
    u8 p0[0x5C]; \
    f32 f5C;
typedef struct S8036AF68 { S8036AF68_MEMBERS } S8036AF68;
/* S8036AF70: first parameter of HyObject_GetFrameCount */
#define S8036AF70_MEMBERS \
    u8 p0[0x48]; \
    struct AbkAction501 *f48;
typedef struct S8036AF70 { S8036AF70_MEMBERS } S8036AF70;
/* S8036AF8C: first parameter of HyObject_GetMorphFrameCount */
#define S8036AF8C_MEMBERS \
    u8 p0[0x58]; \
    void *f58;
typedef struct S8036AF8C { S8036AF8C_MEMBERS } S8036AF8C;
/* S8036B2D8: first parameter of fn_8036B2D8 */
#define S8036B2D8_MEMBERS \
    u8 p0[0x6C]; \
    f32 f6C; \
    u8 p70[0x4]; \
    f32 f74;
typedef struct S8036B2D8 { S8036B2D8_MEMBERS } S8036B2D8;
/* S8036C174: first parameter of HyObject_AddChild */
#define S8036C174_MEMBERS \
    u8 p0[0xC0]; \
    struct T_fn_8036C174_arg1 *fC0;
typedef struct S8036C174 { S8036C174_MEMBERS } S8036C174;
#include "cls/S8035F684.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80439240_f40 Obj80439240_f40;
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_fn_8036AFA8_arg2 T_fn_8036AFA8_arg2;
typedef struct T_fn_8036AFC8_temp_r3 T_fn_8036AFC8_temp_r3;
typedef struct T_fn_8036B3F4_p4 T_fn_8036B3F4_p4;
typedef struct T_fn_8036B8E0_obj T_fn_8036B8E0_obj;
typedef struct T_fn_8036B8E0_obj_f8 T_fn_8036B8E0_obj_f8;
typedef struct T_fn_8036B998_obj T_fn_8036B998_obj;
typedef struct T_fn_8036B998_obj_f8 T_fn_8036B998_obj_f8;
typedef struct T_fn_8036C174_arg1 T_fn_8036C174_arg1;
typedef struct T_fn_8036C18C_p T_fn_8036C18C_p;
typedef struct T_fn_8036C18C_arg1 T_fn_8036C18C_arg1;
#define Obj80439240_f40_MEMBERS \
    u8 p0[0x7C]; \
    s32 f7C;
struct Obj80439240_f40 { Obj80439240_f40_MEMBERS };
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x2C]; \
    u8 f2C[0x40]; \
    s32 f6C; \
    u8 p70[0xB0]; \
    s32 f120; \
    s32 f124; \
    u8 p128[0x58]; \
    void *f180; \
    s32 f184;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define T_fn_8036AFA8_arg2_MEMBERS \
    u8 p0[0x44]; \
    s32 *f44;
struct T_fn_8036AFA8_arg2 { T_fn_8036AFA8_arg2_MEMBERS };
#define T_fn_8036AFC8_temp_r3_MEMBERS \
    u8 p0[0x40]; \
    u8 f40[0x3C]; /* the attach source of a parent draw item's model */ \
    s32 f7C; \
    u8 p80[0x10]; \
    s32 f90;
struct T_fn_8036AFC8_temp_r3 { T_fn_8036AFC8_temp_r3_MEMBERS };
typedef struct T_fn_8036B3F4_p4 {
    u8 p0[0x4];
    struct T_fn_8036AFC8_temp_r3 *f4; /* the model (copied from the object's f40) */
    u8 p8[0x38];
    u8 f40[0x40];
    void *f80;
    u8 *f84;
    s32 f88;
    s32 f8C;
    s32 f90;
    s32 f94;
    s32 f98;
    s32 f9C;
    s32 fA0;
    void *fA4;
    s32 fA8;
} T_fn_8036B3F4_p4;
#define T_fn_8036B8E0_obj_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_8036B8E0_obj_f8 *f8;
struct T_fn_8036B8E0_obj { T_fn_8036B8E0_obj_MEMBERS };
#define T_fn_8036B8E0_obj_f8_MEMBERS \
    s32 f0; \
    void *f4;
struct T_fn_8036B8E0_obj_f8 { T_fn_8036B8E0_obj_f8_MEMBERS };
typedef struct T_fn_8036B998_obj { u8 p0[0x8]; union { struct T_fn_8036B998_obj_f8 *f8; void **f8_1; }; } T_fn_8036B998_obj;
#define T_fn_8036B998_obj_f8_MEMBERS \
    struct T_fn_8036B3F4_p4 *f0; \
    void *f4;
struct T_fn_8036B998_obj_f8 { T_fn_8036B998_obj_f8_MEMBERS };
#define T_fn_8036C174_arg1_MEMBERS \
    u8 p0[0xBC]; \
    struct S8036C174 *fBC; \
    u8 pC0[0x4]; \
    struct T_fn_8036C174_arg1 *fC4;
struct T_fn_8036C174_arg1 { T_fn_8036C174_arg1_MEMBERS };
#define T_fn_8036C18C_p_MEMBERS \
    u8 p0[0xC4]; \
    void *fC4;
struct T_fn_8036C18C_p { T_fn_8036C18C_p_MEMBERS };
#define T_fn_8036C18C_arg1_MEMBERS \
    u8 p0[0xBC]; \
    s32 fBC; \
    u8 pC0[0x4]; \
    s32 fC4;
struct T_fn_8036C18C_arg1 { T_fn_8036C18C_arg1_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

const s32 lbl_803D9CF0[14] = { 0, 0, 10, 20, 30, 40, 50, 20, 20, 20, 0, 190, 200, 210 };
extern void HyBase_Slot1C();
extern void HyBase_Slot18();
extern void HyBase_Release();

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_8056FAC0;
extern void *gIzAfsPartitionList;

typedef struct {
    u8 pad[0xC];
    void *objs[4][2];
    s32 vals[4][2];
} Struct80369F88;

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

typedef struct JBOH {
    u32 magic;
    u8 pad4[0x38];
    u32 unk3C[16];
    u32 unk7C[16];
    s32 unkBC;
    s32 unkC0;
    s32 unkC4;
    s32 unkC8;
    s32 unkCC;
    s32 unkD0;
    s32 unkD4;
    s32 unkD8;
    f32 unkDC;
    s32 unkE0;
    f32 unkE4;
    s32 unkE8;
    s32 unkEC;
    s32 unkF0;
    s32 unkF4;
    s32 unkF8;
    s32 unkFC;
    s32 unk100;
    s32 unk104;
    s32 unk108;
    s32 unk10C;
    s32 unk110;
    s32 unk114;
    s32 unk118;
    f32 unk11C[3][4];
} JBOH;

typedef struct CollVec4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} CollVec4;

M2C_UNK GnkDelete(void *);

void HyLightSet_AssignHwLights(Struct80369F88 *arg0);

void HyObject_NodeCallback(s32 arg0, void *arg1, u32 *arg2) {
M2C_UNK IzMtx_Copy(s32,s32);
void IzMtx_Concat(s32,s32,u8 *);
void IzMtx_GetTrans(void *,void *);
void IzMtx_SetTrans(void *,void *);
void IzMtx_CopyRot(void *,void *);
void IzMtx_ClearTrans(void *);
void IzMtx_ClearRot(void *);
extern void *gHyNodeCallbackRootMtx;
extern const f32 lbl_805756F0;
f32 mat[3][4];
CollVec4 vec;
void *data=arg2+1;
if(arg0==0) IzMtx_Copy((s32)gHyNodeCallbackRootMtx,(s32)arg1);
if(arg2) switch(*arg2) {
case 0: IzMtx_Concat((s32)arg1,(s32)arg1,(u8*)data); break;
case 1: IzMtx_Copy((s32)arg1,(s32)data); break;
case 2: IzMtx_GetTrans(&vec,data); IzMtx_SetTrans(arg1,&vec); break;
case 3: IzMtx_CopyRot(mat,data); IzMtx_CopyRot(arg1,mat); break;
case 4: IzMtx_ClearTrans(arg1); break;
case 5: IzMtx_ClearRot(arg1); break;
case 6: IzMtx_GetTrans(&vec,arg1); vec.x=vec.y=lbl_805756F0; IzMtx_SetTrans(arg1,&vec); break;
case 7: IzMtx_GetTrans(&vec,arg1); vec.y=vec.z=lbl_805756F0; IzMtx_SetTrans(arg1,&vec); break;
case 8: IzMtx_GetTrans(&vec,arg1); vec.z=vec.x=lbl_805756F0; IzMtx_SetTrans(arg1,&vec); break;
case 9: IzMtx_GetTrans(&vec,arg1); vec.x=lbl_805756F0; IzMtx_SetTrans(arg1,&vec); break;
case 10: IzMtx_GetTrans(&vec,arg1); vec.y=lbl_805756F0; IzMtx_SetTrans(arg1,&vec); break;
case 11: IzMtx_GetTrans(&vec,arg1); vec.z=lbl_805756F0; IzMtx_SetTrans(arg1,&vec); break;
}
}

void *HyObject_ctor(HyObject *arg0) {
    M2C_UNK HyBase_ctor(void *, s32);
    M2C_UNK HyObject_Init(void *, M2C_UNK *);
    extern void * HyObject_vtbl[];

    HyBase_ctor(arg0, 0);
    arg0->f10 = HyObject_vtbl;
    HyObject_Init(arg0, (M2C_UNK *)HyObject_vtbl);
    arg0->f1C = 0;
    arg0->f4 |= 0x20000000;
    return arg0;
}

void *HyObject_ctor2(HyObject *arg0, void *arg1) {
    M2C_UNK HyBase_ctor(void *, s32);
    M2C_UNK HyObject_Init(void *, M2C_UNK *);
    void HyObject_Setup(HyObject *, void *, u32, s32);
    extern void * HyObject_vtbl[];

    HyBase_ctor(arg0, 0);
    arg0->f10 = HyObject_vtbl;
    HyObject_Init(arg0, (M2C_UNK *)HyObject_vtbl);
    if (((s32)arg0->f4) & 0x40000000) {
        return arg0;
    }
    HyObject_Setup(arg0, arg1, 0, 0);
    arg0->f1C = 0;
    arg0->f4 |= 0x20000000;
    return arg0;
}

void *HyObject_ctor3(HyObject *arg0, void *arg1, u32 arg2) {
    M2C_UNK HyBase_ctor(void *, s32);
    M2C_UNK HyObject_Init(void *, M2C_UNK *);
    void HyObject_Setup(HyObject *, void *, u32, s32);
    extern void * HyObject_vtbl[];

    HyBase_ctor(arg0, 0);
    arg0->f10 = HyObject_vtbl;
    HyObject_Init(arg0, (M2C_UNK *)HyObject_vtbl);
    if (((s32)arg0->f4) & 0x40000000) {
        return arg0;
    }
    HyObject_Setup(arg0, arg1, arg2, 0);
    arg0->f1C = 0;
    arg0->f4 |= 0x20000000;
    return arg0;
}

void *HyObject_ctor4(HyObject *arg0, void *arg1, s32 arg2) {
    M2C_UNK HyBase_ctor(void *, s32);
    M2C_UNK HyObject_Init(void *, M2C_UNK *);
    void HyObject_Setup(HyObject *, void *, u32, s32);
    extern void * HyObject_vtbl[];

    HyBase_ctor(arg0, 0);
    arg0->f10 = HyObject_vtbl;
    HyObject_Init(arg0, (M2C_UNK *)HyObject_vtbl);
    if (((s32)arg0->f4) & 0x40000000) {
        return arg0;
    }
    HyObject_Setup(arg0, arg1, 0, arg2);
    arg0->f1C = 0;
    arg0->f4 |= 0x20000000;
    return arg0;
}

void *HyObject_ctor5(HyObject *arg0, void *arg1, u32 arg2, s32 arg3) {
    M2C_UNK HyBase_ctor(void *, s32);
    M2C_UNK HyObject_Init(void *, M2C_UNK *);
    void HyObject_Setup(HyObject *, void *, u32, s32);
    extern void * HyObject_vtbl[];

    HyBase_ctor(arg0, 0);
    arg0->f10 = HyObject_vtbl;
    HyObject_Init(arg0, (M2C_UNK *)HyObject_vtbl);
    if (((s32)arg0->f4) & 0x40000000) {
        return arg0;
    }
    HyObject_Setup(arg0, arg1, arg2, arg3);
    arg0->f1C = 0;
    arg0->f4 |= 0x20000000;
    return arg0;
}

void *HyObject_dtor(HyObject *arg0, s32 arg1) {
    M2C_UNK HyBase_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);
    void HyObject_FreeBuffers();
    extern void * HyObject_vtbl[];

    if (arg0 != NULL) {
        arg0->f10 = HyObject_vtbl;
        HyObject_FreeBuffers(arg0, HyObject_vtbl);
        HyBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void HyObject_FreeBuffers(s32 arg0);

void HyObject_FreeBuffers(s32 arg0) {
    void HyObject_FreePose(HyObject *);
    void HyObject_FreeBlendPose(HyObject *);
    void HyObject_FreeNodeOverrides(S8036ABB4 *);
    M2C_UNK HyObject_FreeF110(HyObject *);
    M2C_UNK HyObject_FreeNodeFlags(HyObject *);
    HyObject_FreePose((void *)arg0);
    HyObject_FreeBlendPose((void *)arg0);
    HyObject_FreeNodeOverrides((void *)arg0);
    HyObject_FreeF110((HyObject *)arg0);
    HyObject_FreeNodeFlags((HyObject *)arg0);
}

s32 HyObject_AllocPose(HyObject *arg0) {
    void HyObject_FreePose(HyObject *);
#ifdef TARGET_PC
    s32 HyPose_GetSize(s32); /* PC: returns the size (tail call to IzPose_CalcSize) */
#else
    void HyPose_GetSize(s32);
#endif
#ifdef TARGET_PC
    s32 HyAlloc(s32);
#else
    s32 HyAlloc();
#endif

    if (arg0->f40 != 0) {
        HyObject_FreePose(arg0);
#ifdef TARGET_PC
        /* PC: r3 = HyPose_GetSize(), passed below */
#else
        HyPose_GetSize(arg0->f40);
#endif
#ifdef TARGET_PC
        arg0->fF0 = HyAlloc(HyPose_GetSize(arg0->f40));
#else
        arg0->fF0 = HyAlloc();
#endif
        if (arg0->fF0 != 0) {
            return 1;
        }
    }
    return 0;
}

void HyObject_FreePose(HyObject *arg0);

void HyObject_FreePose(HyObject *arg0) {
    void HyFree(s32);
    s32 temp;

    temp = arg0->fF0;
    if (temp != 0) {
        HyFree(temp);
        arg0->fF0 = 0;
    }
}

s32 HyObject_HasPose(S8036ABB4 *arg0) {
    return arg0->fF0 != 0;
}

void HyObject_FreeBlendPose(HyObject *arg0);

void HyObject_FreeBlendPose(HyObject *arg0) {
    void HyFree(s32);
    s32 temp;

    temp = arg0->f100;
    if (temp != 0) {
        HyFree(temp);
        arg0->f100 = 0;
    }
    temp = arg0->f104;
    if (temp != 0) {
        HyFree(temp);
        arg0->f104 = 0;
    }
}

s32 HyObject_HasBlendPose(HyObject *arg0) {
    return arg0->f100 != 0;
}

s32 HyObject_AllocNodeOverrides(S8036ABB4 *arg0) {
    typedef Obj80439240_f118 Entry;
    void HyObject_FreeNodeOverrides(S8036ABB4 *);
    s32 HyAlloc();
    void IzMtx_Identity(u8 *);
    S8035F684 *p;
    s32 count;
    s32 offset;
    s32 i;
    Entry *e;

    p = ((void *)arg0->f40);
    if (p != NULL) {
        count = p->f7C;
        HyObject_FreeNodeOverrides(arg0);
        arg0->f118 = (Entry *)HyAlloc(count * sizeof(Entry));
        if (arg0->f118 != 0) {
            for (i = 0, offset = 0; i < count; offset += sizeof(Entry), i++) {
                e = (Entry *)((u8 *)arg0->f118 + offset);
                e->f0 = -1;
                IzMtx_Identity(e->unk4);
            }
            return 1;
        }
    }
    return 0;
}

void HyObject_FreeNodeOverrides(S8036ABB4 *arg0);

void HyObject_FreeNodeOverrides(S8036ABB4 *arg0) {
    void HyFree(s32);
    s32 temp_r0;

    temp_r0 = (s32)arg0->f118;
    if (temp_r0 != 0) {
        HyFree(temp_r0);
        arg0->f118 = 0;
    }
}

s32 HyObject_HasNodeOverrides(S8036ABB4 *arg0) {
    return arg0->f118 != 0;
}

M2C_UNK HyObject_FreeF110(HyObject *arg0);

M2C_UNK HyObject_FreeF110(HyObject *arg0) {
    void HyFree(s32);
    s32 temp_r0;
    HyObject *obj = arg0;

    temp_r0 = obj->f110;
    if (temp_r0 != 0) {
        HyFree(temp_r0);
        obj->f110 = 0;
    }
}

s32 HyObject_AllocNodeFlags(HyObject *arg0) {
    M2C_UNK HyObject_FreeNodeFlags(HyObject *);
    s32 HyAlloc(s32);
    M2C_UNK IzMemSet(void *, s32, s32);
    s32 temp_r31;
    s32 temp_r3;
    HyObject *obj = arg0;
    Obj80439240_f40 *self;

    if (((void *)obj->f40) != NULL) {
        HyObject_FreeNodeFlags(arg0);
        self = (Obj80439240_f40 *)obj->f40;
        temp_r31 = self->f7C * 2;
        temp_r3 = HyAlloc(temp_r31);
        obj->f114 = temp_r3;
        if (temp_r3 != 0) {
            IzMemSet((void *)temp_r3, 0, temp_r31);
            return 1;
        }
    }
    return 0;
}

M2C_UNK HyObject_FreeNodeFlags(HyObject *arg0);

M2C_UNK HyObject_FreeNodeFlags(HyObject *arg0) {
    void HyFree(s32);
    s32 temp_r0;
    HyObject *obj = arg0;

    temp_r0 = obj->f114;
    if (temp_r0 != 0) {
        HyFree(temp_r0);
        obj->f114 = 0;
    }
}

s32 HyObject_HasNodeFlags(HyObject *arg0) {
    return arg0->f114 != 0;
}

void HyObject_Setup(HyObject *arg0, void *arg1, u32 arg2, s32 arg3);

void HyObject_Setup(HyObject *arg0, void *arg1, u32 arg2, s32 arg3) {
    void HyObject_SetModel(HyObject *, Obj80439240_f40 *);
    void HyObject_SetMotion(HyObject *, u32);
    void HyObject_SetF44(HyObject *, s32);

    HyObject_SetModel(arg0, arg1);
    HyObject_SetMotion(arg0, arg2);
    HyObject_SetF44(arg0, arg3);
}

void HyObject_SetModel(HyObject *arg0, Obj80439240_f40 *arg1);

void HyObject_SetModel(HyObject *arg0,Obj80439240_f40 *arg1) {
    void HyObject_FreeBuffers(s32);
    Obj80439240_f40 *temp_r5;

    temp_r5 = ((void *)arg0->f40);
    arg0->f40 = (s32)(arg1);
    if (temp_r5 != NULL && (arg1 == NULL || arg1->f7C != temp_r5->f7C)) {
        HyObject_FreeBuffers((s32) arg0);
    }
    arg0->fF4 = 1;
    arg0->fF8 = 1;
}
void HyObject_SetMotion(HyObject *arg0, u32 arg1);

typedef struct V_fn_8036AEF4_arg0 {
    u8 p0[0x4C];
    f32 f4C;
} V_fn_8036AEF4_arg0;
void HyObject_SetMotion(HyObject *arg0, u32 arg1) {
    V_fn_8036AEF4_arg0 *self = (V_fn_8036AEF4_arg0 *)arg0;
    u32 temp_r0;

    temp_r0 = ((u32)arg0->f48);
    arg0->fE0 = temp_r0;
    arg0->fE4 = (f32) self->f4C;
    arg0->f48 = arg1;
    if (arg1 != temp_r0) {
        arg0->fF4 = 1;
        arg0->fF8 = 1;
    }
}

void HyObject_SetF44(HyObject *arg0, s32 arg1);

void HyObject_SetF44(HyObject *arg0, s32 arg1) {
    void HyObject_SetF50(HyObject *, s32);
    arg0->f44 = arg1;
    HyObject_SetF50(arg0, -1);
}

void HyObject_SetMorphMotion(S8036AF2C *arg0, s32 arg1) {
    arg0->f54 = 0;
    arg0->f58 = arg1;
}

void HyObject_SetFrame(HyObject *arg0, f32 arg1) {
    f32 temp_f0;
    f32 temp_f2;
    V_fn_8036AEF4_arg0 *obj = (V_fn_8036AEF4_arg0 *)arg0;

    temp_f0 = (f64) arg1;
    temp_f2 = obj->f4C;
    arg0->fEC = 0;
    obj->f4C = arg1;
    if (temp_f0 != temp_f2) {
        arg0->fF4 = 1;
        arg0->fF8 = 1;
    }
}

void HyObject_SetMorphFrame(S8036AF68 *arg0, f32 farg0) {
    arg0->f5C = farg0;
}

f32 HyObject_GetFrameCount(S8036AF70 *arg0) {
    extern const f32 lbl_805756F0;
    f32 HyMotion_GetFrameCount(void *);
    AbkAction501 *temp_r3;

    temp_r3 = arg0->f48;
    if (temp_r3 == NULL) {
        return lbl_805756F0;
    }
    return HyMotion_GetFrameCount(temp_r3);
}

f32 HyObject_GetMorphFrameCount(S8036AF8C *arg0) {
    extern const f32 lbl_805756F0;
    f32 HyMorphMotion_GetFrameCount(void *);
    void *temp_r3;

    temp_r3 = arg0->f58;
    if (temp_r3 == NULL) {
        return lbl_805756F0;
    }
    return HyMorphMotion_GetFrameCount(temp_r3);
}

typedef struct T_fn_8036AFA8_arg0 {
    u8 p0[0x8C];
    u8 f8C;
} T_fn_8036AFA8_arg0;
s32 HyObject_SetTextureSlot(T_fn_8036AFA8_arg0 *arg0, s32 arg1, T_fn_8036AFA8_arg2 *arg2, s32 arg3) {
    ((s32 *) (&arg0->f8C))[arg1] = arg2->f44[arg3];
    return 1;
}

s32 HyObject_GetNodeCount(S8036AFC8 *arg0) {
    T_fn_8036AFC8_temp_r3 *temp_r3;

    temp_r3 = ((void *)arg0->f40);
    if ((temp_r3 == NULL) || ((s32) temp_r3->f90 == 0)) {
        return 0;
    }
    return temp_r3->f7C;
}

typedef struct T_fn_8036BF48_arg0 {
    u8 p0[0x11C];
    u8 f11C;
} T_fn_8036BF48_arg0;
s32 HyObject_GetNodeMatrix(HyObject *arg0, u8 *arg1, s32 arg2) {
    s32 HyObject_UpdatePose();
    s32 HyPose_GetNodeMatrix(s32, s32);
    M2C_UNK IzMtx_Copy(s32, s32);
    void IzMtx_Identity(u8 *);
    Obj80439240_f40 *temp_r6;

    temp_r6 = ((void *)arg0->f40);
#ifdef TARGET_PC
    if ((temp_r6 != NULL) && (arg2 >= 0) && (temp_r6->f7C > arg2) && (HyObject_UpdatePose(arg0) /* PC: r3 = arg0 */ != 0)) {
#else
    if ((temp_r6 != NULL) && (arg2 >= 0) && (temp_r6->f7C > arg2) && (HyObject_UpdatePose() != 0)) {
#endif
        if (arg1 != NULL) {
            IzMtx_Copy((s32) arg1, HyPose_GetNodeMatrix(arg0->fF0, arg2));
        }
        return 1;
    }
    if (arg1 != NULL) {
        IzMtx_Identity(arg1);
    }
    return 0;
}

s32 HyObject_GetNodeMatrixPtr(HyObject *arg0, s32 arg1) {
    s32 HyObject_UpdatePose();
    s32 HyPose_GetNodeMatrix(s32, s32);
    Obj80439240_f40 *temp_r5;

    temp_r5 = ((void *)arg0->f40);
#ifdef TARGET_PC
    if ((temp_r5 != NULL) && (arg1 >= 0) && ((s32) temp_r5->f7C > arg1) && (HyObject_UpdatePose(arg0) /* PC: r3 = arg0 */ != 0)) {
#else
    if ((temp_r5 != NULL) && (arg1 >= 0) && ((s32) temp_r5->f7C > arg1) && (HyObject_UpdatePose() != 0)) {
#endif
        return HyPose_GetNodeMatrix(arg0->fF0, arg1);
    }
    return 0;
}

s32 HyObject_SetNodeMatrix(HyObject *arg0, s32 arg1, s32 arg2) {
    s32 HyObject_UpdatePose();
    s32 HyPose_SetNodeMatrix(s32, void *, s32, s32);
    Obj80439240_f40 *temp_r6;

    temp_r6 = ((void *)arg0->f40);
#ifdef TARGET_PC
    if ((temp_r6 != NULL) && (arg1 >= 0) && ((s32) temp_r6->f7C > arg1) && (HyObject_UpdatePose(arg0) /* PC: r3 = arg0 */ != 0)) {
#else
    if ((temp_r6 != NULL) && (arg1 >= 0) && ((s32) temp_r6->f7C > arg1) && (HyObject_UpdatePose() != 0)) {
#endif
        return HyPose_SetNodeMatrix(arg0->fF0, ((void *)arg0->f40), arg1, arg2);
    }
    return 0;
}

s32 HyObject_ConcatNodeMatrix(HyObject *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 HyObject_GetNodeMatrix(HyObject *, u8 *, s32);
    void IzMtx_Concat(s32, s32, u8 *);
    u8 sp8[0x30];
    s32 temp_r3;

    temp_r3 = HyObject_GetNodeMatrix(arg0, sp8, arg3);
    if (temp_r3 == 0) {
        return temp_r3;
    }
    IzMtx_Concat(arg1, arg2, sp8);
    return 1;
}

u8 *HyObject_SetNodeOverride(S8036ABB4 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 HyObject_AllocNodeOverrides(S8036ABB4 *);
    void IzMtx_Identity(u8 *);
    s32 temp_r5;
    u8 *var_r31;
    HyObject *obj = (HyObject *)arg0;

    var_r31 = NULL;
    if ((arg1 >= 0) && (arg1 < arg0->f40->f7C)) {
        if (HyObject_HasNodeOverrides(arg0) == 0) {
            HyObject_AllocNodeOverrides(arg0);
        }
        if (HyObject_HasNodeOverrides(arg0) != 0) {
            arg0->f118[arg1].f0 = arg3;
            obj->fF4 = 1;
            obj->fF8 = 1;
            var_r31 = arg0->f118[arg1].unk4;
            if (arg2 != 0) {
                IzMtx_Identity(var_r31);
            }
        }
    }
    return var_r31;
}

void fn_8036B2A0(S8036B2A0 *arg0, f32 farg0, f32 farg1) {
    arg0->f6C = farg0;
    arg0->f74 = farg1;
    arg0->f70 = farg0;
    arg0->f78 = farg1;
}

typedef struct V_fn_8036B2B4_arg0_a4 {
    u8 p0[0x6C];
    f32 f6C[2];
    f32 f74[1];
} V_fn_8036B2B4_arg0_a4;
void fn_8036B2B4(void *arg0, s32 arg1, f32 arg2, f32 arg3) { V_fn_8036B2B4_arg0_a4 *obj = (V_fn_8036B2B4_arg0_a4 *)arg0;
    if (arg1 == 0) {
        fn_8036B2A0(arg0, arg2, arg3);
        return;
    }
    arg1 -= 1;
    obj->f6C[arg1] = arg2;
    obj->f74[arg1] = arg3;
}

void fn_8036B2D8(S8036B2D8 *arg0, f32 *arg1, f32 *arg2) {
    *arg1 = arg0->f6C;
    *arg2 = arg0->f74;
}

void fn_8036B2EC(S8036B2D8 *arg0, s32 arg1, f32 *arg2, f32 *arg3) {
    if (arg1 == 0) {
        fn_8036B2D8(arg0, arg2, arg3);
        return;
    }
    *arg2 = (&arg0->f6C)[(u32)(arg1 - 1)];
    *arg3 = (&arg0->f74)[(u32)(arg1 - 1)];
}

void HyObject_SetBlend(HyObject *arg0, u32 arg1, f32 farg0, f32 farg1) {
    extern const f32 lbl_805756F4;
    extern const f32 lbl_805756F0;
    f64 widened;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    unsigned long temp_r5;

    widened = farg1;
    temp_f3 = (f32) widened;
    temp_r5 = arg0->f60;
    temp_f4 = arg0->f64;
    temp_f5 = arg0->f68;
    arg0->f60 = arg1;
    arg0->f64 = farg0;
    arg0->f68 = farg1;
    if (temp_f3 < lbl_805756F0) {
        arg0->f68 = lbl_805756F0;
    } else if (temp_f3 > lbl_805756F4) {
        arg0->f68 = lbl_805756F4;
    }
    if (arg0->f60 != temp_r5 || arg0->f64 != temp_f4 || arg0->f68 != temp_f5) {
        arg0->fF4 = 1;
        arg0->fF8 = 1;
    }
}

void HyObject_BlendFromPrevious(HyObject *arg0, f32 arg1, f32 arg2) {
    HyObject_SetBlend(arg0, arg0->fE0, arg1, arg2);
}

void HyObject_SetBlendWeight(HyObject *arg0, f32 arg1) {
    if (arg0->f60 != 0) {
        return;
    }
    HyObject_SetBlend(arg0, arg0->fE0, arg0->fE4, arg1);
}

void HyObject_ClearBlend(HyObject *arg0) {
    s32 old;

    old = arg0->f60;
    arg0->f60 = 0;
    if (old != 0 || arg0->fFC != 0) {
        arg0->fF4 = 1;
        arg0->fF8 = 1;
        arg0->fFC = 0;
    }
}

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 HyObject_BuildDrawList(void *arg0, s32 arg1, s32 arg2, s32 arg3, T_fn_8036B3F4_p4 *arg4, s32 *arg5) {
 s32 HyObject_UpdatePose();
 s32 HyFrameAlloc(s32);
 M2C_UNK IzMemCopy(void*,void*,s32);
 M2C_UNK IzStdMemcpy(void*,void*,s32);
 void IzPose_SetAttachSource(void*,s32);
 extern const s32 lbl_803D9CF0[];
 extern s32 gHyCurrentEnv;
 T_lbl_805709A0 *ctx =(void*)gHyCurrentEnv;
 s32 *p5=arg5;
 T_fn_8036B3F4_p4 *p4 =arg4;
 s32 p3=arg3,p2=arg2,p1=arg1;
 S8036ABB4 *p0=arg0;
 s32 zero;
 const s32 *table=lbl_803D9CF0;
 s32 one=1;
 u8 *buf;
 s32 size,mode;
 zero=0;
 while(p0) {
 if(HyObject_HasPose(p0)||HyObject_HasNodeOverrides(p0)||((s32)p0->fC0)) {
 if(p4) {
 IzPose_SetAttachSource(p4->f4->f40,p4->f94);
 HyObject_UpdatePose(p0);IzPose_SetAttachSource(0,0);
 } else HyObject_UpdatePose(p0);
 }
 arg4=(T_fn_8036B3F4_p4 *)HyFrameAlloc(0xAC);if(!arg4)return 0;
 ctx->f124=one;
 arg4->f88=ctx->f120;
 ctx->f184=one;
 HyLightSet_AssignHwLights(ctx->f180);
 arg4->f8C=((s32)ctx->f180);
 IzStdMemcpy((void*)arg4,&p0->f3C,0x40);
 arg4->f94=p0->fF0;
 arg4->f98=p1;arg4->f9C=p2;arg4->fA0=p3;
 mode=p0->fC8;if(!mode)mode=ctx->f6C;
 arg4->f90=table[mode];
 if(arg4->f90) {
 if(!p0->fC8)IzStdMemcpy(arg4->f40,ctx->f2C,0x40);
 else IzStdMemcpy((u8*)&arg4->f40,&p0->f7C,0x40);
 }
 if(p0->fCC) {
 size=p0->fD0;buf=(u8*)HyFrameAlloc(size);if(!buf)return 0;
 IzMemCopy(buf,p0->fCC,size);
 arg4->fA4=buf;arg4->fA8=size;
 } else { arg4->fA4=(void*)zero;arg4->fA8=zero; }
 p0->fFC=zero;arg4->f84=(u8 *)p4;arg4->f80=(void*)zero;
 *p5=(s32)arg4;p5=(s32*)&arg4->f80;
 if(p0->fC0) {
 p5=(s32*)HyObject_BuildDrawList(p0->fC0,p1,p2,p3,arg4,p5);if(!p5)return 0;
 }
 p0=p0->fC4;
 }
 return (s32)p5;
}
#pragma pop

void *HyObject_BuildDrawItem(S8036ABB4 *arg0, T_fn_8036B998_obj *arg1, s32 arg2, s32 arg3, s32 arg4) {
 s32 HyObject_UpdatePose();
 s32 HyFrameAlloc(s32);
 M2C_UNK IzMemCopy(void *,void *,s32);
 M2C_UNK IzStdMemcpy(void *, void *, s32);
 extern s32 gHyCurrentEnv;
 T_lbl_805709A0 *ctx =(T_lbl_805709A0 *)gHyCurrentEnv;
 T_fn_8036B3F4_p4 *out;
 u8 *buf;
 s32 size;
 if(HyObject_HasPose(arg0)||HyObject_HasNodeOverrides(arg0)) HyObject_UpdatePose(arg0);
 out=(T_fn_8036B3F4_p4 *)HyFrameAlloc(0xAC);
 if(!out) return 0;
 *arg1->f8_1=out;
 ctx->f124=1;
 out->f88=ctx->f120;
 ctx->f184=1;
 HyLightSet_AssignHwLights(ctx->f180);
 out->f8C=((s32)ctx->f180);
 IzStdMemcpy(out,&arg0->f3C,0x40);
 out->f94=arg0->fF0;
 out->f98=arg2;
 out->f9C=arg3;
 out->fA0=arg4;
 if(arg0->fCC) {
 size=arg0->fD0;
 buf=(u8*)HyFrameAlloc(size);
 if(!buf) return 0;
 IzMemCopy(buf,arg0->fCC,size);
 out->fA4=buf;
 out->fA8=size;
 } else {
 out->fA4=0;
 out->fA8=0;
 }
 arg0->fFC=0;
 return out;
}

typedef struct V_fn_8036B730_temp_r4 {
    u8 p0[0x78];
    s32 f78;
    u8 p7C[0x14];
    s32 f90;
} V_fn_8036B730_temp_r4;
s32 HyObject_Draw(S8036ABB4 *arg0) {
    s32 HyObject_AddModelEntry(S8036ABB4 *, s32, s32, s32);
    s32 HyObject_AddModelEntry2(S8036ABB4 *, s32, s32, s32);
    V_fn_8036B730_temp_r4 *temp_r4;

    temp_r4 = (void *)arg0->f40;
    if (temp_r4 == NULL) {
        return 0;
    }
    if (temp_r4->f90 == 0) {
        return 0;
    }
    if (temp_r4->f78 == 1) {
        return HyObject_AddModelEntry(arg0, 0, 0, 0);
    } else {
        return HyObject_AddModelEntry2(arg0, 0, 0, 0);
    }
}

typedef struct V_fn_8036B788_temp_r4 {
    u8 p0[0x90];
    s32 f90;
} V_fn_8036B788_temp_r4;
s32 HyObject_DrawFx(S8036ABB4 *arg0) {
    M2C_UNK HyObject_AddFxModelEntry(S8036ABB4 *, s32, s32, s32);
    V_fn_8036B788_temp_r4 *temp_r4;

    temp_r4 = (void *)arg0->f40;
    if (temp_r4 == NULL) {
        return 0;
    }
    if (temp_r4->f90 != 0) {
        return HyObject_AddFxModelEntry(arg0, 0, 0, 0);
    }
    return 0;
}

s32 HyObject_DrawFxDir(S8036ABB4 *arg0) {
    M2C_UNK HyObject_AddFxModelEntryDir(S8036ABB4 *, s32, s32, s32);
    V_fn_8036B788_temp_r4 *temp_r4;

    temp_r4 = (void *)arg0->f40;
    if (temp_r4 == NULL) {
        return 0;
    }
    if (temp_r4->f90 != 0) {
        return HyObject_AddFxModelEntryDir(arg0, 0, 0, 0);
    }
    return 0;
}

s32 HyObject_DrawVolumeModel(S8036ABB4 *arg0) {
    M2C_UNK HyObject_AddVolumeModelEntry(S8036ABB4 *, s32, s32, s32);
    V_fn_8036B788_temp_r4 *temp_r4;

    temp_r4 = (void *)arg0->f40;
    if (temp_r4 == NULL) {
        return 0;
    }
    if (temp_r4->f90 != 0) {
        return HyObject_AddVolumeModelEntry(arg0, 0, 0, 0);
    }
    return 0;
}

s32 HyObject_DrawEx(S8036ABB4 *arg0, s32 arg1, s32 arg2) {
    s32 HyObject_AddModelEntry(S8036ABB4 *, s32, s32, s32);
    s32 HyObject_AddModelEntry2(S8036ABB4 *, s32, s32, s32);
    V_fn_8036B730_temp_r4 *temp_r6;

    temp_r6 = (void *)arg0->f40;
    if (temp_r6 == NULL) {
        return 0;
    }
    if (temp_r6->f90 == 0) {
        return 0;
    }
    if (temp_r6->f78 == 1) {
        return HyObject_AddModelEntry(arg0, arg1, arg2, 0);
    } else {
        return HyObject_AddModelEntry2(arg0, arg1, arg2, 0);
    }
}

s32 HyObject_DrawEx2(S8036ABB4 *arg0, s32 arg1) {
    s32 HyObject_AddModelEntry(S8036ABB4 *, s32, s32, s32);
    s32 HyObject_AddModelEntry2(S8036ABB4 *, s32, s32, s32);
    V_fn_8036B730_temp_r4 *temp_r5;

    temp_r5 = (void *)arg0->f40;
    if (temp_r5 == NULL) {
        return 0;
    }
    if (temp_r5->f90 == 0) {
        return 0;
    }
    if (temp_r5->f78 == 1) {
        return HyObject_AddModelEntry(arg0, 0, 0, arg1);
    } else {
        return HyObject_AddModelEntry2(arg0, 0, 0, arg1);
    }
}

void HyObject_SetF50(HyObject *arg0, s32 arg1);

void HyObject_SetF50(HyObject *arg0, s32 arg1) {
    arg0->f50 = arg1;
}

s32 HyObject_GetF50(S8036B8D8 *arg0) {
    return arg0->f50;
}

s32 HyObject_AddModelEntry(S8036ABB4 *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 HyObject_AddModelEntry(S8036ABB4 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *HyEnv_AddEntry(s32, s32, s32);
    s32 HyObject_BuildDrawList();
    M2C_UNK HyEnv_DrawModelCallback();
    extern s32 gHyCurrentEnv;
    T_fn_8036B8E0_obj *obj;
    s32 sp8;
    s32 result;

    obj = HyEnv_AddEntry(gHyCurrentEnv, 7, 2);
    if (obj == NULL) {
        return 0;
    }
    if (HyObject_BuildDrawList(arg0, arg1, arg2, arg3, 0, &sp8) != 0) {
        result = sp8;
        obj->f8->f4 = HyEnv_DrawModelCallback;
        obj->f8->f0 = result;
    }
    if (arg0->f60 != 0) {
        arg0->fFC = 1;
        arg0->f60 = 0;
    }
    return 1;
}

s32 HyObject_AddModelEntry2(S8036ABB4 *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 HyObject_AddModelEntry2(S8036ABB4 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *HyEnv_AddEntry(s32, s32, s32);
    void *HyObject_BuildDrawItem(S8036ABB4 *, T_fn_8036B998_obj *, s32, s32, s32);
    M2C_UNK HyEnv_DrawModelCallback2();
    extern s32 gHyCurrentEnv;
    T_fn_8036B998_obj *obj;
    void *result;

    obj = HyEnv_AddEntry(gHyCurrentEnv, 7, 2);
    if (obj == NULL) {
        return 0;
    }
    result = HyObject_BuildDrawItem(arg0, obj, arg1, arg2, arg3);
    if (result != NULL) {
        obj->f8->f4 = HyEnv_DrawModelCallback2;
        obj->f8->f0 = result;
    }
    if (arg0->f60 != 0) {
        arg0->fFC = 1;
        arg0->f60 = 0;
    }
    return 1;
}

s32 HyObject_AddFxModelEntry(S8036ABB4 *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 HyObject_AddFxModelEntry(S8036ABB4 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_803634D8(s32);
    s32 HyObject_BuildDrawList();
    extern M2C_UNK fn_80361698();
    extern s32 gHyCurrentEnv;
    T_fn_8036B998_obj *obj;
    T_fn_8036B3F4_p4 *sp8;
    T_fn_8036B3F4_p4 *result;

    obj = fn_803634D8(gHyCurrentEnv);
    if (obj == NULL) {
        return 0;
    }
    if (HyObject_BuildDrawList(arg0, arg1, arg2, arg3, 0, &sp8) != 0) {
        result = sp8;
        obj->f8->f4 = fn_80361698;
        obj->f8->f0 = result;
    }
    if (arg0->f60 != 0) {
        arg0->fFC = 1;
        arg0->f60 = 0;
    }
    return 1;
}

s32 HyObject_AddFxModelEntryDir(S8036ABB4 *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 HyObject_AddFxModelEntryDir(S8036ABB4 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_803634D8(s32);
    s32 HyObject_BuildDrawList();
    M2C_UNK IzVec_Copy(void *, void *);
    M2C_UNK fn_80361814();
    extern s32 gHyCurrentEnv;
    T_fn_8036B998_obj *obj;
    T_fn_8036B3F4_p4 *sp8;
    T_fn_8036B3F4_p4 *result;

    obj = fn_803634D8(gHyCurrentEnv);
    if (obj == NULL) {
        return 0;
    }
    if (HyObject_BuildDrawList(arg0, arg1, arg2, arg3, 0, &sp8) != 0) {
        result = sp8;
        obj->f8->f4 = fn_80361814;
        obj->f8->f0 = result;
        { T_lbl_805709A0 *ctx = (T_lbl_805709A0 *)gHyCurrentEnv; IzVec_Copy(obj->f8->f0->f40, ctx->f2C); }
    }
    if (arg0->f60 != 0) {
        arg0->fFC = 1;
        arg0->f60 = 0;
    }
    return 1;
}

s32 HyObject_AddVolumeModelEntry(S8036ABB4 *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 HyObject_AddVolumeModelEntry(S8036ABB4 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_803634E4(s32);
    s32 HyObject_BuildDrawList();
    extern M2C_UNK HyEnv_DrawModelCallback();
    extern s32 gHyCurrentEnv;
    T_fn_8036B8E0_obj *obj;
    s32 sp8;
    s32 result;

    obj = fn_803634E4(gHyCurrentEnv);
    if (obj == NULL) {
        return 0;
    }
    if (HyObject_BuildDrawList(arg0, arg1, arg2, arg3, 0, &sp8) != 0) {
        result = sp8;
        obj->f8->f4 = HyEnv_DrawModelCallback;
        obj->f8->f0 = result;
    }
    if (arg0->f60 != 0) {
        arg0->fFC = 1;
        arg0->f60 = 0;
    }
    return 1;
}

M2C_UNK HyObject_Init(void *arg0, M2C_UNK *arg1);

M2C_UNK HyObject_Init(void *arg0, M2C_UNK *arg1) {
    M2C_UNK IzStdMemZero(void *, s32);
    void IzMtx_Identity(u8 *);
    extern const f32 lbl_805756F0;
    JBOH *self = arg0;

    self->magic = 0x4A424F48;
    IzStdMemZero(self->unk3C, 0x40);
    IzStdMemZero(self->unk7C, 0x40);
    self->unk3C[0] = 0x3FF;
    self->unk3C[5] = -1;
    self->unkBC = 0;
    self->unkC0 = 0;
    self->unkC4 = 0;
    self->unkC8 = 0;
    self->unkE0 = 0;
    self->unkE4 = lbl_805756F0;
    self->unkD8 = 0;
    self->unkDC = lbl_805756F0;
    self->unkD4 = 0;
    self->unkE8 = 0;
    self->unkEC = 0;
    self->unkF0 = 0;
    self->unkF4 = 1;
    self->unkF8 = 1;
    self->unkFC = 0;
    self->unk100 = 0;
    self->unk104 = 0;
    self->unk108 = 0;
    self->unk10C = 0;
    self->unk118 = 0;
    IzMtx_Identity((u8 *)self->unk11C);
    self->unk110 = 0;
    self->unk114 = 0;
    self->unkCC = 0;
    self->unkD0 = 0;
}

s32 HyObject_SetNodeFlag(HyObject *arg0, s32 arg1, s32 arg2) {
    s32 HyObject_UpdatePose();
    V_fn_8036B788_temp_r4 *p;

    p = (void *)arg0->f40;
    if (p == NULL) {
        return 0;
    }
    if (p->f90 == 0) {
        return 0;
    }
    if (HyObject_HasNodeFlags(arg0) == 0 && HyObject_AllocNodeFlags(arg0) == 0) {
        return 0;
    }
    if (arg2 != 0) {
        arg0->f114_p[arg1] |= 4;
    } else {
        arg0->fF4 = 1;
        arg0->fF8 = 1;
        arg0->f114_p[arg1] &= 0xFFFB;
    }
    HyObject_UpdatePose(arg0);
    return 1;
}

void HyObject_ApplyNodeOverrides(S8036ABB4 *arg0) {
    M2C_UNK HyModel_EnableNodeCallback(void *, s32, void *);
    s32 n;
    s32 i;
    Obj80439240_f118 *p;
    S8035F684 *temp;

    temp = (void *)arg0->f40;
    n = temp->f7C;
    HyModel_EnableNodeCallback(temp, 0, NULL);
    if (HyObject_HasNodeOverrides(arg0) != 0) {
        p = arg0->f118;
        for (i = 0; i < n; i++, p++) {
            if (p->f0 != -1) {
                HyModel_EnableNodeCallback(arg0->f40, i, p);
            }
        }
    }
}

void HyObject_RestoreNodeOverrides(S8036ABB4 *arg0) {
    M2C_UNK HyModel_DisableNodeCallback(void *, s32);
    s32 n;
    s32 i;
    Obj80439240_f118 *p;
    S8035F684 *self = (S8035F684 *)arg0->f40;

    n = self->f7C;
    if (HyObject_HasNodeOverrides(arg0) != 0) {
        p = arg0->f118;
        for (i = 0; i < n; i++, p++) {
            if (p->f0 != -1) {
                HyModel_DisableNodeCallback(arg0->f40, i);
            }
        }
    }
}

s32 HyObject_UpdatePose(void *arg0);

s32 HyObject_UpdatePose(void *arg0) {
T_fn_8036BF48_arg0 *p = (T_fn_8036BF48_arg0 *)arg0;
void HySetNodeCallback(void *);
void HyPose_SetBindPose(s32,s32);
void HyPose_CalcMotion(s32,s32,s32,f32);
void HyPose_CalcMotionBlend(s32,s32,s32,s32,f32,f32,f32);
void HyPose_CalcLocalMotion(s32,s32,s32,f32);
void HyPose_CalcLocalMotionBlend(s32,s32,s32,s32,f32,f32,f32);
void HyPose_LocalToWorld(s32,s32,s32);
void fn_8036FA74(void*,s32,void*,s32,f32,f32);
void HyPose_ApplyMorphMotion(s32,s32,s32,f32);
s32 IzPose_MergeFlags(void*,s32,s32);
extern void *gHyNodeCallbackRootMtx;
    s32 temp_r3;
    s32 temp_r3_2; HyObject *obj = (HyObject *)arg0;
    S8036ABB4 *self = (S8036ABB4 *)arg0;

    if ((s32) self->f40->f90 == 0) {
        return 0;
    }
    if ((s32) obj->fF4 != 0) {
        if ((HyObject_HasPose(arg0) == 0) && (HyObject_AllocPose(arg0) == 0)) {
            return 0;
        }
        gHyNodeCallbackRootMtx = &p->f11C;
        HySetNodeCallback(&HyObject_NodeCallback);
        HyObject_ApplyNodeOverrides(arg0);
        if ((s32) obj->f48 == 0) {
            HyPose_SetBindPose(obj->fF0, obj->f40);
        } else if ((s32) obj->f60 == 0) {
            if (HyObject_HasBlendPose(arg0) == 0) {
                HyPose_CalcMotion(obj->fF0, obj->f40, obj->f48, self->f4C);
            } else {
                HyPose_CalcLocalMotion(obj->f100, obj->f40, obj->f48, self->f4C);
                if ((s32) obj->fD8 != 0) {
                    temp_r3 = obj->f100;
                    HyPose_ApplyMorphMotion(temp_r3, temp_r3, obj->fD8, obj->fDC);
                }
                HyPose_LocalToWorld(obj->fF0, obj->f40, obj->f100);
            }
            obj->f108 = 0;
            obj->f10C = 0;
        } else if ((s32) obj->f10C == 0) {
            if (HyObject_HasBlendPose(arg0) == 0) {
#ifdef TARGET_PC
                ((void (*)(s32,s32,s32,s32,f32,f32,f32))HyPose_CalcMotionBlend)(obj->fF0, obj->f40, obj->f60, obj->f48, obj->f64, self->f4C, obj->f68);
#else
                ((void (*)(s32,s32,s32,f32,s32,f32,f32))HyPose_CalcMotionBlend)(obj->fF0, obj->f40, obj->f60, obj->f64, obj->f48, self->f4C, obj->f68);
#endif
            } else {
#ifdef TARGET_PC
                ((void (*)(s32,s32,s32,s32,f32,f32,f32))HyPose_CalcLocalMotionBlend)(obj->f100, obj->f40, obj->f60, obj->f48, obj->f64, self->f4C, obj->f68);
#else
                ((void (*)(s32,s32,s32,f32,s32,f32,f32))HyPose_CalcLocalMotionBlend)(obj->f100, obj->f40, obj->f60, obj->f64, obj->f48, self->f4C, obj->f68);
#endif
                obj->f108 = (s32) obj->f48;
                HyPose_LocalToWorld(obj->fF0, obj->f40, obj->f100);
            }
        } else {
            fn_8036FA74((void*)obj->f100, obj->f40, (void*)obj->f104, obj->f48, self->f4C, obj->f68);
            if ((s32) obj->fD8 != 0) {
                temp_r3_2 = obj->f100;
                HyPose_ApplyMorphMotion(temp_r3_2, temp_r3_2, obj->fD8, obj->fDC);
            }
            HyPose_LocalToWorld(obj->fF0, obj->f40, obj->f100);
        }
        obj->fF4 = 0;
        HySetNodeCallback(NULL);
        HyObject_RestoreNodeOverrides(arg0);
        goto block_23;
    }
block_23:
    if (((s32) obj->fF0 != 0) && ((s32) obj->f114 != 0)) {
        IzPose_MergeFlags((void*)obj->fF0,obj->f114,self->f40->f7C);
    }
    return 1;
}

s32 HyObject_AddChild(S8036C174 *arg0, T_fn_8036C174_arg1 *arg1) {
    arg1->fBC = arg0;
    arg1->fC4 = (void *) arg0->fC0;
    arg0->fC0 = arg1;
    return 1;
}

typedef struct T_fn_8036C18C_arg0 {
    u8 p0[0xC0];
    u8 fC0;
} T_fn_8036C18C_arg0;
s32 HyObject_RemoveChild(T_fn_8036C18C_arg0 *arg0, void *arg1) {
    void **link;
    T_fn_8036C18C_p *p;
    T_fn_8036C18C_arg1 *obj1 = (T_fn_8036C18C_arg1 *)arg1;

    for (link = (void **) (&arg0->fC0); (p = *link) != NULL; link = &p->fC4) {
        if (p == arg1) {
            *link = p->fC4;
            obj1->fBC = 0;
            obj1->fC4 = 0;
            return 1;
        }
    }
    return 0;
}

void HyObject_Slot10(void) {

}

void HyObject_Slot0C(void) {

}

M2C_UNK HyBase_dtor(void *, s32);

f32 HyMorphMotion_GetFrameCount(void *arg0);

#ifdef TARGET_PC
s32 HyPose_GetSize(s32 arg0);
#else
void HyPose_GetSize(s32 arg0);
#endif

void HyPose_SetBindPose(s32 arg0, s32 arg1);

void HyPose_CalcMotion(s32 arg0, s32 arg1, s32 arg2, f32 farg0);

void HyPose_CalcMotionBlend(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1, f32 farg2);

s32 HyPose_GetNodeMatrix(s32 arg0, s32 arg1);

s32 HyPose_SetNodeMatrix(s32 arg0, void *arg1, s32 arg2, s32 arg3);

void HyPose_CalcLocalMotion(s32 arg0, s32 arg1, s32 arg2, f32 farg0);

void HyPose_CalcLocalMotionBlend(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1, f32 farg2);

void HyPose_LocalToWorld(s32 arg0, s32 arg1, s32 arg2);

void fn_8036FA74(void *arg0, s32 arg1, void *arg2, s32 arg3, f32 weight, f32 blend);

void HyPose_ApplyMorphMotion(s32 arg0, s32 arg1, s32 arg2, f32 weight);

u8 HyTexCapture_vtbl[];

s32 HyAlloc(s32 arg0);

void HyFree(s32 arg0);

s32 HyFrameAlloc(s32 arg0);

M2C_UNK IzMemCopy(void *arg0, void *arg1, s32 n);

M2C_UNK IzMemSet(void *arg0, s32 arg1, s32 arg2);

#pragma push

#pragma pop

void *HyObject_vtbl[8] = {
    0, 0, &HyObject_dtor, &HyObject_Slot0C,
    &HyObject_Slot10, &HyBase_Release, &HyBase_Slot18, &HyBase_Slot1C
};

#pragma force_active on
const f32 lbl_805756F0 = 0.0f;  /* 0x805756F0 */
const f32 lbl_805756F4 = 1.0f;  /* 0x805756F4 */

void *gHyNodeCallbackRootMtx = 0;  /* 0x805709E8 */
