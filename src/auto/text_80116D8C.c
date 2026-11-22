/* Functions from 0x80116D8C to 0x801180C4, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const f32 lbl_80572878;
extern const f32 lbl_8057287C;
extern const f32 lbl_80572880;
extern const f32 lbl_80572884;
extern const f32 lbl_80572888;
extern const f32 lbl_8057288C;
extern const f32 lbl_80572890;
extern const f32 lbl_80572894;
extern const f32 lbl_80572898;
extern const f32 lbl_8057289C;
extern const f32 lbl_805728A0;
extern const f32 lbl_805728A4;
extern const f32 lbl_805728A8;
extern const f32 lbl_805728AC;

extern void *lbl_803FCB90[];
extern void *lbl_803FCBEC[];
extern void *lbl_803FCC40[];
extern void *lbl_803FCC94[];

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

/* The pooled .rodata blob fn_8011EEE8 points four actor tables into. */

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

extern void *lbl_8056FF40;
extern void *lbl_8056FFC8;

s32 fn_80188764(void);

u32 fn_801B2D10(void *, s32);

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);

extern "C" M2C_UNK fn_8039E270(void *, void *);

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

extern "C" static inline void ActorVt_v44(void *obj, s32 a, s32 b) { ((ActorVt *) obj)->v44(a, b, -1); }

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

extern "C" M2C_UNK fn_801A47CC(s32);

extern "C" M2C_UNK fn_801B3A84(s32, s32);
extern "C" M2C_UNK fn_803ABC68(void *);

#pragma cplusplus reset

static inline s32 GetActorEffectId17888(void *owner, s32 id, u32 n) {
    u32 index;
    void *data;
    void *entry;
    if (!M2C_FIELD(owner, void **, 0x21C)) return 0;
    index = fn_801B2D10(owner, id);
    data = M2C_FIELD(owner, void **, 0x21C);
    if (index >= M2C_FIELD(M2C_FIELD(data, void **, 0x18), u32 *, 8)) entry = 0;
    else entry = (u8 *)M2C_FIELD(data, void **, 0x1C) + index * 12;
    if (entry) {
        if (M2C_FIELD(entry, u8 *, 9) <= n) return 0;
        return M2C_FIELD(entry, s32 *, 4) + n * 12;
    }
    return 0;
}

extern M2C_UNK lbl_8056FF88;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

typedef struct {
    u8 pad[0x4D0];
    u32 kind;
} KindView8011641C;

void fn_800F0240(void);

s32 fn_800F02DC(void);

s32 fn_800F02E4(void);

s32 fn_800F02EC(void);

s32 fn_800F02F4(void *arg0);

void fn_800F0310(void);

void fn_800F0470(s32 arg0);

void fn_800F0478(s32 arg0);

s32 fn_800F054C(void);

s32 fn_8019F284(s32, s32);

s32 fn_800F453C(void);

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);

M2C_UNK fn_801C1B48(void *a, u8 *b);
void fn_8039E9C0(void *a, void *b, s32 c);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */

const s32 lbl_803BCA40[];

M2C_UNK fn_801B3040(void *, s32, s32);

M2C_UNK fn_80194B70(void *);

M2C_UNK fn_80194C38(s32);

s32 fn_8019F2E8(s32, s32, s32);

void *fn_80116D8C(void *arg0) {
    M2C_UNK fn_801A3E10(void *);
    M2C_UNK fn_801C1B48(void *, u8 *);
    M2C_UNK fn_80117164(void *);
    s32 id;
    fn_801A3E10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803FCC94);
    M2C_FIELD(arg0, void **, 0x34) = ((u8 *)lbl_803FCC94) + 0x38;
    fn_801C1B48(arg0, ((u8 *)lbl_803FCC94));
    id = M2C_FIELD(arg0, s32 *, 0x94);
    M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    switch (id) {
    case 0xFAE:
        M2C_FIELD(arg0, f32 *, 0x4D4) = lbl_80572878;
        M2C_FIELD(arg0, f32 *, 0x4D8) = lbl_8057287C;
        M2C_FIELD(arg0, f32 *, 0x4DC) = lbl_80572880;
        M2C_FIELD(arg0, f32 *, 0x4E0) = lbl_80572884;
        break;
    case 0xFAF:
        M2C_FIELD(arg0, f32 *, 0x4D4) = lbl_80572880;
        M2C_FIELD(arg0, f32 *, 0x4D8) = lbl_8057287C;
        M2C_FIELD(arg0, f32 *, 0x4DC) = lbl_80572880;
        M2C_FIELD(arg0, f32 *, 0x4E0) = lbl_80572884;
        break;
    case 0xFB0:
        M2C_FIELD(arg0, f32 *, 0x4D4) = lbl_80572880;
        M2C_FIELD(arg0, f32 *, 0x4D8) = lbl_8057287C;
        M2C_FIELD(arg0, f32 *, 0x4DC) = lbl_80572878;
        M2C_FIELD(arg0, f32 *, 0x4E0) = lbl_80572884;
        break;
    }
    fn_80117164(arg0);
    return arg0;
}

void *fn_80116E6C(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = ((u8 *)lbl_803FCB90);
        M2C_FIELD(temp_r3, u8 **, 0x34) = ((u8 *)lbl_803FCB90) + 0x38;
    }
    return temp_r3;
}

s32 fn_80116ED0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_801173A0();
    void *fn_80117560();
    extern M2C_UNK lbl_8056FFBC;
    s32 temp_r6;
    s32 var_r3;
    s32 var_r4;
    u32 temp_r3;
    void *temp_r5;
    void *var_r3_2;
    void *result;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x4CC);
    if ((u32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), u32 *, 4) == (u32) arg0 &&
        M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32) (arg1 - 3) <= 3U || arg1 == 9) {
            M2C_FIELD(arg0, s32 *, 0x4CC) = 0x182B8;
        } else {
            M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    }
    if (temp_r6 != M2C_FIELD(arg0, s32 *, 0x4CC)) {
        if (temp_r6 >= 0) {
            fn_801B3A84((s32) arg0, 0x2B5C);
        }
        if (M2C_FIELD(arg0, s32 *, 0x4CC) >= 0) {
            if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                var_r4 = 0;
            } else {
                temp_r3 = fn_801B2D10(arg0, 0x43);
                temp_r5 = M2C_FIELD(arg0, void **, 0x21C);
                if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
                    var_r3_2 = NULL;
                } else {
                    var_r3_2 = (char *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
                }
                if (var_r3_2 != NULL) {
                    if (M2C_FIELD(var_r3_2, u8 *, 9) == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = M2C_FIELD(var_r3_2, s32 *, 4);
                    }
                } else {
                    var_r4 = 0;
                }
            }
            result = fn_801B3700(arg0, var_r4, 0x2B5C, 1);
            if (result != NULL) {
                fn_801B3040(result, M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), s32 *, 0x90), -1);
            }
        }
    }
    switch (arg1) {
    case 0x15:
        var_r3 = (s32) fn_8001787C(0x80);
        if (var_r3 != 0) {
            return (s32) fn_801173A0((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 0x1A:
        var_r3 = (s32) fn_8001787C(0xA0);
        if (var_r3 != 0) {
            return (s32) fn_80117560((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    default:
        return 0;
    }
}

void fn_801170B8(void *arg0) {
    M2C_UNK fn_80117164(void *);
    M2C_UNK fn_8019F2E8();
    M2C_UNK fn_803ABC68();
    extern s32 lbl_8056FFBC;

    fn_803ABC68();
    if (!(M2C_FIELD(arg0, u32 *, 0x4) & 0x40000000)) {
        fn_80117164(arg0);
        if (fn_8019F2E8(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x4D0) + 0xFA6, 0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x48) = 2;
            M2C_FIELD(arg0, s32 *, 0xAC) |= 0x200;
            M2C_FIELD(arg0, s32 *, 0x54) &= 0xFFFFDFFF;
            M2C_FIELD(arg0, s32 *, 0x54) &= 0xFFF7FFFF;
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x48) = 1;
        M2C_FIELD(arg0, s32 *, 0xAC) &= 0xFFFFFDFF;
        M2C_FIELD(arg0, s32 *, 0x54) |= 0x2000;
        M2C_FIELD(arg0, s32 *, 0x54) |= 0x80000;
    }
}

M2C_UNK fn_80117164(void *arg0);
M2C_UNK fn_80117164(void *arg0) {
    M2C_UNK fn_8036B1F4();
    M2C_UNK fn_8039E750();
    M2C_UNK fn_8039E28C();
    void fn_8039E9C0(void *, void *, s32);
    M2C_UNK fn_801CAC58();
    f32 local[4];
    void *p;
    void *h;
    KindView8011641C *view;

    view = (KindView8011641C *) arg0;
    p = (void *) fn_8036B1F4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), void **, 0x1A8), 0x48, 0, 0);
    fn_8039E750(local, p, (char *) arg0 + 0x4D4);
    if (local[2] < lbl_80572888) {
        view->kind = 0;
    } else if ((local[2] < lbl_8057288C) && (local[0] > lbl_80572890)) {
        view->kind = 1;
    } else if (local[0] > lbl_80572894) {
        view->kind = 2;
    } else if ((local[2] > lbl_80572890) && (local[0] > lbl_80572890)) {
        view->kind = 3;
    } else if (local[2] > lbl_80572894) {
        view->kind = 4;
    } else if ((local[2] > lbl_80572890) && (local[0] < lbl_8057288C)) {
        view->kind = 5;
    } else if (local[0] < lbl_80572888) {
        view->kind = 6;
    } else {
        view->kind = 7;
    }
    if (M2C_FIELD(arg0, void **, 0x184) != 0) {
        fn_8039E28C(M2C_FIELD(arg0, void **, 0x184));
        switch (view->kind) {
        case 0:
            fn_8039E9C0(M2C_FIELD(arg0, void **, 0x184), M2C_FIELD(arg0, void **, 0x184), 0x8000);
            break;
        case 1:
            fn_8039E9C0(M2C_FIELD(arg0, void **, 0x184), M2C_FIELD(arg0, void **, 0x184), 0x6000);
            break;
        case 2:
            fn_8039E9C0(M2C_FIELD(arg0, void **, 0x184), M2C_FIELD(arg0, void **, 0x184), 0x4000);
            break;
        case 3:
            fn_8039E9C0(M2C_FIELD(arg0, void **, 0x184), M2C_FIELD(arg0, void **, 0x184), 0x2000);
            break;
        case 4:
            fn_8039E9C0(M2C_FIELD(arg0, void **, 0x184), M2C_FIELD(arg0, void **, 0x184), 0);
            break;
        case 5:
            fn_8039E9C0(M2C_FIELD(arg0, void **, 0x184), M2C_FIELD(arg0, void **, 0x184), 0xE000);
            break;
        case 6:
            fn_8039E9C0(M2C_FIELD(arg0, void **, 0x184), M2C_FIELD(arg0, void **, 0x184), 0xC000);
            break;
        case 7:
            fn_8039E9C0(M2C_FIELD(arg0, void **, 0x184), M2C_FIELD(arg0, void **, 0x184), 0xA000);
            break;
        }
        M2C_FIELD(arg0, u32 *, 0xA4) |= 0x2000000;
        M2C_FIELD(arg0, u32 *, 0xB0) |= 0x40;
    }
    fn_801CAC58(arg0);
}

void * fn_801173A0(void *arg0);
void *fn_801173A0(void *arg0) {
    M2C_UNK fn_80192BB8(void *);

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = ((u8 *)lbl_803FCC40);
    v = lbl_8057287C;
    M2C_FIELD(arg0, u8 **, 0x10) = p;
    M2C_FIELD(arg0, u8 **, 0x34) = p + 0x38;
    M2C_FIELD(arg0, f32 *, 0x74) = v;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    return arg0;
}

void fn_801173F8(void *arg0) {
    M2C_UNK fn_803ABC68(void *);
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_801B2D98(s32, s32, s32);
    extern void *lbl_8056FFC8;
    void *p;
    void *obj;
    void *node;
    f32 v;
    f32 cur;

    fn_803ABC68(arg0);
    p = (void *) fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 4);
    if (M2C_FIELD(arg0, s32 *, 0x78) == 0 && p != NULL
        && M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x184) != NULL) {
        fn_8039E270((u8 *) p + 0x114, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x184));
        M2C_FIELD(p, s32 *, 0xE8) |= 2;
        M2C_FIELD(arg0, s32 *, 0x78) = 1;
    }
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        v = lbl_8057287C;
    } else {
        v = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    cur = M2C_FIELD(arg0, f32 *, 0x74) + v;
    M2C_FIELD(arg0, f32 *, 0x74) = cur;
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0 && cur > lbl_80572898) {
        obj = M2C_FIELD(arg0, void **, 0x4C);
        node = M2C_FIELD(obj, void **, 0x46C);
        switch (M2C_FIELD(obj, s32 *, 0x94)) {
        case 0xFAE:
            fn_801B2D98((s32) node, 0x4F, 1);
            fn_801B2D98((s32) node, 0x57, 0);
            break;
        case 0xFAF:
            fn_801B2D98((s32) node, 0x4D, 1);
            fn_801B2D98((s32) node, 0x55, 0);
            break;
        case 0xFB0:
            fn_801B2D98((s32) node, 0x4E, 1);
            fn_801B2D98((s32) node, 0x56, 0);
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x7C) = 1;
    }
}

void * fn_80117560(void *arg0);
void *fn_80117560(void *arg0) {
    M2C_UNK fn_8039E750(void *, void *, void *);
    s32 fn_801866F0(void *, s32);
    s32 fn_80142D94(void *, Vec4 *, void *, s32, s32, s32, s32, s32, s32, s32, f32);
    void *fn_801C39F0(s32, s32, s32, s32, void *, void *, s32);
    M2C_UNK fn_80194B70(void *);
    M2C_UNK fn_8039E28C(void *);
    
    extern const Vec4 lbl_803BD008;
    extern const Vec4 lbl_803BD018;
    extern M2C_UNK lbl_8056FF88;
    f32 m[9];
    Vec4 q;
    Vec4 res;
    Vec4 q2;
    s32 dir[3];
    void *obj;
    s32 var_r3;
    s32 var_r3_2;

    fn_80194B70(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_803FCBEC);
    M2C_FIELD(arg0, u8 **, 0x34) = ((u8 *)lbl_803FCBEC) + 0x38;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u16 *, 0x84) = 0xF;
    M2C_FIELD(arg0, s32 *, 0x94) = -1;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x184) == 0) {
        return arg0;
    }
    q = lbl_803BD008;
    m[0] = lbl_8057287C;
    m[1] = lbl_8057289C;
    m[2] = lbl_8057287C;
    m[3] = lbl_80572884;
    m[4] = lbl_8057287C;
    m[5] = lbl_805728A0;
    m[6] = lbl_8057287C;
    m[7] = lbl_80572884;
    m[8] = lbl_805728A4;
    fn_8039E750(&q, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x184), &q);
    if ((void *) lbl_8056FF88 != NULL) {
        var_r3 = M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x80);
    } else {
        var_r3 = 0;
    }
    ((s32 (*)(void *, Vec4 *, f32 *, Vec4 *, s32, s32, f32)) fn_80142D94)(
        (void *) fn_801866F0((void *) var_r3, 2), &res, m, &q, 1, 1, lbl_805728A8);
    q2 = lbl_803BD018;
    fn_8039E750(&q2, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x184), &q2);
    dir[2] = 0;
    dir[1] = 0;
    dir[0] = 0;
    if (q2.z < lbl_80572888) {
        dir[1] = 0x8000;
    } else if ((q2.z < lbl_8057288C) && (q2.x > lbl_80572890)) {
        dir[1] = 0x6000;
    } else if (q2.x > lbl_80572894) {
        dir[1] = 0x4000;
    } else if ((q2.z > lbl_80572890) && (q2.x > lbl_80572890)) {
        dir[1] = 0x2000;
    } else if (q2.z > lbl_80572894) {
        dir[1] = 0;
    } else if ((q2.z > lbl_80572890) && (q2.x < lbl_8057288C)) {
        dir[1] = 0xE000;
    } else if (q2.x < lbl_80572888) {
        dir[1] = 0xC000;
    } else {
        dir[1] = 0xA000;
    }
    if ((void *) lbl_8056FF88 != NULL) {
        var_r3_2 = M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x88);
    } else {
        var_r3_2 = 0;
    }
    obj = fn_801C39F0(var_r3_2, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), 8, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x454), &res, dir, -1);
    if (obj == NULL) {
        return arg0;
    }
    M2C_FIELD(obj, u32 *, 0xB0) |= 4;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = M2C_FIELD(obj, s32 *, 0x90);
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    fn_8039E28C((u8 *) arg0 + 0x64);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x184) != 0) {
        fn_8039E270((u8 *) ((u32) arg0 + 0x64), M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x184));
    }
    return arg0;
}

void fn_80117844(void *arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A1880(s32);
    M2C_UNK fn_80194C34(void *);

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x4E20);
    fn_801A1880(0x28);
    fn_80194C34(arg0);
}

void fn_80117888(void *arg0) {
    M2C_UNK fn_80194C3C(void *);
    M2C_UNK fn_801B3688(s32, s32);
    M2C_UNK fn_8016FB80(s32);
    M2C_UNK fn_8016F954(s32);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    s32 fn_8019F284(s32, s32);
    void *a;
    void *b;
    s32 flag;
    f32 mtx[12];

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) return;
    if (M2C_FIELD(arg0, s32 *, 0x94) < 0) {
        fn_80194C3C(arg0);
        return;
    }
    if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
        flag = 0;
    } else {
        flag = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x200020) != 0;
    }
    if (flag && M2C_FIELD(arg0, s32 *, 0x98) >= 1) {
        if (M2C_FIELD(arg0, s32 *, 0x98) < 4) {
            M2C_FIELD(arg0, s32 *, 0x98) = 4;
        } else {
            M2C_FIELD(arg0, s32 *, 0x98) = 7;
        }
    }
    switch (M2C_FIELD(arg0, u32 *, 0x98)) {
    case 0:
        if (GetActorEffectId17888(M2C_FIELD(arg0, void **, 0x4C), 0x44, 0) == 0) return;
        a = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), GetActorEffectId17888(M2C_FIELD(arg0, void **, 0x4C), 0x44, 0), 0x4E20, 1);
        b = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), GetActorEffectId17888(M2C_FIELD(arg0, void **, 0x4C), 0x44, 1), 0x4E20, 0);
        if (a == NULL) return;
        if (b == NULL) return;
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2B5C);
        fn_8039E28C(mtx);
        fn_801B3040(a, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C), s32 *, 0x90), -1);
        fn_8039E270((u8 *)a + 0x114, (u8 *)arg0 + 0x64);
        M2C_FIELD(a, u32 *, 0xE8) |= 2;
        fn_801B3040(b, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C), s32 *, 0x90), -1);
        ActorVt_v44(M2C_FIELD(arg0, void **, 0x4C), 0x19, 1);
        M2C_FIELD(arg0, s32 *, 0x98) = 1;
    case 1:
        if (++M2C_FIELD(arg0, s32 *, 0x9C) <= 0x1E) return;
        M2C_FIELD(arg0, s32 *, 0x98) = 2;
    case 2:
        a = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), GetActorEffectId17888(M2C_FIELD(arg0, void **, 0x4C), 0x44, 2), 0x4E20, 0);
        if (a == NULL) return;
        fn_8039E28C(mtx);
        fn_801B3040(a, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C), s32 *, 0x90), -1);
        fn_8039E270((u8 *)a + 0x114, (u8 *)arg0 + 0x64);
        M2C_FIELD(a, u32 *, 0xE8) |= 2;
        fn_801A1818(0x28, 0, 1, -1, lbl_805728AC);
        M2C_FIELD(arg0, s32 *, 0x98) = 3;
        M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    case 3:
        if (++M2C_FIELD(arg0, s32 *, 0x9C) <= 0x46) return;
        M2C_FIELD(arg0, s32 *, 0x98) = 4;
    case 4:
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x4E20);
        M2C_FIELD(arg0, s32 *, 0x98) = 5;
    case 5:
        a = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), GetActorEffectId17888(M2C_FIELD(arg0, void **, 0x4C), 0x42, 0), 0x4E20, 0);
        if (a == NULL) return;
        fn_801B3040(a, M2C_FIELD(arg0, s32 *, 0x94), -1);
        fn_8016FB80(2);
        fn_8016F954(M2C_FIELD(arg0, s32 *, 0x94));
        b = (void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x94));
        if (b != NULL) {
            M2C_FIELD(b, u32 *, 0xB0) &= ~4;
        }
        ActorVt_v44(M2C_FIELD(arg0, void **, 0x4C), 0x1A, 1);
        M2C_FIELD(arg0, s32 *, 0x98) = 6;
        M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    case 6:
        M2C_FIELD(arg0, s32 *, 0x9C)++;
        if (fn_801B3688(M2C_FIELD(arg0, s32 *, 0x4C), 0x4E20) == 0) return;
        M2C_FIELD(arg0, s32 *, 0x98) = 7;
    case 7:
        fn_80194C3C(arg0);
    }
}

s32 fn_80117E00(void *arg0, s32 arg1);
M2C_UNK fn_80117E70(void *arg0, s32 arg1);
M2C_UNK fn_80117EE8(void *arg0, s32 arg1);
M2C_UNK fn_80117F58(void *arg0, s32 arg1);
void * fn_80117FC8(void *arg0, s32 arg1);
void fn_80118034(s32 arg0);
void fn_8011803C(s32 arg0, s32 arg1);
void fn_80118044(s32 arg0);
void fn_8011804C(s32 arg0, s32 arg1);

M2C_UNK fn_801B7410(void *);

extern void fn_80192CA0();
extern void fn_80192CDC();
extern void fn_80192DD4();
extern void fn_8019379C();
extern void fn_801937C8();
extern void fn_80194D64();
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
extern void fn_801BC2B8();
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
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FCB90[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80117FC8, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801C6308, (void *)fn_803ABC6C, (void *)fn_801C6584, (void *)fn_803ABC74, (void *)fn_801C659C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801C6278, (void *)0x00000000, (void *)0x00000000, (void *)fn_8011804C, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_800F453C, (void *)fn_80117E00, (void *)fn_801C8284, (void *)fn_801C7CC8 };
void *lbl_803FCBEC[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80117F58, (void *)fn_80117888, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_80194D64, (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80117844, (void *)0x00000000, (void *)0x00000000, (void *)fn_80118044, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80194C38, (void *)fn_800F02DC };
void *lbl_803FCC40[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80117EE8, (void *)fn_80192DD4, (void *)fn_803ABC64, (void *)fn_801173F8, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80192CA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_8011803C, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC };
void *lbl_803FCC94[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80117E70, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_801170B8, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_80118034, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_80116ED0, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_80116E6C, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C };

s32 fn_80117E00(void *arg0, s32 arg1) {
    u32 fn_800B4718(void *);
    s32 fn_801C8110(void *, s32);
    extern s32 lbl_8056FFBC;

    if (arg1 == 9 && M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4) > fn_800B4718((u8 *) M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x238) + 0x7AC)) {
        return 0;
    }
    return fn_801C8110(arg0, arg1);
}

M2C_UNK fn_80117E70(void *arg0, s32 arg1) {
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

M2C_UNK fn_80117EE8(void *arg0, s32 arg1) {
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

M2C_UNK fn_80117F58(void *arg0, s32 arg1) {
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

void *fn_80117FC8(void *arg0, s32 arg1) {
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

void fn_80118034(s32 arg0) {
    M2C_UNK fn_80117E70();
    fn_80117E70(arg0 - 0x34);
}

void fn_8011803C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80117EE8(void *, s32);
    fn_80117EE8((void *)(arg0 - 0x34), arg1);
}

void fn_80118044(s32 arg0) {
    M2C_UNK fn_80117F58();
    fn_80117F58(arg0 - 0x34);
}

void fn_8011804C(s32 arg0, s32 arg1) {
    void *fn_80117FC8(void *, s32);
    fn_80117FC8((char *) arg0 - 0x34, arg1);
}

void fn_80118054(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_801180C4();
    void *fn_8001787C(s32);
    void *temp_r3;

    fn_801180C4;
    temp_r3 = fn_8001787C(0x4D8);
    if (temp_r3 != NULL) {
        fn_801180C4(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_801180C4(void *arg0);

M2C_UNK fn_80194C34(void *);

s32 fn_80142D94(void *arg0, Vec4 *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, f32 angle);

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_80572878 = -0.709999979f;  /* 0x80572878 */
const f32 lbl_8057287C = 0.0f;  /* 0x8057287C */
const f32 lbl_80572880 = 0.709999979f;  /* 0x80572880 */
const f32 lbl_80572884 = 1.0f;  /* 0x80572884 */
const f32 lbl_80572888 = -0.899999976f;  /* 0x80572888 */
const f32 lbl_8057288C = -0.100000001f;  /* 0x8057288C */
const f32 lbl_80572890 = 0.100000001f;  /* 0x80572890 */
const f32 lbl_80572894 = 0.899999976f;  /* 0x80572894 */
const f32 lbl_80572898 = 90.0f;  /* 0x80572898 */
const f32 lbl_8057289C = 12.5f;  /* 0x8057289C */
const f32 lbl_805728A0 = 28.0f;  /* 0x805728A0 */
const f32 lbl_805728A4 = 40.0f;  /* 0x805728A4 */
const f32 lbl_805728A8 = 3.0f;  /* 0x805728A8 */
const f32 lbl_805728AC = 54.0f;  /* 0x8_803BC810.c) */
const Vec4 lbl_803BD008 = { 0.0f, -700.0f, 440.0f, 0.0f };
const Vec4 lbl_803BD018 = { 0.0f, 0.0f, 1.0f, 0.0f };
