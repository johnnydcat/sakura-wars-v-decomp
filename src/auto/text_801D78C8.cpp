/* Functions from 0x801D78C8 to 0x801D9CC8, a part of text_801D6E34.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/GnkTask.h"
#include "cls/MrsUnit.h"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_801D95DC_1 { u8 p0[0xBC]; char *fBC; } Vfn_801D95DC_1;
typedef struct Vfn_801D95DC_2 { u8 p0[0xC0]; s32 fC0; } Vfn_801D95DC_2;
typedef struct Vfn_801D8390_1 { u8 p0[0x40]; char *f40; s32 f44; } Vfn_801D8390_1;
typedef struct Vfn_801D8390_3 { u8 p0[0xA4]; s32 fA4; } Vfn_801D8390_3;
/* T_AdvNLips_Release_arg0: object behind AdvNLips_Init:arg0 (inferred from its accesses, s51) */
typedef struct T_AdvNLips_Release_arg0 {
    u8 p0[0x4];
    union { u32 f4; s32 f4_1; };
    u8 p8[0x50];
    s32 f58;
    u8 p5C[0x38];
    union { GnkTaskV *f94; struct T_AdvNLips_CmdStart_p *f94_1; };
    union { GnkTaskV *f98; struct T_AdvNLips_CmdStart_p *f98_1; };
    u8 p9C[0x48];
    union { GnkTaskV *fE4; struct T_AdvNLips_CmdStart_p *fE4_1; };
    union { GnkTaskV *fE8; struct T_AdvNLips_CmdStart_p *fE8_1; };
    union { GnkTaskV *fEC; struct T_AdvNLips_CmdStart_p *fEC_1; };
    u8 fF0[0x4];
    s32 fF4;
} T_AdvNLips_Release_arg0;
/* T_AdvNLips_Release_arg0: object behind AdvNLips_Release:arg0, AdvNLips_CmdStop:arg0 (inferred from its accesses, s51) */
/* T_AdvNLips_CmdStart_p: object behind AdvNLips_CmdStart:p (inferred from its accesses, s51) */
typedef struct T_AdvNLips_CmdStart_p {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x30];
    struct AdvNLips *f38;
    u8 p3C[0x4];
    struct Obj803DFE00_f40 *f40;
    u8 p44[0x4];
    s32 f48;
    s32 f4C;
} T_AdvNLips_CmdStart_p;
/* T801D8234_obj: object behind AdvNLips_SetShakeOffset:temp_r3, fn_801D8234:obj (inferred from its accesses, s51) */
#define T801D8234_obj_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x38]; \
    s32 fDC; \
    u8 pE0[0x10]; \
    s32 fF0;
typedef struct T801D8234_obj { T801D8234_obj_MEMBERS } T801D8234_obj;
/* T801D97B0_arg0: object behind fn_801D97B0:arg, fn_801D97B0:arg0 (inferred from its accesses, s51) */
/* StrIdx801D: a (string, index) entry of the two lists at 0xA0 / 0xBC */
typedef struct StrIdx801D { struct T_AdvNLips_PadChoiceText_value *str; s32 idx; } StrIdx801D;
typedef struct T801D97B0_arg0 {
    u8 p0[0x8];
    u8 f8[0x8C];
    struct T801D97B0_arg0_f94 *f94;
    u8 p98[0x20];
    s32 fB8;
    union { struct { s32 fBC; s32 fC0; }; StrIdx801D fBC_a[3]; };
} T801D97B0_arg0;
/* S801D797C: first parameter of AdvNLips_TextRefDtor */
#define S801D797C_MEMBERS \
    struct AdvNLips *f0;
typedef struct S801D797C { S801D797C_MEMBERS } S801D797C;
/* S801D7D4C: first parameter of AdvNLips_SetShakeOffset, fn_801D8234, fn_801D95DC, fn_801D974C */
typedef struct S801D7D4C {
    u8 p0[0x4];
    u32 f4;
    u8 f8[0x2C];
    s32 f34;
    f32 f38;
    s32 f3C;
    union { struct { char *f40; s32 f44; char *f48; s32 f4C; char *f50; s32 f54; }; char *f40_s[6]; s32 f40_i[6]; }; /* three (name, flag) pairs */
    s32 f58;
    u8 p5C[0x38];
    struct T801D97B0_arg0_f94 *f94;
    u8 p98[0x4];
    s32 f9C; /* fA0_a entries */
    union { struct { struct S801D8390_p *fA0; s32 fA4; u8 fA8[0x10]; }; StrIdx801D fA0_a[3]; };
    s32 fB8; /* fBC_a entries */
    union { struct { u8 fBC[0x4]; s32 fC0; void *fC4; s32 fC8; void *fCC; s32 fD0; }; StrIdx801D fBC_a[3]; };
    s32 fD4;
    f32 fD8;
    f32 fDC;
    f32 fE0;
    struct S801D8390_p *fE4;
    struct S801D8390_p *fE8;
    u8 pEC[0x4];
    u8 fF0[0x4];
    s32 fF4;
} S801D7D4C;
/* T_AdvNLips_Release_arg0: vtable AdvNLips_CmdStart_pmf (auto/text_801D78C8.c) */
/* Obj80407DD0: vtable AdvNLips_CmdLips_pmf (auto/text_801D78C8.c) */
typedef struct Obj80407DD0 {
    u8 p0[0x58];
    s32 f58;
    u8 p5C[0x38];
    struct T801D97B0_arg0_f94 *f94;
} Obj80407DD0;
/* S801D8390_p: pointer type inferred from use (tinf): AdvNLips_CmdLips:p */
#define S801D8390_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    s32 f8; \
    u8 pC[0x2C]; \
    f32 f38; \
    f32 f3C; \
    s32 f40; \
    f32 f44; \
    s32 f48;
typedef struct S801D8390_p { S801D8390_p_MEMBERS } S801D8390_p;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803DFE00_f40 Obj803DFE00_f40;
typedef struct T801D97B0_arg0_f94 T801D97B0_arg0_f94;
typedef struct T801D97B0_arg0_f94_f38 T801D97B0_arg0_f94_f38;
typedef struct AdvMessage AdvMessage;
typedef struct T_AdvNLips_CmdLips_slot T_AdvNLips_CmdLips_slot;
typedef struct T_AdvNLips_CmdLips_next T_AdvNLips_CmdLips_next;
typedef struct T_AdvNLips_PadChoiceText_value T_AdvNLips_PadChoiceText_value;
#define Obj803DFE00_f40_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803DFE00_f40 { Obj803DFE00_f40_MEMBERS };
#define T801D97B0_arg0_f94_MEMBERS \
    u8 p0[0x38]; \
    struct T801D97B0_arg0_f94_f38 *f38;
struct T801D97B0_arg0_f94 { T801D97B0_arg0_f94_MEMBERS };
#define T801D97B0_arg0_f94_f38_MEMBERS \
    s32 f0; \
    u8 p4[0x8]; \
    s32 fC; \
    s32 f10;
/* the handle table (f38) of the object at f94 */
struct T801D97B0_arg0_f94_f38 { union { struct { T801D97B0_arg0_f94_f38_MEMBERS }; s32 h[0x20]; }; };
typedef struct T_AdvNLips_CmdLips_slot {
    u8 p0[0x8];
    u8 f8[0x90];
    void *f98;
    s32 f9C;
    void *fA0;
    s32 fA4;
    u8 pA8[0x14];
    void *fBC;
} T_AdvNLips_CmdLips_slot;
#define T_AdvNLips_CmdLips_next_MEMBERS \
    void *f0; \
    u8 p4[0x4];
struct T_AdvNLips_CmdLips_next { T_AdvNLips_CmdLips_next_MEMBERS };
/* a reference-counted string (f8 the count, fC the text) */
#define T_AdvNLips_PadChoiceText_value_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    char fC[1];
struct T_AdvNLips_PadChoiceText_value { T_AdvNLips_PadChoiceText_value_MEMBERS };
/* {0, -1, fn}: a pointer-to-member-function constant (C++ copies it the way the game did) */
struct PmfClass_801D9B80;
typedef void (PmfClass_801D9B80::*InitTriple)();
typedef struct { u32 id; char *name; InitTriple action; } InitRecord;
extern InitRecord AdvNLips_CommandTable[];
#pragma pool_strings on
extern void *AdvNLips_PartTable[];
extern void *AdvNLips_vtbl[];
extern void *AdvNLips_CmdStart_pmf[];
extern void *AdvNLips_CmdStop_pmf[];
extern void *AdvNLips_CmdLips_pmf[];

void AdvNLips_Phase2Pre(void);
extern void IzTask_Kill();
extern void MrsUnit_SaveHsl();
extern void MrsUnit_PrintStatus();
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *AdvNLips_PartTable[0x86] = { (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000020, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000003, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000003, (void *)0x00000001, (void *)0x00000050, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000005, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000003, (void *)0x00000002, (void *)0x00000000, (void *)0x00000003, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000003, (void *)0x00000002, (void *)0x00000000, (void *)0x00000003, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000003, (void *)0x00000002, (void *)0x00000000, (void *)0x00000003, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000001D, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000000, (void *)0x00000003, (void *)0x00000001, (void *)0x00000070, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000001, (void *)0x00000003, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000001, (void *)0x00000003, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000001, (void *)0x00000003, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000001, (void *)0x00000003, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000001, (void *)0x00000003, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000001, (void *)0x00000003, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000001, (void *)0x00000003, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000001, (void *)0x00000003, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000002, (void *)0x00000003, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000000 };
#pragma push
#pragma pool_strings off
InitRecord AdvNLips_CommandTable[4] = { { 0x00000001, "start" }, { 0x00000002, "stop" }, { 0x10041000, "lips" }, { 0x00000000, "" } };
#pragma pop

extern void *IzStringRep_Create(void **, char *, s32, s32);
extern void *IzStringRep_Append(void **, void *, char *, s32);

static inline void *StrCat_801D98C0(void **self, T_AdvNLips_PadChoiceText_value *cur, char *s, s32 n) {
    if (s == 0 || n <= 0) return cur;
    if (cur == 0) return IzStringRep_Create(self,s,n,0);
    return IzStringRep_Append(self,cur,s,n);
}


void GnkMsStopSound(void *);
void GnkMsReleaseSoundHandle(void *);

static inline f32 FrameStep_801D7708(void) {
    extern T_lbl_8043B210 gGnkSequenceParam;

    return (f32) gGnkSequenceParam.f0 * gGnkSequenceParam.f44;
}

void * Obj80407A10_ctor(void *arg0, void *owner);

void Obj80407A10_Setup(void *arg0, s32 arg1, s32 arg2);

void * Obj80407A48_ctor(void *arg0, void *owner);

void Obj80407A48_Setup(void *arg0,s32 arg1);

void *AdvNLips_ctor(AdvNLips *arg0, M2C_UNK arg1) {
    M2C_UNK MrsUnit_ctor(void *, M2C_UNK, s32);
    M2C_UNK __construct_array(void *, void *, void *, s32, s32);
    void AdvNLips_TextRefCtor(s32 *);
    void *AdvNLips_TextRefDtor(S801D797C *, s32);
    void AdvNLips_Init(T_AdvNLips_Release_arg0 *);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);

    MrsUnit_ctor(arg0, arg1, 0x1004);
    arg0->f10 = ((M2C_UNK *)AdvNLips_vtbl);
    __construct_array(arg0->fA0_a, AdvNLips_TextRefCtor, AdvNLips_TextRefDtor, 8, 3);
    __construct_array(arg0->fBC_a, AdvNLips_TextRefCtor, AdvNLips_TextRefDtor, 8, 3);
    arg0->fF0 = 0;
    AdvNLips_Init((T_AdvNLips_Release_arg0 *)arg0);
    MrsUnit_AddCommandTable(arg0, ((M2C_UNK *)AdvNLips_CommandTable));
    return arg0;
}

void AdvNLips_TextRefCtor(s32 *arg0) {
    *arg0 = 0;
}

void *AdvNLips_TextRefDtor(S801D797C *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    M2C_UNK IzFree(void *, s32);
    AdvNLips *obj;

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            obj = arg0->f0;
            if (obj != NULL) {
                if (--obj->f8 == 0) {
                    IzFree(obj, 0);
                }
            }
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void *AdvNLips_dtor(AdvNLips *arg0, s32 arg1) {
    M2C_UNK AdvNLips_Release(T_AdvNLips_Release_arg0 *);
    M2C_UNK DetachSound__Q34nw4r3snd11SoundHandleFv(void *);
    M2C_UNK __destroy_arr(void *, void *, s32, s32);
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void *AdvNLips_TextRefDtor(S801D797C *, s32);

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)AdvNLips_vtbl);
        AdvNLips_Release((T_AdvNLips_Release_arg0 *)arg0);
        if (&arg0->fF0 != NULL) {
            DetachSound__Q34nw4r3snd11SoundHandleFv((u8 *)&arg0->fF0);
        }
        __destroy_arr(arg0->fBC_a, AdvNLips_TextRefDtor, 8, 3);
        __destroy_arr(arg0->fA0_a, AdvNLips_TextRefDtor, 8, 3);
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void AdvNLips_Init(T_AdvNLips_Release_arg0 *arg0) {
    arg0->f94_1 = 0;
    arg0->f98_1 = 0;
    arg0->fE4_1 = 0;
    arg0->fE8_1 = 0;
    arg0->fEC_1 = 0;
    arg0->fF4 = 0;
    arg0->f4_1 = (s32) (arg0->f4_1 & 0xFFFF0000);
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
M2C_UNK AdvNLips_Release(T_AdvNLips_Release_arg0 *arg0) {
    GnkTaskV *p;

    if (arg0->f94 != NULL) {
        arg0->f94->m800074F8();
        arg0->f94 = 0;
    }
    p = arg0->f98;
    if (p != NULL) {
        p->m800074F8();
        arg0->f98 = 0;
    }
    p = arg0->fE4;
    if (p != NULL) {
        p->m800074F8();
        arg0->fE4 = 0;
    }
    p = arg0->fE8;
    if (p != NULL) {
        p->m800074F8();
        arg0->fE8 = 0;
    }
    p = arg0->fEC;
    if (p != NULL) {
        p->m800074F8();
        arg0->fEC = 0;
    }
    GnkMsStopSound(arg0->fF0);
    GnkMsReleaseSoundHandle((u8 *)&arg0->fF0);
    arg0->f4 &= 0xFFFF0000;
}
#pragma opt_common_subs reset

void AdvNLips_ShuffleChoices(S801D7D4C *arg0, s32 *arr, s32 n) {
    M2C_UNK IzFree(void *, s32);
    f32 IzFRand(f32);
    s32 tmp[2];
    s32 *pt;
    s32 *a;
    s32 *b;
    s32 i;
    s32 j;
    AdvNLips *p;

    pt = tmp;
    a = arr;
    for (i = 0; i < n; a += 2, i++) {
        j = (s32) IzFRand((f32) (n - i));
        if (i == j) {
            continue;
        }
        p = (AdvNLips *) a[0];
        if (p != NULL) {
            p->f8++;
        }
        tmp[0] = (s32) p;
        tmp[1] = a[1];
        p = (AdvNLips *) a[0];
        if (p != NULL) {
            if (--p->f8 == 0) {
                IzFree(p, 0);
            }
        }
        b = arr + j * 2;
        p = (AdvNLips *) b[0];
        if (p != NULL) {
            p->f8++;
        }
        a[0] = (s32) p;
        a[1] = b[1];
        p = (AdvNLips *) b[0];
        if (p != NULL) {
            if (--p->f8 == 0) {
                IzFree(p, 0);
            }
        }
        p = (AdvNLips *) tmp[0];
        if (p != NULL) {
            p->f8++;
        }
        b[0] = (s32) p;
        b[1] = tmp[1];
        if (pt != NULL) {
            p = (AdvNLips *) tmp[0];
            if (p != NULL) {
                if (--p->f8 == 0) {
                    IzFree(p, 0);
                }
            }
        }
    }
}

void AdvNLips_SetShakeOffset(S801D7D4C *arg0, f32 farg0, f32 farg1) {
    M2C_UNK MrsResSlot_GetParts(s32);
    M2C_UNK MrsGetUnit(s32);
    T801D8234_obj *temp_r3;
    AdvMessage *temp_r3_2;
    u32 flags;

    temp_r3 = (T801D8234_obj *) MrsResSlot_GetParts(arg0->f94->f38->f0);
    temp_r3->f9C = farg0;
    flags = (u32) temp_r3->fF0;
    temp_r3->fA0 = farg1;
    flags = flags | 0x80000000;
    temp_r3->fF0 = (s32) flags;
    temp_r3_2 = (AdvMessage *)MrsGetUnit(0x1000);
    temp_r3_2->fF8 = farg0;
    temp_r3_2->fFC = farg1;
}

#pragma push

void AdvNLips_CmdStart(T_AdvNLips_Release_arg0 *arg0) {
void *GnkTask_New(s32);
void *GnuFile_ctor(void*,void*,const char*,const char*,s32,s32,s32);
void *MrsResSet_ctor(void*,void*,s32);
void *MrsSpriteRes_ctor(void*,void*,s32,s32,const char*);
void *MrsEffectRes_ctor(void*,void*,s32,s32,const char*);
void *MrsTextRes_ctor(void*,void*,s32,s32);
void *GnuSprite_ctor2(void*,void*,s32,s32);
s32 GnuChunk_Find(s32,u32,s32);
s32 GnuChunk_FindNth(s32,u32,s32,s32);
void MrsResList_Attach(void*,s32,void*,s32);
void MrsResSet_Setup(void*,s32,void*,s32,s32);
s32 MrsGetUnit(s32);
M2C_UNK GnkTagErrorf(void*,const char*,...);
M2C_UNK MrsUnit_SetResult(void*,s32*);

s32 fail,done;
T_AdvNLips_CmdStart_p *p;
s32 spr,tex,data,res,gtpa;
s32 spr2,tex2;
u32 flags;
switch(arg0->f58) {
case -1:
reset:
arg0->f58=-1;
AdvNLips_Release(arg0);AdvNLips_Init(arg0);
fail=-1;MrsUnit_SetResult(arg0,&fail);
break;
case 0:
AdvNLips_Release(arg0);AdvNLips_Init(arg0);
p=(T_AdvNLips_CmdStart_p *)GnkTask_New(0x168);
if(p)p=(T_AdvNLips_CmdStart_p *)GnuFile_ctor(p,arg0,"def+ADV/LIPS","ADV_NLIPS.BFX",1,0,0);
arg0->f98_1=p;
arg0->f58++;
case 1:
flags=arg0->f98_1->f4;
if(flags&0x80000000)break;
if(!(flags&0x20000000)||(flags&0x40000000)) {
GnkTagErrorf(arg0,"Fail Load File");goto reset;
}
arg0->f58++;
case 2:
p=(T_AdvNLips_CmdStart_p *)GnkTask_New(0x164);
if(p)p=(T_AdvNLips_CmdStart_p *)MrsResSet_ctor(p,arg0,19);
arg0->f94_1=p;
p=arg0->f98_1;
spr=GnuChunk_Find(p->f48,0x48535052,p->f4C);
p=arg0->f98_1;
tex=GnuChunk_Find(p->f48,0x48544558,p->f4C);
if(!spr || !tex) {GnkTagErrorf(arg0,"Chunk Error");goto reset;}
p=(T_AdvNLips_CmdStart_p *)GnkTask_New(0x3C);
if(p)p=(T_AdvNLips_CmdStart_p *)MrsSpriteRes_ctor(p,arg0,spr,tex,"");
MrsResList_Attach(arg0->f94_1->f40,0,p,1);
p=arg0->f98_1;
data=GnuChunk_Find(p->f48,0x41424441,p->f4C);
p=arg0->f98_1;
res=GnuChunk_Find(p->f48,0x41425253,p->f4C);
if(!data || !res) {GnkTagErrorf(arg0,"Chunk Error");goto reset;}
p=(T_AdvNLips_CmdStart_p *)GnkTask_New(0x3C);
if(p)p=(T_AdvNLips_CmdStart_p *)MrsEffectRes_ctor(p,arg0,data,res,"");
MrsResList_Attach(arg0->f94_1->f40,1,p,1);
p=arg0->f98_1;
gtpa=GnuChunk_Find(p->f48,0x47545041,p->f4C);
if(!gtpa) {GnkTagErrorf(arg0,"Chunk Error");goto reset;}
p=(T_AdvNLips_CmdStart_p *)GnkTask_New(0x40);
if(p)p=(T_AdvNLips_CmdStart_p *)MrsTextRes_ctor(p,arg0,gtpa,0);
MrsResList_Attach(arg0->f94_1->f40,2,p,1);
p=arg0->f98_1;
spr2=GnuChunk_FindNth(p->f48,0x48535052,1,p->f4C);
p=arg0->f98_1;
tex2=GnuChunk_FindNth(p->f48,0x48544558,1,p->f4C);
if(!spr2 || !tex2) {GnkTagErrorf(arg0,"Chunk Error");goto reset;}
p=(T_AdvNLips_CmdStart_p *)GnkTask_New(0x5C);
if(p)p=(T_AdvNLips_CmdStart_p *)GnuSprite_ctor2(p,arg0,spr2,tex2);
arg0->fEC_1=p;
arg0->f58++;
case 3:
p=arg0->f94_1;
if(p->f40->f4&0x80000000)break;
if(arg0->fEC_1->f4&0x80000000)break;
p=(T_AdvNLips_CmdStart_p *)GnkTask_New(0x4C);
if(p)p=(T_AdvNLips_CmdStart_p *)Obj80407A10_ctor(p,arg0);
arg0->fE8_1=p;
Obj80407A10_Setup(arg0->fE8_1,((s32)arg0->fEC_1),MrsGetUnit(0x1000));
p=arg0->f98_1;
if(p) {
((GnkTaskV*)p)->m800074F8();
arg0->f98_1=0;
}
MrsResSet_Setup(arg0->f94_1,19,((u8 *)AdvNLips_PartTable),0x50,3);
p=(T_AdvNLips_CmdStart_p *)GnkTask_New(0x60);
if(p)p=(T_AdvNLips_CmdStart_p *)Obj80407A48_ctor(p,arg0);
arg0->fE4_1=p;
Obj80407A48_Setup(p,arg0->f94_1->f38->f8);
done=0;MrsUnit_SetResult(arg0,&done);
break;
}
}
#pragma pop

void fn_801D8234(T801D97B0_arg0 *arg0) {
    M2C_UNK MrsResSlot_GetParts(s32);
    void MrsResSlot_Command0(s32,s32);
    s32 MrsResSlot_Command1(s32,s32,void *);
    extern u32 lbl_8044B848[][3];
    extern s32 gIzEmptyString;
    s32 a,b,c;
    s32 offset;
    T801D97B0_arg0 *p;
    s32 root;
    s32 i;
    T801D8234_obj *obj;
    i=0; p=arg0; offset=0;
    root=arg0->f94->f38->fC;
    for (;i<arg0->fB8;offset+=4,p = (T801D97B0_arg0 *)&p->f8,i++) {
        MrsResSlot_Command0(*(s32 *)((u8 *)&arg0->f94->f38->h[5]+offset),0x103);
        a=p->fBC;
        if(a) a+=0xC; else a=gIzEmptyString;
        MrsResSlot_Command1(*(s32 *)((u8 *)&arg0->f94->f38->h[5]+offset),0x101,&a);
        b=0;
        MrsResSlot_Command1(*(s32 *)((u8 *)&arg0->f94->f38->h[5]+offset),3,&b);
        obj=(T801D8234_obj *)MrsResSlot_GetParts(*(s32 *)((u8 *)&arg0->f94->f38->h[5]+offset));
        c=*(s32 *)((u8 *)lbl_8044B848[arg0->fB8]+offset-12);
        obj->fDC=MrsResSlot_Command1(root,0x102,&c);
    }
}

void AdvNLips_CmdStop(T_AdvNLips_Release_arg0 *arg0) {
    M2C_UNK AdvNLips_Release(T_AdvNLips_Release_arg0 *);
    M2C_UNK MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    AdvNLips_Release(arg0);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

typedef struct { s32 v; } W801D8390; static inline W801D8390 Zero801D8390(void) { W801D8390 w; w.v = 0; return w; }
#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void AdvNLips_CmdLips(void *arg0) {
    s32 MrsGetUnit(s32);
    void MrsUnit_PostCommand1(s32, s32, void *);
    s32 MrsResSlot_Command1(s32, s32, void *);
    M2C_UNK MrsResSlot_Command2(s32, M2C_UNK, s32 *, s32 *);
    M2C_UNK MrsResSlot_Command4(s32, M2C_UNK, s32 *, s32 *, f32 *, f32 *);
    M2C_UNK MrsUnit_SetResult(void *, s32 *);
    M2C_UNK IzFree(void *, s32);
    M2C_UNK MrsMesExpandText(void **, void **, s32);
    void AdvNLips_PadChoiceText(void **, char *);
    void AdvNLips_ShuffleChoices(S801D7D4C *, s32 *, s32);
    M2C_UNK SysRequestAdvSE(s32, s32, s32);
    M2C_UNK GnuVibPlay(s32);
    s32 MrsPad_IsTrigger(s32, s32);
    void fn_80011FAC(void *, f32);
    void GnkMsStopSound(void *);
    void fn_801D95DC(S801D7D4C *, s32);
    void fn_801D974C(S801D7D4C *, s32);
    void fn_801D97B0(T801D97B0_arg0 *);
    f32 IzFRand(f32);
    void AdvNLips_SetShakeOffset(S801D7D4C *, f32, f32);
    void *IzStringRep_Create(void **, char *, s32, s32);
    s32 strlen(const char *);
    
    extern s32 gIzEmptyString;

    static const f32 speeds[7] = { 1.0f, 1.0f, 1.0f, 1.0f, 1.5f, 1.5f, 2.0f };
    static const s32 openA[3] = { 7, 6, 5 };
    static const s32 moveA[3] = { 1, 4, 3 };
    static const s32 moveB[3] = { 0x1F, 0x1E, 0x1D };
    static const s32 closeA[3] = { 10, 9, 8 };
    static const s32 closeB[3] = { 0x1C, 0x1B, 0x1A };
    s32 c3; Obj80407DD0 *obj = (Obj80407DD0 *)arg0;
    struct {s32 v;} off;
    struct {s32 v;} o1, o4; struct {u8 *p;} se; struct {char *p;} sv;
    s32 n;
    s32 i;
    S801D7D4C *self;
    char *s;
    T_AdvNLips_CmdLips_slot *slot;
    s32 a, b;
    s32 cA, cB, selected, total;
    s32 h;
    union { T_AdvNLips_PadChoiceText_value *s; S801D8390_p *o; void *v; } p; void *res;
    f32 old, t;
    u32 flag;
    s32 len;
    s32 idx;
    s32 k;
#define PRESSED(m) ((s32 (*)(u64)) MrsPad_IsTrigger)(m)
#define ARR(k) self->f94->f38->h[k]
#define ARR_AT(o) *(s32 *)((u8 *)&self->f94->f38->h[10] + (o))
#define BUILD(CNT, ARRO, IDX, T0, T1, T2) \
    sv.p = self->f40_s[k]; \
    flag = sv.p != 0; \
    if (flag) flag = *sv.p != 0; \
    if (flag) { \
        len = strlen(sv.p); \
        if (sv.p == 0 || len <= 0) res = 0; \
        else res = IzStringRep_Create((void **)&T0, sv.p, len, 0); \
    } else res = 0; \
    T0 = (T_AdvNLips_PadChoiceText_value *)res; \
    MrsMesExpandText((void **)&T1, (void **)&T0, 0); \
    AdvNLips_PadChoiceText((void **)&T2, T1 ? T1->fC : (char *)gIzEmptyString); \
    slot = (T_AdvNLips_CmdLips_slot *)((u8 *)self + self->CNT * 8); \
    p.v = slot->ARRO; \
    if (p.v != NULL && --p.s->f8 == 0) IzFree(p.v, 0); \
    p.v = T2; \
    if (p.v != NULL) p.s->f8++; \
    slot->ARRO = p.v; \
    p.v = T2; if (p.v != NULL && --p.s->f8 == 0) IzFree(p.v, 0); \
    p.v = T1; if (p.v != NULL && --p.s->f8 == 0) IzFree(p.v, 0); \
    p.v = T0; if (p.v != NULL && --p.s->f8 == 0) IzFree(p.v, 0); \
    self->IDX[self->CNT].idx = i; \
    self->CNT++;
    o1.v = 0; se.p = 0; sv.p = 0; o4.v = 0; off.v = 0;
    self = (S801D7D4C *)arg0;
    switch (obj->f58) {
    case -1:
        obj->f58 = -1;
        h = MrsGetUnit(0x1000);
        a = 1;
        MrsUnit_PostCommand1(h, 0x10001002, &a);
        b = 0;
        MrsUnit_SetResult(arg0, &b);
        break;
    case 0:
        {  s32 j;
        s32 count = 19;
        j = 0; o1.v = 0;  if (!Zero801D8390().v) c3 = 3; /* hack: opaque constant keeps the frontend from folding this; no natural form found */
        for (; j < count; j++, o1.v += 4) {
            s32 w = c3;
            MrsResSlot_Command1(*(s32 *)((u8 *)(obj->f94)->f38->h + o1.v), 3, &w);
        }
}
        self->f4 &= ~0x80;
        if (self->f34 < 3) self->f40 = "\203f\203o\203b\203O\225\266\216\232\227\361\202P";
        if (self->f34 < 4) self->f44 = 0;
        if (self->f34 < 5) self->f48 = "\203f\203o\203b\203O\225\266\216\232\227\361\202Q";
        if (self->f34 < 6) self->f4C = 0;
        if (self->f34 < 7) self->f50 = "\203f\203o\203b\203O\225\266\216\232\227\361\202R";
        if (self->f34 < 8) self->f54 = 0;
        { s32 lv = self->f34;
        if (lv >= 3) n = 1;
        if (lv >= 5) n = 2;
        if (lv >= 7) n = 3;
        }
        self->fB8 = 0;
        self->f9C = 0;
        for (i = 0, k = 0; i < n; k += 2, i++) {
            if (self->f40_i[k + 1] != 0) {
                T_AdvNLips_PadChoiceText_value *t0, *t1, *t2;
                BUILD(f9C, fA0, fA0_a, t0, t1, t2)
            } else {
                T_AdvNLips_PadChoiceText_value *u0, *u1, *u2;
                BUILD(fB8, fBC, fBC_a, u0, u1, u2)
            }
        }
        if (self->f3C != 0) {
            AdvNLips_ShuffleChoices(self, (s32 *)&self->fA0, self->f9C);
            AdvNLips_ShuffleChoices(self, (s32 *)self->fBC, self->fB8);
        }
        self->fF4 = 0;
        self->f58++;
    case 1:
        fn_801D8234((T801D97B0_arg0 *)self);
        {
            s32 x0, x1, x2, x3, x4, x5, x6;
            x1 = 0; x0 = 0;
            MrsResSlot_Command2(ARR(3), 2, &x0, &x1);
            x2 = 0;
            MrsResSlot_Command1(ARR(1), 3, &x2);
            x3 = 0;
            MrsResSlot_Command1(ARR(9), 3, &x3);
            if (self->fB8 > 0) {
                x5 = 0;
                idx = self->fB8 - 1;
                x4 = openA[idx];
                MrsResSlot_Command2(ARR(4), 2, &x4, &x5);
            }
            h = MrsGetUnit(0x1000);
            x6 = 0;
            MrsUnit_PostCommand1(h, 0x10001002, &x6);
        }
        self->fE4->f38 = self->f38;
        self->fE4->f4 |= 0x4000;
        cA = self->f9C;
        cB = self->fB8;
        total = cB + cA;
        if (total == 1) {
            if (cB != 0) selected = self->fC0; else selected = self->fA4;
        }
        if (total == 2) {
            if (cB != 0) selected = self->fC0; else selected = self->fA4;
        }
        if (total == 3) {
            if (cA != 0) selected = self->fA0_a[(u32)(cA - 1)].idx; else selected = self->fC8;
        }
        p.v = self->fE8;
        p.o->f48 = selected + 1;
        p.o->f44 = 0.0f;
        p.o->f4 |= 0x6000;
        SysRequestAdvSE(0x11, 0, 0);
        self->fD8 = 60.0f;
        self->f58++;
        break;
    case 2: {
        f32 r;
        old = self->fD8;
        t = old - FrameStep_801D7708();
        self->fD8 = t;
        if (old > 30.0f && t <= 30.0f) {
            GnuVibPlay(1);
        }
        if (self->fD8 > 0.0f && self->fD8 <= 20.0f) {
            r = IzFRand(4.0f) - 2.0f;
            AdvNLips_SetShakeOffset(self, IzFRand(4.0f) - 2.0f, r);
        }
        if (self->fD8 > 0.0f) break;
        AdvNLips_SetShakeOffset(self, 0.0f, 0.0f);
        self->f58++;
    }
    case 3:
    case3:
        self->f58 = 3;
        if (self->f9C == 0) goto state10; /* goto ladder: a switch compiles to a different compare sequence */
        {
            s32 v;
            s32 z0 = 0;
            v = moveA[self->fB8];
            MrsResSlot_Command2(ARR(3), 2, &v, &z0);
        }
        {
            s32 c3 = 3;
            MrsResSlot_Command1(ARR(4), 3, &c3);
        }
        {
            s32 v2;
            s32 z1 = 0;
            v2 = moveB[self->fB8];
            MrsResSlot_Command2(ARR(8), 2, &v2, &z1);
        }
        self->fD8 = 20.0f;
        SysRequestAdvSE(0x10, 0, 0);
        self->f58++;
        break;
    case 4:
        t = self->fD8 - FrameStep_801D7708();
        self->fD8 = t;
        if (t > 0.0f) break;
        if (self->fB8 == 2) {
            p.v = self->fCC;
            if (p.v != NULL && --p.s->f8 == 0) IzFree(p.v, 0);
            p.v = self->fC4;
            if (p.v != NULL) p.s->f8++;
            self->fCC = p.v;
            self->fD0 = self->fC8;
            p.v = self->fC4;
            if (p.v != NULL && --p.s->f8 == 0) IzFree(p.v, 0);
            p.v = self->fA0;
            if (p.v != NULL) p.s->f8++;
            self->fC4 = p.v;
            self->fC8 = self->fA4;
        } else {
            { StrIdx801D *e = &self->fBC_a[self->fB8];
            p.v = e->str;
            if (p.v != NULL && --p.s->f8 == 0) IzFree(p.v, 0);
            p.v = self->fA0;
            if (p.v != NULL) p.s->f8++;
            e->str = (T_AdvNLips_PadChoiceText_value *)p.v;
            e->idx = self->fA4; }
        }
        { T_AdvNLips_CmdLips_next *next;
        s32 j;
        slot = (T_AdvNLips_CmdLips_slot *)self->f8;
        next = (T_AdvNLips_CmdLips_next *)self->fA8;
        for (j = 1; j < self->f9C; ) {
            p.v = slot->f98;
            if (p.v != NULL && --p.s->f8 == 0) IzFree(p.v, 0);
            p.v = next->f0;
            if (p.v != NULL) p.s->f8++;
            slot->f98 = p.v;
            next++;
            j++;
            slot->f9C = slot->fA4;
            slot = (T_AdvNLips_CmdLips_slot *)slot->f8;
        }
        }
        cA=self->f9C;
        cB=self->fB8;
        self->f9C=cA-1;
        self->fB8=cB+1;
        fn_801D8234((T801D97B0_arg0 *)self);
        self->fD8 += 20.0f;
        self->f58++;
        break;
    case 5:
        t = self->fD8 - FrameStep_801D7708();
        self->fD8 = t;
        if (t > 0.0f) break;
        { s32 a5 = 3;
        MrsResSlot_Command1(ARR(8), 3, &a5); }
        goto case3;
    case 10: {
    state10:
        self->f58 = 10;
        self->fD8 = 0.0f;
        self->fDC = 0.0f;
        if (self->fB8 <= 2) {
            self->fD4 = 0;
        } else {
            self->fD4 = 1;
        }
        fn_801D95DC(self, self->fD4);
        {
            s32 e0, e1;
            f32 e2, e3;
            e3 = 80.0f;
            e2 = 0.0f;
            e1 = 1;
            e0 = 1;
            MrsResSlot_Command4(ARR(3), 2, &e0, &e1, &e2, &e3);
        }
        { f32 r, rArg;
        r = 360.0f / self->f38;
        rArg = r;
        MrsResSlot_Command1(ARR(3), 0x101, &rArg);
        self->fE0 = 0.0f;
        p.v = self->fE4;
        p.o->f4 |= 0xC000;
        p.o->f3C = 0.0f;
        p.o->f44 = 0.0f;
        p.o->f40 = 0;
        fn_80011FAC(self->fF0, r); }
        self->f58++;
    }
    case 11: {
        f32 speed, speedArg;
        old = (f32)self->fD4;
        if (PRESSED(0x1000000ULL) != 0) {
            if (self->fDC >= 10.0f) goto state20;
        }
        if (PRESSED(0x10000000ULL) != 0 && self->fD4 > 0) {
            self->fD4--;
            SysRequestAdvSE(7, 0, 0);
        }
        if (PRESSED(0x20000000ULL) != 0 && self->fD4 < self->fB8 - 1) {
            self->fD4++;
            SysRequestAdvSE(7, 0, 0);
        }
        if (old != (f32)self->fD4) {
            fn_801D95DC(self, self->fD4);
        }
        speed = 360.0f / self->f38 * speeds[self->fE4->f40];
        speedArg = speed;
        MrsResSlot_Command1(ARR(3), 0x101, &speedArg);
        self->fDC += FrameStep_801D7708();
        self->fE0 = self->fE0 - speed * FrameStep_801D7708();
        if (self->fE0 < 0.0f) {
            s32 z2;
            self->fE0 += 40.0f;
            z2 = 0;
            MrsResSlot_Command1(ARR((u32)(self->fF4 + 10)), 3, &z2);
            self->fF4++;
            if (self->fF4 >= 8) self->fF4 = 0;
        }
        p.v = self->fE4;
        flag = p.o->f3C >= p.o->f38;
        if (!flag) {
            if ((self->f4 & 0x80) == 0) break;
            p.o->f44 = 0.0f;
            p.o->f3C = p.o->f38;
        }
        goto state30;
    }
    case 20:
    state20:
        self->f58 = 0x14;
        p.v = self->fE4;
        p.o->f4 &= ~0x8000;
        GnkMsStopSound((u8 *)&self->fF0);
        {
            f32 g0 = 1.0f;
            MrsResSlot_Command1(ARR(3), 0x101, &g0);
        }
        {
            s32 g1 = 5;
            MrsResSlot_Command1(ARR(3), 3, &g1);
        }
        for (i = 0, off.v = 0; i < 8; i++, off.v += 4) {
            s32 g2 = 5;
            s32 g3;
            MrsResSlot_Command1(ARR_AT(off.v), 3, &g2);
            g3 = 0;
            MrsResSlot_Command1(ARR_AT(off.v), 0x104, &g3);
        }
        fn_801D974C(self, self->fD4);
        SysRequestAdvSE(0xF, 0, 0);
        self->fD8 = 80.0f;
        self->f58++;
        break;
    case 21:
        t = self->fD8 - FrameStep_801D7708();
        self->fD8 = t;
        if (t > 0.0f) break;
        self->f58++;
    case 22:
        {
            s32 h1, h0;
            h0 = 0; h1 = 2;
            MrsResSlot_Command2(ARR(3), 2, &h1, &h0);
        }
        {
            s32 h3;
            s32 h2 = 0;
            idx = self->fB8 - 1;
            h3 = closeA[idx];
            MrsResSlot_Command2(ARR(4), 2, &h3, &h2);
        }
        {
            s32 h4;
            h = MrsGetUnit(0x1000);
            h4 = 1;
            MrsUnit_PostCommand1(h, 0x10001002, &h4);
        }
        SysRequestAdvSE(0x12, 0, 0);
        self->fD8 = 40.0f;
        self->f58++;
        break;
    case 23:
        t = self->fD8 - FrameStep_801D7708();
        self->fD8 = t;
        if (t > 0.0f) break;
        self->f4 &= ~0x80;
        {
            s32 k0 = self->fBC_a[self->fD4].idx + 1;
            MrsUnit_SetResult(self, &k0);
        }
        break;
    case 30:
    state30:
        self->f58 = 0x1E;
        p.v = self->fE4;
        p.o->f4 &= ~0x8000;
        GnkMsStopSound((u8 *)&self->fF0);
        {
            f32 m0 = 1.0f;
            MrsResSlot_Command1(ARR(3), 0x101, &m0);
        }
        {
            s32 m1 = 2;
            MrsResSlot_Command1(ARR(3), 3, &m1);
        }
        {
            f32 m2 = 0.0f;
            MrsResSlot_Command1(ARR(3), 0x100, &m2);
        }
        for (i = 0, o4.v = 0; i < 8; i++, o4.v += 4) {
            s32 m3 = 4;
            MrsResSlot_Command1(ARR_AT(o4.v), 3, &m3);
        }
        {
            s32 m4 = 0;
            MrsResSlot_Command1(ARR(18), 3, &m4);
        }
        fn_801D97B0((T801D97B0_arg0 *)self);
        SysRequestAdvSE(0x14, 0, 0);
        GnuVibPlay(2);
        self->fD8 = 75.0f;
        self->f58++;
        break;
    case 31: {
        f32 r;
        t = self->fD8 - FrameStep_801D7708();
        self->fD8 = t;
        if (t > 0.0f) {
            r = IzFRand(8.0f) - 4.0f;
            AdvNLips_SetShakeOffset(self, IzFRand(8.0f) - 4.0f, r);
            break;
        }
        AdvNLips_SetShakeOffset(self, 0.0f, 0.0f);
        self->f58++;
    case 32:
        {
            s32 n1, n0;
            n0 = 0; n1 = 2;
            MrsResSlot_Command2(ARR(3), 2, &n1, &n0);
        }
        {
            s32 n3;
            s32 n2 = 0;
            idx = self->fB8 - 1;
            n3 = closeB[idx];
            MrsResSlot_Command2(ARR(4), 2, &n3, &n2);
        }
        {
            s32 n4;
            h = MrsGetUnit(0x1000);
            n4 = 1;
            MrsUnit_PostCommand1(h, 0x10001002, &n4);
        }
        SysRequestAdvSE(0x12, 0, 0);
        self->fD8 = 40.0f;
        self->f58++;
        break;
    }
    case 33:
        t = self->fD8 - FrameStep_801D7708();
        self->fD8 = t;
        if (t > 0.0f) break;
        self->f4 &= ~0x80;
        {
            s32 q0 = 0;
            MrsUnit_SetResult(self, &q0);
        }
        break;
    default:
        break;
    }
#undef BUILD
#undef ARR_AT
#undef ARR
#undef PRESSED
}
void *AdvNLips_vtbl[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)AdvNLips_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)AdvNLips_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)MrsUnit_SaveHsl, (void *)MrsUnit_PrintStatus };
void *AdvNLips_CmdStart_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvNLips_CmdStart };
void *AdvNLips_CmdStop_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvNLips_CmdStop };
void *AdvNLips_CmdLips_pmf[0x4] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvNLips_CmdLips, (void *)0x00000000 };

#pragma pop

extern const s32 lbl_803C51C8[3][3] = {
    { 16, 16, 16 },
    { 14, 15, 15 },
    { 11, 12, 13 }
};  /* 0x803C51C8 size 0x24 */
extern const s32 lbl_803C51EC[3][3] = {
    { 22, 22, 22 },
    { 20, 21, 21 },
    { 17, 18, 19 }
};  /* 0x803C51EC size 0x24 */
extern const s32 lbl_803C5210[4] = {
    25, 24, 23, 0
};  /* 0x803C5210 size 0x10 */

void fn_801D95DC(S801D7D4C *arg0, s32 arg1) {
    s32 MrsResSlot_Command1(s32,s32,void *);
    s32 MrsGetUnit(s32);
    void MrsUnit_PostCommand1(s32,s32,void *);
    
    extern s32 gIzEmptyString;
    s32 a,b,c;
    char *d;
    s32 e,f;
    s32 index,handle;
    char *value;
    T801D97B0_arg0 *p;
    s32 offset;
    s32 i;
    a=lbl_803C51C8[(u32)(arg0->fB8-1)][arg1];
    MrsResSlot_Command1(arg0->f94->f38->f10,2,&a);
    b=1;
    MrsResSlot_Command1(arg0->f94->f38->f10,3,&b);
    p=(T801D97B0_arg0 *)arg0;
    for(i=0;i<arg0->fB8;p = (T801D97B0_arg0 *)&p->f8,i++){
        index=p->fC0;
        offset=index*4;
        c=index==arg1;
        MrsResSlot_Command1(*(s32 *)((u8 *)&arg0->f94->f38->h[5]+offset),0x105,&c);
        value=(char *)arg0->fBC_a[index].str;
        if(value) value+=12; else value=(char *)gIzEmptyString;
        d=value;
        MrsResSlot_Command1(*(s32 *)((u8 *)&arg0->f94->f38->h[5]+offset),0x101,&d);
        e=0;
        MrsResSlot_Command1(*(s32 *)((u8 *)&arg0->f94->f38->h[5]+offset),3,&e);
    }
    handle=MrsGetUnit(0x1002);
    f=arg0->fBC_a[arg0->fD4].idx+1;
    MrsUnit_PostCommand1(handle,0x10021004,&f);
}

void fn_801D974C(S801D7D4C *arg0, s32 arg1) {
    M2C_UNK MrsResSlot_Command2(s32, M2C_UNK, s32 *, s32 *);
    
    s32 spC;
    s32 sp8;

    sp8 = 1;
    spC = lbl_803C51EC[(u32)(arg0->fB8 - 1)][arg1];
    MrsResSlot_Command2(arg0->f94->f38->f10, 2, &spC, &sp8);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_801D97B0(T801D97B0_arg0 *arg) {
 M2C_UNK MrsResSlot_Command2(s32,M2C_UNK,s32*,s32*);
 s32 MrsResSlot_Command1(s32,s32,void*);
 
 extern s32 gIzEmptyString;
 s32 sp18,sp14,sp10,spC,sp8;
 s32 off; s32 id; s32 i; T801D97B0_arg0 *arg0; T801D97B0_arg0 *p; s32 object; s32 value;
 arg0=arg;
 sp14=0;
 sp18=lbl_803C5210[(u32)(arg0->fB8-1)];
 MrsResSlot_Command2(arg0->f94->f38->f10,2,&sp18,&sp14);
 p=arg0;
 for(i=0;i<arg0->fB8;p=(T801D97B0_arg0 *)p->f8,i++) {
 id=p->fC0;
 sp10=0; off=id*4;
 MrsResSlot_Command1(*(s32 *)((u8 *)&arg0->f94->f38->h[5]+off),0x105,&sp10);
 object=(s32)arg0->fBC_a[id].str;
 if(object) value=object+12; else value=gIzEmptyString;
 spC=value;
 MrsResSlot_Command1(*(s32 *)((u8 *)&arg0->f94->f38->h[5]+off),0x101,&spC);
 sp8=0;
 MrsResSlot_Command1(*(s32 *)((u8 *)&arg0->f94->f38->h[5]+off),3,&sp8);
 }
}

#pragma global_optimizer reset
void AdvNLips_PadChoiceText(void **arg0, char *arg1) {
s32 strlen(const char *);

T_AdvNLips_PadChoiceText_value *value;
s32 length;
char *str;
s32 valid = arg1 != 0;
if(valid) valid = (s8)*arg1 != 0;
if(valid) {
s32 n = strlen(arg1);
T_AdvNLips_PadChoiceText_value *result;
if(arg1 == 0 || n <= 0) result = 0;
else result = (T_AdvNLips_PadChoiceText_value *)IzStringRep_Create(arg0,arg1,n,0);
value=result;
} else value = 0;
*arg0 = value;
length = value ? value->f4 : 0;
if(length <= 12) {
str = "\201@\201@";
if(str && *str) { value = (T_AdvNLips_PadChoiceText_value *)StrCat_801D98C0(arg0,value,str,strlen(str)); *arg0=value; }
}
else if(length <= 16) {
str = "\201@ ";
if(str && *str) { value = (T_AdvNLips_PadChoiceText_value *)StrCat_801D98C0(arg0,value,str,strlen(str)); *arg0=value; }
}
else if(length <= 20) {
str = "\201@";
if(str && *str) { value = (T_AdvNLips_PadChoiceText_value *)StrCat_801D98C0(arg0,value,str,strlen(str)); *arg0=value; }
}
else if(length <= 24) {
str = " ";
if(str && *str) { value = (T_AdvNLips_PadChoiceText_value *)StrCat_801D98C0(arg0,value,str,strlen(str)); *arg0=value; }
}
}

void AdvNLips_Phase2Pre(void) {

}

/* ---- the file's static initialiser (was auto/text_801D9B80.c) ---- */
extern u32 lbl_8044B848[][3];

extern InitTriple lbl_803C9750;

static inline u32 SwapInitTag(u32 tag) { return __lwbrx(&tag,0); }

void AdvNLips_SInit(void) {
lbl_8044B848[0][0]=SwapInitTag(0x4E464142);
lbl_8044B848[0][1]=SwapInitTag(0x58585858);
lbl_8044B848[0][2]=SwapInitTag(0x58585858);
lbl_8044B848[1][0]=SwapInitTag(0x4E464241);
lbl_8044B848[1][1]=SwapInitTag(0x4E464242);
lbl_8044B848[1][2]=SwapInitTag(0x58585858);
lbl_8044B848[2][0]=SwapInitTag(0x4E464141);
lbl_8044B848[2][1]=SwapInitTag(0x4E464142);
lbl_8044B848[2][2]=SwapInitTag(0x4E464143);
AdvNLips_CommandTable[0].action=(*(InitTriple *)AdvNLips_CmdStart_pmf);
AdvNLips_CommandTable[1].action=(*(InitTriple *)AdvNLips_CmdStop_pmf);
AdvNLips_CommandTable[2].action=(*(InitTriple *)AdvNLips_CmdLips_pmf);
AdvNLips_CommandTable[3].action=lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3154)(void) = (void (*)(void))AdvNLips_SInit;
#pragma force_active reset

u32 lbl_8044B848[3][3] = {0};

} /* extern "C" */
