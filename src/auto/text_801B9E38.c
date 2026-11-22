/* Functions from 0x801B9E38 to 0x801BAF78, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "ActorSpawnVt.h"
/* first declared in a C region of the file this was cut from: keeps C linkage */

typedef const void *Arg801CD344;
s32 fn_801CD344(Arg801CD344, s32);
void *fn_801CC8E8(void *, void *, const char *, s32);
s32 fn_800116AC(void);
void fn_801CCE20(void *, s32, s32);
s32 fn_801CCFB4(void *, u32);
void *fn_8037CF7C(s32, s32);
M2C_UNK fn_8037EDD0(s32, s32, s32);
void *fn_800AF588(void *, void *, void *);
s32 fn_8001BB14(s32);
void *fn_8001E1F0(void *, void *);
M2C_UNK fn_8001FB40(s32, s32, s32);
void fn_800B43DC(void *, s32, void *);
void fn_800B4614(void *, s32, void *);

s32 fn_801A2CF0(void *, s32, s32, f32);

void *fn_8000D760(s32);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

s32 fn_80020690(s32,s32,s32);
s32 fn_800B065C(s32);
void *fn_800BE474(void *,u32);
void fn_80354900(s64);

void *fn_8001787C(s32);

f32 fn_80381560(s32);

s32 fn_801B2D10(void *, s32);

static inline void *Actor_SubResource(void *p, s32 id) {
    void *table;
    void *entry;
    void *result;
    u32 index;
    if (!M2C_FIELD(p, void **, 0x21C)) result = NULL;
    else {
        index = fn_801B2D10(p, id);
        table = M2C_FIELD(p, void **, 0x21C);
        if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
        else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
        if (entry) {
            if (M2C_FIELD(entry, u8 *, 9) == 0) result = NULL;
            else result = M2C_FIELD(entry, void **, 4);
        } else result = NULL;
    }
    return result;
}

void fn_800B4568(void *, u32);
void fn_800B469C(void *, u32);

s32 fn_8019F8C0(void *);

void *fn_801B4334(void *, s32);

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

extern "C" { static inline s32 Actor_CanHit(void *self, void *other) { return ((VtHitActor *)self)->CanHit(other); } }

struct FlagObj {
    u8 pad[4];
    u32 flag31 : 1;
    u32 flag30 : 1;
    u32 flag29 : 1;
};

#pragma cplusplus reset

s32 fn_80188810(void);

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

extern "C" M2C_UNK fn_8037D0E8(void *, M2C_UNK);

#pragma cplusplus reset

static void fn_80197728(void *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    M2C_FIELD(arg0, s32 *, 0x60) = 1;
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2A94);
}

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

#pragma cplusplus on

extern "C" void fn_8019A3D0(void *arg0, s32 arg1);

extern "C" const char lbl_803C2BB0[];

#include "ActorSpawnVt.h"

extern "C" M2C_UNK fn_8000ED4C(char *, ...);

#pragma cplusplus off
void * fn_801B3700(void *arg0, void *arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

extern "C" void fn_801B3B30(void *arg0, void *arg1);

extern void *lbl_80406BD0[20];

extern "C" void *fn_801B9E38(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);

    s32 src;

    fn_800177E8(arg0, arg1);
    src = arg1;
    if (arg1 != 0) {
        src = arg1 + 0x34;
    }
    fn_8019A248((s32) arg0 + 0x34, src);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80406BD0;
    M2C_FIELD(arg0, void **, 0x34) = lbl_80406BD0 + 14;
    M2C_FIELD(arg0, s32 *, 0) = 0x434D5553;
    M2C_FIELD(arg0, s32 *, 0x48) = arg1;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, f32 *, 0x58) = 960.0f;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    return arg0;
}

extern "C" void fn_801BACF8(void *);
extern "C" M2C_UNK fn_801BAA1C(void *);
extern "C" s32 fn_801BA7E0(void *, void *);

extern "C" s32 fn_80007BA4(s32);

extern "C" void fn_801B9ECC(void *arg0) {
 void *q; void *p; void *handle;
 if(M2C_FIELD(arg0,s32 *,0x50)==2) {
 q=M2C_FIELD(arg0,void **,0x54);
 if(!(M2C_FIELD(q,u32 *,4)&0x80000000)) {
 p=M2C_FIELD(arg0,void **,0x48);
 if(M2C_FIELD(p,s32 *,0x228)!=0 || M2C_FIELD(p,s32 *,0x234)!=0) {
 handle=M2C_FIELD(q,void **,0x3C);
 while(!fn_80020690(M2C_FIELD(M2C_FIELD(arg0,void **,0x48),s32 *,0x234),(s32)fn_800BE474(handle,3),0))
 fn_80354900(((s64)5*((*(u32 *)0x800000F8/4)/125000))/8);
 while(!fn_800B065C(M2C_FIELD(M2C_FIELD(arg0,void **,0x48),s32 *,0x228)))
 fn_80354900(((s64)5*((*(u32 *)0x800000F8/4)/125000))/8);
 }
 }
 }
 ActorVt *child=M2C_FIELD(arg0,ActorVt **,0x54);
 if(child) {child->v11(); M2C_FIELD(arg0,void **,0x54)=0;}
 if(M2C_FIELD(arg0,void **,0x5C)) {fn_8037D0E8(M2C_FIELD(arg0,void **,0x5C),0); M2C_FIELD(arg0,void **,0x5C)=0;}
 M2C_FIELD(arg0,u32 *,0x18)|=0x80000000;
}

extern "C" void fn_801BA068(void *arg0) {

    extern const char lbl_803C3550[];
    extern void *lbl_8056FF88;
    struct Sub14Vt { u8 pad[4]; virtual void v00()=0; virtual void v01()=0; virtual void v02()=0; virtual void v03(s32,s32)=0; };
    void *actor;
    void *cfg;
    void *obj;
    s32 slot;
    void *res;
    void *p;
    void *table;
    void *entry;
    u32 index;
    s32 mode;
    BOOL zero;
    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) return;
    switch (M2C_FIELD(arg0, s32 *, 0x50)) {
    case 0:
        if (M2C_FIELD(arg0, f32 *, 0x58) > 0.0f) break;
        M2C_FIELD(arg0, s32 *, 0x50)++;
    case 1:
        res=Actor_SubResource(M2C_FIELD(arg0,void**,0x48),0x36);
        if (res == NULL) {
            M2C_FIELD(arg0, s32 *, 0x50) = 0;
            break;
        }
        cfg = (void *)fn_801CD344((Arg801CD344)M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x21C), 7);
        if (cfg == NULL || *(s8 *)cfg == 0) {
            M2C_FIELD(arg0, s32 *, 0x50) = 0;
            break;
        }
        p = fn_8001787C(0x58);
        if (p) p = fn_801CC8E8(p, arg0, lbl_803C3550, (s32)cfg);
        M2C_FIELD(arg0, void **, 0x54) = p;
        if (p == NULL) goto failed;
        fn_801CCE20(M2C_FIELD(arg0, void **, 0x54), fn_800116AC(), 0);
        M2C_FIELD(arg0, s32 *, 0x50)++;
    case 2:
        if (fn_80188810()) { fn_801BACF8(arg0); break; }
        p = M2C_FIELD(arg0, void **, 0x54);
        if (M2C_FIELD(p, u32 *, 4) & 0x80000000) break;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x228) != 0 || M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x234) != 0) {
            if (!fn_80020690(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x234), (s32)fn_800BE474(M2C_FIELD(p, void **, 0x3C), 3), 0)) break;
            if (!fn_800B065C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x228))) break;
            goto child_block;
        } else {
            fn_801BA7E0(arg0, M2C_FIELD(p, void **, 0x3C));
            break;
        }
    child_block:
        {
            ActorVt *child = M2C_FIELD(arg0, ActorVt **, 0x54);
            if (child) { child->v11(); M2C_FIELD(arg0, void **, 0x54) = 0; }
        }
        M2C_FIELD(arg0, s32 *, 0x50)++;
    case 3:
        res=Actor_SubResource(M2C_FIELD(arg0,void**,0x48),0x36);
        if (res == NULL) { fn_801BAA1C(arg0); break; }
        obj = fn_801B3700(M2C_FIELD(arg0, void **, 0x48), res, 0x2904, 0);
        if (obj == NULL) { fn_801BAA1C(arg0); break; }
        M2C_FIELD(obj, s32 *, 0x10C) = 2;
        slot = 10;
        {
            void *a = M2C_FIELD(arg0, void **, 0x48);
            BOOL low;
            s32 n = M2C_FIELD(a, s16 *, 0x6C);
            if (n < 1) low = 0;
            else {
                f32 max;
                f32 ratio;
                cfg = (void *)(s32)M2C_FIELD(a, s16 *, 0x6E);
                max = fn_80381560(n);
                ratio = fn_80381560((s32)cfg) / max;
                if (ratio > 1.0f) ratio = 1.0f;
                if (ratio < 0.0f) ratio = 0.0f;
                low = ratio <= M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), f32 *, 0xA8);
            }
            if (low) {
                mode = 2;
                slot = 9;
            } else {
                a = M2C_FIELD(arg0, void **, 0x48);
                if (M2C_FIELD(a, s32 *, 0x94) == 1) {
                    if (((ActorVt *)a)->v37(0, 1, 1) || M2C_FIELD(arg0, ActorVt **, 0x48)->v38(0, 1, 1)) mode = 3;
                    else mode = 1;
                } else {
                    zero = fn_801CC084(M2C_FIELD(a, s32 *, 0x94)) == 0;
                    if (zero) {
                        if (fn_80007BA4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x94)) == 2) {
                            mode = 3;
                            slot = 11;
                        } else mode = 1;
                    } else mode = 1;
                }
            }
        }
        ((Sub14Vt *)((u8 *)obj + 0x14))->v03(mode, 1);
        if (M2C_FIELD(arg0, s32 *, 0x4C) == 1 && slot >= 0) {
            s32 st;
            s32 address=M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,0x238);
            address += slot * 8;
            p=(void*)(address+0x554);
            st = fn_8019F8C0((u8 *)arg0 + 0x34);
            if (p && st != 0x15 && st != 0x16) {
                fn_801A2CF0(lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88, void **, 0xA8) : 0, M2C_FIELD(p, s32 *, 0), 0, M2C_FIELD(p, f32 *, 4));
            }
        }
        ((StateObj *)((u8 *)arg0 + 0x34))->SetState(0x5C);
        {
            s32 s = M2C_FIELD(arg0, s32 *, 0x50);
            M2C_FIELD(arg0, f32 *, 0x58) = 10.0f;
            M2C_FIELD(arg0, s32 *, 0x50) = s + 1;
        }
    case 4:
        if (fn_80188810()) { fn_801BACF8(arg0); break; }
        if (M2C_FIELD(arg0, f32 *, 0x58) > 0.0f) break;
        M2C_FIELD(arg0, f32 *, 0x58) = 80.0f;
        ((StateObj *)((u8 *)arg0 + 0x34))->SetState(0x5D);
        M2C_FIELD(arg0, s32 *, 0x50)++;
    case 5:
        if (fn_80188810()) fn_801BACF8(arg0);
        break;
    case 6:
        if (M2C_FIELD(arg0, f32 *, 0x58) > 0.0f) break;
        ((StateObj *)((u8 *)arg0 + 0x34))->SetState(0x5F);
        M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
        M2C_FIELD(arg0, s32 *, 0x50)++;
    case 7:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), u32 *, 0xB0) & 0x10000000)) fn_801BAA1C(arg0);
        break;
    }
    return;
failed:
    M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
    fn_801BAA1C(arg0);
}

#pragma cplusplus reset

void fn_801BA644(void) {

}

void fn_801BA648(void *arg0) {
 void fn_801BACF8(void *);
 extern void *lbl_80570010, *lbl_8056FFBC, *lbl_8056FFC8;
 
 s32 state; f32 delta;
 if(M2C_FIELD(arg0,u32 *,4)&0x40000000) return;
 state=M2C_FIELD(arg0,s32 *,0x50);
 switch(state) { case 0:
 if(M2C_FIELD(M2C_FIELD(arg0,void **,0x48),s32 *,0x3F8)!=6 ||
 !(lbl_80570010 ? M2C_FIELD(lbl_80570010,u32 *,0x58)&1:0) ||
 M2C_FIELD(lbl_8056FFBC,s32 *,0x10)!=0 ||
 M2C_FIELD(lbl_8056FFBC,s32 *,4)!=0) {
 M2C_FIELD(arg0,f32 *,0x58)=960.0f; return;
 }
 if(M2C_FIELD(arg0,f32 *,0x58)>0.0f) {
 delta=(M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32 *,0x18)&0x0ED00000)==0x0ED00000 ? 0.0f:M2C_FIELD(lbl_8056FFC8,f32 *,0x50);
 M2C_FIELD(arg0,f32 *,0x58)-=delta;
 }
 break; case 5:
 if(M2C_FIELD(arg0,s32 *,0x4C)!=0) return;
 delta=(M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32 *,0x18)&0x0ED00000)==0x0ED00000 ? 0.0f:M2C_FIELD(lbl_8056FFC8,f32 *,0x50);
 M2C_FIELD(arg0,f32 *,0x58)-=delta;
 if(M2C_FIELD(arg0,f32 *,0x58)<=0.0f) fn_801BACF8(arg0);
 break; case 4:
 delta=(M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32 *,0x18)&0x0ED00000)==0x0ED00000 ? 0.0f:M2C_FIELD(lbl_8056FFC8,f32 *,0x50);
 M2C_FIELD(arg0,f32 *,0x58)-=delta;
 break; case 6:
 delta=(M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32 *,0x18)&0x0ED00000)==0x0ED00000 ? 0.0f:M2C_FIELD(lbl_8056FFC8,f32 *,0x50);
 M2C_FIELD(arg0,f32 *,0x58)-=delta;
 }
}

s32 fn_801BA7E0(void *arg0, void *arg1) {
    s32 fn_801CCFB4(void *, u32);
    void *fn_8037CF7C(s32, s32);
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    void *fn_8000D760(s32);
    void *fn_800BE474(void *, u32);
    void *fn_800AF588(void *, void *, void *);
    s32 fn_8001BB14(s32);
    void *fn_8001E1F0(void *, void *);
    M2C_UNK fn_8001FB40(s32, s32, s32);
    void fn_800B43DC(void *, s32, void *);
    void fn_800B4614(void *, s32, void *);
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_8000ED4C(char *, ...);
    void fn_801BAAD8(void *);
    extern const char lbl_803C3550[];
    void *p;
    s32 size;
    M2C_FIELD(arg0, u32 *, 0x4) &= ~0x40000000;
    size = fn_801CCFB4(arg1, 1);
    M2C_FIELD(arg0, void **, 0x5C) = fn_8037CF7C(size, 0);
    if (M2C_FIELD(arg0, void **, 0x5C) != NULL) {
        void *q;
        fn_8037EDD0((s32)M2C_FIELD(arg0, void **, 0x5C), (s32)arg1, size);
        p = fn_8000D760(0x7C);
        if (p != NULL) {
            p = fn_800AF588(p, fn_800BE474(M2C_FIELD(arg0, void **, 0x5C), 0), fn_800BE474(arg1, 2));
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0x228) = p;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0x228) != NULL) {
            q = (void *)fn_8001BB14(0x3C);
            if (q != NULL) {
                q = fn_8001E1F0(q, fn_800BE474(M2C_FIELD(arg0, void **, 0x5C), 1));
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0x234) = q;
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0x234) != NULL) {
                fn_8001FB40(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x234), (s32)fn_800BE474(arg1, 3), 0);
                fn_800B43DC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0x21C), 7, M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0x228));
                fn_800B4614(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0x21C), 7, M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0x234));
                fn_8000ECA8(lbl_803C3550 + 0xD);
                return 1;
            }
        }
    }
    fn_8000ED4C((char *)lbl_803C3550 + 0x2B);
    fn_801BAAD8(arg0);
    M2C_FIELD(arg0, u32 *, 0x4) |= 0x40000000;
    return 0;
}

s32 fn_801BA994(void *arg0, s32 arg1) {
    s32 fn_80020690(s32, s32, s32);
    s32 fn_800B065C(s32);
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x48);
    if (temp_r5 == NULL) {
        return 1;
    }
    if (M2C_FIELD(temp_r5, s32 *, 0x234) != 0) {
        if (fn_80020690(M2C_FIELD(temp_r5, s32 *, 0x234), arg1, 0) == 0) {
            return 0;
        }
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x228) != 0) {
        if (fn_800B065C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x228)) == 0) {
            return 0;
        }
    }
    return 1;
}

#pragma cplusplus on
#pragma global_optimizer off
extern "C" M2C_UNK fn_801BAA1C(void *arg0) {
    void fn_801BAAD8(void *);
    extern const char lbl_803C3550[];

    if (!(M2C_FIELD(arg0, u32 *, 4) & 0x08000000)) {
        if (fn_801B4334(M2C_FIELD(arg0, void **, 0x48), 0x2904)) {
            ((StateObj *) ((u8 *) arg0 + 0x34))->SetState(0x5E);
            ((StateObj *) ((u8 *) arg0 + 0x34))->SetState(0x5F);
        }
        M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
    }
    if (!(M2C_FIELD(arg0, u32 *, 4) & 1)) {
        fn_801BAAD8(arg0);
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
        M2C_FIELD(arg0, f32 *, 0x58) = 960.0f;
        fn_8000ECA8(lbl_803C3550 + 0x6C);
    }
}
#pragma global_optimizer reset

extern "C" void fn_801BAAD8(void *arg0) {
void *p; void *handle;
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x48),void**,0x234)) {
p=M2C_FIELD(arg0,void**,0x54);
if(p) {
handle=M2C_FIELD(p,void**,0x3c);
if(handle) while(!fn_80020690(M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,0x234),(s32)fn_800BE474(handle,3),0))
fn_80354900(((s64)5*((*(u32*)0x800000F8/4)/125000))/8);
}
p=M2C_FIELD(arg0,void**,0x48);
fn_801B3B30(p,M2C_FIELD(p,void**,0x234));
fn_800B469C(M2C_FIELD(M2C_FIELD(arg0,void**,0x48),void**,0x21c),7);
p=M2C_FIELD(M2C_FIELD(arg0,void**,0x48),void**,0x234);
if(p) { delete (DelObj4*)p; M2C_FIELD(M2C_FIELD(arg0,void**,0x48),void**,0x234)=0; }
}
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x48),void**,0x228)) {
while(!fn_800B065C(M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,0x228)))
fn_80354900(((s64)5*((*(u32*)0x800000F8/4)/125000))/8);
fn_800B4568(M2C_FIELD(M2C_FIELD(arg0,void**,0x48),void**,0x21c),7);
p=M2C_FIELD(M2C_FIELD(arg0,void**,0x48),void**,0x228);
if(p) { delete (DelObj*)p; M2C_FIELD(M2C_FIELD(arg0,void**,0x48),void**,0x228)=0; }
}
p=M2C_FIELD(arg0,void**,0x54);
if(p) { ((ActorVt*)p)->v11(); M2C_FIELD(arg0,void**,0x54)=0; }
if(M2C_FIELD(arg0,void**,0x5c)) { fn_8037D0E8(M2C_FIELD(arg0,void**,0x5c),0); M2C_FIELD(arg0,void**,0x5c)=0; }
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" M2C_UNK fn_8001B480(void *, s32, s32, s32);

extern "C" void fn_801BACF8(void *arg0) {
    
    void *temp_r3;
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x50);
    if ((u32) (state - 6) > 1) {
        switch (state) {
        case 2:
            fn_801BAA1C(arg0);
            break;
        case 0:
            break;
        default:
            M2C_FIELD(arg0, s32 *, 0x50) = 6;
            temp_r3 = fn_801B4334(M2C_FIELD(arg0, void **, 0x48), 0x2904);
            if (temp_r3 != NULL) {
                M2C_FIELD(arg0, f32 *, 0x58) = 10.0f;
                fn_8001B480((u8 *) temp_r3 + 0x14, 0xA, 0, 1);
                ((StateObj *) ((u8 *) arg0 + 0x34))->SetState(0x5E);
            }
            break;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = 1;
}

extern "C" void fn_801BADA4(void *arg0,s32 arg1) {
s32 fn_801B2D10(void*,s32);
void fn_801BACF8(void*);
extern void *lbl_8056FFBC;

void *actor,*data,*record;
u32 index;
s32 value;
u32 flags;
actor=M2C_FIELD(arg0,void**,0x48);
if(M2C_FIELD(lbl_8056FFBC,void**,0x68)==actor) {
switch(arg1) {
case 0x3F:
if(!M2C_FIELD(actor,void**,0x21C)) value=0;
else {
index=fn_801B2D10(actor,0x36);
data=M2C_FIELD(actor,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8)) record=0;
else record=(u8*)M2C_FIELD(data,void**,0x1C)+index*12;
if(record) {
if(M2C_FIELD(record,u8*,9)==0) value=0;
else value=M2C_FIELD(record,s32*,4);
} else value=0;
}
if(value==0 || (M2C_FIELD(M2C_FIELD(arg0,void**,0x48),u32*,0xAC)&4)) { M2C_FIELD(arg0,s32*,0x50)=0; break; }
flags=M2C_FIELD(arg0,u32*,4);
M2C_FIELD(arg0,f32*,0x58)=10.0f;
M2C_FIELD(arg0,s32*,0x4C)=0;
M2C_FIELD(arg0,s32*,0x50)=3;
M2C_FIELD(arg0,u32*,4)=flags&~0x08000000;
break;
case 0x40: M2C_FIELD(arg0,u32*,4)&=~1; fn_801BACF8(arg0); break;
case 0x42: fn_801BACF8(arg0); break;
case 0x5C: M2C_FIELD(lbl_8056FFBC,s32*,0x84)=1; break;
case 0x5F: M2C_FIELD(lbl_8056FFBC,s32*,0x84)=0; break;
}
}
}

#pragma cplusplus reset

M2C_UNK fn_801BAF00(s32 arg0, s32 arg1) {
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

void fn_801BAF68(s32 arg0, s32 arg1) {
    M2C_UNK fn_801BAF00(s32, s32);
    fn_801BAF00(arg0 - 0x34, arg1);
}

void fn_801BAF70(s32 arg0, s32 arg1) {
    void fn_801BADA4(void *, s32);
    fn_801BADA4((void *)(arg0 - 0x34), arg1);
}

#pragma cplusplus on

extern "C" s32 lbl_8056FF6C;

#pragma cplusplus off

extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80406BD0[20] = {
    0, 0, &fn_801BAF00, &fn_801BA068,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_801BA644,
    &fn_803ABC74, &fn_801BA648, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801B9ECC, 0, 0,
    &fn_801BAF68, &fn_8019A3D0, &fn_801BAF70, &fn_801BADA4
};  /* 0x80406BD0 size 0x50 */

const char lbl_803C3550[144] = 
    "def+SLG/UNIT\0"
    "[SLG][MyTurnNc] Set resource.\0"
    "[Error][SLG][MyTurnNc] Cannot allocate resident resource memory.\0"
    "[SLG][MyTurnNc] Release resource.\0\0";

void *lbl_80570010 = 0;
