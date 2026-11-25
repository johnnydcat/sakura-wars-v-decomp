/* Functions from 0x8009A680 to 0x8009AFF8, a part of text_80098F00.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/GnkTask.h"
#include "cls/Obj803B34A0.h"
/* structs of this unit (struct conversion, hgen) */
/* T_ScrBinaryList_GetFirstId_arg0: first parameter of ScrBinaryList_GetFirstId */
#define T_ScrBinaryList_GetFirstId_arg0_MEMBERS \
    u8 p0[0x34]; \
    s32 *f34;
typedef struct T_ScrBinaryList_GetFirstId_arg0 { T_ScrBinaryList_GetFirstId_arg0_MEMBERS } T_ScrBinaryList_GetFirstId_arg0;
/* ScrBinaryList: vtable ScrBinaryList_vtbl (auto/text_80098F00.c); ctor/dtor ScrBinaryList_ctor, ScrBinaryList_dtor; alloc size 0x3C; base GnkTask */
#define ScrBinaryList_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u32 f38;
typedef struct ScrBinaryList { ScrBinaryList_MEMBERS } ScrBinaryList;
/* MrsDebugFlagEditor: vtable MrsDebugFlagEditor_vtbl (auto/text_80098F00.c); ctor/dtor MrsDebugFlagEditor_ctor, MrsDebugFlagEditor_dtor; alloc size 0x248; base GnkTask */
typedef struct MrsDebugFlagEditor {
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
    s32 f34;
    u32 f38;
    s32 f3C;
    u8 p40[0xC];
    u8 f4C[0x54];
    s32 fA0;
    u8 pA4[0x24];
    s32 fC8;
    u8 pCC[0x24];
    u8 fF0[0xC8];
    f32 f1B8;
    u8 p1BC[0x24];
    s32 f1E0;
    s32 f1E4;
    s32 f1E8;
    u8 f1EC[0x4];
    s32 f1F0;
    s32 f1F4;
    u8 p1F8[0x8];
    s32 f200;
    u8 p204[0x28];
    s32 f22C;
    s32 f230;
    s32 f234;
    f32 f238;
    s32 f23C;
    s32 f240;
    s32 f244;
} MrsDebugFlagEditor;
#include "cls/ScrHandle.h"
#include "cls/S80362BB0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_StrRef_release_obj T_StrRef_release_obj;
typedef struct T_ScrMesMark_Load_arg1 T_ScrMesMark_Load_arg1;
typedef struct T_ScrBitArray_Get_arg0 T_ScrBitArray_Get_arg0;
typedef struct T_ScrBinaryList_Release_arg0 T_ScrBinaryList_Release_arg0;
typedef struct T_MrsDebugFlagEditor_dtor_inner T_MrsDebugFlagEditor_dtor_inner;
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
#define T_ScrBinaryList_Release_arg0_MEMBERS \
    u8 p0[0x34]; \
    void *f34;
struct T_ScrBinaryList_Release_arg0 { T_ScrBinaryList_Release_arg0_MEMBERS };
#define T_MrsDebugFlagEditor_dtor_inner_MEMBERS \
    u8 p0[0x4]; \
    struct T_StrRef_release_obj *f4;
struct T_MrsDebugFlagEditor_dtor_inner { T_MrsDebugFlagEditor_dtor_inner_MEMBERS };

extern void *memset(void *, int, unsigned long);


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

void * ScrBinaryList_ctor(ScrBinaryList *arg0);

void * ScrBinaryList_dtor(ScrBinaryList *arg0, s32 arg1);

void ScrBinaryList_Clear(ScrBinaryList *arg0);

M2C_UNK ScrBinaryList_Add(MrsDebugFlagEditor *arg0, s32 arg1, s32 arg2, u8 *arg3);

void * ScrBinaryList_FindData(ScrBinaryList *arg0, u32 arg1);

#pragma opt_propagation off
void ** ScrBinaryList_GetName(ScrBinaryList *arg0, u32 arg1);
void ScrBinaryList_Release(T_ScrBinaryList_Release_arg0 *arg0, u32 arg1);

s32 ScrBinaryList_GetFirstId(T_ScrBinaryList_GetFirstId_arg0 *arg0);

u32 ScrBinaryList_GetNextId(ScrBinaryList *arg0, u32 arg1);

s32 ScrBinaryList_GetSignature(void);

s32 ScrBinaryList_CheckSignature(s32 arg0, s32 arg1, s32 arg2);

u32 ScrBinaryList_NewId(void *arg0);

#pragma cplusplus off
M2C_UNK MrsDebugFlagEditor_ctor(MrsDebugFlagEditor *arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK MrsDebugFlagEditor_ctor(MrsDebugFlagEditor *arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK GnkTask_ctor2(void *, s32);
#else
    M2C_UNK GnkTask_ctor2(void *);
#endif
    M2C_UNK __construct_array(void *, void *, void *, s32, s32);
    void MrsDebugFlagEditor_InitLayout(MrsDebugFlagEditor *);
    extern void *MrsDebugFlagEditor_vtbl[];
    extern s32 gMrsDebugFlagEditor;
    extern M2C_UNK Variant_ctor[];
#ifdef TARGET_PC
    void *Variant_dtor(void *, s32);
#else
    extern M2C_UNK Variant_dtor[];
#endif

#ifdef TARGET_PC
    GnkTask_ctor2(arg0, arg1);
#else
    GnkTask_ctor2(arg0);
#endif
    arg0->f10 = (M2C_UNK *)MrsDebugFlagEditor_vtbl;
    __construct_array(arg0->fF0, Variant_ctor, Variant_dtor, 0x14, 0xA);
    arg0->f1F4 = 0;
    arg0->f1F0 = 0;
    arg0->f200 = 0;
    if (gMrsDebugFlagEditor == 0) {
        gMrsDebugFlagEditor = (s32) arg0;
    }
    arg0->f0 = 0x45465541;
    memset(&arg0->f34, 0, 0x18);
    memset(arg0->f4C, 0, 0x54);
    memset(&arg0->fA0, 0, 0x144);
    memset(arg0->f1EC, 0, 0x40);
    memset(&arg0->f22C, 0, 4);
    memset(&arg0->f230, 0, 0x18);
    arg0->f3C = 1;
    arg0->f1E4 = 0;
    arg0->f1E8 = 0;
    MrsDebugFlagEditor_InitLayout(arg0);
    arg0->f4 |= 0x20000000;
    return (M2C_UNK) arg0;
}

#pragma cplusplus off
void * MrsDebugFlagEditor_dtor(MrsDebugFlagEditor *arg0, s32 arg1);
#pragma cplusplus reset
void *MrsDebugFlagEditor_dtor(MrsDebugFlagEditor *arg0, s32 arg1) {
    void fn_8009AC10();
    M2C_UNK __destroy_arr(void *, void *, s32, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    M2C_UNK IzFree(void *, M2C_UNK);
#ifdef TARGET_PC
    void *Variant_dtor(void *, s32);
#else
    M2C_UNK Variant_dtor();
#endif
    extern void *MrsDebugFlagEditor_vtbl[];
    extern s32 gMrsDebugFlagEditor;
    T_MrsDebugFlagEditor_dtor_inner *inner;
    u8 *ref;
    T_StrRef_release_obj *obj;
    s32 count;

    if (arg0 != NULL) {
        arg0->f10 = (M2C_UNK *)MrsDebugFlagEditor_vtbl;
        if ((u32) gMrsDebugFlagEditor == (u32) arg0) {
            gMrsDebugFlagEditor = 0;
        }
        fn_8009AC10(arg0);
        ref = arg0->f1EC;
        if (ref != NULL) {
            inner = (T_MrsDebugFlagEditor_dtor_inner *)(ref + 4);
            if (inner != NULL && &inner->f4 != NULL) {
                obj = inner->f4;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
        }
        ref = ((u8 *)arg0) + 0xA0;
        if (ref != NULL) {
            __destroy_arr(ref + 0x50, (void *) Variant_dtor, 0x14, 0xA);
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus off
void MrsDebugFlagEditor_Phase2Pre(MrsDebugFlagEditor *arg0);
#pragma cplusplus reset
void MrsDebugFlagEditor_Phase2Pre(MrsDebugFlagEditor *arg0) {
M2C_UNK MrsDebugFlagEditor_UpdateHandle(MrsDebugFlagEditor *);
void MrsDebugFlagEditor_BeginPrint(MrsDebugFlagEditor *);
void fn_8009ABAC(MrsDebugFlagEditor *);
void fn_8009AB04(MrsDebugFlagEditor *);
s32 fn_8009ABBC(MrsDebugFlagEditor *);
void fn_8009AB08(MrsDebugFlagEditor *);
void MrsDebugFlagEditor_ReadFlag(MrsDebugFlagEditor *,MrsDebugFlagEditor *,s32,s32);
M2C_UNK ScrValue_Assign(s32,Variant*);
void fn_8009ABB8(MrsDebugFlagEditor *);
void MrsDebugFlagEditor_EndPrint(MrsDebugFlagEditor *);
extern T_lbl_8043B210 gGnkSequenceParam;

Variant v;
s32 b,a,count;
f32 zero,changed;
MrsDebugFlagEditor *p;
u8 *q;
Variant *dest;
s32 i;
T_StrRef_release_obj *obj;
if(arg0->f4&0x8000) {
MrsDebugFlagEditor_UpdateHandle(arg0);
MrsDebugFlagEditor_BeginPrint(arg0);
fn_8009ABAC(arg0);
do { fn_8009AB04(arg0); } while(fn_8009ABBC(arg0)!=0);
fn_8009AB08(arg0);
p=arg0;
q=(u8*)arg0;
dest=(Variant*)&arg0->fF0;
for(i=0;i<10 && i<arg0->f1E0;p = (MrsDebugFlagEditor *)&p->f4,q+=0x14,dest++,i++) {
MrsDebugFlagEditor_ReadFlag((MrsDebugFlagEditor *)(&v),(arg0),p->fA0,p->fC8);
a=VariantInt((Variant*)(q+0xF0));
b=VariantInt(&v);
if(a!=b) {
ScrValue_Assign((s32)dest,&v);
p->f1B8=60.0f;
}
if(0.0f<p->f1B8)
p->f1B8-=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
if(&v.obj!=NULL) {
obj=v.obj;
if(obj!=NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) IzFree(obj,0);
}
}
}
fn_8009ABB8(arg0);
MrsDebugFlagEditor_EndPrint(arg0);
}
}

#pragma cplusplus off
void MrsDebugFlagEditor_Phase3Pre(MrsDebugFlagEditor *arg0);
#pragma cplusplus reset
void MrsDebugFlagEditor_Phase3Pre(MrsDebugFlagEditor *arg0) {
    M2C_UNK MrsDebugFlagEditor_UpdateHandle();
    M2C_UNK MrsDebugFlagEditor_DrawBackground(MrsDebugFlagEditor *);
    if (((s32)arg0->f4) & 0x8000) {
#ifdef TARGET_PC
        MrsDebugFlagEditor_UpdateHandle(arg0);
#else
        MrsDebugFlagEditor_UpdateHandle();
#endif
        if ((s32) arg0->f34 != 0) {
            MrsDebugFlagEditor_DrawBackground(arg0);
        }
    }
}

#pragma cplusplus off
M2C_UNK MrsDebugFlagEditor_UpdateHandle(MrsDebugFlagEditor *arg0);
#pragma cplusplus reset
M2C_UNK MrsDebugFlagEditor_UpdateHandle(MrsDebugFlagEditor *arg0) {
    s32 ScrSystem_Get();
    void *ScrSystem_FindProcess(s32, s32);
    s32 ScrProcess_GetCurrentHandle(void *);
    s32 mgr;
    void *obj;

    arg0->f1E8 = 0;
    mgr = ScrSystem_Get();
    if (mgr != 0) {
        obj = ScrSystem_FindProcess(mgr, arg0->f1E4);
        if (obj != NULL) {
            arg0->f1E8 = ScrProcess_GetCurrentHandle(obj);
        }
    }
}

#pragma cplusplus off
void fn_8009AB04(MrsDebugFlagEditor *arg0);
#pragma cplusplus reset
void fn_8009AB04(MrsDebugFlagEditor *arg0) {

}

#pragma cplusplus off
void fn_8009AB08(MrsDebugFlagEditor *arg0);
#pragma cplusplus reset
void fn_8009AB08(MrsDebugFlagEditor *arg0) {

}

#pragma cplusplus off
void MrsDebugFlagEditor_ReadFlag(MrsDebugFlagEditor *arg0, MrsDebugFlagEditor *arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void MrsDebugFlagEditor_ReadFlag(MrsDebugFlagEditor *arg0,MrsDebugFlagEditor *arg1, s32 arg2, s32 arg3) {
    M2C_UNK GnkErrorf(const char *, ...);
    M2C_UNK ScrHandle_ReadFlag();
    M2C_UNK ScrFlag_Read(void *, s32, s32, s32);
    s32 ScrFlag_Get();
    extern const char lbl_803B8A70[];
    s32 temp;

    temp = arg1->f1E8;
    if (temp != 0) {
#ifdef TARGET_PC
        ScrHandle_ReadFlag(arg0, temp, arg2, arg3);
#else
        ScrHandle_ReadFlag(arg0, temp);
#endif
    } else if (arg1->f38 <= 4) {
        ScrFlag_Read(arg0, ScrFlag_Get(), arg2, arg3);
    } else {
        GnkErrorf(lbl_803B8A70);
        arg0->f4 = 0;
        arg0->f0 = 0;
        arg0->f10 = 0;
    }
}

#pragma cplusplus off
void fn_8009ABAC(MrsDebugFlagEditor *arg0);
#pragma cplusplus reset
void fn_8009ABAC(MrsDebugFlagEditor *arg0) {
    arg0->f22C = 0;
}

#pragma cplusplus off
void fn_8009ABB8(MrsDebugFlagEditor *arg0);
#pragma cplusplus reset
void fn_8009ABB8(MrsDebugFlagEditor *arg0) {

}

#pragma cplusplus off
s32 fn_8009ABBC(MrsDebugFlagEditor *arg0);
#pragma cplusplus reset
s32 fn_8009ABBC(MrsDebugFlagEditor *arg0) {
    return 0;
}

#pragma cplusplus off
void MrsDebugFlagEditor_InitLayout(MrsDebugFlagEditor *arg0);
#pragma cplusplus reset
void MrsDebugFlagEditor_InitLayout(MrsDebugFlagEditor *arg0) {
    f32 IzUtoF(s32);

    arg0->f230 = 0x2C;
    arg0->f234 = 0x44;
    arg0->f238 = IzUtoF(0xA0) / 255.0f;
}

#pragma cplusplus off
void fn_8009AC10(void);
#pragma cplusplus reset
void fn_8009AC10(void) {

}

#pragma cplusplus off
void MrsDebugFlagEditor_BeginPrint(MrsDebugFlagEditor *arg0);
#pragma cplusplus reset
void MrsDebugFlagEditor_BeginPrint(MrsDebugFlagEditor *arg0) {
    M2C_UNK HyDbgPrint_SetColor(M2C_UNK);
    M2C_UNK HyDbgPrint_SetSize(M2C_UNK);
    M2C_UNK HyDbgPrint_Push();
    HyDbgPrint_Push();
    HyDbgPrint_SetSize(0xE);
    HyDbgPrint_SetColor(0);
    arg0->f23C = 0;
    arg0->f240 = 0;
    arg0->f244 = 0;
}

#pragma cplusplus off
void MrsDebugFlagEditor_EndPrint(MrsDebugFlagEditor *arg0);
#pragma cplusplus reset
void MrsDebugFlagEditor_EndPrint(MrsDebugFlagEditor *arg0) {
    M2C_UNK HyDbgPrint_Pop();
    HyDbgPrint_Pop();
}

#pragma cplusplus off
M2C_UNK MrsDebugFlagEditor_DrawBackground(MrsDebugFlagEditor *arg0);
#pragma cplusplus reset
M2C_UNK MrsDebugFlagEditor_DrawBackground(MrsDebugFlagEditor *arg0) {
extern void *gHyCurrentEnv;

void GnkEnvPush(void);
void GnkEnvPop(void);
void GnkEnvSelectLast(void);
void HyAttr_SetFlags(s32, s32, s32);
void HyDrawColorStripProj(void *, s32, s32);
void HyEnv_PushMatrix(void *);
void HyEnv_PopMatrix(void *);
s32 HyEnv_GetMatrix(void *);
void HyEnv_CommitAttr(void *);
void HyEnv_PushAttr(void *);
void HyEnv_PopAttr(void *);
#ifdef TARGET_PC
s32 IzFtoU(f64);  /* PC: IzFtoU is u32(f64) (b __cvt_fp2unsigned); only f1 is an argument */
#else
s32 IzFtoU(f32);
#endif
#ifdef TARGET_PC
void IzMtx_Identity(void *);
#else
void IzMtx_Identity(void);
#endif
void IzMtx_CopyTranslate(s32, s32, void *);
struct { f32 x, y, z; u32 color; } v[4];
struct { s32 a, b; s32 z; s32 d; } m;
S80362BB0 *g;
u32 color;
f32 one;
f32 top;
f32 bottom;
f32 left;
f32 right;
s32 r;
GnkEnvPush();
GnkEnvSelectLast();
HyEnv_PushAttr(gHyCurrentEnv);
HyEnv_PushMatrix(gHyCurrentEnv);
color=IzFtoU(255.0f*arg0->f238)<<24;
one=0.0f;
top=arg0->f234-4;
bottom=arg0->f240+arg0->f234+(arg0->f240+1)*14+4;
left=arg0->f230-4;
right=arg0->f230+arg0->f244*14+4;
v[0].y=top; v[0].x=left;
v[1].x=left; v[2].x=right; v[3].x=right;
v[1].y=bottom; v[2].y=top; v[3].y=bottom;
v[0].z=one; v[1].z=one; v[2].z=one; v[3].z=one;
v[3].color=color; v[2].color=color; v[1].color=color; v[0].color=color;
#ifdef TARGET_PC
IzMtx_Identity((void *)HyEnv_GetMatrix(gHyCurrentEnv));
#else
HyEnv_GetMatrix(gHyCurrentEnv);
IzMtx_Identity();
#endif
r=HyEnv_GetMatrix(gHyCurrentEnv);
m.z=0; m.a=0; m.b=0; m.d=0;
*(f32*)&m.z=one;
IzMtx_CopyTranslate(r,r,&m);
g=gHyCurrentEnv;
HyEnv_CommitAttr(g);
HyAttr_SetFlags(((s32)g->f120),-1,0x800);
HyDrawColorStripProj(v,4,1);
HyEnv_PopMatrix(gHyCurrentEnv);
HyEnv_PopAttr(gHyCurrentEnv);
GnkEnvPop();
}

#pragma cplusplus off
#ifdef TARGET_PC
void *MrsDebugFlagEditor_Create(s32 arg0);
#else
void MrsDebugFlagEditor_Create(s32 arg0);
#endif
#pragma cplusplus reset
#ifdef TARGET_PC
void * MrsDebugFlagEditor_Create(s32 arg0) {
#else
void MrsDebugFlagEditor_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK MrsDebugFlagEditor_ctor(MrsDebugFlagEditor *, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x248);
    if (temp_r3 != 0) {
        MrsDebugFlagEditor_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

#pragma cplusplus off
s32 MrsDebugFlagEditor_Get(void);
#pragma cplusplus reset
s32 MrsDebugFlagEditor_Get(void) {
    extern s32 gMrsDebugFlagEditor;
    return gMrsDebugFlagEditor;
}

#pragma cplusplus off
M2C_UNK ScrValue_Assign(s32 arg0, Variant *arg1);
#pragma cplusplus reset
M2C_UNK ScrValue_Assign(s32 arg0, Variant *arg1) {
    Variant *self = (Variant *) arg0;
    T_StrRef_release_obj *obj;
    s32 count;

    if (self != arg1) {
        self->value.i = arg1->value.i;
        self->type = arg1->type;
        if (self->type == 2) {
            obj = self->obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
            obj = arg1->obj;
            if (obj != NULL) {
                obj->f8 = obj->f8 + 1;
            }
            self->obj = obj;
            self->unk8 = arg1->unk8;
            self->unkC = arg1->unkC;
        }
    }
    return arg0;
}

#pragma cplusplus off
void ScrValue_SetBinaryString(Variant *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void ScrValue_SetBinaryString(Variant *arg0, s32 arg1, s32 arg2) {
    s32 IzStringRep_Create(void *, const char *, s32, M2C_UNK);
    s32 sp8[2];
    T_StrRef_release_obj *obj;
    const char *str;
    s32 res;
    register s32 count;
    s32 len;

    ScrBinRef_ctor(sp8);
    ScrBinRef_Set(sp8, arg1);
    str = (const char *) ScrBinRef_GetString(sp8, arg2);
    obj = arg0->obj;
    if (obj != NULL) {
        register count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            IzFree(obj, 0);
        }
    }
    if (str != NULL && *str != 0) {
        len = strlen(str);
        if (str == NULL || len <= 0) {
            res = 0;
        } else {
            res = IzStringRep_Create(&arg0->obj, str, len, 0);
        }
        arg0->obj = (void *) res;
    } else {
        arg0->obj = NULL;
    }
    arg0->type = 2;
    arg0->unk8 = arg1;
    arg0->unkC = arg2;
}

M2C_UNK GnkDeleteArray(s32);

long GnkNewArray(long);
M2C_UNK IzMemCopy(s32, void *, u32);

s32 GnkErrorf(const char *,...);

/* .rodata 803B8960-803B8A98 */
extern const char lbl_803B8960[0xC8];
extern const u8 lbl_803B8A28[0x48];
const char lbl_803B8A70[0x22] = "DebugFlagEditor:flag type invalid";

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
extern void *ScrBinaryList_vtbl[14];
void *MrsDebugFlagEditor_vtbl[14] = {
    0, 0, &MrsDebugFlagEditor_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &MrsDebugFlagEditor_Phase2Pre, &IzTask_Phase2Post, &MrsDebugFlagEditor_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};

s32 gMrsDebugFlagEditor = 0;
