/* Functions from 0x8018507C to 0x80187714, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

typedef void VOID;

#include "ActorSpawnVt.h"
void fn_8018609C(s32);

void *fn_8037CF7C(s32, s32);
M2C_UNK fn_8037EDD0(s32, s32, s32);
void *fn_800AF588(void *, void *, void *);
s32 fn_8001BB14(s32);
void *fn_8001E1F0(void *, void *);
M2C_UNK fn_8001FB40(s32, s32, s32);

void *fn_8000D760(s32);

static inline void *ResChunk85888(void *res, u32 index) {
    if (M2C_FIELD(res, void ***, 0x5C) == NULL || M2C_FIELD(res, u32 *, 0x54) <= index) return NULL;
    return M2C_FIELD(res, void ***, 0x5C)[index];
}
extern void *lbl_8056FFBC;

static inline u32 Swap32_85888(u32 x) { return (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)); }

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

extern void *lbl_8056FF40;

s32 fn_80020690(s32,s32,s32);

void *fn_800BE474(void *,u32);
void fn_80354900(s64);

void *fn_8001787C(s32);

M2C_UNK fn_80362BB0();

M2C_UNK fn_803ABC60();

void fn_8037EEDC(void *, s32, s32);
void fn_801CDF04(s32, f32);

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

struct ClipObj {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void v03(s32 arg0, s32 arg1);
    virtual void v04(); virtual void v05();
    virtual void v06(s32 arg0);
};

extern "C" s32 fn_80381544(f32);
extern "C" M2C_UNK fn_8039E270(void *, s32);

struct ObjBase {
    u8 pad[0x10];
};

struct DelObj : ObjBase {
    virtual ~DelObj();
};

struct ListObj {
    virtual ~ListObj();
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

void *fn_8018507C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern void *lbl_804050C8[];
    extern const char lbl_803C20B8[];
    extern void *lbl_8056FFBC;
    extern const f32 lbl_805732F8;
    extern const f32 lbl_805732FC;
    extern s32 lbl_8056FF70;
    extern s32 lbl_8056FF78;
    extern void *lbl_8056FF7C;

    fn_800177E8(arg0, arg1);
    fn_8019A248((s32) arg0 + 0x34, arg2);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_804050C8);
    M2C_FIELD(arg0, void **, 0x34) = ((u8 *)lbl_804050C8) + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x53504D53;
    M2C_FIELD(arg0, void **, 0x48) = (u8 *) lbl_8056FFBC + 0x54;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, f32 *, 0x78) = lbl_805732F8;
    M2C_FIELD(arg0, f32 *, 0x7C) = lbl_805732F8;
    M2C_FIELD(arg0, f32 *, 0x70) = lbl_805732F8;
    M2C_FIELD(arg0, f32 *, 0x74) = lbl_805732FC;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    fn_8037EEDC((u8 *) arg0 + 0x9C, 0, 0x34);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 8) = lbl_805732F8;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0) = 0;
    lbl_8056FF70 = 0;
    lbl_8056FF78 = 0;
    lbl_8056FF7C = NULL;
    fn_8000ECA8(lbl_803C20B8);
    return arg0;
}

void fn_8018519C(void *arg0) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern const char lbl_803C20B8[];

    fn_8018609C((s32)arg0);
    fn_8000ECA8(lbl_803C20B8 + 0x18);
    M2C_FIELD(arg0, s32 *, 0x18) |= 0x80000000;
}

#pragma global_optimizer off

void fn_801851E8(void *arg0) {
M2C_UNK fn_8001A7F8(void*,f32);
M2C_UNK fn_8039E28C(s32);
M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);
extern const f32 lbl_805732FC;
extern void *lbl_8056FFC8;
extern void *lbl_8056FFBC;
extern s32 lbl_8056FF68;
extern s32 lbl_8056FF78;
f32 mat[12];
s32 offset;
u32 i,flags,kind,index;
void *item;
f32 delta;
if((M2C_FIELD(arg0,u32*,4)&0x20000000) && !(M2C_FIELD(arg0,u32*,0x4C)&1) && lbl_805732FC!=M2C_FIELD(M2C_FIELD(arg0,void**,0x48),f32*,8)) {
delta=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000 ? lbl_805732FC:M2C_FIELD(lbl_8056FFC8,f32*,0x50));
if(lbl_8056FF78) fn_8001A7F8((void*)lbl_8056FF78,delta);
index=((u32*)lbl_8056FF68)[M2C_FIELD(lbl_8056FF68,s32*,8)+0xB0]&15;
if(M2C_FIELD(lbl_8056FFBC,s32*,0x44)) fn_8039E28C((s32)mat);
else {
fn_8039E270(mat,M2C_FIELD(arg0,s32**,0x84)[index]);
if(M2C_FIELD(arg0,s32*,0x88)) fn_8039EA48((s32)mat,(s32)mat,M2C_FIELD(arg0,s32*,0x8C),M2C_FIELD(arg0,s32*,0x90),M2C_FIELD(arg0,s32*,0x94));
}
for(i=0,offset=0;i<M2C_FIELD(arg0,u32*,0x5C);offset+=4,i++) {
item=M2C_FIELD(M2C_FIELD(arg0,u8**,0x54)+offset,void**,0);
if(item) {
flags=M2C_FIELD(M2C_FIELD(arg0,u8**,0x58)+offset,u32*,0);
if((u8)flags==M2C_FIELD(lbl_8056FF68,u32*,0x204)) {
kind=flags>>24;
if(kind==0 || kind==4) {
fn_8039E270((u8*)item+0x10,(s32)mat);
delta=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000 ? lbl_805732FC:M2C_FIELD(lbl_8056FFC8,f32*,0x50));
fn_8001A7F8(M2C_FIELD(M2C_FIELD(arg0,u8**,0x54)+offset,void**,0),delta);
}
}
}
}
}
}
#pragma global_optimizer reset

void fn_80185388(void *arg0) {
    void fn_80186FD8(void *);
    void fn_801872F0(void *);
    extern const f32 lbl_805732FC;
    s32 temp_r5;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
        temp_r5 = M2C_FIELD(arg0, s32 *, 0x4C);
        if (!(temp_r5 & 1) && (lbl_805732FC != M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 8))) {
            if (temp_r5 & 4) {
                fn_80186FD8(arg0);
            }
            if (M2C_FIELD(arg0, s32 *, 0x4C) & 8) {
                fn_801872F0(arg0);
            }
        }
    }
}

void fn_801853FC(void *arg0) {
    M2C_UNK fn_80363004(s32);
    M2C_UNK fn_8001A974(s32);
    void fn_8019B1C4(void);
    void fn_8019B254(void);
    void fn_8018719C(void*);
    void fn_801873F0(void*);
    extern const f32 lbl_805732FC;
    extern s32 lbl_805709A0;
    extern s32 lbl_8056FF78;
    extern s32 lbl_8056F518;
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    s32 offset;
    u32 i;
    s32 gfx;
    s32 item;
    u32 flags;
    u32 kind;
    f32 scale;
    if ((M2C_FIELD(arg0,u32*,4)&0x20000000) && !(M2C_FIELD(arg0,u32*,0x4C)&2) && lbl_805732FC!=M2C_FIELD(M2C_FIELD(arg0,void**,0x48),f32*,8)) {
        fn_80363004(lbl_805709A0);
        M2C_FIELD(arg0,u32*,0x50)=M2C_FIELD(M2C_FIELD(lbl_805709A0,void**,0x120),u16*,0x42);
        gfx=lbl_805709A0;
        fn_80362BB0(gfx);
        M2C_FIELD(M2C_FIELD(gfx,void**,0x120),u16*,0x42)=3000;
        fn_8019B1C4();
        fn_8019B254();
        if (lbl_8056FF78!=0) {
            lbl_8056F518=0;
            fn_8001A974(lbl_8056FF78);
        }
        scale=M2C_FIELD(lbl_8056FFBC,f32*,0x40);
        fn_801CDF04(lbl_805709A0,M2C_FIELD(M2C_FIELD(arg0,void**,0x48),f32*,8)*scale);
        for (i=0,offset=0;i<M2C_FIELD(arg0,u32*,0x5C);offset+=4,++i) {
            item=M2C_FIELD(M2C_FIELD(arg0,u8**,0x54)+offset,s32*,0);
            if (item!=0) {
                flags=M2C_FIELD(M2C_FIELD(arg0,u8**,0x58)+offset,u32*,0);
                if ((u8)flags==M2C_FIELD(lbl_8056FF68,u32*,0x204)) {
                    kind=flags>>24;
                    if (kind==0 || kind==4) fn_8001A974(item);
                }
            }
        }
        if (M2C_FIELD(arg0,u32*,0x4C)&4) fn_8018719C(arg0);
        if (M2C_FIELD(arg0,u32*,0x4C)&8) fn_801873F0(arg0);
    }
}

void fn_80185554(void *arg0) {
    void fn_8019B20C(void);
    M2C_UNK fn_80362BB0();
    M2C_UNK fn_80363074();
    extern s32 lbl_805709A0;
    extern const f32 lbl_805732FC;
    u64 value;
    void *obj;

    if ((M2C_FIELD(arg0, s32 *, 4) & 0x20000000) && !(M2C_FIELD(arg0, s32 *, 0x4C) & 2)
        && (lbl_805732FC != M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 8))) {
        fn_8019B20C();
        obj = (void *) lbl_805709A0;
        value = M2C_FIELD(arg0, u32 *, 0x50);
        fn_80362BB0(obj);
        M2C_FIELD(M2C_FIELD(obj, void **, 0x120), u16 *, 0x42) = value & 0xFFFF;
        fn_80363074(lbl_805709A0);
    }
}

void fn_801855E0(void *arg0) {
    M2C_UNK fn_8001AAF0(s32);
    void fn_8018727C(void *);
    void fn_8018747C(void *);
    s32 fn_80381544(f32);
    extern const f32 lbl_805732F8;
    extern const f32 lbl_805732FC;
    extern const f32 lbl_80573300;
    extern s32 lbl_8056FF78;
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FFC8;
    s32 offset;
    u32 i;
    u8 *elem;
    void *obj;
    s32 item;
    u32 flags;
    u32 kind;
    s32 t;
    s32 sum;
    f32 scale;
    f32 end, start, rate;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x20000000) {
        if (lbl_805732FC != M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 8)) {
            if (lbl_8056FF78 != 0) fn_8001AAF0(lbl_8056FF78);
            for (i = 0, offset = 0; i < M2C_FIELD(arg0, u32 *, 0x5C); offset += 4, ++i) {
                item = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x54) + offset, s32 *, 0);
                if (item != 0) {
                    flags = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x58) + offset, u32 *, 0);
                    if ((u8) flags == M2C_FIELD(lbl_8056FF68, u32 *, 0x204)) {
                        kind = flags >> 24;
                        if (kind == 0 || kind == 4) fn_8001AAF0(item);
                    }
                }
            }
            if (M2C_FIELD(arg0, u32 *, 0x4C) & 4) fn_8018727C(arg0);
            if (M2C_FIELD(arg0, u32 *, 0x4C) & 8) fn_8018747C(arg0);
            obj = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
            if (obj != NULL) {
                t = *(s32 *)((u8 *)lbl_8056FF68 + 8) + 0xB0;
                t = ((u32 *)lbl_8056FF68)[t] & 0xF;
                elem = M2C_FIELD(obj, u8 **, 0x40) + t * 0x28;
            } else {
                elem = NULL;
            }
            scale = ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000
                ? lbl_805732FC : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50));
            M2C_FIELD(arg0, s32 *, 0x8C) += fn_80381544(lbl_80573300 * (M2C_FIELD(elem, f32 *, 0) * scale));
            scale = ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000
                ? lbl_805732FC : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50));
            M2C_FIELD(arg0, s32 *, 0x90) += fn_80381544(lbl_80573300 * (M2C_FIELD(elem, f32 *, 4) * scale));
            scale = ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000
                ? lbl_805732FC : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50));
            sum = M2C_FIELD(arg0, s32 *, 0x94) + fn_80381544(lbl_80573300 * (M2C_FIELD(elem, f32 *, 8) * scale));
            M2C_FIELD(arg0, s32 *, 0x94) = sum;
            M2C_FIELD(arg0, s32 *, 0x88) = (M2C_FIELD(arg0, s32 *, 0x8C) != 0 || M2C_FIELD(arg0, s32 *, 0x90) != 0 || sum != 0);
        }
        scale = lbl_805732FC;
        if (scale != M2C_FIELD(arg0, f32 *, 0x74)) {
            scale = ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000
                ? lbl_805732FC : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50));
            scale = M2C_FIELD(arg0, f32 *, 0x74) * scale + M2C_FIELD(arg0, f32 *, 0x70);
            M2C_FIELD(arg0, f32 *, 0x70) = scale;
            if (scale > lbl_805732F8) {
                M2C_FIELD(arg0, f32 *, 0x70) = lbl_805732F8;
                M2C_FIELD(arg0, f32 *, 0x74) = lbl_805732FC;
            }
            end = M2C_FIELD(arg0, f32 *, 0x7C);
            start = M2C_FIELD(arg0, f32 *, 0x78);
            rate = M2C_FIELD(arg0, f32 *, 0x70);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 8) = rate * (end - start) + start;
        }
    }
}

#pragma push
#pragma opt_loop_invariants off

s32 fn_80185888(void *arg0, s32 arg1) {
    void *fn_8000D760(s32);
    void *fn_8000D7B8(s32);
    M2C_UNK fn_8000ED4C(char *, ...);
    void *fn_8001787C(s32);
    s32 fn_8001BB14(s32);
    void *fn_8001E1F0(void *, void *);
    u32 fn_8001ED38(void *);
    M2C_UNK fn_8001FB40(s32, s32, s32);
    void *fn_8001FEB8(void *, u32);
    void *fn_800AF588(void *, void *, void *);
    void *fn_8014233C(void *, void *, void *);
    void fn_80142588(void *, void *, s32, s32);
    void *fn_80187714(void *, s32);
    s32 fn_801877E8(void *);
    void fn_80354900(s64);
    void *fn_8035F4FC(void *, void *);
    void *fn_8037CF7C(s32, s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    void fn_8037EEDC(void *, s32, s32);
    M2C_UNK fn_8039E28C(s32);
    extern const char lbl_803C20B8[];
    void *res;
    void *c2;
    void *c;
    void *p;
    void *base;
    u32 size;
    u32 i;
    u32 k;
    s32 j;
    u32 count;
    void *c4;
    u32 n;
    s32 found;
    void *entry;
    void *e;
    void *mgr;
    void *stage;

    if (M2C_FIELD(arg0, void **, 0x60) != NULL) {
        return 0;
    }
    p = fn_8000D760(0x7C);
    if (p != NULL) {
        p = fn_800AF588(p, (void *)arg1, 0);
    }
    *M2C_FIELD(arg0, void ***, 0x48) = p;
    res = *M2C_FIELD(arg0, void ***, 0x48);
    if (res == NULL) {
        goto fail;
    }
    c = ResChunk85888(res, 0);
    if (c != NULL) {
        size = (Swap32_85888(M2C_FIELD(c, u32 *, 8)) + Swap32_85888(M2C_FIELD(c, u32 *, 4)) + 0xF) & ~0xF;
        p = fn_8037CF7C(size, 0);
        M2C_FIELD(arg0, void **, 0x6C) = p;
        if (p == NULL) {
            fn_8000ED4C((char *)lbl_803C20B8 + 0x2C);
            goto fail;
        }
        fn_8037EDD0((s32)p, (s32)c, size);
        p = (void *)fn_8001BB14(0x3C);
        if (p != NULL) {
            p = fn_8001E1F0(p, M2C_FIELD(arg0, void **, 0x6C));
        }
        M2C_FIELD(arg0, void **, 0x60) = p;
        if (p == NULL) {
            goto fail;
        }
    }
    c = ResChunk85888(res, 1);
    if (c != NULL) {
        fn_8001FB40(M2C_FIELD(arg0, s32 *, 0x60), (s32)c, 0);
    }
    M2C_FIELD(arg0, u32 *, 0x5C) = fn_8001ED38(M2C_FIELD(arg0, void **, 0x60));
    M2C_FIELD(arg0, void **, 0x54) = p = fn_8000D7B8(M2C_FIELD(arg0, u32 *, 0x5C) * 4);
    if (p == NULL) {
        goto fail;
    }
    fn_8037EEDC(p, 0, M2C_FIELD(arg0, u32 *, 0x5C) * 4);
    M2C_FIELD(arg0, void **, 0x58) = p = fn_8000D7B8(M2C_FIELD(arg0, u32 *, 0x5C) * 4);
    if (p == NULL) {
        goto fail;
    }
    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x5C); i++) {
        M2C_FIELD(arg0, void ***, 0x58)[i] = fn_8001FEB8(M2C_FIELD(arg0, void **, 0x60), i);
    }

    if (M2C_FIELD(res, void ***, 0x5C) == NULL || M2C_FIELD(res, u32 *, 0x54) <= 2) {
        c2 = NULL;
    } else {
        c2 = M2C_FIELD(res, void ***, 0x5C)[2];
    }
    if (c2 != NULL && (M2C_FIELD(arg0, u32 *, 0xD0) = Swap32_85888(M2C_FIELD(c2, u32 *, 0x10))) != 0) {
        M2C_FIELD(arg0, void **, 0xD4) = p = fn_8000D7B8(M2C_FIELD(arg0, u32 *, 0xD0) * 4);
        if (p == NULL) {
            goto fail;
        }
        fn_8037EEDC(p, 0, M2C_FIELD(arg0, u32 *, 0xD0) * 4);
        for (k = 0; k < M2C_FIELD(arg0, u32 *, 0xD0); k++) {
            if (fn_800BE474(c2, k) != NULL) {
                p = fn_8000D760(0x98);
                if (p != NULL) {
                    p = fn_8035F4FC(p, fn_800BE474(c2, k));
                }
                M2C_FIELD(arg0, void ***, 0xD4)[k] = p;
                if (M2C_FIELD(arg0, void ***, 0xD4)[k] == NULL) {
                    goto fail;
                }
                while (M2C_FIELD(M2C_FIELD(arg0, void ***, 0xD4)[k], s32 *, 0x90) != 0) {
                    fn_80354900((u32)(*(u32 *)0x800000F8 / 4) / 1000000);
                }
            }
        }
    }

    c = ResChunk85888(res, 3);
    if (c != NULL) {
        size = (Swap32_85888(M2C_FIELD(c, u32 *, 8)) + Swap32_85888(M2C_FIELD(c, u32 *, 4)) + 0xF) & ~0xF;
        M2C_FIELD(arg0, void **, 0xE4) = p = fn_8037CF7C(size, 0);
        if (p == NULL) {
            goto fail;
        }
        fn_8037EDD0((s32)p, (s32)c, size);
        if ((M2C_FIELD(arg0, u32 *, 0xDC) = Swap32_85888(M2C_FIELD(M2C_FIELD(arg0, void **, 0xE4), u32 *, 0x10))) != 0) {
            M2C_FIELD(arg0, void **, 0xE0) = p = fn_8000D7B8(M2C_FIELD(arg0, u32 *, 0xDC) * 4);
            if (p == NULL) {
                goto fail;
            }
            fn_8037EEDC(p, 0, M2C_FIELD(arg0, u32 *, 0xDC) * 4);
            for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xDC); i++) {
                p = fn_8000D760(0x40);
                if (p != NULL) {
                    base = arg0;
                    if (arg0 != NULL) {
                        base = (u8 *)arg0 + 0x34;
                    }
                    p = fn_80187714(p, (s32)base);
                }
                M2C_FIELD(arg0, void ***, 0xE0)[i] = p;
                if (M2C_FIELD(arg0, void ***, 0xE0)[i] == NULL) {
                    goto fail;
                }
                if (fn_800BE474(M2C_FIELD(arg0, void **, 0xE4), i) != NULL) {
                    ((s32 (*)(void *, void *))fn_801877E8)(M2C_FIELD(arg0, void ***, 0xE0)[i], fn_800BE474(M2C_FIELD(arg0, void **, 0xE4), i));
                }
            }
        }
    }

    if (M2C_FIELD(res, void ***, 0x5C) == NULL || M2C_FIELD(res, u32 *, 0x54) <= 4) {
        c4 = NULL;
    } else {
        c4 = M2C_FIELD(res, void ***, 0x5C)[4];
    }
    if (c4 != NULL && (M2C_FIELD(arg0, u32 *, 0xEC) = Swap32_85888(M2C_FIELD(c4, u32 *, 0x10))) != 0) {
        M2C_FIELD(arg0, void **, 0xF0) = p = fn_8000D7B8(M2C_FIELD(arg0, u32 *, 0xEC) * 4);
        if (p == NULL) {
            goto fail;
        }
        fn_8037EEDC(p, 0, M2C_FIELD(arg0, u32 *, 0xEC) * 4);
        for (n = 0; n < M2C_FIELD(arg0, u32 *, 0xEC); n++) {
            p = fn_8001787C(0x80);
            if (p != NULL) {
                base = arg0;
                if (arg0 != NULL) {
                    base = (u8 *)arg0 + 0x34;
                }
                p = fn_8014233C(p, arg0, base);
            }
            M2C_FIELD(arg0, void ***, 0xF0)[n] = p;
            if (M2C_FIELD(arg0, void ***, 0xF0)[n] == NULL) {
                goto fail;
            }
            if (fn_800BE474(c4, n) != NULL) {
                found = -1;
                entry = NULL;
                mgr = lbl_8056FFBC;
                count = M2C_FIELD(M2C_FIELD(mgr, void **, 0x50), u32 *, 0x1C);
                for (j = 0; j < count; j++) {
                    stage = M2C_FIELD(mgr, void * volatile *, 0x50);
                    e = stage != NULL ? M2C_FIELD(stage, u8 **, 0x20) + j * 0x17C : NULL;
                    if ((M2C_FIELD(lbl_8056FF68, u32 *, (M2C_FIELD(lbl_8056FF68, s32 *, 8) + 0xB0) * 4) & 0xF) ==
                        (M2C_FIELD(lbl_8056FF68, u32 *, (j + 0xB0) * 4) & 0xF) &&
                        M2C_FIELD(e, u32 *, 0x150) == n) {
                        found = j;
                        entry = e;
                        break;
                    }
                }
                if (found >= 0) {
                    fn_80142588(M2C_FIELD(arg0, void ***, 0xF0)[n], fn_800BE474(c4, n), found, M2C_FIELD(entry, s32 *, 0x154));
                }
            }
        }
    }

    M2C_FIELD(arg0, u32 *, 0x80) = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), u32 *, 0x3C);
    if (M2C_FIELD(arg0, u32 *, 0x80) != 0) {
        M2C_FIELD(arg0, void **, 0x84) = p = fn_8000D7B8(M2C_FIELD(arg0, u32 *, 0x80) * 4);
        if (p == NULL) {
            goto fail;
        }
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x80); i++) {
            M2C_FIELD(arg0, void ***, 0x84)[i] = fn_8000D760(0x30);
            if (M2C_FIELD(arg0, void ***, 0x84)[i] == NULL) {
                goto fail;
            }
            fn_8039E28C(M2C_FIELD(arg0, s32 **, 0x84)[i]);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    return 1;
fail:
    fn_8000ED4C((char *)lbl_803C20B8 + 0x5B);
    fn_8018609C((s32)arg0);
    return 0;
}
#pragma pop

s32 fn_80185F50(void *arg0) {
    s32 fn_80020690(s32, s32, M2C_UNK);
    s32 temp_r5;
    s32 var_r4;
    void *temp_r3;
    void *temp_r4;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x60);
    if (temp_r5 != 0) {
        temp_r3 = *M2C_FIELD(arg0, void ***, 0x48);
        temp_r4 = M2C_FIELD(temp_r3, void **, 0x5C);
        if ((temp_r4 == NULL) || ((u32) M2C_FIELD(temp_r3, u32 *, 0x54) <= 1U)) {
            var_r4 = 0;
        } else {
            var_r4 = M2C_FIELD(temp_r4, s32 *, 4);
        }
        if (fn_80020690(temp_r5, var_r4, 0) == 0) {
            return 0;
        }
        goto block_7;
    }
block_7:
    return 1;
}

s32 fn_80185FC4(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_8000ED4C(char *, ...);
    M2C_UNK fn_8001FB40(s32, s32, s32);
    M2C_UNK fn_800AF6DC(void *, s32, s32);
    void fn_801868B0(void *);
    extern const char lbl_803C20B8[];
    s32 *temp_r3;
    s32 var_r4;
    void *temp_r31;

    temp_r31 = *M2C_FIELD(arg0, void ***, 0x48);
    if (temp_r31 != NULL && M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        fn_800AF6DC(temp_r31, arg1, 0);
        temp_r3 = M2C_FIELD(temp_r31, s32 **, 0x70);
        if (temp_r3 == NULL || M2C_FIELD(temp_r31, s32 *, 0x68) == 0) {
            var_r4 = 0;
        } else {
            var_r4 = *temp_r3;
        }
        fn_8001FB40(M2C_FIELD(arg0, s32 *, 0x60), var_r4, 0);
        M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
        fn_801868B0(arg0);
        fn_8000ECA8(lbl_803C20B8 + 0x93);
        return 1;
    }
    fn_8000ED4C((char *) lbl_803C20B8 + 0xB9);
    fn_8018609C((s32)arg0);
    return 0;
}

#pragma scheduling 604

void fn_8018609C(s32 arg0) {
 void fn_801867F0(void*);
 M2C_UNK fn_8000D82C(void*);
 M2C_UNK fn_8000D810(void*);
 void fn_80187B08(void*);
 M2C_UNK fn_8037D0E8(void*,s32);
 void *a0=(void*)arg0;
 u32 i;
 void *p;
 void **arr;
 fn_801867F0(a0);
 if(M2C_FIELD(a0,void**,0x54)) {fn_8000D82C(M2C_FIELD(a0,void**,0x54));M2C_FIELD(a0,void**,0x54)=0;}
 if(M2C_FIELD(a0,void**,0x58)) {fn_8000D82C(M2C_FIELD(a0,void**,0x58));M2C_FIELD(a0,void**,0x58)=0;}
 if(M2C_FIELD(a0,void**,0x60)) {
#pragma cplusplus on
  delete (DelObj4*)M2C_FIELD(a0,void**,0x60);
#pragma cplusplus reset
  M2C_FIELD(a0,void**,0x60)=0;
 }
 M2C_FIELD(a0,s32*,0x5c)=0;
 if(M2C_FIELD(M2C_FIELD(a0,void**,0x48),void**,0)) {
#pragma cplusplus on
  delete (DelObj*)M2C_FIELD(M2C_FIELD(a0,void**,0x48),void**,0);
#pragma cplusplus reset
  M2C_FIELD(M2C_FIELD(a0,void**,0x48),void**,0)=0;
 }
 if(M2C_FIELD(a0,void***,0x84)) {
  for(i=0;i<M2C_FIELD(a0,u32*,0x80);i++) {
   p=M2C_FIELD(a0,void***,0x84)[i];
   if(p) {fn_8000D810(p);M2C_FIELD(a0,void***,0x84)[i]=0;}
  }
  if(M2C_FIELD(a0,void**,0x84)) {fn_8000D82C(M2C_FIELD(a0,void**,0x84));M2C_FIELD(a0,void**,0x84)=0;}
 }
 arr=M2C_FIELD(a0,void***,0xd4);
 M2C_FIELD(a0,u32*,0x80)=0;
 if(arr) {
  for(i=0;i<M2C_FIELD(a0,u32*,0xd0);i++) {
   p=M2C_FIELD(a0,void***,0xd4)[i];
   if(p) {
#pragma cplusplus on
    ((ActorSpawnVt*)p)->v03();
#pragma cplusplus reset
    M2C_FIELD(a0,void***,0xd4)[i]=0;}
  }
  if(M2C_FIELD(a0,void**,0xd4)) {fn_8000D82C(M2C_FIELD(a0,void**,0xd4));M2C_FIELD(a0,void**,0xd4)=0;}
 }
 p=M2C_FIELD(a0,void**,0xd8);
 M2C_FIELD(a0,u32*,0xd0)=0;
 if(p) {fn_80187B08(p);M2C_FIELD(a0,void**,0xd8)=0;}
 if(M2C_FIELD(a0,void***,0xe0)) {
  for(i=0;i<M2C_FIELD(a0,u32*,0xdc);i++) {
   p=M2C_FIELD(a0,void***,0xe0)[i];
   if(p) {
#pragma cplusplus on
    delete (ListObj*)p;
#pragma cplusplus reset
    M2C_FIELD(a0,void***,0xe0)[i]=0;
   }
  }
  if(M2C_FIELD(a0,void**,0xe0)) {fn_8000D82C(M2C_FIELD(a0,void**,0xe0));M2C_FIELD(a0,void**,0xe0)=0;}
 }
 if(M2C_FIELD(a0,void**,0xe4)) {fn_8037D0E8(M2C_FIELD(a0,void**,0xe4),0);M2C_FIELD(a0,void**,0xe4)=0;}
 arr=M2C_FIELD(a0,void***,0xf0);
 M2C_FIELD(a0,s32*,0xdc)=0;
 if(arr) {
  for(i=0;i<M2C_FIELD(a0,u32*,0xec);i++) {
   p=M2C_FIELD(a0,void***,0xf0)[i];
   if(p) {
#pragma cplusplus on
    ((ActorSpawnVt*)p)->v11();
#pragma cplusplus reset
    M2C_FIELD(a0,void***,0xf0)[i]=0;}
  }
  if(M2C_FIELD(a0,void**,0xf0)) {fn_8000D82C(M2C_FIELD(a0,void**,0xf0));M2C_FIELD(a0,void**,0xf0)=0;}
 }
 p=M2C_FIELD(a0,void**,0x6c);
 M2C_FIELD(a0,s32*,0xe8)=0;
 M2C_FIELD(a0,s32*,0xec)=0;
 if(p) {fn_8037D0E8(p,0);M2C_FIELD(a0,void**,0x6c)=0;}
 M2C_FIELD(a0,u32*,4)&=0xDFFFFFFF;
}
#pragma scheduling reset

void fn_801863A4(void *arg0, u32 arg1) {
    void fn_801868B0(void *);
    extern s32 lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    u32 *p;
    s32 idx;
    u32 word;

    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, u32 *, 0x204) = arg1;
    }
    if (lbl_8056FF6C == 0) {
        p = (u32 *) lbl_8056FF68;
        idx = p[2];
        if (lbl_8056FF6C == 0) {
            idx = (idx + 0xB0) * 4;
            word = *(u32 *) ((u8 *) p + idx);
            if (lbl_8056FF6C == 0) {
                *(u32 *) ((u8 *) p + idx) = (word & ~0xF0) | ((arg1 << 4) & 0xF0);
            }
        }
    }
    if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
        fn_801868B0(arg0);
    }
}

void fn_80186400(void *arg0, f32 farg0, f32 farg1) {
    extern const f32 lbl_805732F8;
    extern const f32 lbl_805732FC;
    extern const f32 lbl_80573304;

    if (farg1 <= lbl_80573304) {
        M2C_FIELD(arg0, f32 *, 0x70) = lbl_805732F8;
        M2C_FIELD(arg0, f32 *, 0x74) = lbl_805732FC;
        M2C_FIELD(arg0, f32 *, 0x78) = farg0;
        M2C_FIELD(arg0, f32 *, 0x7C) = farg0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 8) = farg0;
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x78) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x7C) = farg0;
    M2C_FIELD(arg0, f32 *, 0x70) = lbl_805732FC;
    M2C_FIELD(arg0, f32 *, 0x74) = lbl_805732F8 / farg1;
}

#pragma cplusplus on
extern "C" void fn_8018645C(void *arg0, s32 arg1) {
    extern s32 lbl_8056FF68;
    s32 off;
    u32 i;
    ClipObj *obj;
    u8 tag;

    for (i = 0, off = 0; i < M2C_FIELD(arg0, u32 *, 0x5C); off += 4, i++) {
        obj = *(ClipObj **) (M2C_FIELD(arg0, u8 **, 0x54) + off);
        if (obj != NULL) {
            tag = *(s32 *) (M2C_FIELD(arg0, u8 **, 0x58) + off);
            if (tag == M2C_FIELD(lbl_8056FF68, u32 *, 0x204)) {
                obj->v03(arg1, 1);
            }
        }
    }
}

extern "C" void fn_80186504(void *arg0, s32 arg1) {
    extern s32 lbl_8056FF68;
    s32 off;
    u32 i;
    ClipObj *obj;
    u8 tag;

    for (i = 0, off = 0; i < M2C_FIELD(arg0, u32 *, 0x5C); off += 4, i++) {
        obj = *(ClipObj **) (M2C_FIELD(arg0, u8 **, 0x54) + off);
        if (obj != NULL) {
            tag = *(s32 *) (M2C_FIELD(arg0, u8 **, 0x58) + off);
            if (tag == M2C_FIELD(lbl_8056FF68, u32 *, 0x204)) {
                obj->v06(arg1);
            }
        }
    }
}

extern "C" s32 fn_801865A8(void *arg0, u32 arg1, s32 arg2) {
    ClipObj *obj;

    if (arg1 >= M2C_FIELD(arg0, u32 *, 0x5C) || (obj = M2C_FIELD(arg0, ClipObj ***, 0x54)[arg1]) == NULL) {
        return 0;
    }
    obj->v03(arg2, 1);
    return 1;
}

extern "C" s32 fn_80186608(void *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    s32 *temp_r6;
    void *temp_r5;
    void *var_r4;
    s32 temp_r4;

    temp_r6 = M2C_FIELD(arg0, s32 **, 0xD4);
    if (temp_r6 == NULL) {
        return 0;
    }
    temp_r5 = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    if (temp_r5 != NULL) {
        var_r4 = (void *) (M2C_FIELD(temp_r5, s32 *, 0x20) + arg1 * 0x17C);
    } else {
        var_r4 = NULL;
    }
    if (var_r4 == NULL) {
        return 0;
    }
    temp_r4 = M2C_FIELD(var_r4, s32 *, 0x148);
    if (temp_r4 < 0 || (u32) temp_r4 >= M2C_FIELD(arg0, u32 *, 0xD0)) {
        return 0;
    }
    return temp_r6[temp_r4];
}

extern "C" s32 fn_8018667C(void *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    s32 *temp_r6;
    void *temp_r5;
    void *var_r4;
    s32 temp_r4;

    temp_r6 = M2C_FIELD(arg0, s32 **, 0xE0);
    if (temp_r6 == NULL) {
        return 0;
    }
    temp_r5 = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    if (temp_r5 != NULL) {
        var_r4 = (void *) (M2C_FIELD(temp_r5, s32 *, 0x20) + arg1 * 0x17C);
    } else {
        var_r4 = NULL;
    }
    if (var_r4 == NULL) {
        return 0;
    }
    temp_r4 = M2C_FIELD(var_r4, s32 *, 0x14C);
    if (temp_r4 < 0 || (u32) temp_r4 >= M2C_FIELD(arg0, u32 *, 0xDC)) {
        return 0;
    }
    return temp_r6[temp_r4];
}

extern "C" s32 fn_801866F0(void *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    s32 *temp_r6;
    void *temp_r5;
    void *var_r4;
    s32 temp_r4;

    temp_r6 = M2C_FIELD(arg0, s32 **, 0xF0);
    if (temp_r6 == NULL) {
        return 0;
    }
    temp_r5 = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    if (temp_r5 != NULL) {
        var_r4 = (void *) (M2C_FIELD(temp_r5, s32 *, 0x20) + arg1 * 0x17C);
    } else {
        var_r4 = NULL;
    }
    if (var_r4 == NULL) {
        return 0;
    }
    temp_r4 = M2C_FIELD(var_r4, s32 *, 0x150);
    if (temp_r4 < 0 || (u32) temp_r4 >= M2C_FIELD(arg0, u32 *, 0xEC)) {
        return 0;
    }
    return temp_r6[temp_r4];
}

#pragma cplusplus off
s32 fn_80186764(void *arg0, u32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_80186764(void *arg0, u32 arg1, s32 arg2) {
    u32 i;
    u32 entry;

    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x5C); i++) {
        entry = M2C_FIELD(arg0, u32 **, 0x58)[i];
        if (arg1 == (entry & 0xFF) && (entry >> 24) == 9) {
            if (arg2 != 0) {
                arg2--;
            } else {
                return M2C_FIELD(arg0, s32 **, 0x54)[i];
            }
        }
    }
    return 0;
}

#pragma cplusplus reset

s32 fn_801867D0(void *arg0, s32 *arg1) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0x68);
    return 0x10;
}

s32 fn_801867E0(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) *arg1;
    return 0x10;
}

#pragma cplusplus on
extern "C" void fn_801867F0(void *arg0) {
    extern s32 lbl_8056FF70;
    extern s32 lbl_8056FF78;
    extern void *lbl_8056FF7C;
    DelObj4 *obj;
    s32 zero;
    u32 i;

    zero = 0;
    if (M2C_FIELD(arg0, DelObj4 ***, 0x54) != NULL) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x5C); i++) {
            obj = M2C_FIELD(arg0, DelObj4 ***, 0x54)[i];
            if (obj != NULL) {
                delete obj;
                M2C_FIELD(arg0, s32 **, 0x54)[i] = zero;
            }
        }
    }
    fn_8037EEDC((u8 *) arg0 + 0x9C, 0, 0x34);
    lbl_8056FF70 = 0;
    lbl_8056FF78 = 0;
    lbl_8056FF7C = NULL;
}

extern "C" void fn_801868B0(void *arg0) {
    void fn_801867F0(void *);
    M2C_UNK fn_80186AA4(void *);
    M2C_UNK fn_8001ED08(s32, u32);
    s32 fn_8001BB14(M2C_UNK);
    M2C_UNK fn_8001A024(void *, f32);
    void fn_8001AC78(void *, s32, s32, s32, s32, s32);
    extern s32 lbl_8056FF68;
    extern const f32 lbl_80573308;
    u32 i;
    u32 temp;
    u32 tag;
    s32 temp_r3;

    if ((M2C_FIELD(arg0, u32 *, 4) & 0x20000000) != 0) {
        fn_801867F0(arg0);
        if (M2C_FIELD(lbl_8056FF68, s32 *, 0x204) >= 0) {
            for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x5C); i++) {
                temp = M2C_FIELD(arg0, u32 **, 0x58)[i];
                tag = temp >> 24;
                if (tag != 0 && tag != 4 && tag != 0xA
                    && (u8) temp == (u32) M2C_FIELD(lbl_8056FF68, s32 *, 0x204)
                    && fn_8001ED08(M2C_FIELD(arg0, s32 *, 0x60), i) != 0) {
                    temp_r3 = fn_8001BB14(0xD0);
                    if (temp_r3 != 0) {
                        temp_r3 = fn_8001A024((void *) temp_r3, lbl_80573308);
                    }
                    M2C_FIELD(arg0, s32 **, 0x54)[i] = temp_r3;
                    if (M2C_FIELD(arg0, s32 **, 0x54)[i] != 0) {
                        fn_8001AC78((void *) M2C_FIELD(arg0, s32 **, 0x54)[i], M2C_FIELD(arg0, s32 *, 0x60), (s32) i, 0, 0, 0);
                        tag = M2C_FIELD(arg0, u32 **, 0x58)[i] >> 24;
                        if (tag != 0 && tag != 4 && tag != 9) {
                            *(s32 *) ((u8 *) arg0 + tag * 4 + 0x9C) = M2C_FIELD(arg0, s32 **, 0x54)[i];
                        }
                    }
                }
            }
            fn_80186AA4(arg0);
        }
    }
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801869F4(void *arg0) {
    DelObj4 *obj;
    s32 zero;
    u32 i;

    zero = 0;
    if (M2C_FIELD(arg0, DelObj4 ***, 0x54) != NULL) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x5C); i++) {
            if ((M2C_FIELD(arg0, u32 **, 0x58)[i] >> 24) == 0) {
                obj = M2C_FIELD(arg0, DelObj4 ***, 0x54)[i];
                if (obj != NULL) {
                    delete obj;
                    M2C_FIELD(arg0, s32 **, 0x54)[i] = zero;
                }
            }
        }
    }
}

extern "C" void fn_80186AA4(s32 arg0) {
    void fn_801869F4(void *);
    s32 fn_8001ED08(s32, u32);
    s32 fn_8001BB14(s32);
    s32 fn_8001A024(void *, f32);
    void fn_8001AC78(void *, s32, s32, s32, s32, s32);
    void fn_8018645C(void *, s32);
    extern s32 lbl_8056FF68;
    extern s32 lbl_8056FF70;
    extern s32 lbl_8056FF78;
    extern void *lbl_8056FF7C;
    extern const f32 lbl_80573308;
    s32 obj;
    u32 temp;
    u32 i;
    s32 state;
    if (M2C_FIELD(arg0,u32*,4) & 0x20000000) {
        fn_801869F4((void*)arg0);
        for (i=0;i<M2C_FIELD(arg0,u32*,0x5C);i++) {
            temp=M2C_FIELD(arg0,u32**,0x58)[i];
            if ((temp>>24)==0 && (u8)temp==(u32)M2C_FIELD(lbl_8056FF68,s32*,0x204) && fn_8001ED08(M2C_FIELD(arg0,s32*,0x60),i)!=0) {
                obj=fn_8001BB14(0xD0);
                if(obj) obj=fn_8001A024((void*)obj,lbl_80573308);
                M2C_FIELD(arg0,s32**,0x54)[i]=obj;
                if(M2C_FIELD(arg0,s32**,0x54)[i]) fn_8001AC78((void*)M2C_FIELD(arg0,s32**,0x54)[i],M2C_FIELD(arg0,s32*,0x60),i,0,0,0);
            }
        }
        lbl_8056FF70=M2C_FIELD(arg0,s32*,0xA0);
        lbl_8056FF78=M2C_FIELD(arg0,s32*,0xA4);
        lbl_8056FF7C=M2C_FIELD(arg0,void**,0xA8);
        state=M2C_FIELD(lbl_8056FF68,s32*,0x200);
        if(M2C_FIELD(lbl_8056FF68,s32*,0)==1 && state==0) {
            if(M2C_FIELD(lbl_8056FF68,s32*,0x204)!=M2C_FIELD(lbl_8056FF68,s32*,0x244)) fn_8018645C((void*)arg0,0);
            else fn_8018645C((void*)arg0,2);
        }
    }
}

extern "C" void fn_80186BEC(void *arg0) {
    DelObj4 *obj;
    s32 zero;
    u32 i;

    zero = 0;
    if (M2C_FIELD(arg0, DelObj4 ***, 0x54) != NULL) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x5C); i++) {
            if ((M2C_FIELD(arg0, u32 **, 0x58)[i] >> 24) == 4) {
                obj = M2C_FIELD(arg0, DelObj4 ***, 0x54)[i];
                if (obj != NULL) {
                    delete obj;
                    M2C_FIELD(arg0, s32 **, 0x54)[i] = zero;
                }
            }
        }
    }
}

extern "C" void fn_80186CA0(s32 arg0) {
    typedef struct { u32 kind : 8; u32 b : 8; u32 pad : 8; u32 lo : 8; } Ent;
    void fn_80186BEC(void *);
    s32 fn_8001ED08(s32, u32);
    s32 fn_8001BB14(s32);
    s32 fn_8001A024(void *, f32);
    void fn_8001AC78(void *, s32, s32, s32, s32, s32);
    void fn_8018645C(void *, s32);
    extern s32 lbl_8056FF68;
    extern s32 lbl_8056FF70;
    extern s32 lbl_8056FF78;
    extern void *lbl_8056FF7C;
    extern const f32 lbl_80573308;
    s32 obj;
    u32 i;
    s32 state;
    if (M2C_FIELD(arg0,u32*,4) & 0x20000000) {
        fn_80186BEC((void*)arg0);
        for (i=0;i<M2C_FIELD(arg0,u32*,0x5C);i++) {
            Ent temp = M2C_FIELD(arg0,Ent**,0x58)[i];
            if (temp.kind==4 && temp.lo==(u32)M2C_FIELD(lbl_8056FF68,s32*,0x204)
                && (temp.b==0 || temp.b==(u32)(M2C_FIELD(lbl_8056FF68,s32*,8)+1))
                && fn_8001ED08(M2C_FIELD(arg0,s32*,0x60),i)!=0) {
                obj=fn_8001BB14(0xD0);
                if(obj) obj=fn_8001A024((void*)obj,lbl_80573308);
                M2C_FIELD(arg0,s32**,0x54)[i]=obj;
                if(M2C_FIELD(arg0,s32**,0x54)[i]) fn_8001AC78((void*)M2C_FIELD(arg0,s32**,0x54)[i],M2C_FIELD(arg0,s32*,0x60),i,0,0,0);
            }
        }
        lbl_8056FF70=M2C_FIELD(arg0,s32*,0xBC);
        lbl_8056FF78=M2C_FIELD(arg0,s32*,0xB0);
        lbl_8056FF7C=M2C_FIELD(arg0,void**,0xB4);
        state=M2C_FIELD(lbl_8056FF68,s32*,0x200);
        if(M2C_FIELD(lbl_8056FF68,s32*,0)==1 && state==0) {
            if(M2C_FIELD(lbl_8056FF68,s32*,0x204)!=M2C_FIELD(lbl_8056FF68,s32*,0x244)) fn_8018645C((void*)arg0,0);
            else fn_8018645C((void*)arg0,2);
        }
    }
}

extern "C" void fn_80186E04(void *arg0) {
    DelObj4 *obj;
    s32 zero;
    u32 i;

    zero = 0;
    if (M2C_FIELD(arg0, DelObj4 ***, 0x54) != NULL) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x5C); i++) {
            if ((M2C_FIELD(arg0, u32 **, 0x58)[i] >> 24) == 0xA) {
                obj = M2C_FIELD(arg0, DelObj4 ***, 0x54)[i];
                if (obj != NULL) {
                    delete obj;
                    M2C_FIELD(arg0, s32 **, 0x54)[i] = zero;
                }
            }
        }
    }
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
}

extern "C" void fn_80186EC0(void *arg0) {
    void fn_80186E04(void *);
    M2C_UNK fn_8001ED08(s32, u32);
    s32 fn_8001BB14(M2C_UNK);
    M2C_UNK fn_8001A024(void *, f32);
    void fn_8001AC78(void *, s32, s32, s32, s32, s32);
    extern s32 lbl_8056FF68;
    extern const f32 lbl_80573308;
    s32 temp_r3;
    u32 temp;
    u32 i;

    if ((M2C_FIELD(arg0, u32 *, 4) & 0x20000000) && M2C_FIELD(arg0, s32 *, 0xC4) == 0) {
        fn_80186E04(arg0);
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x5C); i++) {
            temp = M2C_FIELD(arg0, u32 **, 0x58)[i];
            if ((temp >> 24) == 0xA
                && ((u8) temp == 0 || (u8) temp == (u32) (M2C_FIELD(lbl_8056FF68, s32 *, 8) + 1))
                && fn_8001ED08(M2C_FIELD(arg0, s32 *, 0x60), i) != 0) {
                temp_r3 = fn_8001BB14(0xD0);
                if (temp_r3 != 0) {
                    temp_r3 = fn_8001A024((void *) temp_r3, lbl_80573308);
                }
                M2C_FIELD(arg0, s32 **, 0x54)[i] = temp_r3;
                if (M2C_FIELD(arg0, s32 **, 0x54)[i] != 0) {
                    fn_8001AC78((void *) M2C_FIELD(arg0, s32 **, 0x54)[i], M2C_FIELD(arg0, s32 *, 0x60), (s32) i, 0, 0, 0);
                    M2C_FIELD(arg0, s32 *, 0xC4) = M2C_FIELD(arg0, s32 **, 0x54)[i];
                    return;
                }
            }
        }
    }
}

extern "C" void fn_80186FD8(void *arg0) {
 M2C_UNK fn_8001A7F8(void *,f32);
 extern s32 lbl_805709A0;
 extern void *lbl_8056FFBC;
 extern void *lbl_8056FFC8;
 extern s32 lbl_8056FF68;
 extern const f32 lbl_8057330C;
 typedef struct { u8 pad[0x9A4]; struct { f32 x,y,z,w; } c[4]; } ColTbl;
 s32 ctx; u64 old; void *p; void *q; f32 w,z,y,x,delta;
 if(M2C_FIELD(arg0,void **,0xB8)) {
 ctx=lbl_805709A0;
 old=M2C_FIELD(M2C_FIELD(ctx,void **,0x120),u16 *,0x42);
 if(M2C_FIELD(arg0,s32 *,0x68) && M2C_FIELD(arg0,void **,0xC8)) {
 fn_80362BB0((s32)ctx);
 M2C_FIELD(M2C_FIELD(ctx,void **,0x120),u16 *,0x42)=0x157C;
 p=M2C_FIELD(lbl_8056FFBC,void **,0x50);
 if(p) p=(u8 *)M2C_FIELD(p,void **,0x20)+M2C_FIELD(lbl_8056FF68,s32 *,8)*0x17C; else p=0;
 q=M2C_FIELD(arg0,void **,0xC8);
 M2C_FIELD(q,s32 *,0x90)=1;
 z=M2C_FIELD(p,f32 *,0x164); y=M2C_FIELD(p,f32 *,0x160); x=M2C_FIELD(p,f32 *,0x15C); w=M2C_FIELD(p,f32 *,0x168);
 M2C_FIELD(q,f32 *,0xA0)=w; M2C_FIELD(q,f32 *,0x94)=x; M2C_FIELD(q,f32 *,0x98)=y; M2C_FIELD(q,f32 *,0x9C)=z;
 delta=(M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32 *,0x18)&0x0ED00000)==0x0ED00000 ? lbl_8057330C:M2C_FIELD(lbl_8056FFC8,f32 *,0x50);
 fn_8001A7F8(M2C_FIELD(arg0,void **,0xC8),delta);
 }
 ctx=lbl_805709A0;
 fn_80362BB0((s32)ctx);
 M2C_FIELD(M2C_FIELD(ctx,void **,0x120),u16 *,0x42)=0x1770;
 q=M2C_FIELD(arg0,s32 *,0x64)==3 ? M2C_FIELD(arg0,void **,0xCC):M2C_FIELD(arg0,void **,0xB8);
 if(q) {
 f32 w2,z2,y2,x2;
 ColTbl *t=M2C_FIELD(lbl_8056FFBC,ColTbl **,0x50);
 u32 idx=M2C_FIELD(arg0,u32 *,0x64);
 M2C_FIELD(q,s32 *,0x90)=1;
 z2=t->c[idx].z; y2=t->c[idx].y; x2=t->c[idx].x; w2=t->c[idx].w;
 M2C_FIELD(q,f32 *,0xA0)=w2; M2C_FIELD(q,f32 *,0x94)=x2; M2C_FIELD(q,f32 *,0x98)=y2; M2C_FIELD(q,f32 *,0x9C)=z2;
 delta=(M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32 *,0x18)&0x0ED00000)==0x0ED00000 ? lbl_8057330C:M2C_FIELD(lbl_8056FFC8,f32 *,0x50);
 fn_8001A7F8(q,delta);
 }
 ctx=lbl_805709A0; fn_80362BB0((s32)ctx);
 M2C_FIELD(M2C_FIELD(ctx,void **,0x120),u16 *,0x42)=old&65535;
 }
}

#pragma cplusplus reset
void fn_8018719C(void *arg0);
void fn_8018719C(void *arg0) {
    extern s32 lbl_805709A0;
    M2C_UNK fn_80362BB0();
    M2C_UNK fn_8001A974(s32);
    void *temp_r31;
    u64 temp_r30;
    s32 temp;

    if (M2C_FIELD(arg0, s32 *, 0xB8) != 0) {
        temp_r31 = (void *) lbl_805709A0;
        temp_r30 = M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42);
        if (M2C_FIELD(arg0, s32 *, 0x68) != 0 && M2C_FIELD(arg0, s32 *, 0xC8) != 0) {
            fn_80362BB0(temp_r31);
            M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42) = 0x157C;
            fn_8001A974(M2C_FIELD(arg0, s32 *, 0xC8));
        }
        temp_r31 = (void *) lbl_805709A0;
        fn_80362BB0(temp_r31);
        M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42) = 0x1770;
        if (M2C_FIELD(arg0, s32 *, 0x64) == 3) {
            temp = M2C_FIELD(arg0, s32 *, 0xCC);
        } else {
            temp = M2C_FIELD(arg0, s32 *, 0xB8);
        }
        if (temp != 0) {
            fn_8001A974(temp);
        }
        temp_r31 = (void *) lbl_805709A0;
        fn_80362BB0(temp_r31);
        M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42) = temp_r30 & 0xFFFF;
    }
}

void fn_8018727C(void *arg0);
void fn_8018727C(void *arg0) {
    M2C_UNK fn_8001AAF0(s32);
    s32 var_r3;

    if (M2C_FIELD(arg0, s32 *, 0xB8) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x68) != 0 && M2C_FIELD(arg0, s32 *, 0xC8) != 0) {
            fn_8001AAF0(M2C_FIELD(arg0, s32 *, 0xC8));
        }
        if (M2C_FIELD(arg0, s32 *, 0x64) == 3) {
            var_r3 = M2C_FIELD(arg0, s32 *, 0xCC);
        } else {
            var_r3 = M2C_FIELD(arg0, s32 *, 0xB8);
        }
        if (var_r3 != 0) {
            fn_8001AAF0(var_r3);
        }
    }
}

void fn_801872F0(void *arg0);
void fn_801872F0(void *arg0) {
    extern s32 lbl_805709A0;
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FFC8;
    extern const f32 lbl_8057330C;
    M2C_UNK fn_80362BB0();
    M2C_UNK fn_8039E270(void *, s32);
    M2C_UNK fn_8001A7F8(void *, f32);
    u64 temp_r31;
    void *temp_r29;
    void *temp_r29_2;
    void *temp_r4;
    u8 *var_r4;
    u8 *var_r4_2;
    f32 var_f1;

    if (M2C_FIELD(arg0, s32 *, 0xC4) != 0) {
        temp_r29 = (void *) lbl_805709A0;
        temp_r4 = M2C_FIELD(temp_r29, void **, 0x120);
        temp_r31 = M2C_FIELD(temp_r4, u16 *, 0x42);
        fn_80362BB0(temp_r29, temp_r4);
        M2C_FIELD(M2C_FIELD(temp_r29, void **, 0x120), u16 *, 0x42) = 0x1388;
        temp_r4 = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
        if (temp_r4 != NULL) {
            var_r4 = (u8 *) (M2C_FIELD(temp_r4, s32 *, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C);
        } else {
            var_r4 = NULL;
        }
        if (var_r4 != NULL) {
            var_r4_2 = var_r4 + 0xD0;
        } else {
            var_r4_2 = NULL;
        }
        fn_8039E270((void *) (M2C_FIELD(arg0, s32 *, 0xC4) + 0x10), (s32) var_r4_2);
        temp_r4 = lbl_8056FFC8;
        if ((M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
            var_f1 = lbl_8057330C;
        } else {
            var_f1 = M2C_FIELD(temp_r4, f32 *, 0x50);
        }
        fn_8001A7F8((void *) M2C_FIELD(arg0, volatile s32 *, 0xC4), var_f1);
        temp_r29_2 = (void *) lbl_805709A0;
        fn_80362BB0(temp_r29_2);
        M2C_FIELD(M2C_FIELD(temp_r29_2, void **, 0x120), u16 *, 0x42) = temp_r31 & 0xFFFF;
    }
}

void fn_801873F0(void *arg0);
void fn_801873F0(void *arg0) {
    extern s32 lbl_805709A0;
    M2C_UNK fn_80362BB0();
    M2C_UNK fn_8001A974(s32);
    void *temp_r31;
    void *temp_r4;
    u64 temp_r30;

    if (M2C_FIELD(arg0, s32 *, 0xC4) != 0) {
        temp_r31 = (void *) lbl_805709A0;
        temp_r4 = M2C_FIELD(temp_r31, void **, 0x120);
        temp_r30 = M2C_FIELD(temp_r4, u16 *, 0x42);
        fn_80362BB0(temp_r31, temp_r4);
        M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42) = 0x1388;
        fn_8001A974(M2C_FIELD(arg0, s32 *, 0xC4));
        temp_r31 = (void *) lbl_805709A0;
        fn_80362BB0(temp_r31);
        M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42) = temp_r30 & 0xFFFF;
    }
}

void fn_8018747C(void *arg0);
void fn_8018747C(void *arg0) {
    extern s32 lbl_805709A0;
    M2C_UNK fn_80362BB0();
    M2C_UNK fn_8001AAF0(s32);
    void *temp_r31;
    void *temp_r4;
    u64 temp_r30;

    if (M2C_FIELD(arg0, s32 *, 0xC4) != 0) {
        temp_r31 = (void *) lbl_805709A0;
        temp_r4 = M2C_FIELD(temp_r31, void **, 0x120);
        temp_r30 = M2C_FIELD(temp_r4, u16 *, 0x42);
        fn_80362BB0(temp_r31, temp_r4);
        M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42) = 0x1388;
        fn_8001AAF0(M2C_FIELD(arg0, s32 *, 0xC4));
        temp_r31 = (void *) lbl_805709A0;
        fn_80362BB0(temp_r31);
        M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42) = temp_r30 & 0xFFFF;
    }
}

void fn_80187508(s32 arg0, s32 arg1) {
    void fn_8018754C(s32);
    void fn_80187580(s32);
    void fn_801875B4();
    void fn_801875B8();
    void fn_801875BC();

    switch (arg1) {
    case 0x10:
        fn_8018754C(arg0);
        break;
    case 0x11:
        fn_80187580(arg0);
        break;
    case 0x7A:
        fn_801875B4(arg0);
        break;
    case 0x7B:
        fn_801875B8(arg0);
        break;
    case 0xB:
        fn_801875BC(arg0);
        break;
    }
}

void fn_8018754C(s32 arg0);
void fn_8018754C(s32 arg0) {
    fn_801869F4((void *) arg0);
    fn_80186CA0(arg0);
}

void fn_80187580(s32 arg0);
void fn_80187580(s32 arg0) {
    /* fn_80186AA4 is defined above. */
    fn_80186BEC((void *) arg0);
    fn_80186AA4(arg0);
}

void fn_801875B4(void);
void fn_801875B4(void) {
    void fn_80186EC0();
    fn_80186EC0();
}

void fn_801875B8(void *arg0);
void fn_801875B8(void *arg0) {
    void fn_80186E04(void *);
    fn_80186E04(arg0);
}

void fn_801875BC(void *arg0);
void fn_801875BC(void *arg0) {
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    void fn_80186EC0(void *);
    void fn_80187A18(void *, s32);
    void fn_80187B08(void *);
    s32 index;
    void *self;
    void *table;
    void *entry;
    void *temp;

    self = arg0;
    table = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    entry = table != NULL ? (void *) (M2C_FIELD(table, s32 *, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C) : NULL;
    M2C_FIELD(arg0, s32 *, 0x68) = M2C_FIELD(entry, s32 *, 0x158);
    index = M2C_FIELD(lbl_8056FF68, s32 *, 8);
    if (M2C_FIELD(arg0, s32 *, 0x4C) & 8) {
        fn_80186E04(self);
        fn_80186EC0(self);
    }
    if (M2C_FIELD(self, s32 *, 0xDC) != 0) {
        if (M2C_FIELD(self, void **, 0xD8) != NULL) {
            fn_80187B08(M2C_FIELD(self, void **, 0xD8));
        }
        temp = (void *) fn_8018667C(self, index);
        M2C_FIELD(self, void **, 0xD8) = temp;
        if (temp != NULL) {
            fn_80187A18(temp, index);
        }
    }
    if (M2C_FIELD(self, s32 *, 0xEC) != 0) {
        M2C_FIELD(self, s32 *, 0xE8) = fn_801866F0(self, index);
    }
}

M2C_UNK fn_8018769C(s32 arg0, s32 arg1) {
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

void fn_80187704(s32 arg0, s32 arg1) {
    M2C_UNK fn_8018769C(s32, s32);
    fn_8018769C(arg0 - 0x34, arg1);
}

void fn_8018770C(s32 arg0, s32 arg1) {
    void fn_80187508(s32, s32);
    fn_80187508(arg0 - 0x34, arg1);
}

void * fn_80187714(void *arg0, s32 arg1);

s32 fn_801877E8(void *arg0);

VOID fn_80187A18(void *arg0, s32 arg1);

void fn_80187B08(void *arg0);

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

extern "C" M2C_UNK fn_8037D0E8(void *, M2C_UNK);

#pragma cplusplus reset

M2C_UNK fn_8000D810(void *);

static void fn_80197728(void *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    M2C_FIELD(arg0, s32 *, 0x60) = 1;
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2A94);
}

#define U(p,o) M2C_FIELD(p,u32*,o)

#undef U

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

void fn_8019B1C4(void);

void fn_8019B20C(void);

void fn_8019B254(void);

const char lbl_803C2BB0[];

M2C_UNK fn_8000D82C(void *);

M2C_UNK fn_8000ED4C(char *, ...);

s32 fn_8001A024(void*,f32);
void fn_8001AC78(void*,s32,s32,s32,s32,s32);

#pragma cplusplus on

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

extern "C" s32 lbl_8056FF6C;

#pragma cplusplus off

/* data (moved from auto_data/data_80405078.c) */
extern void fn_803ABC64();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

void *lbl_804050C8[20] = {
    0, 0, &fn_8018769C, &fn_803ABC60,
    &fn_803ABC64, &fn_801851E8, &fn_80185388, &fn_801853FC,
    &fn_80185554, &fn_801855E0, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8018519C, 0, 0,
    &fn_80187704, &fn_8019A3D0, &fn_8018770C, &fn_80187508
};

/* data (moved from auto_data/sdata2_805732F0.c) */
const f32 lbl_805732F8 = 1.0f;
const f32 lbl_805732FC = 0.0f;
const f32 lbl_80573300 = 182.04445f;
const f32 lbl_80573304 = 0.001f;
const f32 lbl_80573308 = 1.0f;
const f32 lbl_8057330C = 0.0f;

/* data (moved from auto_data/rodata_803C0250.c) */
const char lbl_803C20B8[248] = "[SLG][Map] Initialized.\000[SLG][Map] Release.\000[Error][SLG][Map] Can't alloc prim col memory.\000[Error][SLG][MapSys] Fail in loading map resident data.\000[SLG][MapSys] Load map data complete.\000[Error][SLG][MapSys] Fail in loading map non-resident data.";

void *lbl_8056FF40 = 0;

s32 lbl_8056F518 = 1;
