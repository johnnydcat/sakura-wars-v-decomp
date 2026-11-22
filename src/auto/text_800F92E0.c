/* Functions from 0x800F92E0 to 0x800FAAD8, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const s32 lbl_803BC648[];
extern const s32 lbl_803BC660[];

extern void *lbl_803F9168[];
extern void *lbl_803F91C4[];
extern void *lbl_803F9218[];
extern void *lbl_803F926C[];
extern void *lbl_803F92C0[];
extern void *lbl_803F9314[];
extern void *lbl_803F9368[];

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

/* The pooled .rodata blob fn_8011EEE8 points four actor tables into. */

void fn_800F0240(void);
s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F453C(void);
void fn_800F9798(s32 arg0);
void * fn_800F97D4(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void * fn_800F9AA8(s32 arg0);
void fn_800F9B0C(void *arg0, s32 arg1);
void fn_800F9DA0(void *arg0);
void fn_800F9DE0(void *arg0);
void fn_800FA354(s32 arg0);
void fn_800FA3A8(void *arg0);
void fn_800FA4C0(void *arg0);
s32 fn_800FA5E0(void *arg0, s32 arg1);
s32 fn_800FA6A8(s32 arg0, s32 arg1, s32 arg2);
void fn_800FA6F8(void *arg0);
s32 fn_800FA714(void *arg0, s32 arg1);
s32 fn_800FA78C(void *arg0, s32 arg1);
s32 fn_800FA7FC(void *arg0, s32 arg1);
s32 fn_800FA86C(void *arg0, s32 arg1);
M2C_UNK fn_800FA8DC(void *arg0, s32 arg1);
M2C_UNK fn_800FA94C(void *arg0, s32 arg1);
M2C_UNK fn_800FA9BC(s32 arg0, s32 arg1);
void fn_800FAA28(s32 arg0, s32 arg1);
void fn_800FAA30(s32 arg0, s32 arg1);
void fn_800FAA38(s32 arg0, s32 arg1);
void fn_800FAA40(s32 arg0, s32 arg1);
void fn_800FAA48(s32 arg0, s32 arg1);
void fn_800FAA50(s32 arg0);
void fn_800FAA58(s32 arg0);
void fn_800FAA60(s32 arg0, s32 arg1);
M2C_UNK fn_801914B8(void *);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_80191470();
extern void fn_80191518();
extern void fn_801916D4();
extern void fn_80192CA0();
extern void fn_80192CDC();
extern void fn_8019379C();
extern void fn_801937C8();
extern void fn_801996B4();
extern void fn_80199DF8();
extern void fn_80199E7C();
extern void fn_80199E80();
extern void fn_80199E84();
extern void fn_80199ED0();
extern void fn_8019A0FC();
extern void fn_8019A214();
extern void fn_8019A3D0();
extern void fn_801A54E8();
extern void fn_801A54EC();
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
extern void fn_801C8284();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803F9168[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800FA9BC, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801C6308, (void *)fn_803ABC6C, (void *)fn_801C6584, (void *)fn_803ABC74, (void *)fn_801C659C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801C6278, (void *)0x00000000, (void *)0x00000000, (void *)fn_800FAA60, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_800F453C, (void *)fn_800FA5E0, (void *)fn_801C8284, (void *)fn_800FA6A8 };
void *lbl_803F91C4[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800FA94C, (void *)fn_800FA4C0, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80192CA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_800FAA58, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC };
void *lbl_803F9218[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800FA8DC, (void *)fn_800FA3A8, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8019A214, (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800FA354, (void *)0x00000000, (void *)0x00000000, (void *)fn_800FAA50, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_8019A0FC, (void *)fn_800F02DC };
void *lbl_803F926C[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800FA86C, (void *)fn_800F9DE0, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_80199DF8, (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800F9DA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_800FAA48, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_801996B4, (void *)fn_800F02DC };
void *lbl_803F92C0[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800FA7FC, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_80199E84, (void *)fn_803ABC6C, (void *)fn_80199ED0, (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80199E7C, (void *)0x00000000, (void *)0x00000000, (void *)fn_800FAA40, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80199E80, (void *)fn_800F02DC };
void *lbl_803F9314[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800FA78C, (void *)fn_80191518, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_801916D4, (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80191470, (void *)0x00000000, (void *)0x00000000, (void *)fn_800FAA38, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_801914B8, (void *)fn_800F02DC };
void *lbl_803F9368[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800FA714, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_800FA6F8, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800F9798, (void *)0x00000000, (void *)0x00000000, (void *)fn_800FAA28, (void *)fn_800F0478, (void *)fn_800FAA30, (void *)fn_800F9B0C, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_800F97D4, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F9AA8, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

extern s32 lbl_8056FF6C;

extern void *lbl_8056FFC8;

void fn_801BFED8(void *, s16);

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

extern "C" M2C_UNK fn_801A47CC(s32);

extern "C" M2C_UNK fn_801B3A84(s32, s32);

#pragma cplusplus reset

extern M2C_UNK lbl_8056FF88;

M2C_UNK fn_801BFC14(s32);

void *fn_801913E0(void *);
M2C_UNK fn_801B1148(s32, s32, s32, s32);

static inline f32 F92E0Ratio(void *actor, f32 fallback) {
  f32 fn_80381560(s32);
    
  struct Cur800F92E0 { s32 value; } current;
  s32 max;
  f32 denom,ratio;
  max=M2C_FIELD(actor,s16*,0x6C);
  if(max<=0) return fallback;
  current.value=M2C_FIELD(actor,s16*,0x6E);
  denom=fn_80381560(max);
  ratio=fn_80381560(current.value)/denom;
 if(ratio>1.0f) ratio=1.0f;
 if(ratio<0.0f) ratio=0.0f;
 return ratio;
}

s32 fn_800F92E0(void) {
    M2C_UNK fn_8019F2E8(s32, s32, s32);
    extern s32 lbl_8056FFBC;

    struct First800F92E0 { void *p; } first;
    void *objs[6];
    s32 ids[6];
    const s32 *src;
    f32 ratio;
    f32 value;
    u32 i, k, count;
    s32 flag;
    void *tmp;

    first.p = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1389, 0);
    if (first.p != NULL) {
        ratio = F92E0Ratio(first.p, 0.0f);
        if (ratio <= 0.5f) {
            return (s32) first.p;
        }
    }
    src = lbl_803BC648;
    for (i = 0; i < 6; i++) {
        ids[i] = *src++;
    }
    count = 0;
    for (i = 0; i < 6; i++) {
        tmp = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, ids[i], 0);
        if (tmp != NULL) {
            objs[count] = tmp;
            count++;
        }
    }
    flag = 0;
    for (i = 0; i < count; i++) {
        if (F92E0Ratio(objs[i], 0.0f) < 1.0f) {
            flag = 1;
            break;
        }
    }
    if (flag == 0) {
        return 0;
    }
    for (i = 0; i < count; i++) {
        for (k = i + 1; k < count; k++) {
            ratio = F92E0Ratio(objs[i], 0.0f);
            value = F92E0Ratio(objs[k], 0.0f);
            if (ratio > value) {
                tmp = objs[i];
                objs[i] = objs[k];
                objs[k] = tmp;
            }
        }
    }
    return (s32) objs[0];
}

s32 fn_800F95D4(void) {
    M2C_UNK fn_8019F2E8(s32, s32, s32);
    f32 fn_80381560(s32);
    extern s32 lbl_8056FFBC;

    void *obj;
    f32 ratio;
    f32 max;
    s16 total;
    s16 cur;

    obj = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1389, 0);
    if (obj == NULL) {
        return 0;
    }
    total = M2C_FIELD(obj, s16 *, 0x72);
    if (total <= 0) {
        ratio = 0.0f;
    } else {
        cur = M2C_FIELD(obj, s16 *, 0x74);
        max = fn_80381560(total);
        ratio = fn_80381560(cur) / max;
        if (ratio > 1.0f) {
            ratio = 1.0f;
        }
        if (ratio < 0.0f) {
            ratio = 0.0f;
        }
    }
    if (ratio >= 1.0f) {
        return 0;
    }
    return (s32) obj;
}

s32 fn_800F96A4(void *arg0) {
    extern void *lbl_8056FF68;

    s32 ofs;
    s32 idx;

    idx = M2C_FIELD(lbl_8056FF68, s32 *, 0x240);
    if (idx < 0 || (u32) idx >= 7) {
        if (idx > 6) {
            idx = 6;
        }
        if (idx < 0) {
            idx = 0;
        }
    }
    switch (M2C_FIELD(arg0, s32 *, 0x94)) {
    case 0x1389:
        return 0x15;
    case 0x138E:
        ofs = 0;
        break;
    case 0x138D:
    case 0x138B:
        ofs = 1;
        break;
    case 0x138C:
    case 0x138A:
        ofs = 2;
        break;
    default:
        return 0;
    }
    return ofs + lbl_803BC660[idx];
}

void *fn_800F974C(void *arg0) {
    M2C_UNK fn_801A3E10(void *);
    M2C_UNK fn_801C1B48(void *, u8 *);

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_803F9368);
    M2C_FIELD(arg0, u8 **, 0x34) = ((u8 *)lbl_803F9368) + 0x38;
    fn_801C1B48(arg0, ((u8 *)lbl_803F9368));
    return arg0;
}

void fn_800F9798(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801B3A84(arg0, 0xC350);
    fn_801A47CC(arg0);
}

void *fn_800F97D4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_800F9BF8();
    void *fn_800F9CD0();
    void *fn_800FA0FC();
    void *fn_800FA468();
    M2C_UNK fn_80199E2C();
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    extern s32 lbl_8056FFBC;
    
    void *p;
    void *eff;
    void *tbl;
    void *ent;
    void *pos;
    u32 idx;
    s32 val;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return NULL;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0 &&
        M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32) (arg1 - 3) <= 1 || arg1 == 6 || arg1 == 9) {
            if (fn_801B4334((s32) arg0, 0xC350) == 0) {
                if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                    val = 0;
                } else {
                    idx = fn_801B2D10(arg0, 0x43);
                    tbl = M2C_FIELD(arg0, void **, 0x21C);
                    if (idx >= M2C_FIELD(M2C_FIELD(tbl, void **, 0x18), u32 *, 8)) {
                        ent = NULL;
                    } else {
                        ent = M2C_FIELD(tbl, u8 **, 0x1C) + idx * 0xC;
                    }
                    if (ent != NULL) {
                        if (M2C_FIELD(ent, u8 *, 9) == 0) {
                            val = 0;
                        } else {
                            val = M2C_FIELD(ent, s32 *, 4);
                        }
                    } else {
                        val = 0;
                    }
                }
                eff = fn_801B3700(arg0, val, 0xC350, 1);
                if (eff != NULL) {
                    p = M2C_FIELD(arg0, void **, 0x46C);
                    if (p != NULL) {
                        fn_801C8D28(p);
                        pos = (u8 *) p + 0x150;
                    } else {
                        fn_801C8D28(arg0);
                        pos = (u8 *) arg0 + 0x150;
                    }
                    fn_8039E270((u8 *) eff + 0x114, pos);
                    M2C_FIELD(eff, u32 *, 0xE8) |= 2;
                }
            }
        } else {
            fn_801B3A84((s32) arg0, 0xC350);
        }
    } else {
        fn_801B3A84((s32) arg0, 0xC350);
    }
    switch (arg1) {
    case 4:
        p = fn_8001787C(0x60);
        if (p) {
            p = fn_800F9BF8(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 2:
        p = fn_8001787C(0x60);
        if (p) {
            fn_80199E2C(p, arg0, arg1, arg2, arg3);
            M2C_FIELD(p, void **, 0x10) = ((u8 *)lbl_803F92C0);
            M2C_FIELD(p, void **, 0x34) = ((u8 *)lbl_803F92C0) + 0x38;
            fn_801B1148(M2C_FIELD(p, s32 *, 0x4C), 2, 0, -1);
            M2C_FIELD(p, u32 *, 0x48) |= 2;
        }
        return p;
    case 11:
        p = fn_8001787C(0x7C);
        if (p) {
            p = fn_800F9CD0(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 12:
        p = fn_8001787C(0x6C);
        if (p) {
            p = fn_800FA0FC(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 21:
        p = fn_8001787C(0x78);
        if (p) {
            p = fn_800FA468(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 5:
        M2C_FIELD(arg0, u32 *, 0xA4) &= ~3;
        break;
    }
    return NULL;
}

void *fn_800F9AA8(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = ((u8 *)lbl_803F9168);
        M2C_FIELD(temp_r3, u8 **, 0x34) = ((u8 *)lbl_803F9168) + 0x38;
    }
    return temp_r3;
}

void fn_800F9B0C(void *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(void *, s32);
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 result;
    s32 count;

    fn_801BC2B8(arg0, arg1);
    if (arg1 == 0) {
        fn_800A6B68(&v, 1, 5);
        if (v.type == 0) {
            result = v.value.i;
        } else if (v.type == 1) {
            result = (s32) v.value.f;
        } else {
            result = 0;
        }
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        if (result == 1 && (M2C_FIELD(arg0, s32 *, 0xAC) & 1)) {
            fn_801B1148((s32)arg0, 5, 0, -1);
            fn_801B1148((s32)arg0, 2, 0, -1);
        }
    }
}

void * fn_800F9BF8(void *arg0);
void *fn_800F9BF8(void *arg0) {
    
    s32 fn_801B4334(s32, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *temp_r5;
    void *var_r4;
    s32 var_r4_2;
    void *result;

    fn_801913E0(arg0);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803F9314);
    M2C_FIELD(arg0, void **, 0x34) = ((u8 *)lbl_803F9314) + 0x38;
    if (fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 7) != 0) {
        return arg0;
    }
    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x21C);
    if (M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8) <= 7U) {
        var_r4 = NULL;
    } else {
        var_r4 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + 0x54;
    }
    if (var_r4 != NULL) {
        if (M2C_FIELD(var_r4, u8 *, 9) == 0) {
            var_r4_2 = 0;
        } else {
            var_r4_2 = M2C_FIELD(var_r4, s32 *, 4);
        }
    } else {
        var_r4_2 = 0;
    }
    result = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), var_r4_2, 7, 0);
    if (result != NULL) {
        fn_801B3040(result, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C), s32 *, 0x90), -1);
    }
    return arg0;
}

void * fn_800F9CD0(void *arg0);
void *fn_800F9CD0(void *arg0) {
    M2C_UNK fn_80199648(void *);

    u8 *p;

    fn_80199648(arg0);
    p = ((u8 *)lbl_803F926C);
    M2C_FIELD(arg0, u8 **, 0x10) = p;
    M2C_FIELD(arg0, u8 **, 0x34) = p + 0x38;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) |= 2;
    return arg0;
}

void *fn_800F9D34(void *arg0, s32 arg1) {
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

void fn_800F9DA0(void *arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801996B0(void *);

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0xC351);
    fn_801996B0(arg0);
}

void fn_800F9DE0(void *arg0) {
void fn_80199718(void*); void fn_801C11E8(void*);void fn_801C0774(void*);void fn_801B6AC4(void*);
M2C_UNK fn_801C19C8(void *, s32);M2C_UNK fn_801CBE8C(s32);s32 fn_801B69D8(void*);void fn_801C04AC(void*,s32,s32);M2C_UNK fn_801BFC14(s32);
M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);
M2C_UNK fn_801B3040(void*,s32,s32);

extern M2C_UNK lbl_8056FF88; extern void *lbl_8056FF68;
s32 choice;
void *p,*owner,*table,*entry,*effect; s32 amount,value;
u32 index; f32 delta;
fn_80199718(arg0);
switch(M2C_FIELD(arg0,s32*,0x70)){
case 0:
p=(void*)fn_800F92E0();M2C_FIELD(arg0,void**,0x78)=p;
if(p){
p=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(p==NULL)amount=0;else amount=M2C_FIELD(p,s32*,0x200);
p=M2C_FIELD(arg0,void**,0x4C);M2C_FIELD(p,s32*,0xA0)+=amount;
choice=fn_800F96A4(M2C_FIELD(arg0,void**,0x78));
owner=M2C_FIELD(arg0,void**,0x4C);
if(M2C_FIELD(owner,void**,0x21C)==NULL)value=0;
else{
index=fn_801B2D10(owner,0x44);table=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
if(entry){if((u8)choice>=M2C_FIELD(entry,u8*,9))value=0;else value=M2C_FIELD(entry,s32*,4)+((u8)choice)*12;}
else value=0;
}
effect=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),value,0xC351,1);
fn_801B3040(effect,M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x46C),s32*,0x90),-1);
fn_801C11E8(M2C_FIELD(arg0,void**,0x78));
p=M2C_FIELD(arg0,void**,0x78);
delta=0.25f*(f32)M2C_FIELD(p,s16*,0x6C);
M2C_FIELD(p,f32*,0x3D8)+=delta;
fn_801C0774(M2C_FIELD(arg0,void**,0x78));
fn_801B6AC4(M2C_FIELD(M2C_FIELD(arg0,void**,0x78),void**,0x464));
p=M2C_FIELD(arg0,void**,0x4C);M2C_FIELD(p,u32*,0xA4)|=1;
p=M2C_FIELD(arg0,void**,0x4C);fn_801BFED8(p,M2C_FIELD(p,s16*,0x7E));
p=M2C_FIELD(arg0,void**,0x4C);
table=M2C_FIELD(lbl_8056FFBC,void**,0x50);
delta=(f32)-M2C_FIELD(table,s16*,0x250);
M2C_FIELD(p,f32*,0x3DC)+=delta;
fn_801C0774(M2C_FIELD(arg0,void**,0x4C));
if(!(M2C_FIELD(arg0,u32*,0x48)&0x11)){
p=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x9C):NULL;
fn_801A0C20(M2C_FIELD(p,s32*,0x48),0x14,0,1,-1,0.0f);
}
if(!(M2C_FIELD(arg0,u32*,0x48)&0x101))fn_801C19C8(M2C_FIELD(arg0,void**,0x4C),2);
fn_801CBE8C(M2C_FIELD(arg0,s32*,0x4C));
}
#pragma cplusplus on
((ActorVt*)M2C_FIELD(arg0,void**,0x4C))->v18(0x23);
#pragma cplusplus reset
M2C_FIELD(arg0,f32*,0x74)=0.0f;
M2C_FIELD(arg0,s32*,0x70)++;
case 1:
p=M2C_FIELD(arg0,void**,0x78);
if(p){
p=M2C_FIELD(p,void**,0x464);
if(p && fn_801B69D8(p)==0)break;
if(M2C_FIELD(arg0,f32*,0x74)<90.0f)break;
}
value=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x3B8);
if(lbl_8056FF6C==0)M2C_FIELD(lbl_8056FF68,s32*,0x3C)=value;
fn_801C04AC(M2C_FIELD(arg0,void**,0x4C),0,0);
fn_801BFC14(M2C_FIELD(arg0,s32*,0x4C));break;
}
if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000)delta=0.0f;
else delta=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
M2C_FIELD(arg0,f32*,0x74)+=delta;
}

void * fn_800FA0FC(void *arg0);
void *fn_800FA0FC(void *arg0) {
    M2C_UNK fn_80199F04(void *);
    s32 fn_800F95D4(void);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_801B3040(void *, s32, s32);

    void *table;
    u32 index;
    s32 value;
    void *entry;
    void *obj;
    void *actor;
    void *chr;
    void *owner;
    void *pos;

    fn_80199F04(arg0);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803F9218);
    M2C_FIELD(arg0, void **, 0x34) = ((u8 *)lbl_803F9218) + 0x38;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, f32 *, 0x64) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x68) = fn_800F95D4();
    obj = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(obj, void **, 0x21C) == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(obj, 0x45);
        table = M2C_FIELD(obj, void **, 0x21C);
        if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) {
            entry = NULL;
        } else {
            entry = (u8 *) M2C_FIELD(table, void **, 0x1C) + index * 12;
        }
        if (entry != NULL) {
            if (M2C_FIELD(entry, u8 *, 9) == 0) {
                value = 0;
            } else {
                value = M2C_FIELD(entry, s32 *, 4);
            }
        } else {
            value = 0;
        }
    }
    obj = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), value, 0xC353, 1);
    actor = M2C_FIELD(arg0, void **, 0x4C);
    owner = M2C_FIELD(actor, void **, 0x46C);
    if (owner != NULL) {
        fn_801C8D28(owner);
        pos = (u8 *) owner + 0x150;
    } else {
        fn_801C8D28(actor);
        pos = (u8 *) actor + 0x150;
    }
    fn_8039E270((u8 *) obj + 0x114, pos);
    M2C_FIELD(obj, u32 *, 0xE8) |= 2;
    chr = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(chr, void **, 0x21C) == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(chr, 0x45);
        table = M2C_FIELD(chr, void **, 0x21C);
        if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) {
            entry = NULL;
        } else {
            entry = (u8 *) M2C_FIELD(table, void **, 0x1C) + index * 12;
        }
        if (entry != NULL) {
            if (M2C_FIELD(entry, u8 *, 9) <= 1) {
                value = 0;
            } else {
                value = M2C_FIELD(entry, s32 *, 4) + 0xC;
            }
        } else {
            value = 0;
        }
    }
    obj = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), value, 0xC352, 0);
    fn_801B3040(obj, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C), s32 *, 0x90), -1);
    M2C_FIELD(arg0, u32 *, 0x48) |= 2;
    return arg0;
}

void *fn_800FA2E8(void *arg0, s32 arg1) {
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

void fn_800FA354(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_8019A0C4(s32);

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0xC353);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0xC352);
    fn_8019A0C4(arg0);
}

void fn_800FA3A8(void *arg0) {
    M2C_UNK fn_8019A17C();
    s32 fn_801B69D8(void *);
    M2C_UNK fn_801BFC14(s32);
    extern void *lbl_8056FFC8;

    f32 v;
    void *p;
    void *q;

    fn_8019A17C(arg0);
    switch (M2C_FIELD(arg0, s32 *, 0x60)) {
    case 0:
        q = M2C_FIELD(arg0, void **, 0x68);
        if (q != NULL) {
            q = M2C_FIELD(q, void **, 0x464);
            if (q != NULL) {
                if (fn_801B69D8(q) == 0) {
                    break;
                }
            }
        }
        if (M2C_FIELD(arg0, f32 *, 0x64) < 90.0f) {
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x60) += 1;
    case 1:
        fn_801BFC14(M2C_FIELD(arg0, s32 *, 0x4C));
        break;
    }
    p = lbl_8056FFC8;
    if ((M2C_FIELD(M2C_FIELD(p, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        v = 0.0f;
    } else {
        v = M2C_FIELD(p, f32 *, 0x50);
    }
    M2C_FIELD(arg0, f32 *, 0x64) = M2C_FIELD(arg0, f32 *, 0x64) + v;
}

void * fn_800FA468(void *arg0);
void *fn_800FA468(void *arg0) {
    M2C_UNK fn_80192BB8();

    fn_80192BB8();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803F91C4);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803F91C4) + 0x38;
    *(s32 *)((char *)arg0 + 0x74) = 0;
    *(s32 *)((char *)arg0 + 0x48) |= 8;
    return arg0;
}

void fn_800FA4C0(void *arg0) {
 M2C_UNK fn_80192DD4(void *);
 M2C_UNK fn_801B1148(s32,s32,s32,s32);
 void *fn_801B3700(void *,s32,s32,s32);
 M2C_UNK fn_801B3040(void *,s32,s32);
 M2C_UNK fn_801B3630(void *,void *);
 M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
 extern M2C_UNK fn_80193834();
 
 void *temp_r5; void *var_r4; s32 var_r4_2; void *temp_r30;
 fn_80192DD4(arg0);
 if(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x1B4)==5)
 fn_801B1148(M2C_FIELD(arg0,s32*,0x4C),9,0,-1);
 if(M2C_FIELD(arg0,s32 *,0x74)==0 && (M2C_FIELD(arg0,s32*,4)&1)) {
 temp_r5=M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),void **,0x21C);
 if(M2C_FIELD(M2C_FIELD(temp_r5,void **,0x18),u32 *,8)<=4U) var_r4=NULL;
 else var_r4=(u8 *)M2C_FIELD(temp_r5,void **,0x1C)+0x30;
 if(var_r4) {
 if(M2C_FIELD(var_r4,u8 *,9)==0) var_r4_2=0;
 else var_r4_2=M2C_FIELD(var_r4,s32 *,4);
 } else var_r4_2=0;
 temp_r30=fn_801B3700(M2C_FIELD(arg0,void **,0x4C),var_r4_2,4,1);
 fn_801B3040(temp_r30,M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),void **,0x46C),s32 *,0x90),-1);
 fn_801B3630(temp_r30,&fn_80193834);
 M2C_FIELD(temp_r30,s32 *,0xE8)|=1;
 fn_801A1818(0x20,0,1,-1,0.0f);
 M2C_FIELD(arg0,s32 *,0x74)+=1;
 }
}

#pragma cplusplus on

extern "C" s32 fn_801C8110(void *, s32);
extern "C" s32 fn_800FA5E0(void *arg0, s32 arg1) {
    switch (arg1) {
    case 7:
        if (M2C_FIELD(arg0, s32 *, 0x78) != 0) {
            return 0;
        }
        if (((ActorVt *) arg0)->v18(6) != 0) {
            return 0;
        }
        if (fn_800F95D4() == 0) {
            return 0;
        }
        break;
    case 6:
        if (M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
            return 0;
        }
        if (fn_800F92E0() == 0) {
            return 0;
        }
        break;
    }
    return fn_801C8110(arg0, arg1);
}
#pragma cplusplus reset

s32 fn_800FA6A8(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_800F92E0();
    s32 fn_801C7CC8();
    s32 temp_r3;

    if (arg2 == 0) {
        temp_r3 = fn_800F92E0();
        return ((s32) ~((temp_r3 - arg1) | (arg1 - temp_r3)) >> 0x1F) & 0x64;
    }
    return fn_801C7CC8();
}

void fn_800FA6F8(void *arg0) {
    M2C_UNK fn_801A5624(s32);

    M2C_FIELD(arg0, s32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(arg0, s32 *, 0xB0) |= 0x40;
    fn_801A5624((s32) arg0);
}

s32 fn_800FA714(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *) arg0 + 0x2E0, -1);
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32) arg0;
}

s32 fn_800FA78C(void *arg0, s32 arg1) {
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

s32 fn_800FA7FC(void *arg0, s32 arg1) {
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

s32 fn_800FA86C(void *arg0, s32 arg1) {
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

M2C_UNK fn_800FA8DC(void *arg0, s32 arg1) {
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

M2C_UNK fn_800FA94C(void *arg0, s32 arg1) {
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

M2C_UNK fn_800FA9BC(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void *p;

    p = (void *) arg0;
    if (p != NULL) {
        if (p != NULL) {
            fn_8019A2F0((char *) p + 0x34, 0);
            fn_80017824(p, 0);
        }
        if (arg1 > 0) {
            fn_80017884(p);
        }
    }
    return arg0;
}

void fn_800FAA28(s32 arg0, s32 arg1) {
    s32 fn_800FA714(void *, s32);
    fn_800FA714((char *) arg0 - 0x34, arg1);
}

void fn_800FAA30(s32 arg0, s32 arg1) {
    void fn_800F9B0C(void *, s32);
    fn_800F9B0C((void *)(arg0 - 0x34), arg1);
}

void fn_800FAA38(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FA78C(void *, s32);
    fn_800FA78C((char *)arg0 - 0x34, arg1);
}

void fn_800FAA40(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FA7FC(void *, s32);
    fn_800FA7FC((char *)arg0 - 0x34, arg1);
}

void fn_800FAA48(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FA86C(void *, s32);
    fn_800FA86C((char *)arg0 - 0x34, arg1);
}

void fn_800FAA50(s32 arg0) {
    M2C_UNK fn_800FA8DC();
    fn_800FA8DC(arg0 - 0x34);
}

void fn_800FAA58(s32 arg0) {
    M2C_UNK fn_800FA94C();
    fn_800FA94C(arg0 - 0x34);
}

void fn_800FAA60(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FA9BC(s32, s32);
    fn_800FA9BC(arg0 - 0x34, arg1);
}

void fn_800FAA68(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800FAAD8();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_800FAAD8(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_800FAAD8(void *arg0);

M2C_UNK fn_801A3E10(void *a);

M2C_UNK fn_801C1B48(void *a, u8 *b);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

/* Slide the actor along +X and re-centre its Y/Z, then mar

extern "C" s32 fn_8039E1C8(_803BCA40[];

extern "C" M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

extern "C" M2C_UNK fn_801B3040(void *, s32, s32);

extern "C" s32 fn_8019F2E8(s32, s32, s32);

extern "C" f32 fn_800B4758(s32);

extern "C" M

typedef struct Rec80112F6C {
    s32 id;
    f32 dist;
    f32 pos[4];
    f32 dir[4];
    s32 active;
} Rec80112F6C;

inline void *LookupEntry_80118D18(void *obj, s32 id) {
    u32 index;
    void *table;
    index = fn_801B2D10(obj, id);
    table = M2C_FIELD(obj, void **, 0x21C);
    if (index >= M2Cndex * 12;
}

void fn_80121D7C(void);

s32 fn_80142D30(void *arg0, s16 arg1, s32 arg2);

struct TileVec {
    f32 x, y, z, w;
};

/* .rodata 803BC648-803BC680 */
const s32 lbl_803BC648[6] = {
    5001, 5002, 5003, 5004, 5005, 5006
};
const s32 lbl_803BC660[8] = {
    0, 3, 6, 9, 12, 15, 18, 0
};
