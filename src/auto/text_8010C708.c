/* Functions from 0x8010C708 to 0x8010EEB8, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const f32 lbl_80572780;
extern const f32 lbl_80572784;
extern const f32 lbl_80572788;
extern const f32 lbl_8057278C;
extern const f32 lbl_80572790;
extern const f32 lbl_80572794;
extern const f32 lbl_80572798;
extern const f32 lbl_8057279C;
extern const f32 lbl_805727A0;
extern const f32 lbl_805727A4;
extern const f32 lbl_805727A8;
extern const f32 lbl_805727AC;
extern const f32 lbl_805727B0;

typedef struct Data803BCB88 {
    s32 v[6];
} Data803BCB88;

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

/* The pooled .rodata blob fn_8011EEE8 points four actor tables into. */

extern s32 lbl_8056FFBC;

static inline f32 ActorAddOffsetD63C(f32 base, f32 offset) {
    return base + offset;
}

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

s32 fn_801CC084(s32);

extern s32 lbl_8056FF6C;

extern void *lbl_8056FF40;
extern void *lbl_8056FFC8;

s32 fn_80188764(void);
void fn_801BFED8(void *, s16);

typedef struct UnkOffsetEntry {
    s32 id;
    f32 y;
} UnkOffsetEntry;

extern const UnkOffsetEntry lbl_803BCB28[12];

u32 fn_801B2D10(void *, s32);

typedef struct UnkVec3 {
    f32 x;
    f32 y;
    f32 z;
} UnkVec3;

static inline void UnkVec3_Set(UnkVec3 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);

extern "C" M2C_UNK fn_8039E270(void *, void *);

extern "C" s32 fn_8000D760(s32);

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
extern "C" static inline void SelectionSet(void *obj, s32 value) {
    ((UnkSelectionOwner *)obj)->selection.v03(value, 1);
}

struct Unk4CC {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(s32 arg); virtual void v07();
    virtual void v08(s32 arg);
};

extern "C" M2C_UNK fn_801A47CC(s32);
extern "C" M2C_UNK fn_8000ECA8(void *, ...);
extern "C" M2C_UNK fn_80147574(void *, s32);
extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_801B28A4(s32);
extern "C" M2C_UNK fn_801A2FA0(s32, s32);

extern "C" M2C_UNK fn_8018DC50(void *);
extern "C" M2C_UNK fn_8018E600(void *);

extern "C" M2C_UNK fn_801B3A84(s32, s32);
extern "C" M2C_UNK fn_803ABC68(void *);
extern "C" M2C_UNK fn_8018DBE0(void *);

extern "C" M2C_UNK fn_8036BD48(s32, s32, s32);
extern "C" s32 fn_8010DA0C(void);
extern "C" M2C_UNK fn_801B4214(s32, s32);
extern "C" M2C_UNK fn_801B41DC(s32, s32);
#pragma cplusplus reset

#pragma cplusplus on
static inline void *GetActorResourceA9B8(void *owner,s32 id) {
if(!M2C_FIELD(owner,void**,0x21C)) return 0;
u32 index=fn_801B2D10(owner,id);
void *data=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8)) return 0;
return (u8*)M2C_FIELD(data,void**,0x1C)+index*12;
}

#pragma cplusplus reset

static inline void *FindObject(s32 id) {
    extern s32 lbl_8056FFBC;
    M2C_UNK fn_8019F2E8();
    return (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, id, 0);
}

extern M2C_UNK lbl_8056FF88;

static inline s32 GetFieldA8(void) {
    return (void *) lbl_8056FF88 != NULL ? M2C_FIELD((void *) lbl_8056FF88, s32 *, 0xA8) : 0;
}

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

extern void *lbl_803FBAF0[];

extern const u8 lbl_803BCBA0[];

void fn_800F0240(void);

void fn_800F02D4(void);

void fn_800F02D8(void);

s32 fn_800F02DC(void);

s32 fn_800F02E4(void);

s32 fn_800F02EC(void);

s32 fn_800F02F4(void *arg0);

void fn_800F0478(s32 arg0);

s32 fn_800F054C(void);

M2C_UNK fn_801B1148(s32, s32, s32, s32);

s32 fn_800F6B98(void);

void fn_800F6E6C(s32 arg0);

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);

void fn_80104200(void);

void fn_80104204(void);

void fn_80104208(void);

void fn_8010420C(void);

void fn_80104210(void);

void fn_80104214(void);

void fn_80104218(void);

void fn_8010421C(void);

void fn_80104220(void);

void fn_80104224(void);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */

const s32 lbl_803BCA40[];

M2C_UNK fn_801474CC(void *, s32, s32, s32);
M2C_UNK fn_801B3040(void *, s32, s32);

static inline u8 *GetSlot_8010C708(u32 n) {
    extern s32 lbl_8056FFBC;
    return (u8 *) M2C_FIELD(M2C_FIELD((void *) lbl_8056FFBC, void **, 0x50), void **, 0x20) + n * 0x17C;
}

#pragma push
#pragma opt_propagation off

void fn_8010C708(void *arg0) {
    s32 fn_801CC49C(void *, void *);
    void fn_801C16CC(void *, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_801CAC58(void *);
    M2C_UNK fn_801CBE8C(s32);
    void fn_8010C890(void *);
    extern const f32 lbl_80572780, lbl_80572784;
    struct {
        void *items[8];
        s32 spec[8];
    } buf;
    f32 f31, f30, x, z, y, f3, xs;
    u8 *obj2;
    u8 *obj1;
    u32 count;
    unsigned i;
    void *p;
    u32 state, t;
    s32 neg, zero;

    zero = 0;
    neg = -1;
    buf.spec[0] = zero;
    buf.spec[1] = zero;
    buf.spec[3] = 8;
    buf.spec[4] = neg;
    buf.spec[5] = zero;
    buf.spec[6] = neg;
    buf.spec[7] = 4;
    buf.spec[2] = zero;
    count = fn_801CC49C(buf.items, buf.spec);
    f30 = lbl_80572780;
    f31 = lbl_80572784;
    for (i = 0; i < count; i++) {
        p = buf.items[i];
        state = M2C_FIELD(p, s32 *, 0x454);
        switch (state) { case 0: t=1; break; case 1: t=2; break; default: continue; }
        obj1 = GetSlot_8010C708(state);
        obj2 = GetSlot_8010C708(t);
        fn_801C16CC(p, t);
        f3 = M2C_FIELD(obj2, f32 *, 0x94);
        y = M2C_FIELD(obj1, f32 *, 0x94);
        f3 -= y;
        x = M2C_FIELD(p, f32 *, 0xBC);
        y = M2C_FIELD(p, f32 *, 0xC0);
        z = M2C_FIELD(p, f32 *, 0xC4);
        xs = x + f30;
        M2C_FIELD(p, f32 *, 0xBC) = xs;
        y += f3;
        M2C_FIELD(p, f32 *, 0xC0) = y;
        M2C_FIELD(p, f32 *, 0xC4) = z + f30;
        M2C_FIELD(p, f32 *, 0xC8) = f31;
        M2C_FIELD(p, u32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
        fn_801C8D28(p);
        fn_801CAC58(p);
        M2C_FIELD(p, u32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
        fn_8010C890(p);
        fn_801C8D28(p);
        fn_801CBE8C((s32) p);
    }
}
#pragma pop

#pragma global_optimizer off
void fn_8010C890(void *arg0);
void fn_8010C890(void *arg0) {
    s32 fn_801866F0(void *, s32);
    s32 fn_80142D94(void *, Vec4 *, void *, s32, s32, s32, s32, s32, s32, s32, f32);
    M2C_UNK fn_8019C7D0(void*,u32,s32);
    M2C_UNK fn_801CAC58(void *);
    extern M2C_UNK lbl_8056FF88;
    extern void *lbl_8056FF68;
    f32 sp8[4];
    s32 ret;
    u32 saved;

    ret = fn_801866F0((void *) (lbl_8056FF88 != 0 ? M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x80) : 0), M2C_FIELD(arg0, s32 *, 0x454));
    if (ret != 0) {
        saved = M2C_FIELD(lbl_8056FF68, u32 *, 8);
        if (saved != (u32) M2C_FIELD(arg0, s32 *, 0x454)) {
            fn_8019C7D0((void *) lbl_8056FF88, M2C_FIELD(arg0, s32 *, 0x454), 0);
        }
        ret = ((s32 (*)(s32, f32 *, s32, Vec4 *, s32, s32, f32)) fn_80142D94)(ret, sp8, M2C_FIELD(arg0, s32 *, 0x238) + 0x294, (Vec4 *) ((u8 *) arg0 + 0xBC), 0, M2C_FIELD(arg0, s32 *, 0x45C), lbl_80572788);
        if (saved != (u32) M2C_FIELD(arg0, s32 *, 0x454)) {
            fn_8019C7D0((void *) lbl_8056FF88, saved, 0);
        }
        if (ret != 0) {
            M2C_FIELD(arg0, f32 *, 0xBC) = sp8[0];
            M2C_FIELD(arg0, f32 *, 0xC0) = sp8[1];
            M2C_FIELD(arg0, f32 *, 0xC4) = sp8[2];
            M2C_FIELD(arg0, f32 *, 0xC8) = sp8[3];
            M2C_FIELD(arg0, u32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(arg0, u32 *, 0xB0) |= 0x40;
            fn_801CAC58(arg0);
        }
    }
}
#pragma global_optimizer reset

s32 fn_8010C9A0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
M2C_UNK fn_801A3E10(); u32 fn_801B2D10(void *,s32);
s32 fn_8000D760(s32); s32 fn_8036A918(s32,s32,s32);
extern void *lbl_803FBC00[];void *table; u32 index; void *entry; void *value; void *obj;
fn_801A3E10(arg0);
M2C_FIELD(arg0,void **,0x10)=((u8 *)lbl_803FBC00);
M2C_FIELD(arg0,void **,0x34)=((u8 *)lbl_803FBC00)+0x38;
M2C_FIELD(arg0,s32 *,0x4CC)=0;
M2C_FIELD(arg0,f32 *,0x4D0)=lbl_8057278C;
M2C_FIELD(arg0,s32 *,0x4D4)=0;
M2C_FIELD(arg0,s32 *,0x4D8)=0;
if(M2C_FIELD(arg0,void **,0x21C)==NULL) value=NULL;
else {
index=fn_801B2D10(arg0,1);
table=M2C_FIELD(arg0,void **,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void **,0x18),u32 *,8)) entry=NULL;
else entry=(u8 *)M2C_FIELD(table,void **,0x1C)+index*12;
if(entry!=NULL) {
if(M2C_FIELD(entry,u8 *,8)<=1) value=NULL;
else value=M2C_FIELD(entry,u8 **,0)+0x28;
} else value=NULL;
}
obj=(void *)fn_8000D760(0x150);
if(obj!=NULL) obj=(void *)fn_8036A918((s32)obj,M2C_FIELD(value,s32 *,0),M2C_FIELD(value,s32 *,12));
M2C_FIELD(arg0,void **,0x4CC)=obj;
return (s32)arg0;
}

#pragma cplusplus on
extern "C" void fn_8010CA98(void *arg0) {
    ActorVt *child;

    fn_801B3A84((s32) arg0, 0x186A3);
    fn_801B3A84((s32) arg0, 0x186A0);
    child = M2C_FIELD(arg0, ActorVt **, 0x4CC);
    if (child != NULL) {
        child->v03();
        M2C_FIELD(arg0, void **, 0x4CC) = NULL;
    }
    fn_801A47CC((s32) arg0);
}

extern "C" void fn_8010CB0C(void *arg0) {
    extern void *lbl_8056FFC8;
    f32 dec;
    void *p;

    fn_803ABC68(arg0);
    if (!(M2C_FIELD(arg0, u32 *, 4) & 0x40000000)) {
        if (M2C_FIELD(arg0, f32 *, 0x4D0) >= lbl_80572780) {
            p = lbl_8056FFC8;
            if ((M2C_FIELD(M2C_FIELD(p, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
                dec = lbl_80572780;
            } else {
                dec = M2C_FIELD(p, f32 *, 0x50);
            }
            M2C_FIELD(arg0, f32 *, 0x4D0) = M2C_FIELD(arg0, f32 *, 0x4D0) - dec;
            if (M2C_FIELD(arg0, f32 *, 0x4D0) <= lbl_80572780) {
                M2C_FIELD(arg0, f32 *, 0x4D0) = lbl_8057278C;
                if (M2C_FIELD(arg0, s32 *, 0x4CC) != 0) {
                    fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), M2C_FIELD(arg0, s32 *, 0x4D4), 1);
                    fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), M2C_FIELD(arg0, s32 *, 0x4D8), 0);
                }
            }
        }
        if (((s32 (*)(void *)) fn_8010DA0C)(arg0) != 0) {
            fn_801B4214((s32) arg0, 0x186A0);
            fn_801B4214((s32) arg0, 0x1ADB2);
        } else {
            fn_801B41DC((s32) arg0, 0x186A0);
            fn_801B41DC((s32) arg0, 0x1ADB2);
        }
    }
}

extern "C" void *fn_8010DA84(void *);
extern "C" void *fn_8010DC0C(void *);
extern "C" s32 fn_8010CC1C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    typedef void *(*CtorFn)(void *, void *, s32, s32, s32);
    void *p;
    void *eff;
    void *tbl;
    u8 *ent;
    u8 *pos;
    u32 idx;
    s32 val;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0 &&
        M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32)(arg1 - 5) <= 1 || arg1 == 3 || arg1 == 9) {
            if (fn_801B4334((s32)arg0, 0x186A3) == 0) {
                if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                    val = 0;
                } else {
                    idx = fn_801B2D10(arg0, 0x43);
                    tbl = M2C_FIELD(arg0, void **, 0x21C);
                    if (idx >= M2C_FIELD(M2C_FIELD(tbl, void **, 0x18), u32 *, 8)) {
                        ent = (u8 *)NULL;
                    } else {
                        ent = M2C_FIELD(tbl, u8 **, 0x1C) + idx * 0xC;
                    }
                    if (ent != NULL) {
                        if (ent[9] <= 2) {
                            val = 0;
                        } else {
                            val = M2C_FIELD(ent, s32 *, 4) + 0x18;
                        }
                    } else {
                        val = 0;
                    }
                }
                eff = fn_801B3700(arg0, val, 0x186A3, 1);
                if (eff != NULL) {
                    p = M2C_FIELD(arg0, void **, 0x46C);
                    if (p != NULL) {
                        fn_801C8D28(p);
                        pos = (u8 *)p + 0x150;
                    } else {
                        fn_801C8D28(arg0);
                        pos = (u8 *)arg0 + 0x150;
                    }
                    fn_8039E270((u8 *)eff + 0x114, pos);
                    M2C_FIELD(eff, u32 *, 0xE8) |= 2;
                }
            }
        } else {
            fn_801B3A84((s32)arg0, 0x186A3);
        }
    } else {
        fn_801B3A84((s32)arg0, 0x186A3);
    }
    switch (arg1) {
    case 9:
        p = fn_8001787C(0x70);
        if (p) p = ((CtorFn)fn_8010DA84)(p, arg0, arg1, arg2, arg3);
        return (s32)p;
    case 15:
        p = fn_8001787C(0xB0);
        if (p) p = ((CtorFn)fn_8010DC0C)(p, arg0, arg1, arg2, arg3);
        return (s32)p;
    }
    return 0;
}

#pragma cplusplus reset

void *fn_8010CE14(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern void *lbl_803FBA68[];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = ((u8 *)lbl_803FBA68);
        M2C_FIELD(temp_r3, u8 **, 0x34) = ((u8 *)lbl_803FBA68) + 0x38;
    }
    return temp_r3;
}

void fn_8010CE78(void *arg0) {
    s32 fn_800AA4B4(s32, M2C_UNK, M2C_UNK);
    M2C_UNK fn_801B2934(void *, s32);
    M2C_UNK fn_80362950(s32);
    M2C_UNK fn_80362968(s32);
    M2C_UNK fn_8036298C(s32, s32);
    M2C_UNK fn_8036B730(s32);
    extern s32 lbl_805709A0;
    s32 temp_r3;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x4CC) != 0) {
        temp_r3 = fn_800AA4B4(M2C_FIELD(arg0, s32 *, 0x3EC), 1, 0);
        if (temp_r3 != 0) {
            fn_801B2934(arg0, M2C_FIELD(arg0, s32 *, 0x4CC));
            fn_80362950(lbl_805709A0);
            fn_8036298C(lbl_805709A0, temp_r3);
            fn_8036B730(M2C_FIELD(arg0, s32 *, 0x4CC));
            fn_80362968(lbl_805709A0);
        }
    }
}

void fn_8010CF00(void *arg0, s32 arg1) {
    void fn_8010CFC8(void *);
    void fn_8010D25C(void *);
    void fn_8010D304(void *);
    void fn_8010D5E4(s32);
    void fn_8010D63C();
    void fn_8010D6E4(void *);
    M2C_UNK fn_801BC2B8();

    switch (arg1) {
    case 0x0:
        fn_8010CFC8(arg0);
        break;
    case 0x10:
        fn_801B3A84((s32) arg0, 100000);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0x4) == arg0) {
            return;
        }
        break;
    case 0x11:
        fn_8010D6E4(arg0);
        break;
    case 0x43:
        fn_8010D25C(arg0);
        break;
    case 0x14:
        fn_8010D304(arg0);
        break;
    case 0x15:
        fn_8010D5E4((s32) arg0);
        break;
    }
    fn_801BC2B8(arg0, arg1);
    if (arg1 == 0x10) {
        fn_8010D63C(arg0);
    }
}

void fn_8010CFC8(void *arg0);
void fn_8010CFC8(void *arg0) {
    M2C_UNK fn_8019F2E8();
    M2C_UNK fn_8036BD48(s32, s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_801B3A84(s32, s32);
    void fn_8010D6E4(void *);
    extern M2C_UNK lbl_8056FFBC;
    extern void *lbl_8056FF68;
    void *entry;
    void *obj;
    s32 value;
    u32 index;

    if (M2C_FIELD(arg0, s32 *, 0x4CC) != 0) {
        if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B5F, 0) != 0) {
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 6, 1);
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 5, 0);
        } else {
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 5, 1);
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 6, 0);
        }
        if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B60, 0) != 0) {
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 8, 1);
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 7, 0);
        } else {
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 7, 1);
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 8, 0);
        }
        if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B61, 0) != 0) {
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 4, 1);
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 3, 0);
        } else {
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 3, 1);
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 4, 0);
        }
        if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B62, 0) != 0) {
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 2, 1);
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 1, 0);
        } else {
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 1, 1);
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 2, 0);
        }
    }
    if (M2C_FIELD(lbl_8056FF68, s32 *, 0x244) != 0) {
        if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
            value = 0;
        } else {
            index = fn_801B2D10(arg0, 0x47);
            entry = M2C_FIELD(arg0, void **, 0x21C);
            if (index >= M2C_FIELD(M2C_FIELD(entry, void **, 0x18), u32 *, 8)) {
                entry = NULL;
            } else {
                entry = (u8 *)M2C_FIELD(entry, void **, 0x1C) + index * 0xC;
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
        obj = fn_801B3700(arg0, value, 0x1ADB2, 0);
        if (obj != NULL) {
            fn_801C8D28(arg0);
            fn_8039E270((u8 *)obj + 0x114, (u8 *)arg0 + 0x150);
            M2C_FIELD(obj, u32 *, 0xE8) |= 2;
        }
    }
    fn_801B3A84((s32)arg0, 0x186A0);
    fn_8010D6E4(arg0);
}

void fn_8010D25C(void *arg0);
void fn_8010D25C(void *arg0) {
    extern s32 lbl_8056FFBC;
    void *other;

    other = M2C_FIELD((void *) lbl_8056FFBC, void **, 0x6C);
    if (other != NULL) {
        switch (M2C_FIELD(other, s32 *, 0x94)) {
        case 0x1B5F:
            M2C_FIELD(arg0, f32 *, 0x4D0) = lbl_80572790;
            M2C_FIELD(arg0, s32 *, 0x4D4) = 5;
            M2C_FIELD(arg0, s32 *, 0x4D8) = 6;
            break;
        case 0x1B60:
            M2C_FIELD(arg0, f32 *, 0x4D0) = lbl_80572790;
            M2C_FIELD(arg0, s32 *, 0x4D4) = 7;
            M2C_FIELD(arg0, s32 *, 0x4D8) = 8;
            break;
        case 0x1B61:
            M2C_FIELD(arg0, f32 *, 0x4D0) = lbl_80572790;
            M2C_FIELD(arg0, s32 *, 0x4D4) = 3;
            M2C_FIELD(arg0, s32 *, 0x4D8) = 4;
            break;
        case 0x1B62:
            M2C_FIELD(arg0, f32 *, 0x4D0) = lbl_80572790;
            M2C_FIELD(arg0, s32 *, 0x4D4) = 1;
            M2C_FIELD(arg0, s32 *, 0x4D8) = 2;
            break;
        }
    }
}

void fn_8010D304(void *arg0);
void fn_8010D304(void *arg0) {
u32 fn_801B2D10(void *,s32);
void *fn_801B3700(void *,s32,s32,s32);
M2C_UNK fn_801B3040(void *,s32,s32);
M2C_UNK fn_801C8D28(void *);
M2C_UNK fn_8039E270(void *,void *);
M2C_UNK fn_8019F2E8(void*,s32,s32);
M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
extern s32 lbl_8056FFBC;
void *table, *entry, *effect;
u32 index;
s32 value;
if (M2C_FIELD(lbl_8056FFBC,void**,0x6c) == arg0) {
if (!M2C_FIELD(arg0,void**,0x21c)) value = 0;
else {
index = fn_801B2D10(arg0,0x43);
table = M2C_FIELD(arg0,void**,0x21c);
if (index >= M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry = NULL;
else entry = (u8*)M2C_FIELD(table,void**,0x1c) + index*12;
if (entry) { if (M2C_FIELD(entry,u8*,9) == 0) value = 0; else value = M2C_FIELD(entry,s32*,4); }
else value = 0;
}
effect = fn_801B3700(arg0,value,0x186A2,1);
fn_801C8D28(arg0);
fn_8039E270((u8*)effect+0x114,(u8*)arg0+0x150);
M2C_FIELD(effect,u32*,0xe8) |= 2;
if (!M2C_FIELD(arg0,void**,0x21c)) value = 0;
else {
index = fn_801B2D10(arg0,0x44);
table = M2C_FIELD(arg0,void**,0x21c);
if (index >= M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry = NULL;
else entry = (u8*)M2C_FIELD(table,void**,0x1c) + index*12;
if (entry) { if (M2C_FIELD(entry,u8*,9) == 0) value = 0; else value = M2C_FIELD(entry,s32*,4); }
else value = 0;
}
effect = fn_801B3700(arg0,value,0x186A1,0);
fn_801B3040(effect,M2C_FIELD(arg0,s32*,0x90),-1);
#pragma cplusplus on
if (fn_8019F2E8((void*)(lbl_8056FFBC+0x64),0x1b5f,0)) ((V4*)((u8*)effect+0x14))->v03(0x1450,1);
if (fn_8019F2E8((void*)(lbl_8056FFBC+0x64),0x1b60,0)) ((V4*)((u8*)effect+0x14))->v03(0x13ec,1);
if (fn_8019F2E8((void*)(lbl_8056FFBC+0x64),0x1b61,0)) ((V4*)((u8*)effect+0x14))->v03(0x1518,1);
if (fn_8019F2E8((void*)(lbl_8056FFBC+0x64),0x1b62,0)) ((V4*)((u8*)effect+0x14))->v03(0x14b4,1);
if (fn_8019F2E8((void*)(lbl_8056FFBC+0x64),0x1b63,0)) ((V4*)((u8*)effect+0x14))->v03(0x15e0,1);
if (fn_8019F2E8((void*)(lbl_8056FFBC+0x64),0x1b64,0)) ((V4*)((u8*)effect+0x14))->v03(0x157c,1);
#pragma cplusplus reset
fn_801A1818(0x4f,0,1,-1,lbl_80572780);
}
}

void fn_8010D5E4(s32 arg0);
void fn_8010D5E4(s32 arg0) {
    extern s32 lbl_8056FFBC;

    if ((u32) M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x6C) == (u32) arg0) {
        fn_801B3A84(arg0, 0x186A2);
        fn_801B3A84(arg0, 0x186A1);
    }
}

void fn_8010D63C(void);
void fn_8010D63C(void) {
    extern s32 lbl_8056FFBC;
    const UnkOffsetEntry *entry;
    void *other;
    void *obj;
    UnkVec3 *pos;
    f32 y;
    s32 i;

    if (M2C_FIELD(M2C_FIELD((void *) lbl_8056FFBC, void **, 0x68), s32 *, 0x3B4) == 0) {
        entry = lbl_803BCB28;
        other = M2C_FIELD((void *) lbl_8056FFBC, void **, 0xBB4);
        for (i = 0; i < 12; i++, entry++) {
            if (entry->id == M2C_FIELD(other, s32 *, 0x94)) {
                obj = M2C_FIELD(other, void **, 0x46C);
                obj = obj != NULL ? obj : other;
                pos = (UnkVec3 *) ((u8 *) obj + 0xBC);
                y = ActorAddOffsetD63C(pos->y, entry->y);
                UnkVec3_Set(pos, pos->x + lbl_80572780, y, pos->z + lbl_80572780);
                M2C_FIELD(obj, f32 *, 0xC8) = lbl_80572784;
                M2C_FIELD(obj, s32 *, 0xA4) |= 0x02000000;
                M2C_FIELD(obj, s32 *, 0xB0) |= 0x40;
                return;
            }
        }
    }
}

#pragma cplusplus on
extern "C" void fn_8010D6E4(s32 arg0) {
    s32 fn_8010D838(s32, s32);
    s32 fn_801B4334(s32, s32);
    extern const Data803BCB88 lbl_803BCB88;
    Data803BCB88 tbl = lbl_803BCB88;
    s32 count;
    UnkSelectionOwner *obj;
    s32 idx;

    count = 0;
    if (fn_8010D838(arg0, 0x1B5F) != 0) {
        count = 1;
    }
    if (fn_8010D838(arg0, 0x1B60) != 0) {
        count++;
    }
    if (fn_8010D838(arg0, 0x1B61) != 0) {
        count++;
    }
    if (fn_8010D838(arg0, 0x1B62) != 0) {
        count++;
    }
    if (fn_8010D838(arg0, 0x1B63) != 0) {
        count++;
    }
    if (fn_8010D838(arg0, 0x1B64) != 0) {
        count++;
    }
    obj = (UnkSelectionOwner *) fn_801B4334(arg0, 0x186A0);
    if (obj != NULL) {
        if (count != 0) {
            idx = count - 1;
            obj->selection.v03(tbl.v[idx], 1);
        } else {
            fn_801B3A84(arg0, 0x186A0);
        }
    }
}

#pragma cplusplus reset
s32 fn_8010D838(s32 arg0,s32 arg1);
s32 fn_8010D838(s32 arg0,s32 arg1) {
s32 fn_8010D9A0(s32,s32);
s32 fn_8019F2E8();
s32 fn_801B4334(s32,s32);
u32 fn_801B2D10(void *,s32);
void *fn_801B3700(void *,s32,s32,s32);
M2C_UNK fn_801B3040(void *,s32,s32);
u32 fn_800B4718(void *);
extern s32 lbl_8056FFBC;
void *actor,*p,*table,*entry;
u32 index;
s32 value;
if((u32)fn_8010D9A0((s32)arg0,arg1)>5) return 0;
actor=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,arg1,0);
if(!actor) return 0;
p=(void*)fn_801B4334((s32)arg0,0x186A0);
if(!p) {
if(!M2C_FIELD(arg0,void**,0x21C)) value=0;
else {
index=fn_801B2D10((void*)arg0,0x44);
table=M2C_FIELD(arg0,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=NULL;
else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
if(entry) {
if(M2C_FIELD(entry,u8*,9)<=1U) value=0;
else value=M2C_FIELD(entry,s32*,4)+12;
} else value=0;
}
p=fn_801B3700((void*)arg0,value,0x186A0,0);
fn_801B3040(p,M2C_FIELD(arg0,s32*,0x90),-1);
}
if(!p) return 0;
SelectionSet(p,fn_800B4718((u8*)M2C_FIELD(actor,void**,0x238)+0x7AC));
return 1;
}

s32 fn_8010D9A0(s32 arg0, s32 arg1);
s32 fn_8010D9A0(s32 arg0, s32 arg1) {
    switch (arg1) {
    case 0x1B5F:
        return 0;
    case 0x1B60:
        return 1;
    case 0x1B61:
        return 2;
    case 0x1B62:
        return 3;
    case 0x1B63:
        return 4;
    case 0x1B64:
        return 5;
    default:
        return -1;
    }
}

s32 fn_8010DA0C(void) {
    s32 fn_801C1BB8();
    extern s32 lbl_8056FFBC;
    void *p;

    if (M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x44) != 0) {
        return 0;
    }
    p = M2C_FIELD((void *) lbl_8056FFBC, void **, 0x68);
    if (p != NULL && M2C_FIELD(p, s32 *, 0x94) == 0x1B66) {
        if (M2C_FIELD(p, s32 *, 0x3F8) == 0x1A) {
            return 0;
        }
        if (fn_801C1BB8(p) == 0xA) {
            return 0;
        }
    }
    return 1;
}

void *fn_8010DA84(void *arg0) {
    M2C_UNK fn_801963BC(void *);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    extern void *lbl_803FBBA0[];
    void *table;
    u32 index;
    s32 value;
    void *entry;
    void *obj;
    void *actor;
    void *owner;
    void *pos;

    fn_801963BC(arg0);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803FBBA0);
    M2C_FIELD(arg0, void **, 0x34) = ((u8 *)lbl_803FBBA0) + 0x38;
    obj = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(obj, s32 *, 0x3B4) != 3) {
        return arg0;
    }
    fn_801B3A84((s32) obj, 0x2B);
    obj = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(obj, void **, 0x21C) == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(obj, 0x2B);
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
    obj = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), value, 0x1ADB1, 0);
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
    return arg0;
}

void fn_8010DBCC(void *arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_80196500(void *);

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x1ADB1);
    fn_80196500(arg0);
}

void *fn_8010DC0C(void *arg0) {
    M2C_UNK fn_8018D934();
    extern void *lbl_803FBB1C[];

    fn_8018D934();
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803FBB1C);
    M2C_FIELD(arg0, void **, 0x34) = ((u8 *)lbl_803FBB1C) + 0x38;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, f32 *, 0xA8) = lbl_80572780;
    M2C_FIELD(arg0, f32 *, 0xAC) = lbl_8057278C;
    return arg0;
}

void fn_8010DC68(void) {
    M2C_UNK fn_8018DC50();
    s32 fn_801CC724(s32);
    extern s32 lbl_8056FFBC;
    void **var_r31;
    u32 temp_r30;
    u32 var_r29;
    void *temp_r28;
    void *temp_r3;

    fn_8018DC50();
    var_r29 = 0;
    temp_r30 = M2C_FIELD((void *) lbl_8056FFBC, u32 *, 0x3B4);
    var_r31 = (void **) ((u8 *) lbl_8056FFBC + 0x228);
    while (var_r29 < temp_r30) {
        temp_r28 = *var_r31;
        if (fn_801CC724(M2C_FIELD(temp_r28, s32 *, 0x94)) == 6) {
            M2C_FIELD(temp_r28, s32 *, 0xB0) &= ~4;
        }
        var_r31++;
        var_r29++;
    }
    temp_r3 = M2C_FIELD((void *) lbl_8056FFBC, void **, 0xBB4);
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, s32 *, 0xB4) &= ~2;
    }
}

void fn_8010DD08(void *arg0) {
    void fn_8018DF0C(void);
    void fn_8010DFFC(void *);
    s32 fn_801CC724(s32);
    void fn_80186400(s32, f32, f32);
    extern s32 lbl_8056FFBC;
    extern void *lbl_8056FFC8;
    extern M2C_UNK lbl_8056FF88;
    extern const f32 lbl_80572780, lbl_8057278C, lbl_80572794, lbl_80572798, lbl_8057279C, lbl_805727A0;
    u32 count;
    void **base;
    f32 f1, f2;

    fn_8018DF0C();
    if (!(M2C_FIELD(arg0, u32 *, 4) & 0x40000000)) {
        if (M2C_FIELD(arg0, s32 *, 0xA4) == 1) {
            f1 = M2C_FIELD(arg0, f32 *, 0xA8);
            count = M2C_FIELD((void *) lbl_8056FFBC, u32 *, 0x3B4);
            base = (void **) (lbl_8056FFBC + 0x228);
            if (f1 >= lbl_80572794) {
                u32 i;
                for (i = 0; i < count; i++) {
                    void *obj = base[i];
                    if (fn_801CC724(M2C_FIELD(obj, s32 *, 0x94)) == 6) {
                        M2C_FIELD(obj, u32 *, 0xB0) &= ~4;
                    }
                }
            } else if (f1 >= lbl_80572798) {
                void *obj;
                u32 i;
                for (i = 0; i < count; i++) {
                    obj = base[i];
                    if (fn_801CC724(M2C_FIELD(obj, s32 *, 0x94)) == 6) {
                        M2C_FIELD(obj, u32 *, 0xB0) |= 4;
                    }
                }
            }
            if (!(M2C_FIELD(arg0, f32 *, 0xA8) < lbl_8057279C)) {
                fn_8010DFFC(arg0);
                M2C_FIELD(arg0, s32 *, 0xA4)++;
            }
        }
        if (lbl_8057278C != M2C_FIELD(arg0, f32 *, 0xAC)) {
            if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
                f2 = lbl_80572780;
            } else {
                f2 = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
            }
            f1 = M2C_FIELD(arg0, f32 *, 0xAC) - f2;
            M2C_FIELD(arg0, f32 *, 0xAC) = f1;
            if (f1 < lbl_80572780) {
                M2C_FIELD(arg0, f32 *, 0xAC) = lbl_8057278C;
                fn_80186400((void *) lbl_8056FF88 != NULL ? M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x80) : 0, lbl_80572780, lbl_805727A0);
            }
        }
    }
}

void fn_8010DE98(void *arg0) {
    M2C_UNK fn_8018E600();
    extern void *lbl_8056FFC8;
    f32 v;
    void *p;

    fn_8018E600();
    p = lbl_8056FFC8;
    if ((M2C_FIELD(M2C_FIELD(p, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        v = lbl_80572780;
    } else {
        v = M2C_FIELD(p, f32 *, 0x50);
    }
    M2C_FIELD(arg0, f32 *, 0xA8) = M2C_FIELD(arg0, f32 *, 0xA8) + v;
}

void fn_8010DEF8(void *arg0) {
    s32 fn_801CC084(s32);
    s32 fn_801B4334(s32, s32);
    void *fn_801B437C(s32);
    extern s32 lbl_8056FFBC;
    void **var_r30;
    u32 temp_r29;
    u32 var_r28;
    s32 flag;
    void *temp_r3;

    var_r28 = 0;
    temp_r29 = M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x3B4);
    var_r30 = (void **) ((u8 *) lbl_8056FFBC + 0x228);
    while (var_r28 < temp_r29) {
        flag = fn_801CC084(M2C_FIELD(*var_r30, s32 *, 0x94)) == 0;
        if (flag || M2C_FIELD(*var_r30, s32 *, 0x94) == 0x271A) {
            temp_r3 = *var_r30;
            M2C_FIELD(temp_r3, s32 *, 0xB0) |= 1;
        }
        var_r30++;
        var_r28++;
    }
    temp_r3 = (void *) fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 0x21);
    if (temp_r3 != NULL) {
        if (M2C_FIELD(temp_r3, s32 *, 0x104) == 1) {
            M2C_FIELD(temp_r3, s32 *, 0xE8) |= 0x80;
        } else {
            temp_r3 = fn_801B437C(M2C_FIELD(arg0, s32 *, 0x4C));
            if (M2C_FIELD(temp_r3, s32 *, 0x104) == 1) {
                M2C_FIELD(temp_r3, s32 *, 0xE8) |= 0x80;
            }
        }
    }
    M2C_FIELD(arg0, f32 *, 0xA8) = lbl_80572780;
    M2C_FIELD(arg0, s32 *, 0xA4) = 1;
    M2C_FIELD(arg0, f32 *, 0xAC) = lbl_805727A4;
}

void fn_8010DFFC(void *arg0);
void fn_8010DFFC(void *arg0) {
    M2C_UNK fn_801C8D28(void *);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572780, lbl_80572784;
    extern const u8 lbl_803C4918[];
    void *q;
    void *t;
    void *cur;
    void *actor;
    u32 count;
    void **p;
    u32 i;
    f32 c3, c2, c1, c0;

    if (!(M2C_FIELD(arg0, u32 *, 4) & 1)) {
        q = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(arg0, volatile u32 *, 4) |= 1;
        M2C_FIELD(q, u32 *, 0xB0) |= 4;
        q = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(q, u32 *, 0xB0) |= 0x80000000;
        q = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(q, f32 *, 0xBC) = lbl_80572780;
        M2C_FIELD(q, f32 *, 0xC0) = lbl_80572780;
        M2C_FIELD(q, f32 *, 0xC4) = lbl_80572780;
        M2C_FIELD(q, f32 *, 0xC8) = lbl_80572784;
        M2C_FIELD(q, u32 *, 0xA4) |= 0x2000000;
        M2C_FIELD(q, u32 *, 0xB0) |= 0x40;
        fn_801C8D28(M2C_FIELD(arg0, void **, 0x4C));
        count = M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0);
        p = (void **) (lbl_8056FFBC + 0xBB4);
        c0 = M2C_FIELD((void *) lbl_803C4918, f32 *, 0);
        c1 = M2C_FIELD((void *) lbl_803C4918, f32 *, 4);
        c2 = M2C_FIELD((void *) lbl_803C4918, f32 *, 8);
        c3 = M2C_FIELD((void *) lbl_803C4918, f32 *, 0xC);
        for (i = 0; i < count; p++, i++) {
            t = M2C_FIELD(lbl_8056FFBC, void **, 0xD40);
            if (t != NULL) {
                cur = M2C_FIELD(t, void **, 0);
            } else {
                cur = NULL;
            }
            actor = *p;
            if (cur != actor) {
                M2C_FIELD(actor, u32 *, 0xB0) |= 1;
            } else {
                M2C_FIELD(actor, u32 *, 0xB0) &= ~1;
                actor = *p;
                M2C_FIELD(actor, u32 *, 0xB4) |= 2;
                actor = *p;
                M2C_FIELD(actor, f32 *, 0xBC) = c0;
                M2C_FIELD(actor, f32 *, 0xC0) = c1;
                M2C_FIELD(actor, f32 *, 0xC4) = c2;
                M2C_FIELD(actor, f32 *, 0xC8) = c3;
                M2C_FIELD(actor, u32 *, 0xA4) |= 0x2000000;
                M2C_FIELD(actor, u32 *, 0xB0) |= 0x40;
                actor = *p;
                M2C_FIELD(actor, s32 *, 0xEC) = 0;
                M2C_FIELD(actor, s32 *, 0xF0) = 0x8000;
                M2C_FIELD(actor, s32 *, 0xF4) = 0;
                M2C_FIELD(actor, s32 *, 0xF8) = count;
                M2C_FIELD(actor, u32 *, 0xA4) |= 0x2000000;
                M2C_FIELD(actor, u32 *, 0xB0) |= 0x40;
                fn_801C8D28(*p);
            }
        }
    }
}

s32 fn_8010E1D8(void *arg0, s32 arg1) {
    s32 fn_801B4334(s32, s32);
    s32 fn_801C8110(void *, s32);

    switch (arg1) {
    case 10:
        if (fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 0x1ADB2) != 0) {
            return 0;
        }
        return M2C_FIELD(arg0, s32 *, 0x8C) == 0;
    case 11:
        if (fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 0x1ADB2) == 0) {
            return 0;
        }
        return M2C_FIELD(arg0, s32 *, 0x88) == 0;
    default:
        return fn_801C8110(arg0, arg1);
    }
}

#pragma push
#pragma cplusplus on
/* fn_8010E278 is a C++ constructor (compiled as __ct__12Task8010E278FPvl, aliased to fn_8010E278 in ldscript.tpl;
   fn_8010EAA8 creates it with `new`): base constructor fn_801474CC, then the compiler's two vtable stores
   (lbl_803FBAF0 at 0x10, +0xC at 0x14), then the body. */
struct TaskA801474CC {
    u8 pad00[0x10];
    virtual void a00();
};
struct TaskB801474CC {
    virtual ~TaskB801474CC();
};
struct Task801474CC : TaskA801474CC, TaskB801474CC {
    u8 pad18[0x2C - 0x18];
    void *unk2C;
    u8 pad30[0x34 - 0x30];
    Task801474CC(void *arg1, s32 kind, s32 arg2);
};
struct Task8010E278 : Task801474CC {
    s32 unk34;
    f32 unk38;
    Task8010E278(void *arg1, s32 arg2);
    virtual void a00();
};
extern "C" void *lbl_8056FF68;
Task8010E278::Task8010E278(void *arg1, s32 arg2) : Task801474CC(arg1, 0xA, arg2) {
    void *table;
    u32 index;
    s32 value;
    void *entry;
    void *obj;
    void *p;
    void *actor;

    unk34 = 0;
    unk38 = lbl_80572780;
    fn_801B3A84((s32) unk2C, 0x1ADB2);
    obj = unk2C;
    if (M2C_FIELD(obj, void **, 0x21C) == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(obj, 0x47);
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
    p = fn_801B3700(unk2C, value, 0x1ADB2, 0);
    ((V4 *)((u8 *) p + 0x14))->v03(0x7D0, 1);
    actor = unk2C;
    fn_801C8D28(actor);
    fn_8039E270((u8 *) p + 0x114, (u8 *) actor + 0x150);
    M2C_FIELD(p, u32 *, 0xE8) |= 2;
    obj = unk2C;
    fn_801BFED8(obj, M2C_FIELD(obj, s16 *, 0x7E));
    ((ActorVt *) unk2C)->v44(0x19, 1, -1);
    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, s32 *, 0x244) = 1;
    }
    fn_8000ECA8(((u8 *)lbl_803BCBA0));
}
#pragma pop

M2C_UNK fn_8010E414(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_803FBAF0);
        M2C_FIELD(arg0, u8 **, 0x14) = ((u8 *)lbl_803FBAF0) + 0xC;
        fn_8000ECA8(((u8 *)lbl_803BCBA0) + 0x20, ((u8 *)lbl_803BCBA0), ((u8 *)lbl_803FBAF0));
        fn_80147574((void *)arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma cplusplus on
extern "C" void fn_8010E498(void *arg0) {
    extern s32 lbl_8056FFBC;
    extern void *lbl_8056FF68;
    extern const f32 lbl_80572780, lbl_805727A0, lbl_805727A8;
    f32 dt;
    s32 flag;
    void *p;
    void *obj;

    switch (M2C_FIELD(arg0, s32 *, 0x34)) {
    case 0:
        if (lbl_805727A0 <= M2C_FIELD(arg0, f32 *, 0x38)) {
            if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
                flag = 0;
            } else {
                flag = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x200020) != 0;
            }
            if (flag) {
                obj = (void *) fn_801B4334((s32) M2C_FIELD(arg0, void **, 0x2C), 0x1ADB2);
                ((Unk4CC *) ((u8 *) obj + 0x14))->v06(0x7D0);
                M2C_FIELD(arg0, s32 *, 0x34)++;
                break;
            }
        }
        if (M2C_FIELD(arg0, f32 *, 0x38) < lbl_805727A8) {
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x34)++;
    case 1:
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v45(0x19);
        if (lbl_8056FF6C == 0) {
            M2C_FIELD(lbl_8056FF68, s32 *, 0x240) = 1;
        }
        M2C_FIELD(arg0, s32 *, 0x34)++;
        break;
    case 2:
        if (lbl_8056FF6C == 0) {
            M2C_FIELD(lbl_8056FF68, s32 *, 0x240) = 0;
        }
        p = (void *)lbl_8056FFBC;
        flag = 0;
        if (M2C_FIELD(p, u32 *, 4) != 0
            || M2C_FIELD(p, u32 *, 8) != 0) {
            flag = 1;
        }
        if (flag == 0) {
            M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
        }
        break;
    }
    p = lbl_8056FFC8;
    if ((M2C_FIELD(M2C_FIELD(p, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        dt = lbl_80572780;
    } else {
        dt = M2C_FIELD(p, f32 *, 0x50);
    }
    M2C_FIELD(arg0, f32 *, 0x38) += dt;
}
#pragma cplusplus reset

#pragma cplusplus on

extern "C" s32 fn_8010E650(void *self, void *arg1, s32 arg2) {
    extern void *lbl_803FBAC4[];
    extern void *lbl_8056FF68;
    M2C_UNK fn_801B27DC(void *, s32);
    M2C_UNK fn_801A2CF0(s32, s32, s32, f32);
    void *entry;
    void *p;
    void *res;
    s32 obj;

    fn_801474CC(self, (s32) arg1, 0xB, arg2);
    obj = M2C_FIELD(self, s32 *, 0x2C);
    M2C_FIELD(self, u8 **, 0x10) = ((u8 *)lbl_803FBAC4);
    M2C_FIELD(self, u8 **, 0x14) = ((u8 *)lbl_803FBAC4) + 0xC;
    M2C_FIELD(self, s32 *, 0x34) = 0;
    M2C_FIELD(self, f32 *, 0x38) = lbl_80572780;
    fn_801B1148(obj, 0x45, 0, -1);
    res = FindObject(0x1B65);
    if (res != NULL) {
        entry = GetActorResourceA9B8(M2C_FIELD(self, void **, 0x2C), 0x46);
        if (M2C_FIELD(entry, u8 *, 8) == 0) {
            p = NULL;
        } else {
            p = M2C_FIELD(entry, void **, 0);
        }
        fn_801B27DC(res, M2C_FIELD(p, s32 *, 4));
    }
    fn_801B3A84(M2C_FIELD(self, s32 *, 0x2C), 0x1ADB2);
    fn_801B41DC(M2C_FIELD(self, s32 *, 0x2C), 0x186A0);
    M2C_FIELD(self, ActorVt **, 0x2C)->v44(0x1A, 1, -1);
    fn_801A2CF0(GetFieldA8(),
                M2C_FIELD(M2C_FIELD(M2C_FIELD(self, void **, 0x2C), void **, 0x238), s32 *, 0x5E4), 0,
                M2C_FIELD(M2C_FIELD(M2C_FIELD(self, void **, 0x2C), void **, 0x238), f32 *, 0x5E8));
    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, s32 *, 0x244) = 0;
    }
    fn_8000ECA8(((u8 *)lbl_803BCBA0) + 0x3E);
    return (s32) self;
}
#pragma cplusplus reset

#pragma cplusplus on

#pragma opt_common_subs off
extern "C" M2C_UNK fn_8010E7F8(void *arg0, s32 arg1) {
    extern void *lbl_803FBAC4[];
    extern const u8 lbl_803BCBA0[];
    void *g;
    s32 p;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803FBAC4);
        M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_803FBAC4) + 0xC;
        p = (s32) FindObject(0x1B65);
        if (p != 0) {
            fn_801B28A4(p);
        }
        fn_801B4214(M2C_FIELD(arg0, s32 *, 0x2C), 0x186A0);
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v45(0x1A);
        g = (void *) lbl_8056FF88;
        if ((g ? M2C_FIELD(g, s32 *, 0xA8) : 0) != 0) {
            fn_801A2FA0(g ? M2C_FIELD((void *) lbl_8056FF88, s32 *, 0xA8) : 0,
                        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x238), s32 *, 0x5E4));
        }
        fn_8000ECA8(((u8 *)((u8 *)lbl_803BCBA0)) + 0x60);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma cplusplus reset

void fn_8010E90C(void *arg0) {
void fn_8010EA5C(void *);
extern const f32 lbl_80572780, lbl_805727A0, lbl_805727AC, lbl_805727B0;
f32 dt; s32 flag; void *p;
switch(M2C_FIELD(arg0,s32 *,0x34)){
case 0:
p=M2C_FIELD(arg0,void **,0x2C);
fn_801BFED8(p,M2C_FIELD(p,s16 *,0x7E));
M2C_FIELD(arg0,f32 *,0x38)=lbl_80572780;
M2C_FIELD(arg0,s32 *,0x34)++;
case 1:
if(lbl_805727A0<=M2C_FIELD(arg0,f32 *,0x38)){
if(!lbl_8056FF40 || !fn_80188764()) flag=0;
else flag=(M2C_FIELD(lbl_8056FF40,u64 *,0x80)&0x200020)!=0;
if(flag){
fn_8010EA5C(arg0);
M2C_FIELD(arg0,s32 *,0x34)++;
break;
}}
if(M2C_FIELD(arg0,f32 *,0x38)>=lbl_805727AC) fn_8010EA5C(arg0);
if(M2C_FIELD(arg0,f32 *,0x38)<lbl_805727B0) break;
M2C_FIELD(arg0,s32 *,0x34)++;
case 2:
M2C_FIELD(arg0,u32 *,4)|=0x08000000;
break;
}
if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32 *,0x18)&0x0ED00000)==0x0ED00000U) dt=lbl_80572780;
else dt=M2C_FIELD(lbl_8056FFC8,f32 *,0x50);
M2C_FIELD(arg0,f32 *,0x38)+=dt;
}
void fn_8010EA5C(void *arg0);
void fn_8010EA5C(void *arg0) {
    if (*(volatile u32 *)((u8 *)arg0 + 4) & 1) {
        return;
    }
    M2C_FIELD(arg0, u32 *, 4) |= 1;
    fn_8010C708(arg0);
}

s32 fn_8010EA7C(void *arg0, s32 arg1) {
    s32 fn_801C8284(void *, s32);

    switch (arg1) {
    case 10:
        return 0;
    case 11:
        return 0;
    default:
        return fn_801C8284(arg0, arg1);
    }
}

s32 fn_8010EAA8(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    s32 fn_8010E278(s32, void *, s32);
    s32 p;
    void *q;

    switch (arg1) {
    case 10:
        p = fn_8000D760(0x3C);
        if (p != 0) {
            q = arg0;
            if (arg0 != NULL) {
                q = (u8 *) arg0 + 0x34;
            }
            p = fn_8010E278(p, q, M2C_FIELD(arg0, s32 *, 0x4C));
        }
        return p;
    case 11:
        p = fn_8000D760(0x3C);
        if (p != 0) {
            q = arg0;
            if (arg0 != NULL) {
                q = (u8 *) arg0 + 0x34;
            }
            p = fn_8010E650((void *) p, q, M2C_FIELD(arg0, s32 *, 0x4C));
        }
        return p;
    }
    return 0;
}

M2C_UNK fn_8010EB40(void *arg0, s32 arg1) {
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

M2C_UNK fn_8010EBB8(void *arg0, s32 arg1) {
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

M2C_UNK fn_8010EC28(void *arg0, s32 arg1) {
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

M2C_UNK fn_8010EC98(s32 arg0, s32 arg1) {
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

void fn_8010ED04(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010EB40(void *, s32);
    fn_8010EB40((void *)(arg0 - 0x34), arg1);
}

void fn_8010ED0C(s32 arg0) {
    void fn_8010CF00();
    fn_8010CF00(arg0 - 0x34);
}

void fn_8010ED14(s32 arg0) {
    M2C_UNK fn_8010EBB8();
    fn_8010EBB8(arg0 - 0x34);
}

void fn_8010ED1C(s32 arg0) {
    M2C_UNK fn_8010EC28();
    fn_8010EC28(arg0 - 0x34);
}

void fn_8010ED24(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010E414(void *, s32);
    fn_8010E414((void *)(arg0 - 0x14), arg1);
}

void fn_8010ED2C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010E7F8(void *, s32);
    fn_8010E7F8((void *)(arg0 - 0x14), arg1);
}

void fn_8010ED34(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010EC98(s32, s32);
    fn_8010EC98(arg0 - 0x34, arg1);
}

void fn_8010ED3C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8010EEB8();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_8010EEB8(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_8010EEB8(void *arg0);

M2C_UNK fn_801A2CF0(s32, s32, s32, f32);

/* s32 fn_8019F2E8(s32, s32, s32); */

/* M2C_UNK fn_801C19C8(void *, s32); */

/* s32 fn_8019F2E8(s32,s32,s32); */

void *fn_801B437C(s32 a);

M2C_UNK fn_801B7410(void *);

s32 fn_80142D94(void *arg0, Vec4 *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, f32 angle);

/* data (moved from auto_data/data_803FBA68.c) */
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_801C6308();
extern void fn_803ABC6C();
extern void fn_801C6584();
extern void fn_803ABC74();
extern void fn_801C659C();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_801C6278();
extern void fn_8019A3D0();
extern void fn_801C7CC8();

extern void fn_8018E5D4();
extern void fn_8018E66C();
extern void fn_8019667C();
extern void fn_80196964();
extern void fn_80196A94();
extern void fn_801965AC();
extern void fn_80197718();
extern void fn_8019773C();
extern void fn_801A54E8();
extern void fn_801A54EC();

extern void fn_801A5624();
extern void fn_801A5778();
extern void fn_801A57C0();
extern void fn_803ABC78();
extern void fn_801A57C4();

extern void fn_801BC388();
extern void fn_801B2B30();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801C03C4();
extern void fn_801B9138();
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
extern void fn_801A7E28();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
void *lbl_803FBA68[23] = {
    0, 0, &fn_8010EC98, &fn_803ABC60,
    &fn_803ABC64, &fn_801C6308, &fn_803ABC6C, &fn_801C6584,
    &fn_803ABC74, &fn_801C659C, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801C6278, 0, 0,
    &fn_8010ED34, &fn_8019A3D0, &fn_800F0240, &fn_8010EAA8,
    &fn_8010E1D8, &fn_8010EA7C, &fn_801C7CC8
};
void *lbl_803FBAC4[11] = {
    0, 0, &fn_8010E7F8, 0,
    0, &fn_8010ED2C, &fn_8019A3D0, &fn_800F0240,
    &fn_8010E90C, &fn_800F02D8, &fn_800F02D4
};
void *lbl_803FBAF0[11] = {
    0, 0, &fn_8010E414, 0,
    0, &fn_8010ED24, &fn_8019A3D0, &fn_800F0240,
    &fn_8010E498, &fn_800F02D8, &fn_800F02D4
};
void *lbl_803FBB1C[33] = {
    0, 0, &fn_8010EC28, &fn_8010DD08,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_8018E5D4,
    &fn_803ABC74, &fn_8010DE98, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8018DBE0, 0, 0,
    &fn_8010ED1C, &fn_8019A3D0, &fn_800F0240, &fn_8010DC68,
    &fn_800F02DC, &fn_80104224, &fn_80104220, &fn_8010421C,
    &fn_80104218, &fn_80104214, &fn_80104210, &fn_8010420C,
    &fn_80104208, &fn_80104204, &fn_8010DEF8, &fn_80104200,
    &fn_8018E66C
};
void *lbl_803FBBA0[24] = {
    0, 0, &fn_8010EBB8, &fn_803ABC60,
    &fn_803ABC64, &fn_8019667C, &fn_803ABC6C, &fn_80196964,
    &fn_803ABC74, &fn_80196A94, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8010DBCC, 0, 0,
    &fn_8010ED14, &fn_8019A3D0, &fn_800F6E6C, &fn_801965AC,
    &fn_800F02DC, &fn_80197718, &fn_800F6B98, &fn_8019773C
};
void *lbl_803FBC00[58] = {
    0, 0, &fn_8010EB40, &fn_801A54E8,
    &fn_801A54EC, &fn_8010CB0C, &fn_801A5624, &fn_801A5778,
    &fn_801A57C0, &fn_803ABC78, &fn_801A57C4, &fn_803ABC80,
    &fn_803ABC88, &fn_8010CA98, 0, 0,
    &fn_8010ED04, &fn_800F0478, &fn_8010ED0C, &fn_8010CF00,
    &fn_801BC388, &fn_801B2B30, &fn_8010CE78, &fn_8010CC1C,
    &fn_801BF250, &fn_801BFB38, &fn_800F02F4, &fn_801C03C4,
    &fn_801B9138, &fn_801A789C, &fn_801A78F0, &fn_801A7A0C,
    &fn_801A7B10, &fn_801A7C78, &fn_801A8000, &fn_801A80F4,
    &fn_801A82DC, &fn_801A8368, &fn_801A8578, &fn_801A86D4,
    &fn_801A8AB8, &fn_801A8D50, &fn_801A8DE0, &fn_801A8EBC,
    &fn_801B7410, &fn_801A7E28, &fn_801BE074, &fn_801BE0F0,
    &fn_8010CE14, &fn_800F02EC, &fn_801BFFF8, &fn_801C01AC,
    &fn_801C0258, &fn_801BD9DC, &fn_801BDD0C, &fn_800F02E4,
    &fn_800F054C, 0
};

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_80572780 = 0.0f;  /* 0x80572780 */
const f32 lbl_80572784 = 1.0f;  /* 0x80572784 */
const f32 lbl_80572788 = 1.10000002f;  /* 0x80572788 */
const f32 lbl_8057278C = -1.0f;  /* 0x8057278C */
const f32 lbl_80572790 = 88.0f;  /* 0x80572790 */
const f32 lbl_80572794 = 210.0f;  /* 0x80572794 */
const f32 lbl_80572798 = 120.0f;  /* 0x80572798 */
const f32 lbl_8057279C = 350.0f;  /* 0x8057279C */
const f32 lbl_805727A0 = 10.0f;  /* 0x805727A0 */
const f32 lbl_805727A4 = 40.0f;  /* 0x805727A4 */
const f32 lbl_805727A8 = 130.0f;  /* 0x805727A8 */
const f32 lbl_805727AC = 300.0f;  /* 0x805727AC */
const f32 lbl_805727B0 = 400.0f;

/* data (moved from auto_data/rodata_803BC810.c) */
const UnkOffsetEntry lbl_803BCB28[12] = { { 7000, 400.0f }, { 7009, 400.0f }, { 7010, 400.0f }, { 7011, 1700.0f }, { 7012, 1700.0f }, { 7001, 700.0f }, { 7004, 700.0f }, { 7002, 700.0f }, { 7005, 700.0f }, { 7003, 700.0f }, { 7006, 700.0f }, { 7013, 1700.0f } };
const Data803BCB88 lbl_803BCB88 = { { 1100, 1200, 1300, 1400, 1500, 1600 } };
const u8 lbl_803BCBA0[128] = "[SLG][Think] Start Tn2 zugazen.\000[SLG][Think] End Tn2 zugazen.\000[SLG][Think] Start Tn2 zugatakai.\000[SLG][Think] End Tn2 zugatakai.";
