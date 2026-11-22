/* Functions from 0x801341DC to 0x801353AC, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern void *lbl_803FF848[];
extern void *lbl_803FF8A0[];
extern void *lbl_803FF900[];
extern void *lbl_803FF960[];
M2C_UNK fn_801C19C8(void *, s32);

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

void fn_800F0240(void);
s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0470(s32 arg0);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
void fn_800F0D20(void);
void fn_800F6E6C(s32 arg0);

M2C_UNK fn_8018CC3C();
M2C_UNK fn_8018CD3C(void *);
void fn_8018CEA4();
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_803ABC68(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_80193B68();
extern void fn_80193E5C();
extern void fn_80193E88();
extern void fn_80196500();
extern void fn_801965AC();
extern void fn_8019667C();
extern void fn_80196A94();
extern void fn_80197718();
extern void fn_8019A3D0();
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A5778();
extern void fn_801A57C0();
extern void fn_801A57C4();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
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
extern void fn_801BC2B8();
extern void fn_801BC388();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);
M2C_UNK fn_801AF97C(void *,s32);

extern void *lbl_8056FFC8;

void fn_801BFED8(void *, s16);

extern const f32 lbl_80572CCC;

u32 fn_801B2D10(void *, s32);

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
extern "C" static inline void ActorVt_v44_19(void *obj) { ((ActorVt *) obj)->v44(0x19, 1, -1); }

extern "C" static inline s32 ActorVt_v21(void *obj) { return ((ActorVt *) obj)->v21(); }
extern "C" static inline void ActorVt_v45(void *obj, s32 arg) { ((ActorVt *) obj)->v45(arg); }

extern "C" s32 fn_801C113C(void *);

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
extern "C" static inline void SelectionSet(void *obj, s32 value) {
    ((UnkSelectionOwner *)obj)->selection.v03(value, 1);
}

extern "C" M2C_UNK fn_801B2C3C(s32, s32, s32);

extern "C" M2C_UNK fn_801B3A84(s32, s32);

#pragma cplusplus reset

extern M2C_UNK lbl_8056FF88;

M2C_UNK fn_801A3E10(void *a);

M2C_UNK fn_801C1B48(void *a, u8 *b);
void fn_8039E9C0(void *a, void *b, s32 c);

s32 fn_8039E1C8(s32);
const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

f32 fn_800B4758(s32);

/* data (moved from auto_data/sdata2_80572CB0.c) */
const f32 lbl_80572CC0 = 1.0f;
const f32 lbl_80572CC4 = 0.001f;
const f32 lbl_80572CC8 = 18.204445f;
const f32 lbl_80572CCC = 0.0f;

s32 fn_801341DC(void *arg0, s32 arg1, void *arg2, void *arg3) {
    f32 fn_800B4758(s32);
    f32 fn_80381560(s32);
    s32 fn_80381544(f32);
    s32 fn_8036B1F4(s32, s32, s32, s32);
    void fn_8039E9C0(void *, void *, s32);
    f32 fn_8039DF18(f32);
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80572CC0;    extern const f32 lbl_80572CC4;    extern const f32 lbl_80572CC8;    extern const f32 lbl_80572CCC;
    f32 var_f31;
    f32 speed;
    s32 value;
    s32 p;

    var_f31 = fn_800B4758(M2C_FIELD(arg0, s32 *, 0x238) + 0x7AC);
    if (var_f31 <= lbl_80572CC4) {
        var_f31 = lbl_80572CC0;
    }
    value = fn_80381544(fn_80381560(arg1) / var_f31);
    p = fn_8036B1F4(M2C_FIELD(arg0, s32 *, 0x1A8), 2, 0, 0);
    fn_8039E9C0((void *) p, (void *) p, value);
    *(s32 *) arg2 += value;
    if (M2C_FIELD(arg0, void **, 0x184) != NULL) {
        fn_8039E9C0(M2C_FIELD(arg0, void **, 0x184), M2C_FIELD(arg0, void **, 0x184), value);
        M2C_FIELD(arg0, u32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(arg0, u32 *, 0xB0) |= 0x40;
    }
    value = fn_80381544(lbl_80572CC8);
    if (fn_80381560((s32) fn_8039DF18((f32) (arg1 - *(s32 *) arg2))) < (f32) value) {
        return 1;
    }
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000U) {
        speed = lbl_80572CCC;
    } else {
        speed = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    *(f32 *) arg3 += speed;
    if (*(f32 *) arg3 >= var_f31) {
        return 1;
    }
    return 0;
}

s32 fn_80134374(void *arg0, void *arg1) {
    M2C_UNK fn_801C8D28(void *);
    f64 fn_8022457C(f32, f32);
    s32 fn_80381544(f32);
    
    f32 dy;
    f32 dx;

    fn_801C8D28(arg1);
    fn_801C8D28(arg0);
    dy = M2C_FIELD(arg1, f32 *, 0x2A4) - M2C_FIELD(arg0, f32 *, 0x2A4);
    dx = M2C_FIELD(arg1, f32 *, 0x29C) - M2C_FIELD(arg0, f32 *, 0x29C);
    return fn_80381544(10430.378f * (f32) fn_8022457C(dx, dy));
}

void *fn_801343E4(void *arg0) {
    M2C_UNK fn_801A3E10(void *);
    M2C_UNK fn_801C1B48(void *, u8 *);
    
    u8 *vt;

    fn_801A3E10(arg0);
    vt = ((u8 *)lbl_803FF960);
    *(void **)((char *)arg0 + 0x10) = vt;
    *(void **)((char *)arg0 + 0x34) = vt + 0x38;
    *(s32 *)((char *)arg0 + 0x4CC) = 0;
    fn_801C1B48(arg0, vt + 0x38);
    return arg0;
}

s32 fn_80134438(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
void *fn_8001787C(s32);
void *fn_801345D8();
void *fn_80134B8C();
  void *fn_80134EB4(void *, void *, s32, s32, s32);
void *p;
switch(arg1) {
case 9: p=fn_8001787C(0x84); if(p) p=fn_801345D8(p,arg0,arg1,arg2,arg3); return (s32)p;
case 14: p=fn_8001787C(0x88); if(p) p=fn_80134B8C(p,arg0,arg1,arg2,arg3); return (s32)p;
case 5: p=fn_8001787C(0x74); if(p) p=fn_80134EB4(p,arg0,arg1,arg2,arg3); return (s32)p;
}
return 0;
}

s32 fn_8013451C(void *arg0, void *arg1) {
    s32 fn_801A7E28();
    extern s32 lbl_8056FFBC;
    s32 ret;
    void **p;
    void *obj;
    s32 a;
    s32 b;

    ret = fn_801A7E28();
    if (ret == 0) {
        return 0;
    }
    p = M2C_FIELD((void *) lbl_8056FFBC, void ***, 0xD40);
    if (p != NULL) {
        obj = *p;
    } else {
        obj = NULL;
    }
    if (obj == NULL) {
        return ret;
    }
    a = fn_80134374(arg0, obj);
    b = fn_80134374(arg0, arg1);
    if ((a < 0 && b >= 0) || (a >= 0 && b < 0)) {
        return 0;
    }
    return 1;
}

void * fn_801345D8(void *arg0);
void *fn_801345D8(void *arg0) {
M2C_UNK fn_801963BC();
s32 fn_80134374(void *,void *);
M2C_UNK fn_801B2C3C(s32,s32,s32);
u32 fn_801B2D10(void *,s32);
void *fn_801B3700(void *,s32,s32,s32);
M2C_UNK fn_801B3A84(s32,s32);
s32 fn_80381544(f32);
f32 fn_80381560(s32);
f32 fn_8039DF18(f32);
M2C_UNK fn_8039E270(void *,void *);

extern const f32 lbl_80572CCC;
extern s32 lbl_8056FFBC;
void **p;
void *owner,*table,*entry,*effect,*other;
s32 direction,threshold,id;
u32 index;
fn_801963BC();
M2C_FIELD(arg0,void **,0x10)=((u8 *)lbl_803FF900);
M2C_FIELD(arg0,void **,0x34)=((u8 *)lbl_803FF900)+0x38;
M2C_FIELD(arg0,s32 *,0x70)=0;
M2C_FIELD(arg0,s32 *,0x74)=0;
M2C_FIELD(arg0,s32 *,0x78)=0;
M2C_FIELD(arg0,f32 *,0x7C)=lbl_80572CCC;
M2C_FIELD(arg0,f32 *,0x80)=lbl_80572CCC;
owner=M2C_FIELD(arg0,void **,0x4C);
p=M2C_FIELD(lbl_8056FFBC,void ***,0xD40);
other=p?*p:0;
direction=fn_80134374(owner,other);
if(direction<0) M2C_FIELD(arg0,s32 *,0x78)=-0x2000;
else M2C_FIELD(arg0,s32 *,0x78)=0x2000;
owner=M2C_FIELD(arg0,void **,0x4C);
threshold=fn_80381544(182.04445f);
if(fn_80381560((s32)fn_8039DF18((f32)(M2C_FIELD(arg0,s32 *,0x78)-M2C_FIELD(owner,s32 *,0x4CC))))<(f32)threshold) M2C_FIELD(arg0,s32 *,0x70)=1;
else {
fn_801B3A84(M2C_FIELD(arg0,s32 *,0x4C),0x2A94);
owner=M2C_FIELD(arg0,void **,0x4C);
if(!M2C_FIELD(owner,void **,0x21C)) id=0;
else {
index=fn_801B2D10(owner,0x28);
table=M2C_FIELD(owner,void **,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void **,0x18),u32 *,8)) entry=0;
else entry=M2C_FIELD(table,u8 **,0x1C)+index*12;
if(entry) { if(!M2C_FIELD(entry,u8 *,9)) id=0; else id=M2C_FIELD(entry,s32 *,4); } else id=0;
}
effect=fn_801B3700(M2C_FIELD(arg0,void **,0x4C),id,0x2A94,0);
fn_8039E270((u8 *)effect+0x114,M2C_FIELD(arg0,u8 **,0x4C)+0x368);
M2C_FIELD(effect,u32 *,0xE8)|=0xA;
if(direction<0) {
SelectionSet(effect,0x64);
fn_801B2C3C(M2C_FIELD(arg0,s32 *,0x4C),0x16,0x43);
} else {
SelectionSet(effect,0x65);
fn_801B2C3C(M2C_FIELD(arg0,s32 *,0x4C),0x16,0x44);
}
ActorVt_v44_19(M2C_FIELD(arg0,void **,0x4C));
}
M2C_FIELD(arg0,u32 *,4)|=0x20000000;
M2C_FIELD(arg0,u32 *,0x48)|=4;
return arg0;
}

void fn_80134858(void *arg0) {
    M2C_UNK fn_803ABC60();
    s32 fn_801341DC(void *, s32, void *, void *);
    f32 fn_800B4758(s32);
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_8039E270(void *, void *);
    void fn_8036AFF0(s32, void *, s32);
    M2C_UNK fn_8039E29C(void *);
    M2C_UNK fn_8039E2A8(void *, void *, void *);
    extern const f32 lbl_80572CCC;
    f32 sp38[12];
    f32 sp8[12];
    f32 f1;
    u8 *obj;

    fn_803ABC60();
    switch (M2C_FIELD(arg0, s32 *, 0x70)) {
    case 0:
        if (fn_801341DC(M2C_FIELD(arg0, void **, 0x4C), M2C_FIELD(arg0, s32 *, 0x78),
                        (u8 *) M2C_FIELD(arg0, void **, 0x4C) + 0x4CC, (u8 *) arg0 + 0x7C) != 0) {
            ActorVt_v45(M2C_FIELD(arg0, void **, 0x4C), 0x19);
            M2C_FIELD(arg0, u32 *, 4) &= 0xDFFFFFFF;
            M2C_FIELD(arg0, s32 *, 0x70) = 1;
            M2C_FIELD(arg0, f32 *, 0x80) = lbl_80572CCC;
        }
        break;
    case 1:
        if (!(M2C_FIELD(arg0, f32 *, 0x80)
              < fn_800B4758(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x238) + 0x7B4))) {
            M2C_FIELD(arg0, s32 *, 0x74) = 1;
        }
        break;
    }
    obj = (u8 *) (s32) fn_801B4334((s32) M2C_FIELD(arg0, void **, 0x4C), 0x2A94);
    if (obj != NULL) {
        fn_8039E270(sp38, (u8 *) M2C_FIELD(arg0, void **, 0x4C) + 0x368);
        fn_8036AFF0(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x1A8), sp8, 2);
        fn_8039E29C(sp8);
        fn_8039E2A8(sp38, sp38, sp8);
        fn_8039E270(obj + 0x114, sp38);
        M2C_FIELD(obj, u32 *, 0xE8) |= 2;
    }
    if (ActorVt_v21(arg0) != 0) {
        M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
    }
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        f1 = lbl_80572CCC;
    } else {
        f1 = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    M2C_FIELD(arg0, f32 *, 0x80) = M2C_FIELD(arg0, f32 *, 0x80) + f1;
}

void fn_801349E4(void *arg0) {
    struct Vec4_801349E4 { f32 x, y, z, w; };
    extern const u32 lbl_803BF2D0[];
    extern s32 lbl_805709A0;
    
    M2C_UNK fn_80196964(void *);
    s32 fn_801C113C(void *);
    M2C_UNK fn_80362950(s32);
    M2C_UNK fn_80362968(s32);
    M2C_UNK fn_80362980(s32);
    M2C_UNK fn_8036298C(s32, s32);
    M2C_UNK fn_80362BB0(void *);
    void fn_8036AFF0(s32, void *, s32);
    M2C_UNK fn_8036B788(s32);
    M2C_UNK fn_8039E2A8(void *, void *, void *);
    M2C_UNK fn_8039E3D0(s32, s32, void *);
    struct Vec4_801349E4 v;
    f32 mtx[3][4];
    u64 saved;
    s32 gfx;
    s32 mat;
    BOOL check;

    fn_80196964(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x68) && ((struct ActorVt *)arg0)->v20()) {
        gfx = lbl_805709A0;
        saved = M2C_FIELD(M2C_FIELD(gfx, void **, 0x120), u16 *, 0x42);
        fn_80362BB0((void *)gfx);
        M2C_FIELD(M2C_FIELD(gfx, void **, 0x120), u16 *, 0x42) = 6000;
        fn_80362950(lbl_805709A0);
        fn_8036298C(lbl_805709A0, (s32)M2C_FIELD(arg0, void **, 0x4c) + 0x368);
        fn_8036AFF0(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4c), s32 *, 0x1A8), mtx, 2);
        mat = fn_80362980(lbl_805709A0);
        fn_8039E2A8((void *)mat, (void *)mat, mtx);
        check = fn_801C113C(M2C_FIELD(arg0, void **, 0x4c)) == 0;
        if (check) {
            mat = fn_80362980(lbl_805709A0);
            v = (*(const struct Vec4_801349E4 *)lbl_803BF2D0);
            v.y = 100.0f;
            fn_8039E3D0(mat, mat, &v);
        }
        fn_8036B788(M2C_FIELD(arg0, s32 *, 0x68));
        fn_80362968(lbl_805709A0);
        gfx = lbl_805709A0;
        fn_80362BB0((void *)gfx);
        M2C_FIELD(M2C_FIELD(gfx, void **, 0x120), u16 *, 0x42) = saved & 0xffff;
    }
}

s32 fn_80134B30(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 0x70) - 1) == 0;
}

s32 fn_80134B44(void *arg0) {
    s32 fn_8019773C();
    s32 var_r31;

    var_r31 = 0;
    if (((s32) M2C_FIELD(arg0, s32 *, 0x74) != 0) && (fn_8019773C() != 0)) {
        var_r31 = 1;
    }
    return var_r31;
}

void * fn_80134B8C(void *arg0);
void *fn_80134B8C(void *arg0) {
    M2C_UNK fn_8018C9F0();

    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FF8A0);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FF8A0) + 0x38;
    *(s32 *)((char *)arg0 + 0x48) = *(s32 *)((char *)arg0 + 0x48) | 0x20;
    return arg0;
}

void *fn_801B437C(s32 a);

M2C_UNK fn_8039E2A8(void *a, void *b, void *c);
#pragma cplusplus on

extern "C" void fn_80134BDC(void *arg0, s32 arg1) {
    u8 mtx[0x30];
    UnkSelectionOwner *owner;
    u8 *obj;
    u8 *cam;
    void *p;
    s32 t;

    if (arg1 == 0x2C) {
        owner = (UnkSelectionOwner *)fn_801B4334(*(s32 *)((u8 *)arg0 + 0x4C), 0x16);
        t = fn_8039E1C8(2);
        owner->selection.v03(t + 100000, 1);
        obj = (u8 *)fn_801B437C(*(s32 *)((u8 *)arg0 + 0x4C));
        cam = *(u8 **)((u8 *)arg0 + 0x4C);
        fn_801C8D28(cam);
        fn_8039E270(mtx, cam + 0x150);
        p = *(void **)(*(u8 **)((u8 *)arg0 + 0x4C) + 0x184);
        if (p != 0) {
            fn_8039E2A8(mtx, mtx, p);
        }
        fn_8039E270(obj + 0x114, mtx);
        *(s32 *)(obj + 0xE8) |= 2;
    }
}

#pragma opt_propagation off
extern "C" void fn_80134CB0(void *arg0)
{
  u32 fn_801B2D10(void *, s32);
  M2C_UNK fn_801AF97C(void *, s32);
  M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
  f32 fn_801AFD10(void *, void *, void *, s32, s32, s32);
  f32 fn_8039DF9C(f32, f32);
  void *fn_801B38B0(void *, s32, s32, void *);
  M2C_UNK fn_801A0C20(s32, s32, s32, s32, s32, f32);
  extern s32 lbl_8056FFBC;
  extern M2C_UNK lbl_8056FF88;
  
  extern const f32 lbl_80572CCC;
  void **list;
  u32 count;
  void *owner;
  void *src;
  s32 handle;
  u32 i;
  u32 index;
  void *actor;
  void *table;
  s8 *new_var;
  void *entry;
  void *obj;
  void *ctx;
  s32 offset;
  f32 scale;
  f32 distance;
  count = M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0);
  list = (void **) (((u8 *) lbl_8056FFBC) + 0xBB4);
  if (lbl_8056FF88)
  {
    owner = M2C_FIELD(lbl_8056FF88, void **, 0x88);
  }
  else
  {
    owner = 0;
  }
  if (owner)
  {
    fn_801AF97C(owner, 0);
    src = M2C_FIELD(arg0, void **, 0x4C);
    offset = (M2C_FIELD(arg0, s32 *, 0x60)) + 0x1B;
    if (!(M2C_FIELD(src, void **, 0x21C)))
    {
      handle = 0;
    }
    else
    {
      index = fn_801B2D10(src, offset);
      table = M2C_FIELD(src, void **, 0x21C);
      if (index >= (M2C_FIELD((M2C_FIELD(table, void **, 0x18)), u32 *, 8)))
      {
        entry = 0;
      }
      else
      {
        entry = ((u8 *) (M2C_FIELD(table, void **, 0x1C))) + (index * 12);
      }
      if (entry)
      {
        if (!(M2C_FIELD(entry, u8 *, 9)))
        {
          handle = 0;
        }
        else
        {
          handle = M2C_FIELD(entry, s32 *, 4);
        }
      }
      else
      {
        handle = 0;
      }
    }
    for (i = 0; i < count; list++, i++)
    {
      f32 angle;
      f32 heading;
      actor = *list;
      src = M2C_FIELD(arg0, void **, 0x4C);
      angle = fn_8039DF9C((M2C_FIELD(src, f32 *, 0xBC)) - (M2C_FIELD(actor, f32 *, 0xBC)), (M2C_FIELD(src, f32 *, 0xC4)) - (M2C_FIELD(actor, f32 *, 0xC4)));
      distance = fn_801AFD10(owner, *((void **) (new_var = ((s8 *) arg0) + 0x4C)), actor, 0, M2C_FIELD(arg0, s32 *, 0x60), 1);
      heading = 0.01f * angle;
      fn_801AF724(owner, M2C_FIELD((M2C_FIELD(arg0, void **, 0x4C)), s32 *, 0x90), M2C_FIELD(actor, s32 *, 0x90), 0, 1, heading, distance, lbl_80572CCC);
      obj = fn_801B38B0(M2C_FIELD(arg0, void **, 0x4C), handle, (M2C_FIELD(arg0, s32 *, 0x60)) + 0x2774, actor);
      if (obj)
      {
        M2C_FIELD(obj, f32 *, 0xFC) = heading;
      }
      offset = (M2C_FIELD(arg0, s32 *, 0x60)) + 15;
      table = ((u8 *) (M2C_FIELD((M2C_FIELD(arg0, void **, 0x4C)), void **, 0x238))) + (offset * 12);
      if ((M2C_FIELD(table, s32 *, 0x3B0)) >= 0)
      {
        ctx = (lbl_8056FF88) ? (M2C_FIELD(lbl_8056FF88, void **, 0x9C)) : (0);
        fn_801A0C20(M2C_FIELD(ctx, s32 *, 0x4C), M2C_FIELD(table, s32 *, 0x3B0), M2C_FIELD(table, s32 *, 0x3B8), 0, -1, heading);
      }
    }

  }
}
extern "C" void *fn_80134EB4(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_80193AF0(void *);
    s32 fn_80381544(f32);
    f32 fn_80381560(s32);
    f32 fn_8039DF18(f32);
    u8 *vt;
    void *actor;
    s32 n;

    fn_80193AF0(arg0);
    vt = ((u8 *)lbl_803FF848);
    M2C_FIELD(arg0, u8 **, 0x10) = vt;
    M2C_FIELD(arg0, u8 **, 0x34) = vt + 0x38;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    actor = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(arg0, s32 *, 0x6C) = -M2C_FIELD(actor, s32 *, 0x4CC);
    M2C_FIELD(arg0, f32 *, 0x70) = lbl_80572CCC;
    n = fn_80381544(182.04445f);
    if (fn_80381560((s32) fn_8039DF18((f32) (M2C_FIELD(arg0, s32 *, 0x6C) - M2C_FIELD(actor, s32 *, 0x4CC)))) < (f32) n) {
        M2C_FIELD(arg0, s32 *, 0x68) = 1;
    } else {
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v44(0x19, 1, -1);
    }
    return arg0;
}
#pragma cplusplus reset

void *fn_80134FBC(void *arg0, s32 arg1) {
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

void fn_80135028(void *arg0) {
    M2C_UNK fn_80193BA8(void *);
    M2C_UNK fn_8039E28C(void *);
    void *temp_r3;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x4C);
    temp_r3 = M2C_FIELD(temp_r4, void **, 0x184);
    if (temp_r3 != NULL) {
        fn_8039E28C(temp_r3);
        temp_r3 = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(temp_r3, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(temp_r3, s32 *, 0xB0) |= 0x40;
    }
    fn_80193BA8(arg0);
}

#pragma cplusplus on

extern "C" M2C_UNK fn_80193BB0(void *);
extern "C" void fn_80135088(void *arg0) {
    void *p;

    switch (M2C_FIELD(arg0, s32 *, 0x68)) {
    case 0:
        p = M2C_FIELD(arg0, void **, 0x4C);
        if (fn_801341DC(p, M2C_FIELD(arg0, s32 *, 0x6C), (u8 *) p + 0x4CC, (u8 *) arg0 + 0x70) != 0) {
            M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x19);
            M2C_FIELD(arg0, s32 *, 0x68) = 1;
        }
        break;
    case 1:
        fn_80193BB0(arg0);
        break;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" M2C_UNK fn_801B7410(void *);
extern "C" void fn_8013510C(ActorVt *arg0) {
    arg0->v22();
    fn_801B7410(arg0);
}
#pragma cplusplus reset

M2C_UNK fn_8013514C(void *arg0, s32 arg1) {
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

M2C_UNK fn_801351C4(void *arg0, s32 arg1) {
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

M2C_UNK fn_80135234(void *arg0, s32 arg1) {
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

M2C_UNK fn_801352A4(void *arg0, s32 arg1) {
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

void fn_80135314(s32 arg0) {
    M2C_UNK fn_8013514C();
    fn_8013514C(arg0 - 0x34);
}

void fn_8013531C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801351C4(void *, s32);
    fn_801351C4((void *)(arg0 - 0x34), arg1);
}

void fn_80135324(s32 arg0, s32 arg1) {
    M2C_UNK fn_80135234(void *, s32);
    fn_80135234((void *)(arg0 - 0x34), arg1);
}

void fn_8013532C(s32 arg0, s32 arg1) {
    void fn_80134BDC(void *, s32);
    fn_80134BDC((void *)(arg0 - 0x34), arg1);
}

void fn_80135334(s32 arg0, s32 arg1) {
    M2C_UNK fn_801352A4(void *, s32);
    fn_801352A4((void *)(arg0 - 0x34), arg1);
}

void fn_8013533C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_801353AC();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x514);
    if (temp_r3 != NULL) {
        fn_801353AC(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_801353AC(void *arg0);

#pragma cplusplus on

extern "C" {
u32 fn_801B2D10(void *, s32);
void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_8019C7D0(void *, u32, s32);
M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);
void fn_801BFED8(void *, s16);
void fn_801C16CC(void *, s32);
M2C_UNK fn_80186504(void *, s32);
s32 fn_801B3688(void *, s32);
M2C_UNK fn_801C19C8(void *, s32);
f32 fn_800B4758(s32);
M2C_UNK fn_801CE010(void *, void *);
M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
}
static inline s32 SelValue8013AC4C(void *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    void *table;

    if (M2C_FIELD(owner, void **, 0x21C) == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = M2C_FIELD(owner, void **, 0x21C);
    if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
    else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (M2C_FIELD(entry, u8 *, 9) <= 1) return 0;
        return M2C_FIELD(entry, s32 *, 4) + 12;
    }
    if (M2C_FIELD(entry, u8 *, 9) == 0) return 0;
    return M2C_FIELD(entry, s32 *, 4);
}

static inline s32 SeVolume8013AC4C(s32 mode) {
    s32 vol;
    switch (mode) {
    case 0:
        vol = 100;
        break;
    case 1:
        vol = 200;
        break;
    case 2:
        vol = 300;
        break;
    }
    return vol;
}
static inline void SetSeVol8013AC4C(void *se, s32 vol) {
    if (se) {
        ((V4 *)((u8 *)se + 0x14))->v03(vol, 1);
    }
}

extern "C" void fn_8013AC4C(void *arg0);

void *lbl_803FF848[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801352A4, (void *)fn_80135088, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_80193E5C, (void *)fn_803ABC74, (void *)fn_80193E88, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80193B68, (void *)0x00000000, (void *)0x00000000, (void *)fn_80135334, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80135028, (void *)fn_800F02DC, (void *)0x00000000 };
void *lbl_803FF8A0[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80135234, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8018CC3C, (void *)0x00000000, (void *)0x00000000, (void *)fn_80135324, (void *)fn_8019A3D0, (void *)fn_8013532C, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_80134CB0, (void *)fn_80134BDC };
void *lbl_803FF900[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801351C4, (void *)fn_80134858, (void *)fn_803ABC64, (void *)fn_8019667C, (void *)fn_803ABC6C, (void *)fn_801349E4, (void *)fn_803ABC74, (void *)fn_80196A94, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80196500, (void *)0x00000000, (void *)0x00000000, (void *)fn_8013531C, (void *)fn_8019A3D0, (void *)fn_800F6E6C, (void *)fn_801965AC, (void *)fn_800F02DC, (void *)fn_80197718, (void *)fn_80134B30, (void *)fn_80134B44 };
void *lbl_803FF960[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8013514C, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_80135314, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_80134438, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_8013510C, (void *)fn_8013451C, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

/* data (moved from auto_data/rodata_803BEFD0.c) */
#pragma cplusplus off
const u32 lbl_803BF2D0[4] = {
    0x3F800000, 0, 0x3F800000, 0
};
