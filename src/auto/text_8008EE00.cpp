/* Functions from 0x8008EE00 to 0x8008F6C4, found by decomp-toolkit. */
#include "common.h"
#include "cpp/GnkTask.hpp"

extern "C" {
extern char lbl_803EA5F0[];
extern char lbl_803EA600[];
extern char lbl_803EA614[];
extern char lbl_803EA62C[];
extern char lbl_803EA638[];
extern char lbl_803EA648[];
extern char lbl_803EA660[];
extern char lbl_803EA674[];
extern char lbl_803EA688[];
extern const char *MrsGrFileNameTable[][3];
extern char lbl_803EA6D0[];
extern char lbl_803EA6E8[];
extern char lbl_803EA6F8[];
extern char lbl_803EA708[];
extern char lbl_803EA718[];
extern char lbl_803EA724[];
extern char lbl_803EA738[];
extern char lbl_803EA748[];
extern char lbl_803EA758[];
extern char lbl_803EA770[];
extern char *MrsPathnameTable[];
extern char lbl_803EA7A4[];
extern char lbl_803EA7B8[];
extern char lbl_803EA7D8[];
extern char lbl_803EA7E4[];
extern char lbl_803EA7F0[];
extern char lbl_803EA7FC[];
extern char lbl_803EA808[];
extern void *MrsMemoryAreaNames[];
/* MrsMemory_CommandTable: this class's message table (the two handler member-function pointers are filled in by MrsMemory_SInit;
   spelled as three words, see there) followed by its format strings */
typedef struct { s32 w[3]; } S3W_8008EE00;
typedef struct MsgTbl_8008EE00 {
    s32 flags;
    const u8 *name0;
    S3W_8008EE00 fn0;
    s32 x14;
    const u8 *name1;
    S3W_8008EE00 fn1;
    char fmt0[32];
    char fmt1[20];
} MsgTbl_8008EE00;
extern MsgTbl_8008EE00 MrsMemory_CommandTable;
extern char lbl_803EA894[];
extern u8 lbl_803EA8B0[];
extern u8 lbl_803EA8D0[];
extern M2C_UNK MrsMemory_vtbl[];
extern void *lbl_803EA928[];

#include "stdarg.h"
#include "cls/MrsUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* T_MrsMemory_setup_arg0: vtable lbl_803EA928 (auto/text_8008EE00.c) */
#define T_MrsMemory_setup_arg0_MEMBERS \
    u8 p0[0x58]; \
    s32 f58;
typedef struct T_MrsMemory_setup_arg0 { T_MrsMemory_setup_arg0_MEMBERS } T_MrsMemory_setup_arg0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FE08 T_lbl_8056FE08;
typedef struct T_MrsMakePath_copy T_MrsMakePath_copy;
typedef struct T_MrsMemory_PrintArea_q T_MrsMemory_PrintArea_q;
#define T_lbl_8056FE08_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_lbl_8056FE08 { T_lbl_8056FE08_MEMBERS };
#define T_MrsMakePath_copy_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_MrsMakePath_copy { T_MrsMakePath_copy_MEMBERS };
#define T_MrsMemory_PrintArea_q_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x14]; \
    s32 fAC;
struct T_MrsMemory_PrintArea_q { T_MrsMemory_PrintArea_q_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

void *MrsMemory_dtor(MrsMemory *arg0, s32 arg1);
M2C_UNK GnkTask_Delete(void *);
M2C_UNK MrsUnit_dtor(void *, s32);

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void MrsMakePath(s32 *arg0,u32 arg1,...) {

void *__va_arg(va_list,s32);
void GnkErrorf(void *,...);
s32 IzStringRep_Create(void *,const char *,s32,s32);
s32 strlen(const char *);
void IzString_FormatV(void *,const char *,va_list);
void IzFree(void *,s32);

extern const char *lbl_8056F3B0;
extern const char *lbl_8056F3B4;
extern const char *lbl_8056F3B8;
extern const char *lbl_8056F3BC;
va_list ap;
T_MrsMakePath_copy *temp =0;
const char *str;
u32 flag;
s32 len,result,index;
T_MrsMakePath_copy *ref; T_MrsMakePath_copy *copy;
if(arg1<=3) goto small;
if((s32)arg1==4) goto type4; /* goto ladder: a switch compiles to a different compare sequence */
if((s32)arg1==6) goto type6;
if((s32)arg1==7) goto type7;
if((s32)arg1==8) goto type8;
goto invalid;
small:
#ifdef TARGET_PC
__builtin_va_start(ap, arg1);
#else
__builtin_va_info(ap);
#endif
#ifdef TARGET_PC
index=__builtin_va_arg(ap, s32);
#else
index=*(s32*)__va_arg(ap,1);
#endif
IzString_FormatV(&temp,*(const char **)((u8*)MrsGrFileNameTable[arg1]+index*4),ap);
goto finish;

type4:
str=lbl_8056F3BC;
flag=str!=0;
if(flag) flag=*(const s8*)str!=0;
if(flag) {
len=strlen(str);
if(str==0 || len<=0) result=0;
else result=IzStringRep_Create(arg0,str,len,0);
} else result=0;
*arg0=result;
ref=temp;
if(ref && --ref->f8==0) IzFree(ref,0);
return;
#ifdef TARGET_PC
type6: __builtin_va_start(ap, arg1); IzString_FormatV(&temp,lbl_8056F3B0,ap); goto finish;
#else
type6: __builtin_va_info(ap); IzString_FormatV(&temp,lbl_8056F3B0,ap); goto finish;
#endif
#ifdef TARGET_PC
type7: __builtin_va_start(ap, arg1); IzString_FormatV(&temp,lbl_8056F3B4,ap); goto finish;
#else
type7: __builtin_va_info(ap); IzString_FormatV(&temp,lbl_8056F3B4,ap); goto finish;
#endif
#ifdef TARGET_PC
type8: __builtin_va_start(ap, arg1); IzString_FormatV(&temp,lbl_8056F3B8,ap); goto finish;
#else
type8: __builtin_va_info(ap); IzString_FormatV(&temp,lbl_8056F3B8,ap); goto finish;
#endif
invalid: GnkErrorf(lbl_803EA7A4); goto finish;
finish:
copy=temp;
if(copy) copy->f8++;
*arg0=(s32)copy;
ref=temp;
if(ref && --ref->f8==0) IzFree(ref,0);
}

void MrsGetPathname(s32 *arg0,s32 arg1) {
void GnkErrorf(void *,...);
s32 IzStringRep_Create(void *,const char *,s32,s32);
s32 strlen(const char *);

extern char lbl_8056F3C0[8];

s32 *self=arg0;
const char *str;
u32 flag;
s32 len,result;
if(arg1<0 || (u32)arg1>=9) {
GnkErrorf(lbl_803EA7B8);
str=lbl_8056F3C0;
flag=str!=0;
if(flag) flag=*str!=0;
if(flag) {
len=strlen(str);
if(str==0 || len<=0) result=0;
else result=IzStringRep_Create(self,str,len,0);
} else result=0;
*self=result;
return;
}
str=MrsPathnameTable[arg1];
flag=str!=0;
if(flag) flag=*str!=0;
if(flag) {
len=strlen(str);
if(str==0 || len<=0) result=0;
else result=IzStringRep_Create(self,str,len,0);
} else result=0;
*self=result;
}
#pragma global_optimizer reset

void *MrsMemory_ctor(MrsMemory *arg0, s32 arg1) {
    void MrsUnit_ctor(void *, s32, s32);
    void *GnkTask_New(s32);
    void *GnuFileCacheReq_ctor(void *, void *);
    void MrsUnit_AddCommandTable(void *, void *);

    extern MrsMemory *gMrsMemory;
    void *temp_r3;

    MrsUnit_ctor(arg0, arg1, 0x103);
    arg0->f10 = MrsMemory_vtbl;
    if (gMrsMemory == 0) {
        gMrsMemory = arg0;
    }
    arg0->f94 = 0;
    arg0->fAC = 0;
    arg0->f98 = 0;
    arg0->fB0 = 0;
    arg0->f9C = 0;
    arg0->fB4 = 0;
    arg0->fA0 = 0;
    arg0->fB8 = 0;
    arg0->fA4 = 0;
    arg0->fBC = 0;
    arg0->fA8 = 0;
    arg0->fC0 = 0;
    temp_r3 = GnkTask_New(0x158);
    if (temp_r3 != NULL) {
        temp_r3 = GnuFileCacheReq_ctor(temp_r3, arg0);
    }
    arg0->fC4 = temp_r3;
    MrsUnit_AddCommandTable(arg0, &MrsMemory_CommandTable);
    arg0->f0 = 0x4D454D4D;
    arg0->f4 |= 0x20000000;
    return arg0;
}

void *MrsMemory_dtor(MrsMemory *arg0, s32 arg1) {

    extern MrsMemory *gMrsMemory;
    GnkTaskV *child;

    if (arg0 != NULL) {
        arg0->f10 = MrsMemory_vtbl;
        if ((void *) gMrsMemory == arg0) {
            gMrsMemory = 0;
        }
        child = ((GnkTaskV *)arg0->fC4);
        if (child != NULL) {
            child->m800074F8();
            arg0->fC4 = NULL;
        }
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void MrsMemory_PrintArea(T_MrsMemory_setup_arg0 *arg0) {
M2C_UNK GnkTagPrintf(void *, char *, ...);
s32 off; char *base; char **names; s32 i; T_MrsMemory_PrintArea_q *q; s32 count;
base=lbl_803EA7D8;i=0;off=0;names=(char**)(base+0x48);
do {
q=(T_MrsMemory_PrintArea_q *)((char*)arg0+off);count=q->fAC;
#ifdef TARGET_PC
/* PC: base+0x48/0x88/0xA8 are ROM-layout offsets into MrsMemoryAreaNames and MrsMemory_CommandTable */
if(i==0) names=(char**)&MrsMemoryAreaNames[3];
if(count!=0) GnkTagPrintf(arg0,MrsMemory_CommandTable.fmt0,*names,q->f94,q->f94+count-1,count);
else GnkTagPrintf(arg0,MrsMemory_CommandTable.fmt1,*names);
#else
if(count!=0) GnkTagPrintf(arg0,base+0x88,*names,q->f94,q->f94+count-1,count);
else GnkTagPrintf(arg0,base+0xA8,*names);
#endif
i++;names++;off+=4;
}while(i<6);
}
void MrsMemory_setup(T_MrsMemory_setup_arg0 *arg0) {
    void IzMemCopy(void *, void *, s32);
    void MrsMemory_PrintArea(T_MrsMemory_setup_arg0 *);
    M2C_UNK GnkTagPrintf(void *, char *, ...);
    void MrsUnit_SetResult(void *, s32 *);
    void *MrsGetUnit(s32);
    void MrsMesLog_Init(void *, u32, u32);
    void GnuFileCacheReq_SetBuffer(void *, u32, u32);

    struct S {
        u8 pad[0x38];
        u32 in[7];
        u8 pad2[0x40];
        u32 a[6];
        u32 b[6];
        void *child;
    } *p = (S *)arg0;
    u32 oldA[6];
    u32 oldB[6];
    long zero;
    u32 t5, t4, t3, t2, t1;
    u32 s0;

    switch (arg0->f58) {
    case 0:
        IzMemCopy(oldA, p->a, 0x18);
        IzMemCopy(oldB, p->b, 0x18);
        s0 = p->in[0];
        t1 = s0 + p->in[1];
        t2 = t1 + p->in[2];
        t3 = t2 + p->in[3];
        t4 = t3 + p->in[4];
        t5 = t4 + p->in[5];
        p->b[0] = p->in[1];
        p->a[0] = s0;
        p->b[1] = p->in[2];
        p->a[1] = t1;
        p->b[2] = p->in[3];
        p->a[2] = t2;
        p->b[3] = p->in[4];
        p->a[3] = t3;
        p->b[4] = p->in[5];
        p->a[4] = t4;
        p->b[5] = p->in[6];
        p->a[5] = t5;
        if (oldA[2] != t2 || oldB[2] != (u32)p->in[3]) {
            MrsMesLog_Init(MrsGetUnit(0x114), p->a[2], p->b[2]);
        }
        GnuFileCacheReq_SetBuffer(p->child, p->a[4], p->b[4]);
        arg0->f58 += 1;
    case 1:
        T_lbl_8056FE08 *vT_lbl_8056FE08 = (T_lbl_8056FE08 *)p->child;
        if (!(vT_lbl_8056FE08->f4 & 0x80000000)) {
            GnkTagPrintf(arg0, lbl_803EA894);
            MrsMemory_PrintArea(arg0);
            zero = 0;
            MrsUnit_SetResult(arg0, &zero);
        }
        break;
    }
}

s32 MrsMemory_GetAreaSize(s32 arg0) {
    extern MrsMemory *gMrsMemory;
    if (gMrsMemory != 0) {
        return (&gMrsMemory->fAC)[arg0];
    }
    return 0;
}

s32 MrsMemory_GetAreaAddr(s32 arg0) {
    extern MrsMemory *gMrsMemory;
    if (gMrsMemory != 0) {
        return (&gMrsMemory->f94)[arg0];
    }
    return 0;
}

s32 MrsMemory_Request(const s32 *arg0) {
void GnkErrorf(void *, ...);
extern MrsMemory *gMrsMemory;
void MrsUnit_PostCommand7(s32,s32,s32*,s32*,s32*,s32*,s32*,s32*,s32*);

    s32 sp28;
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 rest;
    s32 a3;
    s32 a2;
    s32 a4;
    s32 a5;
    s32 a6;
    s32 obj;
if((obj=(s32)gMrsMemory)==0){GnkErrorf(lbl_803EA8B0);return 0;}
a5=arg0[5];a4=arg0[4];a6=arg0[6];a2=arg0[2];a3=arg0[3];
rest=arg0[1]-(a2+a3+(a4+a6+a5));
if(rest<0){GnkErrorf(lbl_803EA8D0);return 0;}
sp10=rest;sp14=a6;sp18=a5;sp1C=a4;sp20=a3;sp24=a2;sp28=arg0[0];
MrsUnit_PostCommand7(obj,0x01031000,&sp28,&sp24,&sp20,&sp1C,&sp18,&sp14,&sp10);
return 1;
}

s32 MrsMemory_Check(void) {
    void GnkErrorf(void *, ...);
    extern MrsMemory *gMrsMemory;

    if (gMrsMemory == 0) {
        GnkErrorf(lbl_803EA8B0);
        return 0;
    }
    return gMrsMemory->f4 & 0x80000000;
}

/* ---- text_8008F680.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */

void MrsMemory_SInit(void) {
    /* S3W_8008EE00 is a word array: C++ would copy three members one by one (different code) */
    extern S3W_8008EE00 lbl_803C9750;

    MrsMemory_CommandTable.fn0 = *(S3W_8008EE00 *)lbl_803EA928;
    MrsMemory_CommandTable.fn1 = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30E8)(void) = (void (*)(void))MrsMemory_SInit;
#pragma force_active reset

/* .data 803EA5F0-803EA938 */
void IzTask_Kill();
void MrsUnit_SaveHsl();
void MrsUnit_PrintStatus();
void MrsUnit_Phase1Pre();
void IzTask_Phase1Post();
void IzTask_Phase2Pre();
void IzTask_Phase2Post();
void IzTask_Phase3Pre();
void IzTask_Phase3Post();
void IzTask_Phase4Pre();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
extern unsigned char lbl_8056F3C8[];
extern unsigned char lbl_8056F3D0[];
char lbl_803EA5F0[15] = "MRS_BG%04d.GRD";
char lbl_803EA600[20] = "MRS_NC%02d_%02d.GRD";
char lbl_803EA614[21] = "MRS_KAO%02d_%02d.GRD";
char lbl_803EA62C[11] = "BG%04d.PLN";
char lbl_803EA638[16] = "NC%02d_%02d.PLN";
char lbl_803EA648[22] = "MRS_NBG_DUMMY%01d.GRD";
char lbl_803EA660[17] = "MRS_NC_DUMMY.GRD";
char lbl_803EA674[18] = "MRS_KAO_DUMMY.GRD";
char lbl_803EA688[22] = "MRS_EBG_DUMMY%01d.GRD";
const char *MrsGrFileNameTable[4][3] = {
    lbl_803EA5F0, lbl_803EA600, lbl_803EA614, lbl_803EA62C,
    lbl_803EA638, lbl_803EA614, lbl_803EA648, lbl_803EA660,
    lbl_803EA674, lbl_803EA688, lbl_803EA660, lbl_803EA674
};
/* strings of functions the linker strips */
#pragma force_active on
char lbl_803EA6D0[17] = "MRS_WIPE%04d.HTX";
char lbl_803EA6E8[16] = "MRS_LIP%04d.CNK";
char lbl_803EA6F8[16] = "MRS_EFF%04d.BFX";
char lbl_803EA708[15] = "MRS_GRBIND.DAT";
#pragma force_active reset
char lbl_803EA718[12] = "def+MARS/GR";
char lbl_803EA724[18] = "def+MARS/GR/DUMMY";
char lbl_803EA738[16] = "def+MARS/SCRIPT";
char lbl_803EA748[14] = "def+MARS/WIPE";
char lbl_803EA758[17] = "def+MARS/LIPSYNC";
char lbl_803EA770[16] = "def+MARS/EFFECT";
char *MrsPathnameTable[9] = {
    lbl_803EA718, lbl_803EA718, lbl_803EA724, lbl_803EA724,
    lbl_803EA718, lbl_803EA738, lbl_803EA748, lbl_803EA758,
    lbl_803EA770
};
char lbl_803EA7A4[18] = "Illegal File Type";
char lbl_803EA7B8[32] = "MrsGetPathname:outof range";
char lbl_803EA7D8[11] = "Script    ";
char lbl_803EA7E4[11] = "Lipsync   ";
char lbl_803EA7F0[11] = "Mes Log   ";
char lbl_803EA7FC[11] = "Save Area ";
char lbl_803EA808[11] = "File Cache";
#pragma force_active on
void *MrsMemoryAreaNames[9] = {
    (void *)SWV_FOURCC(0x46726565), (void *)SWV_FOURCC(0x20417265), (void *)SWV_FOURCC(0x61200000), &lbl_803EA7D8,
    &lbl_803EA7E4, &lbl_803EA7F0, &lbl_803EA7FC, &lbl_803EA808,
    &MrsMemoryAreaNames
};
#pragma force_active reset
MsgTbl_8008EE00 MrsMemory_CommandTable = {
    0x01031000, lbl_8056F3C8, { 0, 0, 0 },
    0, lbl_8056F3D0, { 0, 0, 0 },
    "MARS:%s:0x%08x-0x%08x,0x%08x",
    "MARS:%s : No Memory"
};
char lbl_803EA894[25] = "MARS Memory Map Changed!";
u8 lbl_803EA8B0[30] = "Mars Memory Manager not Exist";
u8 lbl_803EA8D0[24] = "Mars Memory not Satisfy";
M2C_UNK MrsMemory_vtbl[16] = {
    0, 0, (M2C_UNK)&MrsMemory_dtor, (M2C_UNK)&MrsUnit_Phase1Pre,
    (M2C_UNK)&IzTask_Phase1Post, (M2C_UNK)&IzTask_Phase2Pre, (M2C_UNK)&IzTask_Phase2Post, (M2C_UNK)&IzTask_Phase3Pre,
    (M2C_UNK)&IzTask_Phase3Post, (M2C_UNK)&IzTask_Phase4Pre, (M2C_UNK)&IzTask_Phase4Post, (M2C_UNK)&IzTask_CanDelete,
    (M2C_UNK)&IzTask_Slot30, (M2C_UNK)&IzTask_Kill, (M2C_UNK)&MrsUnit_SaveHsl, (M2C_UNK)&MrsUnit_PrintStatus
};
void *lbl_803EA928[4] = {
    0, (void *)0xFFFFFFFF, &MrsMemory_setup, 0
};

MrsMemory *gMrsMemory = 0;

#pragma explicit_zero_data on
__declspec(section ".sdata") const char *lbl_8056F3B0 = (const char *)&lbl_803EA6D0;
__declspec(section ".sdata") const char *lbl_8056F3B4 = (const char *)&lbl_803EA6E8;
__declspec(section ".sdata") const char *lbl_8056F3B8 = (const char *)&lbl_803EA6F8;
__declspec(section ".sdata") const char *lbl_8056F3BC = (const char *)&lbl_803EA708;
char lbl_8056F3C0[8] = "\0\0\0\0\0\0\0";
unsigned char lbl_8056F3C8[6] = "setup";
unsigned char lbl_8056F3D0[8] = "\0\0\0\0\0\0\0";

} /* extern "C" */
