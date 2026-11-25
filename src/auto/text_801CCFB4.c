/* Functions from 0x801CCFB4 to 0x801CD6E4, a part of text_801C8D28.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"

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
typedef struct Str803C4B0C { char s0[0x9]; char s9[0x8]; char s11[0xB]; char s1C[0x11]; char s2D[0x16]; char s43[0x16]; char s59[0x19]; char s72[0x19]; char s8B[0x19]; char sA4[0x7]; char sAB[0x18]; char sC3[0x1C]; char sDF[0x1B]; char sFA[0xD]; char s107[0x15]; char s11C[0x18]; char s134[0x18]; } Str803C4B0C; /* SlgMakePathStrings: string pool, one object */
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
/* S801CD344: first parameter of SlgMakeUnitResPath */
#define S801CD344_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_801CD344_table *f18;
typedef struct S801CD344 { S801CD344_MEMBERS } S801CD344;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801CCFB4_p T_fn_801CCFB4_p;
typedef struct T_fn_801CD344_table T_fn_801CD344_table;
#define T_fn_801CCFB4_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_fn_801CCFB4_p { T_fn_801CCFB4_p_MEMBERS };
#define T_fn_801CD344_table_MEMBERS \
    s32 *f0; \
    s32 *f4; \
    u8 p8[0x4]; \
    u8 fC;
struct T_fn_801CD344_table { T_fn_801CD344_table_MEMBERS };

typedef const void *Arg801CD344;

s32 fn_801CC724(s32);

void *GnkNew(s32);

extern void *gSlgWork;

extern T_lbl_8056FF68 *gSlgFlag;
extern void *gSlgMain;

void *GnuChunk_GetChild(void *,u32);

f32 IzItoF(s32);

#ifdef TARGET_PC
static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }
#else
static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(); return fn_801C113C(p)==0; }
#endif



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

#ifdef TARGET_PC
void IzVec_Add(f32 *, const f32 *, const f32 *);
#else
struct V4 IzVec_Add(const struct V4 *, s32);
#endif
M2C_UNK IzVec_Sub(struct Quat *, s32, s32);

static inline struct V4 V4_NegateXYZ(const struct V4 *v) { struct V4 r; r.x=-v->x; r.y=-v->y; r.z=-v->z; r.w=v->w; return r; }
static inline void V4_CopyFloats(struct V4 *d, const struct V4 *s) { f32 x,y,z,w; x=s->x;y=s->y;z=s->z;w=s->w;d->x=x;d->y=y;d->z=z;d->w=w; }

#ifdef TARGET_PC
/* PC: on PPC the struct-returning casts pass the hidden result pointer in r3 = the callee's dst; on i386 the
   hidden sret pointer is popped by the callee (ret $4), which these void functions do not do. Call them
   with an explicit dst instead. */
static inline struct V4 V4_Scale(const struct V4 *a, f32 f) { M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32); struct V4 r; ((void (*)(void *, const void *, f32))IzVec_Scale)(&r, a, f); return r; }
static inline struct V4 V4_Add(const struct V4 *a, const struct V4 *b) { struct V4 r; IzVec_Add((f32 *)&r, (const f32 *)a, (const f32 *)b); return r; }
static inline struct V4 V4_Sub(const struct V4 *a, const void *b) { struct V4 r; ((void (*)(void *, const void *, const void *))IzVec_Sub)(&r, a, b); return r; }
#else
static inline struct V4 V4_Scale(const struct V4 *a, f32 f) { M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32); return ((struct V4 (*)(const struct V4 *, f32))IzVec_Scale)(a, f); }

static inline struct V4 V4_Add(const struct V4 *a, const struct V4 *b) { return IzVec_Add(a, (s32)b); }
static inline struct V4 V4_Sub(const struct V4 *a, const void *b) { return ((struct V4 (*)(const void *, const void *))IzVec_Sub)(a, b); }
#endif

static inline s32 WrapAngleSplit(s32 v) {
    s32 a = (v >= 0) ? (s32)(u16)v : (s32)((u16)v | 0xFFFF0000);
    if (a >= 0x8000) {
        a -= 0xFFFF;
    } else if (a < -0x8000) {
        a += 0xFFFF;
    }
    return a;
}

M2C_UNK fn_801C8F18(S801C8D28 *);

M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32);

M2C_UNK IzMtx_CopyRotY(s32, s32, s32);

M2C_UNK GnkDelete(void *);

void fn_80197728(S_fn_80197728_801C8D28 *arg0);


#undef U

void fn_801B8538(s32);
void fn_801B7C8C(s32);

#ifdef TARGET_PC
extern const char SlgSoundStrings[];
#else
const char SlgSoundStrings[];
#endif

M2C_UNK SlgCollisionObj_ctor2(void *, s32);

M2C_UNK GnkErrorf(char *, ...);

M2C_UNK GnuVecToAngles(s32*,f32,f32,f32);

u64 IzHslNode_GetChild(s32, s32);

s32 fn_801BB434(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, s32 arg5, s32 arg6);

s16 fn_801BEDF0(void *arg0, f32 *arg1);

#ifdef TARGET_PC
s32 fn_801C113C(void *);
#else
s32 fn_801C113C();
#endif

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
extern void *SlgFile_vtbl[14];  /* 0x80407188 size 0x38 */
void *SlgArmsFileNames[6] = {
    0, 0, &lbl_803C4AB0, &lbl_803C4AC8,
    &lbl_803C4AD8, &lbl_803C4AF0
};  /* 0x804071C0 size 0x18 */
const char *SlgCharPathNames[8] = {
    lbl_80573900, lbl_80573904, lbl_80573908, lbl_8057390C,
    lbl_80573910, lbl_80573914, lbl_80573918, lbl_8057391C
};  /* 0x804071D8 size 0x20 */
extern void *SlgHsl_vtbl[4];  /* 0x804071F8 size 0x10 */

void * SlgFile_ctor(SlgFile *arg0, void *arg1, const char *arg2, s32 arg3);

void SlgFile_Read(SlgFile *arg0, s32 arg1, s32 arg2);

void * SlgFile_dtor(void *arg0, s32 arg1);

/* ResFile_801CCFB4: the head of a resource file image (big-endian words; f8 = the size of the header block) */
typedef struct ResFile_801CCFB4 {
    u32 f0;
    u32 f4;
    u32 f8;
} ResFile_801CCFB4;
s32 fn_801CCFB4(ResFile_801CCFB4 *arg0, u32 arg1);

s32 fn_801CCFB4(ResFile_801CCFB4 *arg0, u32 arg1) {
    void *GnuChunk_GetChild(void *, u32);
    u32 b;
    T_fn_801CCFB4_p *p;
    u32 a;
    u32 i;
    s32 result;

    a = arg0->f8;
    i = 0;
    result = SWV_SWAP32(a, ((a >> 24) | ((a >> 8) & 0xFF00)) | ((a << 24) | ((a << 8) & 0xFF0000)));
    for (; i <= arg1; i++) {
        if (GnuChunk_GetChild(arg0, i) != NULL) {
            p = PC_CAST(T_fn_801CCFB4_p *) GnuChunk_GetChild(arg0, i);
            a = p->f4;
            b = p->f8;
            result = (((u8 *)p - (u8 *) arg0) + SWV_SWAP32(a, (((a >> 24) | ((a >> 8) & 0xFF00)) | ((a << 24) | ((a << 8) & 0xFF0000))))
                      + SWV_SWAP32(b, (((b >> 24) | ((b >> 8) & 0xFF00)) | ((b << 24) | ((b << 8) & 0xFF0000)))) + 0xF) & ~0xF;
        }
    }
    return result;
}

#pragma cplusplus off
char * SlgMakeStageDir(s32 arg0);
#pragma cplusplus reset
char *SlgMakeStageDir(s32 arg0) {
    M2C_UNK snprintf(char *, s32, const char *, ...);
    extern const Str803C4B0C SlgMakePathStrings;
    extern char gSlgPathBuf[256];

    snprintf(gSlgPathBuf, 0xFF, SlgMakePathStrings.s0, SlgMakePathStrings.s9, arg0);
    return gSlgPathBuf;
}

#pragma cplusplus off
char * SlgMakeStageEventDir(u32 arg0);
#pragma cplusplus reset
char *SlgMakeStageEventDir(u32 arg0) {
    M2C_UNK snprintf(char *, s32, const char *, ...);
    extern const Str803C4B0C SlgMakePathStrings;
    extern char gSlgPathBuf[256];

    switch (arg0) {
    case 3:
        arg0 = 2;
        break;
    case 8:
        arg0 = 7;
        break;
    case 10:
        arg0 = 9;
        break;
    case 11:
        arg0 = 9;
        break;
    case 12:
        arg0 = 9;
        break;
    case 13:
        arg0 = 9;
        break;
    }
    snprintf(gSlgPathBuf, 0xFF, SlgMakePathStrings.s11, SlgMakePathStrings.s9, arg0);
    return gSlgPathBuf;
}

#pragma cplusplus off
char * SlgMakeBs1Path(s32 arg0);
#pragma cplusplus reset
char *SlgMakeBs1Path(s32 arg0) {
    M2C_UNK snprintf(char *, s32, const char *, ...);
    extern const Str803C4B0C SlgMakePathStrings;
    extern char gSlgPathBuf2[256];

    snprintf(gSlgPathBuf2, 0xFF, SlgMakePathStrings.s1C, arg0);
    return gSlgPathBuf2;
}

#pragma cplusplus off
char * SlgMakeMapPath(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
char *SlgMakeMapPath(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK snprintf(char *, s32, const char *, ...);
    extern const Str803C4B0C SlgMakePathStrings;
    extern char gSlgPathBuf2[256];
    extern char gSlgPathBuf3[256];

    switch (arg2) {
    case 0:
        snprintf(gSlgPathBuf2, 0xFF, SlgMakePathStrings.s2D, arg0, arg1);
        return gSlgPathBuf2;
    case 1:
        snprintf(gSlgPathBuf3, 0xFF, SlgMakePathStrings.s43, arg0, arg1);
        return gSlgPathBuf3;
    }
    return PC_CAST(char *) NULL;
}

#pragma cplusplus off
char * SlgMakeGardenPath(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
char *SlgMakeGardenPath(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK snprintf(char *, s32, const char *, ...);
    extern const Str803C4B0C SlgMakePathStrings;
    extern char gSlgPathBuf2[256];
    extern char gSlgPathBuf3[256];

    switch (arg2) {
    case 0:
        snprintf(gSlgPathBuf2, 0xFF, SlgMakePathStrings.s59, arg0, arg1);
        return gSlgPathBuf2;
    case 1:
        snprintf(gSlgPathBuf3, 0xFF, SlgMakePathStrings.s72, arg0, arg1);
        return gSlgPathBuf3;
    case 2:
        snprintf(gSlgPathBuf3, 0xFF, SlgMakePathStrings.s8B, arg0, arg1);
        return gSlgPathBuf3;
    }
    return PC_CAST(char *) NULL;
}

#pragma cplusplus off
s32 SlgMakeUnitResPath(Arg801CD344 arg0, s32 arg1);
#pragma cplusplus reset
s32 SlgMakeUnitResPath(Arg801CD344 arg0, s32 arg1) {
    S801CD344 *self = (S801CD344 *)arg0;
    void strncpy(s32,s32,s32);
    M2C_UNK snprintf(char*,s32,const char*,...);
    extern char gSlgPathBuf2[256];
    extern char gSlgPathBuf3[256];
    extern const Str803C4B0C SlgMakePathStrings;
    s32 name;
    T_fn_801CD344_table *table;
    char *p;
    table=self->f18;
    if (table==0 || (u8)arg1>=table->fC) name=0;
    else name=table->f0[(u8)arg1];
    strncpy((s32)gSlgPathBuf3,name,0xFF);
    if ((s8)gSlgPathBuf3[0]==0) {
        table=self->f18;
        if (table==0 || (u8)arg1>=table->fC) name=0;
        else name=table->f4[(u8)arg1];
        strncpy((s32)gSlgPathBuf3,name,0xFF);
    }
    if ((s8)gSlgPathBuf3[0]==0) {
        gSlgPathBuf2[0]=0;
        return 0;
    }
    p=gSlgPathBuf3;
    while ((s8)*p!='.' && (s8)*p!=0) ++p;
    *p=0;
    snprintf(gSlgPathBuf2,0xFF,SlgMakePathStrings.sA4,gSlgPathBuf3);
    return (s32)gSlgPathBuf2;
}

#pragma cplusplus off
char * SlgMakeArmsPath(s32 arg0);
#pragma cplusplus reset
char *SlgMakeArmsPath(s32 arg0) {
    M2C_UNK snprintf(char *, s32, const char *, ...);
    extern const Str803C4B0C SlgMakePathStrings;
    extern char gSlgPathBuf2[256];
    
    extern T_lbl_8056FF68 *gSlgFlag;

    switch (arg0) {
    case 0:
        snprintf(gSlgPathBuf2, 0xFF, SlgMakePathStrings.sAB, gSlgFlag->f0);
        return gSlgPathBuf2;
    case 1:
        snprintf(gSlgPathBuf2, 0xFF, SlgMakePathStrings.sC3, gSlgFlag->f0, gSlgFlag->f200);
        return gSlgPathBuf2;
    default:
        return PC_CAST(char *) SlgArmsFileNames[arg0];
    }
}

#pragma cplusplus off
char * SlgMakeSmallNcPath(s32 arg0, s32 arg1);
#pragma cplusplus reset
char *SlgMakeSmallNcPath(s32 arg0, s32 arg1) {
    M2C_UNK snprintf(char *, s32, const char *, ...);
    extern const Str803C4B0C SlgMakePathStrings;
    extern char gSlgPathBuf2[256];

    snprintf(gSlgPathBuf2, 0xFF, SlgMakePathStrings.sDF, arg0, arg1);
    return gSlgPathBuf2;
}

#pragma cplusplus off
char * SlgMakeAbcomAdxPath(s32 arg0);
#pragma cplusplus reset
char *SlgMakeAbcomAdxPath(s32 arg0) {
    M2C_UNK snprintf(char *, s32, const char *, ...);
    extern const Str803C4B0C SlgMakePathStrings;
    extern char gSlgPathBuf2[256];

    snprintf(gSlgPathBuf2, 0xFF, SlgMakePathStrings.sFA, arg0 + 1);
    return gSlgPathBuf2;
}

#pragma cplusplus off
s32 SlgGetSabhelpAdxPath(void);
#pragma cplusplus reset
s32 SlgGetSabhelpAdxPath(void) {
    extern s32 SlgSabhelpAdxPath;
    return SlgSabhelpAdxPath;
}

#pragma cplusplus off
char * SlgMakeUnitStaticPath(s32 arg0, s32 arg1);
#pragma cplusplus reset
char *SlgMakeUnitStaticPath(s32 arg0, s32 arg1) {
    M2C_UNK snprintf(char *, s32, const char *, ...);
    s32 SlgGetCharCategory(s32);
    extern const Str803C4B0C SlgMakePathStrings;
    extern char gSlgPathBuf2[256];
    
    extern T_lbl_8056FF68 *gSlgFlag;

    if (SlgGetCharCategory(arg0) != 0) {
        return PC_CAST(char *) NULL;
    }
    if (arg1 == 0) {
        snprintf(gSlgPathBuf2, 0xFF, SlgMakePathStrings.s107, SlgCharPathNames[arg0]);
    } else if (arg0 == 6 && gSlgFlag->f0 == 1) {
        snprintf(gSlgPathBuf2, 0xFF, SlgMakePathStrings.s11C, SlgCharPathNames[arg0]);
    } else {
        snprintf(gSlgPathBuf2, 0xFF, SlgMakePathStrings.s134, SlgCharPathNames[arg0]);
    }
    return gSlgPathBuf2;
}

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

#pragma push
#pragma explicit_zero_data on
const u32 lbl_805738F0 = 0;  /* 0x805738F0: colour constants (no user in this file) */
const u32 lbl_805738F4 = 0xFFFFFFFF;  /* 0x805738F4 */
const u32 lbl_805738F8[2] = { 0xFF000000, 0 };  /* 0x805738F8 */
const char lbl_80573900[1] = "";  /* 0x80573900 */
const char lbl_80573904[3] = "tg";  /* 0x80573904 */
const char lbl_80573908[3] = "jm";  /* 0x80573908 */
const char lbl_8057390C[3] = "sg";  /* 0x8057390C */
const char lbl_80573910[3] = "rk";  /* 0x80573910 */
const char lbl_80573914[3] = "da";  /* 0x80573914 */
const char lbl_80573918[3] = "sb";  /* 0x80573918 */
const char lbl_8057391C[3] = "rc";  /* 0x8057391C */
#pragma pop

__declspec(section ".rodata") unsigned char lbl_803C4AB0[17] = "slg_protects.arm";
__declspec(section ".rodata") unsigned char lbl_803C4AC8[16] = "slg_tactics.arm";
__declspec(section ".rodata") unsigned char lbl_803C4AD8[23] = "slg_tactics_effect.arm";
__declspec(section ".rodata") unsigned char lbl_803C4AF0[15] = "slg_helpme.arm";
const char lbl_803C4B00[12] = "sabhelp.adx";  /* 0x803C4B00 */  /* no declaration in owner */
const Str803C4B0C SlgMakePathStrings = { "%s/S%02d", "def+SLG", "%s/S%02d/E", "slg_bs1_%02d.bs1", "slg_map_%02d_%02d.g3r", "slg_map_%02d_%02d.g3n", "slg_garden_%02d_%02d.gdr", "slg_garden_%02d_%02d.gdn", "slg_garden_%02d_%02d.gde", "%s.urs", "slg_infomation_%02d.arm", "slg_situation_%02d_%02d.arm", "slg_small_nc_%02d_%02d.arm", "sabcom%d.adx", "slg_st_%s_static.urs", "slg_st_%s_fy_static.urs", "slg_st_%s_f_static.urs" };

char gSlgPathBuf[256] = {0};
char gSlgPathBuf2[256] = {0};
char gSlgPathBuf3[256] = {0};

s32 SlgSabhelpAdxPath = (s32)&lbl_803C4B00;
