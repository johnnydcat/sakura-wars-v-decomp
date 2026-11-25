/* Functions from 0x800822E8 to 0x80082954, found by decomp-toolkit. */
#include "common.h"
#include "local/offsetof.h"
#include "cls/MrsUnit.h"
#include "cpp/GnkTask.hpp"

extern "C" {
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif

/* structs of this unit (struct conversion, hgen) */
/* T_MrsWipe_prepare_arg0: first parameter of MrsWipe_prepare, MrsWipe_wipe */
#define T_MrsWipe_prepare_arg0_MEMBERS \
    u8 p0[0x34]; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    u32 f48; \
    s32 f4C; \
    u8 p50[0x8]; \
    s32 f58;
typedef struct T_MrsWipe_prepare_arg0 { T_MrsWipe_prepare_arg0_MEMBERS } T_MrsWipe_prepare_arg0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_MrsWipe_prepare_str1 T_MrsWipe_prepare_str1;
typedef struct T_MrsWipe_wipe_temp_r3 T_MrsWipe_wipe_temp_r3;
#define T_MrsWipe_prepare_str1_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    char fC[1]; /* the text */
struct T_MrsWipe_prepare_str1 { T_MrsWipe_prepare_str1_MEMBERS };
#define T_MrsWipe_wipe_temp_r3_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct T_MrsWipe_wipe_temp_r3 { T_MrsWipe_wipe_temp_r3_MEMBERS };
void MrsWipe_start(void *arg0);
void MrsWipe_stop(void *arg0);
void MrsWipe_prepare(T_MrsWipe_prepare_arg0 *arg0);
void MrsWipe_wipe(T_MrsWipe_prepare_arg0 *arg0);
void *MrsWipe_dtor(MrsWipe *arg0, s32 arg1);
extern void *MrsWipe_vtbl[];
extern void IzTask_Kill();
extern void MrsUnit_SaveHsl();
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
extern u8 lbl_8056F1F8[];
extern u8 lbl_8056F200[];
extern u8 lbl_8056F208[];
extern u8 lbl_8056F210[];
extern u8 lbl_8056F218[];
/* MrsWipe_SInit is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((M2C_UNK *)&MrsWipe_CommandTable)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x803E90C0, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
typedef union PmfU_800822E8 { PtmfConst raw; Pmf fn; } PmfU_800822E8;
/* one entry of the handler table: message id, name, handler */
typedef struct T_803E90C0_ent { u32 id; u8 *name; PmfU_800822E8 pmf; } T_803E90C0_ent;
typedef struct T_803E90C0 { T_803E90C0_ent e[5]; u32 end; } T_803E90C0;
T_803E90C0 MrsWipe_CommandTable = { { { 0x00000001, lbl_8056F1F8 }, { 0x00000002, lbl_8056F200 }, { 0x011A1000, lbl_8056F208 }, { 0x011A1001, lbl_8056F210 }, { 0x00000000, lbl_8056F218 } } };
void *MrsWipe_vtbl[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)MrsWipe_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)MrsUnit_SaveHsl, (void *)MrsUnit_PrintStatus };
static PtmfConst lbl_803E90C0_ptmfA8 = { 0x00000000, 0xFFFFFFFF, (u32)MrsWipe_start };
static PtmfConst lbl_803E90C0_ptmfB4 = { 0x00000000, 0xFFFFFFFF, (u32)MrsWipe_stop };
static PtmfConst lbl_803E90C0_ptmfC0 = { 0x00000000, 0xFFFFFFFF, (u32)MrsWipe_prepare };
static PtmfConst lbl_803E90C0_ptmfCC = { 0x00000000, 0xFFFFFFFF, (u32)MrsWipe_wipe };
extern void *gIzEmptyString;

void *MrsWipe_ctor(MrsWipe *arg0, M2C_UNK arg1) {
    M2C_UNK MrsUnit_ctor(void *, M2C_UNK, s32);
    void MrsWipe_Clear(void *);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);

    MrsUnit_ctor(arg0, arg1, 0x11A);
    arg0->f10 = ((M2C_UNK *)MrsWipe_vtbl);
    MrsWipe_Clear(arg0);
    arg0->f0 = 0x5049574D;
    MrsUnit_AddCommandTable(arg0, ((M2C_UNK *)&MrsWipe_CommandTable));
    return arg0;
}

void *MrsWipe_dtor(MrsWipe *arg0, s32 arg1) {
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void MrsWipe_Release(void *, void *);

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)MrsWipe_vtbl);
        MrsWipe_Release(arg0, ((M2C_UNK *)MrsWipe_vtbl));
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void MrsWipe_Clear(void *arg0) {

}

#ifdef TARGET_PC
void MrsWipe_Release(void *arg0, void *arg1) {
#else
void MrsWipe_Release(void) {
#endif

}

void MrsWipe_start(void *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsWipe_stop(void *arg0) {
    void MrsWipe_Release(void *, void *);
    void MrsWipe_Clear(void *);
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

#ifdef TARGET_PC
    MrsWipe_Release(arg0, 0); /* r3 passes through; the PC body is empty */
#else
    ((void (*)(void))MrsWipe_Release)();
#endif
    MrsWipe_Clear(arg0);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsWipe_prepare(T_MrsWipe_prepare_arg0 *arg0) {
 s32 GnuWipeManager_Get(void); s32 GnkEnvGetLastIndex(void); void *GnkTask_New(u32);
 void *GnuWipeFade_ctor(void*,s32,s32,u32); void *GnuWipeLine_ctor(void*,s32,s32,u32); void *GnuWipeCircle_ctor(void*,s32,s32,u32); void *GnuWipeColorFade_ctor(void*,s32,s32,u32); void *GnuWipeTexture_ctor(void*,s32,s32,u32);
 void GnuWipeFade_SetParam(void*,f32); void GnuWipeLine_SetParam(void*,s32,s32,s32);
#ifdef TARGET_PC
 void GnuWipeCircle_SetParam(void*,u32,s32,f32,f32,f32); void GnuWipeColorFade_SetParam(void*,u32,f32,f32,f32);
#else
 void GnuWipeCircle_SetParam(void*,u32,s32,f32,f32,f32); void GnuWipeColorFade_SetParam(void*,f32,f32,f32,u32);
#endif
 void MrsGetPathname(T_MrsWipe_prepare_str1**,s32); void MrsMakePath(T_MrsWipe_prepare_str1**,s32,...);
 void GnuWipeTexture_SetParam(void*,void*,void*,f32,f32); void IzFree(void*,s32);
 s32 GnuWipeManager_SetWipe(s32,void*); void GnuWipeManager_Start(s32); s32 GnuWipeManager_IsBusy(s32); void MrsUnit_SetResult(void*,s32*);
 T_MrsWipe_prepare_str1 *sp10,*spC; s32 sp8; s32 manager; GnkTaskV *obj;
    T_MrsWipe_prepare_str1 *str1;
    void *str2; u32 color; f32 x,y;
 manager=GnuWipeManager_Get();
 switch(arg0->f58) {
 case 0:
 obj=(GnkTaskV *)0;
 switch(arg0->f38) {
 case 1: obj=(GnkTaskV *)GnkTask_New(0x84);if(obj) obj=(GnkTaskV *)GnuWipeFade_ctor(obj,manager,GnkEnvGetLastIndex(),0xFFFF);
 GnuWipeFade_SetParam(obj,(f32)arg0->f3C);break;
 case 2: obj=(GnkTaskV *)GnkTask_New(0x90);if(obj) obj=(GnkTaskV *)GnuWipeLine_ctor(obj,manager,GnkEnvGetLastIndex(),0xFFFF);
 GnuWipeLine_SetParam(obj,arg0->f3C,arg0->f40,arg0->f44);break;
 case 3: obj=(GnkTaskV *)GnkTask_New(0x94);if(obj) obj=(GnkTaskV *)GnuWipeCircle_ctor(obj,manager,GnkEnvGetLastIndex(),0xFFFF);
 GnuWipeCircle_SetParam(obj,arg0->f48,arg0->f4C,(f32)arg0->f3C,(f32)arg0->f40,(f32)arg0->f44);break;
 case 4: obj=(GnkTaskV *)GnkTask_New(0x94);if(obj) obj=(GnkTaskV *)GnuWipeColorFade_ctor(obj,manager,GnkEnvGetLastIndex(),0xFFFF);
 color=arg0->f48;
#ifdef TARGET_PC
 GnuWipeColorFade_SetParam(obj,0xFF000000|(color&0xFF00)|((color<<16)&0xFF0000)|((color>>16)&0xFF),(f32)arg0->f3C,(f32)arg0->f40,(f32)arg0->f44);break;
#else
 GnuWipeColorFade_SetParam(obj,(f32)arg0->f3C,(f32)arg0->f40,(f32)arg0->f44,0xFF000000|(color&0xFF00)|((color<<16)&0xFF0000)|((color>>16)&0xFF));break;
#endif
 case 5: obj=(GnkTaskV *)GnkTask_New(0x694);if(obj) obj=(GnkTaskV *)GnuWipeTexture_ctor(obj,manager,GnkEnvGetLastIndex(),0xFFFF);
 MrsGetPathname(&sp10,6);MrsMakePath(&spC,6,arg0->f3C);
 str2=spC?spC->fC:gIzEmptyString;
 x=(f32)arg0->f40; y=(f32)arg0->f44;
 GnuWipeTexture_SetParam(obj,sp10?sp10->fC:gIzEmptyString,str2,x,y);
 str1=spC; if(str1 && --str1->f8==0)IzFree(str1,0);
 str1=sp10; if(str1 && --str1->f8==0)IzFree(str1,0);
 break;
 }
 if(GnuWipeManager_SetWipe(manager,obj)==0) {
 obj->m800074F8();
 }
 GnuWipeManager_Start(manager);arg0->f58++;
 case 1:
 if(GnuWipeManager_IsBusy(manager)==0) {sp8=0;MrsUnit_SetResult(arg0,&sp8);}
 }
}

void MrsWipe_wipe(T_MrsWipe_prepare_arg0 *arg0) {
    s32 GnuWipeManager_Get(void);
#ifdef TARGET_PC
    M2C_UNK GnuWipeManager_StartOut(s32);
#else
    M2C_UNK GnuWipeManager_StartOut(void);
#endif
#ifdef TARGET_PC
    f32 MrsGetFadeSpeed(void);
#else
    M2C_UNK MrsGetFadeSpeed(void);
#endif
#ifdef TARGET_PC
    M2C_UNK GnuWipeManager_SetSpeed(s32, f32);
#else
    M2C_UNK GnuWipeManager_SetSpeed(s32);
#endif
    s32 GnuWipeManager_IsBusy(s32);
    void *ScrSystem_Get(void);
    void *ScrSystem_FindProcess(void *, s32);
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;
    s32 temp_r31;
    T_MrsWipe_wipe_temp_r3 *temp_r3;

    temp_r31 = GnuWipeManager_Get();
    switch (arg0->f58) {
    case 0:
#ifdef TARGET_PC
        GnuWipeManager_StartOut(temp_r31); /* PC: r3 = GnuWipeManager_Get() */
#else
        GnuWipeManager_StartOut();
#endif
        arg0->f58 = arg0->f58 + 1;
        /* fallthrough */
    case 1:
#ifdef TARGET_PC
        /* PC: f1 = MrsGetFadeSpeed(), passed below */
#else
        MrsGetFadeSpeed();
#endif
#ifdef TARGET_PC
        GnuWipeManager_SetSpeed(temp_r31, MrsGetFadeSpeed());
#else
        GnuWipeManager_SetSpeed(temp_r31);
#endif
        if (GnuWipeManager_IsBusy(temp_r31) == 0) {
            if (arg0->f34 >= 1) {
                temp_r3 = (T_MrsWipe_wipe_temp_r3 *)ScrSystem_FindProcess(ScrSystem_Get(), arg0->f38);
                if (temp_r3 != NULL) {
                    temp_r3->f1C = temp_r3->f1C - 1;
                }
            }
            sp8 = 0;
            MrsUnit_SetResult(arg0, &sp8);
        }
        break;
    }
}

/* ---- the file's static initialiser (was auto/text_800828A8.c) ---- */

void MrsWipe_SInit(void) {
    extern const Pmf lbl_803C9750;

    *(PtmfConst *)((u32)&MrsWipe_CommandTable + offsetof(T_803E90C0, e[0].pmf)) = lbl_803E90C0_ptmfA8;
    *(PtmfConst *)((u32)&MrsWipe_CommandTable + offsetof(T_803E90C0, e[1].pmf)) = lbl_803E90C0_ptmfB4;
    *(PtmfConst *)((u32)&MrsWipe_CommandTable + offsetof(T_803E90C0, e[2].pmf)) = lbl_803E90C0_ptmfC0;
    *(PtmfConst *)((u32)&MrsWipe_CommandTable + offsetof(T_803E90C0, e[3].pmf)) = lbl_803E90C0_ptmfCC;
    *(Pmf *)((u32)&MrsWipe_CommandTable + offsetof(T_803E90C0, e[4].pmf)) = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30C8)(void) = (void (*)(void))MrsWipe_SInit;
#pragma force_active reset

#pragma explicit_zero_data on
u8 lbl_8056F1F8[6] = "start";
u8 lbl_8056F200[5] = "stop";
u8 lbl_8056F208[8] = "prepare";
u8 lbl_8056F210[5] = "wipe";
u8 lbl_8056F218[8] = "\0\0\0\0\0\0\0";

} /* extern "C" */
