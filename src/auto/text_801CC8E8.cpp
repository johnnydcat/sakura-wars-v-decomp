/* Functions from 0x801CC8E8 to 0x801CCFB4, a part of text_801C8D28.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern "C" {

typedef void Ret801C8D28;

#include "ActorSpawnVt.h"
#include "cls/S801A67E0.h"
#include "cls/S801B447C.h"
#include "cls/S801C8D28.h"
#include "cls/S801CBC9C.h"
#include "cls/IzBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgHsl.h"
#include "cls/SlgFile.h"
#include "cls/SlgUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_801C8D28: first parameter of Actor_SetPosFrom, Actor_SetRotFrom, fn_801C9A28, fn_801CA40C, fn_801CA56C (merged: same object) */
#define S_Actor_SetPosFrom_801C8D28_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u32 f58; \
    u8 p5C[0x1E]; \
    s16 f7A; \
    u8 p7C[0x14]; \
    s32 f90; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    u8 pFC[0x13C]; \
    void *f238; \
    u8 p23C[0x28]; \
    f32 f264; \
    u8 p268[0x1EC]; \
    s32 f454;
typedef struct S_Actor_SetPosFrom_801C8D28 { S_Actor_SetPosFrom_801C8D28_MEMBERS } S_Actor_SetPosFrom_801C8D28;
/* S_fn_80197728_801C8D28: first parameter of fn_80197728 */
#define S_fn_80197728_801C8D28_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801C8D28 { S_fn_80197728_801C8D28_MEMBERS } S_fn_80197728_801C8D28;
#include "cls/IzFile.h"
typedef struct StrPool_803C4978 { char s0[48]; char s30[58]; char s6A[44]; char s96[44]; char sC2[39]; char sE9[44]; char s115[35]; } StrPool_803C4978;
/* pointee structs (pointer analysis, s58) */

typedef const void *Arg801CD344;

s32 fn_801CC724(s32);

void *GnkNew(s32);

extern void *gSlgWork;

extern s32 gSlgFlag;
extern void *gSlgMain;

void *GnuChunk_GetChild(void *,u32);

f32 IzItoF(s32);

static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }



M2C_UNK IzTask_Phase1Pre();
void fn_801BFC14(s32);

s32 *SlgUnit_GetFieldData(void *);

void SlgUnit_RestartAbk(void *, s32);

s32 fn_801BFF68(void *, s32);

void IzMemSet(void *, s32, s32);

M2C_UNK fn_801BFED8(void *, s32);

struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};

struct V4 IzVec_Add(const struct V4 *, s32);
M2C_UNK IzVec_Sub(struct Quat *, s32, s32);

static inline struct V4 V4_NegateXYZ(const struct V4 *v) { struct V4 r; r.x=-v->x; r.y=-v->y; r.z=-v->z; r.w=v->w; return r; }
static inline void V4_CopyFloats(struct V4 *d, const struct V4 *s) { f32 x,y,z,w; x=s->x;y=s->y;z=s->z;w=s->w;d->x=x;d->y=y;d->z=z;d->w=w; }

static inline struct V4 V4_Scale(const struct V4 *a, f32 f) { M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32); return ((struct V4 (*)(const struct V4 *, f32))IzVec_Scale)(a, f); }

static inline struct V4 V4_Add(const struct V4 *a, const struct V4 *b) { return IzVec_Add(a, (s32)b); }
static inline struct V4 V4_Sub(const struct V4 *a, const void *b) { return ((struct V4 (*)(const void *, const void *))IzVec_Sub)(a, b); }

static inline s32 WrapAngleSplit(s32 v) {
    s32 a = (v >= 0) ? (s32)(u16)v : (s32)((u16)v | 0xFFFF0000);
    if (a >= 0x8000) {
        a -= 0xFFFF;
    } else if (a < -0x8000) {
        a += 0xFFFF;
    }
    return a;
}

struct ActorVt;

struct ActorVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(s32 arg); virtual s32 v17();
    virtual void v18(s32 arg);
    virtual void v19(); virtual s32 v20(); virtual s32 v21();
    virtual void v22();
    virtual void v23(); virtual s32 v24(); virtual s32 v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual s32 v31(); virtual void v32(); virtual s32 v33(); virtual s32 v34(s32, s32, s32);
    virtual s32 v35(s32, s32); virtual s32 v36(); virtual s32 v37(s32, s32, s32); virtual s32 v38(s32, s32, s32);
    virtual s32 v39(); virtual void v40(); virtual void *v41();
    virtual void v42();
    virtual s32 v43(void *arg); virtual void v44(s32, s32, s32);
    virtual void v45(s32 arg);
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual s32 v51(void *arg);
    virtual s32 v52(void *arg); virtual s32 v53(void *arg); virtual s32 v54(void *arg);
};


struct ObjBaseC {
    u8 pad[0xC];
};

struct DelObjC : ObjBaseC {
    virtual ~DelObjC();
};

M2C_UNK GnkPrintf(const char *, ...);

M2C_UNK IzFree(void *, M2C_UNK);

M2C_UNK fn_801C8F18(S801C8D28 *);

M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32);

M2C_UNK IzMtx_CopyRotY(s32, s32, s32);

M2C_UNK GnkDelete(void *);

void fn_80197728(S_fn_80197728_801C8D28 *arg0);


void fn_801B8538(s32);
void fn_801B7C8C(s32);

extern const char SlgSoundStrings[];

M2C_UNK SlgCollisionObj_ctor2(void *, s32);

M2C_UNK GnkErrorf(char *, ...);

M2C_UNK GnuVecToAngles(s32*,f32,f32,f32);

u64 IzHslNode_GetChild(s32, s32);

s32 fn_801BB434(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, s32 arg5, s32 arg6);

s16 fn_801BEDF0(void *arg0, f32 *arg1);

s32 fn_801C113C(void *);

s32 fn_801C1198(void *arg0);

#pragma push
#pragma opt_common_subs off

Ret801C8D28 SlgUnit_UpdateTransform(void *arg0);

M2C_UNK fn_801C8F18(S801C8D28 *arg0);

void fn_801C92AC(SlgFreeCursorUnit *actor,void *movement);

#pragma pop
s32 fn_801C9A28(S_Actor_SetPosFrom_801C8D28 *actor, const struct V4 *pointArg, void *dirArg);
s32 fn_801CA40C(const void *arg0, const f32 *arg1);

s32 fn_801CA40C(const void *arg0, const f32 *arg1);

#pragma push
#pragma global_optimizer off

s32 fn_801CA56C(S_Actor_SetPosFrom_801C8D28 *actor,struct V4 *point,struct Quat *direction);

void fn_801CAC58(void *arg0);

void fn_801CAC58(void *arg0);

s32 fn_801CAD48(s32 arg0, struct V4 *arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);

s32 fn_801CAD48(s32 arg0, struct V4 *arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);

#pragma pop

#pragma push
#pragma global_optimizer off

s32 fn_801CB5FC(S801B447C *actor,s32 id,void *pointArg,s32 outPosArg,s32 outDirArg,s32 matrix);
#pragma pop

#pragma opt_common_subs off

void fn_801CBC9C(S801CBC9C *arg0, const void *arg1);

void SlgUnit_RestoreSavedPosition(S801A67E0 *arg0);

#pragma opt_common_subs reset

void fn_801CBF44(S801A67E0 *arg0);

void fn_801CBFB4(S801A67E0 *arg0);

void fn_801CC03C(SlgHsl *arg0, s32 arg1);

s32 SlgGetCharCategory(s32 arg0);

s32 fn_801CC1D4(s32 arg0);

void fn_801CC49C(void *arg0, s32 *arg1);

M2C_UNK fn_801CC50C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_801CC6C0(s32 arg0);

s32 fn_801CC724(s32 arg0);

s32 fn_801CC804(s32 arg0);

s32 fn_801CC868(s32 arg0, s32 arg1);

void SlgFile_Kill(SlgFile *arg0);
s32 SlgFile_CanDelete(SlgFile *arg0);
void SlgFile_Phase2Pre(SlgFile *arg0);
void *SlgFile_dtor(void *arg0, s32 arg1);
M2C_UNK SlgHsl_dtor(IzBase *arg0, s32 arg1);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_Slot30();
extern unsigned char lbl_803C4AB0[];
extern unsigned char lbl_803C4AC8[];
extern unsigned char lbl_803C4AD8[];
extern unsigned char lbl_803C4AF0[];
extern const char lbl_80573900[];
extern const char lbl_80573904[];
extern const char lbl_80573908[];
extern const char lbl_8057390C[];
extern const char lbl_80573910[];
extern const char lbl_80573914[];
extern const char lbl_80573918[];
extern const char lbl_8057391C[];
void *SlgFile_vtbl[14] = {
    0, 0, &SlgFile_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgFile_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &SlgFile_CanDelete,
    &IzTask_Slot30, &SlgFile_Kill
};  /* 0x80407188 size 0x38 */
extern void *SlgArmsFileNames[6];  /* 0x804071C0 size 0x18 */
extern const char *SlgCharPathNames[8];  /* 0x804071D8 size 0x20 */
extern void *SlgHsl_vtbl[4];  /* 0x804071F8 size 0x10 */

void *SlgFile_ctor(SlgFile *arg0, void *arg1, const char *arg2, s32 arg3) {
void *GnkNew(s32);
M2C_UNK GnkPrintf(const char *, ...);
M2C_UNK GnkErrorf(char *, ...);
M2C_UNK GnkTask_ctor2(void *, s32);
void *IzFile_ctor(void *, const char *, s32, s32);
s32 IzFile_IsError(void *);
extern StrPool_803C4978 SlgFileStrings;

extern s32 gSlgFileCount;
s32 temp; void *obj;
GnkTask_ctor2(arg0,(s32)arg1);
arg0->f10=SlgFile_vtbl;
arg0->f34=0;
arg0->f44=0;
arg0->f38=0;
arg0->f3C=0;
arg0->f40=0;
arg0->f48=0;
arg0->f54=0;
arg0->f50=0;
obj=GnkNew(0x10);
if(obj) obj=IzFile_ctor(obj,arg2,arg3,0);
arg0->f38=obj;
if(obj && IzFile_IsError(obj)==0) {
temp=gSlgFileCount+1; gSlgFileCount=temp;
arg0->f34=temp;
GnkPrintf(SlgFileStrings.s0,arg2,arg3,temp); return arg0;
}
arg0->f4|=0x40000000;
GnkErrorf(SlgFileStrings.s30,arg2,arg3); return arg0;
}

void SlgFile_Kill(SlgFile *arg0) {
    M2C_UNK GnkDelete(void *);
    extern void *gSlgFileReading;
    DelObjC *owned;

    owned = ((DelObjC *)arg0->f38);
    if (owned != NULL) {
        delete owned;
        arg0->f38 = NULL;
    }
    if (arg0->f50 == 0 && arg0->f3C_p != NULL) {
        GnkDelete(arg0->f3C_p);
        arg0->f3C = 0;
    }
    if (arg0 == gSlgFileReading) {
        gSlgFileReading = NULL;
    }
    arg0->f18 |= 0x80000000;
}

s32 SlgFile_CanDelete(SlgFile *arg0) {
    M2C_UNK IzFree(void *, s32);
    extern void *gSlgFileReading;
    DelObjC *owned;
    Obj80439418_f0 *inner;
    u32 flag;

    switch (arg0->f54) {
    case 0:
        owned = ((DelObjC *)arg0->f38);
        if (owned != NULL) {
            inner = arg0->f38_o->f0;
            flag = inner != NULL ? inner->f4 & 0x80000000 : 0;
            if (flag != 0) {
                break;
            }
        }
        if (owned != NULL) {
            delete owned;
            arg0->f38 = NULL;
        }
        if (arg0->f50 == 0 && arg0->f3C_p != NULL) {
            IzFree(arg0->f3C_p, 0);
        }
        arg0->f3C = 0;
        if (arg0 == gSlgFileReading) {
            gSlgFileReading = NULL;
        }
        arg0->f54 += 1;
    case 1:
        return 1;
    }
    return 0;
}

void SlgFile_Phase2Pre(SlgFile *arg0) {
    s32 IzFile_IsError(void *);
    void IzFile_Open(void *);
    void IzFile_Read(void *, s32, s32, s32);
    s32 IzFile_GetSize(void *);
    s32 IzMemGetTag(void *, s32);
    s32 IzHeap_Alloc(s32, s32, s32);
    M2C_UNK GnkPrintf(const char *, ...);
    M2C_UNK GnkErrorf(char *, ...);
    extern StrPool_803C4978 SlgFileStrings;
    extern void *gSlgFileReading;
    DelObjC *owned;
    Obj80439418_f0 *inner;
    u32 flag;
    s32 buffer;

    if (arg0->f4 & 0x40000000) {
        return;
    }
    switch (arg0->f44) {
    case 1:
        if (gSlgFileReading != NULL) {
            break;
        }
        gSlgFileReading = arg0;
        arg0->f44 += 1;
    case 2:
        IzFile_Open(arg0->f38);
        arg0->f44 += 1;
    case 3:
        if (IzFile_IsError(arg0->f38)) {
            arg0->f44 = 2;
            GnkErrorf(SlgFileStrings.s6A, arg0->f34);
            break;
        }
        inner = arg0->f38_o->f0;
        flag = inner != NULL ? inner->f4 & 0x80000000 : 0;
        if (flag != 0) {
            break;
        }
        arg0->f4 &= ~0x40000000;
        arg0->f48 = IzFile_GetSize(arg0->f38);
        if (arg0->f4C != 0 && ((u32)arg0->f48) > arg0->f4C) {
            GnkErrorf(SlgFileStrings.s96);
            arg0->f4 |= 0x40000000;
            arg0->f44 = 0;
            break;
        }
        arg0->f44 += 1;
    case 4:
        if (arg0->f3C == 0) {
            buffer = IzHeap_Alloc(arg0->f40, arg0->f48, IzMemGetTag(arg0, 0));
            arg0->f3C = buffer;
            if (buffer == 0) {
                GnkPrintf(SlgFileStrings.sC2, arg0->f34);
                break;
            }
        }
        arg0->f4 &= ~0x40000000;
        arg0->f44 += 1;
    case 5:
        IzFile_Read(arg0->f38, arg0->f3C, 0, 0);
        arg0->f44 += 1;
    case 6:
        if (IzFile_IsError(arg0->f38)) {
            arg0->f44 = 5;
            GnkErrorf(SlgFileStrings.sE9, arg0->f34);
            break;
        }
        inner = arg0->f38_o->f0;
        flag = inner != NULL ? inner->f4 & 0x80000000 : 0;
        if (flag != 0) {
            break;
        }
        arg0->f4 &= ~0x40000000;
        owned = ((DelObjC *)arg0->f38);
        if (owned != NULL) {
            delete owned;
            arg0->f38 = NULL;
        }
        arg0->f4 &= ~0x80000000;
        gSlgFileReading = NULL;
        GnkPrintf(SlgFileStrings.s115, arg0->f34);
        arg0->f44 = 0;
        break;
    }
}

void SlgFile_Read(SlgFile *arg0, s32 arg1, s32 arg2) {
    arg0->f3C = 0;
    arg0->f40 = arg1;
    arg0->f4C = arg2;
    arg0->f48 = 0;
    arg0->f44 = 1;
    arg0->f4 = (s32) (((s32)arg0->f4) | 0x80000000);
}

s32 IzFile_IsError(void *);
void IzFile_OpenSync(void *);
void IzFile_ReadSync(void *,s32,s32,s32);
s32 IzFile_GetSize(void *);
s32 IzMemGetTag(void *,s32);
s32 IzHeap_Alloc(s32,s32,s32);
void SlgFile_ReadSync(SlgFile *arg0,s32 arg1,s32 arg2) {
extern StrPool_803C4978 SlgFileStrings;
s32 buffer;
DelObjC *p;
arg0->f40=arg1;
arg0->f4|=0x80000000;
arg0->f4C=arg2;
arg0->f48=0;
arg0->f3C=0;
IzFile_OpenSync(arg0->f38);
if(!IzFile_IsError(arg0->f38)) {
arg0->f48=IzFile_GetSize(arg0->f38);
buffer=IzHeap_Alloc(arg0->f40,arg0->f48,IzMemGetTag(arg0,0));
arg0->f3C=buffer;
if(buffer) {
IzFile_ReadSync(arg0->f38,buffer,0,0);
if(!IzFile_IsError(arg0->f38)) {
p=((DelObjC *)arg0->f38);
if(p) {delete p; arg0->f38=0;}
arg0->f44=0;
GnkPrintf(SlgFileStrings.s115,arg0->f34);
arg0->f4&=0x7FFFFFFF;
}
}
}
}

void *SlgFile_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

s32 fn_801CCFB4(void *arg0, u32 arg1);
s32 fn_801CCFB4(void *arg0, u32 arg1);

char * SlgMakeStageDir(s32 arg0);

char * SlgMakeStageEventDir(u32 arg0);

char * SlgMakeBs1Path(s32 arg0);

char * SlgMakeMapPath(s32 arg0, s32 arg1, s32 arg2);

char * SlgMakeGardenPath(s32 arg0, s32 arg1, s32 arg2);

s32 SlgMakeUnitResPath(Arg801CD344 arg0, s32 arg1);

char * SlgMakeArmsPath(s32 arg0);

char * SlgMakeSmallNcPath(s32 arg0, s32 arg1);

char * SlgMakeAbcomAdxPath(s32 arg0);

s32 SlgGetSabhelpAdxPath(void);

char * SlgMakeUnitStaticPath(s32 arg0, s32 arg1);

void * SlgHsl_ctor(SlgHsl *arg0);

M2C_UNK SlgHsl_dtor(IzBase *arg0, s32 arg1);

M2C_UNK SlgHsl_NextValue(void *arg0);

u64 SlgHsl_NextEntry(void *arg0, const void *arg1);

u64 SlgHsl_NextEntry(void *arg0, const void *arg1);

s32 SlgHsl_FindSymbol(void *arg0, s32 arg1, const char *arg2);

s32 SlgHsl_GetInt(void *arg0);

f32 SlgHsl_GetFloat(void *arg0);

void SlgHsl_GetVec4(void *arg0, f32 *arg1);

void SlgMtxMakeFromAxes(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);

M2C_UNK IzHslNode_Init(void *);

__declspec(section ".rodata") StrPool_803C4978 SlgFileStrings = { "[SLG][File] Read start: dir=%s, file=%s, id=%d.", "[Error][SLG][File] Failed reading start: dir=%s, file=%s.", "[SLG][File] Retry read size request: id=%d.", "[Error][SLG][File] file size is over limit.", "[SLG][File] Retry alloc buffer: id=%d.", "[SLG][File] Retry read file request: id=%d.", "[SLG][File] Read end: id=%d.\000\000\000\000\000\000" };

s32 gSlgFileCount = 0;
void *gSlgFileReading = 0;

} /* extern "C" */
