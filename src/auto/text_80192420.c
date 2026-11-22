/* Functions from 0x80192420 to 0x8019291C, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_80192420: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_80192420_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_80192420 { S_Actor_SetPosFrom_80192420_MEMBERS } S_Actor_SetPosFrom_80192420;
/* S_Actor_SetRotFrom_80192420: first parameter of Actor_SetRotFrom */
#define S_Actor_SetRotFrom_80192420_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_Actor_SetRotFrom_80192420 { S_Actor_SetRotFrom_80192420_MEMBERS } S_Actor_SetRotFrom_80192420;

s32 fn_8019F208(void *, s32, s32);

s32 fn_801A2CF0(void *, s32, s32, f32);

M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();
extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

extern const s32 lbl_803C22B0[16][7];
extern const char lbl_803C2470[];

M2C_UNK fn_803ABC60();

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();

s32 fn_8019F8C0(void *);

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

extern "C" { static inline void Actor_SetRotFrom(S_Actor_SetRotFrom_80192420 *actor, const void *src) {
    actor->fBC = M2C_FIELD(src, f32 *, 0);
    actor->fC0 = M2C_FIELD(src, f32 *, 4);
    actor->fC4 = M2C_FIELD(src, f32 *, 8);
    actor->fC8 = M2C_FIELD(src, f32 *, 0xC);
    actor->fA4 |= 0x02000000;
    actor->fB0 |= 0x40;
}
static inline void Actor_SetPosFrom(S_Actor_SetPosFrom_80192420 *actor, const void *src) {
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
void v05(); virtual void v06(); virtual void v07();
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

M2C_UNK fn_801BE204();

#pragma cplusplus on
extern "C" void *fn_80192420(Obj80405728 *arg0) {
    extern void *lbl_80405728[];

    extern void *lbl_8056FFBC;
    void *obj;
    s32 val;

    fn_801BE204(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_80405728);
    M2C_FIELD(arg0, u8 **, 0x34) = ((u8 *)lbl_80405728) + 0x38;
    arg0->f0 = 0x4D435043;
    obj = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    val = obj == NULL ? 0 : M2C_FIELD(obj, s32 *, 0x208);
    M2C_FIELD(arg0->f4C, s32 *, 0xA0) += val;
    M2C_FIELD(arg0->f4C, s32 *, 0xB4) |= 2;
    arg0->f60 = 0;
    arg0->f64 = 12.0f;
    ((StateHolder *) arg0)->state.SetState(0x47);
    return arg0;
}
#pragma cplusplus reset

void fn_801924D4(void) {
    M2C_UNK fn_801BE2D0();
    fn_801BE2D0();
}

#pragma cplusplus on
extern "C" void fn_80192608(void *);
extern "C" void fn_801924D8(Obj80405728 *arg0) {
    fn_80192608(arg0);
    M2C_FIELD(arg0->f4C, s32 *, 0xB4) &= ~2;
    ((StateObj *) ((u8 *) arg0 + 0x34))->SetState(0x48);
}
#pragma cplusplus reset

void fn_8019252C(Obj80405728 *arg0) {
    M2C_UNK fn_803ABC60();
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    extern void *lbl_8056FFC8;

    f32 step;
    u32 masked;
    s32 state;

    fn_803ABC60(arg0);
    if ((arg0->f48 & 3) == 0 && arg0->f60 == 0) {
        if (arg0->f64 > 0.0f) {
            masked = M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000;
            step = masked == 0x0ED00000 ? 0.0f : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
            arg0->f64 -= step;
        } else {
            fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 0x47, 0, -1);
            state = arg0->f60 + 1;
            arg0->f64 = 0.0f;
            arg0->f60 = state;
        }
    }
}

void fn_801925DC(void *arg0) {
 fn_801BE33C(arg0);
 if (arg0) return;
}

void fn_80192608(void *arg0) {
 s32 fn_801A2CF0(void *,s32,s32,f32);
 s32 fn_8019F208(void *,s32,s32);
 extern s32 lbl_8056FF68;

 void *items[5];
 s32 selected;
 u32 count;
 const s32 *row,*value;
 void **item;
 u32 needed,i,j,hits,k;
 s32 lookup;
 struct { s32 n; } actor;
 void *p,*data,*entry;
 if(!(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0xA8):0)) return;
 selected=-1;
 if(fn_8019F8C0((u8*)arg0+0x34)==14) {
 count=0;
 p=(void*)fn_8019F208((u8*)lbl_8056FFBC+0x64,2,0);
 if(p && !(M2C_FIELD(p,u32*,0xAC)&0x1000)) items[count++]=p;
p=(void*)fn_8019F208((u8*)lbl_8056FFBC+0x64,3,0);
 if(p && !(M2C_FIELD(p,u32*,0xAC)&0x1000)) items[count++]=p;
p=(void*)fn_8019F208((u8*)lbl_8056FFBC+0x64,4,0);
 if(p && !(M2C_FIELD(p,u32*,0xAC)&0x1000)) items[count++]=p;
p=(void*)fn_8019F208((u8*)lbl_8056FFBC+0x64,5,0);
 if(p && !(M2C_FIELD(p,u32*,0xAC)&0x1000)) items[count++]=p;
p=(void*)fn_8019F208((u8*)lbl_8056FFBC+0x64,6,0);
 if(p && !(M2C_FIELD(p,u32*,0xAC)&0x1000)) items[count++]=p;
 for(i=0,row=&lbl_803C22B0[0][0];i<16;i++,row+=7) {
 needed=row[5];
 if(count==needed) {
 hits=0;
 for(j=0,value=row;j<5;j++,value++) {
 struct Key { s32 n; } key;
 key=*(const struct Key *)value;
 item=items;
 for(k=0;k<count;k++,item++) {actor.n=M2C_FIELD(*item,s32*,0x94); if(key.n==actor.n) hits++;}
 }
 if(hits==needed) {selected=row[6];break;}
 }
 }
 } else {
 s32 index;
 void *table;
 s32 offset;
 lookup=M2C_FIELD(lbl_8056FF68,s32*,0xC);
 table=M2C_FIELD(lbl_8056FFBC,void**,0x50);
 for(index=0,offset=0;index<M2C_FIELD(table,u32*,0xB7C);offset+=16,index++) {
 p=M2C_FIELD(table,void**,0xB80);
 if(lookup==M2C_FIELD(p,s32*,offset)) {entry=(u8*)p+index*16;goto found;}
 }
 entry=0;
 found:
 if(entry) selected=M2C_FIELD(entry,s32*,0xC);
 }
 if(selected>=0) {
 fn_801A2CF0(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0xA8):0,selected,0,0.0f);
 fn_8000ECA8(lbl_803C2470,selected);
 }
}

void *fn_801928A8(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80192914(s32 arg0, s32 arg1) {
    void *fn_801928A8(void *, s32);
    fn_801928A8((char *) arg0 - 0x34, arg1);
}

static void fn_80197728(Obj80405728 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2A94);
}

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

const char lbl_803C2BB0[];

#pragma cplusplus on

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

extern "C" s32 lbl_8056FF6C;

#pragma cplusplus off

/* data (moved from auto_data/data_804056D0.c) */
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

extern void fn_800F0240();

extern void fn_800F02DC();
void *lbl_80405728[22] = {
    0, 0, &fn_801928A8, &fn_8019252C,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_801925DC,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801924D4, 0, 0,
    &fn_80192914, &fn_8019A3D0, &fn_800F0240, &fn_801924D8,
    &fn_800F02DC, 0
};

/* data (moved from auto_data/rodata_803C0250.c) */
const s32 lbl_803C22B0[16][7] = { { 2, 0, 0, 0, 0, 1, 110401 }, { 2, 3, 0, 0, 0, 2, 110413 }, { 2, 4, 0, 0, 0, 2, 110414 }, { 2, 5, 0, 0, 0, 2, 110415 }, { 2, 6, 0, 0, 0, 2, 110416 }, { 2, 3, 4, 0, 0, 3, 110417 }, { 2, 3, 5, 0, 0, 3, 110418 }, { 2, 3, 6, 0, 0, 3, 110419 }, { 2, 4, 5, 0, 0, 3, 110420 }, { 2, 4, 6, 0, 0, 3, 110421 }, { 2, 5, 6, 0, 0, 3, 110422 }, { 2, 3, 4, 5, 0, 4, 110423 }, { 2, 3, 4, 6, 0, 4, 110424 }, { 2, 3, 5, 6, 0, 4, 110425 }, { 2, 4, 5, 6, 0, 4, 110426 }, { 2, 3, 4, 5, 6, 5, 110411 } };
const char lbl_803C2470[44] = "[SLG][CaptainCommand] ConsentVoiceId=%d.";
