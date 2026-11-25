/* Functions from 0x80095508 to 0x80095DDC, found by decomp-toolkit. */
#include "common.h"
#include "cls/MrsUnit.h"
#include "cpp/MrsUnit.hpp"

extern "C" {
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif

/* structs of this unit (struct conversion, hgen) */
/* MrsUnitManager_f94: object behind MrsUnitManager_PrintStatus:node, MrsUnitManager_CreateUnits:next, MrsUnitManager_CreateUnits:p, MrsUnitManager_DestroyUnits:next (+4 more) (inferred from its accesses, s51) */
typedef struct Entry95508 { /* a 12-byte registration record */
    u16 id;
    u8 p2[0x2];
    s32 (*f4)(void *); /* factory */
    s32 f8; /* name */
} Entry95508;
typedef struct MrsUnitManager_f94 {
    Entry95508 *f0;
    s32 f4;
    union { u8 *f8; MrsUnitV **f8_o; s32 *f8_s; };
    MrsUnitManager_f94 *fC;
} MrsUnitManager_f94;
/* pointee structs (pointer analysis, s58) */
typedef struct T_MrsUnitManager_SaveHsl_str T_MrsUnitManager_SaveHsl_str;
typedef struct T_MrsUnitManager_ResumeUnits_obj T_MrsUnitManager_ResumeUnits_obj;
#define T_MrsUnitManager_SaveHsl_str_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_MrsUnitManager_SaveHsl_str { T_MrsUnitManager_SaveHsl_str_MEMBERS };
#define T_MrsUnitManager_ResumeUnits_obj_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_MrsUnitManager_ResumeUnits_obj { T_MrsUnitManager_ResumeUnits_obj_MEMBERS };
/* S80095848: first parameter of MrsUnitManager_FindUnit */
#define T_MrsUnitManager_FindUnit_arg0_MEMBERS
typedef struct { u32 a, b, c; } Ptmf_80095D3C;
/* one command of the table MrsUnitManager_CommandTable: id, name, handler (pointer to member, filled in by the static initialiser MrsUnitManager_SInit) */
typedef struct { u32 id; u32 name; Ptmf_80095D3C fn; } Ent_80095D3C;
extern SWV_DATA_CONST Ent_80095D3C MrsUnitManager_CommandTable[4];
extern u32 lbl_803EAB98[];
extern u32 lbl_803EABAC[];
extern u32 MrsUnitManagerStrings[];
extern u32 lbl_803EABF8[];
extern u32 lbl_803EAC08[];
extern u32 MrsUnitManager_vtbl[];

typedef struct { s32 unk0, unk4; void *str; s32 unkC, unk10; } Event9598C;
typedef struct { s32 hi, lo; } ScriptPair;
typedef union { u64 v; ScriptPair p; } ScriptWord;
typedef struct { u8 pad[0x9c]; ScriptPair value; } ScriptOwner;
typedef struct { u8 pad[0x88]; ScriptPair value; } ScriptChild;
u64 IzHslNode_GetChild(ScriptPair *, s32);
u64 IzHslNode_GetNext(void *);
s32 IzHslNode_GetKind(void *);
s32 IzHslNode_GetName(void *);
void MrsUnit_PostCommandWait1(void *, void *, s32, void **);
void MrsUnit_SetResult(void *, s32 *);

M2C_UNK MrsUnitManager_ctor(MrsUnitManager *arg0, void *arg1) {
    M2C_UNK MrsUnit_ctor(void *, void *, s32);
    M2C_UNK IzHslNode_Init(void *, void *);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);

    extern MrsUnitManager *gMrsUnitManager;

    MrsUnit_ctor(arg0, arg1, 0x102);
    arg0->f10 = MrsUnitManager_vtbl;
    IzHslNode_Init(arg0->f9C, MrsUnitManager_vtbl);
    if (gMrsUnitManager == 0) {
        gMrsUnitManager = arg0;
    }
    arg0->f94 = 0;
    arg0->f98 = 0;
    arg0->f0 = 0x52474D4D;
    MrsUnit_AddCommandTable(arg0, (void *)MrsUnitManager_CommandTable);
    return (s32) arg0;
}

void *MrsUnitManager_dtor(MrsUnitManager *arg0, s32 arg1) {
    M2C_UNK MrsUnitManager_DestroyUnits(MrsUnitManager *);
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    extern MrsUnitManager *gMrsUnitManager;

    if (arg0 != NULL) {
        arg0->f10 = MrsUnitManager_vtbl;
        if ((u32) gMrsUnitManager == (u32) arg0) {
            gMrsUnitManager = 0;
        }
        MrsUnitManager_DestroyUnits(arg0);
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

M2C_UNK GnkPrintf(char *, ...);
M2C_UNK GnkErrorf(char *, ...);
void *GnkNew(s32);
void *GnkNewArray(s32);

M2C_UNK GnkDeleteArray(void *);
M2C_UNK GnkDelete(void *);

void MrsUnitManager_PrintStatus(MrsUnitManager *arg0) {
    s32 ofs4;
    s32 ofs;
    MrsUnitManager_f94 *node;
    s32 i;
    MrsUnitV *obj;

    node = arg0->f94;
    GnkPrintf((char *)lbl_803EAB98);
    while (node != NULL) {
        for (i = 0, ofs4 = 0, ofs = 0; i < node->f4; ofs4 += 4, ofs += 0xC, i++) {
            obj = node->f8_o[i];
            if (obj != NULL) {
                obj->m80093DC0(node->f0[i].f8);
            }
        }
        node = node->fC;
    }
}

s32 MrsUnitManager_CreateUnits(MrsUnitManager *arg0, Entry95508 *arg1, s32 arg2) {
    MrsUnitManager_f94 *node;
    s32 i;
    MrsUnitManager_f94 *p;
    MrsUnitManager_f94 *next;

    if (arg1 == NULL || arg2 < 0) {
        GnkErrorf((char *)lbl_803EABAC);
        return 0;
    }
    node = (MrsUnitManager_f94 *)GnkNew(0x10);
    node->f0 = arg1;
    node->f4 = arg2;
    node->f8_s = (s32 *)GnkNewArray(arg2 * 4);
    node->fC = 0;
    for (i = 0; i < arg2; i++) {
        node->f8_s[i] = arg1->f4(arg0);
        arg1++;
    }
    p = arg0->f94;
    if (p == NULL) {
        arg0->f94 = node;
    } else {
        while ((next = p->fC) != NULL) {
            p = next;
        }
        p->fC = node;
    }
    arg0->f98 = arg0->f98 + arg2;
    return 1;
}

M2C_UNK MrsUnitManager_DestroyUnits(MrsUnitManager *arg0) {
    s32 ofs;
    MrsUnitManager_f94 *node;
    MrsUnitManager_f94 *next;
    s32 i;
    MrsUnitV *obj;

    node = arg0->f94;
    while (node != NULL) {
        next = node->fC;
        for (i = 0, ofs = 0; i < node->f4; ofs += 4, i++) {
            obj = node->f8_o[i];
            obj->m800074F8();
        }
        GnkDeleteArray(node->f8);
        GnkDelete(node);
        node = next;
    }
    arg0->f94 = 0;
    arg0->f98 = 0;
}

s32 MrsUnitManager_FindUnit(MrsUnitManager *arg0, u32 arg1) {
    MrsUnitManager_f94 *t;
    s32 i;

    for (t = arg0->f94; t != NULL; t = t->fC) {
        for (i = 0; i < t->f4; i++) {
            if (t->f0[i].id == arg1) {
                return t->f8_s[i];
            }
        }
    }
    GnkErrorf((char *)MrsUnitManagerStrings);
    return 0;
}

s32 MrsUnitManager_FindUnitByName(MrsUnitManager *arg0, s32 arg1) {
    M2C_UNK GnkErrorf(char *, ...);
    s32 strcmp(s32, s32);

    s32 ofs;
    s32 count;
    MrsUnitManager_f94 *node;
    s32 i;

    if (arg1 == 0) {
        GnkErrorf((char *)lbl_803EABF8);
        return 0;
    }
    for (node = arg0->f94; node != NULL; node = node->fC) {
        count = node->f4;
        for (i = 0, ofs = 0; i < count; ofs += 0xC, i++) {
            if (strcmp(node->f0[i].f8, arg1) == 0) {
                return node->f8_s[i];
            }
        }
    }
    GnkErrorf((char *)lbl_803EAC08);
    return 0;
}

void *IzHslElement_AddChild(s32);
M2C_UNK IzFree(void *, s32);
void *IzStringRep_Create(void *, s8 *, s32, s32);
s32 strlen(s8 *);
void MrsUnitManager_SaveHsl(MrsUnitManager *arg0, s32 arg1, s8 *arg2) {
 s32 ofs;
 s32 ofs4;
 Event9598C *data;
 MrsUnitManager_f94 *node;
 s32 i;
 T_MrsUnitManager_SaveHsl_str *str;
 void *res;
 s32 len;
 MrsUnitV *obj;
 data = (Event9598C *)IzHslElement_AddChild(arg1);
 data->unk4=1;
 data->unk10=2;
 str=(T_MrsUnitManager_SaveHsl_str *)data->str;
 if(str != NULL) { if(--str->f8==0) IzFree(str,0); }
 if(arg2 != NULL && *arg2 != 0) {
 len=strlen(arg2);
 if(arg2==NULL || len<=0) res=NULL;
 else res=IzStringRep_Create(&data->str,arg2,len,0);
 data->str=res;
 } else data->str=NULL;
 node=arg0->f94;
 while(node != NULL) {
 for(i=0,ofs=0,ofs4=0;i<node->f4;ofs+=12,ofs4+=4,i++) {
 obj=node->f8_o[i];
 obj->m8006B61C(data,(s8 *)node->f0[i].f8);
 }
 node=node->fC;
 }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void MrsUnitManager_loadhsl(MrsUnitManager *arg0) {
    ScriptOwner *self = (ScriptOwner *)arg0;
 ScriptPair src;
 ScriptWord t1, t2;
 ScriptWord copy;
 s32 zero;
 void *ptr;
 ScriptPair *p;
 ScriptChild *obj;
 s32 state=arg0->f58;
 if(state==0) goto state0; /* goto ladder: a switch compiles to a different compare sequence */
 if(state==1) goto state1;
 if(state==2) goto state2;
 return;
 state0:
 p=((ScriptPair *)arg0->f38);
 src.hi=p->hi; src.lo=p->lo;
 t1.v=IzHslNode_GetChild(&src,0);
 self->value=t1.p;
 arg0->f58++;
 state1:
 if(IzHslNode_GetKind(&self->value)!=0xc0) {
 obj=(ScriptChild *)MrsUnitManager_FindUnitByName(arg0,IzHslNode_GetName(&self->value));
 if(obj) {
 copy.p=self->value;
 obj->value=copy.p;
 ptr=&obj->value;
 MrsUnit_PostCommandWait1(arg0,obj,3,&ptr);
 }
 t2.v=IzHslNode_GetNext(&self->value);
 self->value=t2.p;
 return;
 }
 arg0->f58++;
 state2:
 zero=0; MrsUnit_SetResult(arg0,&zero);
}
#pragma global_optimizer reset

void MrsUnitManager_PauseUnits(MrsUnitManager *arg0, u16 *arg1, s32 arg2) {
    s32 MrsUnitManager_FindUnit(MrsUnitManager *, u32);
    u16 *p;
    s32 i;
    T_MrsUnitManager_ResumeUnits_obj *obj;

    p = arg1;
    for (i = 0; i < arg2; i++) {
        obj = (T_MrsUnitManager_ResumeUnits_obj *)MrsUnitManager_FindUnit(arg0, *p);
        if (obj != NULL) {
            obj->f18 |= 0x0EF08000;
        }
        p++;
    }
}

void MrsUnitManager_ResumeUnits(MrsUnitManager *arg0, u16 *arg1, s32 arg2) {
    s32 MrsUnitManager_FindUnit(MrsUnitManager *, u32);
    u32 mask;
    u16 *p;
    s32 i;
    T_MrsUnitManager_ResumeUnits_obj *obj;

    mask = 0xF10F7FFF;
    p = arg1;
    for (i = 0; i < arg2; i++) {
        obj = (T_MrsUnitManager_ResumeUnits_obj *)MrsUnitManager_FindUnit(arg0, *p);
        if (obj != NULL) {
            obj->f18 &= mask;
        }
        p++;
    }
}

#ifdef TARGET_PC
/* PC: r3 at return is the constructor's result (or 0); text_8006A228.c stores it */
void *MrsUnitManager_Create(void *arg0) {
    M2C_UNK MrsUnitManager_ctor(MrsUnitManager *, void *);
    s32 GnkTask_New(s32);
    MrsUnitManager *ptr;

    ptr = (MrsUnitManager *)GnkTask_New(0xA4);
    if (ptr != NULL) {
        return (void *)MrsUnitManager_ctor(ptr, arg0);
    }
    return NULL;
}
#else
void MrsUnitManager_Create(void *arg0) {
    M2C_UNK MrsUnitManager_ctor(MrsUnitManager *, void *);
    s32 GnkTask_New(s32);
    MrsUnitManager *ptr;

    ptr = (MrsUnitManager *)GnkTask_New(0xA4);
    if (ptr != NULL) {
        MrsUnitManager_ctor(ptr, arg0);
    }
}
#endif

void *MrsUnitManager_Get(void) {
    extern MrsUnitManager *gMrsUnitManager;
    if (gMrsUnitManager == NULL) {
        return NULL;
    }
    return gMrsUnitManager;
}

s32 MrsGetUnit(s32 arg0) {
    s32 MrsUnitManager_FindUnit(MrsUnitManager *, u32);
    extern MrsUnitManager *gMrsUnitManager;

    if (gMrsUnitManager != 0) {
        return MrsUnitManager_FindUnit(gMrsUnitManager, arg0);
    }
    return 0;
}

/* ---- text_80095D3C.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */

extern char lbl_8056F468[];
extern char lbl_8056F470[];
extern char lbl_8056F478[];
extern char lbl_8056F480[];

extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Pre();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void IzTask_Kill();

extern void MrsUnit_PrintStatus();
extern void MrsUnitManager_start();
extern void MrsUnitManager_stop();

// The file's .data as the game has it. The original is a C++ table {id, name, pointer-to-member} filled at
// start-up from the PTMF constants after it; the table is const, so mwcc lets the epilogue restores pass its stores.
__declspec(section ".data") SWV_DATA_CONST Ent_80095D3C MrsUnitManager_CommandTable[4] = { { 0x1, (u32)&lbl_8056F468 }, { 0x2, (u32)&lbl_8056F470 }, { 0x3, (u32)&lbl_8056F478 }, { 0x0, (u32)&lbl_8056F480 } };
__declspec(section ".data") u32 lbl_803EAB98[0x5] = { SWV_FOURCC(0x5B414456), SWV_FOURCC(0x20554E49), SWV_FOURCC(0x54205354), SWV_FOURCC(0x41545553), SWV_FOURCC(0x5D000000) };
__declspec(section ".data") u32 lbl_803EABAC[0x7] = { SWV_FOURCC(0x4661696C), SWV_FOURCC(0x20496E69), SWV_FOURCC(0x74204D72), SWV_FOURCC(0x73556E69), SWV_FOURCC(0x744D616E), SWV_FOURCC(0x61676572), SWV_FOURCC(0x0) };
__declspec(section ".data") u32 MrsUnitManagerStrings[0xC] = { SWV_FOURCC(0x556E6974), SWV_FOURCC(0x20496420), SWV_FOURCC(0x6E6F7420), SWV_FOURCC(0x666F756E), SWV_FOURCC(0x64000000), SWV_FOURCC(0x556E6974), SWV_FOURCC(0x204E756D), SWV_FOURCC(0x62657220), SWV_FOURCC(0x6F757420), SWV_FOURCC(0x6F662072), SWV_FOURCC(0x616E6765), SWV_FOURCC(0x0) };
__declspec(section ".data") u32 lbl_803EABF8[0x4] = { SWV_FOURCC(0x696C6C65), SWV_FOURCC(0x67616C20), SWV_FOURCC(0x6E616D65), SWV_FOURCC(0x0) };
__declspec(section ".data") u32 lbl_803EAC08[0x4] = { SWV_FOURCC(0x6E6F7420), SWV_FOURCC(0x666F756E), SWV_FOURCC(0x64000000), SWV_FOURCC(0x0) };
__declspec(section ".data") u32 MrsUnitManager_vtbl[0x10] = { 0x0, 0x0, (u32)MrsUnitManager_dtor, (u32)MrsUnit_Phase1Pre, (u32)IzTask_Phase1Post, (u32)IzTask_Phase2Pre, (u32)IzTask_Phase2Post, (u32)IzTask_Phase3Pre, (u32)IzTask_Phase3Post, (u32)IzTask_Phase4Pre, (u32)IzTask_Phase4Post, (u32)IzTask_CanDelete, (u32)IzTask_Slot30, (u32)IzTask_Kill, (u32)MrsUnitManager_SaveHsl, (u32)MrsUnit_PrintStatus };
static Ptmf_80095D3C lbl_803EAC58 = { 0x0, 0xFFFFFFFF, (u32)MrsUnitManager_start };
static Ptmf_80095D3C lbl_803EAC64 = { 0x0, 0xFFFFFFFF, (u32)MrsUnitManager_stop };
static Ptmf_80095D3C lbl_803EAC70 = { 0x0, 0xFFFFFFFF, (u32)MrsUnitManager_loadhsl };

extern const Pmf lbl_803C9750;

void MrsUnitManager_SInit(void) {
    *(Pmf *)&MrsUnitManager_CommandTable[0].fn = *(Pmf *)&lbl_803EAC58;
    *(Pmf *)&MrsUnitManager_CommandTable[1].fn = *(Pmf *)&lbl_803EAC64;
    *(Pmf *)&MrsUnitManager_CommandTable[2].fn = *(Pmf *)&lbl_803EAC70;
    *(Pmf *)&MrsUnitManager_CommandTable[3].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30F4)(void) = MrsUnitManager_SInit;
#pragma force_active reset

MrsUnitManager *gMrsUnitManager = 0;

#pragma explicit_zero_data on
char lbl_8056F468[6] = "start";
char lbl_8056F470[5] = "stop";
char lbl_8056F478[5] = "load";
char lbl_8056F480[8] = "\0\0\0\0\0\0\0";

} /* extern "C" */
