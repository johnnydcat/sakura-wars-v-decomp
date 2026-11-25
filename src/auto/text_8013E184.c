/* Functions from 0x8013E184 to 0x8013E738, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnuMdlInfo.h"
#include "cls/GameGlobals.h"
#include "cls/SlgUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* GnuMdlInfo: first parameter of what S_SelValue8013AC4C_8013E184.f21C points to (struct conversion, step 5), what T_Obj80400BA8_4C.f21C points to (struct conversion, step 5) */
/* S_SelValue8013AC4C_8013E184: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8013E184_MEMBERS \
    u8 p0[0x21C]; \
    GnuMdlInfo *f21C;
typedef struct S_SelValue8013AC4C_8013E184 { S_SelValue8013AC4C_8013E184_MEMBERS } S_SelValue8013AC4C_8013E184;
/* T_Obj80400BA8_4C: what SlgUnitChar20032StateDestroy.f4C points to (struct conversion, step 5) */
#define T_Obj80400BA8_4C_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x18]; \
    u32 fB0; \
    u8 pB4[0x34]; \
    u32 fE8; \
    u8 pEC[0x28]; \
    u8 f114[0x30]; \
    s32 f144; \
    u8 p148[0xD4]; \
    struct GnuMdlInfo *f21C;
typedef struct T_Obj80400BA8_4C { T_Obj80400BA8_4C_MEMBERS } T_Obj80400BA8_4C;
/* SlgUnitChar20032StateDestroy: vtable SlgUnitChar20032StateDestroy_vtbl (auto/text_8013E184.c) */
#define Obj80400BA8_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x14]; \
    struct T_Obj80400BA8_4C *f4C; \
    u8 p50[0x24]; \
    s32 f74; \
    s32 f78;
typedef struct SlgUnitChar20032StateDestroy { Obj80400BA8_MEMBERS } SlgUnitChar20032StateDestroy;
/* SlgUnitChar20032: vtable SlgUnitChar20032_vtbl (auto/text_8013E184.c); base SlgUnit */
typedef struct SlgUnitChar20032 {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    void *f34;
    s32 f38;
    u8 p3C[0x4];
    void *f40;
    u8 p44[0x4];
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    s32 f5C;
    s32 f60;
    s32 f64;
    s32 f68;
    s16 f6C;
    s16 f6E;
    s16 f70;
    s16 f72;
    s16 f74;
    s16 f76;
    s16 f78;
    s16 f7A;
    s16 f7C;
    s16 f7E;
    s16 f80;
    s16 f82;
    s16 f84;
    s16 f86;
    s16 f88;
    s16 f8A;
    void *f8C;
    s32 f90;
    s32 f94;
    s32 f98;
    u32 f9C;
    s32 fA0;
    u32 fA4;
    s32 fA8;
    s32 fAC;
    u32 fB0;
    s32 fB4;
    u32 fB8;
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    f32 fCC;
    f32 fD0;
    f32 fD4;
    f32 fD8;
    f32 fDC;
    f32 fE0;
    f32 fE4;
    f32 fE8;
    s32 fEC;
    s32 fF0;
    s32 fF4;
    s32 fF8;
    s32 fFC;
    s32 f100;
    s32 f104;
    s32 f108;
    u8 p10C[0x8];
    u16 *f114;
    u8 p118[0x4];
    f32 f11C;
    f32 f120;
    f32 f124;
    f32 f128;
    f32 f12C;
    f32 f130;
    f32 f134;
    f32 f138;
    u8 p13C[0x10];
    s32 f14C;
    u8 f150[0x30];
    s32 f180;
    struct SlgUnitStateStay *f184;
    f32 f188;
    f32 f18C;
    f32 f190;
    f32 f194;
    f32 f198;
    f32 f19C;
    f32 f1A0;
    f32 f1A4;
    s32 f1A8;
    u8 *f1AC;
    u32 f1B0;
    s32 f1B4;
    s32 f1B8;
    s32 f1BC;
    s32 f1C0;
    f32 f1C4;
    f32 f1C8;
    f32 f1CC;
    f32 f1D0;
    u8 p1D4[0x4];
    f32 f1D8;
    s32 f1DC;
    s32 f1E0;
    u8 p1E4[0x8];
    void *f1EC;
    u8 p1F0[0x8];
    s32 f1F8;
    s32 f1FC;
    u8 p200[0x18];
    s32 f218;
    struct GnuMdlInfo *f21C;
    void *f220;
    s32 f224;
    s32 f228;
    s32 f22C;
    s32 f230;
    s32 f234;
    void *f238;
    s32 f23C;
    void *f240;
    u8 p244[0x20];
    f32 f264;
    f32 f268;
    u8 p26C[0x4];
    f32 f270;
    u8 p274[0x4];
    f32 f278;
    f32 f27C;
    f32 f280;
    u8 p284[0x4];
    f32 f288;
    f32 f28C;
    f32 f290;
    u8 p294[0x4];
    f32 f298;
    f32 f29C;
    f32 f2A0;
    f32 f2A4;
    f32 f2A8;
    u8 p2AC[0x34];
    u8 f2E0[0x70];
    s32 f350;
    u8 p354[0x4];
    s32 f358;
    u8 p35C[0x4];
    s16 f360;
    s16 f362;
    u8 p364[0x34];
    s32 f398;
    s32 f39C;
    f32 f3A0;
    f32 f3A4;
    f32 f3A8;
    f32 f3AC;
    s32 f3B0;
    s32 f3B4;
    s32 f3B8;
    f32 f3BC;
    f32 f3C0;
    f32 f3C4;
    f32 f3C8;
    u8 p3CC[0x4];
    f32 f3D0;
    s32 f3D4;
    f32 f3D8;
    f32 f3DC;
    s32 f3E0;
    s32 f3E4;
    void *f3E8;
    s32 f3EC;
    void *f3F0;
    void *f3F4;
    s32 f3F8;
    s32 f3FC;
    void *f400;
    u8 p404[0x30];
    f32 f434;
    f32 f438;
    f32 f43C;
    f32 f440;
    f32 f444;
    f32 f448;
    f32 f44C;
    f32 f450;
    s32 f454;
    s32 f458;
    s32 f45C;
    s32 f460;
    s32 f464;
    s32 f468;
    struct SlgFreeCursorUnit *f46C;
    s32 f470;
    u8 p474[0x30];
    s32 f4A4;
    s32 f4A8;
    f32 f4AC;
    f32 f4B0;
    f32 f4B4;
    f32 f4B8;
    void *f4BC;
    s32 f4C0;
    s32 f4C4;
    s32 f4C8;
    s32 f4CC;
    s32 f4D0;
    f32 f4D4;
    f32 f4D8;
    f32 f4DC;
    s32 f4E0;
    s32 f4E4;
    s32 f4E8;
    s32 f4EC;
    s32 f4F0;
    s32 f4F4;
    s32 f4F8;
    s32 f4FC;
    s32 f500;
    s32 f504;
    s32 f508;
    u8 p50C[0x80];
    s32 f58C;
    s32 f590;
    u8 p594[0x29C8];
    s32 f2F5C;
    s32 f2F60;
} SlgUnitChar20032;
/* pointee structs (pointer analysis, s58) */

extern void *SlgUnitChar20032StateDestroy_vtbl[];
extern void *SlgUnitChar20032_vtbl[];
M2C_UNK SlgUnit_Vibrate(void *, s32);
s32 SlgUnits_FindByCharId(s32, s32, s32);

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of SlgUnitRikarittaStateAtkSpecial_ctor and SlgUnitSagiittaStateAtkSpecial_ctor are built of these. */

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);

M2C_UNK IzMtx_Copy(void *, void *);

void *GnkTask_New(s32);

M2C_UNK SlgUnit_Kill(s32);

M2C_UNK IzTask_Phase2Pre(void *);

void SlgMsgNode_OnMessage(void);

s32 SlgUnitStateBase_CanChangeState(void);

s32 SlgUnit_SuspendChar(void);

s32 SlgUnit_ScriptCommand(void);

s32 SlgUnit_IsTurnSide(void *arg0);

void SlgUnit_PreDraw(void);

void SlgUnit_BroadcastMessageThunk(s32 arg0);

s32 SlgUnit_ResumeChar(void);

s32 SlgUnit_CreateThinker(void);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

const s32 lbl_803BCA40[];

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

f32 GnuValue_GetFloat(s32);

M2C_UNK SlgUnit_SlotB0(void *);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8013E184 *owner, s32 id, s32 variant) {
    GnuMdlInfo_entry *entry;
    u32 index;
    GnuMdlInfo *table;

    if (owner->f21C == NULL) return 0;
    index = SlgUnit_RemapResId(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = NULL;
    else entry = &table->f1C[index];
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

#ifdef TARGET_PC
void *SlgUnitChar20032_ctor(SlgUnitChar20032 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, void *);

    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r4-r7 passed through */
#else
void *SlgUnitChar20032_ctor(SlgUnitChar20032 *arg0) {
    M2C_UNK SlgUnit_ctor();

    SlgUnit_ctor();
#endif
    arg0->f10 = SlgUnitChar20032_vtbl;
    arg0->f34 = &SlgUnitChar20032_vtbl[14];
    if (arg0->f94 >= 0x4E44) {
        arg0->fB0 |= 4;
    }
    return arg0;
}

M2C_UNK SlgUnitChar20032_dtor(SlgUnitChar20032 *arg0, s32 arg1) {
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgCollisionObj_ctor2((char *)arg0->f2E0, -1);
            SlgMsgNode_dtor(&arg0->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

s32 SlgUnitChar20032_CreateState(SlgUnitChar20032 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    void *SlgUnitChar20032StateDestroy_ctor();
    void *temp_r3;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    if (arg1 == 0x15) {
        temp_r3 = GnkTask_New(0x7C);
        if (temp_r3 != NULL) {
            temp_r3 = SlgUnitChar20032StateDestroy_ctor(temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    }
    return 0;
}

void SlgUnitChar20032_OnMessage(SlgUnitChar20032 *arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK SlgUnit_OnMessage(void *, s32);
    SlgUnit_OnMessage(arg0, arg1); /* PC: r3, r4 = arg0, arg1 per asm */
#else
    M2C_UNK SlgUnit_OnMessage();
    SlgUnit_OnMessage();
#endif
    switch (arg1) {
    case 16:
        if (arg0->fA4 & 0x01000000) {
            arg0->fB0 &= ~4;
        }
        break;
    case 17:
        if (arg0->f94 >= 0x4E44) {
            arg0->fB0 |= 4;
        }
        break;
    }
}

#ifdef TARGET_PC
void * SlgUnitChar20032StateDestroy_ctor(SlgUnitChar20032StateDestroy *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
void *SlgUnitChar20032StateDestroy_ctor(SlgUnitChar20032StateDestroy *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK SlgUnitStateDestroy_ctor(void *, s32, s32, s32, s32);

    SlgUnitStateDestroy_ctor(arg0, (s32) arg1, arg2, arg3, arg4); /* PC: r4-r7 passed through */
#else
void * SlgUnitChar20032StateDestroy_ctor(SlgUnitChar20032StateDestroy *arg0);
void *SlgUnitChar20032StateDestroy_ctor(SlgUnitChar20032StateDestroy *arg0) {
    M2C_UNK SlgUnitStateDestroy_ctor();

    SlgUnitStateDestroy_ctor();
#endif
    arg0->f10 = SlgUnitChar20032StateDestroy_vtbl;
    arg0->f34 = &SlgUnitChar20032StateDestroy_vtbl[14];
    arg0->f74 = arg0->f4C->f94 - 0x4E40;
    arg0->f78 = 0;
    return arg0;
}

#ifdef TARGET_PC
void SlgUnitChar20032StateDestroy_Kill(void *arg0) {
    M2C_UNK SlgUnitStateDestroy_Kill(void *);
    SlgUnitStateDestroy_Kill(arg0); /* PC: tail call forwards r3 */
}
#else
void SlgUnitChar20032StateDestroy_Kill(void) {
    M2C_UNK SlgUnitStateDestroy_Kill();
    SlgUnitStateDestroy_Kill();
}
#endif

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void SlgUnitChar20032StateDestroy_Phase2Pre(SlgUnitChar20032StateDestroy *arg0) {
M2C_UNK IzMtx_SetIdentity(void *); M2C_UNK IzMtx_Copy(void *,void *); M2C_UNK fn_801B2D98(s32,s32,s32);
M2C_UNK SlgUnits_FindByCharId();
union { GnuMdlInfo_entry *e; GnuMdlInfo_rec *r; void *p; } entry; GnuMdlInfo *obj; T_Obj80400BA8_4C *owner; u32 index; s32 part; u8 matrix[0x30];
IzTask_Phase2Pre(arg0);
if(arg0->f78==0){
owner=arg0->f4C; part=arg0->f74%4;
if(!owner->f21C) entry.p=0;
else{
index=SlgUnit_RemapResId(owner,0x43);
obj=owner->f21C;
if(index>=obj->f18->f8) entry.p=0;
else entry.e=&obj->f1C[index];
if(entry.p){if((u8)part>=entry.e->f9) entry.p=0;
else entry.r=&entry.e->f4_p[(u8)part];}else entry.p=0;
}
if(entry.p){
owner=SlgUnit_CreateAbkFromDesc(arg0->f4C,(s32)entry.p,20000,0);
if(owner){
IzMtx_SetIdentity(matrix); owner->f144=0;
IzMtx_Copy(owner->f114,matrix); owner->fE8|=2;
arg0->f78=1;
part=SlgUnits_FindByCharId((s32)&gSlgWork->f64_s,0x44C,0);
if(part) switch(arg0->f74){
case 0: fn_801B2D98(part,29,1); arg0->f4C->fB0|=4; break;
case 1: fn_801B2D98(part,31,1); arg0->f4C->fB0|=4; break;
case 2: fn_801B2D98(part,27,1); arg0->f4C->fB0|=4; break;
case 3: fn_801B2D98(part,33,1); arg0->f4C->fB0|=4; break;
case 4: fn_801B2D98(part,41,1); fn_801B2D98(part,42,1); break;
case 5: fn_801B2D98(part,35,1); fn_801B2D98(part,36,1); break;
case 6: fn_801B2D98(part,38,1); fn_801B2D98(part,39,1); break;
case 7: fn_801B2D98(part,44,1); fn_801B2D98(part,45,1); break;
}
}
}
}
}

M2C_UNK SlgUnitChar20032StateDestroy_dtor(SlgUnitChar20032StateDestroy *arg0, s32 arg1);
#ifdef TARGET_PC
M2C_UNK SlgUnitChar20032_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitChar20032_dtorThunk(s32 arg0);
#endif
void SlgUnitChar20032_OnMessageThunk(void *arg0, s32 arg1);
#ifdef TARGET_PC
M2C_UNK SlgUnitChar20032StateDestroy_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitChar20032StateDestroy_dtorThunk(s32 arg0);
#endif

extern void SlgUnitStateDestroy_Slot4C();
extern void SlgUnitStateDestroy_Phase1Pre();
extern void SlgUnitStateDestroy_Phase3Pre();
extern void SlgUnitStateDestroy_Phase4Pre();
extern void SlgMsgNode_BroadcastMessage();
extern void SlgUnit_Phase1Pre();
extern void SlgUnit_Phase1Post();
extern void SlgUnit_Phase2Post();
extern void SlgUnit_Phase3Pre();
extern void SlgUnit_Phase3Post();
extern void SlgUnit_Phase4Post();
extern void SlgUnit_Slot74();
extern void SlgUnit_Slot78();
extern void SlgUnit_Slot7C();
extern void SlgUnit_Slot80();
extern void SlgUnit_Slot84();
extern void SlgUnit_SlotB4();
extern void SlgUnit_Slot88();
extern void SlgUnit_Slot8C();
extern void SlgUnit_Slot90();
extern void SlgUnit_Slot94();
extern void SlgUnit_Slot98();
extern void SlgUnit_Slot9C();
extern void SlgUnit_SlotA0();
extern void SlgUnit_SlotA4();
extern void SlgUnit_SlotA8();
extern void SlgUnit_SlotAC();
extern void SlgUnit_Draw();
extern void SlgUnit_Slot70();
extern void SlgUnit_BroadcastMessage();
extern void SlgUnit_SaveState();
extern void SlgUnit_LoadState();
extern void SlgUnit_PlaySe();
extern void SlgUnit_StopSe();
extern void SlgUnit_Slot60();
extern void SlgUnit_Slot64();
extern void SlgUnit_EnableCollision();
extern void SlgUnit_DisableCollision();
extern void SlgUnit_SlotD0();
extern void SlgUnit_Slot6C();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitChar20032StateDestroy_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar20032StateDestroy_dtor, (void *)SlgUnitStateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitChar20032StateDestroy_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitChar20032StateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar20032StateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitChar20032_vtbl[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar20032_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar20032_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitChar20032_OnMessageThunk, (void *)SlgUnitChar20032_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitChar20032_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar };

#pragma global_optimizer reset

M2C_UNK SlgUnitChar20032StateDestroy_dtor(SlgUnitChar20032StateDestroy *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(&arg0->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#ifdef TARGET_PC
M2C_UNK SlgUnitChar20032_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitChar20032_dtor(SlgUnitChar20032 *, s32);
    return SlgUnitChar20032_dtor((SlgUnitChar20032 *)(arg0 - 0x34), arg1);
}
#else
void SlgUnitChar20032_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitChar20032_dtor();
    SlgUnitChar20032_dtor(arg0 - 0x34);
}
#endif

void SlgUnitChar20032_OnMessageThunk(void *arg0, s32 arg1) {
    void SlgUnitChar20032_OnMessage(SlgUnitChar20032 *, s32);
    SlgUnitChar20032_OnMessage((SlgUnitChar20032 *)((char *)arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
M2C_UNK SlgUnitChar20032StateDestroy_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitChar20032StateDestroy_dtor(SlgUnitChar20032StateDestroy *, s32);
    return SlgUnitChar20032StateDestroy_dtor((SlgUnitChar20032StateDestroy *)(arg0 - 0x34), arg1);
}
#else
void SlgUnitChar20032StateDestroy_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitChar20032StateDestroy_dtor();
    SlgUnitChar20032StateDestroy_dtor(arg0 - 0x34);
}
#endif

#ifdef TARGET_PC
void * SlgUnitQuickSand_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitQuickSand_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitQuickSand_ctor(void *, void *, s32, s32, s32);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4D4);
    if (temp_r3 != NULL) {
        SlgUnitQuickSand_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

