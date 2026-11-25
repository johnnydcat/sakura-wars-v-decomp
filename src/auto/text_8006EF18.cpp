/* Functions from 0x8006EF18 to 0x8006F940, found by decomp-toolkit. */
#include "common.h"
#include "cls/MrsUnit.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif

/* structs of this unit (struct conversion, hgen) */
#include "cls/GnuFile.h"
#include "cls/IzHslElement.h"
/* pointee structs (pointer analysis, s58) */
typedef struct GnuFile_f48 GnuFile_f48;
typedef struct T_MrsLipsync_OpenHandle_arg1 T_MrsLipsync_OpenHandle_arg1;
typedef struct T_MrsLipsync_OpenHandle_base T_MrsLipsync_OpenHandle_base;
#define GnuFile_f48_MEMBERS \
    u32 f0; \
    u32 f4; \
    void *f8;
struct GnuFile_f48 { GnuFile_f48_MEMBERS };
#define T_MrsLipsync_OpenHandle_arg1_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    u32 f8;
struct T_MrsLipsync_OpenHandle_arg1 { T_MrsLipsync_OpenHandle_arg1_MEMBERS };
#define T_MrsLipsync_OpenHandle_base_MEMBERS \
    s32 f0; \
    s32 f4;
struct T_MrsLipsync_OpenHandle_base { T_MrsLipsync_OpenHandle_base_MEMBERS };
void MrsLipsync_start(void *arg0);
void MrsLipsync_stop(MrsLipsync *arg0);
void MrsLipsync_load(MrsLipsync *arg0);
void MrsLipsync_loadhsl(MrsLipsync *arg0);
void *MrsLipsync_dtor(MrsLipsync *arg0, s32 arg1);
void MrsLipsync_SaveHsl(MrsLipsync *arg0, void *arg1, s8 *arg2);
extern struct Data803E7AE8 MrsLipsync_CommandTable;
extern void *MrsLipsync_vtbl[];
extern void IzTask_Kill();
extern void MrsUnit_PrintStatus();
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
extern u8 lbl_8056EF08[];
extern u8 lbl_8056EF10[];
extern u8 lbl_8056EF18[];
extern u8 lbl_8056EF20[];
extern u8 lbl_8056EF28[];
/* MrsLipsync_SInit is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((u8 *)MrsLipsync_CommandTable)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x803E7AE8, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
typedef struct EvtHandler8006 { u32 id; void *name; union { PtmfConst c; Pmf pmf; } handler; } EvtHandler8006;
typedef struct Data803E7AE8 {
    EvtHandler8006 handlers[5];
    char s64[0x1C];
    char s80[0x1C];
    char s9C[0x2C];
    char sC8[0x24];
} Data803E7AE8;
Data803E7AE8 MrsLipsync_CommandTable = {
    { { 1, lbl_8056EF08 }, { 2, lbl_8056EF10 }, { 3, lbl_8056EF18 }, { 0x01171000, lbl_8056EF20 }, { 0, lbl_8056EF28 } },
    "Lipsync id'%d' read fail",
    "Lipsync chunk error data",
    "Lipsync size Too Large. buffer %d, need %d",
    "MARS:Lipsync id'%d' read succeed",
};
char lbl_803E7BD4[] = "binaryId";
char lbl_803E7BE0[] = "lipsync chunk illigal";
char lbl_803E7BF8[] = "lipsync id'%d'not found";
char lbl_803E7C10[] = "lipsync handle illigal";
void *MrsLipsync_vtbl[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)MrsLipsync_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)MrsLipsync_SaveHsl, (void *)MrsUnit_PrintStatus };
static union { PtmfConst c; Pmf pmf; } lbl_803E7AE8_ptmf180 = { { 0x00000000, 0xFFFFFFFF, (u32)MrsLipsync_start } };
static union { PtmfConst c; Pmf pmf; } lbl_803E7AE8_ptmf18C = { { 0x00000000, 0xFFFFFFFF, (u32)MrsLipsync_stop } };
static union { PtmfConst c; Pmf pmf; } lbl_803E7AE8_ptmf198 = { { 0x00000000, 0xFFFFFFFF, (u32)MrsLipsync_loadhsl } };
static union { PtmfConst c; Pmf pmf; } lbl_803E7AE8_ptmf1A4 = { { 0x00000000, 0xFFFFFFFF, (u32)MrsLipsync_load } };
extern s32 lbl_8056EF2C;
void IzFree(void *, s32);
struct Value6F450 {
 S803AF2B4_f8 *str; s32 value, type;
 ~Value6F450() { if (this != NULL) { S803AF2B4_f8 *p = str; if (p && --p->f8==0) IzFree(p,0); } }
};

void *MrsLipsync_ctor(MrsLipsync *arg0, s32 arg1) {
    void MrsUnit_ctor(void *, s32, s16);
    void MrsUnit_AddCommandTable(void *, void *);

    MrsUnit_ctor(arg0, arg1, 0x117);
    arg0->f10 = ((u8 *)MrsLipsync_vtbl);
    arg0->f0 = 0x50494C4D;
    MrsUnit_AddCommandTable(arg0, MrsLipsync_CommandTable.handlers);
    arg0->f94 = 0;
    arg0->f98 = 0;
    return arg0;
}

M2C_UNK MrsUnit_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);
void *MrsLipsync_dtor(MrsLipsync *arg0, s32 arg1) {
    
    Obj80406E20V *child;

    if (arg0 != NULL) {
        child = ((Obj80406E20V *)arg0->f98);
        arg0->f10 = ((u8 *)MrsLipsync_vtbl);
        if (child != NULL) {
            child->m800074F8();
            arg0->f98 = 0;
        }
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void MrsLipsync_start(void *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsUnit_SetResult(void *, s32 *);
void MrsLipsync_stop(MrsLipsync *arg0) {
    Obj80406E20V *obj;
    s32 sp8;
    obj = ((Obj80406E20V *)arg0->f98);
    if (obj != NULL) {
        obj->m800074F8();
        arg0->f98 = 0;
    }
    arg0->f94 = 0;
    arg0->f4 &= ~0x8000;
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}
void MrsLipsync_load(MrsLipsync *arg0) {
 void *GnkTask_New(u32); void GnkTagPrintf(void*,void*,...); void GnkTagErrorf(void*,void*,...);
 void MrsMakePath(S803AF2B4_f8 **,s32,...); void MrsGetPathname(S803AF2B4_f8 **,s32);
 u32 MrsMemory_GetAreaSize(s32); void *MrsMemory_GetAreaAddr(s32); void MrsUnit_SetResult(void*,s32*);
 void *GnuFile_ctor(void*,void*,void*,void*,s32,s32,s32);
 void IzFree(void*,s32); void *IzMemCopy(void*,void*,u32);
  extern void *gIzEmptyString;
 s32 sp28,sp24; S803AF2B4_f8 *sp20,*sp1C; s32 sp18; u32 sp14,sp10,spC,sp8;
 Data803E7AE8 *base=&MrsLipsync_CommandTable; s32 flag1,flag2; GnuFile *obj;
    void *str;
    GnuFile *p;
    void *q;
    GnuFile *copy;
    GnuFile_f48 *hdr; u32 raw,size,flags; s32 i; S803AF2B4_f8 *name;
 switch(arg0->f58) {
 case -1:
 fail:
 p=arg0->f98; arg0->f58=-1;
 if(p) { 
 ((Obj80406E20V*)p)->m800074F8();
 arg0->f98=0; }
 sp28=-1;MrsUnit_SetResult(arg0,&sp28);break;
 case 0:
 p=arg0->f98;if(p) { 
 ((Obj80406E20V*)p)->m800074F8();
 arg0->f98=0; }
 if((arg0->f4&0x8000) && arg0->f94==arg0->f38) {sp24=0;MrsUnit_SetResult(arg0,&sp24);break;}
 flag1=0;flag2=0;obj=(GnuFile *)GnkTask_New(0x168);
 if(obj) {
 MrsMakePath(&sp20,7,arg0->f38);flag1=1;
 if(sp20) str=sp20->fC; else str=gIzEmptyString;
 MrsGetPathname(&sp1C,7);flag2=1;
 obj=(GnuFile *)GnuFile_ctor(obj,arg0,sp1C?sp1C->fC:gIzEmptyString,str,0,0,0);
 }
 arg0->f98=obj;
 if(flag2) {name=sp1C;if(name && --name->f8==0)IzFree(name,0);}
 if(flag1) {name=sp20;if(name && --name->f8==0)IzFree(name,0);}
 arg0->f58++;
 case 1:
 p=arg0->f98;flags=p->f4;
 if(flags&0x80000000)break;
 if(!(flags&0x20000000)||(flags&0x40000000)) {GnkTagErrorf(arg0,base->s64,arg0->f38);goto fail;}
 hdr=(GnuFile_f48 *)((p->f48));
 if(!hdr || hdr->f0!=SWV_FOURCC(0x474C4950)) {GnkTagErrorf(arg0,base->s80);goto fail;}
 q=hdr->f8;
 hdr=(GnuFile_f48 *)((u8*)hdr+SWV_SWAP32((u32)q, (((u32)q>>24)|(((u32)q>>8)&0xFF00)|(((u32)q<<24)|(((u32)q<<8)&0xFF0000)))));
 sp14=hdr->f0;hdr->f0=__lwbrx(&sp14,0);
 sp10=hdr->f4;raw=__lwbrx(&sp10,0);hdr->f4=raw;
 p=(GnuFile *)((u8*)hdr+raw);
 for(i=0;i<((s32)hdr->f0);i++) {
 spC=((u32)p->f0);p->f0=__lwbrx(&spC,0);
 sp8=p->f4;p->f4=__lwbrx(&sp8,0);
 p=(GnuFile *)&p->f8;
 }
 arg0->f58++;
 case 2:
 p=arg0->f98;size=((u32)p->f4C);
 if(size>MrsMemory_GetAreaSize(1)) {GnkTagErrorf(arg0,base->s9C,MrsMemory_GetAreaSize(1),((u32)arg0->f98->f4C));goto fail;}
 copy=arg0->f98;IzMemCopy(MrsMemory_GetAreaAddr(1),((void*)copy->f48),((u32)copy->f4C));
 p=arg0->f98;if(p) { 
 ((Obj80406E20V*)p)->m800074F8();
 arg0->f98=0; }
 arg0->f94=arg0->f38; arg0->f4|=0x8000;
 GnkTagPrintf(arg0,base->sC8,arg0->f38);
 sp18=0;MrsUnit_SetResult(arg0,&sp18);
 }
}

IzHslElement *IzHslElement_AddChild(void *);
void *IzStringRep_Create(void *, s8 *, s32, s32);
s32 strlen(s8 *);
void IzHslElement_SetAttr(void *, s32, void *);
void MrsLipsync_SaveHsl(MrsLipsync *arg0, void *arg1, s8 *arg2) {
 IzHslElement *p;
 S803AF2B4_f8 *str;
 s32 len, v;
 p=IzHslElement_AddChild(arg1);
 p->f4=1; p->f10=2;
 str=p->f8;
 if(str && --str->f8==0) IzFree(str,0);
 if(arg2 && *arg2) {
 len=strlen(arg2);
 if(!arg2 || len<=0) str=0;
 else str=(S803AF2B4_f8 *)IzStringRep_Create(&p->f8,arg2,len,0);
 p->f8=str;
 } else p->f8=0;
 if(arg0->f4&0x8000) {
 Value6F450 val;
 val.value=arg0->f94;
 val.str=0; val.type=0;
 IzHslElement_SetAttr(p,lbl_8056EF2C,&val);
 }
}

void MrsLipsync_loadhsl(MrsLipsync *arg0) {
    typedef struct Pair {
        s32 a;
        s32 b;
    } Pair;
    typedef union Wide {
        u64 v;
        s32 w[2];
    } Wide;
    void MrsUnit_SetResult(void *, s32 *);
    M2C_UNK MrsUnit_InsertCommand1(void *, s32, s32 *);
    u64 IzHslNode_GetAttr(Pair *, s32);
    s32 IzHslNode_HasAttr(Pair *, s32);
    extern s32 lbl_8056EF2C;
    Pair sp20;
    Wide sp18;
    s32 sp10;
    s32 spC;
    s32 sp8;
    Pair *src;

    src = ((Pair *)arg0->f38);
    sp20.a = src->a;
    sp20.b = src->b;
    switch (arg0->f58) {
    case 0:
        if (IzHslNode_HasAttr(&sp20, lbl_8056EF2C) == 0) {
            sp10 = 0;
            MrsUnit_SetResult(arg0, &sp10);
            break;
        }
        sp18.v = IzHslNode_GetAttr(&sp20, lbl_8056EF2C);
        spC = sp18.w[1];
        MrsUnit_InsertCommand1(arg0, 0x01171000, &spC);
        arg0->f58 = arg0->f58 + 1;
        break;
    case 1:
        sp8 = 0;
        MrsUnit_SetResult(arg0, &sp8);
        break;
    }
}

/* MrsLipsyncEntry: an (id, offset) pair of a lip-sync file's sorted table (offset from the block start) */
typedef struct MrsLipsyncEntry { s32 id; s32 offset; } MrsLipsyncEntry;

s32 MrsLipsync_OpenHandle(MrsLipsync *arg0, T_MrsLipsync_OpenHandle_arg1 *arg1, s32 arg2, s32 arg3) {
    void GnkErrorf(void *, ...);
    s32 MrsLipsync_Advance(s32 *, s32);

    T_MrsLipsync_OpenHandle_base *base;
    MrsLipsyncEntry *table;
    s32 hi;
    s32 lo;
    s32 mid;
    s32 id;
    u32 raw;

    if (arg1 == NULL || arg1->f0 != SWV_FOURCC(0x474C4950)) {
        GnkErrorf(&lbl_803E7BE0);
        arg0->f0 = (s32)NULL;
        arg0->f4 = 0;
        return 0;
    }
    raw = arg1->f8;
    lo = 0;
    base = (T_MrsLipsync_OpenHandle_base *)((u8 *) arg1 + SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))));
    table = (MrsLipsyncEntry *) (((u8 *)base) + base->f4);
    hi = base->f0 - 1;
    mid = (hi + lo) / 2;
    while (lo <= hi && arg2 != (id = table[mid].id)) {
        if (id > arg2) {
            hi = mid - 1;
        }
        if (id <= arg2) {
            lo = mid + 1;
        }
        mid = (hi + lo) / 2;
    }
    if (hi < lo) {
        GnkErrorf(&lbl_803E7BF8, arg2);
        arg0->f0 = (s32)NULL;
        arg0->f4 = 0;
        return 0;
    }
    arg0->f0 = (s32)(((u8 *)base) + table[mid].offset);
    arg0->f4 = 0;
    if (arg3 > 0) {
        MrsLipsync_Advance((s32 *)arg0, arg3);
    }
    return 1;
}

s32 MrsLipsync_GetShape(u8 **arg0) {
    void GnkErrorf(void *, ...);
    
    u8 *p;

    if ((arg0 == NULL) || ((p = *arg0) == NULL)) {
        GnkErrorf(&lbl_803E7C10);
        return 6;
    }
    return (*p >> 5) & 7;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 MrsLipsync_Advance(s32 *arg0, s32 arg1) {
    void GnkErrorf(void *, ...);
    
    u8 *p;
    u8 v;
    s32 i;
    s32 type;
    s32 len;

    if ((s32)arg0 == 0 || arg0[0] == 0) {
        GnkErrorf(lbl_803E7C10);
        return 0;
    }
    for (i = 0; i < arg1; i++) {
        arg0[1]++;
        while (1) {
            p = (u8 *) arg0[0];
            v = *p;
            type = (v >> 5) & 7;
            len = v & 0x1F;
            if (type == 6) {
                arg0[1] = 0;
                return 0;
            }
            if (arg0[1] < len) {
                break;
            }
            arg0[1] -= len;
            arg0[0] = (s32) (p + 1);
        }
    }
    return 0;
}

/* ---- the file's static initialiser (was auto/text_8006F894.c) ---- */

void MrsLipsync_SInit(void) {
    extern const Pmf lbl_803C9750;

    MrsLipsync_CommandTable.handlers[0].handler.pmf = lbl_803E7AE8_ptmf180.pmf;
    MrsLipsync_CommandTable.handlers[1].handler.pmf = lbl_803E7AE8_ptmf18C.pmf;
    MrsLipsync_CommandTable.handlers[2].handler.pmf = lbl_803E7AE8_ptmf198.pmf;
    MrsLipsync_CommandTable.handlers[3].handler.pmf = lbl_803E7AE8_ptmf1A4.pmf;
    MrsLipsync_CommandTable.handlers[4].handler.pmf = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B308C)(void) = (void (*)(void))MrsLipsync_SInit;
#pragma force_active reset

#pragma explicit_zero_data on
u8 lbl_8056EF08[6] = "start";
u8 lbl_8056EF10[5] = "stop";
u8 lbl_8056EF18[8] = "loadhsl";
u8 lbl_8056EF20[5] = "load";
u8 lbl_8056EF28[4] = "\0\0\0";
s32 lbl_8056EF2C = (s32)&lbl_803E7BD4;

} /* extern "C" */
