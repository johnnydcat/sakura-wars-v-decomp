/* Functions from 0x8014EA08 to 0x8014EDB0, a part of text_8014B3A8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#pragma cplusplus on
extern "C" void fn_8019C7D0(void *, u32, s32);
#pragma cplusplus reset
typedef void Ret80153488;
#pragma cplusplus on
extern "C" s32 fn_80188764(void);
static inline bool MenuTrigger8014(u64 mask) {
 extern void *lbl_8056FF40;
 s32 fn_80188764(void);
 if (!lbl_8056FF40 || !fn_80188764()) return 0;
 return (M2C_FIELD(lbl_8056FF40,u32*,0x84)&mask)>0;
}
static inline bool MenuRepeat8014(u64 mask) {
 extern void *lbl_8056FF40;
 s32 fn_80188764(void);
 if (!lbl_8056FF40 || !fn_80188764()) return 0;
 u64 repeatedMask = (mask << 32) | mask;
 return (M2C_FIELD(lbl_8056FF40,u64*,0x90)&repeatedMask)!=0;
}
static inline s32 PadBits8014(s32 off, u64 mask) {
 extern void *lbl_8056FF40;
 s32 fn_80188764(void);
 s32 res;
 if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
  res = 0;
 } else {
  res = (M2C_FIELD(lbl_8056FF40, u64 *, off) & mask) != 0;
 }
 return res;
}
#pragma cplusplus reset
typedef enum EventMode8014 { EventModeIdle8014 = 1, EventModeActive8014 = 2 } EventMode8014;
typedef struct EventBits8014 { u32 unk0; u32 high:28; u32 bit8:1; u32 low:3; } EventBits8014;
typedef struct EventState8014 { u32 unk0; u32 flags; u8 pad8[0x44]; EventMode8014 state; } EventState8014;
static inline int state150C(void *obj, int state) { return M2C_FIELD(obj, s32 *, 0x4C) == state; }
static inline void set150C(void *mgr, u32 value) { void fn_80362BB0(void *); fn_80362BB0(mgr); M2C_FIELD(M2C_FIELD(mgr, void **, 0x120), u16 *, 0x42) = value & 0xFFFF; }
typedef struct Vec4_150C { f32 x,y,z,w; } Vec4_150C;
static inline void restore150C(void *mgr, u32 value) { void fn_80362BB0(void *); fn_80362BB0(mgr); M2C_FIELD(M2C_FIELD(mgr, void **, 0x120), u16 *, 0x42) = (u64) value & 0xFFFFULL; }
extern const Vec4_150C lbl_803BFF80, lbl_803BFF90;
extern f32 lbl_80572F88, lbl_80572F8C;
extern void *lbl_805709A0;

typedef struct Variant {
    union { f32 f; s32 i; } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;

M2C_UNK fn_8037D0E8(void *, s32);

static inline void releaseRef(void **slot) {
    void *ref;

    if (slot != NULL) {
        ref = *slot;
        if (ref != NULL) {
            if (--M2C_FIELD(ref, s32 *, 8) == 0) {
                fn_8037D0E8(ref, 0);
            }
        }
    }
}

static inline u32 swap32(s32 tag) {
    return __lwbrx(&tag, 0);
}

#pragma function_align 4

static inline void *getScene88(void *scene) {
    return scene != NULL ? M2C_FIELD(scene, void **, 0x88) : NULL;
}

static inline BOOL isMgrBusy(void *mgr) {
    BOOL busy = 0;

    if (M2C_FIELD(mgr, s32 *, 4) != 0 || M2C_FIELD(mgr, s32 *, 8) != 0) {
        busy = 1;
    }
    return busy;
}

static inline BOOL isObjStateValid(void *obj) {
    BOOL valid = 0;

    if ((u32) (M2C_FIELD(obj, u32 *, 0x4C) - 1) <= 0xE) {
        valid = 1;
    }
    return valid;
}

static inline BOOL isObjBitSet(void *obj, u32 bit) {
    return (M2C_FIELD(obj, u32 *, 4) & bit) != 0;
}

static inline BOOL isUnset(s32 arg0) {
    s32 fn_801CC084(s32);

    return fn_801CC084(arg0) == 0;
}

static inline BOOL isNotReady(s32 arg0) {
    s32 fn_801C113C(s32);

    return fn_801C113C(arg0) == 0;
}

#pragma cplusplus on
struct ModelPose152F {
 u8 pad[4];
 virtual void v0();
 virtual void v1();
 virtual void v2();
 virtual void pose(s32,s32);
};
extern "C" void fn_8001AEA4(void*,void*);
extern "C" void fn_801C8D28(void*);
extern "C" void fn_8039E270(void*,void*);
extern "C" void fn_8039E2A8(void*,void*,void*);
extern "C" void fn_8039E9C0(void*,void*,s32);
struct AttachObj8014 {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual s32 getAttach(s32);
};
extern "C" M2C_UNK fn_80165394(void *, s32, f32, s32, s32, f32);
extern "C" void fn_80164F2C(void *, void *, s32);
extern "C" void fn_80164F90(void *, void *);
struct ChildA {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void release();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void destroy();
};
struct DelChild {
    u8 pad[4];
    virtual ~DelChild();
};
struct SoundIface {
    virtual void slot0();
    virtual s32 play(s32 id);
};
struct VObjB4FC {
    u8 pad0[0x10];
    void *vt10;
    u8 pad14[0x20];
    void *vt34;
    u8 pad38[0x40];
    s32 unk78;
};
struct DelObj8014 {
    u8 pad[0x10];
    virtual ~DelObj8014();
};
extern "C" M2C_UNK fn_8000D82C(void *);
extern "C" M2C_UNK fn_8000ED4C(void *, ...);
#pragma cplusplus off
#include "stdarg.h"

typedef struct {
    u8 unk00[4];
    u32 unk04;
    u8 unk08[0x44];
    s32 unk4C;
} Obj50E50;

void fn_8014B3A8(s32 arg0);

void fn_8014B3B0(s32 arg0);

s32 fn_8014B3B8(void *arg0);

void * fn_8014B41C(struct VObjB4FC *arg0, s32 arg1, s32 arg2);

#pragma auto_inline off
s32 fn_8014B4FC(struct VObjB4FC *arg0, s32 arg1);

void fn_8014B5B4(void *arg0);

void fn_8014B6A0(void *arg0);

#pragma auto_inline reset

#pragma dont_inline on
s32 fn_8014B7F0(void *arg0);

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_8014B810(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void fn_8014B938(void *arg0, void *arg1);

#pragma use_lmw_stmw on
extern "C" s32 fn_8014BA5C(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma use_lmw_stmw reset

#pragma cplusplus off

s32 fn_8014BBEC(void *arg0, s32 arg1, s32 arg2);

void fn_8014BCB0(void *arg0);

void fn_8014BD4C(void *arg0);

void fn_8014BD84(void *arg0, s32 arg1);

void fn_8014BE10(void *arg0, s32 arg1);

void fn_8014BEA0(void *arg0);

s32 fn_8014BF38(void *arg0, s32 arg1, ...);

s32 fn_8014BFF0(void *arg0);

#pragma cplusplus on
extern "C" void fn_8014C048(void *arg0);

#pragma cplusplus on
extern "C" void fn_8014C0FC(void *arg0);

#pragma cplusplus on
extern "C" void fn_8014C1B0(void *arg0);
#pragma cplusplus off

#pragma cplusplus off

#pragma cplusplus off

#pragma cplusplus on
extern "C" void fn_8014C264(void *arg0);
#pragma cplusplus off

#pragma dont_inline off

void fn_8014C318(s32 arg0);

void * fn_8014C320(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_8014C410();

void fn_8014C468(void *arg0);

void fn_8014C4BC(void *arg0, s32 arg1);

#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma opt_common_subs off
void fn_8014C6B0(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma opt_common_subs reset

void fn_8014CDCC(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma global_optimizer off
void fn_8014D420(void *arg0);
#pragma global_optimizer reset

void fn_8014D454(void *arg0);

s32 fn_8014D488(void *arg0, s32 arg1);

s32 fn_8014D518(void *arg0, s32 arg1);

#pragma push
#pragma dont_inline off
void fn_8014D564(void *arg0);

#pragma cplusplus on
struct SceneObj8014 {
    u8 pad[0x10];
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual s32 v40(s32);
};
extern "C" s32 fn_8014E7C0(void *);
extern "C" void fn_8014E5D0(void *);
extern "C" void fn_8014DC88(void *);
extern "C" M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
extern "C" M2C_UNK fn_801A5B18(void*,s32,s32,s32,s32,f32);
extern "C" M2C_UNK fn_801CC03C(void *, s32);
extern "C" s32 fn_801CC49C(void *, void *);
extern "C" s32 fn_800B8BF4(void *, s32);
extern "C" void fn_8039759C(void *, s32);
extern "C" void fn_8039E528(void *, void *);
struct Rec8014 { s32 key; u32 count; s32 pad[2]; };
typedef struct { u8 pad[0x1B8]; void *items[0x63]; s32 index; } Items532E4;
static inline s32 findIndexU32(u32 *list, u32 n, u32 value) {
    u32 i;
    for (i = 0; i < n; i++) {
        if (value == list[i]) {
            return i;
        }
    }
    return -1;
}
struct RecTable8014 { u8 pad[0xB7C]; u32 num; Rec8014 *recs; };
static inline Rec8014 *findRec8014(RecTable8014 *tbl, s32 key) {
    u32 i;
    for (i = 0; i < tbl->num; i++) {
        if (tbl->recs[i].key == key) {
            return &tbl->recs[i];
        }
    }
    return 0;
}
static inline Rec8014 *findRecB8014(s32 key, RecTable8014 *tbl) {
    u32 i;
    for (i = 0; i < tbl->num; i++) {
        if (tbl->recs[i].key == key) {
            return &tbl->recs[i];
        }
    }
    return 0;
}
static inline Rec8014 *findRecOwner8014(void *owner, s32 key) {
    RecTable8014 *tbl = (RecTable8014 *)M2C_FIELD(owner, void **, 0x50);
    u32 i;
    for (i = 0; i < tbl->num; i++) {
        if (tbl->recs[i].key == key) {
            return &tbl->recs[i];
        }
    }
    return 0;
}
static inline u32 countRecOwner8014(void *owner,s32 key) { Rec8014 *r=findRecOwner8014(owner,key); return r ? r->count : 0; }
static inline u32 *listRecOwner8014(void *owner,s32 key) { Rec8014 *r=findRecOwner8014(owner,key); return r ? (u32*)r->pad[0] : 0; }
static inline Rec8014 *findRecI8014(RecTable8014 *tbl, s32 key) {
    int i;
    for (i = 0; i < tbl->num; i++) {
        if (tbl->recs[i].key == key) {
            return &tbl->recs[i];
        }
    }
    return 0;
}
static inline Rec8014 *findRecK8014(RecTable8014 *tbl, s32 key) {
    u32 i;
    for (i = 0; i < tbl->num; i++) {
        if (key == tbl->recs[i].key) {
            return tbl->recs + i;
        }
    }
    return 0;
}
static inline void changeScene50234(void *obj) {
    extern void *lbl_8056FF68, *lbl_8056FF88;
    void fn_8019C7D0(void *, u32, s32);
    if (M2C_FIELD(lbl_8056FF68, u32 *, 0x8) != M2C_FIELD(obj, u32 *, 0x454)) {
        fn_8019C7D0(lbl_8056FF88, M2C_FIELD(obj, u32 *, 0x454), 0);
    }
}
static inline u32 countRec50234(RecTable8014 *table,s32 key) { Rec8014 *r=findRec8014(table,key); return r ? r->count : 0; }
static inline u32 *listRec50234(RecTable8014 *table,s32 key) { Rec8014 *r=findRec8014(table,key); return r ? (u32*)r->pad[0] : 0; }
static inline s32 indexRec50234(RecTable8014 *table, s32 key, u32 value) {
    u32 n = countRec50234(table, key);
    u32 *list = listRec50234(table, key);
    return findIndexU32(list, n, value);
}
#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void fn_8014D63C(void *arg0, s32 arg1);
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_8014E7C0(void *);
extern "C" void fn_8014E918(void *);
extern "C" M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
#pragma cplusplus on
extern "C" void fn_8014DAE0(void *arg0);
#pragma cplusplus reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
void fn_8014DC88(void *arg0);

#pragma global_optimizer off
s32 fn_8014DD94(void *arg0,s32 arg1);

#pragma push
#pragma use_lmw_stmw off
#pragma global_optimizer on
s32 fn_8014DF38(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma pop

#pragma global_optimizer on
void fn_8014E30C(void *arg0);
#pragma global_optimizer reset

#pragma pop
void fn_8014E4EC(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_8014E6B8(void *);
extern "C" void fn_8014E5D0(void *arg0);
#pragma cplusplus off

void fn_8014E6B8(void *arg0);

#pragma auto_inline off
s32 fn_8014E710(void *arg0);

s32 fn_8014E750(void *arg0);

#pragma auto_inline reset

s32 fn_8014E7C0(void *arg0);

void fn_8014E7F0(void *arg0);

void fn_8014E918(void *arg0);
#pragma dont_inline on
void fn_8014E9F8(s32 arg0);
#pragma dont_inline off

void fn_8014EA00(s32 arg0, s32 arg1);

#pragma cplusplus off
void * fn_8014EA08(void *arg0);
#pragma cplusplus reset
void *fn_8014EA08(void *arg0) {
    void fn_8015D690(void *);
    M2C_UNK fn_801CC03C(void *, s32);
    s32 fn_801CC49C(void *, void *);
    extern void *lbl_80401D18[];
    extern void *lbl_8056FF68;
    s32 buf[8];
    s32 temp_r0;

    fn_8015D690(arg0);
    M2C_FIELD(arg0, void **, 0x10) = ((s32 *)lbl_80401D18);
    M2C_FIELD(arg0, void **, 0x34) = ((s32 *)lbl_80401D18) + 0xE;
    M2C_FIELD(arg0, s32 *, 0) = 0x4D484153;
    M2C_FIELD(arg0, s32 *, 0x194) = 5;
    buf[0] = 0;
    buf[1] = 0;
    buf[2] = -1;
    buf[3] = 8;
    buf[4] = -1;
    buf[5] = 0;
    buf[6] = -1;
    buf[7] = 4;
    fn_801CC03C(buf, 0);
    M2C_FIELD(arg0, s32 *, 0x1C4) = fn_801CC49C((u8 *) arg0 + 0x1A8, buf);
    temp_r0 = M2C_FIELD(lbl_8056FF68, s32 *, 0x294);
    M2C_FIELD(arg0, s32 *, 0x1A0) = temp_r0;
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s32 *, 0x19C) = 1;
    }
    return arg0;
}

#pragma cplusplus off
M2C_UNK fn_8014EAC8();
#pragma cplusplus reset
M2C_UNK fn_8014EAC8(arg0, arg1)
void *arg0;
s32 arg1;
{
    M2C_UNK fn_8015D730();
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8015D730(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma cplusplus off
void fn_8014EB20(void *arg0);
#pragma cplusplus reset
void fn_8014EB20(void *arg0) {
    M2C_UNK fn_8015DA0C(void);
    M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);
    extern void *lbl_8056FFBC;
    

    fn_8015DA0C();
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 9 && fn_8014BFF0(arg0) != 0) {
        fn_801A5B18(M2C_FIELD(lbl_8056FFBC, void **, 0x68), 0x19,
                    M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x1C8) * 4, s32 *, 0x1A8), 0, 1, 0.0f);
        M2C_FIELD(arg0, s32 *, 0x4C) = 1;
    }
}

#pragma cplusplus on
extern "C" void fn_8014EB9C(void *arg0) {
    extern u8 lbl_80401CF0[];
    s32 idx;
    void *p;

    fn_8014BCB0(arg0);
    idx = -1 - M2C_FIELD(arg0, s32 *, 0x190);
    if (idx >= M2C_FIELD(arg0, s32 *, 0x5C)) {
        fn_8000ED4C(lbl_80401CF0);
        p = NULL;
    } else {
        p = M2C_FIELD(arg0, void ***, 0x58)[idx];
    }
    M2C_FIELD(p, s32 *, 0xA4) &= ~1;
    ((SoundIface *) ((u8 *) arg0 + 0x34))->play(0x75);
}
#pragma cplusplus off

#pragma cplusplus on
extern "C" void fn_8014EC24(void *arg0) {
    ((SoundIface *)((u8 *)arg0 + 0x34))->play(0x76);
}
#pragma cplusplus reset
#pragma cplusplus off
void fn_8014EC38(void *arg0);
#pragma cplusplus reset
void fn_8014EC38(void *arg0) {
    void fn_800A6B68(void *, s32, s32);
    s32 fn_800A6BDC(s32, s32, void *);
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    
    Variant r;
    Variant w;
    s32 value;
    s32 id;
    s32 cur;

    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, s32 *, 0x294)--;
    }
    id = M2C_FIELD(M2C_FIELD((char *)arg0 + M2C_FIELD(arg0, s32 *, 0x1C8) * 4, void **, 0x1A8), s32 *, 0x94) * 16 + 8;
    fn_800A6B68(&r, 1, id);
    if (r.type == 0) value = r.value.i;
    else if (r.type == 1) value = (s32)r.value.f;
    else value = 0;
    releaseRef(&r.obj);
    w.obj = NULL;
    w.value.i = value + 1;
    w.type = 0;
    fn_800A6BDC(1, id, &w);
    releaseRef(&w.obj);
    cur = M2C_FIELD(M2C_FIELD((char *)arg0 + M2C_FIELD(arg0, s32 *, 0x1C8) * 4, void **, 0x1A8), s32 *, 0x94);
    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, s32 *, 0x2A0) = cur;
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = 9;
    M2C_FIELD(arg0, f32 *, 0x54) = 10.0f;
}

#pragma cplusplus off
void fn_8014EDA0(void);
#pragma cplusplus reset
void fn_8014EDA0(void) {

}

#pragma cplusplus off
void fn_8014EDA4(void);
#pragma cplusplus reset
void fn_8014EDA4(void) {

}

#pragma dont_inline on
#pragma cplusplus off
void fn_8014EDA8(s32 arg0);
#pragma cplusplus reset
void fn_8014EDA8(s32 arg0) {
    M2C_UNK fn_8014EAC8(s32);
    fn_8014EAC8(arg0 - 0x34);
}

#pragma cplusplus on
#pragma dont_inline off
static inline void *MgrItemAt_8014EDB0(u8 *mgr, u32 i) {
    if (i >= M2C_FIELD(mgr, u32 *, 0x350)) return NULL;
    return M2C_FIELD(mgr + i * 4, void **, 0x1C4);
}
extern "C" void * fn_8014EDB0(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus off

#pragma dont_inline off

void * fn_8014F2FC(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_8000D810(void *);
extern "C" Ret80153488 fn_80153488(void *, s32);
extern "C" s32 fn_80188764(void);
extern "C" void fn_8000ECA8(void *, ...);
extern "C" void fn_8014F354(void *arg0);
#pragma cplusplus reset

#pragma opt_common_subs off
void fn_8014F55C(Obj50E50 *arg0);

#pragma opt_common_subs reset
#pragma scheduling 7400
s32 fn_8014F5EC(void *arg0);
#pragma scheduling reset

s32 fn_8014FE34(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_801ADCD8(s32);
extern "C" s32 fn_801A18C8(s32);
extern "C" M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
extern "C" M2C_UNK fn_80150158(void *arg0);
extern "C" s32 fn_80153260(void *, void *);
extern "C" void fn_8015351C(void *, void *);
static inline void selectOrDefault50234(void *self, void *target) {
    if (fn_80153260(self, target) == 0) {
        fn_8015351C(self, M2C_FIELD(self, void **, 0x1B8));
    }
}

#pragma push
#pragma opt_lifetimes off
extern "C" s32 fn_80150234(void *arg0);
#pragma pop

#pragma cplusplus off

void fn_80150858(s32 arg0, s32 arg1);

#pragma opt_common_subs off
#pragma cplusplus off
void fn_801508C0(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus reset
#pragma opt_common_subs reset

void fn_80150C0C(void *arg0);

s32 fn_80150E50(void *arg0);

#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma dont_inline off
void fn_80150E80(void *arg0);
#pragma dont_inline off
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

void fn_801511E0(void *arg0);

void fn_801513D4(void *arg0);

void fn_80151460(void *arg0);

void fn_801514D4(void *arg0);

void fn_80151560(void *arg0);

void fn_801515D4(void *arg0);

void fn_80151718(void *arg0);

void fn_80151828(void *arg0);

void fn_8015189C(void *arg0);

void fn_801518D4(void *arg0);

void fn_8015190C(void *arg0);

void fn_80151944(void *arg0);

#pragma global_optimizer reset
void fn_8015197C(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma opt_loop_invariants reset
#pragma global_optimizer reset
#pragma opt_loop_invariants reset
#pragma global_optimizer reset
#pragma opt_loop_invariants reset
#pragma global_optimizer reset
#pragma opt_loop_invariants reset
#pragma global_optimizer reset
#pragma opt_loop_invariants reset
#pragma global_optimizer reset
#pragma opt_loop_invariants reset
#pragma global_optimizer reset
#pragma opt_loop_invariants reset
#pragma global_optimizer reset
#pragma opt_loop_invariants reset
#pragma global_optimizer reset
#pragma opt_loop_invariants reset
#pragma global_optimizer reset
#pragma opt_loop_invariants reset
#pragma global_optimizer reset
#pragma opt_loop_invariants reset
#pragma global_optimizer reset
#pragma scheduling 750
#pragma scheduling reset
#pragma push
#pragma opt_propagation off
#pragma scheduling 750
void fn_80151B28(void *arg0, s16 *arg1, s32 arg2, s32 arg3);
#pragma pop
void fn_80151C38(void *arg0);

void fn_80151CFC(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
extern "C" s32 fn_80153568(void *, s32);
extern "C" void *fn_80163DF0(void *, s32);
extern "C" void fn_80164FE4(void *, void *);
#pragma cplusplus on
extern "C" void fn_80151E18(void *arg0, void *arg1);
#pragma cplusplus off
void fn_80151FD4(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
void fn_80152060(void *arg0, s32 arg1);
#pragma use_lmw_stmw reset

#pragma opt_propagation off
void fn_80152358(void *arg0, s32 arg1);
#pragma opt_propagation reset

#pragma use_lmw_stmw on
#pragma peephole on
s32 fn_801523E0(void *arg0,s32 arg1,s32 arg2);
#pragma peephole reset
#pragma use_lmw_stmw reset

void fn_801525B4(s32 arg0);

#pragma global_optimizer on
s32 fn_801526FC(s32 arg0);

#pragma cplusplus on
extern "C" void fn_801528EC(void *arg0);

extern "C" s32 fn_8000D760(s32);
extern "C" s32 fn_801CC084(s32);
extern "C" void fn_80152B84(void*);
extern "C" s32 fn_801535BC(void*,void*);
extern "C" s32 fn_80153604(s32,void*);
extern "C" s32 fn_80370FFC(s32,void*,s32);
extern "C" s32 fn_803718D8(s32);
extern "C" void fn_80354900(u64);
extern "C" s32 fn_8019F284(void*,s32);
extern "C" void *fn_8001787C(s32);
extern "C" void *fn_80166244(s32);
extern "C" void *fn_801550FC(void*,s32,void*);
#pragma global_optimizer on
s32 fn_80152990(s32 arg0);

#pragma cplusplus on
extern "C" void fn_80152B84(void *arg0);

#pragma cplusplus on
extern "C" void fn_80152EF0(void*);
extern "C" s32 fn_801C113C(s32);
extern "C" void fn_801C8D28(void*);
extern "C" void *fn_8001BB14(s32);
extern "C" void *fn_8001A024(void*,f32);
extern "C" void fn_8001AC78(void*,void*,u32,s32,s32,s32);
extern "C" u32 fn_8001ED38(void*);
extern "C" u32 fn_8001FEB8(void*,u32);
extern "C" s32 *fn_801C116C(void*);
extern "C" void fn_8039E270(void*,void*);
extern "C" void fn_80152F54(s32,void*,u32,u32);
static inline void *UnitPosition(void *unit) {
void *child=M2C_FIELD(unit,void**,0x46C);
if(child){fn_801C8D28(child);return (u8*)child+0x150;}
fn_801C8D28(unit);return (u8*)unit+0x150;
}
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma push
#pragma opt_propagation off
extern "C" s32 fn_80152C04(s32 arg0);
#pragma pop
extern "C" void fn_80152EF0(void *arg0);

#pragma global_optimizer off
#pragma cplusplus on
extern "C" void fn_80152F54(s32 arg0,void *arg1,u32 arg2,u32 flags);
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus off

s32 fn_80153260(void *arg0, void *arg1);

s32 fn_801532AC(void *arg0);

s32 fn_801532E4(const Items532E4 *arg0);

#pragma cplusplus on
extern "C" void fn_8015334C(void *arg0,s32 arg1,s32 arg2,f32 farg0);
#pragma optimization_level 4
#pragma global_optimizer on
#pragma cplusplus on
extern "C" void fn_80153488(void *arg0, s32 arg1);
#pragma cplusplus off
#pragma cplusplus off

void fn_8015351C(void *arg0, void *arg1);

s32 fn_80153568(void *arg0, s32 arg1);
s32 fn_801535BC(void *arg0, void *arg1);

s32 fn_80153604(s32 arg0, void *arg1);

/* data (moved from auto_data/data_80401CA0.c) */
#pragma cplusplus off
extern void fn_8015D824();
extern void fn_803ABC64();
extern void fn_8015DC10();
extern void fn_8015DCB0();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_8015D788();
extern void fn_8019A3D0();
extern void fn_800F0240();
extern void fn_8014EB9C();
extern void fn_8014EC24();
#pragma explicit_zero_data on
void *lbl_80401D18[24] = {
    0, 0, &fn_8014EAC8, &fn_8015D824,
    &fn_803ABC64, &fn_8014EB20, &fn_8014B5B4, &fn_8015DC10,
    &fn_8015DCB0, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8015D788, 0, 0,
    &fn_8014EDA8, &fn_8019A3D0, &fn_800F0240, &fn_8014EB9C,
    &fn_8014EDA4, &fn_8014EC24, &fn_8014EC38, &fn_8014EDA0
};
#pragma explicit_zero_data reset
#pragma cplusplus reset
