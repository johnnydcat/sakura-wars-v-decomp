/* Functions from 0x8009A154 to 0x8009A680, a part of text_80098F00.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct StrPool_803B8A28 { char s0[39]; char s27[33]; } StrPool_803B8A28;
#include "cls/GnkTask.h"
#include "cls/Obj803B34A0.h"
/* structs of this unit (struct conversion, hgen) */
/* ScrBinaryList: first parameter of ScrBinaryList_Add */
typedef struct ScrBinaryList {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    union { void *f34; s32 f34_1; };
    u32 f38;
} ScrBinaryList;
/* T_ScrBinaryList_FindData_arg0: first parameter of ScrBinaryList_FindData; merged: S8009A400, S8009A570 */
#define T_ScrBinaryList_FindData_arg0_MEMBERS \
    u8 p0[0x34]; \
    struct T_ScrBinaryList_FindData_p *f34;
typedef struct T_ScrBinaryList_FindData_arg0 { T_ScrBinaryList_FindData_arg0_MEMBERS } T_ScrBinaryList_FindData_arg0;
/* T_ScrBinaryList_GetFirstId_arg0: first parameter of ScrBinaryList_GetFirstId */
#define T_ScrBinaryList_GetFirstId_arg0_MEMBERS \
    u8 p0[0x34]; \
    s32 *f34;
typedef struct T_ScrBinaryList_GetFirstId_arg0 { T_ScrBinaryList_GetFirstId_arg0_MEMBERS } T_ScrBinaryList_GetFirstId_arg0;
/* ScrBinaryList: vtable ScrBinaryList_vtbl (auto/text_80098F00.c); ctor/dtor ScrBinaryList_ctor, ScrBinaryList_dtor; alloc size 0x3C; base GnkTask */
/* MrsDebugFlagEditor: vtable MrsDebugFlagEditor_vtbl (auto/text_80098F00.c); ctor/dtor MrsDebugFlagEditor_ctor, MrsDebugFlagEditor_dtor; alloc size 0x248; base GnkTask */
#define MrsDebugFlagEditor_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    u32 f38; \
    s32 f3C; \
    u8 p40[0x60]; \
    s32 fA0; \
    u8 pA4[0x24]; \
    s32 fC8; \
    u8 pCC[0xEC]; \
    f32 f1B8; \
    u8 p1BC[0x24]; \
    s32 f1E0; \
    s32 f1E4; \
    s32 f1E8; \
    u8 p1EC[0x4]; \
    s32 f1F0; \
    s32 f1F4; \
    u8 p1F8[0x8]; \
    s32 f200; \
    u8 p204[0x28]; \
    s32 f22C; \
    s32 f230; \
    s32 f234; \
    f32 f238; \
    s32 f23C; \
    s32 f240; \
    s32 f244;
typedef struct MrsDebugFlagEditor { MrsDebugFlagEditor_MEMBERS } MrsDebugFlagEditor;
#include "cls/ScrHandle.h"
#include "cls/S80362BB0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_ScrBinaryList_Add_arg0_f34 T_ScrBinaryList_Add_arg0_f34;
typedef struct T_StrRef_release_obj T_StrRef_release_obj;
typedef struct T_ScrMesMark_Load_arg1 T_ScrMesMark_Load_arg1;
typedef struct T_ScrBitArray_Get_arg0 T_ScrBitArray_Get_arg0;
typedef struct T_ScrBinaryList_Clear_p T_ScrBinaryList_Clear_p;
typedef struct T_ScrBinaryList_FindData_p T_ScrBinaryList_FindData_p;
typedef struct T_ScrBinaryList_FindData_p_f4 T_ScrBinaryList_FindData_p_f4;
#define T_ScrBinaryList_Add_arg0_f34_MEMBERS \
    u32 f0; \
    u8 p4[0x8]; \
    struct T_ScrBinaryList_Add_arg0_f34 *fC;
struct T_ScrBinaryList_Add_arg0_f34 { T_ScrBinaryList_Add_arg0_f34_MEMBERS };
#define T_StrRef_release_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_StrRef_release_obj { T_StrRef_release_obj_MEMBERS };
#define T_ScrMesMark_Load_arg1_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8;
struct T_ScrMesMark_Load_arg1 { T_ScrMesMark_Load_arg1_MEMBERS };
#define T_ScrBitArray_Get_arg0_MEMBERS \
    u8 *f0; \
    s32 f4;
struct T_ScrBitArray_Get_arg0 { T_ScrBitArray_Get_arg0_MEMBERS };
#define T_ScrBinaryList_Clear_p_MEMBERS \
    u8 p0[0x8]; \
    struct T_StrRef_release_obj *f8; \
    struct T_ScrBinaryList_Clear_p *fC;
struct T_ScrBinaryList_Clear_p { T_ScrBinaryList_Clear_p_MEMBERS };
#define T_ScrBinaryList_FindData_p_MEMBERS \
    u32 f0; \
    struct T_ScrBinaryList_FindData_p_f4 *f4; \
    void * f8; \
    struct T_ScrBinaryList_FindData_p *fC;
struct T_ScrBinaryList_FindData_p { T_ScrBinaryList_FindData_p_MEMBERS };
#define T_ScrBinaryList_FindData_p_f4_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_ScrBinaryList_FindData_p_f4 { T_ScrBinaryList_FindData_p_f4_MEMBERS };

extern void *memset(void *, int, unsigned long);

typedef struct A2A0Node { s32 unk0; s32 unk4; void *unk8; s32 unkC; } A2A0Node;

#include "cls/Variant.h"

M2C_UNK IzFree(void*,M2C_UNK);

extern s32 gIzEmptyString;

static inline s32 VariantInt(Variant *v) {
if(v->type==0) return v->value.i;
if(v->type==1) return (s32)v->value.f;
return 0;
}

void GnkDelete();

u32 strlen(const char *);

static inline void StrRef_init(void **self, const char *s) {
    s32 IzStringRep_Create(void *, const char *, s32, M2C_UNK);
    u32 flag;
    s32 len;
    s32 ret;

    flag = s != NULL;
    if (flag != 0) {
        flag = *(s8 *) s != 0;
    }
    if (flag != 0) {
        len = strlen(s);
        if (s == NULL || len <= 0) {
            ret = 0;
        } else {
            ret = IzStringRep_Create(self, s, len, 0);
        }
    } else {
        ret = 0;
    }
    *self = (void *)ret;
}

static inline void StrRef_release(void **self) {
    s32 count;
    T_StrRef_release_obj *obj;

    obj = *self;
    if (obj != NULL) {
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            IzFree(obj, 0);
        }
    }
}

void ScrCodeReader_ctor(MrsDebugFlagEditor *arg0);

void ScrCodeReader_Setup(MrsDebugFlagEditor *arg0, s32 arg1, s32 arg2);

u32 ScrCodeReader_ReadU32(MrsDebugFlagEditor *arg0);

u16 ScrCodeReader_ReadU16(MrsDebugFlagEditor *arg0);

void ScrFuncRef_ctor(MrsDebugFlagEditor *arg0);

void ScrFuncRef_Set(MrsDebugFlagEditor *arg0, s32 arg1, s32 arg2);

s32 ScrFuncRef_GetLabel(const void *arg0, s32 arg1);

void ScrBinRef_ctor(s32 *arg0);

void ScrBinRef_Set(s32 *arg0, s32 arg1);

s32 ScrBinRef_GetString(s32 *arg0, s32 arg1);

s32 ScrBinRef_FindFunction(s32 *arg0, s32 arg1);

void ScrMesMark_ctor(MrsDebugFlagEditor *arg0);

void * ScrMesMark_dtor(void *arg0, s32 arg1);

void ScrMesMark_Init(MrsDebugFlagEditor *arg0, s32 arg1, s32 arg2);

s32 ScrMesMark_Add(void **arg0,s32 arg1);

void ScrMesMark_Set(void **arg0,s32 arg1,s32 arg2,s32 arg3);

s32 ScrMesMark_IsSet(void **arg0,s32 arg1,s32 arg2);

s32 ScrMesMark_GetSaveSize(s32 *arg0);

s32 ScrMesMark_Save(s32 *arg0, u32 *arg1, s32 arg2);
s32 ScrMesMark_Load(MrsDebugFlagEditor *arg0, T_ScrMesMark_Load_arg1 *arg1);

s32 ScrMesMark_GetBitPos(s32 arg0, s32 *arg1, s32 *arg2);

void * ScrMesMark_GetBinaryInfo(s32 arg0);

void ScrMesMark_GetBinaryName(void **arg0, s32 arg1);

u32 ScrMesMark_GetBinarySignature(s32 arg0);

s32 ScrMesMark_ClearEntry(s32 arg0, s32 arg1);

void * ScrMesMark_Check(void **arg0,s32 arg1);

s32 ScrMesMark_GetEnd(void **arg0);

void ScrBitArray_ctor(MrsDebugFlagEditor *arg0);

s32 * ScrBitArray_dtor(s32 *arg0, s32 arg1);

void ScrBitArray_Alloc(s32 *arg0, s32 arg1);

void ScrBitArray_Set(u8 **arg0, s32 arg1, s32 arg2);

s32 ScrBitArray_Get(T_ScrBitArray_Get_arg0 *arg0, s32 arg1);

void ScrBitArray_Clear(s32 *arg0);

s32 ScrBitArray_GetSaveSize(void *arg0);

s32 ScrBitArray_Save(s32 *arg0, u32 *arg1, s32 arg2);

s32 ScrBitArray_Load(s32 *arg0, s32 *arg1);

#pragma cplusplus off
#ifdef TARGET_PC
void * ScrBinaryList_ctor(ScrBinaryList *arg0, void *arg1);
#else
void * ScrBinaryList_ctor(ScrBinaryList *arg0);
#endif
#pragma cplusplus reset
#ifdef TARGET_PC
void *ScrBinaryList_ctor(ScrBinaryList *arg0, void *arg1) {
#else
void *ScrBinaryList_ctor(ScrBinaryList *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK GnkTask_ctor2(void *, void *);
#else
    M2C_UNK GnkTask_ctor2(void *);
#endif
    extern void *ScrBinaryList_vtbl[];

#ifdef TARGET_PC
    GnkTask_ctor2(arg0, arg1); /* PC: r4 = parent passed through */
#else
    GnkTask_ctor2(arg0);
#endif
    arg0->f10 = ScrBinaryList_vtbl;
    arg0->f34 = 0;
    arg0->f38 = 0x80000000;
    return arg0;
}

#pragma cplusplus off
void * ScrBinaryList_dtor(ScrBinaryList *arg0, s32 arg1);
#pragma cplusplus reset
void *ScrBinaryList_dtor(ScrBinaryList *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void ScrBinaryList_Clear();
    extern void *ScrBinaryList_vtbl[];

    if (arg0 != NULL) {
        arg0->f10 = ScrBinaryList_vtbl;
        ScrBinaryList_Clear(arg0, ScrBinaryList_vtbl);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus off
void ScrBinaryList_Clear(ScrBinaryList *arg0);
#pragma cplusplus reset
void ScrBinaryList_Clear(ScrBinaryList *arg0) {
    void GnkDelete();
    M2C_UNK IzFree(void *, M2C_UNK);
    T_ScrBinaryList_Clear_p *p = arg0->f34;
    T_ScrBinaryList_Clear_p *next;
    T_StrRef_release_obj *obj;
    s32 count;

    while (p != NULL) {
        next = p->fC;
        if (p != NULL) {
            if ((void *)((s32)p + 8) != NULL) {
                obj = p->f8;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
            GnkDelete(p);
        }
        p = next;
    }
    arg0->f34 = NULL;
}

#pragma cplusplus off
M2C_UNK ScrBinaryList_Add(ScrBinaryList *arg0, s32 arg1, s32 arg2, u8 *arg3);
#pragma cplusplus reset
M2C_UNK ScrBinaryList_Add(ScrBinaryList *arg0, s32 arg1, s32 arg2, u8 *arg3) {
    M2C_UNK GnkErrorf(const char *, ...);
    void *GnkNew(s32);
    u32 ScrBinaryList_NewId(ScrBinaryList *);
    M2C_UNK IzString_ToLower(void *);
    s32 IzStringRep_Create(void *, const char *, s32, M2C_UNK);
    extern const StrPool_803B8A28 lbl_803B8A28;
    A2A0Node *temp;
    T_StrRef_release_obj *obj;
    void *str;
    s32 count;
    s32 len;

    if (arg2 == 0) {
        arg2 = (s32) ScrBinaryList_NewId(arg0);
    } else if ((u32) (arg2 - 1) > 0x7FFFFFFEU) {
        GnkErrorf((const char *) lbl_803B8A28.s0, arg2);
        return 0;
    }
    temp = (A2A0Node *) GnkNew(0x10);
    if (temp != NULL) {
        temp->unk8 = NULL;
    }
    temp->unk0 = arg2;
    temp->unk4 = arg1;
    obj = temp->unk8;
    if (obj != NULL) {
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            IzFree(obj, 0);
        }
    }
    if ((arg3 != NULL) && ((s8) *arg3 != 0)) {
        len = strlen((const char *) arg3);
        if ((arg3 == NULL) || (len <= 0)) {
            str = NULL;
        } else {
            str = (void *) IzStringRep_Create((u8 *) &temp->unk8, (const char *) arg3, len, 0);
        }
        temp->unk8 = str;
    } else {
        temp->unk8 = NULL;
    }
    IzString_ToLower((u8 *) &temp->unk8);
    temp->unkC = arg0->f34_1;
    arg0->f34_1 = (s32)(temp);
    return arg2;
}

#pragma cplusplus off
void * ScrBinaryList_FindData(T_ScrBinaryList_FindData_arg0 *arg0, u32 arg1);
#pragma cplusplus reset
void *ScrBinaryList_FindData(T_ScrBinaryList_FindData_arg0 *arg0, u32 arg1) {
    T_ScrBinaryList_FindData_p *p;

    p = arg0->f34;
    while (p != NULL) {
        if (arg1 == p->f0) {
            return p->f4;
        }
        p = p->fC;
    }
    return NULL;
}

#pragma opt_propagation off
#pragma cplusplus off
void ** ScrBinaryList_GetName(T_ScrBinaryList_FindData_arg0 *arg0, u32 arg1);
#pragma cplusplus reset
void **ScrBinaryList_GetName(T_ScrBinaryList_FindData_arg0 *arg0, u32 arg1) {
    T_ScrBinaryList_FindData_p *p;
    void *tmp;
    void **result;
    p = arg0->f34;
    while (p != NULL) {
        if (arg1 == p->f0) return &p->f8;
        p = p->fC;
    }
    StrRef_init(&tmp, NULL);
    result = &tmp;
    StrRef_release(&tmp);
    return result;
}
#pragma cplusplus off
void ScrBinaryList_Release(ScrBinaryList *arg0, u32 arg1);
#pragma cplusplus reset
void ScrBinaryList_Release(ScrBinaryList *arg0, u32 arg1) {
    typedef struct Entry {
        u32 key;
        s32 unk4;
        void *obj;
        struct Entry *next;
    } Entry;
    M2C_UNK IzFree(void *, M2C_UNK);
    void GnkDelete();
    M2C_UNK GnkErrorf(const char *, ...);
    extern const StrPool_803B8A28 lbl_803B8A28;
    Entry *prev = NULL;
    Entry *p = arg0->f34;
    T_StrRef_release_obj *obj;
    s32 count;

    while (p != NULL) {
        if (p->key == arg1) {
            if (prev == NULL) {
                arg0->f34 = p->next;
            } else {
                prev->next = p->next;
            }
            if (p != NULL) {
                if (&p->obj != NULL) {
                    obj = (T_StrRef_release_obj *)p->obj;
                    if (obj != NULL) {
                        count = obj->f8 - 1;
                        obj->f8 = count;
                        if (count == 0) {
                            IzFree(obj, 0);
                        }
                    }
                }
                GnkDelete(p);
            }
            return;
        }
        prev = p;
        p = p->next;
    }
    GnkErrorf((const char *)lbl_803B8A28.s27);
}

#pragma cplusplus off
s32 ScrBinaryList_GetFirstId(T_ScrBinaryList_GetFirstId_arg0 *arg0);
#pragma cplusplus reset
s32 ScrBinaryList_GetFirstId(T_ScrBinaryList_GetFirstId_arg0 *arg0) {
    s32 *temp_r3;

    temp_r3 = arg0->f34;
    if (temp_r3 != NULL) {
        return *temp_r3;
    }
    return 0;
}

#pragma cplusplus off
u32 ScrBinaryList_GetNextId(T_ScrBinaryList_FindData_arg0 *arg0, u32 arg1);
#pragma cplusplus reset
u32 ScrBinaryList_GetNextId(T_ScrBinaryList_FindData_arg0 *arg0, u32 arg1) {
    T_ScrBinaryList_FindData_p *p;
    u32 result;
    u32 *next;

    result = 0;
    for (p = arg0->f34; p != NULL; p = p->fC) {
        if (p->f0 == arg1) {
            next = ((u32 *)p->fC);
            if (next != NULL) {
                result = *next;
            }
            break;
        }
    }
    return result;
}

#pragma cplusplus off
#ifdef TARGET_PC
s32 ScrBinaryList_GetSignature(T_ScrBinaryList_FindData_arg0 *, u32);
#else
s32 ScrBinaryList_GetSignature(void);
#endif
#pragma cplusplus reset
typedef struct V_fn_8009A5AC_temp_r3_x_24_x_8_0xFF00_x_24_x_8_0xFF0000 {
    u8 p0[0x4];
    s32 f4;
} V_fn_8009A5AC_temp_r3_x_24_x_8_0xFF00_x_24_x_8_0xFF0000;
#ifdef TARGET_PC
s32 ScrBinaryList_GetSignature(T_ScrBinaryList_FindData_arg0 *arg0, u32 arg1) {
#else
s32 ScrBinaryList_GetSignature(void) {
#endif
#ifdef TARGET_PC
    void *ScrBinaryList_FindData(T_ScrBinaryList_FindData_arg0 *, u32);
#else
    void *ScrBinaryList_FindData();
#endif
    T_ScrBinaryList_FindData_p_f4 *temp_r3;
    u32 x;

#ifdef TARGET_PC
    temp_r3 = PC_CAST(T_ScrBinaryList_FindData_p_f4 *) ScrBinaryList_FindData(arg0, arg1);
#else
    temp_r3 = ScrBinaryList_FindData();
#endif
    if (temp_r3 == NULL) {
        return 0;
    }
    x = temp_r3->f8;
    {
    V_fn_8009A5AC_temp_r3_x_24_x_8_0xFF00_x_24_x_8_0xFF0000 *vV_fn_8009A5AC_temp_r3_x_24_x_8_0xFF00_x_24_x_8_0xFF0000 = (V_fn_8009A5AC_temp_r3_x_24_x_8_0xFF00_x_24_x_8_0xFF0000 *)((u8 *) temp_r3 + SWV_SWAP32(x, (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)))));
    return vV_fn_8009A5AC_temp_r3_x_24_x_8_0xFF00_x_24_x_8_0xFF0000->f4;
    }
}

#pragma cplusplus off
s32 ScrBinaryList_CheckSignature(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 ScrBinaryList_CheckSignature(s32 arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
    return ScrBinaryList_GetSignature((T_ScrBinaryList_FindData_arg0 *)arg0, arg1) == arg2;
#else
    return ScrBinaryList_GetSignature() == arg2;
#endif
}

#pragma cplusplus off
u32 ScrBinaryList_NewId(ScrBinaryList *arg0);
#pragma cplusplus reset
u32 ScrBinaryList_NewId(ScrBinaryList *arg0) {
    T_ScrBinaryList_Add_arg0_f34 *node;
    u32 id;

    arg0->f38 += 1;
    for (node = arg0->f34; node != NULL; node = node->fC) {
        id = node->f0;
        if (id >= 0x80000000U && id >= arg0->f38) {
            arg0->f38 = id + 1;
        }
    }
    return arg0->f38;
}

M2C_UNK MrsDebugFlagEditor_ctor(MrsDebugFlagEditor *arg0, s32 arg1);

void * MrsDebugFlagEditor_dtor(u8 *arg0, s32 arg1);

void MrsDebugFlagEditor_Phase2Pre(MrsDebugFlagEditor *arg0);

void MrsDebugFlagEditor_Phase3Pre(MrsDebugFlagEditor *arg0);

M2C_UNK MrsDebugFlagEditor_UpdateHandle(MrsDebugFlagEditor *arg0);

void fn_8009AB04(void *arg0);

void fn_8009AB08(void *arg0);

void MrsDebugFlagEditor_ReadFlag(void *arg0, void *arg1, s32 arg2, s32 arg3);

void fn_8009ABAC(void *arg0);

void fn_8009ABB8(void *arg0);

s32 fn_8009ABBC(void *arg0);

void MrsDebugFlagEditor_InitLayout(MrsDebugFlagEditor *arg0);

void fn_8009AC10(void);

void MrsDebugFlagEditor_BeginPrint(MrsDebugFlagEditor *arg0);

void MrsDebugFlagEditor_EndPrint(void *arg0);

M2C_UNK MrsDebugFlagEditor_DrawBackground(MrsDebugFlagEditor *arg0);

void MrsDebugFlagEditor_Create(s32 arg0);

s32 MrsDebugFlagEditor_Get(void);

M2C_UNK ScrValue_Assign(s32 arg0, Variant *arg1);

void ScrValue_SetBinaryString(Variant *arg0, s32 arg1, s32 arg2);

M2C_UNK GnkDeleteArray(s32);

long GnkNewArray(long);
M2C_UNK IzMemCopy(s32, void *, u32);

s32 GnkErrorf(const char *,...);

/* .rodata 803B8960-803B8A98 */
extern const char lbl_803B8960[0xC8];
const StrPool_803B8A28 lbl_803B8A28 = { "script:user binary Id %d. out of range", "script:binary id not found\000\000\000\000\000\000" };
extern const char lbl_803B8A70[0x22];

/* .data 803EB2A8-803EB318 (moved from auto_data/data_803EB2A8.c) */
void IzTask_Phase1Pre();
void IzTask_Phase1Post();
void IzTask_Phase2Pre();
void IzTask_Phase2Post();
void IzTask_Phase3Pre();
void IzTask_Phase3Post();
void IzTask_Phase4Pre();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
void IzTask_Kill();
void *ScrBinaryList_vtbl[14] = {
    0, 0, &ScrBinaryList_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};
extern void *MrsDebugFlagEditor_vtbl[14];

extern s32 gMrsDebugFlagEditor;
