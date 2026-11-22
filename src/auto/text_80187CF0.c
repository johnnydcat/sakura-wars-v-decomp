/* Functions from 0x80187CF0 to 0x80188938, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "ActorSpawnVt.h"

void *fn_8000D760(s32);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();
extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

extern void *lbl_80405310[];
extern const f32 lbl_80573310; extern const f32 lbl_80573314; extern const f32 lbl_80573318;
extern void *lbl_8056FF40;
extern const char lbl_803C21B0[];
s32 fn_801C128C(void *);

s32 fn_80188764(void);
void fn_801882C0(void *);
void fn_80188148(void *);
void fn_8037EEDC(void *, s32, s32);

struct Quat {
    s32 v[4];
};

#pragma cplusplus on

extern "C" M2C_UNK fn_8039E28C(s32);

extern s32 lbl_805709A0;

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
    void v18(); virtual void v19();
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

static inline s32 Unk0Ready(void) {
    extern void *lbl_8056FFBC;
    s32 var_r3;

    s32 inner;

    var_r3 = 0;
    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0) != 0) {
        inner = 0;
        if (M2C_FIELD(lbl_8056FFBC, s32 *, 4) != 0 || M2C_FIELD(lbl_8056FFBC, s32 *, 8) != 0) {
            inner = 1;
        }
        if (inner == 0) {
            var_r3 = 1;
        }
    }
    return var_r3;
}

struct ObjBase {
    u8 pad[0x10];
};

struct DelObj : ObjBase {
    virtual ~DelObj();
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

void *fn_80187CF0(void *arg0,void *arg1,void *arg2) {
M2C_UNK fn_800177E8(void *,s32);
M2C_UNK fn_8019A248(s32,s32);
void *fn_8000D760(s32);
void *fn_80014850(void *,s32,s32,s32,f32);
M2C_UNK fn_8000ED4C(char *,...);
void *p;
fn_800177E8(arg0,(s32)arg1);
fn_8019A248((s32)arg0+0x34,(s32)arg2);
M2C_FIELD(arg0,void**,0x10)=((u8 *)lbl_80405310);
M2C_FIELD(arg0,void**,0x34)=((u8 *)lbl_80405310)+0x38;
M2C_FIELD(arg0,u32*,0)=0x44415053;
lbl_8056FF40=arg0;
M2C_FIELD(arg0,void**,0x48)=(u8*)lbl_8056FFBC+0x3084;
M2C_FIELD(arg0,void**,0x4C)=0;
M2C_FIELD(arg0,s32*,0x50)=0;
M2C_FIELD(arg0,f32*,0x64)=lbl_80573310;
M2C_FIELD(arg0,f32*,0x5C)=lbl_80573310;
M2C_FIELD(arg0,f32*,0x58)=lbl_80573310;
M2C_FIELD(arg0,f32*,0x54)=lbl_80573310;
M2C_FIELD(arg0,f32*,0x60)=lbl_80573314;
M2C_FIELD(arg0,u64*,0x78)=0;
M2C_FIELD(arg0,u64*,0x80)=0;
M2C_FIELD(arg0,u64*,0x88)=0;
M2C_FIELD(arg0,u64*,0x90)=0;
fn_8037EEDC(M2C_FIELD(arg0,void**,0x48),0,0x38);
p=fn_8000D760(0x218);
if(p) p=fn_80014850(p,0,1,1,lbl_80573310);
M2C_FIELD(arg0,void**,0x4C)=p;
if(p) {
M2C_FIELD(p,u16*,0x98)=0;
M2C_FIELD(p,u16*,0x9a)=0;
M2C_FIELD(p,u16*,0x9c)=0;
M2C_FIELD(p,u16*,0x9e)=64;
M2C_FIELD(p,u64*,0xa0)=(u64)8<<32;
M2C_FIELD(p,u64*,0xa8)=(u64)4<<32;
p=M2C_FIELD(arg0,void**,0x4C);
M2C_FIELD(p,u16*,0x70)=0;
M2C_FIELD(p,u16*,0x72)=0;
M2C_FIELD(p,u16*,0x74)=0;
M2C_FIELD(p,u16*,0x76)=64;
M2C_FIELD(p,u64*,0x78)=(u64)1<<32;
M2C_FIELD(p,u64*,0x80)=(u64)2<<32;
p=M2C_FIELD(arg0,void**,0x4C);
M2C_FIELD(p,u16*,0xe8)=0;
M2C_FIELD(p,u16*,0xea)=0;
M2C_FIELD(p,u16*,0xec)=0;
M2C_FIELD(p,u16*,0xee)=64;
M2C_FIELD(p,u64*,0xf0)=(u64)8<<32;
M2C_FIELD(p,u64*,0xf8)=(u64)4<<32;
p=M2C_FIELD(arg0,void**,0x4C);
M2C_FIELD(p,u16*,0xc0)=0;
M2C_FIELD(p,u16*,0xc2)=0;
M2C_FIELD(p,u16*,0xc4)=0;
M2C_FIELD(p,u16*,0xc6)=64;
M2C_FIELD(p,u64*,0xc8)=(u64)1<<32;
M2C_FIELD(p,u64*,0xd0)=(u64)2<<32;
p=M2C_FIELD(arg0,void**,0x4C);
M2C_FIELD(p,u16*,0x138)=0;
M2C_FIELD(p,u16*,0x13a)=0;
M2C_FIELD(p,u16*,0x13c)=0;
M2C_FIELD(p,u16*,0x13e)=64;
M2C_FIELD(p,u64*,0x140)=(u64)128<<32;
M2C_FIELD(p,u64*,0x148)=(u64)64<<32;
p=M2C_FIELD(arg0,void**,0x4C);
M2C_FIELD(p,u16*,0x110)=0;
M2C_FIELD(p,u16*,0x112)=0;
M2C_FIELD(p,u16*,0x114)=0;
M2C_FIELD(p,u16*,0x116)=64;
M2C_FIELD(p,u64*,0x118)=(u64)16<<32;
M2C_FIELD(p,u64*,0x120)=(u64)32<<32;
M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),f32*,0x2C)=lbl_80573318;
fn_8000ECA8(lbl_803C21B0);
return arg0;
}
fn_8000ED4C((char*)lbl_803C21B0+0x1B);
return arg0;
}

#pragma cplusplus on
extern "C" void fn_80187F24(void *arg0) {
    extern void *lbl_8056FF40;
    extern const char lbl_803C21B0[];
    DelObj *owned;

    owned = M2C_FIELD(arg0, DelObj **, 0x4C);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0x4C) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    lbl_8056FF40 = NULL;
    fn_8000ECA8(lbl_803C21B0 + 0x48);
    M2C_FIELD(arg0, u32 *, 0x18) |= 0x80000000;
}
#pragma cplusplus reset

void fn_80187FA8(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(arg0, u64 *, 0x78) = M2C_FIELD(temp_r4, u64 *, 0x48);
    M2C_FIELD(arg0, u64 *, 0x80) = M2C_FIELD(temp_r4, u64 *, 0x50);
    M2C_FIELD(arg0, u64 *, 0x88) = M2C_FIELD(temp_r4, u64 *, 0x58);
    M2C_FIELD(arg0, u64 *, 0x90) = M2C_FIELD(temp_r4, u64 *, 0x60);
    if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
        M2C_FIELD(arg0, u64 *, 0x78) &= ~0x300130ULL;
        M2C_FIELD(arg0, u64 *, 0x80) &= ~0x300130ULL;
        M2C_FIELD(arg0, u64 *, 0x88) &= ~0x300130ULL;
        M2C_FIELD(arg0, u64 *, 0x90) &= ~0x300130ULL;
    }
    if (fn_80188764() != 0) {
        fn_801882C0(arg0);
        fn_80188148(arg0);
    }
}

void fn_80188088(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x50);
    if (temp_r4 != 0) {
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) (temp_r4 - 1);
    }
}

void fn_801880A0(void *arg0, u32 arg1) {
    s32 fn_801C128C(void *);
    extern void *lbl_8056FFBC;
    void *obj;

    switch (arg1) {
    case 0:
    case 3:
    case 13:
    case 15:
    case 30:
    case 32:
    case 34:
    case 36:
    case 40:
    case 51:
    case 57:
    case 58:
    case 62:
    case 63:
    case 64:
    case 70:
    case 72:
    case 73:
    case 74:
    case 82:
    case 91:
    case 97:
    case 116:
        M2C_FIELD(arg0, s32 *, 0x50) = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), s32 *, 0xB8C);
        break;
    case 44:
    case 50:
        obj = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
        if (obj != NULL && fn_801C128C(obj) != 0) {
            M2C_FIELD(arg0, s32 *, 0x50) = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), s32 *, 0xB8C);
        }
        break;
    case 22:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x40) = 0;
        break;
    case 25:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x40) = 1;
        break;
    }
}

void fn_80188148(void *arg0) {
 extern void *lbl_8056FFBC,*lbl_8056FF30,*lbl_8056FFE8;
 extern s32 lbl_8056FF68;
 extern const f32 lbl_80573310; extern const f32 lbl_80573314;
 M2C_UNK fn_8039E28C(s32);
 M2C_UNK fn_8039E9C0(s32,s32,s32);
 M2C_UNK fn_8039E750(void *,void *,void *);
 f32 mat[12];
 void *table=M2C_FIELD(lbl_8056FFBC,void **,0x50);
 f32 *src,*dst;
 s32 *entry;
 s32 mode,angle;
 void *actor;
 if(table) {
 src=M2C_FIELD(arg0,f32 **,0x48);
 dst=src+10;
 entry=table?(s32 *)(M2C_FIELD(table,s32 *,0x20)+M2C_FIELD((void *)lbl_8056FF68,s32 *,8)*0x17C):NULL;
 mode=entry?*entry:0;
 if(1 > mode || 2 < mode) {
 if(mode==0) {
 {f32 w; f32 y=src[1];dst[0]=src[0];dst[1]=lbl_80573310;w=lbl_80573314;dst[2]=y;dst[3]=w;}
 fn_8039E28C((s32)mat);
 angle=lbl_8056FF30?M2C_FIELD(lbl_8056FF30,s32 *,0x70):0;
 fn_8039E9C0((s32)mat,(s32)mat,-angle);
 fn_8039E750(dst,mat,dst);
 dst[2]=-dst[2];
 }
 } else {
 {f32 w,z,x,y; y=src[1];x=-src[0];z=lbl_80573310;w=lbl_80573314;dst[0]=x;dst[1]=y;dst[2]=z;dst[3]=w;
 dst[1]=y*M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0x50),f32 *,0x1C0);}
 if(M2C_FIELD(lbl_8056FFBC,s32 *,0x90)) actor=lbl_8056FFE8?M2C_FIELD(lbl_8056FFE8,void **,0x140):NULL;
 else actor=M2C_FIELD(lbl_8056FFBC,void **,0x68);
 if(actor) fn_8039E750(dst,(u8 *)actor+0x404,dst);
 }
 }
}

#pragma global_optimizer off

void fn_801882C0(void *arg0) {
f64 fn_80224578(f64);
void *fn_8035EB38(void *);
f32 fn_8037F7C4(void *,s32);
u8 fn_8037F970(void *,void *);
void fn_8039E508(void *,void *);
M2C_UNK fn_8039E750(void *,void *,void *);
f32 fn_803A10FC(f32 *,void *);
M2C_UNK fn_803A1100(struct Quat *,struct Quat *);
f32 fn_803A1194(struct Quat *);
extern s32 lbl_8056FF68,lbl_805709A0;
extern void *lbl_8056FFBC;
extern const f32 lbl_80573310; extern const f32 lbl_80573314; extern const f32 lbl_8057331C;

    f32 sp8[12];
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f31_3;
    f32 temp_f3;
    s32 *var_r3;
    s32 var_r0;
    s32 var_r28;
    u8 temp_r3_2;
    void *temp_r31;
    void *temp_r30;
    void *temp_r3;
    void *temp_r3_3;
    void *temp_r3_4;
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0,void * *,0x4C);
    temp_r31 = M2C_FIELD(lbl_8056FFBC,void * *,0x50);
    temp_r30 = M2C_FIELD(arg0,void * *,0x48);
    if (!(M2C_FIELD(temp_r5,s32 *,0x4C) & 0x20)) {
        temp_f31 = fn_8037F7C4(temp_r5, 0);
        M2C_FIELD(temp_r30,f32 *,0x0) = fn_8037F7C4(M2C_FIELD(arg0,void * *,0x4C), 1);
        M2C_FIELD(temp_r30,f32 *,0x4) = temp_f31;
        M2C_FIELD(temp_r30,f32 *,0x8) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0xC) = (f32) lbl_80573314;
    } else {
        M2C_FIELD(temp_r30,f32 *,0x0) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0x4) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0x8) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0xC) = (f32) lbl_80573314;
    }
    M2C_FIELD(M2C_FIELD(arg0,void * *,0x48),f32 *,0x20) = fn_803A1194((struct Quat *)temp_r30);
    temp_r3 = M2C_FIELD(arg0,void * *,0x48);
    temp_f1 = M2C_FIELD(temp_r3,f32 *,0x20);
    if (temp_f1 < M2C_FIELD(temp_r31,f32 *,0xB90)) {
        M2C_FIELD(temp_r3,f32 *,0x20) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0x8) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0x4) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0x0) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0xC) = (f32) lbl_80573314;
    } else if (temp_f1 > lbl_80573314) {
        M2C_FIELD(temp_r3,f32 *,0x20) = (f32) lbl_80573314;
        fn_803A1100((struct Quat *)temp_r30,(struct Quat *)temp_r30);
    } else {
        fn_803A1100((struct Quat *)temp_r30,(struct Quat *)temp_r30);
        temp_f1_2 = M2C_FIELD(M2C_FIELD(arg0,void * *,0x48),f32 *,0x20);
        M2C_FIELD(temp_r30,f32 *,0x0) = (f32) (M2C_FIELD(temp_r30,f32 *,0x0) * temp_f1_2);
        M2C_FIELD(temp_r30,f32 *,0x4) = (f32) (M2C_FIELD(temp_r30,f32 *,0x4) * temp_f1_2);
        M2C_FIELD(temp_r30,f32 *,0x8) = (f32) (M2C_FIELD(temp_r30,f32 *,0x8) * temp_f1_2);
    }
    var_r28 = 0;
    if ((lbl_80573310 == M2C_FIELD(arg0,f32 *,0x64) && lbl_80573310 != M2C_FIELD(M2C_FIELD(arg0,void **,0x48),f32 *,0x20)) || (lbl_80573310 != M2C_FIELD(arg0,f32 *,0x64) && lbl_80573310 == M2C_FIELD(M2C_FIELD(arg0,void **,0x48),f32 *,0x20))) {
        var_r28 = 1;
    } else {
        if ((s32) (lbl_8057331C * (f32) fn_80224578(fn_803A10FC((f32 *)((u8 *)(u8 *)arg0 + 0x54), temp_r30))) > (s32) M2C_FIELD(temp_r31,s32 *,0xB98)) {
            var_r28 = 1;
        }
    }
    if (var_r28 != 0) {
        if ((s32) M2C_FIELD(lbl_805709A0,s32 *,0x24) != 0) {
            fn_8039E508(sp8, fn_8035EB38(M2C_FIELD(lbl_805709A0,void **,0x24)));
            fn_8039E750((u8 *)arg0 + 0x68, sp8, temp_r30);
        }
        M2C_FIELD(arg0,f32 *,0x54) = (f32) M2C_FIELD(temp_r30,f32 *,0x0);
        M2C_FIELD(arg0,f32 *,0x58) = (f32) M2C_FIELD(temp_r30,f32 *,0x4);
        M2C_FIELD(arg0,f32 *,0x5C) = (f32) M2C_FIELD(temp_r30,f32 *,0x8);
        M2C_FIELD(arg0,f32 *,0x60) = (f32) M2C_FIELD(temp_r30,f32 *,0xC);
        M2C_FIELD(arg0,f32 *,0x64) = M2C_FIELD(M2C_FIELD(arg0,void **,0x48),f32 *,0x20);
    }
    temp_r4 = M2C_FIELD(arg0,void * *,0x48);
    temp_r30 = (u8 *)temp_r4 + 0x10;
    temp_r3_2 = fn_8037F970(M2C_FIELD(arg0,void * *,0x4C), temp_r4);
    if (temp_r3_2 == 0) goto mode0;
 if ((s32)temp_r3_2 == 1) goto mode1;
 if ((s32)temp_r3_2 == 2) goto mode2;
 goto mode_done;
 mode0:
        M2C_FIELD(temp_r30,f32 *,0x0) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0x4) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0x8) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0xC) = (f32) lbl_80573314;

 goto mode_done;
 mode1:
            if (M2C_FIELD(M2C_FIELD(arg0,void * *,0x4C),u32 *,0x4C) & 0x20) {
                temp_f31_2 = fn_8037F7C4(M2C_FIELD(arg0,void **,0x4C),0);
                M2C_FIELD(temp_r30,f32 *,0x0) = fn_8037F7C4(M2C_FIELD(arg0,void * *,0x4C), 1);
                M2C_FIELD(temp_r30,f32 *,0x4) = temp_f31_2;
                M2C_FIELD(temp_r30,f32 *,0x8) = (f32) lbl_80573310;
                M2C_FIELD(temp_r30,f32 *,0xC) = (f32) lbl_80573314;
            } else {
                M2C_FIELD(temp_r30,f32 *,0x0) = (f32) lbl_80573310;
                M2C_FIELD(temp_r30,f32 *,0x4) = (f32) lbl_80573310;
                M2C_FIELD(temp_r30,f32 *,0x8) = (f32) lbl_80573310;
                M2C_FIELD(temp_r30,f32 *,0xC) = (f32) lbl_80573314;
            }
 goto mode_done;
 mode2:
            temp_f31_3 = fn_8037F7C4(M2C_FIELD(arg0,void * *,0x4C), 4);
            M2C_FIELD(temp_r30,f32 *,0x0) = fn_8037F7C4(M2C_FIELD(arg0,void * *,0x4C), 5);
            M2C_FIELD(temp_r30,f32 *,0x4) = temp_f31_3;
            M2C_FIELD(temp_r30,f32 *,0x8) = (f32) lbl_80573310;
            M2C_FIELD(temp_r30,f32 *,0xC) = (f32) lbl_80573314;
 mode_done:
    M2C_FIELD(M2C_FIELD(arg0,void * *,0x48),f32 *,0x24) = fn_803A1194((struct Quat *)temp_r30);
    temp_r4_2 = M2C_FIELD(lbl_8056FFBC,void * *,0x50);
    if ((s32)temp_r4_2 != 0) {
        var_r3 = (s32 *)((u8 *)M2C_FIELD(temp_r4_2,void * *,0x20) + (M2C_FIELD(lbl_8056FF68,s32 *,0x8) * 0x17C));
    } else {
        var_r3 = NULL;
    }
    if ((s32)var_r3 != 0) {
        var_r0 = *var_r3;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        temp_r3_3 = M2C_FIELD(arg0,void * *,0x48);
        temp_f1_3 = M2C_FIELD(temp_r3_3,f32 *,0x24);
        if (temp_f1_3 < M2C_FIELD(temp_r31,f32 *,0xB90)) {
            M2C_FIELD(temp_r3_3,f32 *,0x24) = (f32) lbl_80573310;
            M2C_FIELD(temp_r30,f32 *,0x8) = (f32) lbl_80573310;
            M2C_FIELD(temp_r30,f32 *,0x4) = (f32) lbl_80573310;
            M2C_FIELD(temp_r30,f32 *,0x0) = (f32) lbl_80573310;
            M2C_FIELD(temp_r30,f32 *,0xC) = (f32) lbl_80573314;
            return;
        }
        if (temp_f1_3 > lbl_80573314) {
            M2C_FIELD(temp_r3_3,f32 *,0x24) = (f32) lbl_80573314;
            fn_803A1100((struct Quat *)temp_r30,(struct Quat *)temp_r30);
            return;
        }
        fn_803A1100((struct Quat *)temp_r30,(struct Quat *)temp_r30);
        temp_f1_4 = M2C_FIELD(M2C_FIELD(arg0,void * *,0x48),f32 *,0x24);
        M2C_FIELD(temp_r30,f32 *,0x0) = (f32) (M2C_FIELD(temp_r30,f32 *,0x0) * temp_f1_4);
        M2C_FIELD(temp_r30,f32 *,0x4) = (f32) (M2C_FIELD(temp_r30,f32 *,0x4) * temp_f1_4);
        M2C_FIELD(temp_r30,f32 *,0x8) = (f32) (M2C_FIELD(temp_r30,f32 *,0x8) * temp_f1_4);
        return;
    }
    temp_r3_4 = M2C_FIELD(arg0,void * *,0x48);
    temp_f1_5 = M2C_FIELD(temp_r3_4,f32 *,0x24);
    if (temp_f1_5 < M2C_FIELD(temp_r31,f32 *,0xB94)) {
        M2C_FIELD(temp_r3_4,f32 *,0x24) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0x8) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0x4) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0x0) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0xC) = (f32) lbl_80573314;
        return;
    }
    if (temp_f1_5 > lbl_80573314) {
        M2C_FIELD(temp_r3_4,f32 *,0x24) = (f32) lbl_80573314;
        fn_803A1100((struct Quat *)temp_r30,(struct Quat *)temp_r30);
        return;
    }
    fn_803A1100((struct Quat *)temp_r30,(struct Quat *)temp_r30);
    temp_f3 = M2C_FIELD(temp_r31,f32 *,0xB94);
    temp_f1_6 = (M2C_FIELD(M2C_FIELD(arg0,void * *,0x48),f32 *,0x24) - temp_f3) / (lbl_80573314 - temp_f3);
    M2C_FIELD(temp_r30,f32 *,0x0) = (f32) (M2C_FIELD(temp_r30,f32 *,0x0) * temp_f1_6);
    M2C_FIELD(temp_r30,f32 *,0x4) = (f32) (M2C_FIELD(temp_r30,f32 *,0x4) * temp_f1_6);
    M2C_FIELD(temp_r30,f32 *,0x8) = (f32) (M2C_FIELD(temp_r30,f32 *,0x8) * temp_f1_6);
}
#pragma global_optimizer reset

s32 fn_80188764(void) {
    extern void *lbl_8056FFBC;
    s32 var_r3;

    var_r3 = 0;
    if (Unk0Ready() != 0 && M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
        var_r3 = 1;
    }
    return var_r3;
}

s32 fn_801887C4(void) {
    extern void *lbl_8056FFBC;
    extern const f32 lbl_80573310;
    s32 fn_80188764(void);

    if (fn_80188764() == 0) {
        return 0;
    }
    return lbl_80573310 != M2C_FIELD(lbl_8056FFBC, f32 *, 0x30A4);
}

s32 fn_80188810(void) {
    extern void *lbl_8056FF40;
    extern void *lbl_8056FFBC;
    extern const f32 lbl_80573310;
    s32 fn_80188764(void);
    s32 var_r0;
    s32 var_r3;

    if (fn_80188764() == 0) {
        return 1;
    }
    if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
        var_r0 = 0;
    } else {
        var_r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x78) & 0x3F3FFF) != 0;
    }
    var_r3 = 0;
    if (var_r0 != 0 || lbl_80573310 != M2C_FIELD(lbl_8056FFBC, f32 *, 0x30A4)) {
        var_r3 = 1;
    }
    return var_r3;
}

s32 fn_801888A0(void) {
    extern void *lbl_8056FF40;

    return (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x41000) != 0;
}

M2C_UNK fn_801888C0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        fn_8019A2F0((char *) arg0 + 0x34, 0);
        fn_80017824((void *) arg0, 0);
        if (arg1 > 0) {
            fn_80017884((void *) arg0);
        }
    }
    return arg0;
}

void fn_80188928(s32 arg0, s32 arg1) {
    M2C_UNK fn_801888C0(s32, s32);
    fn_801888C0(arg0 - 0x34, arg1);
}

void fn_80188930(s32 arg0, u32 arg1) {
    fn_801880A0((void *) (arg0 - 0x34), arg1);
}

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

#pragma cplusplus reset

M2C_UNK fn_8039E9C0(s32, s32, s32);

static void fn_80197728(void *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    M2C_FIELD(arg0, s32 *, 0x60) = 1;
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2A94);
}

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

const char lbl_803C2BB0[];

#include "ActorSpawnVt.h"

M2C_UNK fn_8000ED4C(char *, ...);

f32 fn_803A1194(struct Quat *);

#pragma cplusplus on

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

extern "C" s32 lbl_8056FF6C;

#pragma cplusplus off

/* data (moved from auto_data/data_8040530C.c) */
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

void *lbl_80405310[20] = {
    0, 0, &fn_801888C0, &fn_80187FA8,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_80188088, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80187F24, 0, 0,
    &fn_80188928, &fn_8019A3D0, &fn_80188930, &fn_801880A0
};

/* data (moved from auto_data/sdata2_805732F0.c) */
const f32 lbl_80573310 = 0.0f;
const f32 lbl_80573314 = 1.0f;
const f32 lbl_80573318 = 2.0f;
const f32 lbl_8057331C = 10430.378f;

/* data (moved from auto_data/rodata_803C0250.c) */
const char lbl_803C21B0[96] = "[SLG][PadSys] Initialized.\000[Error][SLG][PadSys] Fail in initialization.\000[SLG][PadSys] Release.";
