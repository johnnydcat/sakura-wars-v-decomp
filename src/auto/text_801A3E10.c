/* Functions from 0x801A3E10 to 0x801A60F4, a part of text_801A3E10.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

typedef void Ret801BC0DC;
typedef void Ret801C8D28;
typedef void Ret801C3E70;

#include "ActorSpawnVt.h"
/* first declared in a C region of the file this was cut from: keeps C linkage */
M2C_UNK fn_800AF6DC(void *, s32, s32);

M2C_UNK fn_8001FB40(s32, s32, s32);
void fn_800B43DC(void *, s32, void *);
void fn_800B4614(void *, s32, void *);
void fn_801B3040(void *, s32, s32);

void *fn_801B3780(void *, s32, s32, s32, s32);

void *fn_8000D760(s32);

extern void *lbl_8056FFBC;

s32 fn_8016C93C(void *, u32, void *, void *, void *, void **, void **);
void *fn_800B3FA8(void *);
void fn_800B4068(void *, void *);

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

extern void *lbl_8056FF40;

s32 fn_80020690(s32,s32,s32);
s32 fn_800B065C(s32);
void *fn_800BE474(void *,u32);
void fn_80354900(s64);

void *fn_8001787C(s32);

static inline BOOL Actor_IsOne(void *p) { s32 fn_801C113C(); return fn_801C113C(p)==1; }
static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(); return fn_801C113C(p)==0; }

s32 fn_801B2D10(void *, s32);

M2C_UNK fn_8036AF3C(s32, f32);
M2C_UNK fn_8036AF68(s32, f32);
M2C_UNK fn_8036B39C(void *, f32);

void fn_801BFC14(s32);

s32 *fn_801C116C(void *);

void fn_800B4568(void *, u32);
void fn_800B469C(void *, u32);
M2C_UNK fn_801BF154(u8 *);

s32 fn_80188764(void);

void fn_8037EEDC(void *, s32, s32);
void fn_801CDF04(s32, f32);

static inline BOOL Actor_IsType3(s32 arg0) { s32 fn_801CC084(s32); return fn_801CC084(arg0) == 3; }

M2C_UNK fn_801B43D8(void *, s32);
struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};

void *fn_801B4334(void *, s32);

#pragma cplusplus on

extern "C" Ret801C8D28 fn_801C8D28(void *);

extern "C" M2C_UNK fn_8039E28C(s32);

extern s32 lbl_805709A0;

extern "C" M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);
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

extern "C" { static inline void Actor_SetRotFrom(void *actor, const void *src) {
    M2C_FIELD(actor, f32 *, 0xBC) = M2C_FIELD(src, f32 *, 0);
    M2C_FIELD(actor, f32 *, 0xC0) = M2C_FIELD(src, f32 *, 4);
    M2C_FIELD(actor, f32 *, 0xC4) = M2C_FIELD(src, f32 *, 8);
    M2C_FIELD(actor, f32 *, 0xC8) = M2C_FIELD(src, f32 *, 0xC);
    M2C_FIELD(actor, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(actor, u32 *, 0xB0) |= 0x40;
}
static inline void Actor_SetPosFrom(void *actor, const void *src) {
    M2C_FIELD(actor, s32 *, 0xEC) = M2C_FIELD(src, s32 *, 0);
    M2C_FIELD(actor, s32 *, 0xF0) = M2C_FIELD(src, s32 *, 4);
    M2C_FIELD(actor, s32 *, 0xF4) = M2C_FIELD(src, s32 *, 8);
    M2C_FIELD(actor, s32 *, 0xF8) = M2C_FIELD(src, s32 *, 0xC);
    M2C_FIELD(actor, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(actor, u32 *, 0xB0) |= 0x40;
} }
struct FrameActor : ActorVt {
    u8 pad14[0x7A - 0x14];
    s16 unk7A;
    s16 unk7C;
    s16 unk7E;
};

struct ObjBase {
    u8 pad[0x10];
};

struct DelObj : ObjBase {
    virtual ~DelObj();
};

struct ObjBase4 {
    u8 pad[4];
};

struct DelObj4 : ObjBase4 {
    virtual ~DelObj4();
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

extern "C" void *fn_8019F2E8(void *, s32, s32);

extern "C" void fn_801B4214(void *, s32);

struct Vt10Obj {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
};

extern "C" s32 fn_801CC084(s32);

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
struct VtCmdActor {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11();
    virtual void v12(s32 arg0);
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A();
    virtual s32 v1B();
    virtual s32 v1C();
    virtual s32 v1D();
    virtual s32 v1E(s32 arg0, s32 arg1);
    virtual s32 v1F();
    virtual s32 v20(s32 arg0, s32 arg1);
    virtual s32 v21(s32 arg0, s32 arg1, s32 arg2);
    virtual s32 v22(s32 arg0, s32 arg1, s32 arg2);
    virtual s32 v23(s32 arg0, s32 arg1);
    virtual void v24();
    virtual s32 v25(s32 arg0, s32 arg1, s32 arg2);
    virtual s32 v26(s32 arg0, s32 arg1, s32 arg2);
};
extern "C" { static inline s32 Actor_CanHit(void *self, void *other) { return ((VtHitActor *)self)->CanHit(other); } }

struct FlagObj {
    u8 pad[4];
    u32 flag31 : 1;
    u32 flag30 : 1;
    u32 flag29 : 1;
};

#pragma cplusplus reset

s32 fn_801887C4(void);

s32 fn_80188810(void);

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

extern "C" M2C_UNK fn_8037D0E8(void *, M2C_UNK);

#pragma cplusplus reset

void fn_801B41DC(void *arg0, s32 arg1);

M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);

void fn_801C04AC(void *arg0, s32 arg1, s32 arg2);

void fn_801A5B18(void *, s32, s32, s32, s32, f32);

#define U(p,o) M2C_FIELD(p,u32*,o)

#undef U

void fn_801B8538(s32);

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

const char lbl_803C2BB0[];

void *fn_8036A790(void *);

M2C_UNK fn_8000D82C(void *);

#pragma push
#pragma global_optimizer off

void *fn_801A3E10(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
M2C_UNK fn_800177E8(void*,s32);M2C_UNK fn_8019A248(s32,s32);void fn_80174E00(void*,s32);
void *fn_8000D760(s32);void *fn_8001787C(s32);
void *fn_8035DD74(void*);void *fn_8036A790(void*);
M2C_UNK fn_8039E28C(s32);void fn_8037EEDC(void*,s32,s32);
s32 fn_801C113C(void*);s32 fn_801CC868(s32,s32);
void *fn_800B3FA8(void*);s32 fn_800A8744(s32);void *fn_800AA028(void*,void*);
void *fn_801B9E38(void*,s32);
void fn_800B4068(void*,void*);s32 fn_800A8804(void*);
void fn_800B43DC(void*,s32,void*);void fn_800B4614(void*,s32,void*);
s16 fn_80169714(s32,s32);s32 fn_801CC084(s32);
void fn_801BBE88(void*);Ret801C8D28 fn_801C8D28(void*);
s32 fn_801B2D10(void*,s32);void fn_801B3040(void*,s32,s32);
void *fn_801B3700(void*,void*,s32,s32);void *fn_801BAF78(void*,s32,s32,s32);
M2C_UNK fn_8000ECA8(const char*,...);M2C_UNK fn_8000ED4C(char*,...);
extern u8 lbl_80406E20[];extern const char lbl_803C2E68[];

    BOOL ordinary;
    void *command,*handle;
    s32 temp_r31;
    s16 temp_r3_10;
    s16 temp_r3_11;
    s32 temp_r3_14;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r4_2;
    s32 temp_r4_5;
    s32 temp_r4_6;
    s32 temp_r4_7;
    s32 temp_r5;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r26;
    s32 var_r3_3;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r4_4;
    s32 var_r5_2;
    u32 temp_r3;
    u32 temp_r3_12;
    u32 temp_r3_13;
    u32 temp_r3_2;
    s32 temp_r4_3;
    u32 var_r25;
    void **temp_r4;
    u32 flagset;
    u32 flags;
 void *manager;
    s32 temp_r0;
    void **temp_r4_4;
    void **var_r0;
    void *temp_r30;
    void *temp_r3_6;
    s32 *temp_r4_8;
    void *temp_r3_7;
    s32 *temp_r4_9;
    void *temp_r3_8;
    s32 *temp_r4_11;
    void *temp_r3_9;
    void *temp_r4_10;
    s32 *temp_r5_2;
    void *temp_r4_12;
    s32 *temp_r5_3;
    void *temp_r5_4;
    void *temp_r5_5;
    void *var_r3;
    void *var_r3_2;
    void *var_r3_4;
    void *var_r3_5;
    void *var_r3_6;
    void *var_r3_7;
    void *var_r3_8;
    void *var_r3_9;
    void *var_r5;

    fn_800177E8(arg0,arg1);
    fn_8019A248((s32)(u8*)arg0 + 0x34, arg2);
    M2C_FIELD(arg0,void**,0x10) = lbl_80406E20;
    M2C_FIELD(arg0,void**,0x34) = (void *) (lbl_80406E20 + 0x38);
    fn_80174E00((u8*)arg0 + 0x2E0, 0);
    M2C_FIELD(arg0,s32*,0x0) = 0x544E5553;
    M2C_FIELD(arg0,void**,0x8C) = (void **) ((u8*)lbl_8056FFBC + 0x64);
    M2C_FIELD(arg0,s32*,0x90) = arg3;
    M2C_FIELD(arg0,s32*,0x3F8) = 0;
    M2C_FIELD(arg0,s32*,0x3FC) = 0;
    M2C_FIELD(arg0,s32*,0x400) = 0;
    M2C_FIELD(arg0,void**,0x238) = 0;
    M2C_FIELD(arg0,s32*,0x23C) = 0;
    M2C_FIELD(arg0,s32*,0xA4) = 0;
    M2C_FIELD(arg0,s32*,0xA8) = 0;
    M2C_FIELD(arg0,s32*,0xAC) = 0;
    M2C_FIELD(arg0,s32*,0xB0) = 0;
    M2C_FIELD(arg0,s32*,0xB4) = 0;
    M2C_FIELD(arg0,void**,0x21C) = 0;
    M2C_FIELD(arg0,s32*,0x180) = 0;
    M2C_FIELD(arg0,void**,0x1A8) = 0;
    M2C_FIELD(arg0,s32*,0x1AC) = 0;
    M2C_FIELD(arg0,s32*,0x1B0) = 0;
    M2C_FIELD(arg0,void**,0x220) = 0;
    M2C_FIELD(arg0,s32*,0x224) = 0;
    M2C_FIELD(arg0,s32*,0x228) = 0;
    M2C_FIELD(arg0,s32*,0x22C) = 0;
    M2C_FIELD(arg0,s32*,0x230) = 0;
    M2C_FIELD(arg0,s32*,0x234) = 0;
    M2C_FIELD(arg0,s32*,0x4BC) = 0;
    M2C_FIELD(arg0,s32*,0x398) = 0;
    M2C_FIELD(arg0,s32*,0x39C) = 0;
    M2C_FIELD(arg0,s32*,0x1B4) = 0x4D;
    M2C_FIELD(arg0,s32*,0x1B8) = 0x4D;
    M2C_FIELD(arg0,s32*,0x1BC) = 0;
    M2C_FIELD(arg0,s32*,0x1C0) = 0;
    M2C_FIELD(arg0,s32*,0x3E0) = 0;
    M2C_FIELD(arg0,s32*,0x3B4) = 0;
    M2C_FIELD(arg0,s32*,0x3B8) = 0;
    M2C_FIELD(arg0,f32*,0x1C4) = (f32) 1.0f;
    M2C_FIELD(arg0,f32*,0x1C8) = (f32) 0.0f;
    M2C_FIELD(arg0,f32*,0x1CC) = (f32) 1.0f;
    M2C_FIELD(arg0,f32*,0x1D0) = (f32) 0.0f;
    M2C_FIELD(arg0,f32*,0x1D8) = (f32) 0.0f;
    M2C_FIELD(arg0,void**,0x3EC) = 0;
    M2C_FIELD(arg0,void**,0x3F0) = 0;
    M2C_FIELD(arg0,void**,0x3F4) = 0;
    M2C_FIELD(arg0,s32*,0x1DC) = 0;
    M2C_FIELD(arg0,s32*,0x1E0) = 0;
    M2C_FIELD(arg0,s32*,0x98) = 0;
    M2C_FIELD(arg0,s32*,0xA0) = 0;
    M2C_FIELD(arg0,s32*,0x460) = 0;
    M2C_FIELD(arg0,s32*,0x464) = 0;
    M2C_FIELD(arg0,s32*,0x468) = 0;
    M2C_FIELD(arg0,s32*,0x4C0) = -1;
    M2C_FIELD(arg0,s32*,0x4C4) = 0;
    M2C_FIELD(arg0,s32*,0x9C) = 0;
    M2C_FIELD(arg0,s32*,0x14C) = 0;
    M2C_FIELD(arg0,f32*,0x3D8) = (f32) 0.0f;
    M2C_FIELD(arg0,f32*,0x3DC) = (f32) 0.0f;
    M2C_FIELD(arg0,s32*,0x3D4) = 0;
    M2C_FIELD(arg0,s32*,0x4A4) = -1;
    M2C_FIELD(arg0,s32*,0x4C8) = -1;
    M2C_FIELD(arg0,s32*,0x4A8) = 0;
    M2C_FIELD(arg0,s32*,0x1EC) = 0;
    M2C_FIELD(arg0,s32*,0x184) = 0;
    M2C_FIELD(arg0,f32*,0x3C4) = (f32) 0.0f;
    M2C_FIELD(arg0,f32*,0x3C0) = (f32) 0.0f;
    M2C_FIELD(arg0,f32*,0x3BC) = (f32) 0.0f;
    M2C_FIELD(arg0,f32*,0x3C8) = (f32) 1.0f;
    M2C_FIELD(arg0,s32*,0x218) = 0;
    M2C_FIELD(arg0,f32*,0x434) = (f32) 0.0f;
    M2C_FIELD(arg0,f32*,0x438) = (f32) -1.0f;
    M2C_FIELD(arg0,f32*,0x43C) = (f32) 0.0f;
    M2C_FIELD(arg0,f32*,0x440) = (f32) 1.0f;
    M2C_FIELD(arg0,f32*,0x44C) = (f32) 0.0f;
    M2C_FIELD(arg0,f32*,0x448) = (f32) 0.0f;
    M2C_FIELD(arg0,f32*,0x444) = (f32) 0.0f;
    M2C_FIELD(arg0,f32*,0x450) = (f32) 1.0f;
    fn_8039E28C((s32)((u8*)(u8*)arg0 + 0x404));
    fn_8039E28C((s32)((u8*)arg0 + 0x150));
    fn_8039E28C((s32)((u8*)arg0 + 0x368));
    fn_8037EEDC((u8*)arg0 + 0x1F0, 0, 0x28);
    flags=M2C_FIELD(arg0,u32*,0xA4);
    temp_r4 = (void **)(M2C_FIELD(arg0,void**,0x8C));
    flagset=flags|0x02000000;
    flags = M2C_FIELD(arg4,u32*,0x14);
    flagset|=0x40;
 M2C_FIELD(arg0,u32*,0xA4)=flagset;
    temp_r30 = (void *)(*temp_r4);
    flagset=(u32)lbl_8056FFBC;
 temp_r31 = M2C_FIELD(flagset,s32*,0x50);
    M2C_FIELD(arg0,s32*,0x454) = flags;
    M2C_FIELD(arg0,s32*,0x458) = flags;
    M2C_FIELD(arg0,void**,0x240) = arg4;
    temp_r3 = (u32)(M2C_FIELD(((u8*)arg4 + (fn_801C113C(arg0) * 4)),s32*,0x8));
    temp_r4_2 = (s32)(M2C_FIELD(temp_r30,s32**,0x38));
    if ((temp_r4_2 == 0) || (temp_r3 >= (u32) M2C_FIELD(temp_r30,s32**,0x3C))) {
        var_r0 = (void **)(0);
    } else {
        var_r0 = (void **)(M2C_FIELD(temp_r4_2,s32*,temp_r3*4));
    }
    M2C_FIELD(arg0,void**,0x238) = var_r0;
    temp_r3_2 = (u32)(M2C_FIELD(arg4,volatile s32*,0x10));
    temp_r4_3 = (s32)(M2C_FIELD(temp_r30,s32* volatile*,0x44));
    if ((temp_r4_3 == 0) || (temp_r3_2 >= (u32) M2C_FIELD(temp_r30,s32**,0x48))) {
        var_r0_2 = (s32)(0);
    } else {
        var_r0_2 = (s32)(M2C_FIELD(temp_r4_3,s32*,temp_r3_2*4));
    }
    M2C_FIELD(arg0,s32*,0x23C) = var_r0_2;
    temp_r4_4 = (void **)(M2C_FIELD(arg0,s32**,0x238));
    M2C_FIELD(arg0,s32*,0x94) = (s32) M2C_FIELD(temp_r4_4,s32*,0x1C);
    M2C_FIELD(arg0,s32*,0x48) = (s32) M2C_FIELD(temp_r4_4,s32*,0x2C);
    M2C_FIELD(arg0,s32*,0x4C) = (s32) M2C_FIELD(temp_r4_4,s32*,0x30);
    M2C_FIELD(arg0,s32*,0x50) = (s32) M2C_FIELD(temp_r4_4,s32*,0x34);
    M2C_FIELD(arg0,s32*,0x54) = (s32) M2C_FIELD(temp_r4_4,s32*,0x38);
    M2C_FIELD(arg0,s32*,0x58) = (s32) M2C_FIELD(temp_r4_4,s32*,0x3C);
    M2C_FIELD(arg0,s32*,0x5C) = (s32) M2C_FIELD(temp_r4_4,s32*,0x40);
    M2C_FIELD(arg0,s32*,0x60) = (s32) M2C_FIELD(temp_r4_4,s32*,0x44);
    M2C_FIELD(arg0,s32*,0x64) = (s32) M2C_FIELD(temp_r4_4,s32*,0x48);
    M2C_FIELD(arg0,s32*,0x68) = (s32) M2C_FIELD(temp_r4_4,s32*,0x4C);
    M2C_FIELD(arg0,s16*,0x6C) = (s16) M2C_FIELD(temp_r4_4,s16*,0x50);
    M2C_FIELD(arg0,s16*,0x6E) = (s16) M2C_FIELD(temp_r4_4,s16*,0x52);
    M2C_FIELD(arg0,s16*,0x70) = (s16) M2C_FIELD(temp_r4_4,s16*,0x54);
    M2C_FIELD(arg0,s16*,0x72) = (s16) M2C_FIELD(temp_r4_4,s16*,0x56);
    M2C_FIELD(arg0,s16*,0x74) = (s16) M2C_FIELD(temp_r4_4,s16*,0x58);
    M2C_FIELD(arg0,s16*,0x76) = (s16) M2C_FIELD(temp_r4_4,s16*,0x5A);
    M2C_FIELD(arg0,s16*,0x78) = (s16) M2C_FIELD(temp_r4_4,s16*,0x5C);
    M2C_FIELD(arg0,s16*,0x7A) = (s16) M2C_FIELD(temp_r4_4,s16*,0x5E);
    M2C_FIELD(arg0,s16*,0x7C) = (s16) M2C_FIELD(temp_r4_4,s16*,0x60);
    M2C_FIELD(arg0,s16*,0x7E) = (s16) M2C_FIELD(temp_r4_4,s16*,0x62);
    M2C_FIELD(arg0,s16*,0x80) = (s16) M2C_FIELD(temp_r4_4,s16*,0x64);
    M2C_FIELD(arg0,s16*,0x82) = (s16) M2C_FIELD(temp_r4_4,s16*,0x66);
    M2C_FIELD(arg0,s16*,0x84) = (s16) M2C_FIELD(temp_r4_4,s16*,0x68);
    M2C_FIELD(arg0,s16*,0x86) = (s16) M2C_FIELD(temp_r4_4,s16*,0x6A);
    M2C_FIELD(arg0,s16*,0x88) = (s16) M2C_FIELD(temp_r4_4,s16*,0x6C);
    M2C_FIELD(arg0,s16*,0x8A) = (s16) M2C_FIELD(temp_r4_4,s16*,0x6E);
    M2C_FIELD(arg0,f32*,0x194) = (f32) 1.0f;
    M2C_FIELD(arg0,f32*,0x188) = (f32) 1.0f;
    M2C_FIELD(arg0,f32*,0x18C) = (f32) 1.0f;
    M2C_FIELD(arg0,f32*,0x190) = (f32) 1.0f;
    M2C_FIELD(arg0,f32*,0x1A4) = (f32) 1.0f;
    M2C_FIELD(arg0,f32*,0x198) = (f32) 1.0f;
    M2C_FIELD(arg0,f32*,0x19C) = (f32) 1.0f;
    M2C_FIELD(arg0,f32*,0x1A0) = (f32) 1.0f;
    temp_r3_3 = (s32)(fn_801CC868(fn_801C113C(arg0),M2C_FIELD(arg0,s32*,0x94)));
    M2C_FIELD(arg0,s32*,0x45C) = temp_r3_3;
    if(temp_r3_3==0)goto mode0;
if(temp_r3_3==1)goto mode1;
if(temp_r3_3==2)goto mode2;
goto modeDone;
mode0:
        M2C_FIELD(arg0,s32*,0xA4) = (s32) (M2C_FIELD(arg0,s32*,0xA4) | 0x80000);
        goto modeDone;
mode1:
        M2C_FIELD(arg0,s32*,0xA4) = (s32) (M2C_FIELD(arg0,s32*,0xA4) | 0x100000);
        goto modeDone;
mode2:
        M2C_FIELD(arg0,s32*,0xA4) = (s32) (M2C_FIELD(arg0,s32*,0xA4) | 0x200000);
modeDone:
    var_r25 = (u32)(0U);
    var_r26 = (s32)(0);
loop_16:
    var_r3 = (void *)(fn_8000D760(0x40));
    if (var_r3 != 0) {
        var_r3 = (void *)(fn_8035DD74(var_r3));
    }
    M2C_FIELD(((u8*)arg0 + var_r26),void**,0x1F0) = var_r3;
    if (var_r3 != 0) {
        var_r25 += 1;
        var_r26 += 4;
        if (var_r25 >= 0xAU) {
            var_r3_2 = (void *)(fn_8000D760(0x150));
            if (var_r3_2 != 0) {
                var_r3_2 = (void *)(fn_8036A790(var_r3_2));
            }
            M2C_FIELD(arg0,void**,0x1A8) = var_r3_2;
            if (var_r3_2 != 0) {
                if (M2C_FIELD(arg0,s32*,0x54) & 1) {
                    var_r3_3 = (s32)(fn_8001787C(0x60));
                    if (var_r3_3 != 0) {
                        var_r3_3 = (s32)(fn_801B9E38((void*)var_r3_3,(s32)arg0));
                    }
                    M2C_FIELD(arg0,s32*,0x460) = var_r3_3;
                    if (var_r3_3 != 0) {
                        goto block_27;
                    }
                    goto block_118;
                }
block_27:
                if ((s32) M2C_FIELD(arg4,s32*,0x4) >= 0) {
                    var_r3_4 = (void *)(fn_8000D760(0x28));
                    if (var_r3_4 != 0) {
                        var_r3_4 = (void *)(fn_800B3FA8(var_r3_4));
                    }
                    M2C_FIELD(arg0,void**,0x21C) = var_r3_4;
                    if (var_r3_4 != 0) {
                        temp_r5 = (s32)(M2C_FIELD(temp_r30,s32*,0x30));
                        temp_r4_5 = (s32)(M2C_FIELD(arg4,s32**,0x4));
                        if ((temp_r5 == 0) || ((u32) temp_r4_5 >= (u32) M2C_FIELD(temp_r30,s32*,0x34))) {
                            var_r4 = (s32)(0);
                        } else {
                            var_r4 = (s32)(M2C_FIELD(temp_r5,s32*,temp_r4_5*4));
                        }
                        fn_800B4068(var_r3_4,(void*)var_r4);
                        fn_800B43DC(M2C_FIELD(arg0,void**,0x21C), 0, (void*)(M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x64),void**,0x6C)));
                        fn_800B4614(M2C_FIELD(arg0,void**,0x21C), 0, (void*)(M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x64),void**,0x70)));
                        temp_r4_6 = (s32)(M2C_FIELD(temp_r30,s32**,0x24));
                        temp_r3_4 = (s32)(M2C_FIELD(arg4,s32*,0x4));
                        if ((temp_r4_6 == 0) || ((u32) temp_r3_4 >= (u32) M2C_FIELD(temp_r30,s32**,0x34))) {
                            var_r5 = (void *)(0);
                        } else {
                            var_r5 = (void *)(M2C_FIELD(temp_r4_6,s32*,temp_r3_4*4));
                        }
                        M2C_FIELD(arg0,void**,0x220) = var_r5;
                        fn_800B43DC(M2C_FIELD(arg0,void**,0x21C), 1, (void*)((s32)var_r5));
                        temp_r4_7 = (s32)(M2C_FIELD(temp_r30,s32**,0x2C));
                        temp_r3_5 = (s32)(M2C_FIELD(arg4,s32*,0x4));
                        if ((temp_r4_7 == 0) || ((u32) temp_r3_5 >= (u32) M2C_FIELD(temp_r30,s32**,0x34))) {
                            var_r5_2 = (s32)(0);
                        } else {
                            var_r5_2 = (s32)(M2C_FIELD(temp_r4_7,s32*,temp_r3_5*4));
                        }
                        M2C_FIELD(arg0,s32*,0x22C) = var_r5_2;
                        fn_800B4614(M2C_FIELD(arg0,void**,0x21C), 1, (void*)(var_r5_2));
                        temp_r3_6 = (void *)(M2C_FIELD(arg0,void**,0x220));
                        temp_r4_8 = (s32 *)(M2C_FIELD(temp_r3_6,s32**,0x58));
                        if ((temp_r4_8 == 0) || ((s32) M2C_FIELD(temp_r3_6,s32**,0x54) == 0)) {
                            var_r0_3 = (s32)(0);
                        } else {
                            var_r0_3 = (s32)(*temp_r4_8);
                        }
                        if (var_r0_3 != 0) {
                            var_r3_5 = (void *)(fn_8000D760(0x50));
                            if (var_r3_5 != 0) {
                                var_r3_5 = (void *)(fn_800AA028(var_r3_5,M2C_FIELD(arg0,void**,0x1A8)));
                            }
                            M2C_FIELD(arg0,void**,0x3EC) = var_r3_5;
                            if (var_r3_5 != 0) {
                                goto block_51;
                            }
                            goto block_118;
                        }
block_51:
                        temp_r3_7 = (void *)(M2C_FIELD(arg0,void**,0x220));
                        temp_r4_9 = (s32 *)(M2C_FIELD(temp_r3_7,s32**,0x58));
                        if ((temp_r4_9 == 0) || ((u32) M2C_FIELD(temp_r3_7,s32**,0x54) <= 2U)) {
                            var_r0_4 = (s32)(0);
                        } else {
                            var_r0_4 = (s32)(M2C_FIELD(temp_r4_9,s32*,0x8));
                        }
                        if (var_r0_4 != 0) {
                            var_r3_6 = (void *)(fn_8000D760(0x28));
                            if (var_r3_6 != 0) {
                                var_r3_6 = (void *)(fn_800A8744((s32)var_r3_6));
                            }
                            M2C_FIELD(arg0,void**,0x3F0) = var_r3_6;
                            if (var_r3_6 != 0) {
                                temp_r4_10 = (void *)(M2C_FIELD(arg0,s32**,0x220));
                                temp_r5_2 = (s32 *)(M2C_FIELD(temp_r4_10,s32**,0x58));
                                if ((temp_r5_2 == 0) || ((u32) M2C_FIELD(temp_r4_10,s32**,0x54) <= 2U)) {
                                    var_r4_2 = (s32)(0);
                                } else {
                                    var_r4_2 = (s32)(M2C_FIELD(temp_r5_2,s32*,0x8));
                                }
                                ((s32(*)(void*,void*))fn_800A8804)(var_r3_6,(void*)var_r4_2);
                                M2C_FIELD(M2C_FIELD(arg0,void**,0x3F0),void**,0x20) = (void *) M2C_FIELD(arg0,void**,0x1A8);
                                goto block_64;
                            }
                            goto block_118;
                        }
block_64:
                        temp_r3_8 = (void *)(M2C_FIELD(arg0,void**,0x220));
                        temp_r4_11 = (s32 *)(M2C_FIELD(temp_r3_8,s32**,0x58));
                        if ((temp_r4_11 == 0) || ((u32) M2C_FIELD(temp_r3_8,s32**,0x54) <= 3U)) {
                            var_r0_5 = (s32)(0);
                        } else {
                            var_r0_5 = (s32)(M2C_FIELD(temp_r4_11,s32*,0xC));
                        }
                        if (var_r0_5 != 0) {
                            var_r3_7 = (void *)(fn_8000D760(0x28));
                            if (var_r3_7 != 0) {
                                var_r3_7 = (void *)(fn_800A8744((s32)var_r3_7));
                            }
                            M2C_FIELD(arg0,void**,0x3F4) = var_r3_7;
                            if (var_r3_7 != 0) {
                                temp_r4_12 = (void *)(M2C_FIELD(arg0,s32**,0x220));
                                temp_r5_3 = (s32 *)(M2C_FIELD(temp_r4_12,s32**,0x58));
                                if ((temp_r5_3 == 0) || ((u32) M2C_FIELD(temp_r4_12,s32**,0x54) <= 3U)) {
                                    var_r4_3 = (s32)(0);
                                } else {
                                    var_r4_3 = (s32)(M2C_FIELD(temp_r5_3,s32*,0xC));
                                }
                                ((s32(*)(void*,void*))fn_800A8804)(var_r3_7,(void*)var_r4_3);
                                M2C_FIELD(M2C_FIELD(arg0,void**,0x3F4),void**,0x20) = (void *) M2C_FIELD(arg0,void**,0x1A8);
                                goto block_77;
                            }
                            goto block_118;
                        }
                        goto block_77;
                    }
                    goto block_118;
                }
block_77:
                temp_r3_9 = (void *)(fn_8019F2E8((u8*)lbl_8056FFBC + 0x64, M2C_FIELD(M2C_FIELD(arg0,void**,0x238),s32*,0x784), 0));
                M2C_FIELD(arg0,void**,0x46C) = temp_r3_9;
                M2C_FIELD(arg0,s32*,0x470) = (s32) M2C_FIELD(M2C_FIELD(arg0,void**,0x238),s32*,0x788);
                M2C_FIELD(arg0,s16*,0x362) = (s16) M2C_FIELD(arg0,s32*,0x90);
                if (temp_r3_9 != 0) {
                    M2C_FIELD(temp_r3_9,s32*,0xA4) = (s32) (M2C_FIELD(temp_r3_9,s32*,0xA4) | 0x800000);
                    temp_r3_10 = (s32)(M2C_FIELD(M2C_FIELD(arg0,void**,0x46C),s32*,0x90));
                    M2C_FIELD(arg0,s16*,0x360) = (s16) temp_r3_10;
                    if ((s16) M2C_FIELD(arg0,s16*,0x362) < 0) {
                        M2C_FIELD(arg0,s16*,0x362) = (s16) temp_r3_10;
                    }
                } else {
                    temp_r3_11 = (s32)(M2C_FIELD(arg0,volatile s32*,0x90));
                    M2C_FIELD(arg0,s16*,0x360) = (s16) temp_r3_11;
                    if ((s16) M2C_FIELD(arg0,s16*,0x362) < 0) {
                        M2C_FIELD(arg0,s16*,0x362) = (s16) temp_r3_11;
                    }
                }
                if (M2C_FIELD(arg0,s32*,0x54) & 2) {
                    M2C_FIELD(arg0,s32*,0x358) = (s32) (M2C_FIELD(arg0,s32*,0x358) | 1);
                }
                if (M2C_FIELD(arg0,s32*,0x58) & 4) {
                    M2C_FIELD(arg0,s32*,0x358) = (s32) (M2C_FIELD(arg0,s32*,0x358) | 2);
                }
                fn_801BBE88(arg0);
                fn_801C8D28(arg0);
                fn_801BF154(arg0);
                ordinary=fn_801CC084(M2C_FIELD(arg0,s32*,0x94)) == 0;
                if (ordinary && !(M2C_FIELD(arg0,s32*,0x54) & 0x100)) {
                    M2C_FIELD(arg0,s16*,0x6E) = (s16) M2C_FIELD(arg0,s16*,0x6C);
                    if (((s32) M2C_FIELD(arg0,s32*,0x94) == 7) && (M2C_FIELD(lbl_8056FF68,s32*,0) == 0xA)) {
                        M2C_FIELD(arg0,s16*,0x74) = (s16) M2C_FIELD(arg0,s16*,0x72);
                    } else {
                        M2C_FIELD(arg0,s16*,0x74) = (s16) ((M2C_FIELD(arg0,s16*,0x72) * fn_80169714(temp_r31, M2C_FIELD(arg0,s32*,0x94))) / 100);
                    }
                }
                command=M2C_FIELD(arg0,void**,0x21C);
                if (command == 0) {
                    var_r0_6 = (s32)(0);
                } else {
                    temp_r3_12 = (u32)(fn_801B2D10(arg0, 0x38));
                    temp_r5_4 = (void *)(M2C_FIELD(arg0,void**,0x21C));command=temp_r5_4;
                    if (temp_r3_12 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5_4,void**,0x18),void**,0x8)) {
                        var_r3_8 = (void *)(0);
                    } else {
                        var_r3_8 = (void *)(M2C_FIELD(temp_r5_4,s32*,0x1C) + (temp_r3_12 * 0xC));
                    }
                    if (var_r3_8 != 0) {
                        if ((s32) M2C_FIELD(var_r3_8,u8*,0x9) == 0) {
                            var_r0_6 = (s32)(0);
                        } else {
                            var_r0_6 = (s32)(M2C_FIELD(var_r3_8,s32*,0x4));
                        }
                    } else {
                        var_r0_6 = (s32)(0);
                    }
                }
                if (var_r0_6 != 0) {
                    if (command == 0) {
                        var_r4_4 = (s32)(0);
                    } else {
                        temp_r3_13 = (u32)(fn_801B2D10(arg0, 0x38));
                        temp_r5_5 = (void *)(M2C_FIELD(arg0,void**,0x21C));
                        if (temp_r3_13 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5_5,void**,0x18),void**,0x8)) {
                            var_r3_9 = (void *)(0);
                        } else {
                            var_r3_9 = (void *)(M2C_FIELD(temp_r5_5,s32*,0x1C) + (temp_r3_13 * 0xC));
                        }
                        if (var_r3_9 != 0) {
                            if ((s32) M2C_FIELD(var_r3_9,u8*,0x9) == 0) {
                                var_r4_4 = (s32)(0);
                            } else {
                                var_r4_4 = (s32)(M2C_FIELD(var_r3_9,s32*,0x4));
                            }
                        } else {
                            var_r4_4 = (s32)(0);
                        }
                    }
                    handle=fn_801B3700(arg0,(void*)var_r4_4,0x283C,0);
                    if (handle != 0) {
                        fn_801B3040(handle,M2C_FIELD(arg0,s32*,0x90), -1);
                        goto block_115;
                    }
                    goto block_118;
                }
block_115:
                M2C_FIELD(arg0,s32*,0x3F8) = 1;
                temp_r3_14 = (s32)(Actor_Spawn(arg0,1,0,0));
                var_r0_7 = (s32)(temp_r3_14);
                if (temp_r3_14 == 0) {
                    var_r0_7 = (s32)(fn_801BAF78(arg0, 1, 0, 0));
                }
                M2C_FIELD(arg0,s32*,0x400) = var_r0_7;
                fn_8000ECA8(lbl_803C2E68, arg3, M2C_FIELD(arg0,s32*,0x94));
                return arg0;
            }
            goto block_118;
        }
        goto loop_16;
    }
block_118:
    fn_8000ED4C((char*)lbl_803C2E68 + 0x29, arg3, M2C_FIELD(arg0,s32*,0x94));
    M2C_FIELD(arg0,s32*,0x4) = (s32) (M2C_FIELD(arg0,s32*,0x4) | 0x40000000);
    return arg0;
}
#pragma pop

void fn_801A47CC(void *arg0) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    void fn_801A4820(void *);
    extern const char lbl_803C2E68[];

    fn_801A4820(arg0);
    fn_8000ECA8(lbl_803C2E68 + 0x64, M2C_FIELD(arg0, s32 *, 0x90), M2C_FIELD(arg0, s32 *, 0x94));
    M2C_FIELD(arg0, s32 *, 0x18) |= 0x80000000;
}

#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_801B3BDC(void*);
extern "C" void fn_801B2E58(void*);
extern "C" void fn_801B2D40(void*);

extern "C" void fn_801A4820(void *arg0){
ActorVt *p; ActorVt *p400,*p464,*p460,*p1ac,*p1a8,*p1f0,*p4bc;DelObj *d;DelObj4 *d4;s32 offset;u32 i;u8 *walk;
p=M2C_FIELD(arg0,ActorVt**,0x468);if(p){p->v11();M2C_FIELD(arg0,s32*,0x468)=0;}
fn_801B3BDC(arg0);
p400=M2C_FIELD(arg0,ActorVt**,0x400);if(p400){p400->v11();M2C_FIELD(arg0,s32*,0x400)=0;}
p464=M2C_FIELD(arg0,ActorVt**,0x464);if(p464){p464->v11();M2C_FIELD(arg0,s32*,0x464)=0;}
p460=M2C_FIELD(arg0,ActorVt**,0x460);if(p460){p460->v11();M2C_FIELD(arg0,s32*,0x460)=0;}
{d=M2C_FIELD(arg0,DelObj**,0x3F4);if(d){delete d;M2C_FIELD(arg0,s32*,0x3F4)=0;}}
{d=M2C_FIELD(arg0,DelObj**,0x3F0);if(d){delete d;M2C_FIELD(arg0,s32*,0x3F0)=0;}}
{d=M2C_FIELD(arg0,DelObj**,0x3EC);if(d){delete d;M2C_FIELD(arg0,s32*,0x3EC)=0;}}
{d=M2C_FIELD(arg0,DelObj**,0x21C);if(d){delete d;M2C_FIELD(arg0,s32*,0x21C)=0;}}
if(M2C_FIELD(arg0,void**,0x1AC)){
for(i=0,offset=0;i<M2C_FIELD(arg0,u32*,0x1B0);offset+=12,i++){
p1ac=M2C_FIELD(M2C_FIELD(arg0,void**,0x1AC),ActorVt**,offset);
if(p1ac){p1ac->v03();M2C_FIELD(M2C_FIELD(arg0,void**,0x1AC),s32*,offset)=0;}
}
if(M2C_FIELD(arg0,void**,0x1AC)){fn_8000D82C(M2C_FIELD(arg0,void**,0x1AC));M2C_FIELD(arg0,s32*,0x1AC)=0;}
}
fn_801B2E58(arg0);fn_801B2D40(arg0);((ActorVt*)arg0)->v49();
p1a8=M2C_FIELD(arg0,ActorVt**,0x1A8);if(p1a8){p1a8->v03();M2C_FIELD(arg0,s32*,0x1A8)=0;}
{d=M2C_FIELD(arg0,DelObj**,0x224);if(d){delete d;M2C_FIELD(arg0,s32*,0x224)=0;}}
{d=M2C_FIELD(arg0,DelObj**,0x228);if(d){delete d;M2C_FIELD(arg0,s32*,0x228)=0;}}
{d4=M2C_FIELD(arg0,DelObj4**,0x230);if(d4){delete d4;M2C_FIELD(arg0,s32*,0x230)=0;}}
{d4=M2C_FIELD(arg0,DelObj4**,0x234);if(d4){delete d4;M2C_FIELD(arg0,s32*,0x234)=0;}}
walk=(u8*)arg0;i=0;
do{p1f0=M2C_FIELD(walk,ActorVt**,0x1F0);if(p1f0){p1f0->v03();M2C_FIELD(walk,s32*,0x1F0)=0;}i++;walk+=4;}while(i<10);
if(M2C_FIELD(arg0,void**,0x184)){fn_8037D0E8(M2C_FIELD(arg0,void**,0x184),0);M2C_FIELD(arg0,s32*,0x184)=0;}
p4bc=M2C_FIELD(arg0,ActorVt**,0x4BC);if(p4bc){p4bc->v11();M2C_FIELD(arg0,s32*,0x4BC)=0;}
}

extern "C" s32 fn_801B8144(void *, s32);
extern "C" Ret801C3E70 fn_801C3E70(void *);
extern "C" void fn_801A4B90(void *arg0) {
    extern void *lbl_8056FF40, *lbl_8056FF88, *lbl_8056FFBC;
    
    void *obj;
    u32 mode;
    s32 active;
    s32 cur;
    s32 found;
    s32 next;
    s32 dir;
    s32 v;

    if (!(M2C_FIELD(arg0, u32 *, 0xA8) & 1)) {
        return;
    }
    mode = 0;
    v = M2C_FIELD(arg0, s32 *, 0x3F8);
    if (v == 6) goto m69;
    if (v == 9) goto m69;
    if (v == 7) goto m7;
    goto mdone;
m69:
    mode |= 3;
    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x84) == 0) {
        mode |= 0x3C;
    }
    goto mdone;
m7:
    mode |= 2;
mdone:
    if ((mode & 1) && fn_801887C4() != 0 && ((VtCmdActor *)arg0)->v1B() != 0) {
        fn_801A5B18(arg0, 7, 0, 0, 1, 0.0f);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x3B4) == 1) {
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            active = 0;
        } else {
            active = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x100010) != 0;
        }
        if (active != 0) {
            if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
                active = 0;
            } else {
                active = (M2C_FIELD(lbl_8056FF40, u64 *, 0x78) & 0x20) != 0;
            }
            if (active == 0 && (mode & 0x20) && M2C_FIELD(lbl_8056FFBC, s32 *, 0xBB0) != 0 && ((VtCmdActor *)arg0)->v23(1, 1) != 0) {
                fn_801A5B18(arg0, 0x11, 0, 0, 1, 0.0f);
                return;
            }
        }
    }
    if (mode & 2) {
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            active = 0;
        } else {
            active = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 3) != 0;
        }
        if (active != 0) {
            mode = 0;
            if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
                active = 0;
            } else {
                active = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 2) != 0;
            }
            if (active != 0) {
                mode = 1;
            }
            if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
                active = 0;
            } else {
                active = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 1) != 0;
            }
            if (active != 0) {
                mode--;
            }
            if (mode == 0) {
                return;
            }
            cur = M2C_FIELD(arg0, s32 *, 0x3B4);
            found = 0;
            next = (s32)(cur + mode + 4) % 4;
            while (next != cur) {
                if (next == 0) goto n0;
                if (next == 3) goto n3;
                if (next == 2) goto n2;
                if (next == 1) goto n1;
                goto ndone;
            n0:
                found = 1;
                goto ndone;
            n3:
                if (((VtCmdActor *)arg0)->v21(0, 1, 1) != 0) {
                    found = 1;
                }
                goto ndone;
            n2:
                if (((VtCmdActor *)arg0)->v1E(0, 1) != 0) {
                    found = 1;
                }
                goto ndone;
            n1:
                fn_801C3E70(lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0);
                if (((VtCmdActor *)arg0)->v23(0, 1) != 0) {
                    found = 1;
                }
            ndone:
                if (found != 0) {
                    break;
                }
                next = (s32)(next + mode + 4) % 4;
            }
            if (found == 0) {
                fn_801A0C20(M2C_FIELD(lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x9C) : 0, s32 *, 0x48), 0xB, 0, 1, -1, 0.0f);
                ((VtCmdActor *)arg0)->v12(0x1F);
                return;
            }
            fn_801C04AC(arg0, next, 1);
            if (!(M2C_FIELD(arg0, u32 *, 0xAC) & 0x400)) {
                fn_801BFC14((s32)arg0);
            }
            return;
        }
    }
    if (mode & 4) {
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            active = 0;
        } else {
            active = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 8) != 0;
        }
        if (active == 0) {
            if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
                active = 0;
            } else {
                active = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 4) != 0;
            }
            if (active == 0) {
                goto check8;
            }
        }
        if (((VtCmdActor *)arg0)->v1F() != 0) {
            if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
                dir = 0;
            } else {
                dir = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 4) != 0;
            }
            if (fn_801B8144(arg0, dir) != 0) {
                fn_801A0C20(M2C_FIELD(lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x9C) : 0, s32 *, 0x48), 5, 0, 1, -1, 0.0f);
                fn_801B8538((s32)arg0);
                if (M2C_FIELD(arg0, s32 *, 0x3B4) == 1) {
                    ((VtCmdActor *)arg0)->v12(0x20);
                }
                return;
            }
        }
    }
check8:
    if (mode & 8) {
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            active = 0;
        } else {
            active = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x200040) != 0;
        }
        if (active != 0 && ((VtCmdActor *)arg0)->v1C() != 0) {
            fn_801A5B18(arg0, 0xC, 0, 0, 1, 0.0f);
            return;
        }
    }
    if (mode & 0x10) {
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            active = 0;
        } else {
            active = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x300) != 0;
        }
        if (active != 0 && ((VtCmdActor *)arg0)->v1D() != 0) {
            fn_801A5B18(arg0, 0xA, 0, 0, 1, 0.0f);
            return;
        }
    }
    v = M2C_FIELD(arg0, s32 *, 0x3F8);
    if (v == 4) goto s4;
    if (v == 9) goto s9;
    return;
s4:
    if (fn_80188810() != 0) {
        fn_801BFC14((s32)arg0);
    }
    return;
s9:
    if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
        active = 0;
    } else {
        active = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x100010) != 0;
    }
    if (active == 0) {
        return;
    }
    if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
        active = 0;
    } else {
        active = (M2C_FIELD(lbl_8056FF40, u64 *, 0x78) & 0x20) != 0;
    }
    if (active != 0) {
        return;
    }
    obj = M2C_FIELD(lbl_8056FFBC, void **, 0xD40) != 0 ? *M2C_FIELD(lbl_8056FFBC, void ***, 0xD40) : 0;
    if (obj == 0) {
        return;
    }
    v = M2C_FIELD(arg0, s32 *, 0x3B8);
    if (v == 0) goto t0;
    if (v == 1) goto t1;
    if (v == 2) goto t2;
    if (v == 3) goto t3;
    if (v == 4) goto t4;
    if (v == 5) goto t5;
    return;
t0:
    if (((VtCmdActor *)arg0)->v20(1, 1) != 0) {
        fn_801A5B18(arg0, 0xE, 0, 0, 1, 0.0f);
    }
    return;
t1:
    if (((VtCmdActor *)arg0)->v21(1, 1, 1) != 0) {
        fn_801A5B18(arg0, 0xF, 0, 0, 1, 0.0f);
    }
    return;
t2:
    if (((VtCmdActor *)arg0)->v25(1, 1, 1) != 0 || ((VtCmdActor *)arg0)->v26(1, 1, 1) != 0) {
        fn_801A5B18(arg0, 0x10, 0, 0, 1, 0.0f);
    }
    return;
t3:
    if (((VtCmdActor *)arg0)->v22(1, 1, 1) != 0) {
        fn_801A5B18(arg0, 0xF, 0, 0, 1, 0.0f);
    }
    return;
t4:
    if (((VtCmdActor *)arg0)->v1E(1, 1) != 0 && M2C_FIELD(obj, s16 *, 0x6E) < M2C_FIELD(obj, s16 *, 0x6C)) {
        fn_801A5B18(arg0, 0xB, 0, 0, 1, 0.0f);
    }
    return;
t5:
    if (((VtCmdActor *)arg0)->v23(1, 1) != 0) {
        fn_801A5B18(arg0, 0x11, 0, 0, 1, 0.0f);
    }
}

#pragma global_optimizer reset
#pragma cplusplus reset

void fn_801A54E8(void) {

}

#pragma cplusplus on
extern "C" Ret801BC0DC fn_801BC0DC(void *);

extern "C" void fn_801A54EC(void *arg0) {
    s32 bits;
    s32 ready;
    s32 blocked;
    void *p;
    f32 current;
    if (((ActorVt*)arg0)->v25()!=0) {
        p=M2C_FIELD(arg0,void**,0x1BC);
        if (M2C_FIELD(p,u8*,8)==0) ready=0;
        else ready=M2C_FIELD(p,s32*,0);
        if (ready!=0) {
            bits=M2C_FIELD(arg0,s32*,0xB0);
            blocked=0;
            if ((bits&0x20000000) && !(bits&0x40000000)) blocked=1;
            p=M2C_FIELD(arg0,void**,0x1A8);
            if (M2C_FIELD(p,s32*,0x48)!=0) {
                if (!(bits&0x04000000) && blocked==0 && (current=M2C_FIELD(p,f32*,0x4C), M2C_FIELD(arg0,f32*,0x1C8)!=current)) {
                    fn_8036AF3C((s32)p,M2C_FIELD(arg0,f32*,0x1C8));
                    M2C_FIELD(arg0,s32*,0xB0)|=0x80;
                }
                if (M2C_FIELD(arg0,s32*,0xB0)&0x10000000) {
                    fn_8036B39C(M2C_FIELD(arg0,void**,0x1A8),M2C_FIELD(arg0,f32*,0x1D8));
                    M2C_FIELD(arg0,s32*,0xB0)|=0x80;
                }
            }
            p=M2C_FIELD(arg0,void**,0x1A8);
            if (M2C_FIELD(p,s32*,0x58)!=0 && !(M2C_FIELD(arg0,s32*,0xB0)&0x04000000) && blocked==0 && (current=M2C_FIELD(p,f32*,0x5C), M2C_FIELD(arg0,f32*,0x1D0)!=current)) {
                fn_8036AF68((s32)p,M2C_FIELD(arg0,f32*,0x1D0));
                M2C_FIELD(arg0,s32*,0xB0)|=0x80;
            }
        }
        fn_801BC0DC(arg0);
    }
}

#pragma cplusplus reset
#pragma opt_propagation off

void fn_801A5624(void *arg0) {
 Ret801C8D28 fn_801C8D28(void *);
 M2C_UNK fn_803A12B0(struct Quat *,struct Quat *,f32);
 void fn_801B424C(void *,s32,s32,s32,s32,s32);
 extern void *lbl_8056FFC8;
 extern void *lbl_8056FFBC;
 extern s32 lbl_8056FF68;
 
 extern struct V4 lbl_8044AE40;
 struct V4 copy;
 struct Quat v;
 f32 dt;
 u32 idx;
 void *p;
 void *q;
 if (ActorCheck25(arg0)) {
 if(M2C_FIELD(arg0,s32*,0x46C)|| (M2C_FIELD(arg0,u32*,0xA4)&0x02000000)) fn_801C8D28(arg0);
 if(M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),void**,4)==arg0 && *fn_801C116C(arg0)==2) {
 dt=(M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000?0.0f:M2C_FIELD(lbl_8056FFC8,f32*,0x50);
 p=M2C_FIELD(lbl_8056FFBC,void**,0x50);
 if(p) { idx=M2C_FIELD(lbl_8056FF68,u32*,(M2C_FIELD(lbl_8056FF68,s32*,8)+0xB0)*4)&15; q=(u8*)M2C_FIELD(p,void**,0x40)+idx*0x28; }
 else q=0;
 fn_803A12B0(&v,(struct Quat*)((u8*)q+0x10),dt);
 copy=*(struct V4*)&v;
 lbl_8044AE40.x=copy.x;lbl_8044AE40.y=copy.y;lbl_8044AE40.z=copy.z;lbl_8044AE40.w=copy.w;
 fn_801B424C(arg0,-1,-1,1000,0,(s32)&lbl_8044AE40);
 }
 }
}

void fn_801A5778(void *arg0) {
    M2C_UNK fn_801B3DF0(void *);
    f32 fn_801BC04C();
    extern s32 lbl_805709A0;
    if (M2C_FIELD(arg0, s32 *, 0xB0) & 0x800) {
        fn_801CDF04(lbl_805709A0, fn_801BC04C());
        fn_801B3DF0(arg0);
    }
}

void fn_801A57C0(void) {

}

void fn_801A57C4(void *arg0) {
M2C_UNK fn_8036B3BC(void*); void fn_801B3F3C(void*);
s32 fn_8036AF70(s32);s32 fn_8036AF8C(s32);
extern void *lbl_8056FFC8;

u32 old,flags,update; u32 *current,*other; void *ref,*next,*model; f32 dt,length,limit;
old=M2C_FIELD(arg0,volatile u32*,0xB0);update=old&0x800;
M2C_FIELD(arg0,u32*,0xB0)&=0xFEFFE07F;
M2C_FIELD(arg0,u32*,0xAC)&=~0x80;
if(old&0x400){
if(M2C_FIELD(arg0,void**,0x46C))M2C_FIELD(arg0,u32*,0xB0)|=0x800000;
ref=M2C_FIELD(arg0,void**,0x1BC);
if(M2C_FIELD(ref,u8*,8)==0)current=NULL;else current=M2C_FIELD(ref,u32**,0);
if(current){
flags=M2C_FIELD(arg0,u32*,0xB0)&0x7DFFFFFF;
model=M2C_FIELD(arg0,void**,0x1A8);
M2C_FIELD(arg0,u32*,0xB0)=flags;
if(M2C_FIELD(model,s32*,0x48)){
if(flags&0x10000000){
if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000)dt=0.0f;else dt=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
M2C_FIELD(arg0,f32*,0x1D8)=M2C_FIELD(arg0,f32*,0x1D4)*dt+M2C_FIELD(arg0,f32*,0x1D8);
next=M2C_FIELD(arg0,void**,0x1C0);
if(next){if(M2C_FIELD(next,u8*,8)==0)other=NULL;else other=M2C_FIELD(next,u32**,0);}else other=NULL;
if((other && *other!=*current)||M2C_FIELD(arg0,f32*,0x1D8)>1.0f){
fn_8036B3BC(M2C_FIELD(arg0,void**,0x1A8));
M2C_FIELD(arg0,u32*,0xB0)=(M2C_FIELD(arg0,u32*,0xB0)&~0x10000000)|0x02000000;
}
}else fn_8036B3BC(model);
flags=M2C_FIELD(arg0,volatile u32*,0xB0);
if(!(flags&0x04000000)&&(!(flags&0x20000000)||(flags&0x40000000))){
if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000)dt=0.0f;else dt=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
M2C_FIELD(arg0,f32*,0x1C8)=M2C_FIELD(arg0,f32*,0x1C4)*dt+M2C_FIELD(arg0,f32*,0x1C8);
length=((f32(*)(s32))fn_8036AF70)(M2C_FIELD(arg0,s32*,0x1A8));
flags=M2C_FIELD(arg0,volatile u32*,0xB0);
if(flags&0x08000000){if(M2C_FIELD(arg0,f32*,0x1C8)>length){M2C_FIELD(arg0,f32*,0x1C8)-=length;M2C_FIELD(arg0,u32*,0xB0)|=0x80000000;}}
else if(flags&0x20000000){if(M2C_FIELD(arg0,f32*,0x1C8)>length){M2C_FIELD(arg0,f32*,0x1C8)=0.0f;M2C_FIELD(arg0,u32*,0xB0)=(M2C_FIELD(arg0,u32*,0xB0)&~0x40000000)|0x80000000;}}
else{if(M2C_FIELD(arg0,f32*,0x1C8)>length-1.0f){M2C_FIELD(arg0,f32*,0x1C8)=length-1.0f;M2C_FIELD(arg0,u32*,0xB0)|=0x80000000;}}
}
}
model=M2C_FIELD(arg0,void**,0x1A8);
if(M2C_FIELD(model,s32*,0x58)){
flags=M2C_FIELD(arg0,volatile u32*,0xB0);
if(!(flags&0x04000000)&&(flags&0x20000000)&&!(flags&0x40000000)){
if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000)dt=0.0f;else dt=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
M2C_FIELD(arg0,f32*,0x1D0)=M2C_FIELD(arg0,f32*,0x1CC)*dt+M2C_FIELD(arg0,f32*,0x1D0);
length=((f32(*)(s32))fn_8036AF8C)(M2C_FIELD(arg0,s32*,0x1A8));
flags=M2C_FIELD(arg0,volatile u32*,0xB0);
if(flags&0x08000000){if(M2C_FIELD(arg0,f32*,0x1D0)>length){M2C_FIELD(arg0,f32*,0x1D0)-=length;M2C_FIELD(arg0,u32*,0xB0)|=0x80000000;}}
else if(flags&0x20000000){if(M2C_FIELD(arg0,f32*,0x1D0)>length){M2C_FIELD(arg0,f32*,0x1D0)=0.0f;M2C_FIELD(arg0,u32*,0xB0)=(M2C_FIELD(arg0,u32*,0xB0)&~0x40000000)|0x80000000;}}
else{if(M2C_FIELD(arg0,f32*,0x1D0)>length-1.0f){M2C_FIELD(arg0,f32*,0x1D0)=length-1.0f;M2C_FIELD(arg0,u32*,0xB0)|=0x80000000;}}
}
}
}
}
if(update)fn_801B3F3C(arg0);
}

void fn_801A5B18(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0) {
    M2C_UNK fn_801B9D28(s32, void *);
    extern s32 lbl_80570008;
    struct {
        f32 f;
        s32 v[7];
    } msg;

    msg.f = farg0;
    msg.v[0] = M2C_FIELD(arg0, s32 *, 0x90);
    msg.v[1] = arg1;
    msg.v[2] = arg2;
    msg.v[3] = arg3;
    msg.v[4] = arg4;
    if (lbl_80570008 != 0) {
        fn_801B9D28(lbl_80570008, &msg);
    }
}

void *fn_801BAF78(void *, s32, s32, s32);

#pragma cplusplus on
#include "ActorSpawnVt.h"
extern "C" void fn_801A5B68(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r7;
    void *var_r3;
    void *obj;
    s32 check;
    s32 state;

    temp_r7 = M2C_FIELD(arg0, void **, 0x400);
    M2C_FIELD(arg0, s32 *, 0x3FC) = M2C_FIELD(arg0, s32 *, 0x3F8);
    M2C_FIELD(arg0, s32 *, 0x3F8) = arg1;
    if (temp_r7 != NULL) {
        ((ActorVt *) temp_r7)->v17();
    }
    temp_r7 = M2C_FIELD(arg0, void **, 0x400);
    if (temp_r7 != NULL) {
        ((ActorVt *) temp_r7)->v11();
        M2C_FIELD(arg0, void **, 0x400) = NULL;
    }
    var_r3 = ((ActorSpawnVt *) arg0)->v21(arg1, arg2, arg3);
    if (var_r3 == NULL) {
        var_r3 = fn_801BAF78(arg0, arg1, arg2, arg3);
    }
    M2C_FIELD(arg0, void **, 0x400) = var_r3;
    if (M2C_FIELD(arg0, s32 *, 0x3B4) == 3) {
        if ((u32) (M2C_FIELD(arg0, s32 *, 0x3F8) - 6) <= 3U) {
            if (fn_801B4334(arg0, 0x27D8) == NULL) {
                if (!Actor_IsType3(M2C_FIELD(arg0, s32 *, 0x94))) {
                    check = Actor_IsZero(arg0);
                    obj = fn_801B3780(arg0, M2C_FIELD(M2C_FIELD((void *) lbl_8056FFBC, void **, 0x64), s32 *, 0x70),
                                      check ? 0xC : 0xD, 0x27D8, 0);
                    if (obj != NULL) {
                        fn_801B3040(obj, M2C_FIELD(arg0, s32 *, 0x90), -1);
                    }
                }
            }
        } else {
            fn_801B43D8(arg0, 0x258);
        }
    }
    if (Actor_IsOne(arg0)) {
        state = M2C_FIELD(arg0, s32 *, 0x3F8);
        if ((u32) (state - 0x11) <= 1U || state == 7 || state == 0xE || state == 0x18) {
            fn_801B41DC(arg0, 0x283C);
        } else {
            fn_801B4214(arg0, 0x283C);
        }
    }
}

#pragma cplusplus off
s32 fn_801A5D48(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma cplusplus reset

s32 fn_801A5D48(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    void fn_800B43DC(void *,s32,void *);
    void fn_800B4614(void *,s32,void *);
    M2C_UNK fn_8001FB40(s32, s32, s32);
    M2C_UNK fn_800AF6DC(void *, s32, s32);
    void *fn_8000D760(s32);
    void *spC;
    void *sp8;
    u32 i;
    u32 n;
    u32 idx;
    void *chunk;
    void *tbl;
    void **arr;
    void *p;
    u32 id;
    void *mdl;
    void *gro;
    void *abd;

    id = M2C_FIELD(M2C_FIELD(arg0, void **, 0x240), u32 *, 4);
    fn_800B4568(M2C_FIELD(arg0, void **, 0x21C), (u8)arg3);
    fn_800B469C(M2C_FIELD(arg0, void **, 0x21C), (u8)arg3);
    M2C_FIELD(arg0, s32 *, 0x220) = 0;
    mdl = NULL;
    gro = NULL;
    M2C_FIELD(arg0, s32 *, 0x22C) = 0;
    abd = NULL;
    n = M2C_FIELD(arg1, u32 *, 0x10);
    n = ((n >> 24) | ((n >> 8) & 0xFF00)) | ((n << 24) | ((n << 8) & 0xFF0000));
    for (i = 0; i < n; i++) {
        chunk = fn_800BE474(arg1, i);
        if (chunk != NULL) {
            switch (*(u32 *)chunk) {
            case 'MDLI': if (mdl == NULL) mdl = chunk; break;
            case 'GRO3': if (gro == NULL) gro = chunk; break;
            case 'ABDA': if (abd == NULL) abd = chunk; break;
            }
        }
    }
    idx = M2C_FIELD((u8 *)M2C_FIELD(arg0, void **, 0x240) + arg2 * 4, u32 *, 8);
    tbl = M2C_FIELD(lbl_8056FFBC, void **, 0x64);
    if (M2C_FIELD(tbl, void ***, 0x38) == NULL || idx >= M2C_FIELD(tbl, u32 *, 0x3C)) p = NULL;
    else p = M2C_FIELD(tbl, void ***, 0x38)[idx];
    M2C_FIELD(arg0, void **, 0x238) = p;
    spC = NULL;
    sp8 = NULL;
    if (fn_8016C93C(*M2C_FIELD(arg0, void ***, 0x8C), id, mdl, gro, abd, &spC, &sp8) == 0) {
        return 0;
    }
    if (mdl != NULL) {
        struct Obj21C { u8 pad[0x10]; virtual void Destroy(s32) = 0; };
        struct Obj21C *o = M2C_FIELD(arg0, struct Obj21C **, 0x21C);
        if (o != NULL) {
            if (o != NULL) {
                o->Destroy(1);
            }
            M2C_FIELD(arg0, void **, 0x21C) = NULL;
        }
        p = fn_8000D760(0x28);
        if (p != NULL) p = fn_800B3FA8(p);
        M2C_FIELD(arg0, void **, 0x21C) = p;
        if (p == NULL) return 0;
        tbl = M2C_FIELD(lbl_8056FFBC, void **, 0x64);
        arr = M2C_FIELD(tbl, void ***, 0x30);
        if (arr == NULL || id >= M2C_FIELD(tbl, u32 *, 0x34)) chunk = NULL;
        else chunk = arr[id];
        fn_800B4068(p, chunk);
        fn_800B43DC(M2C_FIELD(arg0, void **, 0x21C), 0, M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x64), void **, 0x6C));
        fn_800B4614(M2C_FIELD(arg0, void **, 0x21C), 0, M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x64), void **, 0x70));
    }
    {
        u32 j;
        u32 m;
        void *c;
        m = M2C_FIELD(arg1, u32 *, 0x10);
        m = ((m >> 24) | ((m >> 8) & 0xFF00)) | ((m << 24) | ((m << 8) & 0xFF0000));
        for (j = 0; j < m; j++) {
            c = fn_800BE474(arg1, j);
            if (c != NULL) {
                switch (*(u32 *)c) {
                case 'GRO3':
                    if (c != gro && spC != NULL) {
                        fn_800AF6DC(spC, (s32)c, 0);
                        for (;;) {
                            if (fn_800B065C((s32)spC)) break;
                            fn_80354900((s64)10 * ((*(u32 *)0x800000F8 / 4) / 1000));
                        }
                    }
                    break;
                case 'ABRS':
                    if (sp8 != NULL) {
                        fn_8001FB40((s32)sp8, (s32)c, 0);
                        for (;;) {
                            if (fn_80020690((s32)sp8, (s32)c, 0)) break;
                            fn_80354900((s64)10 * ((*(u32 *)0x800000F8 / 4) / 1000));
                        }
                    }
                    break;
                }
            }
        }
    }
    M2C_FIELD(arg0, void **, 0x220) = spC;
    fn_800B43DC(M2C_FIELD(arg0, void **, 0x21C), (u8)arg4, spC);
    M2C_FIELD(arg0, void **, 0x22C) = sp8;
    fn_800B4614(M2C_FIELD(arg0, void **, 0x21C), (u8)arg4, sp8);
    return 1;
}

extern "C" M2C_UNK fn_8000ED4C(char *, ...);

extern "C" s32 fn_801CC868(s32, s32);

void * fn_801B3700(void *arg0, void *arg1, s32 arg2, s32 arg3);

extern "C" M2C_UNK fn_801B3DF0(void *arg0);
extern "C" void fn_801B3F3C(void *arg0);

void fn_801B424C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

extern "C" M2C_UNK fn_801B9D28(s32 arg0, void *arg1);

extern "C" void * fn_801B9E38(void *arg0, s32 arg1);

void fn_801BBE88(void *arg0);

#pragma cplusplus off
f32 fn_801BC04C(const void *arg0);

#pragma cplusplus on

extern "C" s32 lbl_8056FF6C;

s32 fn_801C113C();

#pragma cplusplus off
const char lbl_803C2E68[144] = 
    "[SLG][Unit] Initialized. Unit:%d Char:%d\0"
    "[Error][SLG][Unit] Fail in initialization. Unit:%d Char:%d\0"
    "[SLG][Unit] Release. Unit:%d Char:%d\0\0\0\0\0\0\0";

struct V4 lbl_8044AE40 = {0};
