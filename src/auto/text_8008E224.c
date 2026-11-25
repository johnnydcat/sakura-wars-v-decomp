/* Functions from 0x8008E224 to 0x8008EE00, found by decomp-toolkit. */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/MrsUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* T8008E31C_str: object behind MrsBgm_SaveHsl:str (inferred from its accesses, s51) */
#define T8008E31C_str_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T8008E31C_str { T8008E31C_str_MEMBERS } T8008E31C_str;
typedef struct Pair { s32 hi,lo; } Pair;
/* T_MrsBgm_BGMStop_arg0: first parameter of MrsBgm_BGMStop, MrsBgm_BGMVolume, MrsBgm_loadhsl */
#define T_MrsBgm_BGMStop_arg0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x2C]; \
    s32 f34; \
    union { f32 f38; struct Pair *f38_p; }; \
    f32 f3C; \
    u8 p40[0x18]; \
    s32 f58; \
    u8 p5C[0x38]; \
    f32 f94; \
    u8 p98[0x4]; \
    f32 f9C; \
    s32 fA0;
typedef struct T_MrsBgm_BGMStop_arg0 { T_MrsBgm_BGMStop_arg0_MEMBERS } T_MrsBgm_BGMStop_arg0;
/* pointee structs (pointer analysis, s58) */
typedef struct { u32 a, b, c; } Ptmf_8008ED1C;
typedef struct { u32 id; u32 name; Ptmf_8008ED1C fn; } Ent_8008ED1C;
extern SWV_DATA_CONST Ent_8008ED1C MrsBgm_CommandTable[];
extern u32 lbl_803EA52C[];
extern u32 lbl_803EA538[];
extern u32 lbl_803EA548[];
extern u32 lbl_803EA558[];
extern u32 MrsBgm_vtbl[];

void *MrsBgm_ctor(MrsBgm *arg0, M2C_UNK arg1) {
    M2C_UNK MrsUnit_ctor(void *, M2C_UNK, s32);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);

    MrsUnit_ctor(arg0, arg1, 0x120);
    arg0->f10 = MrsBgm_vtbl;
    arg0->f9C = 1.0f;
    arg0->fA0 = -1;
    MrsUnit_AddCommandTable(arg0, (void *)MrsBgm_CommandTable);
    return arg0;
}

void *MrsBgm_dtor(MrsBgm *arg0, s32 arg1) {
    M2C_UNK GnkMsStopBGM(s32);
    M2C_UNK GnkTask_Delete(void *);
    M2C_UNK MrsUnit_dtor(void *, M2C_UNK);

    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = arg0->fA0;
        arg0->f10 = MrsBgm_vtbl;
        if (temp_r0 != -1) {
            GnkMsStopBGM(temp_r0);
        }
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

s32 MrsBgm_GetPlayingBGM(MrsBgm *arg0) {
    if (arg0->f4 & 0x8000) {
        return arg0->f98;
    }
    return -1;
}

void MrsBgm_SaveHsl(MrsBgm *arg0, void *arg1, s8 *arg2) {
    typedef struct Event8E31C { s32 unk0, unk4; T8008E31C_str *str; s32 unkC, unk10; } Event8E31C;
    Event8E31C *IzHslElement_AddChild(void *);
    M2C_UNK IzFree(void *, s32);
    void *IzStringRep_Create(void *, s8 *, s32, s32);
    M2C_UNK IzHslElement_SetAttr(void *, s32, void *);
    s32 strlen(s8 *);
    extern s32 lbl_8056F394;
    extern s32 lbl_8056F3A0;
    extern s32 lbl_8056F3AC;
    Event8E31C *p;
    T8008E31C_str *str;
    s32 len;

    p = IzHslElement_AddChild(arg1);
    p->unk4 = 1;
    p->unk10 = 2;
    str = p->str;
    if (str != NULL && --str->f8 == 0) IzFree(str, 0);
    if (arg2 != NULL && *arg2 != 0) {
        len = strlen(arg2);
        if (arg2 == NULL || len <= 0) str = NULL;
        else str = IzStringRep_Create(&p->str, arg2, len, 0);
        p->str = str;
    } else {
        p->str = NULL;
    }
    {
        struct { T8008E31C_str *str; s32 value; s32 flags; } temp;
        temp.value = arg0->f98;
        temp.str = 0;
        temp.flags = 0;
        IzHslElement_SetAttr(p, lbl_8056F394, &temp);
        if ((u32)&temp != 0) {
            str = temp.str;
            if (str && --str->f8 == 0) IzFree(str, 0);
        }
    }
    {
        struct { T8008E31C_str *str; f32 value; s32 flags; } temp;
        temp.value = arg0->f9C;
        temp.str = 0;
        temp.flags = 1;
        IzHslElement_SetAttr(p, lbl_8056F3A0, &temp);
        if ((u32)&temp != 0) {
            str = temp.str;
            if (str && --str->f8 == 0) IzFree(str, 0);
        }
    }
    {
        u16 v = arg0->f4;
        struct { T8008E31C_str *str; s32 value; s32 flags; } temp;
        temp.str = 0;
        temp.value = v;
        temp.flags = 0;
        IzHslElement_SetAttr(p, lbl_8056F3AC, &temp);
        if ((u32)&temp != 0) {
            str = temp.str;
            if (str && --str->f8 == 0) IzFree(str, 0);
        }
    }
}

void MrsBgm_BGMPlay(MrsBgm *arg0) {
s32 GnkMsPlayBGM(s32,s32,s32,s32);
s32 GnkMsIsBGMPausedPlaying(s32);
M2C_UNK GnkMsSetBGMVolume(s32,f32);
M2C_UNK GnkMsResumeBGM(s32);
M2C_UNK GnkTagErrorf(void *,char *,...);
void MrsUnit_SetResult(void *,s32 *);
void MrsUnit_InsertCommand0(void *,s32);

s32 sp10,spC,sp8;
s32 state,result,flags;
state=arg0->f58;
switch(state) {
case 0:
flags=arg0->f4;
if(flags&0x4000) {
GnkTagErrorf(arg0,(char *)lbl_803EA52C);
sp10=-1; MrsUnit_SetResult(arg0,&sp10); return;
}
if(flags&0x8000) {
MrsUnit_InsertCommand0(arg0,0x1201001);
arg0->f58++; return;
}
arg0->f58=state+1;
case 1:
result=GnkMsPlayBGM(arg0->f38,0,1,0);
arg0->fA0=result;
if(result==-1) {
GnkTagErrorf(arg0,(char *)lbl_803EA538);
spC=-1; MrsUnit_SetResult(arg0,&spC); return;
}
arg0->f58++;
case 2:
if(GnkMsIsBGMPausedPlaying(arg0->fA0)) {
GnkMsSetBGMVolume(arg0->fA0,arg0->f9C);
GnkMsResumeBGM(arg0->fA0);
arg0->f98=arg0->f38;
arg0->f4|=0x8000;
sp8=0; MrsUnit_SetResult(arg0,&sp8);
}
}
}

void MrsBgm_BGMStop(T_MrsBgm_BGMStop_arg0 *arg0) {
M2C_UNK GnkMsStopBGM(s32);
M2C_UNK GnkMsSetBGMVolume(s32,f32);
M2C_UNK GnkTagErrorf(void *,char *,...);
void MrsUnit_SetResult(void *,s32 *);
void ScrReadFlag(void *,s32,s32);
M2C_UNK IzFree(void *,s32);

extern T_lbl_8043B210 gGnkSequenceParam;
s32 value[5];
s32 sp10,spC,sp8;
s32 state,flags;
T8008E31C_str *obj;
f32 duration,elapsed;
state=arg0->f58;
switch(state) {
case 0:
flags=arg0->f4;
if(flags&0x4000) { GnkTagErrorf(arg0,(char *)lbl_803EA52C); sp10=-1; MrsUnit_SetResult(arg0,&sp10); return; }
if(!(flags&0x8000)) { spC=0; MrsUnit_SetResult(arg0,&spC); return; }
arg0->f94=0.0f;
arg0->f58=state+1;
case 1:
if(arg0->f34>=1) duration=arg0->f38;
else {
ScrReadFlag(value,2,0x1A);
if(value[4]==0) duration=(f32)value[0];
else if(value[4]==1) duration=*(f32*)value;
else duration=0.0f;
if((u32)&value[1]!=0) {
obj=(void*)value[1];
if(obj && --obj->f8==0) IzFree(obj,0);
}
}
if(duration<1.0f) duration=1.0f;
elapsed=arg0->f94+(f32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
arg0->f94=elapsed;
duration=arg0->f9C-elapsed/duration;
if(duration<0.0f) duration=0.0f;
GnkMsSetBGMVolume(arg0->fA0,duration);
if(duration>0.0f) break;
arg0->f58++;
case 2:
GnkMsStopBGM(arg0->fA0);
arg0->fA0=-1;
arg0->f4&=~0x8000;
sp8=0; MrsUnit_SetResult(arg0,&sp8);
break;
}
}
void MrsBgm_BGMVolume(T_MrsBgm_BGMStop_arg0 *arg0) {
M2C_UNK GnkMsSetBGMVolume(s32,f32);
void MrsUnit_SetResult(void *,s32 *);
void ScrReadFlag(void *,s32,s32);
M2C_UNK IzFree(void *,s32);

extern T_lbl_8043B210 gGnkSequenceParam;
s32 temp[5],zero0,zero2;
f32 duration,target,delta,rate,current,elapsed,ticks;
s32 state,done;
T8008E31C_str *str;
state=arg0->f58;
switch(state) {
case 0:
if(arg0->f9C==arg0->f38 || !(arg0->f4&0x8000)) {
arg0->f9C=arg0->f38; zero0=0; MrsUnit_SetResult(arg0,&zero0); return;
}
arg0->f94=0.0f;
arg0->f58=state+1;
case 1:
if(arg0->f34>=2) duration=arg0->f3C;
else {
ScrReadFlag(temp,2,0x1A);
if(temp[4]==0) duration=(f32)temp[0];
else if(temp[4]==1) duration=*(f32*)temp;
else duration=0.0f;
if((u32)&temp[1]!=0) {
str=(void*)temp[1];
if(str && --str->f8==0) IzFree(str,0);
}
}
if(duration<1.0f) duration=1.0f;
done=0;
target=arg0->f38;
current=arg0->f9C;
ticks=gGnkSequenceParam.f0;
rate=gGnkSequenceParam.f44;
delta=ticks*rate;
elapsed=arg0->f94+delta;
arg0->f94=elapsed;
if(target>current) {
current+=elapsed/duration;
if(current>=target) {current=target; done=1;}
} else {
current-=elapsed/duration;
if(current<=target) {current=target; done=1;}
}
GnkMsSetBGMVolume(arg0->fA0,current);
if(!done) break;
arg0->f58++;
case 2:
arg0->f9C=arg0->f38;
zero2=0; MrsUnit_SetResult(arg0,&zero2);
}
}
void MrsBgm_BGMLoad(MrsBgm *arg0) {
s32 GnkMsPlayBGM(s32,s32,s32,s32);
s32 GnkMsIsBGMPausedPlaying(s32);
M2C_UNK GnkTagErrorf(void *,char *,...);
void MrsUnit_SetResult(void *,s32 *);
void MrsUnit_InsertCommand0(void *,s32);

s32 spC,sp8;
s32 state, result;
state=arg0->f58;
switch(state) {
case 0:
if(arg0->f4&0x8000) {
MrsUnit_InsertCommand0(arg0,0x1201001);
arg0->f58++; return;
}
arg0->f58=state+1;
case 1:
result=GnkMsPlayBGM(arg0->f38,0,1,0);
arg0->fA0=result;
if(result==-1) {
GnkTagErrorf(arg0,(char *)lbl_803EA548);
spC=-1; MrsUnit_SetResult(arg0,&spC); return;
}
arg0->f98=arg0->f38;
arg0->f4|=0x4000;
arg0->f58++;
case 2:
if(GnkMsIsBGMPausedPlaying(arg0->fA0)) {
sp8=0; MrsUnit_SetResult(arg0,&sp8);
}
}
}

void MrsBgm_BGMLoadPlay(MrsBgm *arg0) {
    M2C_UNK GnkMsResumeBGM(s32);
    M2C_UNK GnkMsSetBGMVolume(s32, f32);
    M2C_UNK GnkTagErrorf(void *, char *, ...);
    void MrsUnit_SetResult(void *, s32 *);

    s32 spC;
    s32 sp8;

    switch (arg0->f58) {
    case 0:
        if (!(arg0->f4 & 0x4000)) {
            GnkTagErrorf(arg0, (char *)lbl_803EA558);
            spC = -1;
            MrsUnit_SetResult(arg0, &spC);
            return;
        }
        arg0->f58 = arg0->f58 + 1;
    case 1:
        GnkMsSetBGMVolume(arg0->fA0, arg0->f9C);
        GnkMsResumeBGM(arg0->fA0);
        arg0->f4 = (arg0->f4 & 0xFFFFBFFF) | 0x8000;
        sp8 = 0;
        MrsUnit_SetResult(arg0, &sp8);
        return;
    }
}

void MrsBgm_loadhsl(T_MrsBgm_BGMStop_arg0 *arg0) {
typedef union Word { u64 v; s32 i[2]; f32 f[2]; } Word;
u64 IzHslNode_GetAttr(Pair *,s32);
void MrsUnit_InsertCommand1(void *,s32,s32 *);
void MrsUnit_SetResult(void *,s32 *);
extern s32 lbl_8056F394;
extern s32 lbl_8056F3A0;
extern s32 lbl_8056F3AC;
Pair src;
Word a,b,c;
s32 out1,out2,zero;
s32 id;
f32 value;
Pair *p;
switch(arg0->f58) {
case 0:
p=arg0->f38_p; src.hi=p->hi; src.lo=p->lo;
a.v=IzHslNode_GetAttr(&src,lbl_8056F394); id=a.i[1];
b.v=IzHslNode_GetAttr(&src,lbl_8056F3A0); value=b.f[1];
c.v=IzHslNode_GetAttr(&src,lbl_8056F3AC);
arg0->f9C=value;
if(c.i[1]&0x8000) {out1=id; MrsUnit_InsertCommand1(arg0,0x1201000,&out1);}
else if(c.i[1]&0x4000) {out2=id; MrsUnit_InsertCommand1(arg0,0x1201003,&out2);}
arg0->f58++; break;
case 1: zero=0; MrsUnit_SetResult(arg0,&zero); break;
}
}

/* ---- text_8008ED1C.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */


extern char lbl_8056F368[];
extern char lbl_8056F370[];
extern char lbl_8056F378[];
extern char lbl_8056F380[];
extern char lbl_8056F388[];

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

// The file's .data as the game has it. The original is a C++ table {id, name, pointer-to-member} filled at
// start-up from the PTMF constants after it; the table is const, so mwcc lets the epilogue restores pass its stores.
__declspec(section ".data") u32 lbl_803EA488[0x3] = { SWV_FOURCC(0x42474D56), SWV_FOURCC(0x6F6C756D), SWV_FOURCC(0x65000000) };
__declspec(section ".data") u32 lbl_803EA494[0x3] = { SWV_FOURCC(0x42474D4C), SWV_FOURCC(0x6F616450), SWV_FOURCC(0x6C617900) };
__declspec(section ".data") SWV_DATA_CONST Ent_8008ED1C MrsBgm_CommandTable[7] = {
    { 0x3, (u32)&lbl_8056F368, { 0x0, 0x0, 0x0 } },
    { 0x1201000, (u32)&lbl_8056F370, { 0x0, 0x0, 0x0 } },
    { 0x1201001, (u32)&lbl_8056F378, { 0x0, 0x0, 0x0 } },
    { 0x1201002, (u32)&lbl_803EA488, { 0x0, 0x0, 0x0 } },
    { 0x1201003, (u32)&lbl_8056F380, { 0x0, 0x0, 0x0 } },
    { 0x1201004, (u32)&lbl_803EA494, { 0x0, 0x0, 0x0 } },
    { 0x0, (u32)&lbl_8056F388, { 0x0, 0x0, 0x0 } }
};
__declspec(section ".data") u32 lbl_803EA52C[0x3] = { SWV_FOURCC(0x42474D20), SWV_FOURCC(0x4572726F), SWV_FOURCC(0x72000000) };
__declspec(section ".data") u32 lbl_803EA538[0x4] = { SWV_FOURCC(0x506C6179), SWV_FOURCC(0x2042474D), SWV_FOURCC(0x20457272), SWV_FOURCC(0x6F720000) };
__declspec(section ".data") u32 lbl_803EA548[0x4] = { SWV_FOURCC(0x4C6F6164), SWV_FOURCC(0x2042474D), SWV_FOURCC(0x20457272), SWV_FOURCC(0x6F720000) };
__declspec(section ".data") u32 lbl_803EA558[0x4] = { SWV_FOURCC(0x42474D20), SWV_FOURCC(0x4E6F7420), SWV_FOURCC(0x4C6F6164), SWV_FOURCC(0x65640000) };
__declspec(section ".data") u32 MrsBgm_vtbl[0x10] = { 0x0, 0x0, (u32)MrsBgm_dtor, (u32)MrsUnit_Phase1Pre, (u32)IzTask_Phase1Post, (u32)IzTask_Phase2Pre, (u32)IzTask_Phase2Post, (u32)IzTask_Phase3Pre, (u32)IzTask_Phase3Post, (u32)IzTask_Phase4Pre, (u32)IzTask_Phase4Post, (u32)IzTask_CanDelete, (u32)IzTask_Slot30, (u32)IzTask_Kill, (u32)MrsBgm_SaveHsl, (u32)MrsUnit_PrintStatus };
static Ptmf_8008ED1C lbl_803EA5A8 = { 0x0, 0xFFFFFFFF, (u32)MrsBgm_loadhsl };
static Ptmf_8008ED1C lbl_803EA5B4 = { 0x0, 0xFFFFFFFF, (u32)MrsBgm_BGMPlay };
static Ptmf_8008ED1C lbl_803EA5C0 = { 0x0, 0xFFFFFFFF, (u32)MrsBgm_BGMStop };
static Ptmf_8008ED1C lbl_803EA5CC = { 0x0, 0xFFFFFFFF, (u32)MrsBgm_BGMVolume };
static Ptmf_8008ED1C lbl_803EA5D8 = { 0x0, 0xFFFFFFFF, (u32)MrsBgm_BGMLoad };
static Ptmf_8008ED1C lbl_803EA5E4 = { 0x0, 0xFFFFFFFF, (u32)MrsBgm_BGMLoadPlay };

extern const Ptmf_8008ED1C lbl_803C9750;

void MrsBgm_SInit(void) {
    *(Ptmf_8008ED1C *)&MrsBgm_CommandTable[0].fn = lbl_803EA5A8;
    *(Ptmf_8008ED1C *)&MrsBgm_CommandTable[1].fn = lbl_803EA5B4;
    *(Ptmf_8008ED1C *)&MrsBgm_CommandTable[2].fn = lbl_803EA5C0;
    *(Ptmf_8008ED1C *)&MrsBgm_CommandTable[3].fn = lbl_803EA5CC;
    *(Ptmf_8008ED1C *)&MrsBgm_CommandTable[4].fn = lbl_803EA5D8;
    *(Ptmf_8008ED1C *)&MrsBgm_CommandTable[5].fn = lbl_803EA5E4;
    *(Ptmf_8008ED1C *)&MrsBgm_CommandTable[6].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30E4)(void) = MrsBgm_SInit;
#pragma force_active reset

#pragma explicit_zero_data on
char lbl_8056F368[8] = "loadhsl";
char lbl_8056F370[8] = "BGMPlay";
char lbl_8056F378[8] = "BGMStop";
char lbl_8056F380[8] = "BGMLoad";
char lbl_8056F388[4] = "\0\0\0";
char lbl_8056F38C[6] = "BgmId";  /* 0x8056F38C */  /* no declaration in owner */
s32 lbl_8056F394 = (s32)&lbl_8056F38C;
char lbl_8056F398[7] = "Volume";  /* 0x8056F398 */  /* no declaration in owner */
s32 lbl_8056F3A0 = (s32)&lbl_8056F398;
char lbl_8056F3A4[7] = "Status";  /* 0x8056F3A4 */  /* no declaration in owner */
s32 lbl_8056F3AC = (s32)&lbl_8056F3A4;
