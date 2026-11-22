/* Functions from 0x801BE204 to 0x801BE388, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_801BE204: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_801BE204_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_801BE204 { S_Actor_SetPosFrom_801BE204_MEMBERS } S_Actor_SetPosFrom_801BE204;
/* S_Actor_SetRotFrom_801BE204: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_801BE204_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_801BE204 { S_Actor_SetRotFrom_801BE204_MEMBERS } S_Actor_SetRotFrom_801BE204;
/* S_fn_80197728_801BE204: first parameter of fn_80197728 */
#define S_fn_80197728_801BE204_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801BE204 { S_fn_80197728_801BE204_MEMBERS } S_fn_80197728_801BE204;

/* first declared in a C region of the file this was cut from: keeps C linkage */

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

M2C_UNK fn_803ABC60();

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();

#pragma cplusplus on

struct ReadyActor {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual s32 IsReady();
};
extern "C" { static inline s32 ReadyActor_IsReady(void *p) { return ((ReadyActor *)p)->IsReady(); } }
struct ActorVt;

struct ActorVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(s32 arg); virtual s32 v17();
    virtual void v18(s32 arg);
    virtual void v19(); virtual s32 v20(); virtual s32 v21();
    virtual void v22();
    virtual void v23(); virtual s32 v24(); virtual s32 v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual s32 v31(); virtual void v32(); virtual s32 v33(); virtual s32 v34(s32, s32, s32);
    virtual s32 v35(s32, s32); virtual s32 v36(); virtual s32 v37(s32, s32, s32); virtual s32 v38(s32, s32, s32);
    virtual s32 v39(); virtual void v40(); virtual void *v41();
    virtual void v42();
    virtual s32 v43(void *arg); virtual void v44(s32, s32, s32);
    virtual void v45(s32 arg);
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual s32 v51(void *arg);
    virtual s32 v52(void *arg); virtual s32 v53(void *arg); virtual s32 v54(void *arg);
};

extern "C" { static inline void ActorCommand951B4(void *p,s32 command) { ((ActorVt*)p)->v18(command); } }
extern "C" { static inline void ActorFinish951B4(void *p) { ((ActorVt*)p)->v42(); } }
extern "C" { static inline void ActorUpdate22(void *p) { ((ActorVt*)p)->v22(); } }
extern "C" { static inline void ActorUpdate23(void *p) { ((ActorVt*)p)->v23(); } }
extern "C" { static inline s32 ActorCheck25(void *p) { return ((ActorVt*)p)->v25(); } }
extern "C" { static inline s32 ActorCheck31(void *p) { return ((ActorVt*)p)->v31(); } }
extern "C" { static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } }
struct SelectVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual s32 v17();
    virtual void v18(s32 arg);
    virtual void v19(); virtual s32 v20(); virtual s32 v21();
    virtual void v22();
    virtual void v23(); virtual s32 v24(); virtual s32 v25(); virtual void v26();
    virtual s32 v27(); virtual s32 v28(); virtual s32 v29(); virtual s32 v30(s32 arg0, s32 arg1);
    virtual s32 v31(); virtual s32 v32(s32 arg0, s32 arg1);
    virtual s32 v33(s32 arg0, s32 arg1, s32 arg2);
virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
virtual void v42(); virtual s32 v43(void *);
};

struct PartnerVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual s32 CanPair(void *other, s32 a, s32 b);
};
extern "C" { static inline s32 Actor_CanPair(void *p, void *other) { return ((PartnerVt *) p)->CanPair(other, 0, 0); } }
struct PairVt548C {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual s32 v43(void *other);
    virtual void v44(); virtual s32 v45(void *other);
};
extern "C" { static inline s32 PairCheck548C(void *p, void *other) { return ((PairVt548C *)p)->v43(other); } }

extern "C" { static inline void Actor_v44(void *p, s32 a, s32 b, s32 c) { ((ActorVt *) p)->v44(a, b, c); }
static inline void Actor_v50(void *p) { ((ActorVt *) p)->v50(); }
static inline void Actor_v45(void *p, s32 arg) { ((ActorVt *) p)->v45(arg); }
static inline s32 Actor_v20(void *p) { return ((ActorVt *)p)->v20(); }
static inline void Actor_v19(void *p) { ((ActorVt *)p)->v19(); } }
extern "C" { static inline void Actor_v18(void *p, s32 arg) { ((ActorVt *) p)->v18(arg); } }
extern "C" { static inline s32 Actor_v39(void *p) { return ((ActorVt *) p)->v39(); } }
extern "C" { static inline s32 Actor_v36(void *p) { return ((ActorVt *) p)->v36(); } }

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_801BE204 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_801BE204 *actor, const void *src) {
    actor->fEC = M2C_FIELD(src, s32 *, 0);
    actor->fF0 = M2C_FIELD(src, s32 *, 4);
    actor->fF4 = M2C_FIELD(src, s32 *, 8);
    actor->fF8 = M2C_FIELD(src, s32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
} }
struct FrameActor : ActorVt {
    u8 pad14[0x7A - 0x14];
    s16 unk7A;
    s16 unk7C;
    s16 unk7E;
};

struct StateObj {
    virtual void v00();
    virtual void SetState(s32 state);
};

struct StateHolder {
    u8 pad[0x34];
    StateObj state;
};

extern "C" M2C_UNK fn_8000ECA8(const char *, ...);

struct Vt10Obj {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
};

struct VtStageUnit {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11();
    virtual void v12(s32 arg0);
    virtual void v13();
    virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
    virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
    virtual s32 v20(s32 arg0, s32 arg1);
    virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2A(); virtual void v2B();
    virtual void v2C(s32 arg0, s32 arg1, s32 arg2);
    virtual void v2D(s32 arg0);
};

struct LoaderStageActor : VtStageUnit { virtual void *v2E(); };
extern "C" {
static inline void LoaderSetState191A08(void *p,s32 state) { ((StateHolder*)p)->state.SetState(state); }
static inline void LoaderDestroy191A08(void *p) { ((Vt10Obj*)p)->v0B(); }
static inline void LoaderNotify191A08(void *p,s32 state) { ((VtStageUnit*)p)->v12(state); }
static inline void LoaderStart191A08(void *p) { ((VtStageUnit*)p)->v2A(); }
static inline u32 &ActorTargetCountRef96AF4(void *p) { return M2C_FIELD(p,u32*,0xBB0); }
static inline void ActorBegin96AF4(void *p) { ((VtStageUnit*)p)->v16(); }
static inline void ActorDelete96AF4(void *p) { ((Vt10Obj*)p)->v03(); }
static inline void *LoaderChild191A08(void *p) { return ((LoaderStageActor*)p)->v2E(); }
}
struct VtHitActor {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
    virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2A();
    virtual s32 CanHit(void *other);
};

extern "C" { static inline s32 Actor_CanHit(void *self, void *other) { return ((VtHitActor *)self)->CanHit(other); } }

struct FlagObj {
    u8 pad[4];
    u32 flag31 : 1;
    u32 flag30 : 1;
    u32 flag29 : 1;
};

#pragma cplusplus reset

void fn_801BE33C();

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

#pragma cplusplus reset

void fn_801A5B18(void *, s32, s32, s32, s32, f32);

static void fn_80197728(S_fn_80197728_801BE204 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

#pragma cplusplus on

extern "C" void fn_8019A3D0(void *arg0, s32 arg1);

extern "C" const char lbl_803C2BB0[];

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

#pragma cplusplus off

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

M2C_UNK fn_800F009C(s32);
extern void fn_800F0240();
extern void fn_800F02DC();
extern void fn_800F292C();
void fn_801BE380(s32 arg0);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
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

const void *lbl_80406F08[30] = {
    0, 0, &lbl_805737B0, &lbl_805737B8,
    &lbl_803C4528, &lbl_803C4534, &lbl_803C4540, &lbl_805737C0,
    &lbl_805737C8, &lbl_805737D0, &lbl_805737D8, &lbl_805737E0,
    &lbl_805737E8, &lbl_805737F0, &lbl_803C454C, &lbl_803C4558,
    &lbl_803C4564, &lbl_803C4570, &lbl_803C457C, &lbl_803C4588,
    &lbl_805737F8, &lbl_80573800, &lbl_803C4598, &lbl_80573808,
    &lbl_803C45A8, &lbl_80573810, &lbl_803C45B4, &lbl_80573818,
    &lbl_803C45C8, &lbl_803C45D8
};  /* 0x80406F08 size 0x78 */
void *lbl_80406F80[22] = {
    0, 0, &fn_800F009C, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_801BE33C,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801BE2D0, 0, 0,
    &fn_801BE380, &fn_8019A3D0, &fn_800F0240, &fn_800F292C,
    &fn_800F02DC, 0
};  /* 0x80406F80 size 0x58 */

M2C_UNK fn_801BE204(Obj80406F80 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);

    extern const char lbl_803C45E8[];
    s32 src;
    s32 temp;

    fn_800177E8(arg0, arg1);
    src = arg1;
    if (arg1 != 0) {
        src = arg1 + 0x34;
    }
    fn_8019A248((s32) arg0 + 0x34, src);
    arg0->f10 = lbl_80406F80;
    arg0->f34 = lbl_80406F80 + 14;
    arg0->f0 = 0x42535553;
    M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
    arg0->f50 = arg2;
    arg0->f54 = arg3;
    arg0->f58 = arg4;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    arg0->f5C = 0.0f;
    temp = (s32)lbl_80406F08[arg2];
    if (temp != 0) {
        fn_8000ECA8(lbl_803C45E8, M2C_FIELD(arg1, s32 *, 0x90), temp);
    }
    return (s32) arg0;
}

M2C_UNK fn_801BE2D0(Obj80406F80 *arg0) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    
    extern const char lbl_803C45E8[];
    s32 temp;

    temp = (s32)lbl_80406F08[arg0->f50];
    if (temp != 0) {
        fn_8000ECA8(lbl_803C45E8 + 0x25, M2C_FIELD(arg0->f4C, s32 *, 0x90), temp);
    }
    M2C_FIELD(arg0, s32 *, 0x18) |= 0x80000000;
}

void fn_801BE33C(s32 arg0) {

}

M2C_UNK fn_801BE340(Obj80406F80 *arg0) {
    extern void *lbl_8056FFC8;
    
    u32 masked;
    f32 v;

    masked = M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000;
    v = masked == 0x0ED00000 ? 0.0f : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    arg0->f5C = arg0->f5C + v;
}

void fn_801BE378(void *arg0) {
    void fn_801A5B18(void *, s32, s32, s32, s32, f32);
    ((void (*)(s32)) fn_801A5B18)(M2C_FIELD(arg0, s32 *, 0x4C));
}

void fn_801BE380(s32 arg0) {
    M2C_UNK fn_800F009C(s32);
    fn_800F009C(arg0 - 0x34);
}

#pragma cplusplus on

extern "C" s32 lbl_8056FF6C;

#pragma cplusplus off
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
const char lbl_803C45E8[72] = 
    "[SLG][State] Start. Unit:%d State:%s\0"
    "[SLG][State] End. Unit:%d State:%s";
