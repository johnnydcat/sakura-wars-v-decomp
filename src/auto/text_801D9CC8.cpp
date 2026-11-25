/* Functions from 0x801D9CC8 to 0x801DB44C, found by decomp-toolkit. */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/GnkTask.h"
#include "cls/MrsUnit.h"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* ActorOwner: object behind AdvSelect_Init:arg0 (inferred from its accesses, s51) */
typedef struct ActorOwner {
    u32 unk0;
    union { u32 flags; s32 f4; };
    u8 p8[0x50];
    s32 f58;
    u8 p5C[0x38];
    union { GnkTaskV *child94; struct T_AdvSelect_CmdStart_p *f94; };
    union { GnkTaskV *child98; struct T_AdvSelect_CmdStart_p *f98; };
    u8 p9C[0x30];
    union { GnkTaskV *childCC; struct T_AdvSelect_CmdStart_p *fCC; };
    union { GnkTaskV *childD0; struct T_AdvSelect_CmdStart_p *fD0; };
} ActorOwner;
/* T_AdvSelect_ShuffleChoices_p: object behind AdvSelect_ShuffleChoices:p (inferred from its accesses, s51) */
#define T_AdvSelect_ShuffleChoices_p_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;  /* reference count */ \
    char fC[4];  /* the characters (variable length) */
typedef struct T_AdvSelect_ShuffleChoices_p { T_AdvSelect_ShuffleChoices_p_MEMBERS } T_AdvSelect_ShuffleChoices_p;
/* T_AdvSelect_CmdStart_p: object behind AdvSelect_CmdStart:p (inferred from its accesses, s51) */
typedef struct T_AdvSelect_CmdStart_p {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x38];
    struct Obj803DFE00_f40 *f40;
    u8 p44[0x4];
    s32 f48;
    s32 f4C;
} T_AdvSelect_CmdStart_p;
/* T801DA574_obj: object behind AdvSelect_SetShakeOffset:temp_r3, fn_801DA574:obj (inferred from its accesses, s51) */
#define T801DA574_obj_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x38]; \
    s32 fDC; \
    u8 pE0[0x10]; \
    s32 fF0;
typedef struct T801DA574_obj { T801DA574_obj_MEMBERS } T801DA574_obj;
/* T_AdvSelect_CmdLips_p: object behind AdvSelect_CmdLips:p (inferred from its accesses, s51) */
#define T_AdvSelect_CmdLips_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x3C]; \
    f32 f44; \
    s32 f48;
typedef struct T_AdvSelect_CmdLips_p { T_AdvSelect_CmdLips_p_MEMBERS } T_AdvSelect_CmdLips_p;
/* T801DB0DC_q3: object behind fn_801DB0DC:q1, fn_801DB0DC:q2, fn_801DB0DC:q3 (inferred from its accesses, s51) */
typedef struct T801DB0DC_q3 {
    u8 p0[0x38];
    struct T801DB0DC_q3_f38 *f38;
} T801DB0DC_q3;
/* S801D9D4C: first parameter of AdvSelect_TextRefDtor */
#define S801D9D4C_MEMBERS \
    struct T_AdvSelect_ShuffleChoices_p *f0;
typedef struct S801D9D4C { S801D9D4C_MEMBERS } S801D9D4C;
/* ActorOwner: vtable AdvSelect_CmdStart_pmf (auto/text_801D9CC8.c) */
/* T_AdvSelect_CmdLips_item: one selectable item of Obj80408060 */
typedef struct T_AdvSelect_CmdLips_item { void *str; s32 id; } T_AdvSelect_CmdLips_item;
/* Obj80408060: vtable AdvSelect_CmdLips_pmf (auto/text_801D9CC8.c) */
#define Obj80408060_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 f8[0x2C]; \
    s32 f34; \
    s32 f38; \
    char *f3C; \
    char *f40; \
    char *f44; \
    u8 p48[0x10]; \
    s32 f58; \
    u8 p5C[0x38]; \
    T801DB0DC_q3 *f94; \
    u8 p98[0x4]; \
    s32 f9C; \
    union { struct { void *fA0; s32 fA4; }; struct T_AdvSelect_CmdLips_item items[3]; }; /* items[i]: label string, item index */ \
    s32 fB8; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    T_AdvSelect_CmdLips_p *fCC;
typedef struct Obj80408060 { Obj80408060_MEMBERS } Obj80408060;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803DFE00_f40 Obj803DFE00_f40;
typedef struct T801DB0DC_q3_f38 T801DB0DC_q3_f38;
typedef struct T_AdvSelect_SetShakeOffset_temp_r3_2 T_AdvSelect_SetShakeOffset_temp_r3_2;
#define Obj803DFE00_f40_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803DFE00_f40 { Obj803DFE00_f40_MEMBERS };
#define T801DB0DC_q3_f38_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10[3];  /* per-item handles */ \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    u8 p28[0x8]; \
    s32 f30;
/* 13 layout handles; h[] views them as an array */
struct T801DB0DC_q3_f38 { union { struct { T801DB0DC_q3_f38_MEMBERS }; s32 h[13]; }; };
#define T_AdvSelect_SetShakeOffset_temp_r3_2_MEMBERS \
    u8 p0[0xF8]; \
    f32 fF8; \
    f32 fFC;
struct T_AdvSelect_SetShakeOffset_temp_r3_2 { T_AdvSelect_SetShakeOffset_temp_r3_2_MEMBERS };
#pragma pool_strings on
extern void *AdvSelect_PartTable[];
extern void *AdvSelect_CommandTable[];
extern void *AdvSelect_vtbl[];
extern void *AdvSelect_CmdStart_pmf[];
extern void *AdvSelect_CmdStop_pmf[];
extern void *AdvSelect_CmdLips_pmf[];

void AdvSelect_Phase2Pre(void);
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
void *AdvSelect_PartTable[0x5C] = { (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000020, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000004, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000050, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000004, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000003, (void *)0x00000002, (void *)0x00000000, (void *)0x00000002, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000003, (void *)0x00000002, (void *)0x00000000, (void *)0x00000002, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000003, (void *)0x00000002, (void *)0x00000000, (void *)0x00000002, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000012, (void *)0x00000002, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000016, (void *)0x00000002, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000070, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000001, (void *)0x00000002, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000002, (void *)0x00000002, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000002, (void *)0x00000001, (void *)0x00000003, (void *)0x00000002, (void *)0x00000001, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000000 };
#pragma push
#pragma pool_strings off
void *AdvSelect_CommandTable[0x14] = { (void *)0x00000001, (void *)"start", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)"stop", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10071000, (void *)"lips", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
#pragma pop
s32 strlen(const char *);
s32 IzStringRep_Create(void **, const char *, s32, s32);
M2C_UNK IzFree(void *, s32);
static inline void StrRef_init(void **self, const char *s) {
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
    *self = (void *) ret;
}
static inline void StrRef_release(void **self) {
    s32 count;
    T_AdvSelect_ShuffleChoices_p *obj;

    obj = (T_AdvSelect_ShuffleChoices_p *)*self;
    if (obj != NULL) {
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            IzFree(obj, 0);
        }
    }
}

extern T_lbl_8043B210 gGnkSequenceParam;


void *AdvSelect_ctor(AdvSelect *arg0, M2C_UNK arg1) {
    M2C_UNK MrsUnit_ctor(void *, M2C_UNK, s32);
    M2C_UNK __construct_array(void *, void *, void *, s32, s32);
    void AdvSelect_Init(ActorOwner *);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);
    void AdvSelect_TextRefCtor(s32 *);
    void *AdvSelect_TextRefDtor(S801D9D4C *, s32);

    MrsUnit_ctor(arg0, arg1, 0x1007);
    arg0->f10 = ((M2C_UNK *)AdvSelect_vtbl);
    __construct_array(arg0->fA0, AdvSelect_TextRefCtor, AdvSelect_TextRefDtor, 8, 3);
    AdvSelect_Init((ActorOwner *)arg0);
    MrsUnit_AddCommandTable(arg0, ((M2C_UNK *)AdvSelect_CommandTable));
    return arg0;
}

void AdvSelect_TextRefCtor(s32 *arg0) {
    *arg0 = 0;
}

void *AdvSelect_TextRefDtor(S801D9D4C *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    M2C_UNK IzFree(void *, s32);
    T_AdvSelect_ShuffleChoices_p *obj;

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

void *AdvSelect_dtor(AdvSelect *arg0, s32 arg1) {
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    M2C_UNK __destroy_arr(void *, void *, s32, s32);
    void AdvSelect_Release(ActorOwner *);
    void *AdvSelect_TextRefDtor(S801D9D4C *, s32);

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)AdvSelect_vtbl);
        AdvSelect_Release((ActorOwner *)arg0);
        __destroy_arr((u8 *)&arg0->fA0, AdvSelect_TextRefDtor, 8, 3);
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void AdvSelect_Init(ActorOwner *arg0) {
    arg0->f94 = 0;
    arg0->child98 = 0;
    arg0->fCC = 0;
    arg0->fD0 = 0;
    arg0->f4 = (s32) (arg0->f4 & 0xFFFF0000);
}

#pragma push
void AdvSelect_Release(ActorOwner *arg0) {
    ActorOwner *self = arg0;
    if (self->child94) { self->child94->m800074F8(); self->child94 = 0; }
    if (self->child98) { self->child98->m800074F8(); self->child98 = 0; }
    if (self->childCC) { self->childCC->m800074F8(); self->childCC = 0; }
    if (self->childD0) { self->childD0->m800074F8(); self->childD0 = 0; }
    self->flags &= 0xFFFF0000;
}
#pragma pop

void AdvSelect_ShuffleChoices(Obj80408060 *arg0, s32 *arr, s32 n) {
    M2C_UNK IzFree(void *, s32);
    f32 IzFRand(f32);
    s32 tmp[2];
    s32 *pt;
    s32 *a;
    s32 *b;
    s32 i;
    s32 j;
    T_AdvSelect_ShuffleChoices_p *p;

    pt = tmp;
    a = arr;
    for (i = 0; i < n; a += 2, i++) {
        j = (s32) IzFRand((f32) (n - i));
        if (i == j) {
            continue;
        }
        p = (T_AdvSelect_ShuffleChoices_p *) a[0];
        if (p != NULL) {
            p->f8++;
        }
        tmp[0] = (s32) p;
        tmp[1] = a[1];
        p = (T_AdvSelect_ShuffleChoices_p *) a[0];
        if (p != NULL) {
            if (--p->f8 == 0) {
                IzFree(p, 0);
            }
        }
        b = arr + j * 2;
        p = (T_AdvSelect_ShuffleChoices_p *) b[0];
        if (p != NULL) {
            p->f8++;
        }
        a[0] = (s32) p;
        a[1] = b[1];
        p = (T_AdvSelect_ShuffleChoices_p *) b[0];
        if (p != NULL) {
            if (--p->f8 == 0) {
                IzFree(p, 0);
            }
        }
        p = (T_AdvSelect_ShuffleChoices_p *) tmp[0];
        if (p != NULL) {
            p->f8++;
        }
        b[0] = (s32) p;
        b[1] = tmp[1];
        if (pt != NULL) {
            p = (T_AdvSelect_ShuffleChoices_p *) tmp[0];
            if (p != NULL) {
                if (--p->f8 == 0) {
                    IzFree(p, 0);
                }
            }
        }
    }
}

void AdvSelect_SetShakeOffset(Obj80408060 *arg0, f32 farg0, f32 farg1) {
    T801DA574_obj *MrsResSlot_GetParts(s32);
    M2C_UNK MrsGetUnit(s32);
    T801DA574_obj *temp_r3;
    T_AdvSelect_SetShakeOffset_temp_r3_2 *temp_r3_2;
    u32 flags;

    temp_r3 = MrsResSlot_GetParts(arg0->f94->f38->f0);
    temp_r3->f9C = farg0;
    flags = (u32) temp_r3->fF0;
    temp_r3->fA0 = farg1;
    flags = flags | 0x80000000;
    temp_r3->fF0 = (s32) flags;
    temp_r3_2 = (T_AdvSelect_SetShakeOffset_temp_r3_2 *)MrsGetUnit(0x1000);
    temp_r3_2->fF8 = farg0;
    temp_r3_2->fFC = farg1;
}

extern const s32 lbl_803C5298[3] = {
    4, 5, 4
};  /* 0x803C5298 size 0xC */
extern const s32 lbl_803C52A4[3] = {
    6, 7, 6
};  /* 0x803C52A4 size 0xC */
extern const s32 lbl_803C52B0[3][3] = {
    { 9, 9, 9 },
    { 11, 12, 12 },
    { 8, 9, 10 }
};  /* 0x803C52B0 size 0x24 */
#ifdef TARGET_PC
extern const u8 lbl_803C52D4[36] = { 0x0E, 0x00, 0x00, 0x00, 0x0E, 0x00, 0x00, 0x00, 0x0E, 0x00, 0x00, 0x00, 0x10, 0x00, 0x00, 0x00, 0x11, 0x00, 0x00, 0x00, 0x11, 0x00, 0x00, 0x00, 0x0D, 0x00, 0x00, 0x00, 0x0E, 0x00, 0x00, 0x00, 0x0F, 0x00, 0x00, 0x00 };  /* 0x803C52D4 size 0x24 */ /* PC: fields byte-reversed (tools/be_tables.py) */
#else
extern const u8 lbl_803C52D4[36] = {
    0x00, 0x00, 0x00, 0x0E, 0x00, 0x00, 0x00, 0x0E, 0x00, 0x00, 0x00, 0x0E, 0x00, 0x00, 0x00, 0x10,
    0x00, 0x00, 0x00, 0x11, 0x00, 0x00, 0x00, 0x11, 0x00, 0x00, 0x00, 0x0D, 0x00, 0x00, 0x00, 0x0E,
    0x00, 0x00, 0x00, 0x0F
};  /* 0x803C52D4 size 0x24 */
#endif

void AdvSelect_CmdStart(ActorOwner *arg0) {
 void *GnkTask_New(s32);
 void *GnuFile_ctor(void*,void*,const char*,const char*,s32,s32,s32);
 void *MrsResSet_ctor(void*,void*,s32);
 void *MrsSpriteRes_ctor(void*,void*,s32,s32,const char*);
 void *MrsEffectRes_ctor(void*,void*,s32,s32,const char*);
 s32 GnuChunk_Find(s32,u32,s32);
 s32 GnuChunk_FindNth(s32,u32,s32,s32);
 void MrsResList_Attach(void*,s32,void*,s32);
 void MrsResSet_Setup(void*,s32,void*,s32,s32);
 void *MrsTextRes_ctor(void*,void*,void*,s32);
 void *GnuSprite_ctor2(void*,void*,void*,void*);
 void AdvSelect_Release(ActorOwner *);
 void AdvSelect_Init(ActorOwner *);
 void *Obj80407A10_ctor(void*,void*);
 void Obj80407A10_Setup(void*,void*,s32);
 s32 MrsGetUnit(s32);
 M2C_UNK GnkTagErrorf(void*,const char*,...);
 M2C_UNK MrsUnit_SetResult(void*,s32*);

 s32 fail,done;
 T_AdvSelect_CmdStart_p *p;
 s32 tex,spr,data,res,gt;
 u32 flags;
 switch(arg0->f58) {
 case -1:
 reset:
  arg0->f58=-1;
  AdvSelect_Release(arg0);AdvSelect_Init(arg0);
  fail=-1;MrsUnit_SetResult(arg0,&fail);
  break;
 case 0:
  AdvSelect_Release(arg0);AdvSelect_Init(arg0);
  p=(T_AdvSelect_CmdStart_p *)(GnkTask_New(0x168));
  if(p)p=(T_AdvSelect_CmdStart_p *)(GnuFile_ctor(p,arg0,"def+ADV/LIPS","ADV_SELECT.BFX",1,0,0));
  arg0->child98=(GnkTaskV *)p;
  arg0->f58++;
 case 1:
  flags=arg0->child98->f4;
  if(flags&0x80000000)break;
  if(!(flags&0x20000000)||(flags&0x40000000)) {
   GnkTagErrorf(arg0,"Fail Load File");goto reset;
  }
  arg0->f58++;
 case 2:
  p=(T_AdvSelect_CmdStart_p *)(GnkTask_New(0x164));
  if(p)p=(T_AdvSelect_CmdStart_p *)(MrsResSet_ctor(p,arg0,0xD));
  arg0->f94=p;
  spr=GnuChunk_Find(arg0->f98->f48,0x48535052,arg0->f98->f4C);
  tex=GnuChunk_Find(arg0->f98->f48,0x48544558,arg0->f98->f4C);
  if(!spr||!tex){GnkTagErrorf(arg0,"Chunk Error");goto reset;}
  p=(T_AdvSelect_CmdStart_p *)(GnkTask_New(0x3C));
  if(p)p=(T_AdvSelect_CmdStart_p *)(MrsSpriteRes_ctor(p,arg0,spr,tex,""));
  MrsResList_Attach(arg0->f94->f40,0,p,1);
  data=GnuChunk_Find(arg0->f98->f48,0x41424441,arg0->f98->f4C);
  res=GnuChunk_Find(arg0->f98->f48,0x41425253,arg0->f98->f4C);
  if(!data||!res){GnkTagErrorf(arg0,"Chunk Error");goto reset;}
  p=(T_AdvSelect_CmdStart_p *)(GnkTask_New(0x3C));
  if(p)p=(T_AdvSelect_CmdStart_p *)(MrsEffectRes_ctor(p,arg0,data,res,""));
  MrsResList_Attach(arg0->f94->f40,1,p,1);
  gt=GnuChunk_Find(arg0->f98->f48,0x47545041,arg0->f98->f4C);
  if(!gt){GnkTagErrorf(arg0,"Chunk Error");goto reset;}
  p=(T_AdvSelect_CmdStart_p *)(GnkTask_New(0x40));
  if(p)p=(T_AdvSelect_CmdStart_p *)(MrsTextRes_ctor(p,arg0,(void*)gt,0));
  MrsResList_Attach(arg0->f94->f40,2,p,1);
  tex=GnuChunk_FindNth(arg0->f98->f48,0x48535052,1,arg0->f98->f4C);
  spr=GnuChunk_FindNth(arg0->f98->f48,0x48544558,1,arg0->f98->f4C);
  if(!tex||!spr){GnkTagErrorf(arg0,"Chunk Error");goto reset;}
  p=(T_AdvSelect_CmdStart_p *)(GnkTask_New(0x5C));
  if(p)p=(T_AdvSelect_CmdStart_p *)(GnuSprite_ctor2(p,arg0,(void*)tex,(void*)spr));
  arg0->fD0=p;
  arg0->f58++;
 case 3:
  if(arg0->f94->f40->f4&0x80000000)break;
  if(arg0->fD0->f4&0x80000000)break;
  p=(T_AdvSelect_CmdStart_p *)(GnkTask_New(0x4C));
  if(p)p=(T_AdvSelect_CmdStart_p *)(Obj80407A10_ctor(p,arg0));
  arg0->fCC=p;
  Obj80407A10_Setup(arg0->fCC,arg0->fD0,MrsGetUnit(0x1000));
  if(arg0->child98!=NULL){arg0->child98->m800074F8();arg0->child98=0;}
  MrsResSet_Setup(arg0->f94,0xD,((u8 *)AdvSelect_PartTable),0x50,3);
  done=0;MrsUnit_SetResult(arg0,&done);
  break;
 }
}
/* lbl_8044B870: 3x3 chunk tags (row = item count - 1), filled by the static initialiser */
typedef struct T8044B870 { u32 tag[3][3]; u32 f24; } T8044B870;

void fn_801DA574(Obj80408060 *arg0) {
    T801DA574_obj *MrsResSlot_GetParts(s32);
    void MrsResSlot_Command0(s32,s32);
    s32 MrsResSlot_Command1(s32,s32,void *);
    extern T8044B870 lbl_8044B870;
    extern s32 gIzEmptyString;
    s32 a,b,c;
    s32 offset;
    Obj80408060 *p;
    s32 root;
    s32 i;
    T801DA574_obj *obj;
    i=0; p=arg0; offset=0;
    root=(arg0->f94->f38)->f8;
    for (;i<arg0->f9C;offset+=4,p = (Obj80408060 *)(p->f8),i++) {
        MrsResSlot_Command0(*(s32 *)((u8 *)arg0->f94->f38->f10+offset),0x103);
        a=((s32)p->fA0);
        if(a) a+=0xC; else a=gIzEmptyString;
        MrsResSlot_Command1(*(s32 *)((u8 *)arg0->f94->f38->f10+offset),0x101,&a);
        b=0;
        MrsResSlot_Command1(*(s32 *)((u8 *)arg0->f94->f38->f10+offset),3,&b);
        obj=MrsResSlot_GetParts(*(s32 *)((u8 *)arg0->f94->f38->f10+offset));
        c=*(s32 *)((u8 *)lbl_8044B870.tag[arg0->f9C]+offset-sizeof(lbl_8044B870.tag[0])); /* row f9C-1, column offset/4 */
        obj->fDC=MrsResSlot_Command1(root,0x102,&c);
    }
}

void AdvSelect_CmdStop(ActorOwner *arg0) {
    void AdvSelect_Release(ActorOwner *);
    M2C_UNK MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    AdvSelect_Release(arg0);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void AdvSelect_CmdLips(Obj80408060 *obj) {
    T_AdvSelect_ShuffleChoices_p *vT801D9F34_p;
s32 MrsGetUnit(s32);void MrsUnit_PostCommand1(s32,s32,void*);M2C_UNK MrsUnit_SetResult(void*,s32*);
s32 MrsResSlot_Command1(s32,s32,void*);M2C_UNK MrsResSlot_Command2(s32,s32,s32*,s32*);M2C_UNK MrsResSlot_Command4(s32,s32,void*,void*,void*,void*);
T801DA574_obj *MrsResSlot_GetParts(s32);void fn_801DA574(Obj80408060 *);void fn_801DB0DC(Obj80408060 *,s32);void fn_801DB29C(Obj80408060 *,s32);
void SysRequestAdvSE(s32,s32,s32);s32 MrsPad_IsTrigger(u64);void GnuVibPlay(s32);f32 IzFRand(f32);
extern T8044B870 lbl_8044B870;
Obj80408060 *strp;
Obj80408060 *item;s32 i;s32 selected;f32 old;
switch(obj->f58){
case -1:{
s32 flag,done; s32 h;obj->f58=-1;h=MrsGetUnit(0x1000);flag=1;MrsUnit_PostCommand1(h,0x10001002,&flag);done=0;MrsUnit_SetResult(obj,&done);break;}
case 0:
for(s32 k=0;k<13;k++){{s32 v0=3;MrsResSlot_Command1(obj->f94->f38->h[k],3,&v0);}}
obj->f4&=~0x80;
if(obj->f34<2)obj->f3C="\203f\203o\203b\203O\225\266\216\232\227\361\202P";
if(obj->f34<3)obj->f40="\203f\203o\203b\203O\225\266\216\232\227\361\202Q";
if(obj->f34<4)obj->f44="\203f\203o\203b\203O\225\266\216\232\227\361\202R";
if(obj->f34>=2)obj->f9C=1;if(obj->f34>=3)obj->f9C=2;if(obj->f34>=4)obj->f9C=3;
for(i=0,strp=obj,item=obj;i<obj->f9C;strp = (Obj80408060 *)&strp->f4,item = (Obj80408060 *)(item->f8),i++){{void MrsMesExpandText(void**,void**,s32);void AdvNLips_PadChoiceText(void**,void*);extern s32 gIzEmptyString;void *src;T_AdvSelect_ShuffleChoices_p *conv;void *out;void *value;StrRef_init(&src,strp->f3C);MrsMesExpandText((void **)&conv,&src,0);AdvNLips_PadChoiceText(&out,conv?conv->fC:(void*)gIzEmptyString);StrRef_release((&item->fA0));value=out;vT801D9F34_p = (T_AdvSelect_ShuffleChoices_p *)value; if(value)vT801D9F34_p->f8++;item->fA0=value;StrRef_release(&out);StrRef_release((void **)&conv);StrRef_release(&src);}item->fA4=i;}
if(obj->f38)AdvSelect_ShuffleChoices(obj,(s32*)&obj->fA0,obj->f9C);
obj->f58++;
case 1:
fn_801DA574(obj);
{s32 v1;s32 v2;v2=0;v1=0;MrsResSlot_Command2(obj->f94->f38->f8,2,&v1,&v2);}{s32 v3;s32 v4;v4=0;v3=22;MrsResSlot_Command2(obj->f94->f38->f20,2,&v3,&v4);}{s32 v5=0;MrsResSlot_Command1(obj->f94->f38->f4,3,&v5);}{s32 v6=0;MrsResSlot_Command1(obj->f94->f38->f24,3,&v6);}
if(obj->f9C>0){{s32 v7;s32 v8;v8=0;v7=lbl_803C5298[(u32)(obj->f9C-1)];MrsResSlot_Command2(obj->f94->f38->fC,2,&v7,&v8);}}
{s32 h=MrsGetUnit(0x1000);{s32 flag=0;MrsUnit_PostCommand1(h,0x10001002,&flag);}}
{s32 count=obj->f9C;if(count==1)selected=0;if(count==2)selected=0;if(count==3)selected=1;}
{T_AdvSelect_CmdLips_p *p=obj->fCC;p->f48=obj->items[selected].id+1;p->f44=0.0f;p->f4|=0x6000;}
{s32 value=lbl_8044B870.tag[(u32)(obj->f9C-1)][selected];s32 h=MrsResSlot_Command1(obj->f94->f38->f8,0x102,&value);MrsResSlot_GetParts(obj->f94->f38->f1C)->fDC=h;}
obj->fBC=60.0f;SysRequestAdvSE(17,0,0);obj->f58++;break;
case 2:
old=obj->fBC;obj->fBC-=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
if(old>30.0f && obj->fBC<=30.0f)GnuVibPlay(1);
if(obj->fBC>0.0f && obj->fBC<=20.0f){f32 y=IzFRand(4.0f)-2.0f;f32 x=IzFRand(4.0f)-2.0f;AdvSelect_SetShakeOffset(obj,x,y);}
if(obj->fBC>0.0f)break;
AdvSelect_SetShakeOffset(obj,0.0f,0.0f);obj->f58++;
case 10:
obj->f58=10;obj->fBC=0.0f;obj->fC0=0.0f;
if(obj->f9C<=2)obj->fB8=0;else obj->fB8=1;
fn_801DB0DC(obj,obj->fB8);
{s32 v9;s32 v10;f32 v11;f32 v12;v12=80.0f;v11=0.0f;v10=1;v9=1;MrsResSlot_Command4(obj->f94->f38->f8,2,&v9,&v10,&v11,&v12);}{s32 v13;s32 v14;f32 v15;f32 v16;v16=80.0f;v15=0.0f;v14=1;v13=23;MrsResSlot_Command4(obj->f94->f38->f20,2,&v13,&v14,&v15,&v16);}
obj->fC4=25.0f;obj->fC8=45.0f;obj->f58++;
case 11:
old=(f32)obj->fB8;
if(MrsPad_IsTrigger(0x1000000ULL) && obj->fC0>=10.0f)goto choose;
if(MrsPad_IsTrigger(0x10000000ULL) && obj->fB8>0){obj->fB8--;SysRequestAdvSE(7,0,0);}
if(MrsPad_IsTrigger(0x20000000ULL) && obj->fB8<obj->f9C-1){obj->fB8++;SysRequestAdvSE(7,0,0);}
if(old!=(f32)obj->fB8)fn_801DB0DC(obj,obj->fB8);
obj->fC0+=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
obj->fC4-=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
obj->fC8-=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;break;
case 20:
choose:
obj->f58=20;{s32 v17=5;MrsResSlot_Command1(obj->f94->f38->f8,3,&v17);}{s32 v18=0;MrsResSlot_Command1(obj->f94->f38->f30,3,&v18);}{s32 v19;s32 v20;v20=0;v19=24;MrsResSlot_Command2(obj->f94->f38->f20,2,&v19,&v20);}
fn_801DB29C(obj,obj->fB8);SysRequestAdvSE(15,0,0);obj->fBC=80.0f;obj->f58++;break;
case 21:
obj->fBC-=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
if(obj->fBC>0.0f)break;obj->f58++;
case 22:
{s32 v21;s32 v22;v22=0;v21=3;MrsResSlot_Command2(obj->f94->f38->f8,2,&v21,&v22);}{s32 v23;s32 v24;v24=0;v23=lbl_803C52A4[(u32)(obj->f9C-1)];MrsResSlot_Command2(obj->f94->f38->fC,2,&v23,&v24);}{s32 v25;s32 v26;v26=0;v25=25;MrsResSlot_Command2(obj->f94->f38->f20,2,&v25,&v26);}
{s32 h=MrsGetUnit(0x1000);{s32 flag=1;MrsUnit_PostCommand1(h,0x10001002,&flag);}}
SysRequestAdvSE(18,0,0);obj->fBC=40.0f;obj->f58++;break;
case 23:
obj->fBC-=(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
if(obj->fBC>0.0f)break;
obj->f4&=~0x80;{s32 result=obj->items[obj->fB8].id+1;MrsUnit_SetResult(obj,&result);}break;
}
}
void *AdvSelect_vtbl[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)AdvSelect_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)AdvSelect_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)MrsUnit_SaveHsl, (void *)MrsUnit_PrintStatus };
void *AdvSelect_CmdStart_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvSelect_CmdStart };
void *AdvSelect_CmdStop_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvSelect_CmdStop };
void *AdvSelect_CmdLips_pmf[0x4] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvSelect_CmdLips, (void *)0x00000000 };

#pragma opt_common_subs reset

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_801DB0DC(Obj80408060 *arg0, s32 arg1) {
    s32 MrsResSlot_Command1(s32,s32,void *);
    T801DA574_obj *MrsResSlot_GetParts(s32);
    s32 MrsGetUnit(s32);
    void MrsUnit_PostCommand1(s32,s32,void *);
    
    extern T8044B870 lbl_8044B870;
    extern s32 gIzEmptyString;
    s32 zero;s32 handle;T801DB0DC_q3 *q1,*q2,*q3;T801DB0DC_q3_f38 *b1,*b2,*b3;char *v2;
    s32 a,b,c,d;
    char *e;
    s32 f,g;
    s32 index;
    T_AdvSelect_ShuffleChoices_p *value;
    Obj80408060 *p;
    s32 offset;
    s32 i;
    a=lbl_803C52B0[(u32)(arg0->f9C-1)][arg1];
    MrsResSlot_Command1((arg0->f94->f38)->fC,2,&a);
    b=1;
    MrsResSlot_Command1((arg0->f94->f38)->fC,3,&b);
    c=lbl_8044B870.tag[(u32)(arg0->f9C-1)][arg1];
    handle=MrsResSlot_Command1((arg0->f94->f38)->f8,0x102,&c);
    MrsResSlot_GetParts((arg0->f94->f38)->f1C)->fDC=handle;
    p=arg0;
    for(i=0,zero=0;i<arg0->f9C;p = (Obj80408060 *)(p->f8),i++){
        index=p->fA4;
        offset=index*4;
        d=index==arg1;
        q1=arg0->f94; b1=q1->f38;
        MrsResSlot_Command1(*(s32 *)((u8 *)b1->f10+offset),0x105,&d);
        value=(T_AdvSelect_ShuffleChoices_p *)arg0->items[index].str;
        if(value) v2=value->fC; else v2=(char *)gIzEmptyString;
        e=v2;
        q2=arg0->f94; b2=q2->f38;
        MrsResSlot_Command1(*(s32 *)((u8 *)b2->f10+offset),0x101,&e);
        f=zero;
        q3=arg0->f94; b3=q3->f38;
        MrsResSlot_Command1(*(s32 *)((u8 *)b3->f10+offset),3,&f);
    }
    handle=MrsGetUnit(0x1002);
    g=arg0->items[arg0->fB8].id+1;
    MrsUnit_PostCommand1(handle,0x10021004,&g);
}
#pragma opt_propagation reset

void fn_801DB29C(Obj80408060 *arg0, s32 arg1) {
    M2C_UNK MrsResSlot_Command2(s32, M2C_UNK, s32 *, s32 *);
    
    s32 spC;
    s32 sp8;
    s32 temp_r7;

    temp_r7 = arg1 * 4;
    sp8 = 1;
    spC = *(const s32 *) (temp_r7 + (lbl_803C52D4 + ((arg0->f9C - 1) * 0xC)));
    MrsResSlot_Command2(arg0->f94->f38->fC, 2, &spC, &sp8);
}

void AdvSelect_Phase2Pre(void) {

}

/* ---- the file's static initialiser (was auto/text_801DB304.c) ---- */
extern T8044B870 lbl_8044B870;
struct PmfClass_TagTriple;
#ifdef TARGET_PC
typedef swv_ptmf TagTriple; /* {0, -1, fn}: a pointer to member function */
#else
typedef void (PmfClass_TagTriple::*TagTriple)(); /* {0, -1, fn}: a pointer to member function */
#endif

extern TagTriple lbl_803C9750;
typedef struct { u32 id, flags; TagTriple action; } TagEntry;

typedef struct { TagEntry e[12]; u8 pad[8]; } TagTable;
static inline u32 SwapTag(u32 tag) { return __lwbrx(&tag, 0); }

void AdvSelect_SInit(void) {
lbl_8044B870.tag[0][0]=SwapTag(SWV_FOURCC(0x4E464142));
lbl_8044B870.tag[0][1]=SwapTag(SWV_FOURCC(0x58585858));
lbl_8044B870.tag[0][2]=SwapTag(SWV_FOURCC(0x58585858));
lbl_8044B870.tag[1][0]=SwapTag(SWV_FOURCC(0x4E464241));
lbl_8044B870.tag[1][1]=SwapTag(SWV_FOURCC(0x4E464242));
lbl_8044B870.tag[1][2]=SwapTag(SWV_FOURCC(0x58585858));
lbl_8044B870.tag[2][0]=SwapTag(SWV_FOURCC(0x4E464141));
lbl_8044B870.tag[2][1]=SwapTag(SWV_FOURCC(0x4E464142));
lbl_8044B870.tag[2][2]=SwapTag(SWV_FOURCC(0x4E464143));
(*(TagTable *)AdvSelect_CommandTable).e[0].action=(*(TagTriple *)AdvSelect_CmdStart_pmf);
(*(TagTable *)AdvSelect_CommandTable).e[1].action=(*(TagTriple *)AdvSelect_CmdStop_pmf);
(*(TagTable *)AdvSelect_CommandTable).e[2].action=(*(TagTriple *)AdvSelect_CmdLips_pmf);
(*(TagTable *)AdvSelect_CommandTable).e[3].action=lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3158)(void) = (void (*)(void))AdvSelect_SInit;
#pragma force_active reset

T8044B870 lbl_8044B870 = {0};

} /* extern "C" */
