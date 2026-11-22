/* Functions from 0x80187714 to 0x80187CF0, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406178.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_80187714: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_80187714_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_80187714 { S_Actor_SetPosFrom_80187714_MEMBERS } S_Actor_SetPosFrom_80187714;
/* S_Actor_SetRotFrom_80187714: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_80187714_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_80187714 { S_Actor_SetRotFrom_80187714_MEMBERS } S_Actor_SetRotFrom_80187714;
/* S_fn_80197728_80187714: first parameter of fn_80197728 */
#define S_fn_80197728_80187714_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_80187714 { S_fn_80197728_80187714_MEMBERS } S_fn_80197728_80187714;

typedef void VOID;

void *fn_8000D760(s32);

extern void *lbl_8056FFBC;

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

M2C_UNK fn_801751E8(void *);

typedef struct ReqA {
    s32 a, b, c, d, e, f, g, h;
} ReqA;

typedef struct ReqB {
    s32 a, b, c, d, e, f, g, h;
    f32 i;
} ReqB;

void fn_8037EEDC(void *, s32, s32);

M2C_UNK fn_80175CB0(s32, u8 *, s32);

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_80187714 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_80187714 *actor, const void *src) {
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

extern "C" M2C_UNK fn_80175CA0(s32, void *, s32, s32);
extern "C" M2C_UNK fn_80143794(void *, u8 *, s32, s32, s32);
extern "C" s32 fn_801866F0(void *, s32);

struct StateObj {
    virtual void v00();
    virtual void SetState(s32 state);
};

struct StateHolder {
    u8 pad[0x34];
    StateObj state;
};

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

void *fn_80187714(Obj80405118 *arg0, s32 arg1) {
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_800A8744(s32);
    extern void *lbl_80405118[];

    fn_8019A248((s32) arg0, arg1);
    fn_800A8744((s32) arg0 + 0x14);
    arg0->f0 = ((u8 *)lbl_80405118);
    arg0->f24 = ((u8 *)lbl_80405118) + 0x14;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    return arg0;
}

void *fn_80187768(Obj80405118 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_800A8784(void *, s32);
    M2C_UNK fn_80187980(Obj80405118 *);
    M2C_UNK fn_8019A2F0(void *, s32);
    extern void *lbl_80405118[];

    if (arg0 != NULL) {
        arg0->f0 = ((u8 *)lbl_80405118);
        arg0->f24 = ((u8 *)lbl_80405118) + 0x14;
        fn_80187980(arg0);
        fn_800A8784((u8 *) arg0 + 0x14, 0);
        fn_8019A2F0(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma global_optimizer off

s32 fn_801877E8(Obj80405118 *arg0) {
s32 fn_800A8804(void*);
s32 fn_800A8A70(void*,u32);
s32 fn_800A8AD0(void*,ReqB*,u32,void*);
void fn_8006063C(void*,void*);
void *fn_8000D7B8(s32);
void *fn_8000D760(s32);
void fn_80174E00(void*,s32);
extern void *lbl_8056FFBC;
extern s32 lbl_8056FF68;
ReqB value;
u32 count;
u32 offset;
u32 i;
s32 size;
void *p,*entry,*dest,*world;
if(!fn_800A8804((u8*)arg0+0x14)) return 0;
count=arg0->f30;
size=count*4;
p=fn_8000D7B8(size);
arg0->f3C=p;
if(p) {
fn_8037EEDC(p,0,size);
for(i=0,offset=0;i<count;offset+=4,i++) {
p=fn_8000D760(0x88);
if(p) p=((void *(*)(void*,s32))fn_80174E00)(p,2);
*(void**)((u8*)arg0->f3C+offset)=p;
if(!*(void**)((u8*)arg0->f3C+offset)) goto fail;
M2C_FIELD(*(void**)((u8*)arg0->f3C+offset),s32*,0x78)=fn_800A8A70((u8*)arg0+0x14,i);
world=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(world) entry=(u8*)M2C_FIELD(world,void**,0x20)+M2C_FIELD((void*)lbl_8056FF68,s32*,8)*0x17C;
else entry=0;
if(fn_800A8AD0((u8*)arg0+0x14,&value,i,entry ? (u8*)entry+0xD0 : 0)) {
dest=*(void**)((u8*)arg0->f3C+offset);
*(ReqA*)dest=*(ReqA*)&value;
M2C_FIELD(dest,f32*,0x20)=value.i;
M2C_FIELD(dest,s32*,0x40)=1;
fn_8006063C((u8*)dest+0x4C,dest);
}
}
return 1;
}
fail:
return 0;
}
#pragma global_optimizer reset
M2C_UNK fn_80187980(Obj80405118 *arg0) {
    M2C_UNK fn_8000D82C(void *);
    M2C_UNK fn_800A8954(void *);
    M2C_UNK fn_80174E6C(void *, s32);
    s32 zero;
    u32 i;
    u32 count;

    if (M2C_FIELD(arg0, void ***, 0x3C) != NULL) {
        count = arg0->f30;
        zero = 0;
        for (i = 0; i < count; i++) {
            if (M2C_FIELD(arg0, void ***, 0x3C)[i] != NULL) {
                fn_80174E6C(M2C_FIELD(arg0, void ***, 0x3C)[i], 1);
                M2C_FIELD(arg0, s32 **, 0x3C)[i] = zero;
            }
        }
        if (arg0->f3C != NULL) {
            fn_8000D82C(arg0->f3C);
            arg0->f3C = NULL;
        }
    }
    fn_800A8954((u8 *) arg0 + 0x14);
}

VOID fn_80187A18(Obj80405118 *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FF88;
    s32 fn_801866F0(void *, s32);
    u32 i;
    u32 j;
    u32 count;
    void *obj;
    u32 count2;
    u8 *temp;

    if (M2C_FIELD(arg0, u8 ***, 0x3C) != NULL) {
        count = arg0->f30;
        for (i = 0; i < count; i++) {
            fn_80175CA0(M2C_FIELD(lbl_8056FFBC, s32 *, 0x60), M2C_FIELD(arg0, u8 ***, 0x3C)[i], 1, arg1);
        }
        obj = lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x80) : NULL;
        if (obj != NULL) {
            obj = (void *) fn_801866F0(obj, ((s32 *) lbl_8056FF68)[2]);
            if (obj != NULL) {
                count2 = arg0->f30;
                for (j = 0; j < count2; j++) {
                    temp = M2C_FIELD(arg0, u8 ***, 0x3C)[j];
                    fn_80143794(obj, temp, 1, 0, 0);
                    M2C_FIELD(temp, void **, 0x70) = obj;
                }
            }
        }
    }
}

void fn_80187B08(Obj80405118 *arg0) {
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FF88;
    M2C_UNK fn_801751E8(void *);
    s32 fn_801866F0(void *, s32);
    s32 zero;
    u32 i;
    u32 j;
    u32 count;
    u32 count2;
    u8 *temp;
    void *obj;

    if (M2C_FIELD(arg0, u8 ***, 0x3C) != NULL) {
        count = arg0->f30;
        for (i = 0; i < count; i++) {
            fn_80175CB0(M2C_FIELD(lbl_8056FFBC, s32 *, 0x60), M2C_FIELD(arg0, u8 ***, 0x3C)[i], 1);
        }
        obj = lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x80) : NULL;
        if (obj != NULL && fn_801866F0(obj, ((s32 *) lbl_8056FF68)[2]) != 0) {
            count2 = arg0->f30;
            zero = 0;
            for (j = 0; j < count2; j++) {
                temp = M2C_FIELD(arg0, u8 ***, 0x3C)[j];
                fn_801751E8(temp);
                M2C_FIELD(temp, s32 *, 0x70) = zero;
            }
        }
    }
}

#pragma global_optimizer off
void fn_80187BE0(Obj80405118 *arg0) {
s32 fn_800A8AD0(void*,ReqB*,u32,void*);
void fn_8006063C(void*,void*);
extern void *lbl_8056FFBC;
extern s32 lbl_8056FF68;
ReqB value;
u32 offset;
u32 count=arg0->f30;
u32 i;
void *p,*entry,*dest;
for(i=0,offset=0;i<count;offset+=4,i++) {
p=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(p) entry=(u8*)M2C_FIELD(p,void**,0x20)+M2C_FIELD((void*)lbl_8056FF68,s32*,8)*0x17C;
else entry=0;

if(fn_800A8AD0((u8*)arg0+0x14,&value,i,entry ? (u8*)entry+0xD0 : 0)) {
dest=*(void**)((u8*)arg0->f3C+offset);
*(ReqA*)dest=*(ReqA*)&value;
M2C_FIELD(dest,f32*,0x20)=value.i;
M2C_FIELD(dest,s32*,0x40)=1;
fn_8006063C((u8*)dest+0x4C,dest);
}
}
}

void fn_80187CE8(s32 arg0, s32 arg1) {
    void *fn_80187768(Obj80405118 *, s32);
    fn_80187768((void *) (arg0 - 0x14), arg1);
}

#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;

#pragma cplusplus reset

M2C_UNK fn_8000D810(void *);

static void fn_80197728(S_fn_80197728_80187714 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

const char lbl_803C2BB0[];

M2C_UNK fn_80174E6C(void *, s32);

M2C_UNK fn_8000D82C(void *);

#pragma cplusplus on

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

extern "C" s32 lbl_8056FF6C;

#pragma cplusplus off

/* data (moved from auto_data/data_80405078.c) */

extern void fn_800F0240();
void *lbl_80405118[8] = {
    0, 0, &fn_80187768, &fn_8019A3D0,
    &fn_800F0240, 0, 0, &fn_80187CE8
};
