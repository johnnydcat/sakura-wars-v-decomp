/* Functions from 0x801BE204 to 0x801BE388, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* S_fn_80197728_801BE204: first parameter of fn_80197728 */
#define S_fn_80197728_801BE204_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801BE204 { S_fn_80197728_801BE204_MEMBERS } S_fn_80197728_801BE204;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj80406F80_f4C Obj80406F80_f4C;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj80406F80_f4C_MEMBERS \
    u8 p0[0x34]; \
    void *f34; /* the base subobject built by SlgMsgNode_ctor */ \
    u8 p38[0x58]; \
    s32 f90;
struct Obj80406F80_f4C { Obj80406F80_f4C_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };

/* first declared in a C region of the file this was cut from: keeps C linkage */

M2C_UNK IzTask_Phase2Pre();

extern void *gSlgMain;

M2C_UNK IzTask_Phase1Pre();

M2C_UNK SlgUnitStateBase_Kill();
M2C_UNK SlgUnitStateBase_Phase4Pre();

static inline void *Manager951B4(s32 offset) { return gSlgMain ? ((void **)gSlgMain)[offset / 4]:0; }

void SlgUnitStateBase_Phase3Pre();

void SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

static void fn_80197728(S_fn_80197728_801BE204 *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(arg0->f4C, 0x2A94);
}

M2C_UNK SlgMsgNode_ctor(s32 arg0, s32 arg1);

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

const char lbl_805737B0[5] = "STAY";  /* 0x805737B0 */
const char lbl_805737B8[5] = "BOOT";  /* 0x805737B8 */
const char lbl_805737C0[5] = "MOVE";  /* 0x805737C0 */
const char lbl_805737C8[5] = "JUMP";  /* 0x805737C8 */
const char lbl_805737D0[7] = "LOCKON";  /* 0x805737D0 */
const char lbl_805737D8[6] = "GUARD";  /* 0x805737D8 */
const char lbl_805737E0[8] = "RECOVER";  /* 0x805737E0 */
const char lbl_805737E8[5] = "YELL";  /* 0x805737E8 */
const char lbl_805737F0[7] = "INVOKE";  /* 0x805737F0 */
const char lbl_805737F8[7] = "DAMAGE";  /* 0x805737F8 */
const char lbl_80573800[8] = "DESTROY";  /* 0x80573800 */
const char lbl_80573808[8] = "PROTECT";  /* 0x80573808 */
const char lbl_80573810[8] = "HELP ME";  /* 0x80573810 */
const char lbl_80573818[7] = "CUSTOM";  /* 0x80573818 */

#ifdef TARGET_PC
M2C_UNK SlgUnitStateBase_dtor(s32, s32);
#else
M2C_UNK SlgUnitStateBase_dtor(s32);
#endif
extern void SlgMsgNode_OnMessage();
extern void SlgUnitStateBase_CanChangeState();
extern void SlgUnitStateBase_Exit();
#ifdef TARGET_PC
void SlgUnitStateBase_dtor_thunk(s32 arg0, s32 arg1);
#else
void SlgUnitStateBase_dtor_thunk(s32 arg0);
#endif
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern unsigned char lbl_803C4528[];
extern unsigned char lbl_803C4534[];
extern unsigned char lbl_803C4540[];
extern unsigned char lbl_803C454C[];
extern unsigned char lbl_803C4558[];
extern unsigned char lbl_803C4564[];
extern unsigned char lbl_803C4570[];
extern unsigned char lbl_803C457C[];
extern unsigned char lbl_803C4588[];
extern unsigned char lbl_803C4598[];
extern unsigned char lbl_803C45A8[];
extern unsigned char lbl_803C45B4[];
extern unsigned char lbl_803C45C8[];
extern unsigned char lbl_803C45D8[];

const void *SlgUnitStateNames[30] = {
    0, 0, &lbl_805737B0, &lbl_805737B8,
    &lbl_803C4528, &lbl_803C4534, &lbl_803C4540, &lbl_805737C0,
    &lbl_805737C8, &lbl_805737D0, &lbl_805737D8, &lbl_805737E0,
    &lbl_805737E8, &lbl_805737F0, &lbl_803C454C, &lbl_803C4558,
    &lbl_803C4564, &lbl_803C4570, &lbl_803C457C, &lbl_803C4588,
    &lbl_805737F8, &lbl_80573800, &lbl_803C4598, &lbl_80573808,
    &lbl_803C45A8, &lbl_80573810, &lbl_803C45B4, &lbl_80573818,
    &lbl_803C45C8, &lbl_803C45D8
};  /* 0x80406F08 size 0x78 */
void *SlgUnitStateBase_vtbl[22] = {
    0, 0, &SlgUnitStateBase_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateBase_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateBase_Kill, 0, 0,
    &SlgUnitStateBase_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateBase_Exit,
    &SlgUnitStateBase_CanChangeState, 0
};  /* 0x80406F80 size 0x58 */

typedef struct Str803C45E8 {
    /* 0x000 */ char s0[0x25]; /* "[SLG][State] Start. Unit:%d State:%s" */
    /* 0x025 */ char s25[0x23]; /* "[SLG][State] End. Unit:%d State:%s" */
} Str803C45E8;
M2C_UNK SlgUnitStateBase_ctor(SlgUnitStateBase *arg0, Obj80406F80_f4C *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK GnkPrintf(const char *, ...);
    M2C_UNK GnkTask_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_ctor(s32, s32);

    extern const Str803C45E8 SlgUnitStateBaseStrings;
    s32 src;
    s32 temp;

    GnkTask_ctor2(arg0, (s32)arg1);
    src = (s32)arg1;
    if (arg1 != 0) {
        src = (s32)&arg1->f34;
    }
    SlgMsgNode_ctor((s32) &arg0->f34, src);
    arg0->f10 = SlgUnitStateBase_vtbl;
    arg0->f34.f0 = &SlgUnitStateBase_vtbl[14];
    arg0->f0 = 0x42535553;
    arg0->f4C = (void *)arg1;
    arg0->f50 = arg2;
    arg0->f54 = arg3;
    arg0->f58 = arg4;
    arg0->f48 = 0;
    arg0->f5C = 0.0f;
    temp = (s32)SlgUnitStateNames[arg2];
    if (temp != 0) {
        GnkPrintf(SlgUnitStateBaseStrings.s0, arg1->f90, temp);
    }
    return (s32) arg0;
}

M2C_UNK SlgUnitStateBase_Kill(SlgUnitStateBase *arg0) {
    M2C_UNK GnkPrintf(const char *, ...);
    
    extern const Str803C45E8 SlgUnitStateBaseStrings;
    s32 temp;

    temp = (s32)SlgUnitStateNames[arg0->f50];
    if (temp != 0) {
        GnkPrintf(SlgUnitStateBaseStrings.s25, arg0->f4C->f90, temp);
    }
    arg0->f18 |= 0x80000000;
}

void SlgUnitStateBase_Phase3Pre(s32 arg0) {

}

M2C_UNK SlgUnitStateBase_Phase4Pre(SlgUnitStateBase *arg0) {
    extern T_lbl_8056FFC8 *gSlgRoot;
    
    u32 masked;
    f32 v;

    masked = gSlgRoot->f5C->f18 & 0x0ED00000;
    v = masked == 0x0ED00000 ? 0.0f : gSlgRoot->f50;
    arg0->f5C = arg0->f5C + v;
#ifdef TARGET_PC
    return (M2C_UNK)arg0; /* PC: r3 (arg0) was preserved on the PPC */
#endif
}

#ifdef TARGET_PC
void SlgUnitStateBase_RequestState(SlgUnitStateAreaMove *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0) {
    void SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);
    SlgUnit_RequestState((void *)arg0->f4C, arg1, arg2, arg3, arg4, farg0); /* PC: r4..r7 and f1 passed through (tail call) */
#else
void SlgUnitStateBase_RequestState(SlgUnitStateAreaMove *arg0) {
    void SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);
    ((void (*)(s32)) SlgUnit_RequestState)((s32)arg0->f4C);
#endif
}

#ifdef TARGET_PC
void SlgUnitStateBase_dtor_thunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitStateBase_dtor(s32, s32);
    SlgUnitStateBase_dtor(arg0 - 0x34, arg1); /* PC: r4 passed through */
#else
void SlgUnitStateBase_dtor_thunk(s32 arg0) {
    M2C_UNK SlgUnitStateBase_dtor(s32);
    SlgUnitStateBase_dtor(arg0 - 0x34);
#endif
}

__declspec(section ".rodata") unsigned char lbl_803C4528[11] = "BEGIN_TURN";
__declspec(section ".rodata") unsigned char lbl_803C4534[9] = "END_TURN";
__declspec(section ".rodata") unsigned char lbl_803C4540[12] = "MYTURN_STAY";
__declspec(section ".rodata") unsigned char lbl_803C454C[11] = "ATK_NORMAL";
__declspec(section ".rodata") unsigned char lbl_803C4558[12] = "ATK_SPECIAL";
__declspec(section ".rodata") unsigned char lbl_803C4564[10] = "ATK_UNION";
__declspec(section ".rodata") unsigned char lbl_803C4570[9] = "ATK_COOP";
__declspec(section ".rodata") unsigned char lbl_803C457C[11] = "ATK_COOPED";
__declspec(section ".rodata") unsigned char lbl_803C4588[15] = "FRIEND_COUNTER";
__declspec(section ".rodata") unsigned char lbl_803C4598[16] = "CAPTAIN_COMMAND";
__declspec(section ".rodata") unsigned char lbl_803C45A8[10] = "AREA MOVE";
__declspec(section ".rodata") unsigned char lbl_803C45B4[14] = "GENERATE UNIT";
__declspec(section ".rodata") unsigned char lbl_803C45C8[16] = "COUNTERATTACKED";
__declspec(section ".rodata") unsigned char lbl_803C45D8[16] = "EXTERN OPERATED";
const Str803C45E8 SlgUnitStateBaseStrings = {
    "[SLG][State] Start. Unit:%d State:%s",
    "[SLG][State] End. Unit:%d State:%s"
};
