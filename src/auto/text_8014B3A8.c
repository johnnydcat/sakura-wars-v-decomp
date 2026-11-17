/* Functions from 0x8014B3A8 to 0x80153660, found by decomp-toolkit. */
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

void fn_8014B3A8(s32 arg0) {
    M2C_UNK fn_8014B2C0(s32);
    fn_8014B2C0(arg0 - 0x34);
}

void fn_8014B3B0(s32 arg0) {
    M2C_UNK fn_8014A114(s32);
    fn_8014A114(arg0 - 0x34);
}

s32 fn_8014B3B8(void *arg0) {
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80572F28;
    f32 step;

    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, f32 *, 0xC) > lbl_80572F28) {
        if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
            step = lbl_80572F28;
        } else {
            step = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        }
        M2C_FIELD(arg0, f32 *, 0xC) -= step;
        return 0;
    }
    return 1;
}

void *fn_8014B41C(struct VObjB4FC *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32, s32);
    M2C_UNK fn_8019A248(void *, s32);
    M2C_UNK fn_800B694C(void *);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern s32 lbl_80401BF0[];
    extern const char lbl_803BFD28[];
    extern const f32 lbl_80572F28;
    extern const f32 lbl_80572F2C;

    fn_800177E8(arg0, arg1, arg2);
    fn_8019A248(&arg0->vt34, arg2);
    arg0->vt10 = lbl_80401BF0;
    arg0->vt34 = lbl_80401BF0 + 0xE;
    fn_800B694C(&arg0->unk78);
    M2C_FIELD(arg0, s32 *, 0) = 0x53424153;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F28;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x188) = 0;
    M2C_FIELD(arg0, f32 *, 0x18C) = lbl_80572F2C;
    M2C_FIELD(arg0, s32 *, 0x190) = 0;
    fn_8000ECA8(lbl_803BFD28);
    M2C_FIELD(arg0, s32 *, 0x188) |= 1;
    M2C_FIELD(arg0, u32 *, 4) |= 0x80000000;
    return arg0;
}

#pragma auto_inline off
s32 fn_8014B4FC(struct VObjB4FC *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_800B6A00(void *, s32);
    void fn_8014C048(void *);
    void fn_8014C0FC(void *);
    void fn_8014C1B0(void *);
    void fn_8014C264(void *);
    M2C_UNK fn_8019A2F0(void *, s32);
    extern s32 lbl_80401BF0[];
    extern const char lbl_803BFD28[];

    if (arg0 != NULL) {
        arg0->vt10 = lbl_80401BF0;
        arg0->vt34 = lbl_80401BF0 + 0xE;
        fn_8014C048(arg0);
        fn_8014C0FC(arg0);
        fn_8014C1B0(arg0);
        fn_8014C264(arg0);
        fn_8000ECA8(lbl_803BFD28 + 0x20);
        fn_800B6A00(&arg0->unk78, -1);
        fn_8019A2F0(&arg0->vt34, 0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32) arg0;
}

void fn_8014B5B4(void *arg0) {
    M2C_UNK fn_801647BC(void *);
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80572F28;
    extern const f32 lbl_80572F2C;
    f32 step;
    s32 i;
    u32 masked;

    if ((M2C_FIELD(arg0, u32 *, 4) & 0x40000000) || (M2C_FIELD(arg0, u32 *, 4) & 0x80000000)) {
        return;
    }
    if (M2C_FIELD(arg0, f32 *, 0x18C) >= lbl_80572F28) {
        masked = M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000;
        step = masked == 0x0ED00000 ? lbl_80572F28 : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        M2C_FIELD(arg0, f32 *, 0x18C) -= step;
        if (M2C_FIELD(arg0, f32 *, 0x18C) <= lbl_80572F28) {
            M2C_FIELD(arg0, f32 *, 0x18C) = lbl_80572F2C;
            M2C_FIELD(arg0, u32 *, 0x188) &= ~1;
        }
    }
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x64); i++) {
        if (M2C_FIELD(arg0, void ***, 0x60)[i] != NULL) {
            fn_801647BC(M2C_FIELD(arg0, void ***, 0x60)[i]);
        }
    }
}

void fn_8014B6A0(void *arg0) {
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FCF8();
    s32 fn_80164D80(void *);
    M2C_UNK fn_80164E5C(void *);
    M2C_UNK fn_8015CD40(void *);
    M2C_UNK fn_801684B0(void *);
    M2C_UNK fn_800B6C78(void *);
    s32 i;
    void *p;
    void *q;

    if ((M2C_FIELD(arg0, u32 *, 4) & 0x40000000) || (M2C_FIELD(arg0, u32 *, 4) & 0x80000000)) {
        return;
    } else {
        fn_8000FC28();
        fn_8000FCF8();
        if (M2C_FIELD(arg0, u32 *, 0x188) & 1) {
            if (M2C_FIELD(arg0, u32 *, 0x188) & 2) {
                for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x64); i++) {
                    if (M2C_FIELD(arg0, void ***, 0x60)[i] != NULL) {
                        if (fn_80164D80(M2C_FIELD(arg0, void ***, 0x60)[i]) != 0) {
                            M2C_FIELD(M2C_FIELD(arg0, void ***, 0x60)[i], u32 *, 0xF0) &= ~0x8000;
                        } else {
                            for (p = M2C_FIELD(M2C_FIELD(arg0, void ***, 0x60)[i], void **, 0x1DC); p != NULL; p = M2C_FIELD(p, void **, 0x14)) {
                                fn_8015CD40(p);
                            }
                            for (q = M2C_FIELD(M2C_FIELD(arg0, void ***, 0x60)[i], void **, 0x1D4); q != NULL; q = M2C_FIELD(q, void **, 0xA0)) {
                                fn_801684B0(q);
                            }
                        }
                    }
                }
                fn_800B6C78((u8 *) arg0 + 0x78);
            } else {
                s32 j;

                for (j = 0; j < M2C_FIELD(arg0, s32 *, 0x64); j++) {
                    if (M2C_FIELD(arg0, void ***, 0x60)[j] != NULL) {
                        fn_80164E5C(M2C_FIELD(arg0, void ***, 0x60)[j]);
                    }
                }
            }
        }
    }
    return;
}

#pragma auto_inline reset

#pragma dont_inline on
s32 fn_8014B7F0(void *arg0) {
    s32 fn_8000FC40(s32);
    u32 v;

    v = M2C_FIELD(arg0, u32 *, 4);
    if (v & 0x40000000) {
        return v;
    }
    if (v & 0x80000000) {
        return v;
    }
    return fn_8000FC40(v);
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_8014B810(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_8000D760(s32);
    s32 fn_8000D7B8(s32);
    s32 fn_801645E4(s32, s32, s32);
    void fn_8014C048(void *);
    void fn_80164EF0(void *);
    void fn_800B6BC4(void *, void *);
    s32 fn_8014BF38(void *, s32, ...);
    extern const char lbl_803BFD28[];
    s32 obj;
    s32 value;
    s32 off;
    s32 index;
    s32 i;
    s32 base;

    if (arg1 <= 0) {
        return fn_8014BF38(arg0, (s32) (lbl_803BFD28 + 0x3C));
    }
    if (arg2 == 0) {
        return fn_8014BF38(arg0, (s32) (lbl_803BFD28 + 0x6A));
    }
    fn_8014C048(arg0);
    M2C_FIELD(arg0, s32 *, 0x64) = arg1;
    M2C_FIELD(arg0, s32 *, 0x60) = fn_8000D7B8(arg1 * 4);
    index = arg3 * 4;
    for (i = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x64); off += 4, i++) {
        obj = fn_8000D760(0x200);
        if (obj != 0) {
            base = M2C_FIELD(arg2, s32 *, 0x3C);
            if (base == 0 || (u32) arg3 >= M2C_FIELD(arg2, u32 *, 0x40)) {
                value = 0;
            } else {
                value = M2C_FIELD((u8 *) (index + base), s32 *, 0);
            }
            obj = fn_801645E4(obj, value, i);
        }
        M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x60) + off, s32 *, 0) = obj;
        fn_80164EF0((void *) M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x60) + off, s32 *, 0));
        if (M2C_FIELD(arg0, u32 *, 0x188) & 2) {
            fn_800B6BC4((void *) M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x60) + off, s32 *, 0), (u8 *) arg0 + 0x78);
        }
    }
    M2C_FIELD(arg0, u32 *, 4) &= 0x7FFFFFFF;
    return 1;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void fn_8014B938(void *arg0, void *arg1) {
extern const f32 lbl_80572F28;
void *child;
AttachObj8014 *parent;
u8 *entry=(u8*)arg1;
u32 index;
while ((index=M2C_FIELD(entry,u32*,0)) != 0xffffffff) {
child=M2C_FIELD(arg0,void***,0x60)[index];
if(child != NULL) {
s32 motion=M2C_FIELD(entry,s32*,4);
if(motion>=0) fn_80165394(child,motion,lbl_80572F28,0,-1,lbl_80572F28);
s32 pindex=M2C_FIELD(entry,s32*,0xc);
if(pindex!=-1) {
s32 mode=M2C_FIELD(entry,s32*,8);
if(mode!=0) {
parent=(AttachObj8014*)M2C_FIELD(arg0,void***,0x60)[pindex];
switch(mode) {
case 1:
fn_80164F2C(parent,child,parent->getAttach(M2C_FIELD(entry,s32*,0x10)));
M2C_FIELD(child,f32*,0x1e8)=M2C_FIELD(entry,f32*,0x14);
M2C_FIELD(child,f32*,0x1ec)=M2C_FIELD(entry,f32*,0x18);
break;
case 2:
fn_80164F90(parent,child);
M2C_FIELD(child,f32*,0x1e8)=M2C_FIELD(entry,f32*,0x14);
M2C_FIELD(child,f32*,0x1ec)=M2C_FIELD(entry,f32*,0x18);
break;
}
}
}
}
entry+=0x1c;
}
}

#pragma use_lmw_stmw on
extern "C" s32 fn_8014BA5C(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
s32 fn_8000D760(s32); s32 fn_8000D7B8(s32);
void fn_8014C0FC(void *); s32 fn_801682DC(s32);
M2C_UNK fn_801685E8(s32,s32);
s32 fn_8014BF38(void *,s32,...);
extern const char lbl_803BFD28[];
s32 off,start,obj,i,end; void *entry;
fn_8014C0FC(arg0);
switch(arg2) {
case 0:M2C_FIELD(arg0,s32*,0x190)=0; start=1;end=9;break;
case 1:M2C_FIELD(arg0,s32*,0x190)=0; start=1;end=0x203;break;
case 2:M2C_FIELD(arg0,s32*,0x190)=10; start=11;end=0xDE;break;
case 3:M2C_FIELD(arg0,s32*,0x190)=-1; start=0;end=1;break;
case 4:M2C_FIELD(arg0,s32*,0x190)=-1; start=0;end=1;break;
case 5:M2C_FIELD(arg0,s32*,0x190)=0xDE; start=0xDF;end=0x110;break;
default:return fn_8014BF38(arg0,(s32)(lbl_803BFD28+0x8E));
}
M2C_FIELD(arg0,s32*,0x5C)=end-start;
if(end-start<=0)return 0;
M2C_FIELD(arg0,s32*,0x58)=fn_8000D7B8((end-start)*4);
for(i=0,off=0;i<M2C_FIELD(arg0,s32*,0x5C);start++,i++,off+=4) {
obj=fn_8000D760(0xE0);if(obj)obj=fn_801682DC(obj);
*(s32*)(M2C_FIELD(arg0,u8**,0x58)+off)=obj;
((M2C_UNK (*)(s32,s32,s32))fn_801685E8)(*(s32*)(M2C_FIELD(arg0,u8**,0x58)+off),arg1,start);
entry=*(void**)(M2C_FIELD(arg0,u8**,0x58)+off);
M2C_FIELD(entry,s32*,0xA4)|=2;
M2C_FIELD(entry,s32*,0xB0)=arg3;
}
return 1;
}
#pragma use_lmw_stmw reset

#pragma cplusplus off

s32 fn_8014BBEC(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8000D760(s32);
    s32 fn_8000D7B8(s32);
    void fn_8014C0FC(void *);
    s32 fn_801682DC(s32);
    s32 off;
    s32 i;
    s32 obj;
    void *entry;

    fn_8014C0FC(arg0);
    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
    if (arg1 <= 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x58) = fn_8000D7B8(arg1 * 4);
    for (i = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x5C); i++, off += 4) {
        obj = fn_8000D760(0xE0);
        if (obj != 0) {
            obj = fn_801682DC(obj);
        }
        *(s32 *) (M2C_FIELD(arg0, u8 **, 0x58) + off) = obj;
        entry = *(void **) (M2C_FIELD(arg0, u8 **, 0x58) + off);
        M2C_FIELD(entry, s32 *, 0xA4) |= 2;
        M2C_FIELD(entry, s32 *, 0xB0) = arg2;
    }
    return 1;
}

void fn_8014BCB0(void *arg0) {
    M2C_UNK fn_80165234(s32, s32);
    s32 off;
    s32 i;
    s32 idx;
    u8 *obj;
    s32 scaled;

    for (off = 0, i = 0; i < M2C_FIELD(arg0, s32 *, 0x5C); off += 4, i++) {
        obj = *(u8 **) (M2C_FIELD(arg0, u8 **, 0x58) + off);
        idx = M2C_FIELD(obj, s32 *, 0xC0);
        if (idx >= 0 && M2C_FIELD(arg0, s32 *, 0x64) > idx) {
            scaled = idx * 4;
            M2C_FIELD(obj, s32 *, 0xBC) = *(s32 *) (M2C_FIELD(arg0, u8 **, 0x60) + scaled);
            fn_80165234(*(s32 *) (M2C_FIELD(arg0, u8 **, 0x60) + scaled), *(s32 *) (M2C_FIELD(arg0, u8 **, 0x58) + off));
        }
    }
}

void fn_8014BD4C(void *arg0) {
    s32 off;
    s32 i;
    void *p;

    for (i = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x5C); i++, off += 4) {
        p = M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x58) + off, void **, 0);
        M2C_FIELD(p, s32 *, 0xA4) = M2C_FIELD(p, s32 *, 0xA4) | 1;
    }
}

void fn_8014BD84(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    s32 fn_8000D7B8(s32);
    void fn_8014C1B0(void *);
    s32 fn_8015CBAC(s32);
    s32 off;
    s32 i;
    s32 obj;

    fn_8014C1B0(arg0);
    M2C_FIELD(arg0, s32 *, 0x6C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x68) = fn_8000D7B8(arg1 * 4);
    for (i = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x6C); i++, off += 4) {
        obj = fn_8000D760(0x6C);
        if (obj != 0) {
            obj = fn_8015CBAC(obj);
        }
        *(s32 *) (M2C_FIELD(arg0, u8 **, 0x68) + off) = obj;
    }
}

void fn_8014BE10(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    s32 fn_8000D7B8(s32);
    void fn_8014C264(void *);
    s32 fn_800B784C(s32, s32);
    s32 off;
    s32 i;
    s32 obj;

    fn_8014C264(arg0);
    M2C_FIELD(arg0, s32 *, 0x74) = arg1;
    M2C_FIELD(arg0, s32 *, 0x70) = fn_8000D7B8(arg1 * 4);
    for (i = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x74); i++, off += 4) {
        obj = fn_8000D760(0x24);
        if (obj != 0) {
            obj = fn_800B784C(obj, 1);
        }
        *(s32 *) (M2C_FIELD(arg0, u8 **, 0x70) + off) = obj;
    }
}

void fn_8014BEA0(void *arg0) {
    M2C_UNK fn_80165224(void *);
    s32 zero;
    s32 off;
    s32 i;
    void *obj;

    zero = 0;
    for (i = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x64); off += 4, i++) {
        obj = *(void **)(M2C_FIELD(arg0, u8 **, 0x60) + off);
        if (obj != NULL) {
            fn_80165224(obj);
            obj = *(void **)(M2C_FIELD(arg0, u8 **, 0x60) + off);
            M2C_FIELD(obj, s32 *, 0x1D4) = zero;
            M2C_FIELD(obj, s32 *, 0x1D8) = zero;
            obj = *(void **)(M2C_FIELD(arg0, u8 **, 0x60) + off);
            M2C_FIELD(obj, s32 *, 0x1DC) = zero;
            M2C_FIELD(obj, s32 *, 0x1E0) = zero;
        }
    }
}

s32 fn_8014BF38(void *arg0, s32 arg1, ...) {
M2C_UNK fn_8021AC84(M2C_UNK *,s32,void*);
M2C_UNK fn_8000ED4C(void*,...);
va_list ap;
char buf[0x200];
__builtin_va_info(&ap);
fn_8021AC84((M2C_UNK*)buf,arg1,ap);
fn_8000ED4C(buf);
M2C_FIELD(arg0,u32*,4)|=0x40000000;
return 0;
}

s32 fn_8014BFF0(void *arg0) {
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80572F28;
    f32 value;
    f32 step;

    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        step = lbl_80572F28;
    } else {
        step = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    value = M2C_FIELD(arg0, f32 *, 0x54) - step;
    M2C_FIELD(arg0, f32 *, 0x54) = value;
    if (value <= lbl_80572F28) {
        M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F28;
        return 1;
    }
    return 0;
}

#pragma cplusplus on
extern "C" void fn_8014C048(void *arg0) {
    s32 zero;
    s32 off;
    s32 i;

    zero = 0;
    for (i = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x64); off += 4, i++) {
        if (*(DelObj8014 **)(M2C_FIELD(arg0, u8 **, 0x60) + off) != NULL) {
            delete *(DelObj8014 **)(M2C_FIELD(arg0, u8 **, 0x60) + off);
            *(s32 *)(M2C_FIELD(arg0, u8 **, 0x60) + off) = zero;
        }
    }
    if (M2C_FIELD(arg0, void **, 0x60) != NULL) {
        fn_8000D82C(M2C_FIELD(arg0, void **, 0x60));
        M2C_FIELD(arg0, void **, 0x60) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
}

#pragma cplusplus on
extern "C" void fn_8014C0FC(void *arg0) {
    s32 zero;
    s32 off;
    s32 i;

    zero = 0;
    for (i = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x5C); off += 4, i++) {
        if (*(DelObj8014 **)(M2C_FIELD(arg0, u8 **, 0x58) + off) != NULL) {
            delete *(DelObj8014 **)(M2C_FIELD(arg0, u8 **, 0x58) + off);
            *(s32 *)(M2C_FIELD(arg0, u8 **, 0x58) + off) = zero;
        }
    }
    if (M2C_FIELD(arg0, void **, 0x58) != NULL) {
        fn_8000D82C(M2C_FIELD(arg0, void **, 0x58));
        M2C_FIELD(arg0, void **, 0x58) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
}

#pragma cplusplus on
extern "C" void fn_8014C1B0(void *arg0) {
    s32 zero;
    s32 off;
    s32 i;

    zero = 0;
    for (i = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x6C); off += 4, i++) {
        if (*(DelObj8014 **)(M2C_FIELD(arg0, u8 **, 0x68) + off) != NULL) {
            delete *(DelObj8014 **)(M2C_FIELD(arg0, u8 **, 0x68) + off);
            *(s32 *)(M2C_FIELD(arg0, u8 **, 0x68) + off) = zero;
        }
    }
    if (M2C_FIELD(arg0, void **, 0x68) != NULL) {
        fn_8000D82C(M2C_FIELD(arg0, void **, 0x68));
        M2C_FIELD(arg0, void **, 0x68) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
}
#pragma cplusplus off

#pragma cplusplus off

#pragma cplusplus off

#pragma cplusplus on
extern "C" void fn_8014C264(void *arg0) {
    s32 zero;
    s32 off;
    s32 i;

    zero = 0;
    for (i = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x74); off += 4, i++) {
        if (*(DelObj8014 **)(M2C_FIELD(arg0, u8 **, 0x70) + off) != NULL) {
            delete *(DelObj8014 **)(M2C_FIELD(arg0, u8 **, 0x70) + off);
            *(s32 *)(M2C_FIELD(arg0, u8 **, 0x70) + off) = zero;
        }
    }
    if (M2C_FIELD(arg0, void **, 0x70) != NULL) {
        fn_8000D82C(M2C_FIELD(arg0, void **, 0x70));
        M2C_FIELD(arg0, void **, 0x70) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
}
#pragma cplusplus off

#pragma dont_inline off

void fn_8014C318(s32 arg0) {
    M2C_UNK fn_8014B4FC();
    fn_8014B4FC(arg0 - 0x34);
}

void *fn_8014C320(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern const char lbl_803BFDF0[];
    extern u8 lbl_80401CA0[];
    extern const f32 lbl_80572F30;
    extern const f32 lbl_80572F34;

    fn_8014B41C(arg0, arg1, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80401CA0;
    M2C_FIELD(arg0, void **, 0x34) = lbl_80401CA0 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x4D434153;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = -1;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F30;
    M2C_FIELD(arg0, s32 *, 0x1D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E8) = 1;
    M2C_FIELD(arg0, s32 *, 0x1EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F4) = -1;
    M2C_FIELD(arg0, f32 *, 0x1F8) = lbl_80572F34;
    M2C_FIELD(arg0, s32 *, 0x194) = 2;
    M2C_FIELD(arg0, f32 *, 0x1B4) = lbl_80572F30;
    M2C_FIELD(arg0, s32 *, 0x198) = 2;
    M2C_FIELD(arg0, f32 *, 0x1B8) = lbl_80572F30;
    M2C_FIELD(arg0, s32 *, 0x19C) = 2;
    M2C_FIELD(arg0, f32 *, 0x1BC) = lbl_80572F30;
    M2C_FIELD(arg0, s32 *, 0x1A0) = 2;
    M2C_FIELD(arg0, f32 *, 0x1C0) = lbl_80572F30;
    M2C_FIELD(arg0, s32 *, 0x1A4) = 2;
    M2C_FIELD(arg0, f32 *, 0x1C4) = lbl_80572F30;
    M2C_FIELD(arg0, s32 *, 0x1A8) = 2;
    M2C_FIELD(arg0, f32 *, 0x1C8) = lbl_80572F30;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 2;
    M2C_FIELD(arg0, f32 *, 0x1CC) = lbl_80572F30;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 2;
    M2C_FIELD(arg0, f32 *, 0x1D0) = lbl_80572F30;
    fn_8000ECA8(lbl_803BFDF0);
    return arg0;
}

M2C_UNK fn_8014C410(arg0, arg1)
void *arg0;
s32 arg1;
{
    M2C_UNK fn_8014B4FC();
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8014B4FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8014C468(void *arg0) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    void fn_8014E5D0(void *);
    void fn_8014E918(void *);
    extern const char lbl_803BFDF0[];

    fn_8014E918(arg0);
    fn_8014E5D0(arg0);
    fn_8000ECA8(lbl_803BFDF0 + 0x24);
    M2C_FIELD(arg0, s32 *, 0x18) |= 0x80000000;
}

void fn_8014C4BC(void *arg0, s32 arg1) {
M2C_UNK fn_8000ECA8(const char *, ...);
void fn_8014DAE0(void *);
void fn_8014E4EC(void *, s32);
s32 fn_8014E750(void *);
extern void *lbl_8056FFBC;
extern const char lbl_803BFDF0[];
extern const f32 lbl_80572F30,lbl_80572F38,lbl_80572F3C,lbl_80572F40;
s32 temp;
s32 flag;
switch (arg1) {
case 0x16:
if (M2C_FIELD(arg0, s32 *, 0x4C) != 1) {
flag = 0;
temp = M2C_FIELD(arg0, volatile u32 *, 0x4C);
if (temp >= 1 && temp <= 15) flag = 1;
if (flag) {
M2C_FIELD(arg0, u32 *, 4) |= 8;
fn_8014DAE0(arg0);
}
}
break;
case 0x19:
if (M2C_FIELD(arg0, u32 *, 4) & 8) {
M2C_FIELD(arg0, volatile u32 *, 4) &= ~8u;
M2C_FIELD(arg0, s32 *, 0x1E8) = -1;
M2C_FIELD(arg0, s32 *, 0x4C) = 2;
M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F30;
}
break;
case 0x9:
M2C_FIELD(arg0, u32 *, 4) &= ~2u;
break;
case 0x4A:
fn_8014E4EC(arg0, 1);
M2C_FIELD(arg0, u32 *, 4) &= ~1u;
if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
M2C_FIELD(arg0, s32 *, 0x4C) = 1;
M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F38;
}
break;
case 0xF:
goto doF;
case 0x41:
if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) == 2) break;
goto doF;
case 0x3:
if (M2C_FIELD(arg0, u32 *, 4) & 2) {
fn_8000ECA8(lbl_803BFDF0 + 0x44);
M2C_FIELD(arg0, s32 *, 0x1E8) = 2;
M2C_FIELD(arg0, s32 *, 0x4C) = 2;
M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F3C;
}
break;
doF:
if (fn_8014E750(arg0) != 0) {
if (isMgrBusy(lbl_8056FFBC)) {
fn_8000ECA8(lbl_803BFDF0 + 0x7E);
M2C_FIELD(arg0, u32 *, 4) |= 2;
} else {
fn_8000ECA8(lbl_803BFDF0 + 0xB9);
M2C_FIELD(arg0, s32 *, 0x1E8) = 2;
M2C_FIELD(arg0, s32 *, 0x4C) = 2;
M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F40;
}
}
break;
}
}

#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma opt_common_subs off
void fn_8014C6B0(void *arg0) {
    s32 fn_80188764(void);
    s32 fn_8014E710(void *);
    s32 fn_8014DF38(void *);
    void fn_8014E7F0(void *);
    void fn_8014E918(void *);
    void fn_8014DAE0(void *);
    void fn_8016615C(void);
    s32 fn_8014BFF0(void *);
    s32 fn_8014DD94(void *, s32);
    M2C_UNK fn_800A6BDC(s32, s32, void *);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF40;
    extern const f32 lbl_80572F30;
    extern const f32 lbl_80572F44;
    extern const char lbl_803BFDF0[];

    u8 *p;
    void *r31;
    s32 state;
    s32 v, t;
    s32 a, b; void *child; void *parent; Variant first, second;
void *fn_8001787C(s32);
void *fn_8014EDB0(void*,s32,s32); void *fn_80161948(); void *fn_8016678C(); void *fn_8015EAB0(); void *fn_8014EA08();
void fn_80162314(void*); 

    p = (u8 *)arg0;
    if ((M2C_FIELD(p, u32 *, 4) & 1) != 0) return;
    if ((M2C_FIELD(p, u32 *, 4) & 0x40000000) != 0) return;
    r31 = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (r31 == NULL) return;
    state = M2C_FIELD(p, s32 *, 0x4C);
    switch(state) { case 0:
        if (MenuTrigger8014(0x80080) &&
            fn_8014E710(arg0) != 0 && M2C_FIELD(r31, s16 *, 0x7A) > 0) {
            v = M2C_FIELD(r31, s32 *, 0x3F8);
            if (v == 6 || v == 9 || v == 4 || (v == 7 && (M2C_FIELD(r31, u32 *, 0xAC) & 0x400) != 0)) {
                M2C_FIELD(p, s32 *, 0x1E8) = 1;
                M2C_FIELD(p, s32 *, 0x4C) = 2;
                M2C_FIELD(p, f32 *, 0x54) = lbl_80572F30;
            }
        } else if ((M2C_FIELD(p, u32 *, 4) & 2) != 0) {
            M2C_FIELD(p, s32 *, 0x1E8) = 2;
            M2C_FIELD(p, s32 *, 0x4C) = 2;
            M2C_FIELD(p, f32 *, 0x54) = lbl_80572F30;
        }
    break; case 4:
        if (MenuTrigger8014(0x100010)) {
            if (fn_8014DF38(arg0) != 0) {
                v = M2C_FIELD(p, s32 *, 0x50);
                a = 1;
                b = 0;
switch(v){case 0:break;
case 3:
#pragma cplusplus on
if(M2C_FIELD(p,ChildA**,0x1D4)){M2C_FIELD(p,ChildA**,0x1D4)->destroy();M2C_FIELD(p,void**,0x1D4)=0;}
#pragma cplusplus reset
 child=fn_8001787C(0x370);if(child){parent=arg0;if(arg0)parent=(u8*)arg0+0x34;child=fn_8014EDB0(child,(s32)arg0,(s32)parent);}M2C_FIELD(p,void**,0x1D4)=child;break;
case 4:
#pragma cplusplus on
if(M2C_FIELD(p,ChildA**,0x1D8)){M2C_FIELD(p,ChildA**,0x1D8)->destroy();M2C_FIELD(p,void**,0x1D8)=0;}
#pragma cplusplus reset
 child=fn_8001787C(0x204);if(child){parent=arg0;if(arg0)parent=(u8*)arg0+0x34;child=fn_80161948(child,arg0,parent);}M2C_FIELD(p,void**,0x1D8)=child;break;
case 5:
#pragma cplusplus on
if(M2C_FIELD(p,ChildA**,0x1E0)){M2C_FIELD(p,ChildA**,0x1E0)->destroy();M2C_FIELD(p,void**,0x1E0)=0;}
#pragma cplusplus reset
 child=fn_8001787C(0x1A0);if(child){parent=arg0;if(arg0)parent=(u8*)arg0+0x34;child=fn_8016678C(child,arg0,parent);}M2C_FIELD(p,void**,0x1E0)=child;break;
case 6:
#pragma cplusplus on
if(M2C_FIELD(p,ChildA**,0x1DC)){M2C_FIELD(p,ChildA**,0x1DC)->destroy();M2C_FIELD(p,void**,0x1DC)=0;}
#pragma cplusplus reset
 child=fn_8001787C(0x1D8);if(child){parent=arg0;if(arg0)parent=(u8*)arg0+0x34;child=fn_8015EAB0(child,arg0,parent);}M2C_FIELD(p,void**,0x1DC)=child;break;
case 7:
#pragma cplusplus on
if(M2C_FIELD(p,ChildA**,0x1E4)){M2C_FIELD(p,ChildA**,0x1E4)->destroy();M2C_FIELD(p,void**,0x1E4)=0;}
#pragma cplusplus reset
 child=fn_8001787C(0x1D4);if(child){parent=arg0;if(arg0)parent=(u8*)arg0+0x34;child=fn_8014EA08(child,arg0,parent);}M2C_FIELD(p,void**,0x1E4)=child;break;
default:a=0;b=1;break;}
if(a){fn_8014E7F0(arg0); first.obj=0;first.value.i=1;first.type=0;fn_800A6BDC(2,6,&first);releaseRef(&first.obj);second.obj=0;second.value.i=1;second.type=0;fn_800A6BDC(2,7,&second);releaseRef(&second.obj);}
                if (b != 0) fn_8014E918(arg0);
                fn_8000ECA8(lbl_803BFDF0 + 0xE7, M2C_FIELD(p, s32 *, 0x50));
            }
        } else {
            if (MenuTrigger8014(0x2800A0) &&
                fn_8014E710(arg0) != 0 && M2C_FIELD(r31, s16 *, 0x7A) > 0) {
                fn_8014DAE0(arg0);
                fn_8016615C();
            } else {
                v=0;
                if (MenuRepeat8014(2)) v++;
                if (MenuRepeat8014(1)) {
                    v = v - 1;
                }
                if (v != 0) {
                    M2C_FIELD(p, s32 *, 0x1F4) = fn_8014DD94(arg0, v);
                    M2C_FIELD(p, f32 *, 0x1F8) = lbl_80572F44;
                }
            }
        }
    break; case 5:
        if (fn_8014BFF0(arg0) != 0) {
switch(M2C_FIELD(p,s32*,0x50)+1){case 0:case 2:case 3:fn_8014BF38(arg0,(s32)(lbl_803BFDF0+0x10A));break;case 1:M2C_FIELD(p,s32*,0x4C)=6;M2C_FIELD(p,f32*,0x54)=lbl_80572F30;break;case 4:child=M2C_FIELD(p,void**,0x1D4);if(M2C_FIELD(child,s32*,0x4C)==0){M2C_FIELD(child,u32*,0x4)|=1;}else M2C_FIELD(child,s32*,0x4C)=6;M2C_FIELD(p,s32*,0x4C)=7;M2C_FIELD(p,f32*,0x54)=lbl_80572F30;break;case 5:fn_80162314(M2C_FIELD(p,void**,0x1D8));M2C_FIELD(p,s32*,0x4C)=8;M2C_FIELD(p,f32*,0x54)=lbl_80572F30;break;case 6:child=M2C_FIELD(p,void**,0x1E0);if(M2C_FIELD(child,s32*,0x4C)==0){M2C_FIELD(child,u32*,0x4)|=1;}else M2C_FIELD(child,s32*,0x4C)=2;M2C_FIELD(p,s32*,0x4C)=9;M2C_FIELD(p,f32*,0x54)=lbl_80572F30;break;case 7:child=M2C_FIELD(p,void**,0x1DC);if(M2C_FIELD(child,s32*,0x4C)==0){M2C_FIELD(child,u32*,0x198)=1;}else M2C_FIELD(child,s32*,0x4C)=2;M2C_FIELD(p,s32*,0x4C)=11;M2C_FIELD(p,f32*,0x54)=lbl_80572F30;break;case 8:child=M2C_FIELD(p,void**,0x1E4);if(M2C_FIELD(child,s32*,0x4C)==0){M2C_FIELD(child,u32*,0x198)=1;}else M2C_FIELD(child,s32*,0x4C)=2;M2C_FIELD(p,s32*,0x4C)=13;M2C_FIELD(p,f32*,0x54)=lbl_80572F30;break;}
        }
    break; case 0xF:
        if (fn_8014BFF0(arg0) != 0) {
            M2C_FIELD(p, s32 *, 0x4C) = 4;
        }
    }
}
#pragma opt_common_subs reset

void fn_8014CDCC(void *arg0) {
    s32 fn_8014BFF0(void *);
    void fn_8014D63C(void *, s32);
    void fn_8014E30C(void *);
    void fn_8014E4EC(void *, s32);
    void fn_8014E6B8(void *);
    s32 fn_8014E750(void *);
    void fn_8014E918(void *);
    M2C_UNK fn_801654C8(void *, s32, s32, f32, f32, f32);
    s32 fn_801661D0(s32);
    void fn_801660D4(s32);
    s32 fn_801A6844(void *);
    s32 fn_801A672C(void *);
    void *fn_8019F630(void *, s32);
    void fn_801605A4(void *, s32, s32, s32, s32);
    extern void *lbl_8056FFC8;
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF88;
    extern const f32 lbl_80572F30;
    extern const f32 lbl_80572F34;
    extern const f32 lbl_80572F48;
    void *p;
    void *q;
    void *r;
    void *base;
    s32 valid;
    f32 step;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    if (!isObjStateValid(arg0)) {
        return;
    }
    if (M2C_FIELD(arg0, f32 *, 0x1F8) > lbl_80572F30) {
        if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
            step = lbl_80572F30;
        } else {
            step = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        }
        M2C_FIELD(arg0, f32 *, 0x1F8) -= step;
        if (M2C_FIELD(arg0, f32 *, 0x1F8) <= lbl_80572F30) {
            M2C_FIELD(arg0, f32 *, 0x1F8) = lbl_80572F34;
            switch (M2C_FIELD(arg0, s32 *, 0x1F4)) {
            case 0:
                if (fn_801A6844(M2C_FIELD(lbl_8056FFBC, void **, 0x68)) == 0) {
                    fn_8014E6B8(arg0);
                    fn_801A672C(M2C_FIELD(lbl_8056FFBC, void **, 0x68));
                }
                break;
            case 3:
                if (fn_801661D0(0) == 0) {
                    fn_8014E6B8(arg0);
                    fn_801660D4(0);
                }
                break;
            case 4:
                if (fn_801661D0(1) == 0) {
                    fn_8014E6B8(arg0);
                    fn_801660D4(1);
                }
                break;
            case 5:
                if (fn_801661D0(3) == 0) {
                    fn_8014E6B8(arg0);
                    fn_801660D4(3);
                }
                break;
            case 6:
                if (fn_801661D0(2) == 0) {
                    fn_8014E6B8(arg0);
                    fn_801660D4(2);
                }
                break;
            case 7:
                if (fn_801661D0(5) == 0) {
                    fn_8014E6B8(arg0);
                    fn_801660D4(5);
                }
                break;
            }
        }
    }

    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
    case 2:
        if (fn_8014BFF0(arg0) != 0) {
            fn_8014D63C(arg0, M2C_FIELD(arg0, s32 *, 0x1E8));
        }
        break;
    case 1:
        if (fn_8014BFF0(arg0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
            M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F30;
            fn_8014E6B8(arg0);
            fn_8014BD4C(arg0);
        }
        break;
    case 3:
        if (fn_8014BFF0(arg0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 4;
            M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F30;
            fn_801654C8(M2C_FIELD(arg0, void ***, 0x60)[M2C_FIELD(arg0, s32 *, 0x50) * 2], 0xA, 0, lbl_80572F48, lbl_80572F30, lbl_80572F30);
            fn_801654C8(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, (M2C_FIELD(arg0, s32 *, 0x50) * 2 + 1) * 4), 5, 0, lbl_80572F48, lbl_80572F30, lbl_80572F30);
        }
        break;
    case 7:
        p = M2C_FIELD(arg0, void **, 0x1D4);
        if (M2C_FIELD(p, s32 *, 0x4C) == 3) {
            if (p != NULL) {
                #pragma cplusplus on
                ((ChildA *)p)->destroy();
                #pragma cplusplus reset
                M2C_FIELD(arg0, void **, 0x1D4) = NULL;
            }
            fn_8014E30C(arg0);
            M2C_FIELD(arg0, u32 *, 4) &= ~1;
        }
        break;
    case 8:
        p = M2C_FIELD(arg0, void **, 0x1D8);
        valid = 0;
        if (M2C_FIELD(p, s32 *, 0x4C) == 7 || (M2C_FIELD(p, u32 *, 4) & 0x40000000)) {
            valid = 1;
        }
        if (valid) {
            if (p != NULL) {
                #pragma cplusplus on
                ((ChildA *)p)->destroy();
                #pragma cplusplus reset
                M2C_FIELD(arg0, void **, 0x1D8) = NULL;
            }
            fn_8014E30C(arg0);
            M2C_FIELD(arg0, u32 *, 4) &= ~1;
        }
        break;
    case 9:
        p = M2C_FIELD(arg0, void **, 0x1E0);
        if (M2C_FIELD(p, u32 *, 4) & 2) {
            fn_8014E4EC(arg0, 0);
            M2C_FIELD(arg0, s32 *, 0x4C) = 0xA;
            M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F30;
        } else if (M2C_FIELD(p, s32 *, 0x4C) == 9) {
            if (p != NULL) {
                #pragma cplusplus on
                ((ChildA *)p)->destroy();
                #pragma cplusplus reset
                M2C_FIELD(arg0, void **, 0x1E0) = NULL;
            }
            fn_8014E30C(arg0);
            M2C_FIELD(arg0, u32 *, 4) &= ~1;
        }
        break;
    case 10:
        p = M2C_FIELD(arg0, void **, 0x1E0);
        if (M2C_FIELD(p, s32 *, 0x4C) == 9) {
            if (p != NULL) {
                #pragma cplusplus on
                ((ChildA *)p)->destroy();
                #pragma cplusplus reset
                M2C_FIELD(arg0, void **, 0x1E0) = NULL;
            }
            M2C_FIELD(arg0, s32 *, 0x4C) = 1;
            M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F30;
            M2C_FIELD(arg0, u32 *, 4) &= ~1;
        }
        break;
    case 11:
        p = M2C_FIELD(arg0, void **, 0x1DC);
        if (M2C_FIELD(p, u32 *, 4) & 1) {
            fn_8014E4EC(arg0, 1);
            M2C_FIELD(arg0, s32 *, 0x4C) = 0xC;
            M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F30;
        } else if (M2C_FIELD(p, s32 *, 0x4C) == 7) {
            if (p != NULL) {
                #pragma cplusplus on
                ((ChildA *)p)->destroy();
                #pragma cplusplus reset
                M2C_FIELD(arg0, void **, 0x1DC) = NULL;
            }
            fn_8014E30C(arg0);
            M2C_FIELD(arg0, u32 *, 4) &= ~1;
        }
        break;
    case 12:
        p = M2C_FIELD(arg0, void **, 0x1DC);
        if (M2C_FIELD(p, s32 *, 0x4C) == 7) {
            if (p != NULL) {
                #pragma cplusplus on
                ((ChildA *)p)->destroy();
                #pragma cplusplus reset
                M2C_FIELD(arg0, void **, 0x1DC) = NULL;
            }
            if (fn_8014E750(arg0) != 0) {
                M2C_FIELD(arg0, s32 *, 0x1E8) = 2;
                M2C_FIELD(arg0, s32 *, 0x4C) = 2;
                M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F30;
            } else {
                p = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
                base = (u8 *)lbl_8056FFBC + 0x64;
                if (M2C_FIELD(p, s32 *, 0x3B4) == 1) {
                    q = lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL;
                    r = M2C_FIELD(q, void **, 0x90);
                    if (r != NULL) {
                        fn_801605A4(r, (s32)fn_8019F630(base, 0), 1, 0, 1);
                    }
                }
                M2C_FIELD(arg0, s32 *, 0x4C) = 1;
                M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F30;
            }
            M2C_FIELD(arg0, u32 *, 4) &= ~1;
        }
        break;
    case 13:
        if (M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x68), s32 *, 0x3F8) == 0x19) {
            fn_8014E4EC(arg0, 0);
            p = M2C_FIELD(arg0, void **, 0x1E4);
            M2C_FIELD(p, s32 *, 0x4C) = 5;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0xE;
            M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F30;
        } else {
            p = M2C_FIELD(arg0, void **, 0x1E4);
            if (M2C_FIELD(p, s32 *, 0x4C) == 7) {
                if (p != NULL) {
                    #pragma cplusplus on
                    ((ChildA *)p)->destroy();
                    #pragma cplusplus reset
                    M2C_FIELD(arg0, void **, 0x1E4) = NULL;
                }
                fn_8014E30C(arg0);
                M2C_FIELD(arg0, u32 *, 4) &= ~1;
            }
        }
        break;
    case 14:
        if (M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x68), s32 *, 0x3F8) != 0x19) {
            p = M2C_FIELD(arg0, void **, 0x1E4);
            if (p != NULL) {
                #pragma cplusplus on
                ((ChildA *)p)->destroy();
                #pragma cplusplus reset
                M2C_FIELD(arg0, void **, 0x1E4) = NULL;
            }
            fn_8014E918(arg0);
            M2C_FIELD(arg0, s32 *, 0x4C) = 1;
            M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F30;
            M2C_FIELD(arg0, u32 *, 4) &= ~1;
        }
        break;
    case 0:
    case 4:
    case 5:
    case 6:
        break;
    }
}

#pragma global_optimizer off
void fn_8014D420(void *arg0) {
    void fn_8014B6A0();
    s32 flag;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    flag = 0;
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x4C) - 1) <= 0xE) {
        flag = 1;
    }
    if (flag == 0) {
        return;
    }
    fn_8014B6A0(arg0, flag);
}
#pragma global_optimizer reset

void fn_8014D454(void *arg0) {
    s32 fn_8014B7F0();
    s32 flag;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    flag = 0;
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x4C) - 1) <= 0xE) {
        flag = 1;
    }
    if (flag == 0) {
        return;
    }
    fn_8014B7F0(arg0, flag);
}

s32 fn_8014D488(void *arg0, s32 arg1) {
    s32 fn_8014BA5C(void *, s32, s32, s32);
    s32 i;

    if (fn_8014BA5C(arg0, arg1, 0, 0xB7) != 0) {
        for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x5C); i++) {
            M2C_FIELD(M2C_FIELD(arg0, void ***, 0x58)[i], s32 *, 0xA4) |= 1;
            M2C_FIELD(M2C_FIELD(arg0, void ***, 0x58)[i], s32 *, 0xA4) |= 0x40;
        }
        return 1;
    }
    return 0;
}

s32 fn_8014D518(void *arg0, s32 arg1) {
    s32 fn_8014B810(void *, s32, s32, s32);
    void fn_8014D564(void *);

    fn_8014B810(arg0, 0x10, arg1, 0);
    fn_8014D564(arg0);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    return 1;
}

#pragma push
#pragma dont_inline off
void fn_8014D564(void *arg0) {
    void *e;
    u32 value;
    s32 j;
    s32 i;

    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x64); i++) {
        e = M2C_FIELD(arg0, void ***, 0x60)[i];
        M2C_FIELD(e, s32 *, 0xE8) = (i % 2 == 0) ? 0xB4 : 0xBD;
        M2C_FIELD(M2C_FIELD(arg0, void ***, 0x60)[i], s32 *, 0xF0) |= 0x1000;
    }
    fn_8014BCB0(arg0);
    for (j = 0; j < M2C_FIELD(arg0, s32 *, 0x5C); j++) {
        value = swap32(0x534C4341);
        e = M2C_FIELD(arg0, void ***, 0x58)[j];
        M2C_FIELD(e, s32 *, 0xA4) |= 0x10;
        M2C_FIELD(e, u32 *, 0xC8) = value;
    }
}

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
#pragma push
#pragma inline_max_size 1000
static inline void notifyScenePair(void *state, void *cfg) {
    extern void *lbl_8056FF88;
    void fn_8019C7D0(void *, u32, s32);
    void *o = M2C_FIELD(state, void **, 0x68);
    if (M2C_FIELD(cfg, u32 *, 0x8) != M2C_FIELD(o, u32 *, 0x454)) {
        fn_8019C7D0(lbl_8056FF88, M2C_FIELD(o, u32 *, 0x454), 0);
    }
}
#pragma pop
static inline u32 countRec50234(RecTable8014 *table,s32 key) { Rec8014 *r=findRec8014(table,key); return r ? r->count : 0; }
static inline u32 *listRec50234(RecTable8014 *table,s32 key) { Rec8014 *r=findRec8014(table,key); return r ? (u32*)r->pad[0] : 0; }
static inline s32 indexRec50234(RecTable8014 *table, s32 key, u32 value) {
    u32 n = countRec50234(table, key);
    u32 *list = listRec50234(table, key);
    return findIndexU32(list, n, value);
}
#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void fn_8014D63C(void *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF68;
    extern const f32 lbl_80572F30, lbl_80572F44, lbl_80572F4C, lbl_80572F50;
    struct { AttachObj8014 *p; } obj;
    s32 q[8];
    u8 buf[0x20];
    f32 mtx[3][4];
    f32 vec[4];
    u32 tag;
    struct { SceneObj8014 *p; } scene;
    s32 busy;
    s32 r;
    struct {RecTable8014 *p;} tbl;
    Rec8014 *e;
    u32 n;
    struct Key {s32 value;} key;
    s32 count;
    s32 i;
    u32 id;
    s32 j;
    s32 k;
    void *child;

    busy = 0;
    scene.p = M2C_FIELD(lbl_8056FFBC, SceneObj8014 **, 0x68);
    if (M2C_FIELD(lbl_8056FFBC, s32 *, 4) != 0 || M2C_FIELD(lbl_8056FFBC, s32 *, 8) != 0) {
        busy = 1;
    }
    if (busy) {
        M2C_FIELD(arg0, u32 *, 4) |= 2;
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F30;
        return;
    }
    M2C_FIELD(arg0, u32 *, 4) &= ~2;
    fn_8014E5D0(arg0);
    if (scene.p == NULL) {
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F30;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
    M2C_FIELD(arg0, s32 *, 0x198) = 0;
    M2C_FIELD(arg0, s32 *, 0x19C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    if (arg1 == -1) {
        M2C_FIELD(arg0, f32 *, 0x1F8) = lbl_80572F44;
        arg1 = M2C_FIELD(arg0, s32 *, 0x50);
    }
    r = scene.p->v40(1);
    if (M2C_FIELD(scene.p, s32 *, 0x94) == 1) {
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
        if (M2C_FIELD(lbl_8056FF68, s32 *, 0) == 0 || M2C_FIELD(lbl_8056FF68, s32 *, 0) == 0x63) {
            M2C_FIELD(arg0, s32 *, 0x48) = 1;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x48) = 1;
    }
    if (M2C_FIELD(scene.p, u32 *, 0xAC) & 0x400) {
        M2C_FIELD(arg0, s32 *, 0x19C) = 1;
    }
    key = *(Key*)((u8*)lbl_8056FF68 + 0xC);
    n = countRecOwner8014(lbl_8056FFBC, key.value);
    if (n <= 1) {
        M2C_FIELD(arg0, s32 *, 0x194) = 2;
    } else if (r == 0) {
        M2C_FIELD(arg0, s32 *, 0x194) = 1;
    }
    if (arg1 == 2 || M2C_FIELD(scene.p, s16 *, 0x7A) <= 0) {
        M2C_FIELD(arg0, s32 *, 0x198) = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x48) == 1) {
        M2C_FIELD(arg0, s32 *, 0x1AC) = 1;
        M2C_FIELD(arg0, s32 *, 0x1A8) = 1;
        M2C_FIELD(arg0, s32 *, 0x1B0) = 1;
    } else {
        q[0] = 0;
        q[1] = 0;
        q[2] = -1;
        q[3] = 8;
        q[4] = -1;
        q[5] = 0;
        q[6] = -1;
        q[7] = 4;
        fn_801CC03C(q, 0);
        if (fn_801CC49C(buf, q) == 0) {
            M2C_FIELD(arg0, s32 *, 0x1B0) = 1;
        }
    }
    count = fn_8014E7C0(arg0);
    tag = 0x534C4342;
    id = __lwbrx(&tag, 0);
    i = 0;
    k = 0;
    for (; i < 8; i++) {
        fn_80165394(*M2C_FIELD(arg0, void ***, 0x60), 8, lbl_80572F30, 0, -1, lbl_80572F30);
        obj.p = *M2C_FIELD(arg0, AttachObj8014 ***, 0x60);
        fn_8039759C(mtx, fn_800B8BF4(obj.p, obj.p->getAttach(id)));
        fn_8039E528(vec, mtx);
        M2C_FIELD((u8 *)arg0 + i * 4, f32 *, 0x1B4) = vec[1];
        id += 0x01000000;
    }
    for (j = 0; j < count; j++) {
        f32 a;
        f32 f;
        a = M2C_FIELD((u8 *)arg0 + k * 4, f32 *, 0x1B4);
        if (M2C_FIELD((u8 *)arg0 + k * 4, s32 *, 0x194) == 2) {
            f = lbl_80572F4C;
        } else {
            f = lbl_80572F30;
        }
        child = M2C_FIELD(arg0, void ***, 0x60)[j];
        M2C_FIELD(child, f32 *, 0x9C) = f;
        u32 childFlags = M2C_FIELD(child, u32 *, 0xF0);
        M2C_FIELD(child, f32 *, 0xA0) = a;
        M2C_FIELD(child, u32 *, 0xF0) = childFlags | 0x80000000;
        if (j % 2 == 0) {
            fn_80165394(M2C_FIELD(arg0, void ***, 0x60)[j], arg1 != k ? 0 : 9, lbl_80572F30, 0, -1, lbl_80572F30);
        } else {
            fn_80165394(M2C_FIELD(arg0, void ***, 0x60)[j], (M2C_FIELD((u8 *)arg0 + k * 4, s32 *, 0x194) == 2) + 3, lbl_80572F30, 0, -1, lbl_80572F30);
            k++;
        }
    }
    fn_8014DC88(arg0);
    M2C_FIELD(arg0, s32 *, 0x4C) = 3;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F50;
    M2C_FIELD(arg0, u32 *, 4) &= ~1;
    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
    if (M2C_FIELD(scene.p, s32 *, 0x3F8) != 6 && !(M2C_FIELD(scene.p, u32 *, 0xAC) & 0x400)) {
        fn_801A5B18(scene.p, 6, 0, 0, 1, lbl_80572F30);
    }
    if (M2C_FIELD(scene.p, u32 *, 0xAC) & 0x400) {
        M2C_FIELD(scene.p, u32 *, 0xB0) |= 0x04000000;
    }
    ((SoundIface *)((u8 *)arg0 + 0x34))->play(0x60);
    fn_801A1818(0, 0, 1, -1, lbl_80572F30);
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_8014E7C0(void *);
extern "C" void fn_8014E918(void *);
extern "C" M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
#pragma cplusplus on
extern "C" void fn_8014DAE0(void *arg0){
 extern void *lbl_8056FFBC;
 extern const f32 lbl_80572F4C,lbl_80572F30,lbl_80572F40;
 void *scene=M2C_FIELD(lbl_8056FFBC,void**,0x68);
 s32 count=fn_8014E7C0(arg0);
 s32 offset;
 u8 *p=(u8*)arg0;
 s32 j=0;
 s32 i=0;
 offset=0;
 for(;i<count;offset+=4,i++){
 if(i%2==0){
 void *child=M2C_FIELD(M2C_FIELD(arg0,u8**,0x60),void**,offset);
 s32 motion=11;
 if(M2C_FIELD(arg0,s32*,0x50)!=j)motion=2;
 fn_80165394(child,motion,lbl_80572F30,1,1,lbl_80572F30);
 void *obj=M2C_FIELD(M2C_FIELD(arg0,u8**,0x60),void**,offset);
 M2C_FIELD(obj,f32*,0x9C)=lbl_80572F4C+M2C_FIELD(obj,f32*,0x9C);
 M2C_FIELD(obj,u32*,0xF0)|=0x80000000;
 }else{
 s32 motion;
 if(M2C_FIELD(p,s32*,0x194)==2){
 void **objs=(void**)(M2C_FIELD(arg0,u8**,0x60)+offset);
 void *prev=objs[-1];
 void *cur=objs[0];
 motion=7;
 M2C_FIELD(cur,f32*,0x9C)=M2C_FIELD(prev,f32*,0x9C);
 M2C_FIELD(cur,u32*,0xF0)|=0x80000000;
 }else motion=6;
 fn_80165394(M2C_FIELD(M2C_FIELD(arg0,u8**,0x60),void**,offset),motion,lbl_80572F30,1,-1,lbl_80572F30);
 p+=4;j++;
 }}
 fn_8014E918(arg0);
 if(scene && (M2C_FIELD(scene,u32*,0xAC)&0x400))M2C_FIELD(scene,u32*,0xB0)&=~0x04000000;
 M2C_FIELD(arg0,s32*,0x4C)=1;
 M2C_FIELD(arg0,f32*,0x54)=lbl_80572F40;
 ((SoundIface*)((u8*)arg0+0x34))->play(0x61);
 fn_801A1818(1,0,1,-1,lbl_80572F30);
#pragma cplusplus reset
}
#pragma cplusplus reset

#pragma use_lmw_stmw on
void fn_8014DC88(void *arg0) {
s32 fn_8014E7C0(void *);
void fn_80168720(void *,u32);
void fn_80168740(void *,u32);
extern u8 lbl_80401CF0[];
u8 *cursor;
s32 half;
s32 i;
void *p;
u32 color;
half=fn_8014E7C0(arg0)/2;
cursor=arg0;
i=0;
do {
s32 index=i+1;
s32 offset=index-M2C_FIELD(arg0,s32*,0x190)-1;
if(index<0 || offset>=M2C_FIELD(arg0,s32*,0x5c)) {
fn_8000ED4C(lbl_80401CF0);
p=NULL;
} else p=M2C_FIELD(arg0,void***,0x58)[offset];
if(half>i) {
M2C_FIELD(p,u32*,0xa4)&=~1;
if(M2C_FIELD(cursor,s32*,0x194)==1){
color=(M2C_FIELD(p,u32*,0xd0)&0xffffff)|0x3d000000;
fn_80168740(p,(M2C_FIELD(p,u32*,0xd4)&0xffffff)|0x3d000000);
fn_80168720(p,color);
}else{
fn_80168720(p,M2C_FIELD(p,u32*,0xd0));
fn_80168740(p,M2C_FIELD(p,u32*,0xd4));
}
}else M2C_FIELD(p,u32*,0xa4)|=1;
i++;
cursor+=4;
}while(i<8);
}

#pragma global_optimizer off
s32 fn_8014DD94(void *arg0,s32 arg1) {
s32 fn_8014E7C0(void*); M2C_UNK fn_800B8A9C(void*,s32); M2C_UNK fn_80165600(void*,s32,f32); M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
extern const f32 lbl_80572F30;
void *obj; s32 old; s32 idx; s32 count; s32 pair; s32 offset;
if(arg1==0)return M2C_FIELD(arg0,s32*,0x50);
old=M2C_FIELD(arg0,s32*,0x50);
count=fn_8014E7C0(arg0)/2;
M2C_FIELD(arg0,s32*,0x50)+=arg1;
for(;;){
if(M2C_FIELD(arg0,s32*,0x50)>=8)M2C_FIELD(arg0,s32*,0x50)-=8;
else if(M2C_FIELD(arg0,s32*,0x50)<0)M2C_FIELD(arg0,s32*,0x50)+=8;
idx=M2C_FIELD(arg0,s32*,0x50);
if(count>idx && (M2C_FIELD((u8*)arg0+idx*4,s32*,0x194)==0 || M2C_FIELD((u8*)arg0+idx*4,s32*,0x194)==1))break;
M2C_FIELD(arg0,s32*,0x50)+=arg1;
}
fn_80165394(M2C_FIELD(arg0,void***,0x60)[idx*2],10,lbl_80572F30,0,-1,lbl_80572F30);
fn_80165394(M2C_FIELD(arg0,void***,0x60)[M2C_FIELD(arg0,s32*,0x50)*2+1],5,lbl_80572F30,0,-1,lbl_80572F30);
offset=old*8; pair=old*2; obj=M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,offset);fn_800B8A9C(obj,0);
fn_80165600(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,offset),0,M2C_FIELD(obj,f32*,0x124));
offset=(pair+1)*4; obj=M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,offset);fn_800B8A9C(obj,3);
fn_80165600(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,offset),3,M2C_FIELD(obj,f32*,0x124));
fn_801A1818(5,0,1,-1,lbl_80572F30);return M2C_FIELD(arg0,s32*,0x50);
}

#pragma push
#pragma use_lmw_stmw off
#pragma global_optimizer on
s32 fn_8014DF38(void *arg0) {
M2C_UNK fn_801654C8(void*,s32,s32,f32,f32,f32);
M2C_UNK fn_801A5B18(void*,s32,s32,s32,s32,f32);
M2C_UNK fn_8037EDD0(void*,void*,s32);
f32 fn_80381560(s32);
extern void *lbl_8056FFBC;
extern const f32 lbl_80572F30,lbl_80572F38,lbl_80572F44,lbl_80572F54,lbl_80572F58,lbl_80572F5C;
struct {s32 a;f32 b,c,d,e,f;} params;
s32 state=M2C_FIELD(arg0,s32*,0x50);
void *scene;
s32 count,offset;
u8 *p;
s32 i;
f32 one,zero,duration;
if(M2C_FIELD((u8*)arg0+state*4,s32*,0x194)!=0){fn_801A1818(4,0,1,-1,lbl_80572F30);return 0;}
scene=M2C_FIELD(lbl_8056FFBC,void**,0x68);
switch(state){
case 1:
#pragma cplusplus on
((SoundIface*)((u8*)arg0+0x34))->play(0x46);
#pragma cplusplus reset
fn_801654C8(M2C_FIELD(arg0,void***,0x60)[M2C_FIELD(arg0,s32*,0x50)*2],11,0,lbl_80572F44,lbl_80572F30,lbl_80572F30);
fn_801654C8(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,(M2C_FIELD(arg0,s32*,0x50)*2+1)*4),6,0,lbl_80572F44,lbl_80572F30,lbl_80572F30);
M2C_FIELD(arg0,s32*,0x4c)=1;M2C_FIELD(arg0,f32*,0x54)=lbl_80572F54;break;
case 2:
fn_801A5B18(scene,5,0,0,1,lbl_80572F30);
fn_801654C8(M2C_FIELD(arg0,void***,0x60)[M2C_FIELD(arg0,s32*,0x50)*2],11,0,lbl_80572F54,lbl_80572F30,lbl_80572F30);
fn_801654C8(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,(M2C_FIELD(arg0,s32*,0x50)*2+1)*4),6,0,lbl_80572F54,lbl_80572F30,lbl_80572F30);
M2C_FIELD(arg0,s32*,0x4c)=1;M2C_FIELD(arg0,f32*,0x54)=lbl_80572F58;break;
case 0:
fn_801A5B18(scene,24,0,0,1,lbl_80572F30);
{f32 v=lbl_80572F5C/fn_80381560(M2C_FIELD(arg0,s32*,0x50)+2);M2C_FIELD(arg0,s32*,0x4c)=5;M2C_FIELD(arg0,f32*,0x54)=lbl_80572F38+lbl_80572F5C/v;}break;
case 5:
{f32 v=lbl_80572F5C/fn_80381560(state+2);M2C_FIELD(arg0,s32*,0x4c)=5;M2C_FIELD(arg0,f32*,0x54)=lbl_80572F38+lbl_80572F5C/v;}break;
case 3:case 4:case 6:case 7:
{f32 v=lbl_80572F5C/fn_80381560(state+2);M2C_FIELD(arg0,s32*,0x4c)=5;M2C_FIELD(arg0,f32*,0x54)=lbl_80572F38+lbl_80572F5C/v;}break;
}
count=fn_8014E7C0(arg0);
duration=lbl_80572F5C;zero=lbl_80572F30;one=lbl_80572F38;
p=arg0;
for(i=0,offset=0;i<count;offset+=4,i++){
s32 selected=M2C_FIELD(arg0,s32*,0x50);
s32 pair=selected*2;
if(i==pair || i==pair+1){
f32 end,v,start;
v=duration/fn_80381560(selected+2);
end=M2C_FIELD(arg0,f32*,0x1b4);
start=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,offset),f32*,0xa0);
params.e=start;
params.b=zero;params.a=1;params.f=end;params.c=v;params.d=one;
fn_8037EDD0((u8*)M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,offset)+0x184,&params,24);
}else if(i%2==0){
fn_80165394(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,offset),2,lbl_80572F30,1,-1,lbl_80572F30);
}else{
void *obj=M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,offset);
s32 motion=6;
if(M2C_FIELD(p,s32*,0x194)==2)motion=7;
fn_80165394(obj,motion,lbl_80572F30,1,-1,lbl_80572F30);
}
if(i%2!=0)p+=4;
}
fn_801A1818(2,0,1,-1,lbl_80572F30);
#pragma cplusplus on
((SoundIface*)((u8*)arg0+0x34))->play(0x62);
#pragma cplusplus reset
return 1;
}
#pragma pop

#pragma global_optimizer on
void fn_8014E30C(void *arg0) {
 s32 fn_8014E7C0(void *);
 M2C_UNK fn_801654C8(void *, s32, s32, f32, f32, f32);
 M2C_UNK fn_8037EDD0(void *, void *, s32);
 f32 fn_80381560(s32);
 M2C_UNK fn_8014BF38(void *, s32, ...);
 extern const char lbl_803BFDF0[];
 extern const f32 lbl_80572F30;
 extern const f32 lbl_80572F38;
 extern const f32 lbl_80572F5C;
 struct { s32 a; f32 b,c,d,e,f; } params;
 s32 state = M2C_FIELD(arg0,s32*,0x50);
 s32 count, offset;
 u8 *p;
 s32 i;
 f32 zero, duration;

 if ((u32)(state - 3) <= 4U) goto body;
 if ((u32)(state - 1) > 1U) {
  if (state != 0) return;
 } else {
  fn_8014BF38(arg0, (s32)(lbl_803BFDF0 + 0x141));
  return;
 }
body:
 count = fn_8014E7C0(arg0);
 duration = lbl_80572F5C;
 zero = lbl_80572F30;
 p = arg0;
 for (i = 0, offset = 0; i < count; offset += 4, i++) {
  if (i == M2C_FIELD(arg0,s32*,0x50)*2 || i == M2C_FIELD(arg0,s32*,0x50)*2 + 1) {
   f32 end, v, start;
   v = duration / fn_80381560(M2C_FIELD(arg0,s32*,0x50) + 2);
   end = M2C_FIELD((u8*)arg0 + M2C_FIELD(arg0,s32*,0x50)*4, f32*, 0x1B4);
   start = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,offset), f32*, 0xA0);
   params.e = start;
   params.b = zero;
   params.a = 1;
   params.f = end;
   params.c = v;
   params.d = zero;
   fn_8037EDD0((u8*)M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,offset) + 0x184, &params, 24);
  } else if (i % 2 == 0) {
   fn_801654C8(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,offset), 0, 0, lbl_80572F38, lbl_80572F30, lbl_80572F30);
  } else {
   void *obj = M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,offset);
   s32 motion = 3;
   if (M2C_FIELD(p,s32*,0x194) == 2) motion = 4;
   fn_801654C8(obj, motion, 0, lbl_80572F38, lbl_80572F30, lbl_80572F30);
  }
  if (i % 2 != 0) p += 4;
 }
 {
  f32 v;
  v = fn_80381560(M2C_FIELD(arg0,s32*,0x50) + 2);
  M2C_FIELD(arg0,s32*,0x4C) = 0xF;
  M2C_FIELD(arg0,f32*,0x54) = lbl_80572F5C / (lbl_80572F5C / v);
 }
}
#pragma global_optimizer reset

#pragma pop
void fn_8014E4EC(void *arg0, s32 arg1) {
    M2C_UNK fn_80165394(void *, s32, f32, s32, s32, f32);
    void fn_8014E918(void *);
    s32 fn_801A18C8(s32);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    extern const f32 lbl_80572F30;
    s32 idx;

    idx = M2C_FIELD(arg0, s32 *, 0x50);
    if (idx >= 0 && (M2C_FIELD(M2C_FIELD(arg0, void ***, 0x60)[idx * 2], s32 *, 0xF0) & 0x8000)) {
        fn_80165394(M2C_FIELD(arg0, void ***, 0x60)[M2C_FIELD(arg0, s32 *, 0x50) * 2], 0xB, lbl_80572F30, 1, -1, lbl_80572F30);
        idx = M2C_FIELD(arg0, s32 *, 0x50) * 2 + 1;
        fn_80165394(M2C_FIELD(arg0, void ***, 0x60)[idx], 6, lbl_80572F30, 1, -1, lbl_80572F30);
        if (arg1 != 0 && fn_801A18C8(1) == 0) {
            fn_801A1818(1, 0, 1, -1, lbl_80572F30);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0xD) {
        fn_8014E918(arg0);
    }
}

#pragma cplusplus on
extern "C" void fn_8014E6B8(void *);
extern "C" void fn_8014E5D0(void *arg0) {
    ChildA *a;
    ChildA *b;
    ChildA *c;
    ChildA *d;
    ChildA *e;

    a = M2C_FIELD(arg0, ChildA **, 0x1D4);
    if (a != NULL) {
        a->destroy();
        M2C_FIELD(arg0, void **, 0x1D4) = NULL;
    }
    b = M2C_FIELD(arg0, ChildA **, 0x1D8);
    if (b != NULL) {
        b->destroy();
        M2C_FIELD(arg0, void **, 0x1D8) = NULL;
    }
    c = M2C_FIELD(arg0, ChildA **, 0x1DC);
    if (c != NULL) {
        c->destroy();
        M2C_FIELD(arg0, void **, 0x1DC) = NULL;
    }
    d = M2C_FIELD(arg0, ChildA **, 0x1E0);
    if (d != NULL) {
        d->destroy();
        M2C_FIELD(arg0, void **, 0x1E0) = NULL;
    }
    e = M2C_FIELD(arg0, ChildA **, 0x1E4);
    if (e != NULL) {
        e->destroy();
        M2C_FIELD(arg0, void **, 0x1E4) = NULL;
    }
    fn_8014E6B8(arg0);
}
#pragma cplusplus off

void fn_8014E6B8(void *arg0) {
    M2C_UNK fn_80166118(M2C_UNK);
    M2C_UNK fn_801A67E0();
    extern void *lbl_8056FFBC;
    void *temp_r3;

    temp_r3 = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (temp_r3 != NULL) {
        fn_801A67E0(temp_r3);
    }
    fn_80166118(0);
    fn_80166118(1);
    fn_80166118(2);
    fn_80166118(3);
    fn_80166118(5);
}

#pragma auto_inline off
s32 fn_8014E710(void *arg0) {
    s32 fn_801C128C();
    extern void *lbl_8056FFBC;
    void *temp_r3;

    temp_r3 = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (temp_r3 == NULL) {
        return 0;
    }
    return fn_801C128C(temp_r3) == 0;
}

s32 fn_8014E750(void *arg0) {
    extern void *lbl_8056FFBC;
    void *temp_r31;

    if ((u32) (M2C_FIELD(arg0, s32 *, 0x4C) - 3) <= 1U) {
        return 0;
    }
    temp_r31 = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if ((temp_r31 != NULL) && (fn_8014E710(arg0) != 0) && ((s16) M2C_FIELD(temp_r31, s16 *, 0x7A) <= 0)) {
        return 1;
    }
    return 0;
}

#pragma auto_inline reset

s32 fn_8014E7C0(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x48);
    switch (temp_r0) {                              /* irregular */
    case 0:
        return 0x10;
    case 1:
        return 0xA;
    default:
        return 0x10;
    }
}

void fn_8014E7F0(void *arg0) {
    void fn_800A6B68(void *, s32, s32);
    Variant a;
    Variant b;
    s32 value;
    if (!(M2C_FIELD(arg0, u32 *, 4) & 4)) {
        fn_800A6B68(&a, 2, 6);
        if (a.type == 0) value = a.value.i;
        else if (a.type == 1) value = (s32)a.value.f;
        else value = 0;
        M2C_FIELD(arg0, s32 *, 0x1EC) = value;
        releaseRef(&a.obj);
        fn_800A6B68(&b, 2, 7);
        if (b.type == 0) value = b.value.i;
        else if (b.type == 1) value = (s32)b.value.f;
        else value = 0;
        M2C_FIELD(arg0, s32 *, 0x1F0) = value;
        releaseRef(&b.obj);
        M2C_FIELD(arg0, u32 *, 4) |= 4;
    }
}

void fn_8014E918(void *arg0) {
    s32 fn_800A6BDC(s32, s32, void *);
    M2C_UNK fn_8037D0E8(void *, s32);
    struct {
        s32 value;
        void *ref;
        s32 pad[2];
        s32 unk10;
    } a, b;
    void *ref;

    if (M2C_FIELD(arg0, s32 *, 4) & 4) {
        a.value = M2C_FIELD(arg0, s32 *, 0x1EC);
        a.ref = NULL;
        a.unk10 = 0;
        fn_800A6BDC(2, 6, &a);
        if (&a.ref != NULL) {
            ref = a.ref;
            if (ref != NULL) {
                if (--M2C_FIELD(ref, s32 *, 8) == 0) {
                    fn_8037D0E8(ref, 0);
                }
            }
        }
        b.value = M2C_FIELD(arg0, s32 *, 0x1F0);
        b.ref = NULL;
        b.unk10 = 0;
        fn_800A6BDC(2, 7, &b);
        if (&b.ref != NULL) {
            ref = b.ref;
            if (ref != NULL) {
                if (--M2C_FIELD(ref, s32 *, 8) == 0) {
                    fn_8037D0E8(ref, 0);
                }
            }
        }
        M2C_FIELD(arg0, s32 *, 4) &= ~4;
    }
}
#pragma dont_inline on
void fn_8014E9F8(s32 arg0) {
    M2C_UNK fn_8014C410(s32);
    fn_8014C410(arg0 - 0x34);
}
#pragma dont_inline off

void fn_8014EA00(s32 arg0, s32 arg1) {
    void fn_8014C4BC(void *, s32);
    fn_8014C4BC((void *) (arg0 - 0x34), arg1);
}

void *fn_8014EA08(void *arg0) {
    void fn_8015D690(void *);
    M2C_UNK fn_801CC03C(void *, s32);
    s32 fn_801CC49C(void *, void *);
    extern s32 lbl_80401D18[];
    extern void *lbl_8056FF68;
    s32 buf[8];
    s32 temp_r0;

    fn_8015D690(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80401D18;
    M2C_FIELD(arg0, void **, 0x34) = lbl_80401D18 + 0xE;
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

void fn_8014EB20(void *arg0) {
    M2C_UNK fn_8015DA0C(void);
    M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);
    extern void *lbl_8056FFBC;
    extern const f32 lbl_80572F60;

    fn_8015DA0C();
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 9 && fn_8014BFF0(arg0) != 0) {
        fn_801A5B18(M2C_FIELD(lbl_8056FFBC, void **, 0x68), 0x19,
                    M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x1C8) * 4, s32 *, 0x1A8), 0, 1, lbl_80572F60);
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
void fn_8014EC38(void *arg0) {
    void fn_800A6B68(void *, s32, s32);
    s32 fn_800A6BDC(s32, s32, void *);
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    extern const f32 lbl_80572F64;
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
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F64;
}

void fn_8014EDA0(void) {

}

void fn_8014EDA4(void) {

}

#pragma dont_inline on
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
extern "C" void *fn_8014EDB0(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8019F4F0(void *);
    s32 fn_8019F3BC(void *, u32);
    s32 fn_8019F284(void *, s32);
    s32 fn_80188764(void);
    void fn_8015351C(void *, void *);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF40;
    extern const f32 lbl_80572F68;
    extern const f32 lbl_80572F6C;
    extern u8 lbl_80402300[];
    extern char lbl_803BFFA0[];
    u8 *p;
    u8 *q;
    void *item;
    void *scene;
    void *state;
    s32 i;
    u32 j;
    u32 k;
    u32 n;
    s32 found;
    s32 off;
    u32 idx;
    u32 count;

    fn_8014B41C((VObjB4FC *)arg0, arg1, arg2);
    ((VObjB4FC *)arg0)->vt10 = lbl_80402300;
    ((VObjB4FC *)arg0)->vt34 = lbl_80402300 + 0x38;
    scene = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    M2C_FIELD(arg0, s32 *, 0) = 0x46494153;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x198) = 0;
    M2C_FIELD(arg0, s32 *, 0x194) = -1;
    M2C_FIELD(arg0, s32 *, 0x19C) = -1;
    M2C_FIELD(arg0, s32 *, 0x1A0) = -1;
    M2C_FIELD(arg0, s32 *, 0x1A4) = -1;
    M2C_FIELD(arg0, s32 *, 0x1A8) = -1;
    M2C_FIELD(arg0, s32 *, 0x1AC) = -1;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x350) = 0;
    M2C_FIELD(arg0, s32 *, 0x354) = 0;
    M2C_FIELD(arg0, s32 *, 0x360) = 0;
    M2C_FIELD(arg0, s32 *, 0x364) = 0;
    M2C_FIELD(arg0, s32 *, 0x368) = 0;
    M2C_FIELD(arg0, s32 *, 0x36C) = 0;
    off = 0;
    p = (u8 *) arg0;
    for (i = 0; i < 2; i++) {
        M2C_FIELD(p, s32 *, 0x1B8) = 0;
        M2C_FIELD(p, s32 *, 0x1BC) = 0;
        M2C_FIELD(p, s32 *, 0x1C0) = 0;
        M2C_FIELD(p, s32 *, 0x1C4) = 0;
        M2C_FIELD(p, s32 *, 0x1C8) = 0;
        M2C_FIELD(p, s32 *, 0x1CC) = 0;
        M2C_FIELD(p, s32 *, 0x1D0) = 0;
        M2C_FIELD(p, s32 *, 0x1D4) = 0;
        M2C_FIELD(p, s32 *, 0x1D8) = 0;
        M2C_FIELD(p, s32 *, 0x1DC) = 0;
        M2C_FIELD(p, s32 *, 0x1E0) = 0;
        M2C_FIELD(p, s32 *, 0x1E4) = 0;
        M2C_FIELD(p, s32 *, 0x1E8) = 0;
        M2C_FIELD(p, s32 *, 0x1EC) = 0;
        M2C_FIELD(p, s32 *, 0x1F0) = 0;
        M2C_FIELD(p, s32 *, 0x1F4) = 0;
        M2C_FIELD(p, s32 *, 0x1F8) = 0;
        M2C_FIELD(p, s32 *, 0x1FC) = 0;
        M2C_FIELD(p, s32 *, 0x200) = 0;
        M2C_FIELD(p, s32 *, 0x204) = 0;
        M2C_FIELD(p, s32 *, 0x208) = 0;
        M2C_FIELD(p, s32 *, 0x20C) = 0;
        M2C_FIELD(p, s32 *, 0x210) = 0;
        M2C_FIELD(p, s32 *, 0x214) = 0;
        M2C_FIELD(p, s32 *, 0x218) = 0;
        M2C_FIELD(p, s32 *, 0x21C) = 0;
        M2C_FIELD(p, s32 *, 0x220) = 0;
        M2C_FIELD(p, s32 *, 0x224) = 0;
        M2C_FIELD(p, s32 *, 0x228) = 0;
        M2C_FIELD(p, s32 *, 0x22C) = 0;
        M2C_FIELD(p, s32 *, 0x230) = 0;
        M2C_FIELD(p, s32 *, 0x234) = 0;
        M2C_FIELD(p, s32 *, 0x238) = 0;
        M2C_FIELD(p, s32 *, 0x23C) = 0;
        M2C_FIELD(p, s32 *, 0x240) = 0;
        M2C_FIELD(p, s32 *, 0x244) = 0;
        M2C_FIELD(p, s32 *, 0x248) = 0;
        M2C_FIELD(p, s32 *, 0x24C) = 0;
        M2C_FIELD(p, s32 *, 0x250) = 0;
        M2C_FIELD(p, s32 *, 0x254) = 0;
        M2C_FIELD(p, s32 *, 0x258) = 0;
        M2C_FIELD(p, s32 *, 0x25C) = 0;
        M2C_FIELD(p, s32 *, 0x260) = 0;
        M2C_FIELD(p, s32 *, 0x264) = 0;
        M2C_FIELD(p, s32 *, 0x268) = 0;
        M2C_FIELD(p, s32 *, 0x26C) = 0;
        M2C_FIELD(p, s32 *, 0x270) = 0;
        M2C_FIELD(p, s32 *, 0x274) = 0;
        p += 0xC0;
        off += 0x30;
    }
    M2C_FIELD((u8 *) arg0 + off * 4, s32 *, 0x1B8) = 0;
    M2C_FIELD((u8 *) arg0 + off * 4, s32 *, 0x1BC) = 0;
    M2C_FIELD((u8 *) arg0 + off * 4, s32 *, 0x1C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x344) = 0;
    M2C_FIELD(arg0, u32 *, 0x348) = 0;
    M2C_FIELD(arg0, u32 *, 0x34C) = fn_8019F4F0((u8 *) lbl_8056FFBC + 0x64);
    M2C_FIELD(arg0, f32 *, 0x35C) = lbl_80572F68;
    for (k = 0; k < M2C_FIELD(arg0, u32 *, 0x34C); k++) {
        item = (void *) fn_8019F3BC((u8 *) lbl_8056FFBC + 0x64, k);
        M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, u32 *, 0x348) * 4, void **, 0x1B8) = item;
        M2C_FIELD(arg0, u32 *, 0x348)++;
    }
    if (M2C_FIELD(arg0, void **, 0x1B8) != scene) {
        for (k = 1; k < M2C_FIELD(arg0, u32 *, 0x348); k++) {
            if (M2C_FIELD((u8 *) arg0 + k * 4, void **, 0x1B8) == scene) {
                for (j = k; j >= 1; j--) {
                    M2C_FIELD((u8 *) arg0 + k * 4, void **, 0x1B8) = M2C_FIELD((u8 *) arg0 + (k - 1) * 4, void **, 0x1B8);
                }
                M2C_FIELD(arg0, void **, 0x1B8) = scene;
                break;
            }
        }
    }
    idx = 0;
    count = M2C_FIELD(lbl_8056FFBC, u32 *, 0x544);
    p = (u8 *) lbl_8056FFBC + 0x3B8;
    while (idx < count) {
        item = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(p, s32 *, 0));
        if (M2C_FIELD(item, u32 *, 0x54) & 0x2000) {
            n = M2C_FIELD(arg0, u32 *, 0x348);
            found = 1;
            for (k = 0, q = (u8 *) arg0; k < n; k++, q += 4) {
                if (M2C_FIELD(M2C_FIELD(q, void **, 0x1B8), u32 *, 0x90) == M2C_FIELD(item, u32 *, 0x90)) {
                    found = 0;
                    break;
                }
            }
            if (found) {
                if (n >= 0x63) break;
                M2C_FIELD((u8 *) arg0 + n * 4, void **, 0x1B8) = item;
                M2C_FIELD(arg0, u32 *, 0x348)++;
            }
        }
        p += 4;
        idx++;
    }
    {
        u32 c2;
        void *it;
        s32 o2;
        u8 *r;
        u32 m;
        u32 i2;
        s32 ok;
        i2 = 0;
        o2 = 0;
        c2 = M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4);
        while (i2 < c2) {
            if (i2 >= M2C_FIELD((u8 *) lbl_8056FFBC + 0x64, u32 *, 0x350)) {
                it = NULL;
            } else {
                it = M2C_FIELD((u8 *) lbl_8056FFBC + 0x64 + o2, void **, 0x1C4);
            }
            if (M2C_FIELD(it, u32 *, 0x54) & 0x2000) {
                m = M2C_FIELD(arg0, u32 *, 0x348);
                ok = 1;
                for (k = 0, r = (u8 *) arg0; k < m; k++, r += 4) {
                    if (M2C_FIELD(M2C_FIELD(r, void **, 0x1B8), u32 *, 0x90) == M2C_FIELD(it, u32 *, 0x90)) {
                        ok = 0;
                        break;
                    }
                }
                if (ok) {
                    if (m >= 0x63) break;
                    M2C_FIELD((u8 *) arg0 + m * 4, void **, 0x1B8) = it;
                    M2C_FIELD(arg0, u32 *, 0x348)++;
                }
            }
            o2 += 4;
            i2++;
        }
    }
    fn_8015351C(arg0, scene);
    fn_8014BBEC(arg0, 0xD, 0x6E);
    fn_8014BD4C(arg0);
    if (lbl_8056FF40 != NULL && fn_80188764() != 0) {
        state = M2C_FIELD(lbl_8056FF40, void **, 0x4C);
        M2C_FIELD(arg0, s32 *, 0x358) = (s32) M2C_FIELD(state, f32 *, 0x34);
    }
    if (lbl_8056FF40 != NULL && fn_80188764() != 0) {
        state = M2C_FIELD(lbl_8056FF40, void **, 0x4C);
        M2C_FIELD(state, f32 *, 0x30) = (s32) M2C_FIELD(state, f32 *, 0x30);
        M2C_FIELD(state, f32 *, 0x34) = lbl_80572F6C;
    }
    ((SoundIface *)((u8 *)arg0 + 0x34))->play(0x63);
    fn_8000ECA8(lbl_803BFFA0);
    return arg0;
}
#pragma cplusplus off

#pragma dont_inline off

void *fn_8014F2FC(void *arg0, s32 arg1) {
    M2C_UNK fn_8014B4FC();
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8014B4FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_8000D810(void *);
extern "C" Ret80153488 fn_80153488(void *, s32);
extern "C" s32 fn_80188764(void);
extern "C" void fn_8000ECA8(void *, ...);
extern "C" void fn_8014F354(void *arg0) {
 extern void *lbl_8056FF40;
 extern char lbl_803BFFA0[];
 ChildA *p;
 DelChild *d;
 DelObj8014 *q;
 s32 value;
 void *state;
 p=M2C_FIELD(arg0,ChildA**,0x368);
 if(p){p->release();M2C_FIELD(arg0,void**,0x368)=0;}
 d=M2C_FIELD(arg0,DelChild**,0x36C);
 if(d){delete d;M2C_FIELD(arg0,void**,0x36C)=0;}
 state=M2C_FIELD(arg0,void**,0x1B0);
 if(state){fn_8000D810(state);M2C_FIELD(arg0,void**,0x1B0)=0;}
 value=M2C_FIELD(arg0,s32*,0x358);
 if(lbl_8056FF40 && fn_80188764()){
 state=M2C_FIELD(lbl_8056FF40,void**,0x4C);
 M2C_FIELD(state,f32*,0x30)=(s32)M2C_FIELD(state,f32*,0x30);
 M2C_FIELD(state,f32*,0x34)=value;
 }
 q=M2C_FIELD(arg0,DelObj8014**,0x198);
 if(q){delete q;M2C_FIELD(arg0,void**,0x198)=0;}
 p=M2C_FIELD(arg0,ChildA**,848);if(p){p->destroy();M2C_FIELD(arg0,void**,848)=0;}
p=M2C_FIELD(arg0,ChildA**,852);if(p){p->destroy();M2C_FIELD(arg0,void**,852)=0;}
p=M2C_FIELD(arg0,ChildA**,868);if(p){p->release();M2C_FIELD(arg0,void**,868)=0;}
p=M2C_FIELD(arg0,ChildA**,864);if(p){p->destroy();M2C_FIELD(arg0,void**,864)=0;}
 fn_80153488(arg0,M2C_FIELD(arg0,s32*,0x48));
 ((SoundIface*)((u8*)arg0+0x34))->play(100);
 fn_8000ECA8(lbl_803BFFA0+0x24);
 M2C_FIELD(arg0,u32*,0x18)|=0x80000000;
}
#pragma cplusplus reset

#pragma opt_common_subs off
void fn_8014F55C(Obj50E50 *arg0) {
s32 fn_8014F5EC(void *); s32 fn_8014FE34(void *); M2C_UNK fn_80150158(void *); s32 fn_80150234(void *);
if ((arg0->unk04 & 0x40000000) || M2C_FIELD(arg0, volatile s32 *, 0x4C) == 3 || (s32)M2C_FIELD(arg0, u32 *, 0x4C) == 1) return;
switch (arg0->unk4C) {
case 9: if (fn_8014F5EC(arg0) == 0 && fn_8014FE34(arg0) == 0) fn_80150158(arg0); break;
case 5: fn_80150234(arg0); break;
}
}

#pragma opt_common_subs reset
#pragma scheduling 7400
s32 fn_8014F5EC(void *arg0) {
    s32 fn_80188764(void);
    void fn_80151718(void *);
    s32 fn_80153260(void *, void *);
    s32 fn_801532AC(void *);
    s32 fn_801532E4(const Items532E4 *);
    void fn_8015334C(void *, s32, s32, f32);
    void fn_8015351C(void *, void *);
    void fn_8016FB80(s32);
    void fn_8019C7D0(void *, u32, s32);
    M2C_UNK fn_801528EC(s32);
    M2C_UNK fn_80152B84(s32);
    M2C_UNK fn_80152EF0(s32);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    M2C_UNK fn_80165394(void *, s32, f32, s32, s32, f32);
    extern void *lbl_8056FF40, *lbl_8056FF68, *lbl_8056FF88, *lbl_8056FFBC;
    s32 ret;
    s32 confirm;
    s32 motion;
    s32 var_r0;
    s32 kind;
    void *obj;
    u32 id;
    u32 current;

    ret = 0;
    confirm = 0;
    motion = -1;
    switch (M2C_FIELD(arg0, s32 *, 0x48)) {
    case 0:
    case 1:
        if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x88) & 0x200020) != 0;
        }
        if (var_r0 != 0) {
            if (M2C_FIELD(arg0, f32 *, 0x35C) < 12.0f) {
                if (M2C_FIELD(arg0, s32 *, 0x48) == 1) {
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x350), s32 *, 0x4C) = 3;
                }
                confirm = 1;
                ret = 1;
            }
            M2C_FIELD(arg0, f32 *, 0x35C) = 0.0f;
            break;
        }
        if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x78) & 0x200020) != 0;
        }
        if (var_r0 != 0) {
            if (M2C_FIELD(arg0, f32 *, 0x35C) < 20.0f) {
                M2C_FIELD(arg0, f32 *, 0x35C) += 1.0f;
            }
            break;
        }
        if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x100010) != 0;
        }
        if (var_r0 != 0) {
            if (fn_801532E4((const Items532E4 *)arg0) != 0) {
                fn_8015334C(arg0, 7, M2C_FIELD(arg0, s32 *, 0x48) == 0, 0.0f);
                motion = 10;
                if (M2C_FIELD(arg0, s32 *, 0x48) == 0) {
                    motion = 11;
                }
            } else {
                fn_801A1818(4, 0, 1, -1, 0.0f);
            }
            ret = 1;
            break;
        }
        if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x300) != 0;
        }
        if (var_r0 != 0) {
            fn_8015334C(arg0, 7, 3, 0.0f);
            motion = 13;
            ret = 1;
            break;
        }
        if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0xC0) != 0;
        }
        if (var_r0 != 0) {
            if (fn_801532AC(arg0) != 0) {
                fn_8015334C(arg0, 7, 2, 0.0f);
                motion = 12;
                ret = 1;
            } else {
                fn_801A1818(4, 0, 1, -1, 0.0f);
            }
        }
        break;
    case 2:
        if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x88) & 0x200020) != 0;
        }
        if (var_r0 != 0) {
            if (M2C_FIELD(arg0, f32 *, 0x35C) < 12.0f) {
                if (M2C_FIELD(arg0, s32 *, 0x48) == 2) {
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x354), s32 *, 0x4C) = 6;
                }
                confirm = 1;
                ret = 1;
            }
            M2C_FIELD(arg0, f32 *, 0x35C) = 0.0f;
            break;
        }
        if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x78) & 0x200020) != 0;
        }
        if (var_r0 != 0) {
            if (M2C_FIELD(arg0, f32 *, 0x35C) < 20.0f) {
                M2C_FIELD(arg0, f32 *, 0x35C) += 1.0f;
            }
            break;
        }
        if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x100010) != 0;
        }
        if (var_r0 != 0) {
            obj = M2C_FIELD(arg0, void **, 0x354);
            if (fn_80153260(arg0, M2C_FIELD((u8 *)obj + M2C_FIELD(obj, s32 *, 0x338) * 4, void **, 0x1A4)) != 0) {
                fn_8015334C(arg0, 7, 0, 0.0f);
                motion = 14;
                ret = 1;
            } else {
                fn_801A1818(4, 0, 1, -1, 0.0f);
            }
            break;
        }
        if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x300) != 0;
        }
        if (var_r0 != 0) {
            obj = M2C_FIELD(arg0, void **, 0x354);
            if (fn_80153260(arg0, M2C_FIELD((u8 *)obj + M2C_FIELD(obj, s32 *, 0x338) * 4, void **, 0x1A4)) != 0) {
                fn_8015334C(arg0, 7, 3, 0.0f);
                motion = 15;
                ret = 1;
            } else {
                fn_801A1818(4, 0, 1, -1, 0.0f);
            }
        }
        break;
    case 3:
    case 4:
        if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x88) & 0x200020) != 0;
        }
        if (var_r0 != 0) {
            if (M2C_FIELD(arg0, f32 *, 0x35C) < 12.0f) {
                confirm = 1;
                ret = 1;
            }
            M2C_FIELD(arg0, f32 *, 0x35C) = 0.0f;
            break;
        }
        if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x78) & 0x200020) != 0;
        }
        if (var_r0 != 0) {
            if (M2C_FIELD(arg0, f32 *, 0x35C) < 20.0f) {
                M2C_FIELD(arg0, f32 *, 0x35C) += 1.0f;
            }
            break;
        }
        if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x100010) != 0;
        }
        if (var_r0 != 0) {
            fn_8015334C(arg0, 7, 0, 0.0f);
            motion = 16;
            ret = 1;
            break;
        }
        if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x300) != 0;
        }
        if (var_r0 != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x48) == 3) {
                fn_8015334C(arg0, 7, 4, 0.0f);
                motion = 18;
            } else {
                fn_8015334C(arg0, 7, 3, 0.0f);
                motion = 19;
            }
            ret = 1;
            break;
        }
        if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x300) != 0;
        }
        if (var_r0 != 0) {
            enum { Kind3=3, Kind4=4 };
            fn_8015334C(arg0, 7, M2C_FIELD(arg0, s32 *, 0x48) == 3 ? Kind4 : Kind3, 0.0f);
            return 1;
        }
        if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
            var_r0 = 0;
        } else {
            var_r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0xC0) != 0;
        }
        if (var_r0 != 0) {
            if (fn_801532AC(arg0) != 0) {
                fn_8015334C(arg0, 7, 2, 0.0f);
                motion = 17;
                ret = 1;
            } else {
                fn_801A1818(4, 0, 1, -1, 0.0f);
            }
        }
        break;
    }
    if (confirm != 0) {
        fn_80151718(arg0);
        M2C_FIELD(arg0, s32 *, 0x4C) = 2;
        M2C_FIELD(arg0, f32 *, 0x54) = 12.0f;
        fn_8016FB80(1);
        fn_8015351C(arg0, M2C_FIELD(lbl_8056FFBC, void **, 0x68));
        fn_801528EC((s32)arg0);
        fn_80152B84((s32)arg0);
        fn_80152EF0((s32)arg0);
        obj = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
        current = M2C_FIELD(lbl_8056FF68, u32 *, 8);
        if (current != (id = M2C_FIELD(obj, u32 *, 0x454))) {
            fn_8019C7D0(lbl_8056FF88, id, 0);
        }
    }
    if (motion >= 0) {
        fn_80165394(*M2C_FIELD(arg0, void ***, 0x60), motion, 0.0f, 0, -1, 0.0f);
    }
    return ret;
}
#pragma scheduling reset

s32 fn_8014FE34(void *arg0) {
    s32 fn_801CC084(s32);s32 fn_80188764(void);void fn_80153E4C(void*,s32);void fn_80155EC8(void*,void*);
    void fn_801663DC(void*);s32 fn_801CE0D8(s32);void fn_8019C7D0(void*,u32,s32);
    M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
    void fn_8000ECA8(void*,...);void fn_8015351C(void*,void*);void fn_8014BD4C(void*);
    void fn_801525B4(s32);M2C_UNK fn_80151E18(void*,s32);void fn_80151FD4(void*,s32);void fn_80152060(void*,s32);void fn_80152358(void*,s32);
    extern void *lbl_8056FF40,*lbl_8056FF68,*lbl_8056FF88;
    extern const f32 lbl_80572F68;extern char lbl_803BFFA0[];
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r25;
    s32 var_r31;
    s32 var_r30;
    u32 temp_r3_2;
    u32 var_r0_3;
    u32 var_r29;
    void *var_r28;
    u32 var_r27;
    void *temp_r25;
    void *temp_r3;
    void *temp_r3_3;
 
    var_r31 = 0;
    var_r30 = 0;
    var_r28 = NULL;
    if (((void *) lbl_8056FF40 == NULL) || (fn_80188764() == 0)) {
        var_r0 = 0;
    } else {
        var_r0 = (M2C_FIELD(lbl_8056FF40,u64*,0x90) & 8) != 0;
    }
    if (var_r0 != 0) {
        var_r31 = 1;
        var_r30 = 1;
    }
    if (((void *) lbl_8056FF40 == NULL) || (fn_80188764() == 0)) {
        var_r0_2 = 0;
    } else {
        var_r0_2 = (M2C_FIELD(lbl_8056FF40,u64*,0x90) & 4) != 0;
    }
    if (var_r0_2 != 0) {
        var_r31 = 1;
        var_r30 -= 1;
    }
    if (var_r30 == 0) {
        return var_r31 != 0;
    }
    if ((s32) M2C_FIELD(arg0,s32*,0x48) == 2) {
        if ((void *) M2C_FIELD(arg0,void**,0x354) != NULL) {
            fn_80153E4C(M2C_FIELD(arg0,void**,0x354),var_r30);
            temp_r3 = M2C_FIELD(arg0,void**,0x354);
            var_r28 = M2C_FIELD((u8*)temp_r3+M2C_FIELD(temp_r3,s32*,0x338)*4,void**,0x1A4);
        }
    } else {
        var_r27 = M2C_FIELD(arg0,s32*,0x344);
        if ((u32) M2C_FIELD(arg0,s32*,0x348) > 1U) {
            var_r29 = 0U;
            while(var_r29 < (temp_r3_2=M2C_FIELD(arg0,u32*,0x348))) {
                if (var_r30 == 1) {
                    var_r27 += 1;
                    if (temp_r3_2 <= var_r27) {
                        var_r27 = 0;
                    }
                } else {
                    var_r0_3 = temp_r3_2 - 1;
                    if ((s32) var_r27 != 0) {
                        var_r0_3 = var_r27 - 1;
                    }
                    var_r27 = var_r0_3;
                }
                if ((((s32) M2C_FIELD(arg0,s32*,0x48) != 1) || ((temp_r25 = (u8*)arg0 + (var_r27 * 4), isUnset(M2C_FIELD(M2C_FIELD(temp_r25,void**,0x1B8),s32*,0x94))) && (M2C_FIELD(M2C_FIELD(temp_r25,void**,0x1B8),s32*,0x60) & 8))) && (temp_r3_3 = M2C_FIELD((u8*)arg0+var_r27*4,void**,0x1B8), (((M2C_FIELD(temp_r3_3,s32*,0x54) & 0x2000) == 0) == 0))) {
                    var_r28 = temp_r3_3;
                    break;
                } else {
                    var_r29 += 1;

                }
            }
        }
    }
    if (var_r28 == NULL) {
        return 0;
    }
    fn_8015351C(arg0, var_r28);
    var_r25 = 0;
    fn_8014BD4C(arg0);
    temp_r0 = M2C_FIELD(arg0,s32*,0x48);
    switch (temp_r0) {                              /* irregular */
    case 0:
        var_r25 = 7;
        break;
    case 1:
        if ((s32) M2C_FIELD(arg0,void**,0x350) != 0) {
            fn_80155EC8(M2C_FIELD(arg0,void**,0x350),var_r28);
        }
        fn_801663DC(var_r28);
        break;
    case 3:
        var_r25 = 1;
        fn_801525B4((s32)arg0);
        break;
    case 4:
        var_r25 = 9;
        fn_801525B4((s32)arg0);
        break;
    }
    if (var_r25 & 1) {
        fn_80151E18(arg0, (s32)var_r28);
    }
    if (var_r25 & 2) {
        fn_80151FD4(arg0, (s32)var_r28);
    }
    if (var_r25 & 4) {
        fn_80152060(arg0, (s32)var_r28);
    }
    if (var_r25 & 8) {
        fn_80152358(arg0, (s32)var_r28);
    }
    if ((u32) M2C_FIELD(var_r28,s32*,0x454) != (u32) M2C_FIELD(lbl_8056FF68,s32*,0x8)) {
        fn_8019C7D0(lbl_8056FF88,M2C_FIELD(var_r28,u32*,0x454),0);
    }
    fn_801A1818(5, 0, 1, -1, lbl_80572F68);
    #pragma cplusplus on
    ((SoundIface*)((u8*)arg0+0x34))->play(0x6F);
#pragma cplusplus reset
    fn_8000ECA8(lbl_803BFFA0 + 0x47, fn_801CE0D8(M2C_FIELD(var_r28,s32*,0x94)), M2C_FIELD(var_r28,s32*,0x90));
    return var_r31;
}

#pragma cplusplus on
extern "C" s32 fn_801ADCD8(s32);
extern "C" s32 fn_801A18C8(s32);
extern "C" M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
extern "C" M2C_UNK fn_80150158(void *arg0) {
    extern s32 lbl_8056FFE8;
    extern void *lbl_8056FFBC;
    extern const f32 lbl_80572F68;
    void *obj;

    if ((lbl_8056FFE8 != 0 ? fn_801ADCD8(lbl_8056FFE8) : 0) == 0) {
        return 0;
    }
    obj = M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x344) * 4, void **, 0x1B8);
    if ((M2C_FIELD(obj, s32 *, 0xAC) & 0x901) || M2C_FIELD(obj, s32 *, 0x94) == 0x271E) {
        if (fn_801A18C8(4) == 0) {
            fn_801A1818(4, 0, 1, -1, lbl_80572F68);
        }
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = 4;
    M2C_FIELD(lbl_8056FFBC, s32 *, 0x90) = 1;
    ((SoundIface *) ((u8 *) arg0 + 0x34))->play(0x77);
    return 1;
}
extern "C" s32 fn_80153260(void *, void *);
extern "C" void fn_8015351C(void *, void *);
static inline void selectOrDefault50234(void *self, void *target) {
    if (fn_80153260(self, target) == 0) {
        fn_8015351C(self, M2C_FIELD(self, void **, 0x1B8));
    }
}

#pragma push
#pragma opt_lifetimes off
extern "C" s32 fn_80150234(void *arg0) {
    s32 fn_80188764(void);
    void fn_80151718(void *);
    s32 fn_801532AC(void *);
    s32 fn_80153260(void *, void *);
    s32 fn_801532E4(const Items532E4 *);
    void fn_8015351C(void *, void *);
    void fn_8016FB80(s32);
    M2C_UNK fn_8016F954(s32);
    void fn_8019C7D0(void *, u32, s32);
    s32 fn_8019F284(void *, s32);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    extern s32 lbl_8056FFE8;
    s32 fn_8019F8C0(s32);
    extern const f32 lbl_80572F68, lbl_80572F6C, lbl_80572F78, lbl_80572F7C;
    extern void *lbl_8056FF40, *lbl_8056FF68, *lbl_8056FF88, *lbl_8056FFBC;
    u32 cur;
    int dir;
    s32 locked;
    register u32 *list;
    s32 var_r0;
    long n;
    s32 mode;
    long next;
    s32 idx;
    void *targetValue; void *&target=targetValue;
    s32 count;
    Rec8014 *r2;
    register void *obj;
    Rec8014 *rec;
    s32 keyValue; s32 &key=keyValue;

    if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
        var_r0 = 0;
    } else {
        var_r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x78) & 0x200020) != 0;
    }
    if (var_r0) {
        if (M2C_FIELD(arg0, f32 *, 0x35C) < lbl_80572F78) {
            M2C_FIELD(arg0, f32 *, 0x35C) += lbl_80572F7C;
        }
    }
    if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
        var_r0 = 0;
    } else {
        var_r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x88) & 0x200020) != 0;
    }
    if (var_r0) {
        if (M2C_FIELD(arg0, f32 *, 0x35C) < lbl_80572F6C) {
            M2C_FIELD(lbl_8056FFBC, s32 *, 0x90) = 0;
            fn_80151718(arg0);
            M2C_FIELD(arg0, s32 *, 0x4C) = 2;
            M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F6C;
            fn_8016FB80(1);
            fn_8015351C(arg0, M2C_FIELD(lbl_8056FFBC, void **, 0x68));
            obj = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
            if (M2C_FIELD(lbl_8056FF68, u32 *, 0x8) != M2C_FIELD(obj, u32 *, 0x454)) {
                fn_8019C7D0(lbl_8056FF88, M2C_FIELD(obj, u32 *, 0x454), 0);
            }
            ((SoundIface *)((u8 *)arg0 + 0x34))->play(0x78);
        }
        M2C_FIELD(arg0, f32 *, 0x35C) = lbl_80572F68;
        return 1;
    }
    if (lbl_8056FFE8 != 0) {
        mode = M2C_FIELD(lbl_8056FFE8, s32 *, 0x150);
    } else {
        mode = 0;
    }
    if (mode) {
        M2C_FIELD(lbl_8056FFBC, s32 *, 0x90) = 0;
        if (mode == 2) {
            M2C_FIELD(arg0, s32 *, 0x48) = 0;
        }
        if (lbl_8056FFE8 == 0) {
            target = NULL;
        } else {
            target = (void *)fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(lbl_8056FFE8, s32 *, 0xD8));
        }
        fn_8015351C(arg0, target);
        switch (M2C_FIELD(arg0, s32 *, 0x48)) {
        case 0:
        case 3:
        case 4:
            if (fn_80153260(arg0, target) == 0) {
                fn_8015351C(arg0, M2C_FIELD(arg0, void **, 0x1B8));
            }
            break;
        case 1:
            if (fn_801532E4((const Items532E4 *)arg0) == 0) {
                M2C_FIELD(arg0, s32 *, 0x48) = 0;
                if (fn_80153260(arg0, target) == 0) {
                    fn_8015351C(arg0, M2C_FIELD(arg0, void **, 0x1B8));
                }
            }
            break;
        case 2:
            if (fn_801532AC(arg0) == 0) {
                M2C_FIELD(arg0, s32 *, 0x48) = 0;
                if (fn_80153260(arg0, target) == 0) {
                    fn_8015351C(arg0, M2C_FIELD(arg0, void **, 0x1B8));
                }
            }
            break;
        }
        fn_8016F954(M2C_FIELD(M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x344) * 4, void **, 0x1B8), s32 *, 0x90));
        obj = M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x344) * 4, void **, 0x1B8);
        if (lbl_8056FFE8 != 0 && obj != NULL) {
            M2C_FIELD(lbl_8056FFE8, s32 *, 0xD8) = M2C_FIELD(obj, s32 *, 0x90);
        }
        obj = M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x344) * 4, void **, 0x1B8);
        if (M2C_FIELD(obj, u32 *, 0x454) != M2C_FIELD(lbl_8056FF68, u32 *, 0x8)) {
            fn_8019C7D0(lbl_8056FF88, M2C_FIELD(obj, u32 *, 0x454), 0);
        }
        M2C_FIELD(arg0, s32 *, 0x4C) = 6;
        M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F68;
        fn_801A1818(8, 0, 1, -1, lbl_80572F68);
        ((SoundIface *)((u8 *)arg0 + 0x34))->play(0x79);
        return 1;
    }
    dir = 0;
    if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
        var_r0 = 0;
    } else {
        var_r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x90) & 1) != 0;
    }
    if (var_r0) {
        dir = -1;
    }
    if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
        var_r0 = 0;
    } else {
        var_r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x90) & 2) != 0;
    }
    if (var_r0 != 0) {
        dir += 1;
    }
    if (!dir) {
        return 0;
    }
    locked = 0;
    cur = M2C_FIELD(lbl_8056FF68, u32 *, 0x8);
    key = M2C_FIELD(lbl_8056FF68, s32 *, 0xC);
    rec = findRec8014((RecTable8014 *)M2C_FIELD(lbl_8056FFBC, u32 *, 0x50), key);
    count = rec->count;
    r2 = findRec8014(M2C_FIELD(lbl_8056FFBC, RecTable8014 **, 0x50), key);
    n = r2 != NULL ? r2->count : 0;
    r2 = findRec8014(M2C_FIELD(lbl_8056FFBC, RecTable8014 **, 0x50), key);
    list = r2 != NULL ? (u32 *)r2->pad[0] : (u32 *)NULL;
    idx = findIndexU32(list, n, cur);
    if ((u32)count <= 1 || idx < 0) {
        fn_801A1818(4, 0, 1, -1, lbl_80572F68);
        return 1;
    }
    dir = idx + dir;
    switch (fn_8019F8C0((s32)arg0 + 0x34)) {
    case 4:
        if (M2C_FIELD(lbl_8056FF68, s32 *, 0x248) == 0) {
            locked = 1;
        }
        break;
    case 18:
        count = 3;
        break;
    }
    if (dir < 0) {
        dir += count;
    } else if (dir >= count) {
        dir -= count;
    }
    next = ((s32 *)rec->pad[0])[dir];
    if (locked) {
        fn_801A1818(4, 0, 1, -1, lbl_80572F68);
        return 1;
    }
    if (next == (s32)cur) {
        return 1;
    }
    fn_801A1818(5, 0, 1, -1, lbl_80572F68);
    fn_8019C7D0(lbl_8056FF88, next, 0);
    return 1;
}
#pragma pop

#pragma cplusplus off

void fn_80150858(s32 arg0, s32 arg1) {
    void fn_801525B4(s32);
    M2C_UNK fn_801528EC(s32);
    M2C_UNK fn_80152B84(s32);
    M2C_UNK fn_80152EF0(s32);
    extern void *lbl_8056FFBC;
    switch (arg1) {
    case 10:
        fn_801528EC(arg0);
        fn_80152B84(arg0);
        fn_80152EF0(arg0);
        break;
    case 11:
        if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x90) == 0) {
            fn_801525B4(arg0);
        }
        break;
    }
}

#pragma opt_common_subs off
#pragma cplusplus off
void fn_801508C0(void *arg0) {
s32 fn_8000D760(s32);
s32 fn_800B071C(s32,s32);
void fn_8000FB90(s32);
M2C_UNK fn_8000FC28();
s32 fn_8000FC40();
void fn_8001A7F8(void *,f32);
s32 fn_801661D0(s32);
void *fn_80166244(s32);
void fn_80150E80(void *);
void fn_801515D4(void *);
void fn_80151718(void *);
void fn_80151C38(void *);

 extern const f32 lbl_80572F68, lbl_80572F80, lbl_80572F84;
 extern void *lbl_8056FFC8;
 void *mgr;
 s32 *data;
 s32 value, alloc, state, valid;
 void *child;
 f32 time;
 u32 flags;
 if((M2C_FIELD(arg0,u32*,4)&0x40000000) || M2C_FIELD(arg0,volatile s32*,0x4c)==3 || (state=M2C_FIELD(arg0,volatile s32*,0x4c))==1)return;
 if(state==0)goto state0;
 if(state==6)goto state6;
 if(state==7)goto state7;
 if(state==8)goto state8;
 if(state==2)goto state2;
 if(state==4)goto state4;
 goto cleanup;
 state0: {
 if(fn_801661D0(0)){
 mgr=fn_80166244(0);
 fn_8014B810(arg0,45,(s32)mgr,0);
 data=M2C_FIELD(mgr,s32**,0x54);
 if(data==NULL || M2C_FIELD(mgr,s32*,0x58)==0)value=0;else value=*data;
 M2C_FIELD(arg0,s32*,0x1b4)=value;
 alloc=fn_8000D760(8);
 if(alloc)alloc=fn_800B071C(alloc,M2C_FIELD(arg0,s32*,0x1b4));
 M2C_FIELD(arg0,s32*,0x1b0)=alloc;
 fn_80151C38(arg0);
 if(M2C_FIELD(arg0,volatile u32*,4)&1){flags=M2C_FIELD(arg0,u32*,4);M2C_FIELD(arg0,s32*,0x4c)=6;M2C_FIELD(arg0,u32*,4)=flags&~1U;}
 else M2C_FIELD(arg0,s32*,0x4c)=1;
 }
 }goto cleanup;
 state6: {
 fn_80150E80(arg0);M2C_FIELD(arg0,s32*,0x4c)=8;M2C_FIELD(arg0,f32*,0x54)=lbl_80572F80;
 }goto cleanup;
 state7: {
 fn_80150E80(arg0);M2C_FIELD(arg0,s32*,0x4c)=8;M2C_FIELD(arg0,f32*,0x54)=lbl_80572F84;
 }goto cleanup;
 state8: {
 if(fn_8014BFF0(arg0)==0)return;
 if(M2C_FIELD(arg0,s32*,0x48)==2){
 valid=0;
 if((u32)(M2C_FIELD(M2C_FIELD(arg0,void**,0x354),s32*,0x4c)-1)<=4)valid=1;
 if(!valid)return;
 }
 M2C_FIELD(arg0,s32*,0x4c)=9;M2C_FIELD(arg0,f32*,0x54)=lbl_80572F68;fn_801515D4(arg0);
 }goto cleanup;
 state2: {
 if(fn_8014BFF0(arg0)){
 child=M2C_FIELD(arg0,void**,0x350);
 M2C_FIELD(arg0,s32*,0x4c)=3;M2C_FIELD(arg0,f32*,0x54)=lbl_80572F68;
 if(child){
#pragma cplusplus on
 ((ChildA*)child)->destroy();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x350)=NULL;}
 child=M2C_FIELD(arg0,void**,0x354);
 if(child){
#pragma cplusplus on
 ((ChildA*)child)->destroy();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x354)=NULL;}
 }
 }goto cleanup;
 state4: {
 child=M2C_FIELD(arg0,void**,0x350);if(child)M2C_FIELD(child,s32*,0x4c)=3;
 child=M2C_FIELD(arg0,void**,0x354);if(child)M2C_FIELD(child,s32*,0x4c)=6;
 fn_80151718(arg0);M2C_FIELD(arg0,s32*,0x4c)=5;M2C_FIELD(arg0,f32*,0x54)=lbl_80572F68;
 }
 cleanup:
 child=M2C_FIELD(arg0,void**,0x350);
 if(child && M2C_FIELD(child,s32*,0x4c)==5){if(child){
#pragma cplusplus on
 ((ChildA*)child)->destroy();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x350)=NULL;}}
 child=M2C_FIELD(arg0,void**,0x354);
 if(child && M2C_FIELD(child,s32*,0x4c)==8){if(child){
#pragma cplusplus on
 ((ChildA*)child)->destroy();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x354)=NULL;}}
 if((u32)(M2C_FIELD(arg0,s32*,0x48)-3)<=1 && (M2C_FIELD(arg0,u32*,4)&2) && M2C_FIELD((u8*)arg0+4*M2C_FIELD(arg0,s32*,0x344),s32*,0x1b8)){
 fn_8000FC28();fn_8000FB90(1);
 if(M2C_FIELD(arg0,void**,0x36c)){
 if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5c),u32*,0x18)&0xed00000)==0xed00000)time=lbl_80572F68;
 else time=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
 fn_8001A7F8(M2C_FIELD(arg0,void**,0x36c),time);
 }
 fn_8000FC40();
 }
}
#pragma cplusplus reset
#pragma opt_common_subs reset

void fn_80150C0C(void *arg0) {
M2C_UNK fn_80164E5C(void *); M2C_UNK fn_8000FC28(); void fn_8000FB90(s32); s32 fn_8000FC40();
void fn_80362BB0(void *); void fn_80362950(void *); void fn_80362968(void *); void *fn_80362980(void *); void fn_8036298C(void *,void *);
void fn_801C8D28(void *); void fn_8039E3D0(void *,void *,Vec4_150C *); void fn_8036B788(void *); void fn_8001A974(void *); void fn_8001AAF0(void *);
Vec4_150C a,b;
void *obj,*mgr,*child,*v;
u32 saved;
if ((M2C_FIELD(arg0,u32 *,4)&0x40000000) || *(volatile s32 *)((u8 *)arg0+0x4C)==3 || *(volatile s32 *)((u8 *)arg0+0x4C)==1 || !M2C_FIELD(arg0,s32 *,0x60)) return;
{
fn_8014B6A0(arg0);
if (M2C_FIELD(arg0,void **,0x198)) fn_80164E5C(M2C_FIELD(arg0,void **,0x198));
if ((u32)(M2C_FIELD(arg0,s32 *,0x48)-3)<=1 && (M2C_FIELD(arg0,u32 *,4)&2)) {
s32 state=M2C_FIELD(arg0,s32 *,0x4C);
if(state!=2 && state!=3) {
obj=M2C_FIELD((u8 *)arg0+M2C_FIELD(arg0,s32 *,0x344)*4,void **,0x1B8);
if(obj) {
fn_8000FC28(); fn_8000FB90(1);
v=M2C_FIELD(arg0,void **,0x368);
if(v && M2C_FIELD(v,s32 *,0x40)) {
mgr=lbl_805709A0;
saved=M2C_FIELD(M2C_FIELD(mgr,void **,0x120),u16 *,0x42);
fn_80362BB0(mgr);
M2C_FIELD(M2C_FIELD(mgr,void **,0x120),u16 *,0x42)=6000;
fn_80362950(lbl_805709A0);
child=M2C_FIELD(obj,void **,0x46C);
if(child) { fn_801C8D28(child); v=(u8 *)child+0x150; }
else { fn_801C8D28(obj); v=(u8 *)obj+0x150; }
fn_8036298C(lbl_805709A0,v);
if(M2C_FIELD(obj,s32 *,0x94)==6001) {
v=fn_80362980(lbl_805709A0); a=lbl_803BFF80; a.x=lbl_80572F88; fn_8039E3D0(v,v,&a);
}
state=M2C_FIELD(obj,s32 *,0x94);
if(state!=10013 && state!=10014 && state!=2001) {
v=fn_80362980(lbl_805709A0); b=lbl_803BFF90; b.y=lbl_80572F8C; fn_8039E3D0(v,v,&b);
}
fn_8036B788(M2C_FIELD(arg0,void **,0x368));
fn_80362968(lbl_805709A0);
{
u32 restore=(u32)lbl_805709A0;
fn_80362BB0((void *)restore);
M2C_FIELD(M2C_FIELD((void *)restore,void **,0x120),u16 *,0x42)=(u64)saved & 0xFFFFULL;
}
}
if(M2C_FIELD(arg0,void **,0x36C)) { fn_8001A974(M2C_FIELD(arg0,void **,0x36C)); fn_8001AAF0(M2C_FIELD(arg0,void **,0x36C)); }
fn_8000FC40();
}
}
}
}
}

s32 fn_80150E50(void *arg0) {
    s32 fn_8014B7F0(void *);

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return (s32) arg0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 3) {
        return (s32) arg0;
    }
    if (M2C_FIELD(arg0, volatile s32 *, 0x4C) == 1) {
        return (s32) arg0;
    }
    return fn_8014B7F0(arg0);
}

#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma dont_inline off
void fn_80150E80(void *arg0) {
 void *fn_8001787C(s32);
 void fn_801511E0(void*); void fn_801514D4(void*); void fn_80151460(void*); void fn_801513D4(void*); void fn_80151560(void*);
 void fn_8015189C(void*); void fn_801518D4(void*); void fn_8015190C(void*); void fn_80151944(void*); void fn_801525B4(s32); void fn_8015351C(void*,void*);
 void *fn_801558B4(void*,void*,void*,void*);
 void *fn_80153768(void*,void*,void*,void*,s32,void*);
 M2C_UNK fn_80166294(void); void fn_801663DC(void*); M2C_UNK fn_801666F4(void); M2C_UNK fn_8016F954(s32);
 void *fn_8019F2E8(void*,s32,s32);
 extern void *lbl_8056FF88; extern void *lbl_8056FFBC; extern s32 lbl_8056FFE8;
 void *status;
 s32 a=0,b=0,c=0,d=0;
 void *obj,*sub,*scene;
 s32 state,busy;
 switch(M2C_FIELD(arg0,s32*,0x194)) {
 case 1: obj=M2C_FIELD(arg0,void**,0x350); if(obj)M2C_FIELD(obj,s32*,0x4c)=3; break;
 case 2: obj=M2C_FIELD(arg0,void**,0x354); if(obj)M2C_FIELD(obj,s32*,0x4c)=6; break;
 }
 if(lbl_8056FF88)scene=M2C_FIELD(lbl_8056FF88,void**,0x88);else scene=0;
 status=M2C_FIELD(scene,void**,0x8c);
 fn_801511E0(arg0);
 switch(M2C_FIELD(arg0,s32*,0x48)) {
 case 0:
 fn_801514D4(arg0); a=1; fn_80151460(arg0); b=1; fn_801513D4(arg0); c=1;
 fn_80166294();
 #pragma dont_inline off
 { s32 busy=0; void *mgr=lbl_8056FFBC;
 if(M2C_FIELD(mgr,s32*,4)!=0 || M2C_FIELD(mgr,s32*,8)!=0)busy=1;
 if(!busy)M2C_FIELD(status,u32*,4)&=~0x10; }
 break;
 case 1:
 obj=M2C_FIELD(arg0,void**,0x350);
 if(obj) {
 #pragma cplusplus on
 ((ChildA*)obj)->destroy();
 #pragma cplusplus reset
 M2C_FIELD(arg0,void**,0x350)=0;
 }
 obj=fn_8001787C(0x1ec);
 if(obj) {
 sub=arg0; if(arg0)sub=(u8*)arg0+0x34;
 obj=fn_801558B4(obj,arg0,sub,M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,s32*,0x344)*4,void**,0x1b8));
 }
 M2C_FIELD(arg0,void**,0x350)=obj;
 fn_801663DC(M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,s32*,0x344)*4,void**,0x1b8));
 M2C_FIELD(status,u32*,4)|=0x10;
 break;
 case 2:
 obj=M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,s32*,0x344)*4,void**,0x1b8);
 state=M2C_FIELD(obj,s32*,0x94);
 if(state>=0x7d5 && M2C_FIELD(obj,s32*,0x94)<=0x7d9) {
 fn_8015351C(arg0,fn_8019F2E8((u8*)lbl_8056FFBC+0x64,0x7d4,0));
 obj=M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,s32*,0x344)*4,void**,0x1b8);
 fn_8016F954(M2C_FIELD(obj,s32*,0x90));
 obj=M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,s32*,0x344)*4,void**,0x1b8);
 if(lbl_8056FFE8 && obj)M2C_FIELD(lbl_8056FFE8,s32*,0xd8)=M2C_FIELD(obj,s32*,0x90);
 }
 obj=M2C_FIELD(arg0,void**,0x354);
 if(obj) {
 #pragma cplusplus on
 ((ChildA*)obj)->destroy();
 #pragma cplusplus reset
 M2C_FIELD(arg0,void**,0x354)=0;
 }
 obj=fn_8001787C(0x348);
 if(obj) {
 sub=arg0; if(arg0)sub=(u8*)arg0+0x34;
 obj=fn_80153768(obj,arg0,sub,(u8*)arg0+0x1b8,M2C_FIELD(arg0,s32*,0x34c),M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,s32*,0x344)*4,void**,0x1b8));
 }
 M2C_FIELD(arg0,void**,0x354)=obj;
 fn_801666F4(); M2C_FIELD(status,u32*,4)|=0x10;
 break;
 case 3: fn_801513D4(arg0); c=1; fn_801666F4(); M2C_FIELD(status,u32*,4)|=0x10; break;
 case 4: fn_801513D4(arg0); c=1; fn_80151560(arg0); d=1; fn_801666F4(); M2C_FIELD(status,u32*,4)|=0x10; break;
 }
 if(M2C_FIELD(arg0,s32*,0x194)!=-1) {
 if(!c)fn_8015189C(arg0);
 if(!b)fn_801518D4(arg0);
 if(!a)fn_8015190C(arg0);
 if(!d)fn_80151944(arg0);
 }
 fn_801525B4((s32)arg0);
 M2C_FIELD(arg0,s32*,0x194)=M2C_FIELD(arg0,s32*,0x48);
}
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

void fn_801511E0(void *arg0) {
M2C_UNK fn_800B8A9C(void*,s32); M2C_UNK fn_80165600(void*,s32,f32);
M2C_UNK fn_8037EDD0(void*,void*,s32);
extern const f32 lbl_80572F68;
extern const f32 lbl_80572F90,lbl_80572F94;
struct {s32 a; f32 b,c,d,e,f;} params;
void *obj;
if(M2C_FIELD(arg0,s32*,0x19C)==1)return;
switch(M2C_FIELD(arg0,s32*,0x48)) {
case 0:
obj=*M2C_FIELD(arg0,void***,0x60);
fn_800B8A9C(obj,9);
fn_80165600(obj,9,M2C_FIELD(obj,f32*,0x124));
M2C_FIELD(obj,u32*,0x13C)=(M2C_FIELD(obj,u32*,0x13C)|1)&~2;
break;
case 1:
obj=*M2C_FIELD(arg0,void***,0x60);
fn_800B8A9C(obj,10);
fn_80165600(obj,10,M2C_FIELD(obj,f32*,0x124));
M2C_FIELD(obj,u32*,0x13C)=(M2C_FIELD(obj,u32*,0x13C)|1)&~2;
break;
case 3:
obj=*M2C_FIELD(arg0,void***,0x60);
fn_800B8A9C(obj,19);
fn_80165600(obj,19,M2C_FIELD(obj,f32*,0x124));
M2C_FIELD(obj,u32*,0x13C)=(M2C_FIELD(obj,u32*,0x13C)|1)&~2;
break;
case 4:
obj=*M2C_FIELD(arg0,void***,0x60);
fn_800B8A9C(obj,18);
fn_80165600(obj,18,M2C_FIELD(obj,f32*,0x124));
M2C_FIELD(obj,u32*,0x13C)=(M2C_FIELD(obj,u32*,0x13C)|1)&~2;
break;
case 2:
obj=*M2C_FIELD(arg0,void***,0x60);
fn_800B8A9C(obj,12);
fn_80165600(obj,12,M2C_FIELD(obj,f32*,0x124));
M2C_FIELD(obj,u32*,0x13C)=(M2C_FIELD(obj,u32*,0x13C)|1)&~2;
break;
}
obj=*M2C_FIELD(arg0,void***,0x60);
M2C_FIELD(obj,u16*,0x128)|=0x8000;
obj=*M2C_FIELD(arg0,void***,0x60);
M2C_FIELD(obj,f32*,0x9C)=lbl_80572F90;
M2C_FIELD(obj,u32*,0xF0)|=0x80000000;
obj=*M2C_FIELD(arg0,void***,0x60);
params.e=M2C_FIELD(obj,f32*,0x9C);
params.b=lbl_80572F68;
params.a=1;
params.f=lbl_80572F68;
params.c=lbl_80572F94;
params.d=lbl_80572F68;
fn_8037EDD0((u8*)obj+0x16C,&params,0x18);
M2C_FIELD(arg0,s32*,0x19C)=1;
}

void fn_801513D4(void *arg0) {
    void fn_8014B938(void *, void *);
    M2C_UNK fn_80151E18(void *, s32);
    M2C_UNK fn_80165394(void *, s32, f32, s32, s32, f32);
    extern u8 lbl_80402168[];
    extern const f32 lbl_80572F68;
    s32 state;
    f32 f;

    state = M2C_FIELD(arg0, s32 *, 0x1A8);
    if (state != 1) {
        if (state == -1) {
            fn_8014B938(arg0, lbl_80402168);
        } else {
            f = lbl_80572F68;
            fn_80165394(M2C_FIELD(arg0, void ***, 0x60)[2], 4, f, 0, -1, f);
        }
        fn_80151E18(arg0, M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x344) * 4, s32 *, 0x1B8));
        M2C_FIELD(arg0, s32 *, 0x1A8) = 1;
    }
}

void fn_80151460(void *arg0) {
    void fn_80151FD4(void *, s32);
    M2C_UNK fn_80165394(void *, s32, f32, s32, s32, f32);
    extern const f32 lbl_80572F68;
    f32 f;

    if (M2C_FIELD(arg0, s32 *, 0x1A4) != 1) {
        f = lbl_80572F68;
        fn_80165394(M2C_FIELD(arg0, void ***, 0x60)[1], 2, f, 0, -1, f);
        fn_80151FD4(arg0, M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x344) * 4, s32 *, 0x1B8));
        M2C_FIELD(arg0, s32 *, 0x1A4) = 1;
    }
}

void fn_801514D4(void *arg0) {
    void fn_8014B938(void *, void *);
    void fn_80152060(void *, s32);
    M2C_UNK fn_80165394(void *, s32, f32, s32, s32, f32);
    extern u8 lbl_80401D78[];
    extern const f32 lbl_80572F68;
    s32 state;
    f32 f;

    state = M2C_FIELD(arg0, s32 *, 0x1A0);
    if (state != 1) {
        if (state == -1) {
            fn_8014B938(arg0, lbl_80401D78);
        } else {
            f = lbl_80572F68;
            fn_80165394(M2C_FIELD(arg0, void ***, 0x60)[9], 0, f, 0, -1, f);
        }
        fn_80152060(arg0, M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x344) * 4, s32 *, 0x1B8));
        M2C_FIELD(arg0, s32 *, 0x1A0) = 1;
    }
}

void fn_80151560(void *arg0) {
    M2C_UNK fn_80165394(void *, s32, f32, s32, s32, f32);
    void fn_80152358(void *, s32);
    extern const f32 lbl_80572F68;

    if (M2C_FIELD(arg0, s32 *, 0x1AC) != 1) {
        fn_80165394(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xB0), 0x22, lbl_80572F68, 0, -1, lbl_80572F68);
        fn_80152358(arg0, M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x344) * 4, s32 *, 0x1B8));
        M2C_FIELD(arg0, s32 *, 0x1AC) = 1;
    }
}

void fn_801515D4(void *arg0) {
    void *temp_r3;
    void *temp_r4;
    void *temp_r4_10;
    void *temp_r4_11;
    void *temp_r4_12;
    void *temp_r4_2;
    void *temp_r4_3;
    void *temp_r4_4;
    void *temp_r4_5;
    void *temp_r4_6;
    void *temp_r4_7;
    void *temp_r4_8;
    void *temp_r4_9;

    if ((s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 4), s32 *, 0x114) == 3) {
        temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), void **, 0);
        M2C_FIELD(temp_r4, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r4, s32 *, 0xA4) | 1);
        temp_r4_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), void **, 4);
        M2C_FIELD(temp_r4_2, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r4_2, s32 *, 0xA4) | 1);
        temp_r4_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), void **, 8);
        M2C_FIELD(temp_r4_3, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r4_3, s32 *, 0xA4) | 1);
    }
    if ((s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x24), s32 *, 0x114) == 1) {
        temp_r4_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), void **, 0xC);
        M2C_FIELD(temp_r4_4, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r4_4, s32 *, 0xA4) | 1);
        temp_r4_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), void **, 0x10);
        M2C_FIELD(temp_r4_5, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 0xA4) | 1);
        temp_r4_6 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), void **, 0x14);
        M2C_FIELD(temp_r4_6, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r4_6, s32 *, 0xA4) | 1);
        temp_r4_7 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), void **, 0x18);
        M2C_FIELD(temp_r4_7, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r4_7, s32 *, 0xA4) | 1);
        temp_r4_8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), void **, 0x1C);
        M2C_FIELD(temp_r4_8, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r4_8, s32 *, 0xA4) | 1);
        temp_r4_9 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), void **, 0x20);
        M2C_FIELD(temp_r4_9, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r4_9, s32 *, 0xA4) | 1);
        temp_r4_10 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), void **, 0x24);
        M2C_FIELD(temp_r4_10, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r4_10, s32 *, 0xA4) | 1);
        temp_r4_11 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), void **, 0x28);
        M2C_FIELD(temp_r4_11, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r4_11, s32 *, 0xA4) | 1);
        temp_r4_12 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), void **, 0x2C);
        M2C_FIELD(temp_r4_12, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r4_12, s32 *, 0xA4) | 1);
    }
    if ((s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xB0), s32 *, 0x114) == 0x23) {
        temp_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), void **, 0x30);
        M2C_FIELD(temp_r3, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r3, s32 *, 0xA4) | 1);
    }
}

void fn_80151718(void *arg0) {
    void fn_80151828(void *);
    void fn_8015189C(void *);
    void fn_801518D4(void *);
    void fn_8015190C(void *);
    void fn_80151944(void *);
    M2C_UNK fn_801666F4();
    M2C_UNK fn_801A1818(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    extern void *lbl_8056FF88;
    extern void *lbl_8056FFBC;
    extern const f32 lbl_80572F68;
    void *p;
    void *mgr;
    void *obj;
    s32 busy;

    switch (M2C_FIELD(arg0, s32 *, 0x48)) {
    case 1:
        p = M2C_FIELD(arg0, void **, 0x350);
        if (p != NULL) {
            M2C_FIELD(p, s32 *, 0x4C) = 3;
        }
        break;
    case 2:
        p = M2C_FIELD(arg0, void **, 0x354);
        if (p != NULL) {
            M2C_FIELD(p, s32 *, 0x4C) = 6;
        }
        break;
    }
    fn_80151828(arg0);
    fn_8015189C(arg0);
    fn_801518D4(arg0);
    fn_8015190C(arg0);
    fn_80151944(arg0);
    mgr = lbl_8056FFBC;
    if (M2C_FIELD(mgr, s32 *, 0x90) == 0) {
        p = getScene88(lbl_8056FF88);
        obj = M2C_FIELD(p, void **, 0x8C);
        busy = (M2C_FIELD(mgr, s32 *, 4) != 0 || M2C_FIELD(mgr, s32 *, 8) != 0);
        if (!busy) {
            M2C_FIELD(obj, u32 *, 4) &= ~0x10;
        }
    }
    fn_801666F4();
    fn_801A1818(3, 0, 1, -1, lbl_80572F68);
}

void fn_80151828(void *arg0) {
    M2C_UNK fn_8037EDD0(void *, void *, s32);
    extern const f32 lbl_80572F68;
    extern const f32 lbl_80572F90;
    extern const f32 lbl_80572F94;
    struct { s32 a; f32 b; f32 c; f32 d; f32 e; f32 f; } params;
    void *obj;
    f32 v;

    if (M2C_FIELD(arg0, s32 *, 0x19C) == 1) {
        M2C_FIELD(arg0, s32 *, 0x19C) = 0;
        obj = *M2C_FIELD(arg0, void ***, 0x60);
        v = M2C_FIELD(obj, f32 *, 0x9C);
        params.b = lbl_80572F68;
        params.a = 1;
        params.e = v;
        params.f = lbl_80572F90;
        params.c = lbl_80572F94;
        params.d = lbl_80572F68;
        fn_8037EDD0((u8 *) obj + 0x16C, &params, 0x18);
    }
}

void fn_8015189C(void *arg0) {
    M2C_UNK fn_80165394(void *, s32, f32, s32, s32, f32);
    extern const f32 lbl_80572F68;
    f32 f;

    if (M2C_FIELD(arg0, s32 *, 0x1A8) != 1) {
        return;
    }
    f = lbl_80572F68;
    M2C_FIELD(arg0, s32 *, 0x1A8) = 0;
    fn_80165394(M2C_FIELD(arg0, void ***, 0x60)[2], 5, f, 1, -1, f);
}

void fn_801518D4(void *arg0) {
    M2C_UNK fn_80165394(void *, s32, f32, s32, s32, f32);
    extern const f32 lbl_80572F68;
    void *obj;
    f32 f;

    if (M2C_FIELD(arg0, s32 *, 0x1A4) == 1) {
        f = lbl_80572F68;
        M2C_FIELD(arg0, s32 *, 0x1A4) = 0;
        obj = M2C_FIELD(arg0, void **, 0x60);
        fn_80165394(M2C_FIELD(obj, void **, 4), 3, f, 1, -1, f);
    }
}

void fn_8015190C(void *arg0) {
    M2C_UNK fn_80165394(void *, s32, f32, s32, s32, f32);
    extern const f32 lbl_80572F68;
    void *obj;
    f32 f;

    if (M2C_FIELD(arg0, s32 *, 0x1A0) == 1) {
        f = lbl_80572F68;
        M2C_FIELD(arg0, s32 *, 0x1A0) = 0;
        obj = M2C_FIELD(arg0, void **, 0x60);
        fn_80165394(M2C_FIELD(obj, void **, 0x24), 1, f, 1, -1, f);
    }
}

void fn_80151944(void *arg0) {
    M2C_UNK fn_80165394(void *, s32, f32, s32, s32, f32);
    extern const f32 lbl_80572F68;
    void *obj;
    f32 f;

    if (M2C_FIELD(arg0, s32 *, 0x1AC) == 1) {
        f = lbl_80572F68;
        M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
        obj = M2C_FIELD(arg0, void **, 0x60);
        fn_80165394(M2C_FIELD(obj, void **, 0xB0), 0x23, f, 1, -1, f);
    }
}

#pragma global_optimizer reset
void fn_8015197C(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
void fn_80151B28(void*,s16*,s32,s32);
M2C_UNK fn_80165394(void*,s32,f32,s32,s32,f32);
extern char lbl_803BFFA0[];
extern const f32 lbl_80572F68;
s16 digits[4]={0,0,0,0};
s32 base;
s16 *p;
s16 j;
s32 offset;
s32 index;
s32 shifted;
s32 off;
s32 count;
s16 i;
s32 clear=0;
switch(arg1) {
case 10: case 14: case 18: case 22: count=4;clear=1;break;
case 26: case 28: case 30: case 32: case 34: case 36: case 38: case 40: case 42: count=2;break;
case 5: case 7: count=2;clear=1;break;
default: fn_8014BF38(arg0,(s32)(lbl_803BFFA0+0x7B),arg1);return;
}
if(clear && arg2<0) {
index=arg1*4;
for(j=0,off=0;j<count;off+=4,j++) {
((M2C_UNK (*)(void*,s32,s32,s32,f32,f32))fn_80165394)(M2C_FIELD(M2C_FIELD(arg0,u8**,0x60)+(off+index),void**,0),0x21,0,-1,lbl_80572F68,lbl_80572F68);
}
return;
}
if(arg2<0) {
fn_8014BF38(arg0,(s32)(lbl_803BFFA0+0xB7),arg2); return;
}
fn_80151B28(arg0,digits,count,arg2);
base=arg3 ? 0x24:0x14;
p=digits;
shifted=arg1*4;
for(i=0,offset=0;i<count;p++,offset+=4,i++) {
((M2C_UNK (*)(void*,s32,s32,s32,f32,f32))fn_80165394)(M2C_FIELD(M2C_FIELD(arg0,u8**,0x60)+(offset+shifted),void**,0),base+*p,0,-1,lbl_80572F68,lbl_80572F68);
}
}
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
void fn_80151B28(void *arg0, s16 *arg1, s32 arg2, s32 arg3) {
    f32 fn_803819B8(s32, s32);
    extern char lbl_803BFFA0[];
    struct Count { s32 value; } count;
    s16 div;
    s32 d;
    s32 value;
    s16 *p;
    s16 i;

    if (arg1 == NULL || arg2 <= 0 || arg3 < 0) {
        return;
    }
    count = *(struct Count *)&arg2;
    div = fn_803819B8(10, arg2 - 1);
    for (i = 0, p = arg1; i < (s16)count.value; i++, p++) {
        value = (s16)arg3;
        d = div;
        *p = value / d;
        if ((u16)*p > 9) {
            fn_8014BF38(arg0, (s32)(lbl_803BFFA0 + 0xEB), i, arg1[i]);
            return;
        }
        arg3 -= (s16)(div * *p);
        div = d / 10;
    }
}
#pragma pop
void fn_80151C38(void *arg0) {
    s32 off;
    s32 i;
    s32 value;
    void *entry;

    value = 0;
    for (i = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x64); off += 4, i++) {
        switch (i) {
        case 0:
            value = 0x82;
            break;
        case 9:
            value = 0x50;
            break;
        case 1:
            value = 0x5A;
            break;
        case 2:
            value = 0x78;
            break;
        case 0x2C:
            value = 0x64;
            break;
        default:
            value++;
            break;
        }
        M2C_FIELD(*(void **) (M2C_FIELD(arg0, u8 **, 0x60) + off), s32 *, 0xE8) = value;
        entry = *(void **) (M2C_FIELD(arg0, u8 **, 0x60) + off);
        M2C_FIELD(entry, s32 *, 0xF0) |= 0x1000;
        if (i != 3 && i != 4) {
            entry = *(void **) (M2C_FIELD(arg0, u8 **, 0x60) + off);
            M2C_FIELD(entry, s32 *, 0x13C) |= 4;
        }
    }
}

void fn_80151CFC(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_801685E8(s32, s32);
    M2C_UNK fn_80165234(s32, s32);
    s32 off;
    s32 saved;
    s32 cur;
    s32 next;
    s32 currentObj;
    s32 scaled;
    s32 obj;

    off = arg1 * 4;
    obj = *(s32 *)(M2C_FIELD(arg0, u8 **, 0x58) + off);
    saved = M2C_FIELD(obj, s32 *, 0xC0);
    if (arg2 >= 0) {
        ((M2C_UNK (*)(s32,s32,s32))fn_801685E8)(obj, M2C_FIELD(arg0, s32 *, 0x1B4), arg2);
        obj = *(s32 *)(M2C_FIELD(arg0, u8 **, 0x58) + off);
        M2C_FIELD(obj, s32 *, 0xA4) &= ~1;
        obj = *(s32 *)(M2C_FIELD(arg0, u8 **, 0x58) + off);
        M2C_FIELD(obj, s32 *, 0xA4) |= 0x40;
    } else {
        M2C_FIELD(obj, s32 *, 0xA4) |= 1;
        obj = *(s32 *)(M2C_FIELD(arg0, u8 **, 0x58) + off);
        M2C_FIELD(obj, s32 *, 0xA4) &= ~0x40;
        return;
    }
    currentObj = *(s32 *)(M2C_FIELD(arg0, u8 **, 0x58) + off);
    cur = M2C_FIELD(currentObj, s32 *, 0xC0);
    next = M2C_FIELD(currentObj, s32 *, 0xC4);
    if (saved < 0) {
        scaled = cur * 4;
        M2C_FIELD(currentObj, s32 *, 0xBC) = *(s32 *)(M2C_FIELD(arg0, u8 **, 0x60) + scaled);
        if (cur != -1) {
            M2C_FIELD(currentObj, s32 *, 0xC0) = cur;
        }
        if (next != -1) {
            M2C_FIELD(currentObj, s32 *, 0xC4) = next;
        }
        fn_80165234(*(s32 *)(M2C_FIELD(arg0, u8 **, 0x60) + scaled), *(s32 *)(M2C_FIELD(arg0, u8 **, 0x58) + off));
        return;
    }
    scaled = cur * 4;
    M2C_FIELD(*(s32 *)(M2C_FIELD(arg0, u8 **, 0x60) + scaled), s32 *, 0x13C) |= 1;
}

#pragma cplusplus on
extern "C" s32 fn_80153568(void *, s32);
extern "C" void *fn_80163DF0(void *, s32);
extern "C" void fn_80164FE4(void *, void *);
#pragma cplusplus on
extern "C" void fn_80151E18(void *arg0, void *arg1) {
    extern const f32 lbl_80572F68;
    struct Self { u8 pad[0x60]; void **ctx; };
    Self *self = (Self *)arg0;
    s32 idx;
    void *p;

    idx = fn_80153568(arg0, (s32)arg1);
    if (idx < 0) {
        fn_8015197C(arg0, 5, -1, 0);
        fn_8015197C(arg0, 7, -1, 0);
    } else {
        fn_8015197C(arg0, 5, (s16)((s16)idx + 1), 0);
        fn_8015197C(arg0, 7, (s16)M2C_FIELD(arg0, s32 *, 0x34C), 0);
    }
    if (M2C_FIELD(arg1, s32 *, 0xAC) & 0x180D) {
        fn_80165394(self->ctx[3], 7, lbl_80572F68, 0, -1, lbl_80572F68);
    } else {
        p = self->ctx[3];
        M2C_FIELD(p, u32 *, 0xF0) &= ~0x8000;
    }
    if (M2C_FIELD(arg1, s32 *, 0xA4) & 4) {
        fn_80165394(self->ctx[4], 8, lbl_80572F68, 0, -1, lbl_80572F68);
    } else {
        p = self->ctx[4];
        M2C_FIELD(p, u32 *, 0xF0) &= ~0x8000;
    }
    fn_80164FE4(self->ctx[2], M2C_FIELD(arg0, void **, 0x198));
    if (M2C_FIELD(arg0, DelObj8014 **, 0x198) != NULL) {
        delete M2C_FIELD(arg0, DelObj8014 **, 0x198);
        M2C_FIELD(arg0, void **, 0x198) = NULL;
    }
    M2C_FIELD(arg0, void **, 0x198) = fn_80163DF0(arg1, 0x81);
    if (M2C_FIELD(arg0, void **, 0x198) != NULL) {
        fn_80164F2C(self->ctx[2], M2C_FIELD(arg0, void **, 0x198), ((AttachObj8014 *)self->ctx[2])->getAttach(swap32(0x534C5244)));
    }
#pragma cplusplus off
}
void fn_80151FD4(void *arg0, s32 arg1) {
    void fn_80151CFC(void *, s32, s32);
    s32 fn_801523E0(void *, s32, s32);

    fn_80151CFC(arg0, 0, fn_801523E0(arg0, arg1, 0));
    fn_80151CFC(arg0, 1, fn_801523E0(arg0, arg1, 1));
    fn_80151CFC(arg0, 2, fn_801523E0(arg0, arg1, 2));
}

#pragma use_lmw_stmw on
void fn_80152060(void *arg0, s32 arg1) {
s32 fn_80169420(void*,s32);s32 fn_8016951C(void*,s32);s32 fn_80169618(void*,s32);
s32 fn_801C0B58(s32);s32 fn_801C0BD0(s32);s32 fn_801C0C48(s32);
s32 fn_801523E0(void*,s32,s32);
extern void *lbl_8056FFBC;
s32 value1,value2,value3;
s32 base1,sum1;
s32 flag1,flag2,flag3;
fn_8015197C(arg0,10,M2C_FIELD(arg1,s16*,110),0);
fn_8015197C(arg0,14,M2C_FIELD(arg1,s16*,108),0);
fn_8015197C(arg0,18,M2C_FIELD(arg1,s16*,116),0);
fn_8015197C(arg0,22,M2C_FIELD(arg1,s16*,114),0);
value1=fn_801C0B58(arg1);
flag1=value1!=0;
fn_8015197C(arg0,26,(s16)(value1+M2C_FIELD(arg1,s16*,128)),flag1);
fn_8015197C(arg0,28,(s16)(M2C_FIELD(arg1,s16*,134)+fn_80169420(M2C_FIELD(lbl_8056FFBC,void**,0x50),M2C_FIELD(arg1,s32*,0x94))),0);
sum1=M2C_FIELD(arg1,s16*,134)+fn_80169420(M2C_FIELD(lbl_8056FFBC,void**,0x50),M2C_FIELD(arg1,s32*,0x94));
base1=M2C_FIELD(arg1,s16*,128);
fn_8015197C(arg0,30,(s16)(fn_801C0B58(arg1)+(base1+sum1)),flag1);
value2=fn_801C0BD0(arg1);
flag2=value2!=0;
fn_8015197C(arg0,32,(s16)(value2+M2C_FIELD(arg1,s16*,130)),flag2);
fn_8015197C(arg0,34,(s16)(M2C_FIELD(arg1,s16*,136)+fn_8016951C(M2C_FIELD(lbl_8056FFBC,void**,0x50),M2C_FIELD(arg1,s32*,0x94))),0);
base1=M2C_FIELD(arg1,s16*,136)+fn_8016951C(M2C_FIELD(lbl_8056FFBC,void**,0x50),M2C_FIELD(arg1,s32*,0x94));
sum1=M2C_FIELD(arg1,s16*,130);
fn_8015197C(arg0,36,(s16)(fn_801C0BD0(arg1)+(sum1+base1)),flag2);
value3=fn_801C0C48(arg1);
flag3=value3!=0;
fn_8015197C(arg0,38,(s16)(value3+M2C_FIELD(arg1,s16*,132)),flag3);
fn_8015197C(arg0,40,(s16)(M2C_FIELD(arg1,s16*,138)+fn_80169618(M2C_FIELD(lbl_8056FFBC,void**,0x50),M2C_FIELD(arg1,s32*,0x94))),0);
base1=M2C_FIELD(arg1,s16*,138)+fn_80169618(M2C_FIELD(lbl_8056FFBC,void**,0x50),M2C_FIELD(arg1,s32*,0x94));
sum1=M2C_FIELD(arg1,s16*,132);
fn_8015197C(arg0,42,(s16)(fn_801C0C48(arg1)+(sum1+base1)),flag3);
fn_80151CFC(arg0,3,1);
fn_80151CFC(arg0,4,2);
fn_80151CFC(arg0,5,3);
fn_80151CFC(arg0,6,4);
fn_80151CFC(arg0,7,5);
fn_80151CFC(arg0,8,6);
fn_80151CFC(arg0,9,7);
fn_80151CFC(arg0,10,8);
fn_80151CFC(arg0,11,fn_801523E0(arg0,(s32)arg1,3));
}
#pragma use_lmw_stmw reset

#pragma opt_propagation off
void fn_80152358(void *arg0, s32 arg1) {
    void fn_80151CFC(void *, s32, s32);
    s32 fn_801523E0(void *, s32, s32);
    BOOL b;
    s32 n;
    s32 id;

    b = isNotReady(arg1);
    n = 4;
    id = fn_801523E0(arg0, arg1, b == 0 ? 5 : n);
    if (id >= 0) {
        fn_80151CFC(arg0, 0xC, id);
    } else {
        fn_80151CFC(arg0, 0xC, 9);
    }
}
#pragma opt_propagation reset

#pragma use_lmw_stmw on
#pragma peephole on
s32 fn_801523E0(void *arg0,s32 arg1,s32 arg2) {
 s32 fn_801CC1D4(s32); s32 fn_801CC084(s32);
 s32 fn_801535BC(void*,void*); s32 fn_80153604(s32,void*);
 s32 fn_800B0A58(void*,s32,s32,s32);
 s32 last=M2C_FIELD(arg1,s32*,0x94);
 s32 first;
 s32 ordinal=fn_801CC1D4(last);
 s32 n;
 s32 found,result;
 if((u32)(arg2-4)<=1){if(fn_801535BC(arg0,(void*)arg1))return 17;if(fn_80153604((s32)arg0,(void*)arg1))return 16;}
 if(ordinal==0)return -1;
 switch(fn_801CC084(last)){
 case 0:n=ordinal;first=10;last=52;break;
 case 1:n=ordinal-7;first=52;last=88;break;
 case 2:n=ordinal-23;first=88;last=92;break;
 case 3:n=ordinal-24;first=92;last=357;break;
 case 4:n=ordinal-110;first=357;last=405;break;
 case 5:n=ordinal-134;first=405;last=479;break;
 case 6:n=ordinal-203;first=479;last=480;break;
 case 7:n=ordinal-204;first=480;last=515;break;
 default:return -1;
 }
 result=0;found=0;
 for(;first<last;first++){
 result=fn_800B0A58(M2C_FIELD(arg0,void**,0x1B0),first,21,0);
 if(result==0 && --n==0){found=1;break;}
 }
 if(!found)return -1;
 while(first<last){
 if(result==arg2)return first;
 first++;
 result=fn_800B0A58(M2C_FIELD(arg0,void**,0x1B0),first,21,0);
 if(result==0)break;
 }
 return -1;
}
#pragma peephole reset
#pragma use_lmw_stmw reset

void fn_801525B4(s32 arg0) {
 M2C_UNK fn_801528EC(s32);
 M2C_UNK fn_80152B84(s32);
 M2C_UNK fn_80152EF0(s32);
 s32 fn_801526FC(s32);
 s32 fn_80152990(s32);
 s32 fn_80152C04(s32);
 extern void *lbl_8056FF68;
 extern void *lbl_8056FFC8;
 s32 obj;
 s32 state;
 void *p;
 obj=M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,s32*,0x344)*4,s32*,0x1B8);
 fn_801528EC(arg0);fn_80152B84(arg0);fn_80152EF0(arg0);
 state=M2C_FIELD(arg0,s32*,0x48);
 if((state==3 && (M2C_FIELD(obj,u32*,0x60)&1))||(state==4 && (M2C_FIELD(obj,u32*,0x60)&2))) {
 if(isNotReady(obj)) {
 if(!fn_801526FC(arg0) && !fn_80152C04(arg0)) {fn_801528EC(arg0);fn_80152EF0(arg0);}
 }else{
 if(!fn_80152990(arg0) && !fn_80152C04(arg0)) {fn_80152B84(arg0);fn_80152EF0(arg0);}
 if(M2C_FIELD(lbl_8056FF68,s32*,0x248)!=0 && M2C_FIELD(obj,s32*,0x94)==0x7D1 && fn_801526FC(arg0)) {
 if(lbl_8056FFC8) p=M2C_FIELD(lbl_8056FFC8,void**,0x6C); else p=NULL;
 M2C_FIELD(p,u32*,0x48)|=8;
 }
 }
 }
}

#pragma global_optimizer on
s32 fn_801526FC(s32 arg0) {
M2C_UNK fn_801528EC(s32);s32 fn_801535BC(void*,void*);s32 fn_80153604(s32,void*);u32 fn_801B2D10(void*,s32);s32 fn_801C0EEC(void*,s32);s32 fn_8000D760(s32);s32 fn_8036A790(s32);M2C_UNK fn_8036AE90(s32,s32);
extern void *lbl_8056FF88;
void *obj; s32 mode=0; void *entry; s32 *data; u32 index; void *table; void *scene; s32 result; s32 value=0;
obj=M2C_FIELD(arg0+M2C_FIELD(arg0,s32*,0x344)*4,void**,0x1B8);
fn_801528EC(arg0);
if(M2C_FIELD(obj,u32*,0xAC)&0x190B)return 0;
if(M2C_FIELD(arg0,s32*,0x48)==3)value=fn_801C0EEC(obj,0);
else if(fn_801535BC((void*)arg0,obj))mode=3;
else if(fn_80153604(arg0,obj)){
if(M2C_FIELD(obj,void**,0x21C)==NULL)data=NULL;
else {
index=fn_801B2D10(obj,0x2E);
table=M2C_FIELD(obj,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
if(entry!=NULL){if(M2C_FIELD(entry,u8*,8)==0)data=NULL;else data=M2C_FIELD(entry,s32**,0);}
else data=NULL;
}
if(data)value=*data;mode=2;
}else{value=fn_801C0EEC(obj,3);mode=1;}
if(value==0 && mode!=3)return 0;
scene=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x80):NULL;
M2C_FIELD(scene,s32*,0x64)=mode;
result=fn_8000D760(0x150);if(result)result=fn_8036A790(result);
M2C_FIELD(arg0,s32*,0x368)=result;if(!result)return 0;
fn_8036AE90(result,value);M2C_FIELD(arg0,s32*,4)|=2;
scene=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x80):NULL;
M2C_FIELD(scene,s32*,0x4C)|=4;return 1;
}

#pragma cplusplus on
extern "C" void fn_801528EC(void *arg0) {
    extern void *lbl_8056FF88;
    extern void *lbl_8056FFC8;
    ChildA *child;
    void *p;

    child = M2C_FIELD(arg0, ChildA **, 0x368);
    M2C_FIELD(arg0, s32 *, 4) &= ~2;
    if (child != NULL) {
        child->release();
        M2C_FIELD(arg0, void **, 0x368) = NULL;
    }
    if (lbl_8056FF88 != NULL) {
        p = M2C_FIELD(lbl_8056FF88, void **, 0x80);
    } else {
        p = NULL;
    }
    M2C_FIELD(p, s32 *, 0x4C) &= ~4;
    if (lbl_8056FFC8 != NULL) {
        p = M2C_FIELD(lbl_8056FFC8, void **, 0x6C);
    } else {
        p = NULL;
    }
    M2C_FIELD(p, s32 *, 0x48) &= ~8;
}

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
s32 fn_80152990(s32 arg0) {
 extern void *lbl_8056FFBC;
 extern const f32 lbl_80572F68;
 void *mgr;
 void *item;
 mgr=fn_80166244(0);
 item=M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,s32*,0x344)*4,void**,0x1B8);
 s32 stream;
 void *obj;
 void *child;
 s32 mode;
 fn_80152B84((void*)arg0);
 if(M2C_FIELD(item,u32*,0xAC)&0x190B)return 0;
 if(M2C_FIELD(arg0,s32*,0x48)==4 && (fn_801535BC((void*)arg0,item)||fn_80153604(arg0,item)))return 0;
 {s32 test=(fn_801CC084(M2C_FIELD(item,s32*,0x94))==3);if(test)return 0;}
 stream=fn_8000D760(0x48);
 if(stream){
 void *p=M2C_FIELD(mgr,void**,0x54);
 if(p==0 || M2C_FIELD(mgr,u32*,0x58)<=1)p=0;
 else p=M2C_FIELD(p,void**,4);
 stream=fn_80370FFC(stream,p,0);
 }
 M2C_FIELD(arg0,s32*,0x364)=stream;
 if(!stream)return 0;
 while(!fn_803718D8(M2C_FIELD(arg0,s32*,0x364)))fn_80354900((u32)((*(u32*)0x800000F8/4)/1000000));
 obj=fn_8001787C(0x5C);
 if(obj){void *p=(void*)arg0;if(arg0)p=(void*)(arg0+0x34);obj=fn_801550FC(obj,arg0,p);}
 M2C_FIELD(arg0,void**,0x360)=obj;
 if(!obj)return 0;
 M2C_FIELD(obj,s32*,0x4C)=M2C_FIELD(arg0,s32*,0x364);
 child=M2C_FIELD(arg0,void**,0x360);
 {s32 r=fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(item,s32*,0x90));
 M2C_FIELD(child,s32*,0x48)=r;
 if(r)M2C_FIELD(child,f32*,0x50)=lbl_80572F68;}
 mode=3;if(M2C_FIELD(arg0,s32*,0x48)==3)mode=0;
 M2C_FIELD(M2C_FIELD(arg0,void**,0x360),s32*,0x54)=mode;
 M2C_FIELD(arg0,u32*,4)|=2;return 1;
}

#pragma cplusplus on
extern "C" void fn_80152B84(void *arg0) {
    ChildA *child;

    child = M2C_FIELD(arg0, ChildA **, 0x360);
    M2C_FIELD(arg0, s32 *, 4) &= ~2;
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0x360) = NULL;
    }
    child = M2C_FIELD(arg0, ChildA **, 0x364);
    if (child != NULL) {
        child->release();
        M2C_FIELD(arg0, void **, 0x364) = NULL;
    }
}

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
extern "C" s32 fn_80152C04(s32 arg0) {
extern void *lbl_8056FFBC; extern const f32 lbl_80572F7C;
void *mgr,*list; s32 done; void *item,*obj;
u32 i,word,kindValue;
void *position; struct {u32 v;} kind; struct {u32 v;} high; s32 ok;
mgr=fn_80166244(0);
if(!M2C_FIELD(mgr,void**,0x4C)||!M2C_FIELD(mgr,s32*,0x50))list=0;
else list=**(void***)((u8*)mgr+0x4C);
done=0;
item=M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,s32*,0x344)*4,void**,0x1B8);
fn_80152EF0((void*)arg0);
if(M2C_FIELD(item,u32*,0xAC)&0x190B)return 0;
{ s32 test=fn_801C113C((s32)item)==1;
if(test && M2C_FIELD(arg0,s32*,0x48)==4 && fn_80153604(arg0,item) && !fn_801535BC((void*)arg0,item)){
i=*fn_801C116C(item)==1?29:30;
obj=fn_8001BB14(0xD0);if(obj)obj=fn_8001A024(obj,lbl_80572F7C);
M2C_FIELD(arg0,void**,0x36C)=obj;if(!obj)return 0;
fn_8001AC78(obj,M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x64),void**,0x70),i,0,0,0);
mgr=M2C_FIELD(item,void**,0x46C);
if(mgr){fn_801C8D28(mgr);position=(u8*)mgr+0x150;}else{fn_801C8D28(item);position=(u8*)item+0x150;}
fn_8039E270((u8*)M2C_FIELD(arg0,void**,0x36C)+0x10,position);done=1;
}else{
if(!list)return 0;
for(i=0;i<fn_8001ED38(list);i++){
word=fn_8001FEB8(list,i);kindValue=(u8)(word>>16);high.v=word>>24;kind.v=kindValue;ok=0;
if((u16)word==(u16)M2C_FIELD(item,u32*,0x94)){
switch(M2C_FIELD(arg0,s32*,0x48)){case 3:if(kind.v==0)ok=1;break;case 4:if(kind.v==2&&fn_801535BC((void*)arg0,item))ok=1;else if(kind.v==1)ok=1;break;}
if(ok){
obj=fn_8001BB14(0xD0);if(obj)obj=fn_8001A024(obj,lbl_80572F7C);
M2C_FIELD(arg0,void**,0x36C)=obj;if(!obj)return 0;
fn_8001AC78(obj,list,i,0,0,0);
fn_8039E270((u8*)M2C_FIELD(arg0,void**,0x36C)+0x10,UnitPosition(item));
fn_80152F54(arg0,M2C_FIELD(arg0,void**,0x36C),kind.v,high.v);done=1;break;
}}}
}}
if(!done)return 0;M2C_FIELD(arg0,u32*,4)|=2;return 1;
}
#pragma pop
extern "C" void fn_80152EF0(void *arg0) {
    DelChild *child;

    child = M2C_FIELD(arg0, DelChild **, 0x36C);
    M2C_FIELD(arg0, s32 *, 4) &= ~2;
    if (child != NULL) {
        delete child;
        M2C_FIELD(arg0, void **, 0x36C) = NULL;
    }
}

#pragma global_optimizer off
#pragma cplusplus on
extern "C" void fn_80152F54(s32 arg0,void *arg1,u32 arg2,u32 flags) {
 extern void *lbl_8056FF68;
 f32 matrix[12],rotated[12];
 void *obj,*child,*source,*initial,*transform;
 s32 kind,index,angle;
 obj=M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,s32*,0x344)*4,void**,0x1B8);
 if(flags&1) {
 initial=M2C_FIELD(obj,void**,0x46C);
 if(initial)fn_8001AEA4(arg1,M2C_FIELD(initial,void**,0x1A8));
 else fn_8001AEA4(arg1,M2C_FIELD(obj,void**,0x1A8));
 }
 kind=M2C_FIELD(obj,s32*,0x94);
 switch(kind) {
 case 2005: ((ModelPose152F*)arg1)->pose(33,1);break;
 case 2006: ((ModelPose152F*)arg1)->pose(44,1);break;
 case 2007: ((ModelPose152F*)arg1)->pose(55,1);break;
 case 2008: ((ModelPose152F*)arg1)->pose(66,1);break;
 case 2009: ((ModelPose152F*)arg1)->pose(77,1);break;
 case 1007: ((ModelPose152F*)arg1)->pose(10,1);break;
 case 1009: ((ModelPose152F*)arg1)->pose(20,1);break;
 case 1010: ((ModelPose152F*)arg1)->pose(30,1);break;
 case 4017:case 4018:case 4019:case 4020:
 child=M2C_FIELD(obj,void**,0x46C);
 if(child){fn_801C8D28(child);source=(u8*)child+0x150;}
 else {fn_801C8D28(obj);source=(u8*)obj+0x150;}
 fn_8039E270(matrix,source);
 transform=M2C_FIELD(obj,void**,0x184);
 if(transform)fn_8039E2A8(matrix,matrix,transform);
 fn_8039E270((u8*)arg1+0x10,matrix);
 break;
 case 5004:case 5005:
 index=M2C_FIELD(lbl_8056FF68,s32*,0x240);
 if(kind==5004) {
 if(index>=4&&index<=6) {index-=4;goto calculate;}
 return;
 } else {
 if(index>=1&&index<=3) {index-=1;goto calculate;}
 return;
 }
calculate:
 if(index>2)index=2;
 if(index<0)index=0;
 angle=(index+1)*0x1555;
 if(kind==5005)angle=-angle;
 child=M2C_FIELD(obj,void**,0x46C);
 if(child){fn_801C8D28(child);source=(u8*)child+0x150;}
 else {fn_801C8D28(obj);source=(u8*)obj+0x150;}
 fn_8039E270(rotated,source);
 fn_8039E9C0(rotated,rotated,angle);
 fn_8039E270((u8*)arg1+0x10,rotated);
 break;
 }
}
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus off

s32 fn_80153260(void *arg0, void *arg1) {
    s32 result;
    u32 i;
    void *item;

    result = 0;
    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x348); i++) {
        item = M2C_FIELD((u8 *) arg0 + i * 4, void **, 0x1B8);
        if ((M2C_FIELD(item, s32 *, 0x54) & 0x2000) && M2C_FIELD(item, void **, 0x90) == M2C_FIELD(arg1, void **, 0x90)) {
            result = 1;
            break;
        }
    }
    return result;
}

s32 fn_801532AC(void *arg0) {
    s32 fn_80153568(void *, s32);

    return fn_80153568(arg0, M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x344) * 4, s32 *, 0x1B8)) >= 0;
}

s32 fn_801532E4(const Items532E4 *arg0) {
    void *obj;

    obj = arg0->items[arg0->index];
    if (obj == NULL) {
        return 0;
    }
    if (isUnset(M2C_FIELD(obj, s32 *, 0x94)) == 0) {
        return 0;
    }
    return ((u32) M2C_FIELD(obj, s32 *, 0x60) >> 3) & 1;
}

#pragma cplusplus on
extern "C" void fn_8015334C(void *arg0,s32 arg1,s32 arg2,f32 farg0) {
Ret80153488 fn_80153488(void*,s32);
extern const f32 lbl_80572F68;
fn_801A1818(8,0,1,-1,lbl_80572F68);
M2C_FIELD(arg0,s32*,0x48)=arg2;
M2C_FIELD(arg0,s32*,0x4C)=arg1;
M2C_FIELD(arg0,f32*,0x54)=farg0;
fn_80153488(arg0,M2C_FIELD(arg0,s32*,0x194));
switch(M2C_FIELD(arg0,s32*,0x48)) {
case 0: ((SoundIface*)((u8*)arg0+0x34))->play(101); break;
case 1: ((SoundIface*)((u8*)arg0+0x34))->play(103); break;
case 2: ((SoundIface*)((u8*)arg0+0x34))->play(105); break;
case 3: ((SoundIface*)((u8*)arg0+0x34))->play(107); break;
case 4: ((SoundIface*)((u8*)arg0+0x34))->play(109); break;
}
}
#pragma optimization_level 4
#pragma global_optimizer on
#pragma cplusplus on
extern "C" void fn_80153488(void *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        ((SoundIface *) ((u8 *) arg0 + 0x34))->play(0x66);
        return;
    case 1:
        ((SoundIface *) ((u8 *) arg0 + 0x34))->play(0x68);
        return;
    case 2:
        ((SoundIface *) ((u8 *) arg0 + 0x34))->play(0x6A);
        return;
    case 3:
        ((SoundIface *) ((u8 *) arg0 + 0x34))->play(0x6C);
        return;
    case 4:
        ((SoundIface *) ((u8 *) arg0 + 0x34))->play(0x6E);
        return;
    }
}
#pragma cplusplus off
#pragma cplusplus off

void fn_8015351C(void *arg0, void *arg1) {
    u32 i;
    void *elem;

    if (arg1 == NULL) {
        return;
    }
    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x348); i++) {
        elem = M2C_FIELD((char *) arg0 + i * 4, void **, 0x1B8);
        if (M2C_FIELD(elem, u32 *, 0x90) == M2C_FIELD(arg1, u32 *, 0x90)) {
            M2C_FIELD(arg0, s32 *, 0x344) = i;
            return;
        }
    }
}

s32 fn_80153568(void *arg0, s32 arg1) {
    u32 i;
    void *elem;

    if (arg1 == 0) {
        return -1;
    }
    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x34C); i++) {
        elem = M2C_FIELD((char *) arg0 + i * 4, void **, 0x1B8);
        if (M2C_FIELD(elem, u32 *, 0x90) == M2C_FIELD(arg1, u32 *, 0x90)) {
            return i;
        }
    }
    return -1;
}
s32 fn_801535BC(void *arg0, void *arg1) {
    s32 fn_801699B4(s32);
    extern void *lbl_8056FFBC;

    if (M2C_FIELD(arg1, s32 *, 0x94) != 1) {
        return 0;
    }
    return fn_801699B4(M2C_FIELD(lbl_8056FFBC, s32 *, 0x50)) == 3;
}

s32 fn_80153604(s32 arg0, void *arg1) {
    s32 fn_8019F8C0(s32);
    extern void *lbl_8056FF68;
    if ((s32) M2C_FIELD(arg1, s32 *, 0x94) != 1) {
        return 0;
    }
    if ((fn_8019F8C0(arg0 + 0x34) > 0x14) && ((s32) M2C_FIELD(lbl_8056FF68, s32 *, 0x30) == 7)) {
        return 1;
    }
    return 0;
}

