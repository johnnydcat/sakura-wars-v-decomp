/* Functions from 0x800F2FF8 to 0x800F5190, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const u8 lbl_803BC2D0[];
extern const u8 lbl_803BC318[];
extern const u32 lbl_803BC340[];

extern void *lbl_803F87B0[];
extern void *lbl_803F880C[];
extern void *lbl_803F8860[];
extern void *lbl_803F88B4[];

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

/* The pooled .rodata blob fn_8011EEE8 points four actor tables into. */

void fn_800F0240(void);
s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
void fn_800F3084(void *arg0);
void *fn_800F30F0(void *arg0,s32 arg1,s32 arg2,s32 arg3);
void * fn_800F3274(s32 arg0);
void fn_800F32D8(void *arg0);
void fn_800F333C(void);
void fn_800F3340(void *arg0);
void fn_800F33B8(void *arg0, s32 arg1);
s32 fn_800F3558(void *arg0, u32 arg1);
void fn_800F4158(void *arg0);
void fn_800F41A0(void *arg0);
void fn_800F41DC(void *arg0);
s32 fn_800F44E0(s32 arg0, s32 arg1);
s32 fn_800F453C(void);
void fn_800F4544(void *arg0);
M2C_UNK fn_800F4580(void *arg0, s32 arg1);
M2C_UNK fn_800F45F8(void *arg0, s32 arg1);
s32 fn_800F4668(void *arg0, s32 arg1);
void * fn_800F46D8(void *arg0, s32 arg1);
void fn_800F4744(s32 arg0);
void fn_800F474C(s32 arg0, s32 arg1);
void fn_800F4754(s32 arg0);
void fn_800F475C(s32 arg0, s32 arg1);
void fn_800F4764(s32 arg0, s32 arg1);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC60();
M2C_UNK fn_803ABC68(void *);
extern void fn_801916D4();
extern void fn_80199E7C();
extern void fn_80199E80();
extern void fn_80199E84();
extern void fn_80199ED0();
extern void fn_8019A3D0();
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A57C0();
extern void fn_801A57C4();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
extern void fn_801A7E28();
extern void fn_801A8000();
extern void fn_801A80F4();
extern void fn_801A82DC();
extern void fn_801A8368();
extern void fn_801A8578();
extern void fn_801A86D4();
extern void fn_801A8AB8();
extern void fn_801A8D50();
extern void fn_801A8DE0();
extern void fn_801A8EBC();
extern void fn_801B2B30();
extern void fn_801B9138();
extern void fn_801BC388();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BE340();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void fn_801C6278();
extern void fn_801C6308();
extern void fn_801C6584();
extern void fn_801C659C();
extern void fn_801C7CC8();
extern void fn_801C8284();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803F87B0[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F46D8, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801C6308, (void *)fn_803ABC6C, (void *)fn_801C6584, (void *)fn_803ABC74, (void *)fn_801C659C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801C6278, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F4764, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_800F453C, (void *)fn_800F44E0, (void *)fn_801C8284, (void *)fn_801C7CC8 };
void *lbl_803F880C[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F4668, (void *)fn_800F41DC, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_801916D4, (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800F41A0, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F475C, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_800F4158, (void *)fn_800F02DC };
void *lbl_803F8860[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F45F8, (void *)fn_800F4544, (void *)fn_803ABC64, (void *)fn_80199E84, (void *)fn_803ABC6C, (void *)fn_80199ED0, (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80199E7C, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F4754, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80199E80, (void *)fn_800F02DC };
void *lbl_803F88B4[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F4580, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_800F32D8, (void *)fn_801A5624, (void *)fn_800F333C, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800F3084, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F4744, (void *)fn_800F0478, (void *)fn_800F474C, (void *)fn_800F33B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F3340, (void *)fn_800F30F0, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F3274, (void *)fn_800F3558, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C };

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

extern s32 lbl_8056FF6C;

extern void *lbl_8056FF40;
extern void *lbl_8056FFC8;
extern const f32 lbl_8057241C;

f32 fn_8036AF70(void *);
s32 fn_80188764(void);

u32 fn_801B2D10(void *, s32);

typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);

extern "C" M2C_UNK fn_8039E270(void *, void *);

extern "C" s32 fn_801B4334(s32, s32);
extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);
struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };
struct ActorVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual s32 v18(s32 arg); virtual void v19();
    virtual s32 v20(); virtual s32 v21(); virtual void v22(); virtual void v23();
    virtual s32 v24(); virtual s32 v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual s32 v40(s32 arg); virtual void v41(); virtual void v42(); virtual void v43();
    virtual s32 v44(s32 arg0, s32 arg1, s32 arg2);
    virtual s32 v45(s32 arg);
    virtual void v46(); virtual void v47(s32 arg0, s32 arg1); virtual void v48(); virtual void v49();
    virtual void v50();
};

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

struct UnkSelection {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void v03(s32, s32); virtual void v04(); virtual void v05();
    virtual void v06(s32);
};
struct UnkSelectionOwner {
    u8 pad[0x14];
    UnkSelection selection;
};

struct DelObj {
    u8 pad[4];
    virtual ~DelObj();
};

struct Unk4CC {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(s32 arg); virtual void v07();
    virtual void v08(s32 arg);
};

static inline void CallUnk4CCV06(void *obj, s32 arg) {
    ((Unk4CC *) obj)->v06(arg);
}

struct Unk4CCSel {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(s32 arg, s32 flag);
};

static inline void CallUnk4CCV03(void *obj, s32 arg, s32 flag) {
    ((Unk4CCSel *) obj)->v03(arg, flag);
}

extern "C" M2C_UNK fn_801A47CC(s32);
extern "C" M2C_UNK fn_8000ECA8(void *, ...);

extern "C" M2C_UNK fn_801B3A84(s32, s32);

extern "C" M2C_UNK fn_801B2D40(void *);
extern "C" M2C_UNK fn_8036BD48(s32, s32, s32);

#pragma cplusplus reset

static inline void *FindObject(s32 id) {
    extern s32 lbl_8056FFBC;
    M2C_UNK fn_8019F2E8();
    return (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, id, 0);
}

extern M2C_UNK lbl_8056FF88;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

void *fn_800F2FF8(void *arg0) {
    M2C_UNK fn_801A3E10();
    M2C_UNK fn_8036BD48(s32, s32, s32);

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803F88B4);
    M2C_FIELD(arg0, void **, 0x34) = ((u8 *)lbl_803F88B4) + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4CC) = 0;
    fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x1A8), 0x14, 1);
    fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x1A8), 0xB, 1);
    fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x1A8), 0x16, 1);
    fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x1A8), 0xD, 1);
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_800F3084(void *arg0) {
    DelObj *owned;

    owned = M2C_FIELD(arg0, DelObj **, 0x4CC);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0x4CC) = NULL;
    }
    fn_801B3A84((s32) arg0, 0x2AF8);
    fn_801A47CC((s32) arg0);
}

extern "C" void *fn_800F30F0(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
void *fn_8001787C(s32);
s32 fn_80199E2C(void*,void*,s32,s32,s32);
s32 fn_801B1148(s32,s32,s32,s32);
void *fn_800F4048(void*,s32);

void *p;
DelObj *old;
if(M2C_FIELD(arg0,u32*,4)&0x40000000) return NULL;
switch(arg1) {
case 2:
p=fn_8001787C(0x60);
if(p) {
fn_80199E2C(p,arg0,arg1,arg2,arg3);
M2C_FIELD(p,void**,0x10)=((u8 *)lbl_803F8860);
M2C_FIELD(p,void**,0x34)=((u8 *)lbl_803F8860)+0x38;
fn_801B1148(M2C_FIELD(p,s32*,0x4C),2,0,-1);
M2C_FIELD(p,u32*,0x48)|=2;
}
return p;
case 4:
old=M2C_FIELD(arg0,DelObj**,0x4CC);
if(old) {delete old;M2C_FIELD(arg0,void**,0x4CC)=0;}
p=fn_8001787C(0x6C);
if(p) p=((void *(*)(void*,void*,s32,s32,s32))fn_800F4048)(p,arg0,arg1,arg2,arg3);
return p;
}
return NULL;
}
#pragma cplusplus reset

void *fn_800F3208(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_800F3274(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = ((u8 *)lbl_803F87B0);
        M2C_FIELD(temp_r3, u8 **, 0x34) = ((u8 *)lbl_803F87B0) + 0x38;
    }
    return temp_r3;
}

void fn_800F32D8(void *arg0) {
    M2C_UNK fn_803ABC68();
    M2C_UNK fn_8001A7F8(s32, f32);
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80572400;
    f32 v;
    void *p;

    fn_803ABC68(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x4CC) != 0) {
        p = lbl_8056FFC8;
        if ((M2C_FIELD(M2C_FIELD(p, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
            v = lbl_80572400;
        } else {
            v = M2C_FIELD(p, f32 *, 0x50);
        }
        fn_8001A7F8(M2C_FIELD(arg0, s32 *, 0x4CC), v);
    }
}

void fn_800F333C(void) {
    M2C_UNK fn_801A5778();
    fn_801A5778();
}

void fn_800F3340(void *arg0) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8039E29C(void *);
    M2C_UNK fn_80362950(s32);
    M2C_UNK fn_8036298C(s32, s32);
    M2C_UNK fn_80362968(s32);
    M2C_UNK fn_8001A974(s32);
    M2C_UNK fn_8001AAF0(s32);
    extern s32 lbl_805709A0;
    f32 sp8[12];

    if (M2C_FIELD(arg0, s32 *, 0x4CC) != 0) {
        fn_801C8D28(arg0);
        fn_8039E270(sp8, (u8 *) arg0 + 0x150);
        fn_8039E29C(sp8);
        fn_80362950(lbl_805709A0);
        fn_8036298C(lbl_805709A0, (s32) sp8);
        fn_8001A974(M2C_FIELD(arg0, s32 *, 0x4CC));
        fn_8001AAF0(M2C_FIELD(arg0, s32 *, 0x4CC));
        fn_80362968(lbl_805709A0);
    }
}

#pragma cplusplus on
extern "C" void fn_800F33B8(void *arg0, s32 arg1) {
    void fn_800F3A24(void *);
    void fn_800F3C08(s32);
    void fn_800F3BB0(void *);
    void fn_800F3C10(void *);
    void fn_800F3C7C(void *);
    void fn_800F3DE4(void *);
    M2C_UNK fn_801B4334(s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801BC2B8(void *, s32);
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FFBC;

    if (arg1 == 0xD) {
        fn_800F3C08((s32) arg0);
        if (M2C_FIELD(lbl_8056FF68, s32 *, 0x3C) == 0) {
            void *p = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
            if (M2C_FIELD(p, s32 *, 0x3F8) != 0x1C) {
                s32 v = M2C_FIELD(p, s32 *, 0x94);
                if (0x138C > v || 0x138D < v) {
                    if (v == 0x1389) {
                        fn_800F3C7C(arg0);
                    }
                } else {
                    fn_800F3DE4(arg0);
                }
            }
        }
    }
    fn_801BC2B8(arg0, arg1);
    switch (arg1) {
    case 0:
        fn_800F3A24(arg0);
        break;
    case 0x2C:
        fn_800F3C10(arg0);
        break;
    case 0xC:
        fn_800F3BB0(arg0);
        break;
    case 0x57: {
        void *p = (void *) fn_801B4334((s32) arg0, 0x2AF8);
        if (p != NULL) {
            M2C_FIELD(p, u32 *, 0xE8) |= 8;
        }
        break;
    }
    case 0x5B: {
        void *p = (void *) fn_801B4334((s32) arg0, 0x2AF8);
        if (p != NULL) {
            M2C_FIELD(p, u32 *, 0xE8) &= ~8;
        }
        break;
    }
    case 0x43: {
        void *p = FindObject(0x1389);
        if (p != NULL && M2C_FIELD(p, s32 *, 0x3F8) == 0x15) {
            DelObj *child = M2C_FIELD(arg0, DelObj **, 0x4CC);
            if (child != NULL) {
                delete child;
                M2C_FIELD(arg0, void **, 0x4CC) = NULL;
            }
            fn_801B3A84((s32) arg0, 0x2AF8);
        }
        break;
    }
    }
}
#pragma cplusplus reset

s32 fn_800F3558(void *arg0, u32 arg1) {
    extern void *lbl_8056FF68;
    M2C_UNK fn_800F3858(void *, s32, s32);
    s32 temp_r4;

    if (arg1 != 0x64) {
        return 0;
    }
    temp_r4 = M2C_FIELD(lbl_8056FF68, s32 *, 0x240);
    if (temp_r4 <= 0) {
        return 0;
    }
    fn_800F3858(arg0, temp_r4 - 1, 0);
    return 0;
}

#pragma cplusplus on
extern "C" void fn_800F35AC(void *arg0, s32 arg1) {
    s32 fn_8019F8C0(s32);
    void *fn_8001BB14(s32);
    void *fn_8001A024(void *, f32);
    u32 fn_801B2D10(void *, s32);
    s32 fn_8001AC78(void *, s32, s32, s32, s32, s32);
    void fn_800F3778(void *, u32, s32);
    M2C_UNK fn_800F3858(void *, s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);

    extern void *lbl_8056FF68;
    extern const f32 lbl_80572404;
    const s32 *entry;
    void *temp_r3;
    void *temp_r5;
    void *var_r3;
    s32 *var_r4;
    u32 idx;
    u32 i;
    s32 flag;

    if (fn_8019F8C0((s32) arg0 + 0x34) == 0xD) {
        if (M2C_FIELD(arg0, void **, 0x4CC) != NULL) {
            DelObj *child = M2C_FIELD(arg0, DelObj **, 0x4CC);
            delete child;
            M2C_FIELD(arg0, void **, 0x4CC) = NULL;
        }
        temp_r3 = fn_8001BB14(0xD0);
        if (temp_r3 != NULL) {
            temp_r3 = fn_8001A024(temp_r3, lbl_80572404);
        }
        M2C_FIELD(arg0, void **, 0x4CC) = temp_r3;
        if (temp_r3 != NULL) {
            if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                var_r4 = (s32 *) NULL;
            } else {
                idx = fn_801B2D10(arg0, 0x43);
                temp_r5 = M2C_FIELD(arg0, void **, 0x21C);
                if (idx >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
                    var_r3 = NULL;
                } else {
                    var_r3 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + idx * 0xC;
                }
                if (var_r3 != NULL) {
                    if (M2C_FIELD(var_r3, u8 *, 9) == 0) {
                        var_r4 = (s32 *) NULL;
                    } else {
                        var_r4 = M2C_FIELD(var_r3, s32 **, 4);
                    }
                } else {
                    var_r4 = (s32 *) NULL;
                }
            }
            fn_8001AC78(M2C_FIELD(arg0, void **, 0x4CC), *var_r4, 0, 0, 0, 0);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x4CC), s32 *, 0xA4) = 1;
        }
        entry = (const s32 *) lbl_803BC2D0;
        for (i = 0; i < 6U; i++) {
            flag = 0;
            switch (arg1) {
            case 0:
                flag = 1;
                break;
            case 1:
                if (M2C_FIELD(lbl_8056FF68, u32 *, 0x248) & M2C_FIELD(entry, u32 *, 8)) {
                    flag = 1;
                }
                break;
            }
            if (flag != 0) {
                fn_800F3778(arg0, i, 0);
            } else {
                fn_800F3858(arg0, i, 0);
            }
            fn_8000ECA8((char *)lbl_803BC318, i, flag != 0);
            entry += 3;
        }
    }
}

#pragma cplusplus reset

void fn_800F3778(void *arg0, u32 arg1, s32 arg2);
void fn_800F3778(void *arg0, u32 arg1, s32 arg2) {
s32 fn_8019F8C0(s32);
extern void *lbl_8056FF68;
extern s32 lbl_8056FF6C;
extern s32 lbl_8056FFBC;
const s32 *entry;
s32 obj;
void *selection;
if (fn_8019F8C0((s32)arg0 + 0x34) == 13 && arg1 < 6) {
entry = (const s32 *)(lbl_803BC2D0 + arg1 * 12);
if (arg2 == 0) {
void *save = lbl_8056FF68;
u32 flags = M2C_FIELD(save, u32 *, 0x248);
flags |= entry[2];
if (lbl_8056FF6C == 0) M2C_FIELD(save, u32 *, 0x248) = flags;
selection = M2C_FIELD(arg0, void **, 0x4CC);
if (selection) CallUnk4CCV03(selection, entry[1], 1);
}
obj = fn_80175CC0(M2C_FIELD(lbl_8056FFBC, void **, 0x60), M2C_FIELD(arg0, s32 *, 0x454), 0);
if (obj) fn_801752C8((void *)obj, (s16)entry[0], 0);
}
}

M2C_UNK fn_800F3858(void *arg0, s32 arg1, s32 arg2);
M2C_UNK fn_800F3858(void *arg0, s32 arg1, s32 arg2) {

    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    extern s32 lbl_8056FFBC;
    s32 fn_8019F8C0(s32);
    void *temp_r31;
    void *temp_r3;
    s32 obj;
    u32 v;

    if (fn_8019F8C0((s32) ((u8 *) arg0 + 0x34)) == 0xD && (u32) arg1 < 6U) {
        temp_r31 = (char *)lbl_803BC2D0 + arg1 * 0xC;
        if (arg2 == 0) {
            v = M2C_FIELD(lbl_8056FF68, u32 *, 0x248);
            v &= ~M2C_FIELD(temp_r31, u32 *, 8);
            if (lbl_8056FF6C == 0) {
                M2C_FIELD(lbl_8056FF68, u32 *, 0x248) = v;
            }
            temp_r3 = M2C_FIELD(arg0, void **, 0x4CC);
            if (temp_r3 != NULL) {
                CallUnk4CCV06(temp_r3, M2C_FIELD(temp_r31, s32 *, 4));
            }
        }
        obj = fn_80175CC0(M2C_FIELD((void *) lbl_8056FFBC, void **, 0x60), M2C_FIELD(arg0, s32 *, 0x454), 0);
        if (obj != 0) {
            fn_801752C8((void *) obj, (s16) M2C_FIELD(temp_r31, s32 *, 0), 1);
        }
    }
}

void fn_800F3934(void *arg0) {
    s32 fn_8019F8C0(s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    void *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    void *var_r3;
    void *p;

    if (fn_8019F8C0((s32) arg0 + 0x34) == 0xD) {
        fn_801B3A84((s32) arg0, 0x2AF8);
        if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
            var_r4 = 0;
        } else {
            temp_r3 = fn_801B2D10(arg0, 0x44);
            temp_r5 = M2C_FIELD(arg0, void **, 0x21C);
            if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
                var_r3 = NULL;
            } else {
                var_r3 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
            }
            if (var_r3 != NULL) {
                if (M2C_FIELD(var_r3, u8 *, 9) == 0) {
                    var_r4 = 0;
                } else {
                    var_r4 = M2C_FIELD(var_r3, s32 *, 4);
                }
            } else {
                var_r4 = 0;
            }
        }
        p = fn_801B3700(arg0, var_r4, 0x2AF8, 0);
        if (p != NULL) {
            fn_801B3040(p, M2C_FIELD(arg0, s32 *, 0x90), -1);
            M2C_FIELD(p, u32 *, 0xE8) |= 0x20;
        }
    }
}

void fn_800F3A24(void *arg0);
void fn_800F3A24(void *arg0) {
    s32 fn_8019F8C0(s32);
    void fn_800F35AC();
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8019F2E8();

    extern s32 lbl_8056FFBC;
    Variant v;
    s32 result;
    const s32 *entry;
    s32 obj;
    u32 i;

    if (fn_8019F8C0((s32) arg0 + 0x34) != 0xD) {
        obj = fn_80175CC0(M2C_FIELD(lbl_8056FFBC, void **, 0x60), M2C_FIELD(arg0, s32 *, 0x454), 0);
        if (obj != 0) {
            i = 0;
            entry = (const s32 *) lbl_803BC2D0;
            do {
                fn_801752C8((void *) obj, (s16) entry[0], 1);
                i++;
                entry += 3;
            } while (i < 6);
        }
    }
    fn_800A6B68(&v, 1, 5);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = (s32) v.obj;
        if (obj != 0) {
            s32 count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8((void *) obj, 0);
            }
        }
    }
    if (result == 1) {
        fn_800F35AC(arg0, 1);
    }
    fn_800F3934(arg0);
    if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x138F, 0) == 0) {
        fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x1A8), 0x18, 1);
        fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x1A8), 0x19, 0);
    } else {
        fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x1A8), 0x19, 1);
        fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x1A8), 0x18, 0);
    }
}

#pragma cplusplus on
extern "C" void fn_800F3BB0(void *arg0) {
    DelObj *child = M2C_FIELD(arg0, DelObj **, 0x4CC);

    if (child != NULL) {
        delete child;
        M2C_FIELD(arg0, void **, 0x4CC) = NULL;
    }
}
#pragma cplusplus reset

void fn_800F3C08(s32 arg0);
void fn_800F3C08(s32 arg0) {
    void fn_800F35AC();

    fn_800F35AC(arg0, 1);
}

void fn_800F3C10(void *arg0);
void fn_800F3C10(void *arg0) {
    extern s32 lbl_8056FFBC;
    M2C_UNK fn_800F3858(void *, s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *temp_r3;
    s32 temp_r0;
    s32 temp_r4;

    temp_r3 = M2C_FIELD((void *) lbl_8056FFBC, void **, 0x68);
    temp_r0 = M2C_FIELD(temp_r3, s32 *, 0x94);
    if (temp_r0 != 0x138C && temp_r0 != 0x138D) {
        return;
    }
    temp_r4 = fn_801B2D10(arg0, 2);
    if (temp_r4 != 2) {
        fn_800F3858(arg0, temp_r4 - 0x47, 0);
    }
}

void fn_800F3C7C(register void *arg0);
void fn_800F3C7C(register void *arg0) {
f32 fn_800B4758(s32);
s32 fn_800F3F4C(void *,void *,s32,Vec4 *);
M2C_UNK fn_801CAC58(void *);
M2C_UNK fn_801CBE8C(s32);
M2C_UNK fn_801C8D28(void *);
extern s32 lbl_8056FFBC;
extern void *lbl_8056FF68;
extern const f32 lbl_80572408;extern const f32 lbl_80572400;
Vec4 pos, result;
void **list;
u32 count, i;
void *actor;
u32 attempt;
f32 step, zero;
step=lbl_80572408;
i=0;
count=M2C_FIELD(lbl_8056FFBC,u32*,0xBB0);
list=(void **)(lbl_8056FFBC+0xBB4);
zero=lbl_80572400;
for(;i<count;list++,i++) {
actor=*list;
if(M2C_FIELD(actor,s32*,0x94)!=M2C_FIELD(lbl_8056FF68,s32*,0x288)) {
pos=M2C_FIELD(actor,Vec4*,0xBC);
pos.y-=fn_800B4758(M2C_FIELD(arg0,s32*,0x238)+0x7AC);
if(pos.y<zero) pos.y=zero;
for(attempt=0;attempt<5;attempt++) {
if(fn_800F3F4C(arg0,actor,(s32)&pos,&result)==0) pos.y+=step;
else {
M2C_FIELD(actor,f32*,0xBC)=result.x;
M2C_FIELD(actor,f32*,0xC0)=result.y;
M2C_FIELD(actor,f32*,0xC4)=result.z;
M2C_FIELD(actor,f32*,0xC8)=result.w;
M2C_FIELD(actor,u32*,0xA4)|=0x2000000;
M2C_FIELD(actor,u32*,0xB0)|=0x40;
fn_801CAC58(actor);
fn_801CBE8C((s32)actor);
fn_801C8D28(actor);
break;
}
}
}
}
}

void fn_800F3DE4(register void *arg0);
void fn_800F3DE4(register void *arg0) {
f32 fn_800B4758(s32);
s32 fn_800F3F4C(void *,void *,s32,Vec4 *);
M2C_UNK fn_801CAC58(void *);
M2C_UNK fn_801CBE8C(s32);
M2C_UNK fn_801C8D28(void *);
extern s32 lbl_8056FFBC;
extern void *lbl_8056FF68;
extern const f32 lbl_80572408;extern const f32 lbl_80572400;
Vec4 pos, result;
void **list;
u32 count, i;
void *actor;
u32 attempt;
f32 step, zero;
step=lbl_80572408;
i=0;
count=M2C_FIELD(lbl_8056FFBC,u32*,0xBB0);
list=(void **)(lbl_8056FFBC+0xBB4);
zero=lbl_80572400;
for(;i<count;list++,i++) {
actor=*list;
if(M2C_FIELD(actor,s32*,0x94)!=M2C_FIELD(lbl_8056FF68,s32*,0x288)) {
pos=M2C_FIELD(actor,Vec4*,0xBC);
pos.y-=fn_800B4758(M2C_FIELD(arg0,s32*,0x238)+0x7B4);
if(pos.y<zero) pos.y=zero;
for(attempt=0;attempt<5;attempt++) {
if(fn_800F3F4C(arg0,actor,(s32)&pos,&result)==0) pos.y+=step;
else {
M2C_FIELD(actor,f32*,0xBC)=result.x;
M2C_FIELD(actor,f32*,0xC0)=result.y;
M2C_FIELD(actor,f32*,0xC4)=result.z;
M2C_FIELD(actor,f32*,0xC8)=result.w;
M2C_FIELD(actor,u32*,0xA4)|=0x2000000;
M2C_FIELD(actor,u32*,0xB0)|=0x40;
fn_801CAC58(actor);
fn_801CBE8C((s32)actor);
fn_801C8D28(actor);
break;
}
}
}
}
}

s32 fn_800F3F4C(void *arg0, void *arg1, s32 arg2, Vec4 *arg3);
s32 fn_800F3F4C(void *arg0, void *arg1, s32 arg2, Vec4 *arg3) {
    s32 fn_801866F0(void *, s32);
    s32 fn_80142D94(void *, Vec4 *, void *, s32, s32, s32, s32, s32, s32, s32, f32);
    extern M2C_UNK lbl_8056FF88;
    extern const f32 lbl_8057240C;
    s32 var_r3;
    s32 obj;
    Vec4 res;
    Vec4 pos;
    if ((void *) lbl_8056FF88 != NULL) var_r3 = M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x80);
    else var_r3 = 0;
    obj = fn_801866F0((void *) var_r3, M2C_FIELD(arg1, s32 *, 0x454));
    if (obj == 0) return 0;
    pos = *(Vec4 *)((u8 *)arg1 + 0xBC);
    if (((s32 (*)(void *,Vec4 *,void *,s32,s32,s32,f32))fn_80142D94)((void *)obj, &res, (u8 *)M2C_FIELD(arg1,void **,0x238)+0x294, arg2,0,M2C_FIELD(arg1,s32 *,0x45C),lbl_8057240C)==0) return 0;
    if (pos.y < res.y) return 0;
    arg3->x=res.x;
    arg3->y=res.y;
    arg3->z=res.z;
    arg3->w=res.w;
    return 1;
}

#pragma cplusplus on
extern "C" void *fn_801913E0(void *);
extern "C" M2C_UNK fn_801B1148(s32, s32, s32, s32);
extern "C" void *fn_800F4048(void *arg0, s32 arg1) {
    
    extern const f32 lbl_80572400;

    fn_801913E0(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_803F880C);
    M2C_FIELD(arg0, u8 **, 0x34) = ((u8 *)lbl_803F880C) + 0x38;
    M2C_FIELD(arg0, s32 *, 0x60) = arg1;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, f32 *, 0x68) = lbl_80572400;
    fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 0x45, 0, -1);
    M2C_FIELD(arg0, s32 *, 0x48) |= 2;
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v44(0x19, 1, -1);
    return arg0;
}
#pragma cplusplus reset

void *fn_800F40EC(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_801914B8(void *);
extern "C" void fn_800F4158(void *arg0) {
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x19);
    fn_801914B8(arg0);
}
#pragma cplusplus reset

void fn_800F41A0(void *arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_80191470(void *);

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2711);
    fn_80191470(arg0);
}

void fn_800F41DC(void *arg0) {
 void fn_80191518(void);
 M2C_UNK fn_801B3688(s32,s32);
 u32 fn_801B2D10(void*,s32);
 void *fn_801B3700(void*,s32,s32,s32);
 M2C_UNK fn_801B3040(void*,s32,s32);
 M2C_UNK fn_801B3A84(s32,s32);
 M2C_UNK fn_801B1148(s32,s32,s32,s32);
 void fn_801BE378();
 void fn_800F35AC(void*,s32);
 extern void *lbl_8056FF68;
 extern const f32 lbl_80572400; extern const f32 lbl_80572404; extern const f32 lbl_80572410; extern const f32 lbl_80572414;
 f32 var_f1;
 s32 var_r0;
 s32 var_r4;
 u32 temp_r3;
 void *temp_r5;
 void *var_r3;
 void *temp_r30;
 void *temp;
 fn_80191518();
 if(M2C_FIELD(arg0,u32*,4)&0x40000000) return;
 switch(M2C_FIELD(arg0,s32*,0x64)) {
 case 0:
  if(M2C_FIELD(arg0,f32*,0x68)>=lbl_80572410) {
   if(lbl_8056FF40==0 || fn_80188764()==0) var_r0=0;
   else var_r0=(M2C_FIELD(lbl_8056FF40,u64*,0x80)&0x200020)!=0;
   if(var_r0!=0) {
    M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),f32*,0x1c8)=fn_8036AF70(M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),void**,0x1a8));
    fn_801B3A84((s32)M2C_FIELD(arg0,void**,0x4c),0x45);
    fn_800F35AC(M2C_FIELD(arg0,void**,0x60),0);
    if(M2C_FIELD(lbl_8056FF68,s32*,0x240)>0) {
     fn_801B1148((s32)M2C_FIELD(arg0,void**,0x4c),9,0,-1);
     M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),f32*,0x1c8)=fn_8036AF70(M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),void**,0x1a8))-lbl_80572404;
    }
    M2C_FIELD(arg0,s32*,0x64)=2;
    break;
   }
  }
  if(fn_801B3688((s32)M2C_FIELD(arg0,void**,0x4c),0x45)==0) break;
  temp_r30=M2C_FIELD(arg0,void**,0x4c);
  if(M2C_FIELD(temp_r30,void**,0x21c)==0) var_r4=0;
  else {
   temp_r3=fn_801B2D10(temp_r30,0x45);
   temp_r5=M2C_FIELD(temp_r30,void**,0x21c);
   if(temp_r3>=M2C_FIELD(M2C_FIELD(temp_r5,void**,0x18),u32*,8)) var_r3=0;
   else var_r3=(u8*)M2C_FIELD(temp_r5,void**,0x1c)+temp_r3*0xc;
   if(var_r3!=0) {
    if(M2C_FIELD(var_r3,u8*,9)<=1) var_r4=0;
    else var_r4=M2C_FIELD(var_r3,s32*,4)+0xc;
   } else var_r4=0;
  }
  temp=fn_801B3700(M2C_FIELD(arg0,void**,0x4c),var_r4,0x2711,0);
  fn_801B3040(temp,M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),s32*,0x90),-1);
  fn_800F35AC(M2C_FIELD(arg0,void**,0x60),0);
  if(M2C_FIELD(lbl_8056FF68,s32*,0x240)>0) fn_801B1148((s32)M2C_FIELD(arg0,void**,0x4c),9,0,-1);
  M2C_FIELD(arg0,f32*,0x68)=lbl_80572400;
  M2C_FIELD(arg0,s32*,0x64)++;
 case 1:
  if(lbl_8056FF40==0 || fn_80188764()==0) var_r0=0;
  else var_r0=(M2C_FIELD(lbl_8056FF40,u64*,0x80)&0x200020)!=0;
  if(var_r0!=0) {
   fn_801B3A84((s32)M2C_FIELD(arg0,void**,0x4c),0x2711);
   M2C_FIELD(arg0,s32*,0x64)++;
   break;
  }
  if(M2C_FIELD(arg0,f32*,0x68)<lbl_80572414) break;
  M2C_FIELD(arg0,s32*,0x64)++;
 case 2:
  M2C_FIELD(arg0,s32*,0x64)++;
  break;
 case 3:
  ((void(*)(void*,s32,s32,s32,s32,f32))fn_801BE378)(arg0,5,0,0,0,lbl_80572400);
  break;
 }
 if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5c),u32*,0x18)&0x0ED00000)==0x0ED00000U) var_f1=lbl_80572400;
 else var_f1=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
 M2C_FIELD(arg0,f32*,0x68)+=var_f1;
}

s32 fn_800F44E0(s32 arg0, s32 arg1) {
    s32 fn_8019F8C0(s32);
    s32 fn_801C8110();
    extern void *lbl_8056FF68;

    if (arg1 == 1) {
        if (fn_8019F8C0(arg0 + 0x34) != 0xD) {
            return 0;
        }
        return M2C_FIELD(lbl_8056FF68, s32 *, 0x248) != 0x3F;
    }
    return fn_801C8110(arg0, arg1);
}

s32 fn_800F453C(void) {
    return 0;
}

void fn_800F4544(void *arg0) {
    M2C_UNK fn_803ABC60();
    void *temp_r3;

    fn_803ABC60();
    temp_r3 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_r3, s32 *, 0xB0) = (s32) (M2C_FIELD(temp_r3, s32 *, 0xB0) | 0x08000000);
}

M2C_UNK fn_800F4580(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_800F45F8(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

s32 fn_800F4668(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32)arg0;
}

void *fn_800F46D8(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800F4744(s32 arg0) {
    M2C_UNK fn_800F4580();
    fn_800F4580(arg0 - 0x34);
}

void fn_800F474C(s32 arg0, s32 arg1) {
    fn_800F33B8((void *) (arg0 - 0x34), arg1);
}

void fn_800F4754(s32 arg0) {
    M2C_UNK fn_800F45F8();
    fn_800F45F8(arg0 - 0x34);
}

void fn_800F475C(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F4668(void *, s32);
    fn_800F4668((void *)(arg0 - 0x34), arg1);
}

void fn_800F4764(s32 arg0, s32 arg1) {
    void *fn_800F46D8(void *, s32);
    fn_800F46D8((void *) (arg0 - 0x34), arg1);
}

void fn_800F476C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F5190();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4FC);
    if (temp_r3 != NULL) {
        fn_800F5190(temp_r3, arg0, arg1, arg2, arg3);
    }
}

M2C_UNK fn_800F47DC(void) {
    M2C_UNK fn_8019F2E8();
    s32 fn_801B4334(s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    extern s32 lbl_8056FFBC;
    void *obj;
    void *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    void *var_r3;
    void *p;

    obj = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1388, 0);
    if (obj != NULL && fn_801B4334((s32) obj, 0x2AF8) != 0) {
        fn_801B3A84((s32) obj, 0x2AF8);
        if (M2C_FIELD(obj, void **, 0x21C) == NULL) {
            var_r4 = 0;
        } else {
            temp_r3 = fn_801B2D10(obj, 0x44);
            temp_r5 = M2C_FIELD(obj, void **, 0x21C);
            if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
                var_r3 = NULL;
            } else {
                var_r3 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
            }
            if (var_r3 != NULL) {
                if (M2C_FIELD(var_r3, u8 *, 9) == 0) {
                    var_r4 = 0;
                } else {
                    var_r4 = M2C_FIELD(var_r3, s32 *, 4);
                }
            } else {
                var_r4 = 0;
            }
        }
        p = fn_801B3700(obj, var_r4, 0x2AF8, 0);
        if (p != NULL) {
            fn_801B3040(p, M2C_FIELD(obj, s32 *, 0x90), -1);
            M2C_FIELD(p, u32 *, 0xE8) |= 0x20;
        }
    }
}

void fn_800F48E8(void *arg0, void *arg1) {
    s32 fn_800F4C0C(void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_801CAC58(void *);

    extern const f32 lbl_80572418;
    s32 idx;
    s32 sel;
    Vec4 v;

    idx = fn_800F4C0C(arg0);
    if (arg1 == NULL || M2C_FIELD(arg1, void **, 0x184) == NULL) {
        return;
    }
    M2C_FIELD(arg1, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(arg1, u32 *, 0xB0) |= 0x40;
    sel = fn_8039E28C(M2C_FIELD(arg1, void **, 0x184));
    if (idx < 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x94) == 0x138C) {
        switch (M2C_FIELD(arg1, s32 *, 0x94)) {
        case 0x138C: sel = 0; break;
        case 0x138D: sel = 1; break;
        case 0x138A: sel = 2; break;
        case 0x138B: sel = 3; break;
        case 0x138E: sel = 4; break;
        default: return;
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x94) == 0x138D) {
        switch (M2C_FIELD(arg1, s32 *, 0x94)) {
        case 0x138D: sel = 0; break;
        case 0x138C: sel = 1; break;
        case 0x138B: sel = 2; break;
        case 0x138A: sel = 3; break;
        case 0x138E: sel = 4; break;
        default: return;
        }
    }
    v = ((Vec4 (*)[5])lbl_803BC340)[idx][sel];
    if (M2C_FIELD(arg0, s32 *, 0x94) == 0x138D) {
        v.x = -v.x;
        if (M2C_FIELD(arg1, s32 *, 0x94) == 0x138A) {
            v.x = v.x + lbl_80572418;
        }
    }
    fn_8039E544(M2C_FIELD(arg1, void **, 0x184), &v);
    M2C_FIELD(arg1, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(arg1, u32 *, 0xB0) |= 0x40;
    fn_801CAC58(arg1);
}

M2C_UNK fn_800F4ACC(void) {
    M2C_UNK fn_8019F2E8();
    void fn_800F4BA8(void *);
    extern s32 lbl_8056FFBC;
    extern s32 lbl_8056FF6C;
    extern void *lbl_8056FF68;

    fn_800F4BA8((void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1388, 0));
    fn_800F4BA8((void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1389, 0));
    fn_800F4BA8((void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x138C, 0));
    fn_800F4BA8((void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x138D, 0));
    fn_800F4BA8((void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x138A, 0));
    fn_800F4BA8((void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x138B, 0));
    fn_800F4BA8((void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x138E, 0));
    if (lbl_8056FF6C == 0) {
        void *p = lbl_8056FF68;
        M2C_FIELD(p, s32 *, 0x240) = 0;
        return (M2C_UNK) p;
    }
}

void fn_800F4BA8(void *arg0);
void fn_800F4BA8(void *arg0) {
    M2C_UNK fn_801B2D40(void *);
    M2C_UNK fn_801CAC58(void *);
    M2C_UNK fn_8039E28C(void *);

    if (arg0 != NULL) {
        fn_801B2D40(arg0);
        if (M2C_FIELD(arg0, void **, 0x184) != NULL) {
            fn_8039E28C(M2C_FIELD(arg0, void **, 0x184));
            M2C_FIELD(arg0, s32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(arg0, s32 *, 0xB0) |= 0x40;
            fn_801CAC58(arg0);
        }
    }
}

#pragma push
#pragma global_optimizer off
s32 fn_800F4C0C(void *arg0);
s32 fn_800F4C0C(void *arg0) {
    extern void *lbl_8056FF68;
    s32 id;
    s32 v;
    id = M2C_FIELD(arg0, s32 *, 0x94);
    v = M2C_FIELD(lbl_8056FF68, s32 *, 0x240);
    if (id == 0x138C) {
        if (v >= 4 && v <= 6) return v - 4;
    } else if (id == 0x138D) {
        if (v >= 1 && v <= 3) return v - 1;
    }
    return -1;
}
#pragma global_optimizer reset

M2C_UNK fn_800F4C60(void) {
    M2C_UNK fn_8019F2E8();
    s32 fn_801B4334(s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    extern s32 lbl_8056FFBC;
    extern void *lbl_8056FF68;
    void *obj;
    s32 flag;
    s32 state;
    void *temp_r5;
    s32 var_r4;
    void *var_r3;
    void *p;

    obj = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1388, 0);
    if (obj != NULL) {
        flag = M2C_FIELD(lbl_8056FF68, s32 *, 0x240);
        state = fn_801B2D10(obj, 7);
        if (state != 7 && flag != 0 && fn_801B4334((s32) obj, 0x4E20) == 0) {
            if (M2C_FIELD(obj, void **, 0x21C) == NULL) {
                var_r4 = 0;
            } else {
                state = fn_801B2D10(obj, state);
                temp_r5 = M2C_FIELD(obj, void **, 0x21C);
                if (state >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
                    var_r3 = NULL;
                } else {
                    var_r3 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + state * 0xC;
                }
                if (var_r3 != NULL) {
                    if (M2C_FIELD(var_r3, u8 *, 9) == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = M2C_FIELD(var_r3, s32 *, 4);
                    }
                } else {
                    var_r4 = 0;
                }
            }
            p = fn_801B3700(obj, var_r4, 0x4E20, 0);
            fn_801B3040(p, M2C_FIELD(obj, s32 *, 0x90), -1);
            M2C_FIELD(p, u32 *, 0xE8) |= 1;
        }
    }
}

#pragma cplusplus on
extern "C" void fn_800F4D88(void) {

s32 fn_801B4334(s32,s32);
extern s32 lbl_8056FFBC;
extern void *lbl_8056FF68;
s32 n;
s32 found;
UnkSelectionOwner *obj;
found=(s32)FindObject(0x1388);
if(found) {
n=M2C_FIELD(lbl_8056FF68,s32*,0x240);
obj=(UnkSelectionOwner*)fn_801B4334(found,0x2AF8);
if(obj && n>0) {
if(n<=3) {obj->selection.v06(5);obj->selection.v06(6);obj->selection.v06(7);}
else if(n<=6) {obj->selection.v06(1);obj->selection.v06(2);obj->selection.v06(3);}
}
}
}

#pragma pop

s32 fn_800F4E98(void *arg0) {
    s32 temp_r3;
    s32 var_r3;

    temp_r3 = fn_800F4C0C(arg0);
    if (temp_r3 < 0) {
        return 0;
    }
    var_r3 = (temp_r3 + 1) * 0x1555;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x94) == 0x138D) {
        var_r3 = -var_r3;
    }
    return var_r3;
}

void fn_800F4EEC(void *arg0) {
 s32 fn_800F4C0C(void *); M2C_UNK fn_801B27DC(void *,s32);
 u32 fn_801B2D10(void *,s32); void *fn_801B3700(void *,s32,s32,s32); M2C_UNK fn_801B3040(void *,s32,s32);
 M2C_UNK fn_801C8D28(void *); M2C_UNK fn_8039E270(void *,void *);
 void *table; void *entry; u32 index; s32 value; void *item; s32 type; void *effect; void *parent; void *pos; void *owner;
 type=fn_800F4C0C(arg0); if(type>2) type=2; if(type<0) type=0;
 if(!M2C_FIELD(arg0,void **,0x21C)) entry=NULL; else {index=fn_801B2D10(arg0,0x45); table=M2C_FIELD(arg0,void **,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(table,void **,0x18),u32 *,8)) entry=NULL;
 else entry=(u8 *)M2C_FIELD(table,void **,0x1C)+index*12;}
 if((u8)type>=M2C_FIELD(entry,u8 *,8)) item=NULL;
 else item=(u8 *)M2C_FIELD(entry,void **,0)+(u8)type*40;
 owner=M2C_FIELD(arg0,void **,0x46C); fn_801B27DC(owner,M2C_FIELD(item,s32 *,4));
 if(!M2C_FIELD(arg0,void **,0x21C)) value=0;
 else { index=fn_801B2D10(arg0,0x43); table=M2C_FIELD(arg0,void **,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(table,void **,0x18),u32 *,8)) entry=NULL;
 else entry=(u8 *)M2C_FIELD(table,void **,0x1C)+index*12;
 if(entry) { if(M2C_FIELD(entry,u8 *,9)<=1) value=0; else value=M2C_FIELD(entry,s32 *,4)+12; } else value=0;
 }
 effect=fn_801B3700(arg0,value,0x55F2,1);
 parent=M2C_FIELD(arg0,void **,0x46C);
 if(parent) { fn_801C8D28(parent); pos=(u8 *)parent+0x150; } else { fn_801C8D28(arg0); pos=(u8 *)arg0+0x150; }
 fn_8039E270((u8 *)effect+0x114,pos); M2C_FIELD(effect,u32 *,0xE8)|=2;
 #pragma cplusplus on
 if(M2C_FIELD(arg0,s32 *,0x94)==0x138C) ((V4 *)((u8 *)effect+0x14))->v03(type+500,1);
 else ((V4 *)((u8 *)effect+0x14))->v03(type+503,1);
 #pragma cplusplus reset
 if(!M2C_FIELD(arg0,void **,0x21C)) value=0;
 else { index=fn_801B2D10(arg0,0x45); table=M2C_FIELD(arg0,void **,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(table,void **,0x18),u32 *,8)) entry=NULL;
 else entry=(u8 *)M2C_FIELD(table,void **,0x1C)+index*12;
 if(entry) { if((u8)type>=M2C_FIELD(entry,u8 *,9)) value=0; else value=M2C_FIELD(entry,s32 *,4)+(u8)type*12; } else value=0;
 }
 effect=fn_801B3700(arg0,value,0x55F1,0);
 fn_801B3040(effect,M2C_FIELD(owner,s32 *,0x90),-1);
}

void fn_800F5154(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);

    fn_801B3A84(arg0, 0x55F1);
    fn_801B3A84(arg0, 0x55F2);
}

void * fn_800F5190(void *arg0);

/* s32 fn_801C8110(void *, s32); */

M2C_UNK fn_801A3E10(void *a);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the trans
/* Slirty. */

const s32 lbl_803BCA40[];

M2C_UNK fn_801B3040(void *, s32, s32);

/* s32 fn_8019F2E8(s32, s32, s32); */

f32 fn_800B4758(s32);

/* M2C_UNK fn_801C19C8(void *, s32

/* s32 fn_8019F2E8(s32,s32,s32); */

s32 fn_80142D94(void *arg0, Vec4 *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, f32 angle);

/* .rodata 803BC2D0-803BC430 */
const u8 lbl_803BC2D0[72] = {
    0, 0, 0, 0, 0, 0, 0, 0x67, 0, 0, 0, 1, 0, 0, 0, 1,
    0, 0, 0, 0x68, 0, 0, 0, 2, 0, 0, 0, 2, 0, 0, 0, 0x69,
    0, 0, 0, 4, 0, 0, 0, 5, 0, 0, 0, 0x64, 0, 0, 0, 8,
    0, 0, 0, 4, 0, 0, 0, 0x65, 0, 0, 0, 0x10, 0, 0, 0, 3,
    0, 0, 0, 0x66, 0, 0, 0, 0x20
};
const u8 lbl_803BC318[39] = {
    0x5B, 0x53, 0x4C, 0x47, 0x5D, 0x5B, 0x45, 0x6E, 0x74, 0x5D, 0x20, 0x50, 0x75, 0x74, 0x20, 0x73,
    0x70, 0x69, 0x72, 0x61, 0x6C, 0x2E, 0x28, 0x4E, 0x6F, 0x3D, 0x25, 0x64, 0x2C, 0x20, 0x50, 0x75,
    0x74, 0x3D, 0x25, 0x64, 0x29, 0x2E, 0
};
const u32 lbl_803BC340[60] = {
    0xC3918000, 0x44738000, 0x42C20000, 0, 0xC2B80000, 0x42500000, 0x41E80000, 0,
    0xC3C20000, 0x44700000, 0xC3B38000, 0, 0xC2B80000, 0x42D20000, 0x41A00000, 0,
    0, 0, 0, 0, 0xC39E8000, 0x4473C000, 0x42740000, 0,
    0xC2C00000, 0x42200000, 0x43AC8000, 0, 0xC40C4000, 0x446FC000, 0xC3958000, 0,
    0x42C80000, 0x429E0000, 0x43B10000, 0, 0xC3080000, 0, 0x41600000, 0,
    0xC3B48000, 0x4473C000, 0x425C0000, 0, 0x43890000, 0xC1D00000, 0x4420C000, 0,
    0xC4208000, 0x446F0000, 0xC3070000, 0, 0x43FB0000, 0x429A0000, 0x43B10000, 0,
    0xC3220000, 0, 0x432E0000, 0
};

/* .sdata2 80572400-80572420 */
const f32 lbl_80572400 = 0.0f;
const f32 lbl_80572404 = 1.0f;
const f32 lbl_80572408 = 80.0f;
const f32 lbl_8057240C = 1.10000002f;
const f32 lbl_80572410 = 10.0f;
const f32 lbl_80572414 = 120.0f;
const f32 lbl_80572418 = 100.0f;
const f32 lbl_8057241C = 87.0f;
