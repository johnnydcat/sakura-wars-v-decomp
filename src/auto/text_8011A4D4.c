/* Functions from 0x8011A4D4 to 0x8011B450, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const f32 lbl_805728D0;
extern const f32 lbl_805728D4;
extern const f32 lbl_805728D8;
extern const f32 lbl_805728DC;
extern const f32 lbl_805728E0;
extern const f32 lbl_805728E4;

extern void *lbl_803FD3A0[];

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

/* The pooled .rodata blob fn_8011EEE8 points four actor tables into. */

void fn_800F0240(void);
void fn_8011A698(void *arg0);
void fn_8011AA04(void *arg0);
void fn_8011AB38(void *arg0);
void fn_8011ABC0(void *arg0);
M2C_UNK fn_8011B370(s32 arg0, s32 arg1);
void fn_8011B3D8(s32 arg0, s32 arg1);
M2C_UNK fn_803ABC68(void *);
extern void fn_8019A3D0();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FD3A0[0x14] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8011B370, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_8011AA04, (void *)fn_8011AB38, (void *)fn_803ABC74, (void *)fn_8011ABC0, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8011A698, (void *)0x00000000, (void *)0x00000000, (void *)fn_8011B3D8, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

f32 fn_8039E128(f32);

typedef struct { s32 v[4]; } Vec4i_ED64;
typedef struct { f32 v[4]; } Vec4f_ED64;

void fn_8039E528();

extern void *lbl_8056FFC8;

f32 fn_8036AF70(void *);

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);

extern "C" M2C_UNK fn_8039E270(void *, void *);
extern "C" void *fn_8000D7B8(s32);
extern "C" void *fn_8036A790(void *);
extern "C" M2C_UNK fn_8036AFA8(void *, s32, s32);
extern "C" void *fn_801C116C(void);
extern "C" M2C_UNK fn_8037EDD0(s32, s32, s32);
extern "C" s32 fn_8000D760(s32);
extern "C" M2C_UNK fn_8000D82C(s32);
extern "C" void fn_8011A8CC(void *);
extern "C" s32 fn_801B4334(s32, s32);
extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);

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

extern "C" static inline void ActorVt_ApplyEffect(void *effect) {
    M2C_FIELD(effect, ActorVt **, 0x48)->v44(M2C_FIELD(effect, s32 *, 0x100), M2C_FIELD(effect, s32 *, 0x108), -1);
}

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_801B3A84(s32, s32);

#pragma cplusplus reset

M2C_UNK fn_8039E338(void *a, void *b, void *c);

void fn_8039E9C0(void *a, void *b, s32 c);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801C19C8(void *, s32);

void *fn_8011A4D4(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK fn_800177E8(void *);
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    void fn_803A12B0(void *, void *, f32);
    
    Vec4f_ED64 sp38, sp28, sp18, sp8;
    s32 base;

    fn_800177E8(arg0);
    base = arg1;
    if (arg1 != 0) {
        base = arg1 + 0x34;
    }
    fn_8019A248((s32)arg0 + 0x34, base);
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_803FD3A0);
    M2C_FIELD(arg0, u8 **, 0x34) = ((u8 *)lbl_803FD3A0) + 0x38;
    M2C_FIELD(arg0, s32 *, 0x48) = arg1;
    M2C_FIELD(arg0, void **, 0x4C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    fn_8039E28C((char *)arg0 + 0x54);
    M2C_FIELD(arg0, s32 *, 0x84) = arg5;
    M2C_FIELD(arg0, f32 *, 0x8C) = lbl_805728D0;
    M2C_FIELD(arg0, f32 *, 0x9C) = lbl_805728D4;
    M2C_FIELD(arg0, f32 *, 0x90) = lbl_805728D8;
    M2C_FIELD(arg0, f32 *, 0x94) = lbl_805728D8;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, f32 *, 0xA8) = lbl_805728D4;
    M2C_FIELD(arg0, f32 *, 0xA4) = lbl_805728D4;
    M2C_FIELD(arg0, f32 *, 0xA0) = lbl_805728D4;
    M2C_FIELD(arg0, f32 *, 0xAC) = lbl_805728D0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    fn_801C8D28(arg2);
    fn_801C8D28(arg2);
    fn_803A11D0(&sp18.v[0], (f32 *)((char *)arg2 + 0x278), (s32)((char *)arg2 + 0x288));
    sp28 = sp18;
    fn_803A12B0(&sp8, &sp28, lbl_805728DC);
    sp38 = sp8;
    M2C_FIELD(arg0, f32 *, 0xC0) = sp38.v[0];
    M2C_FIELD(arg0, f32 *, 0xC4) = sp38.v[1];
    M2C_FIELD(arg0, f32 *, 0xC8) = sp38.v[2];
    M2C_FIELD(arg0, f32 *, 0xCC) = sp38.v[3];
    M2C_FIELD(arg0, f32 *, 0xD8) = lbl_805728D4;
    M2C_FIELD(arg0, f32 *, 0xD4) = lbl_805728D4;
    M2C_FIELD(arg0, f32 *, 0xD0) = lbl_805728D4;
    M2C_FIELD(arg0, f32 *, 0xDC) = lbl_805728D0;
    M2C_FIELD(arg0, f32 *, 0xE8) = lbl_805728D4;
    M2C_FIELD(arg0, f32 *, 0xE4) = lbl_805728D4;
    M2C_FIELD(arg0, f32 *, 0xE0) = lbl_805728D4;
    M2C_FIELD(arg0, f32 *, 0xEC) = lbl_805728D0;
    M2C_FIELD(arg0, s32 *, 0xF0) = arg3;
    M2C_FIELD(arg0, s32 *, 0xF4) = arg4;
    M2C_FIELD(arg0, s32 *, 0xF8) = -1;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = -1;
    M2C_FIELD(arg0, s32 *, 0x108) = 1;
    M2C_FIELD(arg0, s32 *, 0x104) = -1;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_8011A698(void *arg0) {
    void *p;
    ActorVt *obj;

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0xF0));
    p = M2C_FIELD(arg0, void **, 0x10C);
    if (p != NULL) {
        fn_8000D810(p);
        M2C_FIELD(arg0, void **, 0x10C) = NULL;
    }
    obj = M2C_FIELD(arg0, ActorVt **, 0x110);
    if (obj != NULL) {
        obj->v03();
        M2C_FIELD(arg0, void **, 0x110) = NULL;
    }
    p = M2C_FIELD(arg0, void **, 0x120);
    if (p != NULL) {
        fn_8000D810(p);
        M2C_FIELD(arg0, void **, 0x120) = NULL;
    }
    M2C_FIELD(arg0, u32 *, 0x18) |= 0x80000000;
}

extern "C" void fn_8011A72C(void *arg0, void *arg1, s32 arg2) {
    extern s32 lbl_8056FFBC;
    s32 size;
    void *p;
    void *cfg;
    void *item;
    void *buf;
    ActorVt *child;
    f32 one;
    f32 zero;

    size = arg2 * 0x1C;
    M2C_FIELD(arg0, s32 *, 0x98) = 1;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = arg2;
    buf = fn_8000D7B8(size);
    M2C_FIELD(arg0, void **, 0x10C) = buf;
    if (buf != NULL) {
        fn_8037EDD0((s32) buf, (s32) arg1, size);
        p = (void *) fn_8000D760(0x150);
        if (p != NULL) {
            p = fn_8036A790(p);
        }
        M2C_FIELD(arg0, void **, 0x110) = p;
        if (p != NULL) {
            cfg = M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0x238);
            if (M2C_FIELD(cfg, s32 *, 0x39C) == 3) {
                u32 idx = M2C_FIELD(fn_801C116C(), u32 *, 0x13C);
                void *list = M2C_FIELD((void *) lbl_8056FFBC, void **, 0x54);
                if (list != NULL) {
                    void **arr = M2C_FIELD(list, void ***, 0x48);
                    if (arr == NULL || idx >= M2C_FIELD(list, u32 *, 0x44)) {
                        item = NULL;
                    } else {
                        item = arr[idx];
                    }
                } else {
                    item = NULL;
                }
                if (item != NULL) {
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x110), s32 *, 0xC8) = 7;
                    ((M2C_UNK (*)(void *, s32, void *, s32))fn_8036AFA8)(M2C_FIELD(arg0, void **, 0x110), M2C_FIELD(cfg, s32 *, 0x3A0), item, 0);
                    p = M2C_FIELD(arg0, void **, 0x110);
                    M2C_FIELD(p, f32 *, 0x9C) = M2C_FIELD(cfg, f32 *, 0x3A4);
                    zero = lbl_805728D4;
                    M2C_FIELD(p, f32 *, 0xA0) = zero;
                    one = lbl_805728D0;
                    p = M2C_FIELD(arg0, void **, 0x110);
                    M2C_FIELD(p, f32 *, 0xAC) = zero;
                    M2C_FIELD(p, f32 *, 0xB0) = zero;
                    M2C_FIELD(p, f32 *, 0xB4) = one;
                    M2C_FIELD(p, f32 *, 0xB8) = one;
                }
            }
            M2C_FIELD(arg0, f32 *, 0x9C) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10C), f32 *, 8);
            if (lbl_805728D4 == M2C_FIELD(arg0, f32 *, 0x9C)) {
                fn_8011A8CC(arg0);
            }
            return;
        }
    }
    if (M2C_FIELD(arg0, void **, 0x10C) != NULL) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x10C));
        M2C_FIELD(arg0, void **, 0x10C) = NULL;
    }
    child = M2C_FIELD(arg0, ActorVt **, 0x110);
    if (child != NULL) {
        child->v03();
        M2C_FIELD(arg0, void **, 0x110) = NULL;
    }
}

extern "C" void fn_801B3054(void *, s32, s32);
extern "C" M2C_UNK fn_8036AE90(s32, s32);
extern "C" M2C_UNK fn_8036AEF4(s32, s32);
extern "C" M2C_UNK fn_8036AF20(s32, s32);
extern "C" M2C_UNK fn_8036AF3C(s32, f32);
extern "C" M2C_UNK fn_8011B0BC(void *);
extern "C" void fn_8011A8CC(void *arg0) {
    u8 *entry;
    void *obj;
    void *p;

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0xF0));
    switch (M2C_FIELD(arg0, s32 *, 0x98)) {
    case 0:
        M2C_FIELD(arg0, f32 *, 0x88) = M2C_FIELD(arg0, f32 *, 0x88) + M2C_FIELD(arg0, f32 *, 0x8C);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x120), s32 *, 0) != 0) {
            fn_801B3700(M2C_FIELD(arg0, void **, 0x48),
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0x120), s32 *, 0),
                        M2C_FIELD(arg0, s32 *, 0xF0), 0);
        }
        break;
    case 1:
        entry = (u8 *) M2C_FIELD(arg0, void **, 0x10C) + M2C_FIELD(arg0, s32 *, 0x118) * 0x1C;
        obj = M2C_FIELD(entry, void **, 0);
        fn_8036AE90(M2C_FIELD(arg0, s32 *, 0x110), M2C_FIELD(obj, s32 *, 0));
        fn_8036AEF4(M2C_FIELD(arg0, s32 *, 0x110), M2C_FIELD(obj, s32 *, 4));
        fn_8036AF20(M2C_FIELD(arg0, s32 *, 0x110), M2C_FIELD(obj, s32 *, 0xC));
        fn_8036AF3C(M2C_FIELD(arg0, s32 *, 0x110), lbl_805728D4);
        M2C_FIELD(arg0, f32 *, 0x88) = M2C_FIELD(entry, f32 *, 0xC);
        M2C_FIELD(arg0, f32 *, 0x94) = M2C_FIELD(entry, f32 *, 0x14);
        if (M2C_FIELD(entry, s32 *, 4) != 0) {
            fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0xF0));
            p = fn_801B3700(M2C_FIELD(arg0, void **, 0x48), M2C_FIELD(entry, s32 *, 4),
                            M2C_FIELD(arg0, s32 *, 0xF0), 0);
            if (p != 0) {
                fn_801B3054(p, M2C_FIELD(arg0, s32 *, 0x110), -1);
            }
        }
        break;
    }
    fn_8011B0BC(arg0);
    M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
}

#pragma push
#pragma global_optimizer off
extern "C" void fn_8011AA04(void *arg0) {
 s32 fn_801B4334(s32,s32);
 M2C_UNK fn_8011AE58(void *);
 M2C_UNK fn_8011B0BC(void *);
 M2C_UNK fn_801C8D28(void *);
 M2C_UNK fn_8039E270(void *,void *);
 f32 fn_80063374(void *,void *,s32);
 f32 dt;
 void *node,*obj;
 s32 flags=M2C_FIELD(arg0,s32*,4);
 if(flags&0x20000000) {
 switch(flags&0x08000000) { default: break; case 0:
 node=(void*)fn_801B4334(M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0xF0));
 if(M2C_FIELD(arg0,s32*,0x98)==0 && !node) {
 if(!(M2C_FIELD(arg0,u32*,0x50)&8)) M2C_FIELD(arg0,u32*,4)|=0x08000000;
 } else {
 if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000) dt=lbl_805728D4;
 else dt=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
 if(lbl_805728D4!=dt && !(M2C_FIELD(arg0,u32*,0x50)&1)) {
 fn_8011B0BC(arg0);
 if(node) {
 fn_8039E270((u8*)node+0x114,(u8*)arg0+0x54);
 M2C_FIELD(node,u32*,0xE8)|=2;
 }
 obj=M2C_FIELD(arg0,void**,0x4C);
 fn_801C8D28(obj);
 if(fn_80063374((u8*)arg0+0xD0,(u8*)obj+0x278,0)<lbl_805728D4) {
 fn_8011AE58(arg0);
 if(M2C_FIELD(arg0,s32*,0x98)==1) M2C_FIELD(arg0,s32*,0x11C)=1;
 }
 }
 }
 break;
 }
 }
}
#pragma pop
#pragma cplusplus reset

void fn_8011AB38(void *arg0) {
M2C_UNK fn_80362950(s32);
M2C_UNK fn_80362968(s32);
M2C_UNK fn_8036298C(s32,s32);
M2C_UNK fn_8036B730(s32);
extern s32 lbl_805709A0;
s32 flags=M2C_FIELD(arg0,s32 *,4);
if (!(flags&0x20000000) || (flags&0x08000000)) return;
if(M2C_FIELD(arg0,s32 *,0x98)==1 && M2C_FIELD(arg0,s32 *,0x110)!=0 && M2C_FIELD(arg0,s32 *,0x11C)==0) {
fn_80362950(lbl_805709A0);
fn_8036298C(lbl_805709A0,(s32)arg0+0x54);
fn_8036B730(M2C_FIELD(arg0,s32 *,0x110));
fn_80362968(lbl_805709A0);
}
}

void fn_8011ABC0(void *arg0) {
    void fn_8011A8CC(void *);
    M2C_UNK fn_8011AE58(void *);
    M2C_UNK fn_801B3A84(s32, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    void fn_801B3054(void *, s32, s32);
    M2C_UNK fn_8036AF3C(s32, f32);
    f32 fn_8036AF70(void *);
    extern void *lbl_8056FFC8;
    f32 var_f2;
    f32 var_f1;
    void *entry;
    void *p;
    s32 next;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x08000000) {
        return;
    }
    if (!(M2C_FIELD(arg0, u32 *, 4) & 0x20000000)) {
        if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
            var_f2 = lbl_805728D4;
        } else {
            var_f2 = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        }
        var_f1 = M2C_FIELD(arg0, f32 *, 0x9C) - var_f2;
        M2C_FIELD(arg0, f32 *, 0x9C) = var_f1;
        if (var_f1 <= lbl_805728D4) {
            fn_8011A8CC(arg0);
        }
        return;
    } else {
        if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
            var_f2 = lbl_805728D4;
        } else {
            var_f2 = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        }
        var_f1 = M2C_FIELD(arg0, f32 *, 0x8C) * var_f2 + M2C_FIELD(arg0, f32 *, 0x88);
        M2C_FIELD(arg0, f32 *, 0x88) = var_f1;
        if (M2C_FIELD(arg0, volatile u32 *, 0x50) & 2) {
            if (var_f1 >= M2C_FIELD(arg0, f32 *, 0x90)) {
                M2C_FIELD(arg0, f32 *, 0x8C) = lbl_805728E0;
                M2C_FIELD(arg0, u32 *, 0x50) &= ~2;
            }
        }
        switch (M2C_FIELD(arg0, s32 *, 0x98)) {
        case 0:
            if (M2C_FIELD(arg0, f32 *, 0x88) >= M2C_FIELD(arg0, f32 *, 0x94)) {
                M2C_FIELD(arg0, f32 *, 0x88) = M2C_FIELD(arg0, f32 *, 0x94);
                if (!(M2C_FIELD(arg0, u32 *, 0x50) & 1)) {
                    fn_8011AE58(arg0);
                }
                if (!(M2C_FIELD(arg0, u32 *, 0x50) & 4)) {
                    M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
                }
            }
            break;
        case 1:
            fn_8036AF70(M2C_FIELD(arg0, void **, 0x110));
            if (((M2C_FIELD(arg0, f32 *, 0x94) >= lbl_805728D4) && (M2C_FIELD(arg0, f32 *, 0x88) >= M2C_FIELD(arg0, f32 *, 0x94))) ||
                (M2C_FIELD(arg0, f32 *, 0x88) > fn_8036AF70(M2C_FIELD(arg0, void **, 0x110)) - lbl_805728D0)) {
                if (M2C_FIELD(arg0, u32 *, 0x118) >= M2C_FIELD(arg0, u32 *, 0x114) - 1) {
                    var_f1 = fn_8036AF70(M2C_FIELD(arg0, void **, 0x110)) - lbl_805728D0;
                    M2C_FIELD(arg0, f32 *, 0x88) = var_f1;
                    fn_8036AF3C((s32)M2C_FIELD(arg0, void **, 0x110), var_f1);
                    if (!(M2C_FIELD(arg0, u32 *, 0x50) & 1)) {
                        fn_8011AE58(arg0);
                    }
                    if (M2C_FIELD(arg0, s32 *, 0x98) == 1) {
                        M2C_FIELD(arg0, s32 *, 0x11C) = 1;
                    }
                    if (!(M2C_FIELD(arg0, u32 *, 0x50) & 4)) {
                        M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
                    }
                } else {
                    next = M2C_FIELD(arg0, s32 *, 0x118) + 1;
                    entry = (u8 *)M2C_FIELD(arg0, void **, 0x10C) + next * 0x1C;
                    M2C_FIELD(arg0, s32 *, 0x118) = next;
                    var_f1 = M2C_FIELD(entry, f32 *, 8);
                    M2C_FIELD(arg0, f32 *, 0x9C) = var_f1;
                    M2C_FIELD(arg0, f32 *, 0x88) = var_f1;
                    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0xF0));
                    if (M2C_FIELD(entry, s32 *, 4) != 0) {
                        p = fn_801B3700(M2C_FIELD(arg0, void **, 0x48), M2C_FIELD(entry, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xF0), 0);
                        if (p != NULL) {
                            M2C_FIELD(p, f32 *, 0xFC) = M2C_FIELD(arg0, f32 *, 0x9C);
                            fn_801B3054(p, (s32)M2C_FIELD(arg0, void **, 0x110), -1);
                        }
                    }
                    M2C_FIELD(arg0, u32 *, 4) &= ~0x20000000;
                }
            } else {
                fn_8036AF3C((s32)M2C_FIELD(arg0, void **, 0x110), M2C_FIELD(arg0, f32 *, 0x88));
            }
            break;
        }
    }
}

#pragma global_optimizer off
M2C_UNK fn_8011AE58(void *arg0);
M2C_UNK fn_8011AE58(void *arg0) {
M2C_UNK fn_803A1240(void *,void *,void *);
M2C_UNK fn_80371F58(void *,void *);
M2C_UNK fn_8039E28C(void *);
M2C_UNK fn_8039E338(void *,void *,void *);
M2C_UNK fn_8039EA48(void *,void *,s32,s32,s32);
M2C_UNK fn_8039E270(void *,void *);
M2C_UNK fn_801B3A84(s32,s32);
void *fn_801B3700(void *,s32,s32,s32);
M2C_UNK fn_801C19C8();
M2C_UNK fn_801A5B18(void *,s32,s32,s32,s32,f32);
f32 matrix[12];
UnkVec4_1045 copy;
s32 angles[4];
UnkVec4_1045 delta;
void *p;
if(M2C_FIELD(arg0,s32*,0x100)>=0) ActorVt_ApplyEffect(arg0);
if(M2C_FIELD(arg0,s32*,0xF4)) {
fn_803A1240(&delta,(u8*)arg0+0xE0,(u8*)arg0+0xD0);
copy=delta;
fn_80371F58(angles,&copy);
fn_8039E28C(matrix);
fn_8039E338(matrix,matrix,(u8*)arg0+0xD0);
fn_8039EA48(matrix,matrix,angles[0],angles[1],angles[2]);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,0x94)==5) fn_801B3A84(M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0xF0));
p=fn_801B3700(M2C_FIELD(arg0,void**,0x48),M2C_FIELD(arg0,s32*,0xF4),M2C_FIELD(arg0,s32*,0xF8),0);
if(p) {
fn_8039E270((u8*)p+0x114,matrix);
M2C_FIELD(p,u32*,0xE8)|=2;
}
if(M2C_FIELD(arg0,s32*,0xFC)) fn_801B3700(M2C_FIELD(arg0,void**,0x48),M2C_FIELD(arg0,s32*,0xFC),M2C_FIELD(arg0,s32*,0xF8),0);
if(M2C_FIELD(arg0,s32*,0x104)>-1) fn_801C19C8(M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0x104));
M2C_FIELD(arg0,u32*,0x50)|=1;
fn_801A5B18(M2C_FIELD(arg0,void**,0x4C),20,0,0,1,lbl_805728D4);
}
}
#pragma global_optimizer reset

void fn_8011AFD0(void *arg0, f32 arg1) {
    M2C_UNK fn_801C8D28(void *);
    f32 fn_8039E128(f32);
    void *p;
    f32 r;
    f32 y;
    f32 z;
    f32 x;

    p = M2C_FIELD(arg0, void **, 0x4C);
    fn_801C8D28(p);
    r = M2C_FIELD(p, f32 *, 0x298) < arg1 ? arg1 : (p = M2C_FIELD(arg0, void **, 0x4C), fn_801C8D28(p), M2C_FIELD(p, f32 *, 0x298));
    z = M2C_FIELD(arg0, f32 *, 0xC8) + fn_8039E128(lbl_805728E4 * r) - r;
    y = M2C_FIELD(arg0, f32 *, 0xC4) + fn_8039E128(lbl_805728E4 * r) - r;
    x = M2C_FIELD(arg0, f32 *, 0xC0) + fn_8039E128(lbl_805728E4 * r) - r;
    M2C_FIELD(arg0, f32 *, 0xC4) = y;
    M2C_FIELD(arg0, f32 *, 0xC8) = z;
    M2C_FIELD(arg0, f32 *, 0xCC) = lbl_805728D0;
    M2C_FIELD(arg0, f32 *, 0xC0) = x;
}

#pragma opt_common_subs off

M2C_UNK fn_8011B0BC(void *arg0) {
M2C_UNK fn_8039EA48(void *,void *,s32,s32,s32);
void fn_8039E9C0(void *,void *,s32);
M2C_UNK fn_8039E28C(void *);
M2C_UNK fn_8039E338(void *,void *,void *);
M2C_UNK fn_803A1240(void *,void *,void *);
M2C_UNK fn_80371F58(void *,void *);
M2C_UNK fn_8037EAF8(void *,void *,f32);
M2C_UNK fn_8036B194(s32,void *,void *,s32);
f32 matrix[12];
UnkVec4_1045 pos, copy;
Vec4i_ED64 angles;
UnkVec4_1045 delta, result;
void *owner;
switch(M2C_FIELD(arg0,s32*,0x98)) {
case 0:
if(M2C_FIELD(arg0,void**,0x120)) {
fn_8039E28C((u8*)arg0+0x54);
fn_8039E338((u8*)arg0+0x54,(u8*)arg0+0x54,(u8*)arg0+0xC0);
fn_8039E9C0((u8*)arg0+0x54,(u8*)arg0+0x54,M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,0xF0));
fn_8037EAF8(M2C_FIELD(M2C_FIELD(arg0,void**,0x120),void**,4),&pos,M2C_FIELD(arg0,f32*,0x88));
fn_803A1240(&result,&pos,(u8*)arg0+0xA0);
delta=result;
copy.x=delta.x; copy.y=delta.y; copy.z=delta.z; copy.w=delta.w;
fn_80371F58(&angles,&copy);
M2C_FIELD(arg0,UnkVec4_1045*,0xA0).x=pos.x;
M2C_FIELD(arg0,UnkVec4_1045*,0xA0).y=pos.y;
M2C_FIELD(arg0,UnkVec4_1045*,0xA0).z=pos.z;
M2C_FIELD(arg0,UnkVec4_1045*,0xA0).w=pos.w;
M2C_FIELD(arg0,s32*,0xB0)=angles.v[0];
M2C_FIELD(arg0,s32*,0xB4)=angles.v[1];
M2C_FIELD(arg0,s32*,0xB8)=angles.v[2];
M2C_FIELD(arg0,s32*,0xBC)=angles.v[3];
fn_8039E338((u8*)arg0+0x54,(u8*)arg0+0x54,(u8*)arg0+0xA0);
fn_8039EA48((u8*)arg0+0x54,(u8*)arg0+0x54,M2C_FIELD(arg0,s32*,0xB0),M2C_FIELD(arg0,s32*,0xB4),M2C_FIELD(arg0,s32*,0xB8));
{ f32 w,z,y,x; x=M2C_FIELD(arg0,f32*,0xD0); y=M2C_FIELD(arg0,f32*,0xD4); z=M2C_FIELD(arg0,f32*,0xD8); w=M2C_FIELD(arg0,f32*,0xDC); M2C_FIELD(arg0,f32*,0xE0)=x; M2C_FIELD(arg0,f32*,0xE4)=y; M2C_FIELD(arg0,f32*,0xE8)=z; M2C_FIELD(arg0,f32*,0xEC)=w; }
fn_8039E528((u8*)arg0+0xD0,(u8*)arg0+0x54);
}
break;
case 1:
if(M2C_FIELD(arg0,void**,0x10C)) {
if(M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x10C)+M2C_FIELD(arg0,s32*,0x118)*28,s32*,16)) {
fn_8039E28C((u8*)arg0+0x54);
fn_8039E338((u8*)arg0+0x54,(u8*)arg0+0x54,(u8*)arg0+0xC0);
fn_8039E9C0((u8*)arg0+0x54,(u8*)arg0+0x54,M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,0xF0));
} else {
owner=M2C_FIELD(arg0,void**,0x48);
fn_801C8D28(owner);
fn_8039E270((u8*)arg0+0x54,(u8*)owner+0x150);
}
{ f32 w,z,y,x; x=M2C_FIELD(arg0,f32*,0xD0); y=M2C_FIELD(arg0,f32*,0xD4); z=M2C_FIELD(arg0,f32*,0xD8); w=M2C_FIELD(arg0,f32*,0xDC); M2C_FIELD(arg0,f32*,0xE0)=x; M2C_FIELD(arg0,f32*,0xE4)=y; M2C_FIELD(arg0,f32*,0xE8)=z; M2C_FIELD(arg0,f32*,0xEC)=w; }
fn_8036B194(M2C_FIELD(arg0,s32*,0x110),matrix,(u8*)arg0+0x54,M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x10C)+M2C_FIELD(arg0,s32*,0x118)*28,s32*,24));
fn_8039E528((u8*)arg0+0xD0,matrix);
}
break;
}
}

void fn_8011B300(void *arg0) {
    M2C_UNK fn_8011AE58(void *);
    M2C_UNK fn_801C8D28(void *);
    void *temp_r31;

    temp_r31 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) (M2C_FIELD(arg0, s32 *, 0x50) | 1);
    fn_801C8D28(temp_r31);
    M2C_FIELD(arg0, f32 *, 0xD0) = (f32) M2C_FIELD(temp_r31, f32 *, 0x29C);
    M2C_FIELD(arg0, f32 *, 0xD4) = (f32) M2C_FIELD(temp_r31, f32 *, 0x2A0);
    M2C_FIELD(arg0, f32 *, 0xD8) = (f32) M2C_FIELD(temp_r31, f32 *, 0x2A4);
    M2C_FIELD(arg0, f32 *, 0xDC) = (f32) M2C_FIELD(temp_r31, f32 *, 0x2A8);
    fn_8011AE58(arg0);
}

M2C_UNK fn_8011B370(s32 arg0, s32 arg1) {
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

void fn_8011B3D8(s32 arg0, s32 arg1) {
    M2C_UNK fn_8011B370(s32, s32);
    fn_8011B370(arg0 - 0x34, arg1);
}

void fn_8011B3E0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8011B450();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_8011B450(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_8011B450(void *arg0);

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_805728D0 = 1.0f;  /* 0x805728D0 */
const f32 lbl_805728D4 = 0.0f;  /* 0x805728D4 */
const f32 lbl_805728D8 = -1.0f;  /* 0x805728D8 */
const f32 lbl_805728DC = 0.5f;  /* 0x805728DC */
const f32 lbl_805728E0 = 1.5f;  /* 0x805728E0 */
const f32 lbl_805728E4 = 2.0f;  /* 0x805728E4 */
