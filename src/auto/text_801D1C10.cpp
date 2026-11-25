/* Functions from 0x801D1C10 to 0x801D2668, found by decomp-toolkit. */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/Obj80407660.h"
#include "cls/MrsUnit.h"
#include "cpp/GnkTask.hpp"

extern "C" {
typedef struct Str803C4EE0 { char s0[0xF]; char sF[0xE]; char s1D[0x16]; char s33[0x13]; char s46[0x2]; } Str803C4EE0; /* lbl_803C4EE0: string pool, one object */
/* structs of this unit (struct conversion, hgen) */
/* VOwner: object behind AdvPhoto_Init:arg0, AdvPhoto_CmdStop:arg0 (inferred from its accesses, s51) */
typedef struct VOwner {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x8C];
    union { struct VObject *child; void *f94; s32 f94_1; };
    union { struct VObject *child2; void *f98; struct Obj80407608_f98 *f98_1; };
    union { struct VObject *child3; void *f9C; s32 f9C_1; };
    s32 fA0;
    s32 fA4;
    f32 fA8;
} VOwner;
/* T_AdvPhoto_CmdDisplay_loaded: object behind AdvPhoto_CmdDisplay:child, AdvPhoto_CmdDisplay:loaded, AdvPhoto_CmdDisplay:p, AdvPhoto_CmdDisplay:status (inferred from its accesses, s51) */
typedef struct T_AdvPhoto_CmdDisplay_loaded {
    u8 p0[0x4];
    union { u32 f4; s32 f4_1; };
    u8 p8[0x2C];
    void *f34;
    u8 p38[0x4];
    void *f3C;
    u8 p40[0xA4];
    s32 fE4;
    s32 fE8;
    u8 pEC[0x4];
    u32 fF0;
    u8 pF4[0x2C];
    T_AdvPhoto_CmdDisplay_loaded *f120;
} T_AdvPhoto_CmdDisplay_loaded;
/* Obj80407648: vtable AdvPhoto_CmdStart_pmf (auto/text_801D1C10.c) */
typedef struct Obj80407648 {
    u8 p0[0x58];
    s32 f58;
    u8 p5C[0x38];
    struct AdvPhoto *f94;
} Obj80407648;
/* Obj8040766C: vtable AdvPhoto_CmdDisplay_pmf (auto/text_801D1C10.c) */
#define Obj8040766C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    s32 f38; \
    s32 f3C; \
    u8 p40[0x18]; \
    s32 f58; \
    u8 p5C[0x38]; \
    T_AdvPhoto_CmdDisplay_loaded *f94; \
    T_AdvPhoto_CmdDisplay_loaded *f98; \
    T_AdvPhoto_CmdDisplay_loaded *f9C; \
    void *fA0; \
    s32 fA4; \
    f32 fA8;
typedef struct Obj8040766C { Obj8040766C_MEMBERS } Obj8040766C;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80407608_f98 Obj80407608_f98;
typedef struct AdvPhoto AdvPhoto;
typedef struct AdvPhoto AdvPhoto;
#define Obj80407608_f98_MEMBERS \
    u8 p0[0xF0]; \
    s32 fF0;
struct Obj80407608_f98 { Obj80407608_f98_MEMBERS };
extern void *AdvPhoto_CommandTable[];
extern void *AdvPhoto_vtbl[];
extern void *AdvPhoto_CmdStart_pmf[];
extern void *AdvPhoto_CmdStop_pmf[];
extern void *AdvPhoto_CmdLoad_pmf[];
extern void *AdvPhoto_CmdDisplay_pmf[];
#pragma push /* the file's pragma state at its start, restored for the initialiser */

struct VOwner;
void AdvPhoto_Release(struct VOwner *);

typedef struct VTable {
    u8 pad[0x8];
    void (*dtor)(void *, s32);
    u8 pad2[0x34 - 0xC];
    void (*destroy)(void *);
} VTable;

typedef struct VObject {
    u8 pad0[0x10];
    VTable *vtable;
} VObject;


#pragma readonly_strings on

extern void IzTask_Kill();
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
void *AdvPhoto_CommandTable[0x19] = { (void *)0x00000001, (void *)"start", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)"stop", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000003, (void *)"load", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x100E1000, (void *)"display", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *AdvPhoto_ctor(AdvPhoto *arg0, M2C_UNK arg1) {
    M2C_UNK MrsUnit_ctor(void *, M2C_UNK, s32);
    void AdvPhoto_Init(VOwner *arg0);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);

    MrsUnit_ctor(arg0, arg1, 0x100E);
    arg0->f10 = ((M2C_UNK *)AdvPhoto_vtbl);
    ((void (*)(void *, void *))AdvPhoto_Init)(arg0, ((M2C_UNK *)AdvPhoto_vtbl));
    MrsUnit_AddCommandTable(arg0, ((M2C_UNK *)AdvPhoto_CommandTable));
    return arg0;
}

void *AdvPhoto_dtor(AdvPhoto *arg0, s32 arg1) {
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)AdvPhoto_vtbl);
        AdvPhoto_Release((VOwner *)arg0);
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void AdvPhoto_Init(VOwner *arg0) {
    
    arg0->f94_1 = 0;
    arg0->f98_1 = 0;
    arg0->f9C_1 = 0;
    arg0->fA4 = 0;
    arg0->fA8 = 0.0f;
    arg0->fA0 = 0;
}

void AdvPhoto_Release(VOwner *arg0) {
    GnkTaskV *child;
    GnkTaskV *owned;

    child = ((GnkTaskV *)arg0->child);
    if (child != NULL) {
        child->m800074F8();
        arg0->f94 = NULL;
    }
    owned = ((GnkTaskV *)arg0->child2);
    if (owned != NULL) {
        SWV_VDELETE(owned);
        arg0->f98 = NULL;
    }
    child = ((GnkTaskV *)arg0->child3);
    if (child != NULL) {
        child->m800074F8();
        arg0->f9C = NULL;
    }
    arg0->f4 &= 0xFFFF0000;
}

void AdvPhoto_SaveHsl(AdvPhoto *arg0, void *arg1, char *arg2) {
    struct Str { u8 pad[8]; s32 ref; };
    struct Node { s32 unk0; s32 unk4; Str *str; s32 unkC; s32 unk10; };
    Node *IzHslElement_AddChild(void *);
    void IzFree(void *, s32);
    Str *IzStringRep_Create(Str **, char *, s32, s32);
    s32 strlen(const char *);
    Node *p;
    Str *s;
    s32 len;
    s32 v;

    if (arg0->f4 & 0x8000) {
        p = IzHslElement_AddChild(arg1);
        p->unk4 = 1;
        p->unk10 = 2;
        s = p->str;
        if (s != 0 && --s->ref == 0) {
            IzFree(s, 0);
        }
        if (arg2 != 0 && *arg2 != 0) {
            len = strlen(arg2);
            if (arg2 == 0 || len <= 0) {
                s = 0;
            } else {
                s = IzStringRep_Create(&p->str, arg2, len, 0);
            }
            p->str = s;
        } else {
            p->str = 0;
        }
        v = arg0->fA4;
        p = IzHslElement_AddChild(p);
        p->unk4 = 0;
        p->unk10 = 0;
        p->unkC = v;
        s = p->str;
        if (s != 0 && --s->ref == 0) {
            IzFree(s, 0);
        }
        p->str = 0;
    }
}

void AdvPhoto_Phase2Pre(AdvPhoto *arg0) {
#ifdef TARGET_PC
    M2C_UNK MrsGetUnit(M2C_UNK);
    s32 fn_802065C0(void *);
#else
    M2C_UNK MrsGetUnit(M2C_UNK);
    s32 fn_802065C0();
#endif
    Obj80407608_f98 *temp_r3;
    Obj80407608_f98 *temp_r3_2;

    if (arg0->f98 != NULL) {
#ifdef TARGET_PC
        if (fn_802065C0((void *)MrsGetUnit(0x1000)) != 0) { /* r3 = MrsGetUnit result */
#else
        MrsGetUnit(0x1000);
        if (fn_802065C0() != 0) {
#endif
            temp_r3 = (Obj80407608_f98 *)arg0->f98;
            temp_r3->fF0 = (s32) (temp_r3->fF0 & 0xFFFF7FFF);
            return;
        }
        temp_r3_2 = (Obj80407608_f98 *)arg0->f98;
        temp_r3_2->fF0 = (s32) (temp_r3_2->fF0 | 0x8000);
    }
}

void AdvPhoto_CmdStart(Obj80407648 *arg0) {
    void *GnkTask_New(s32);
    void MrsUnit_SetResult(void *, s32 *);
    void *GnuEffectFile_ctor2(void *, void *, char *, char *, s32);
    extern const Str803C4EE0 lbl_803C4EE0;
    s32 sp8;
    AdvPhoto *p;

    switch (arg0->f58) {
    case 0:
        p = (AdvPhoto *)GnkTask_New(0x164);
        if (p != NULL) {
            p = (AdvPhoto *)GnuEffectFile_ctor2(p, arg0, (char *)lbl_803C4EE0.s0, (char *)lbl_803C4EE0.sF, 1);
        }
        arg0->f94 = p;
        arg0->f58 += 1;
        break;
    case 1:
        if (!(arg0->f94->f4 & 0x80000000)) {
            sp8 = 0;
            MrsUnit_SetResult(arg0, &sp8);
        }
        break;
    }
}

void AdvPhoto_CmdStop(VOwner *arg0) {
    void AdvPhoto_Init(VOwner *);
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    AdvPhoto_Release(arg0);
    AdvPhoto_Init(arg0);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void AdvPhoto_CmdLoad(Obj80407660 *arg0) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
    } Word;
    typedef struct { s32 hi; s32 lo; } Pair;
    u64 IzHslNode_GetValue(Word *);
    u64 IzHslNode_GetChild(Pair *, s32);
    u64 IzHslNode_GetNext(Word *);
    void MrsUnit_InsertCommand2(void *, s32, s32 *, s32 *);
    void MrsUnit_SetResult(void *, s32 *);
    Pair src;
    Word x;
    Word t1;
    Word t2;
    Word t3;
    s32 lo;
    s32 one;
    s32 sp8;
    Obj80407660_f38 *p;

    switch (arg0->f58) {
    case 0:
        p = arg0->f38;
        src.hi = p->hi;
        src.lo = p->lo;
        t1.v = IzHslNode_GetChild(&src, 0);
        x = t1;
        t2.v = IzHslNode_GetValue(&x);
        t3.v = IzHslNode_GetNext(&x);
        x = t3;
        one = 1;
        lo = t2.i.lo;
        MrsUnit_InsertCommand2(arg0, 0x100E1000, &lo, &one);
        arg0->f58 += 1;
        break;
    case 1:
        sp8 = 0;
        MrsUnit_SetResult(arg0, &sp8);
        break;
    }
}

#pragma fp_contract off /* hack: needed for the target's code (pmin-verified); no natural form found */
/* the object of id 0x100d (MrsGetUnit): eight loadable slots at 0x98 */
typedef struct Owner801D2100 {
    u8 p0[0x98];
    void *slots[8];
} Owner801D2100;
void AdvPhoto_CmdDisplay(Obj8040766C *arg0) {
M2C_UNK MrsGetUnit(M2C_UNK);void MrsUnit_SetResult(void*,s32*);
void AdvCameraPicture_BeginCapture(void*);void MrsUnit_PostCommandWait1(void*,void*,u32,s32*);
void GnkTagErrorf(void*,const char*,...);void IzString_Format(void**,const char*,...);
void *GnkTask_New(s32);void *GnuTexture_ctor(void*,void*,const char*,const char*,s32);
void IzFree(void*,s32);void SysRequestAdvSE(s32,s32,s32);
void *GnuEffectFile_CreateParts(void*,s32,s32);void AbkData_SetResource(void*,void*,u32,s32,s32,s32);void AbkPlayer_SetCurrentMomlistId(void*,s32,s32,s32);
extern const Str803C4EE0 lbl_803C4EE0;extern const char *gIzEmptyString;extern T_lbl_8043B210 gGnkSequenceParam;

void *str;s32 error0,request,error11,error16,done21,done31;
Owner801D2100 *owner=(Owner801D2100 *)MrsGetUnit(0x100d);void *value;T_AdvPhoto_CmdDisplay_loaded *p;
switch(arg0->f58){
case 0:
arg0->fA4=arg0->f38;
if(!arg0->f3C&&(arg0->f4&0x8000))goto hide;
if(arg0->f3C&&!(arg0->f4&0x8000)){
if(arg0->fA4>=1000)goto load;
}else {error0=-1;MrsUnit_SetResult(arg0,&error0);break;}
case 10:
arg0->f58=10;
value=(u32)arg0->fA4<=7?owner->slots[arg0->fA4]:0;
if(!value){AdvCameraPicture_BeginCapture(owner);request=arg0->fA4;MrsUnit_PostCommandWait1(arg0,owner,0x100d1001,&request);arg0->f58++;break;}
case 11:
value=(u32)arg0->fA4<=7?owner->slots[arg0->fA4]:0;
arg0->fA0=value;
if(value)goto show;
GnkTagErrorf(arg0,lbl_803C4EE0.s1D,arg0->fA4);
error11=-1;MrsUnit_SetResult(arg0,&error11);break;
case 15:
load:
arg0->f58=15;
{GnkTaskV *child = (GnkTaskV *)arg0->f9C;if(child){
child->m800074F8();
arg0->f9C=0;}}
str=0;IzString_Format(&str,lbl_803C4EE0.s33,arg0->fA4);
p=(T_AdvPhoto_CmdDisplay_loaded *)GnkTask_New(0x48);
if(p)p=(T_AdvPhoto_CmdDisplay_loaded *)GnuTexture_ctor(p,arg0,lbl_803C4EE0.s0,str?(char*)str+12:gIzEmptyString,1);
arg0->f9C=p;arg0->f58++;
{AdvPhoto *text =(AdvPhoto *)str;if(text && --text->f8==0)IzFree(text,0);}
break;
case 16:
{T_AdvPhoto_CmdDisplay_loaded *loaded;u32 status;loaded=arg0->f9C;status=loaded->f4;
if(status&0x80000000)break;
if((status&0x40000000)||!(status&0x20000000)){
GnkTagErrorf(arg0,lbl_803C4EE0.s1D,arg0->fA4);
{GnkTaskV *child = (GnkTaskV *)arg0->f9C;if(child){
child->m800074F8();
arg0->f9C=0;}}
error16=-1;MrsUnit_SetResult(arg0,&error16);break;
}
arg0->fA0=(loaded->f4_1&0x20000000)?loaded->f3C:0;
}
case 20:
show:
arg0->f58=20;SysRequestAdvSE(0x4e76,0,0);
p=(T_AdvPhoto_CmdDisplay_loaded *)GnuEffectFile_CreateParts(arg0->f94,0,0);arg0->f98=p;
p->fE4=2;
p=arg0->f98;p->fF0|=0x2000;
arg0->f98->fE8=0xffff;
p=arg0->f98;p->fF0|=0x1000;
p=arg0->f94;
AbkData_SetResource((p->f4&0x20000000)?p->f34:0,arg0->fA0,SWV_FOURCC(0x48544558),1,0,0);
p=arg0->f98->f120;if(p)AbkPlayer_SetCurrentMomlistId(p,0,0,0);
arg0->fA8=60.0f;arg0->f58++;break;
case 21:
arg0->fA8-=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
if(!(arg0->fA8>0.0f)){arg0->f4|=0x8000;done21=0;MrsUnit_SetResult(arg0,&done21);}break;
case 30:
hide:
arg0->f58=30;SysRequestAdvSE(0x4e77,0,0);
p=arg0->f98->f120;if(p)AbkPlayer_SetCurrentMomlistId(p,0,0,1);
arg0->fA8=60.0f;arg0->f58++;
case 31:
arg0->fA8-=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
if(!(arg0->fA8>0.0f)){arg0->f4&=~0x8000;done31=0;MrsUnit_SetResult(arg0,&done31);}break;
}
}
void *AdvPhoto_vtbl[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)AdvPhoto_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)AdvPhoto_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)AdvPhoto_SaveHsl, (void *)MrsUnit_PrintStatus };
void *AdvPhoto_CmdStart_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvPhoto_CmdStart };
void *AdvPhoto_CmdStop_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvPhoto_CmdStop };
void *AdvPhoto_CmdLoad_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvPhoto_CmdLoad };
void *AdvPhoto_CmdDisplay_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvPhoto_CmdDisplay };

#pragma pop
/* ---- the file's static initialiser (was auto/text_801D25BC.c) ---- */

struct PmfClass_S3;
#ifdef TARGET_PC
typedef swv_ptmf S3; /* {0, -1, fn}: a pointer to member function */
#else
typedef void (PmfClass_S3::*S3)(); /* {0, -1, fn}: a pointer to member function */
#endif

typedef struct {
    u8 pad[8];
    S3 v;
} Entry801D25BC;

typedef struct {
    Entry801D25BC entries[5];
    u8 pad[0xC4];
} Table801D25BC;

void AdvPhoto_SInit(void) {
    extern const S3 lbl_803C9750;

    (*(Table801D25BC *)AdvPhoto_CommandTable).entries[0].v = (*(S3 *)AdvPhoto_CmdStart_pmf);
    (*(Table801D25BC *)AdvPhoto_CommandTable).entries[1].v = (*(S3 *)AdvPhoto_CmdStop_pmf);
    (*(Table801D25BC *)AdvPhoto_CommandTable).entries[2].v = (*(S3 *)AdvPhoto_CmdLoad_pmf);
    (*(Table801D25BC *)AdvPhoto_CommandTable).entries[3].v = (*(S3 *)AdvPhoto_CmdDisplay_pmf);
    (*(Table801D25BC *)AdvPhoto_CommandTable).entries[4].v = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3148)(void) = (void (*)(void))AdvPhoto_SInit;
#pragma force_active reset

extern const Str803C4EE0 lbl_803C4EE0 = { "def+ADV/CAMERA", "ADV_PHOTO.BFX", "photoId %d not found.", "ADV_PHOTO_%04d.HTX", "" };

} /* extern "C" */
