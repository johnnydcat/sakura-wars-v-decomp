/* Functions from 0x800E6A88 to 0x800E728C, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/MrsUnit.h"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T_LdMovieViewer_CmdExecute_obj121: object behind LdMovieViewer_CmdExecute:obj121 (inferred from its accesses, s51) */
#define T_LdMovieViewer_CmdExecute_obj121_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct T_LdMovieViewer_CmdExecute_obj121 { T_LdMovieViewer_CmdExecute_obj121_MEMBERS } T_LdMovieViewer_CmdExecute_obj121;
/* pointee structs (pointer analysis, s58) */
typedef struct ScrHandle_e ScrHandle_e;
#define ScrHandle_e_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct ScrHandle_e { ScrHandle_e_MEMBERS };
extern const u32 lbl_803BB6E8[];
extern const u32 lbl_803BB828[];
extern const u32 lbl_803BB948[];
extern const s32 lbl_803BB958[][5];
extern const char lbl_803BB980[];

extern u8 lbl_803B9758[];

extern void *LdMovieViewer_vtbl[];

void IzFree(void *, s32);

extern s32 lbl_8056F4D0[2];
s32 MrsGetUnit(s32);

M2C_UNK IzHeap_Free(s32, s32, s32);

M2C_UNK GnkTask_Delete(void *);

#ifdef TARGET_PC
s32 MrsPad_IsTrigger(u64);
#else
s32 MrsPad_IsTrigger(s32, s32);
#endif

M2C_UNK MrsUnit_dtor(void *, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

void ScrReadFlag(void *arg0, s32 arg1, s32 arg2);

void *GnkNew(s32);

extern u8 DivCg_vtbl[];

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

extern u8 GnuMovie_vtbl[];

s32 GnuWipe_SetVisible(void *arg0, s32 arg1);

extern u8 lbl_803B9758[];
M2C_UNK GnuWipe_Start(void *arg0);

void * GnuWipeFade_ctor(void *arg0, void *arg1, s32 arg2, s32 arg3);

void GnuWipeFade_SetParam(void *arg0, f32 farg0);

void GnuWipeManager_SetVisible(void *arg0, s32 arg1);

s32 GnuWipeManager_StartOut(void *arg0);

s32 GnuWipeManager_IsBusy(void *arg0);
s32 GnuWipeManager_SetWipe(void *arg0, void *arg1);

s32 GnuWipeManager_Get(void);

void * LdCatalog_ctor(void *arg0, void *arg1, const char *arg2, s32 arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11);

#ifdef TARGET_PC
void *LdMovieViewer_ctor(LdMovieViewer *arg0, void *arg1) { /* PC: r4 forwarded to LdViewerBase_ctor */
#else
void *LdMovieViewer_ctor(LdMovieViewer *arg0) {
#endif
    M2C_UNK LdViewerBase_ctor(void *arg0, M2C_UNK arg1);

#ifdef TARGET_PC
    LdViewerBase_ctor(arg0, (M2C_UNK)arg1);
#else
    ((M2C_UNK (*)(void *))LdViewerBase_ctor)(arg0);
#endif
    arg0->f10 = ((u8 *)LdMovieViewer_vtbl);
    arg0->f94 = 0;
    arg0->f320 = 0;
    arg0->f31C = 0;
    return arg0;
}

void *LdMovieViewer_dtor(LdMovieViewer *arg0, s32 arg1) {
    
    GnkTaskV *child;

    if (arg0 != NULL) {
        child = ((GnkTaskV *)arg0->f31C);
        arg0->f10 = ((u8 *)LdMovieViewer_vtbl);
        if (child != NULL) {
            child->m800074F8();
            arg0->f31C = 0;
        }
        if (arg0 != NULL) {
            MrsUnit_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void LdMovieViewer_Phase2Pre(void) {

}

void LdMovieViewer_Phase3Pre(void) {

}

void LdMovieViewer_SetWipe(LdMovieViewer *arg0) {
    M2C_UNK GnkEnvGetLastIndex(void);
    M2C_UNK GnuWipeManager_SetWipe(void *, void *);
    M2C_UNK GnuWipe_Start(void *);
    void *GnkTask_New(s32);
    void *GnuWipeFade_ctor(void *, void *, s32, s32);
    
    void *var_r31;
    void *temp_r30;

    temp_r30 = (void *) GnuWipeManager_Get();
    var_r31 = GnkTask_New(0x84);
    if (var_r31 != NULL) {
        var_r31 = GnuWipeFade_ctor(var_r31, temp_r30, GnkEnvGetLastIndex(), 0xFFFF);
    }
    GnuWipeFade_SetParam(var_r31, 16.0f);
    GnuWipe_SetVisible(var_r31, 1);
    GnuWipe_Start(var_r31);
    GnuWipeManager_SetWipe(temp_r30, var_r31);
}

void LdMovieViewer_WipeOut(LdMovieViewer *unused0) {
    s32 GnuWipeManager_Get(void);
    s32 GnuWipeManager_StartOut(void *);

    GnuWipeManager_StartOut((void *) GnuWipeManager_Get());
}

#ifdef TARGET_PC
s32 LdMovieViewer_IsWipeBusy(void) { /* PC: r3 = GnuWipeManager_Get() passed on and IsBusy's r3 returned, per asm */
    return GnuWipeManager_IsBusy((void *)GnuWipeManager_Get());
}
#else
void LdMovieViewer_IsWipeBusy(void) {
    M2C_UNK GnuWipeManager_Get(void);
    M2C_UNK GnuWipeManager_IsBusy(void *arg0);

    GnuWipeManager_Get();
    ((s32 (*)(void))GnuWipeManager_IsBusy)();
}
#endif

s32 LdMovieViewer_IsItemUnlocked(LdMovieViewer *arg0, const s8 *arg1) {
    void IzFree(void *, s32);
    s32 v[5];
    ScrHandle_e *obj;
    s32 result;
    s32 count;
    if (arg1[4] < 0) return 1;
    ScrReadFlag(v, 0, arg1[4]);
    if (v[4] == 0) result = v[0];
    else if (v[4] == 1) result = (s32)*(f32 *)v;
    else result = 0;
    if (&v[1] != NULL) {
        obj = (ScrHandle_e *)v[1];
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) IzFree(obj, 0);
        }
    }
    return (result & (1 << arg1[5])) != 0;
}

f32 fn_800E6D20(LdMovieViewer *arg0, s32 arg1) {

    if ((u32) (arg1 - 0x3FA) <= 5U) {
        return 60.0f;
    }
    return 16.0f;
}

typedef struct T_LdMovieViewer_CmdSetup_p {
    u8 p0[0x10];
    u8 f10[0x88];
    s32 f98;
    s32 f9C;
    s32 fA0;
} T_LdMovieViewer_CmdSetup_p;
void LdMovieViewer_CmdSetup(LdMovieViewer *arg0) {
void *GnkTask_New(s32);
void MrsUnit_SetResult(void *,s32 *);
M2C_UNK MrsUnit_PostCommandWait0(void *,s32,s32);
void *LdCatalog_ctor(void *,void *,const char *,s32,void *,s32,s32,s32,s32,s32,s32,s32);
s32 a,b;
s32 offset;
T_LdMovieViewer_CmdSetup_p *p;
s32 i;
void *obj;
const s32 *t;
const s8 *entry;
switch(arg0->f58) {
case -1:
arg0->f58=-1; a=-1; MrsUnit_SetResult(arg0,&a); break;
case 0:
if(arg0->f34<1) arg0->f38=0;
arg0->f318=arg0->f38;
arg0->f94=0;
p=(T_LdMovieViewer_CmdSetup_p *)arg0; i=0; offset=0;
while((t=lbl_803BB958[arg0->f318]),i<t[1]) {
entry=(const s8*)t[0]+offset;
if(*(const s16*)entry<0) {p->fA0=3;p->f98=-1;p->f9C=-1;}
else {
if(LdMovieViewer_IsItemUnlocked(arg0,entry)) {p->fA0=0;p->f98=arg0->f94;p->f9C=arg0->f94;}
else {p->fA0=2;p->f98=-1;p->f9C=-1;}
arg0->f94++;
}
offset+=8;p = (T_LdMovieViewer_CmdSetup_p *)p->f10;i++;
}
obj=GnkTask_New(0x224);
if(obj) {
s32 idx=arg0->f318;
t=lbl_803BB958[idx];
obj=LdCatalog_ctor(obj,arg0,lbl_803BB980,lbl_8056F4D0[idx],arg0->f98,t[1],0,-1,arg0->f94,t[4],t[2],t[3]);
}
arg0->f31C=(LdCatalog *)obj;
MrsUnit_PostCommandWait0(arg0,(s32)obj,0x20001000);
arg0->f58++;
break;
case 1: b=0;MrsUnit_SetResult(arg0,&b);break;
}
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct T_LdMovieViewer_CmdExecute_x100F {
    u8 pad0[0x4];
    u32 f4;
} T_LdMovieViewer_CmdExecute_x100F;

void LdMovieViewer_CmdExecute(LdMovieViewer *arg0) {
    s32 MrsGetUnit(s32);
    s32 GnkFileGetDiskNo(void);
    s32 MrsBgm_GetPlayingBGM(s32);
    M2C_UNK MrsUnit_PostCommandWait1(void *, s32, s32, f32 *);
    M2C_UNK MrsUnit_PostCommand0(void *, s32);
    void GnkFileChangeDisk(s32);
    s32 GnkMsIsVoiceReady(void);
    void MrsUnit_PostCommand1(s32, s32, s32 *);
    void MrsUnit_PostCommand2(s32, s32, void *, void *);
    void LdMovieViewer_SetWipe(LdMovieViewer *);
    void AdvSystemPause(void);
    void AdvSystemResume(void);
#ifdef TARGET_PC
    s32 MrsPad_IsTrigger(u64);
#else
    s32 MrsPad_IsTrigger(s32, s32);
#endif
    s32 GnuWipeManager_Get(void);
    void MrsUnit_SetResult(void *, s32 *);
    
    typedef struct { s16 a; s16 b; s16 c; s8 snd; s8 d; } Ent;
    T_LdMovieViewer_CmdExecute_obj121 *obj121;
    s32 obj120;
    s32 off;
    const u8 *rows;
    s32 sp24, sp20, sp1C, sp18;
    f32 sp14, sp10;
    s32 spC, sp8;
    s32 v;
    s32 w;
    s32 snd;

    obj121 = (T_LdMovieViewer_CmdExecute_obj121 *)(MrsGetUnit(0x121));
    obj120 = MrsGetUnit(0x120);
    switch (arg0->f58) {
    case 0:
        arg0->f320 = GnkFileGetDiskNo();
        arg0->f324 = MrsBgm_GetPlayingBGM(obj120);
        arg0->f32C = 0;
    case 10:
    restart:
        arg0->f58 = 10;
        sp24 = arg0->f32C;
        MrsUnit_PostCommandWait1(arg0, ((s32)arg0->f31C), 0x20001001, (f32 *)&sp24);
        arg0->f58++;
        break;
    case 11:
        arg0->f32C = arg0->f31C->f80;
        if (arg0->f32C < 0) goto finish;
        MrsUnit_PostCommand0((void *)obj120, 0x1201001);
        snd = ((const Ent *)lbl_803BB958[arg0->f318][0])[arg0->f32C].snd;
        if (snd >= 0) GnkFileChangeDisk(snd);
        arg0->f58++;
    case 12:
        if (((T_LdMovieViewer_CmdExecute_x100F *)MrsGetUnit(0x100F))->f4 & 0x80000000) break;
        if (((T_LdMovieViewer_CmdExecute_x100F *)MrsGetUnit(0x120))->f4 & 0x80000000) break;
        if (GnkMsIsVoiceReady() == 0) break;
        off = arg0->f32C * sizeof(Ent);
        rows = (const u8 *)lbl_803BB958[arg0->f318][0];
        v = *(const s16 *)(rows + off);
        w = *(const s16 *)(rows + off + 2);
        arg0->f328 = v;
        if (w < 0) {
            sp20 = v;
            MrsUnit_PostCommand1((s32)obj121, 0x1211001, &sp20);
        } else {
            sp18 = w;
            sp1C = v;
            MrsUnit_PostCommand2((s32)obj121, 0x1211001, &sp1C, &sp18);
        }
        LdMovieViewer_SetWipe(arg0);
        LdMovieViewer_WipeOut(arg0);
        arg0->f58++;
        break;
    case 13:
        if (obj121->f4 & 0x80000000) break;
        if (((s32 (*)(void *))LdMovieViewer_IsWipeBusy)(arg0) != 0) break;
    case 20:
        arg0->f58 = 20;
        arg0->f4 &= ~0x8000;
        sp10 = fn_800E6D20(arg0, arg0->f328);
        sp14 = 0.0f;
        MrsUnit_PostCommand2((s32)obj121, 0x1211000, &sp14, &sp10);
        arg0->f58++;
        break;
    case 21:
        if (!(obj121->f4 & 0x2000)) break;
        arg0->f31C->f18 |= 0x0EF08000;
        AdvSystemPause();
        arg0->f58++;
    case 22:
#ifdef TARGET_PC
        if (MrsPad_IsTrigger(0x41000ULL) != 0) { /* PC: u64 mask, PPC hi:lo = 0:0x41000 */
#else
        if (MrsPad_IsTrigger(0, 0x41000) != 0) {
#endif
            obj121->f4 |= 0x1000;
            arg0->f4 |= 0x8000;
            goto close;
        }
        if (*(volatile u32 *)&obj121->f4 & 0x400) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
            obj121->f4 |= 0x1000;
            goto close;
        }
        return;
    case 25:
    close:
        arg0->f58 = 25;
        if (obj121->f4 & 0x80000000) break;
        arg0->f31C->f18 &= 0xF10F7FFF;
        AdvSystemResume();
        if (arg0->f324 >= 0) {
            spC = arg0->f324;
            MrsUnit_PostCommand1(obj120, 0x1201000, &spC);
        }
        arg0->f58++;
        break;
    case 26:
        LdMovieViewer_SetWipe(arg0);
        goto restart;
    case 30:
    finish:
        arg0->f58 = 30;
        GnuWipeManager_SetVisible((void *)GnuWipeManager_Get(), 1);
        GnkFileChangeDisk(arg0->f320);
        sp8 = 0;
        MrsUnit_SetResult(arg0, &sp8);
        break;
    }
}

extern void IzTask_Kill();
extern void MrsUnit_SaveHsl();
extern void MrsUnit_PrintStatus();
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *LdMovieViewer_vtbl[0x12] = { (void *)0x00000000, (void *)0x00000000, (void *)LdMovieViewer_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)LdMovieViewer_Phase2Pre, (void *)IzTask_Phase2Post, (void *)LdMovieViewer_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)MrsUnit_SaveHsl, (void *)MrsUnit_PrintStatus, (void *)LdMovieViewer_CmdSetup, (void *)LdMovieViewer_CmdExecute };

void MrsUnit_SetResult(void *,s32 *);

M2C_UNK LdViewerBase_ctor(void *arg0, M2C_UNK arg1);

/* .rodata 803BB6E8-803BB998 */
/* The movie and Super Attack lists: 8-byte items {s16 movie, s16 second movie, s8 flag, s8 bit, s8 disc, pad},
   big-endian, kept as two words each. PC: the first word's halves change places and the second word's bytes are
   reversed, so that the item view is the same on a little-endian host (unswapped, the two movies of an item were
   exchanged, the lock test read flag 0 and no disc was ever selected). */
#ifdef TARGET_PC
#define MA(x) ((((u32)(x)) << 16) | (((u32)(x)) >> 16))
#define MB(x) ((((u32)(x)) << 24) | ((((u32)(x)) << 8) & 0xFF0000) | ((((u32)(x)) >> 8) & 0xFF00) | (((u32)(x)) >> 24))
#else
#define MA(x) (x)
#define MB(x) (x)
#endif
extern const u32 lbl_803BB6E8[80] = {
    MA(0x0000FFFF), MB(0xFFFF0000), MA(0x03E803E9), MB(0xFFFF0000), MA(0x03EA03EB), MB(0xFFFF0000), MA(0x03ECFFFF), MB(0xFFFF0000),
    MA(0x03EDFFFF), MB(0xFFFF0000), MA(0x03EEFFFF), MB(0xFFFF0000), MA(0x03EF03F0), MB(0xFFFF0000), MA(0x03F10400), MB(0xFFFF0000),
    MA(0x03F203F3), MB(0xFFFF0000), MA(0x03F4FFFF), MB(0xFFFF0100), MA(0x03F5FFFF), MB(0xFFFF0100), MA(0x03F6FFFF), MB(0xFFFF0100),
    MA(0x03F7FFFF), MB(0xFFFF0100), MA(0x03F8FFFF), MB(0xFFFF0100), MA(0x03F9FFFF), MB(0xFFFF0100), MA(0x03FAFFFF), MB(0x11000100),
    MA(0x03FBFFFF), MB(0x11010100), MA(0x03FCFFFF), MB(0x11020100), MA(0x03FDFFFF), MB(0x11030100), MA(0x03FEFFFF), MB(0x11040100),
    MA(0x03FFFFFF), MB(0x11050100), MA(0x045DFFFF), MB(0xFFFF0100), MA(0x0466FFFF), MB(0xFFFF0100), MA(0x0465FFFF), MB(0xFFFF0100),
    MA(0x0454FFFF), MB(0xFFFFFF00), MA(0x0456FFFF), MB(0xFFFFFF00), MA(0x0455FFFF), MB(0xFFFFFF00), MA(0x0002FFFF), MB(0xFFFF0000),
    MA(0x0003FFFF), MB(0xFFFF0000), MA(0x0004FFFF), MB(0xFFFF0000), MA(0x0005FFFF), MB(0xFFFF0000), MA(0x0006FFFF), MB(0xFFFF0000),
    MA(0x0007FFFF), MB(0xFFFF0000), MA(0x0008FFFF), MB(0xFFFF0000), MA(0x0009FFFF), MB(0x11000100), MA(0x000AFFFF), MB(0x11010100),
    MA(0x000BFFFF), MB(0x11020100), MA(0x000CFFFF), MB(0x11030100), MA(0x000DFFFF), MB(0x11040100), MA(0x000EFFFF), MB(0x11050100)
};
extern const u32 lbl_803BB828[72] = {
    MA(0x0BB8FFFF), MB(0xFFFF0000), MA(0x0BCCFFFF), MB(0xFFFF0000), MA(0x0BE0FFFF), MB(0xFFFF0000), MA(0x0BF4FFFF), MB(0xFFFF0000),
    MA(0x0C08FFFF), MB(0xFFFF0000), MA(0x0C1CFFFF), MB(0xFFFF0000), MA(0xFFFFFFFF), MB(0xFFFFFF00), MA(0xFFFFFFFF), MB(0xFFFFFF00),
    MA(0xFFFFFFFF), MB(0xFFFFFF00), MA(0x0BB9FFFF), MB(0xFFFF0000), MA(0x0BCDFFFF), MB(0xFFFF0000), MA(0x0BE1FFFF), MB(0xFFFF0000),
    MA(0x0BF5FFFF), MB(0xFFFF0000), MA(0x0C09FFFF), MB(0xFFFF0000), MA(0x0C1DFFFF), MB(0xFFFF0000), MA(0xFFFFFFFF), MB(0xFFFFFF00),
    MA(0xFFFFFFFF), MB(0xFFFFFF00), MA(0xFFFFFFFF), MB(0xFFFFFF00), MA(0x0C80FFFF), MB(0xFFFF0000), MA(0x0C94FFFF), MB(0xFFFF0000),
    MA(0x0CA8FFFF), MB(0xFFFF0000), MA(0x0CBCFFFF), MB(0xFFFF0000), MA(0x0CD0FFFF), MB(0xFFFF0000), MA(0x0CE4FFFF), MB(0xFFFF0000),
    MA(0x0CF8FFFF), MB(0xFFFF0000), MA(0xFFFFFFFF), MB(0xFFFFFF00), MA(0xFFFFFFFF), MB(0xFFFFFF00), MA(0x0924FFFF), MB(0x3202FF00),
    MA(0x0938FFFF), MB(0x3203FF00), MA(0x094CFFFF), MB(0x3204FF00), MA(0x0960FFFF), MB(0x3205FF00), MA(0x0974FFFF), MB(0x3206FF00),
    MA(0x0988FFFF), MB(0x32070100), MA(0x0992FFFF), MB(0x32010100), MA(0xFFFFFFFF), MB(0xFFFFFF00), MA(0xFFFFFFFF), MB(0xFFFFFF00)
};
#undef MA
#undef MB
extern const u32 lbl_803BB948[4] = {
    0, 1, 2, 3
};
const s32 lbl_803BB958[2][5] = {
    (s32)&lbl_803BB6E8, 0x00000028, 0, 0,
    0, (s32)&lbl_803BB828, 0x00000024, (s32)&lbl_803BB948,
    4, 1
};
extern const char lbl_803BB980[18] = "def+LONGDAY/MOVIE";

extern u8 lbl_803BB6B8[];
extern u8 lbl_803BB6CC[];
s32 lbl_8056F4D0[2] = { (s32)&lbl_803BB6B8, (s32)&lbl_803BB6CC };

} /* extern "C" */
