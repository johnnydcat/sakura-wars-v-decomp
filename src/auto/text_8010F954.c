/* Functions from 0x8010F954 to 0x80111190, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const f32 lbl_805727B8;
extern const f32 lbl_805727BC;
extern const f32 lbl_805727C0;
extern const f32 lbl_805727C4;
extern const f32 lbl_805727C8;

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

/* The pooled .rodata blob fn_8011EEE8 points four actor tables into. */

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

f32 fn_8039E128(f32);

s32 fn_801CC084(s32);

extern void *lbl_8056FF40;
extern void *lbl_8056FFC8;

s32 fn_80188764(void);
void fn_801BFED8(void *, s16);

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

u32 fn_801B2D10(void *, s32);

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);

extern "C" M2C_UNK fn_8039E270(void *, void *);

extern "C" s32 fn_8000D760(s32);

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

extern "C" M2C_UNK fn_801A47CC(s32);
extern "C" M2C_UNK fn_8000ECA8(void *, ...);
extern "C" M2C_UNK fn_80147574(void *, s32);
extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_801A2FA0(s32, s32);

extern "C" M2C_UNK fn_801B3A84(s32, s32);
extern "C" M2C_UNK fn_803ABC68(void *);

extern "C" M2C_UNK fn_801C19FC(s32);

#pragma cplusplus reset

extern M2C_UNK lbl_8056FF88;

static inline s32 GetFieldA8(void) {
    return (void *) lbl_8056FF88 != NULL ? M2C_FIELD((void *) lbl_8056FF88, s32 *, 0xA8) : 0;
}

void fn_800F0240(void);

void fn_800F02D4(void);

void fn_800F02D8(void);

s32 fn_800F02DC(void);

s32 fn_800F02E4(void);

s32 fn_800F02EC(void);

s32 fn_800F02F4(void *arg0);

void fn_800F0310(void);

void fn_800F0470(s32 arg0);

void fn_800F0478(s32 arg0);

s32 fn_800F054C(void);

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */

const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801474CC(void *, s32, s32, s32);

void *fn_8010F954(void *arg0) {
    M2C_UNK fn_801A3E10(void*);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801C8D28(void*);
    M2C_UNK fn_8039E270(void*,void*);
    extern void *lbl_803FBFC4[];
    void *table;
    u32 index;
    s32 value;
    void *entry;
    void *obj;
    void *owner;
    void *pos;
    fn_801A3E10(arg0);
    M2C_FIELD(arg0,void**,0x10)=((u8 *)lbl_803FBFC4);
    M2C_FIELD(arg0,void**,0x34)=((u8 *)lbl_803FBFC4)+0x38;
    if(M2C_FIELD(arg0,void**,0x21C)==NULL) value=0;
    else {
    index=fn_801B2D10(arg0,0x43);
    table=M2C_FIELD(arg0,void**,0x21C);
    if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=NULL;
    else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
    if(entry) {
    if(M2C_FIELD(entry,u8*,9)==0) value=0;
    else value=M2C_FIELD(entry,s32*,4);
    } else value=0;
    }
    obj=fn_801B3700(arg0,value,0x30D40,0);
    M2C_FIELD(obj,s32*,0x110)=0xBB8;
    owner=M2C_FIELD(arg0,void**,0x46C);
    if(owner) {fn_801C8D28(owner);pos=(u8*)owner+0x150;}
    else {fn_801C8D28(arg0);pos=(u8*)arg0+0x150;}
    fn_8039E270((u8*)obj+0x114,pos);
    M2C_FIELD(obj,u32*,0xE8)|=2;
    return arg0;
}

void fn_8010FA74(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801B3A84(arg0, 0x30D40);
    fn_801A47CC(arg0);
}

void fn_8010FAB0(s32 arg0) {
    M2C_UNK fn_801B4334(s32, s32);
    s32 fn_8010FC24();
    M2C_UNK fn_803ABC68(void *);
    s32 p;

    p = fn_801B4334(arg0, 0x30D40);
    if (p != 0) {
        if (fn_8010FC24(arg0) == 0) {
            M2C_FIELD(p, s32 *, 0xE8) |= 8;
            return;
        }
        M2C_FIELD(p, s32 *, 0xE8) &= ~8;
        fn_803ABC68((void *)arg0);
    }
}

s32 fn_8010FB2C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_8010FC64(void *, void *, s32, s32, s32);
    void *temp_r3;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    if (arg1 == 0x1A) {
        temp_r3 = fn_8001787C(0x74);
        if (temp_r3 != NULL) {
            temp_r3 = fn_8010FC64(temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    }
    return 0;
}

void *fn_8010FBC0(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern void *lbl_803FBEE8[];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = ((u8 *)lbl_803FBEE8);
        M2C_FIELD(temp_r3, u8 **, 0x34) = ((u8 *)lbl_803FBEE8) + 0x38;
    }
    return temp_r3;
}

s32 fn_8010FC24(void);
s32 fn_8010FC24(void) {
    extern M2C_UNK lbl_8056FF88;
    extern s32 lbl_8056FFBC;
    void *var_r3;

    if ((void *) lbl_8056FF88 != NULL) {
        var_r3 = M2C_FIELD((void *) lbl_8056FF88, void **, 0x80);
    } else {
        var_r3 = NULL;
    }
    if (M2C_FIELD(var_r3, s32 *, 0x4C) & 2) {
        return 0;
    }
    return M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x44) == 0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_80194B70(void *);
extern "C" M2C_UNK fn_801A2CF0(s32, s32, s32, f32);
extern "C" void *fn_8010FC64(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    extern void *lbl_803FBF70[];
    extern const f32 lbl_803BCCB0[];

    fn_80194B70(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_803FBF70);
    M2C_FIELD(arg0, u8 **, 0x34) = ((u8 *)lbl_803FBF70) + 0x38;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, f32 *, 0x68) = lbl_803BCCB0[0];
    M2C_FIELD(arg0, s32 *, 0x70) = 6;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v44(0x19, 1, -1);
    fn_801A2CF0(GetFieldA8(),
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x238), s32 *, 0x5E4), 0,
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x238), f32 *, 0x5E8));
    return arg0;
}
#pragma cplusplus reset

void *fn_8010FD18(void *arg0, s32 arg1) {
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
extern "C" M2C_UNK fn_80194C38(s32);

#pragma opt_common_subs off
extern "C" void fn_8010FD84(void *arg0) {
    void *mgr;

    M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x19);
    mgr = (void *) lbl_8056FF88;
    if ((mgr ? M2C_FIELD(mgr, s32 *, 0xA8) : 0) != 0) {
        fn_801A2FA0(mgr ? M2C_FIELD((void *) lbl_8056FF88, s32 *, 0xA8) : 0,
                    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x238), s32 *, 0x5E4));
    }
    fn_80194C38((s32) arg0);
}
#pragma cplusplus reset

void fn_8010FE14(void *arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_80194C34(void *);

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2C24);
    fn_80194C34(arg0);
}

void fn_8010FE50(void *arg0) {
    void *fn_801100C0(const void *);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_80194C3C(void *);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    extern s32 fn_80188764(void);
    extern void *lbl_8056FF40;
    extern void *lbl_8056FFC8;
    extern const f32 lbl_803BCCB0[];
    f32 v;
    s32 value;
    s32 index;
    s32 flag;
    void *entry;
    void *table;
    void *obj;
    void *res;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x64)) {
    case 0:
        if ((u32) M2C_FIELD(arg0, s32 *, 0x6C) >= 1) {
            if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
                flag = 0;
            } else {
                flag = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x200020) != 0;
            }
            if (flag) {
                while ((u32) M2C_FIELD(arg0, s32 *, 0x6C) < (u32) M2C_FIELD(arg0, s32 *, 0x70)) {
                    fn_801100C0(arg0);
                    M2C_FIELD(arg0, s32 *, 0x6C)++;
                }
                M2C_FIELD(arg0, f32 *, 0x68) = lbl_805727B8;
                M2C_FIELD(arg0, s32 *, 0x64)++;
                break;
            }
        }
        if (!(M2C_FIELD(arg0, f32 *, 0x68) > lbl_805727B8)) {
            res = fn_801100C0(arg0);
            if (res == NULL) {
                M2C_FIELD(arg0, f32 *, 0x68) = lbl_805727B8;
                M2C_FIELD(arg0, s32 *, 0x64)++;
            } else {
                obj = M2C_FIELD(arg0, void **, 0x4C);
                if (M2C_FIELD(obj, void **, 0x21C) == NULL) {
                    value = 0;
                } else {
                    index = fn_801B2D10(obj, 0x47);
                    table = M2C_FIELD(obj, void **, 0x21C);
                    if ((u32) index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) {
                        entry = NULL;
                    } else {
                        entry = (u8 *) M2C_FIELD(table, void **, 0x1C) + index * 0xC;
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
                obj = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), value, 0x2C24, 0);
                fn_801C8D28(res);
                fn_8039E270((u8 *) obj + 0x114, (u8 *) res + 0x150);
                M2C_FIELD(obj, u32 *, 0xE8) |= 2;
                index = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
                M2C_FIELD(arg0, s32 *, 0x6C) = index;
                if ((u32) index < (u32) M2C_FIELD(arg0, s32 *, 0x70)) {
                    M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(lbl_803BCCB0, f32 *, index * 0x14);
                } else {
                    M2C_FIELD(arg0, f32 *, 0x68) = lbl_805727BC;
                    M2C_FIELD(arg0, s32 *, 0x64)++;
                }
            }
        }
        break;
    case 1:
        if (!(M2C_FIELD(arg0, f32 *, 0x68) > lbl_805727B8)) {
            fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x42);
            fn_80194C3C(arg0);
        }
        break;
    }
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        v = lbl_805727B8;
    } else {
        v = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    M2C_FIELD(arg0, f32 *, 0x68) -= v;
}
#pragma opt_propagation off
void * fn_801100C0(const void *arg0);
void *fn_801100C0(const void *arg0) {
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    void *fn_801C39F0(s32, s32, s32, s32, void *, void *, s32);
    M2C_UNK fn_801CAC58(void *);
    M2C_UNK fn_801CBE8C(s32);
    M2C_UNK fn_801C8D28(void *);
    extern const f32 lbl_803BCCB0[];
    extern M2C_UNK lbl_8056FF88;
    UnkVec4_1045 vec;
    s32 rot[3];
    UnkVec4_1045 tmp;
    s32 manager;
 void *p;
 u32 w,z,y,x;
    fn_803A11D0(&tmp.x, (f32 *)((u8 *)M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),void **,0x46C)+0xBC), (s32)(lbl_803BCCB0 + M2C_FIELD(arg0,s32 *,0x6C)*5+1));
    p = (void *)lbl_8056FF88;
    x=((u32 *)&tmp)[0]; y=((u32 *)&tmp)[1]; z=((u32 *)&tmp)[2]; w=((u32 *)&tmp)[3]; ((u32 *)&vec)[0]=x; ((u32 *)&vec)[1]=y; ((u32 *)&vec)[2]=z; ((u32 *)&vec)[3]=w;
    rot[2] = 0;
    rot[1] = 0;
    rot[0] = 0;
    if (p != NULL) {
        manager = M2C_FIELD(p, s32 *, 0x88);
    } else {
        manager = 0;
    }
    p = fn_801C39F0(manager,M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x90),0,1,&vec,rot,-1);
    if (p == NULL) return NULL;
    M2C_FIELD(p,f32 *,0xBC) = vec.x;
    M2C_FIELD(p,f32 *,0xC0) = vec.y;
    M2C_FIELD(p,f32 *,0xC4) = vec.z;
    M2C_FIELD(p,f32 *,0xC8) = vec.w;
    M2C_FIELD(p,u32 *,0xA4) |= 0x2000000;
    M2C_FIELD(p,u32 *,0xB0) |= 0x40;
    fn_801CAC58(p);
    fn_801CBE8C((s32)p);
    fn_801C8D28(p);
    return p;
}

s32 fn_801101E0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019F2E8(s32, s32, M2C_UNK, s32);
    s32 fn_801C8110(void *, s32);
    s32 fn_801CC084(s32);
    extern s32 lbl_8056FFBC;
    void **p;
    s32 found;
    s32 unset;
    u32 count;
    u32 i;
    void *obj;

    switch (arg1) {
    case 9:
        if (((s32 (*)(void *, s32, s32)) fn_8019F2E8)((u8 *) lbl_8056FFBC + 0x64, 0x271A, 0) != 0) {
            return 0;
        }
        break;
    case 10:
        if (((s32 (*)(void *, s32, s32)) fn_8019F2E8)((u8 *) lbl_8056FFBC + 0x64, 0x271A, 0) == 0) {
            return 0;
        }
        found = 0;
        count = M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4);
        p = (void **) ((u8 *) lbl_8056FFBC + 0x228);
        for (i = 0; i < count; i++) {
            obj = p[i];
            if (M2C_FIELD(obj, u32 *, 0x454) == 1) {
                unset = fn_801CC084(M2C_FIELD(obj, s32 *, 0x94)) == 0;
                if (unset) {
                    found = 1;
                    break;
                }
            }
        }
        if (found == 0) {
            return 0;
        }
        return 1;
    }
    return fn_801C8110((void *) arg0, arg1);
}

#pragma cplusplus on
extern "C" s32 fn_8019F2E8(s32, s32, s32);
extern "C" void *fn_801102F8(void *arg0, void *arg1, s32 arg2) {
    extern void *lbl_803FBF44[];
    extern const u8 lbl_803BCD28[];
    extern s32 lbl_8056FFBC;
    extern M2C_UNK lbl_8056FF88;
    s32 p;

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803FBF44);
    M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_803FBF44) + 0xC;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_805727B8;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    p = fn_8019F2E8(lbl_8056FFBC + 0x64, 0x271A, 0);
    if (p == 0) {
        M2C_FIELD(arg0, s32 *, 0x34) = 6;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = 1;
    for (;;) {
        M2C_FIELD(p, s32 *, 0xB0) |= 1;
        p = fn_8019F2E8(lbl_8056FFBC + 0x64, 0x271A, M2C_FIELD(arg0, s32 *, 0x3C));
        if (p == 0) {
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x3C)++;
    }
    fn_801A2CF0((lbl_8056FF88 != 0) ? M2C_FIELD((void *) lbl_8056FF88, s32 *, 0xA8) : 0,
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x238), s32 *, 0x5EC),
                0,
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x238), f32 *, 0x5F0));
    fn_8000ECA8(((u8 *)lbl_803BCD28));
    return arg0;
}

extern "C" void *fn_80110400(void *arg0,s32 arg1) {
extern void *lbl_803FBF44[];
    extern const u8 lbl_803BCD28[];
    void *g;
    if (arg0!=NULL) {
        M2C_FIELD(arg0,void**,0x10)=((u8 *)lbl_803FBF44);
        M2C_FIELD(arg0,void**,0x14)=((u8 *)lbl_803FBF44)+0xC;
        fn_801B3A84(M2C_FIELD(arg0,s32*,0x2C),0x30D41);
        fn_801B3A84(M2C_FIELD(arg0,s32*,0x2C),0x30D42);
        fn_801B3A84(M2C_FIELD(arg0,s32*,0x2C),0x30D43);
        M2C_FIELD(arg0,ActorVt**,0x2C)->v45(0x1A);
        M2C_FIELD(arg0,ActorVt**,0x2C)->v45(0x1B);
        g = (void *) lbl_8056FF88;
        if ((g != NULL ? M2C_FIELD(g,s32*,0xA8) : 0)!=0) {
            fn_801A2FA0((g != NULL ? M2C_FIELD((void *) lbl_8056FF88,s32*,0xA8) : 0),M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x238),s32*,0x5EC));
        }
        fn_8000ECA8(((u8 *)lbl_803BCD28)+0x20);
        fn_80147574(arg0,0);
        if (arg1>0) fn_8000D810(arg0);
    }
    return arg0;
}
extern "C" f32 fn_800B4758(s32);
extern "C" M2C_UNK fn_801AF86C(s32, s32, s32, f32);
extern "C" M2C_UNK fn_801C19C8(void *, s32);
static inline void *LookupEntry_8011052C(void *obj, s32 id) {
    u32 fn_801B2D10(void *, s32);
    u32 index;
    void *table;
    index = fn_801B2D10(obj, id);
    table = M2C_FIELD(obj, void **, 0x21C);
    if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) return NULL;
    return (u8 *) M2C_FIELD(table, void **, 0x1C) + index * 12;
}
static inline s32 GetParam_8011052C(void *obj, s32 id) {
    void *entry;
    if (M2C_FIELD(obj, void **, 0x21C) == NULL) return 0;
    entry = LookupEntry_8011052C(obj, id);
    if (entry) {
        if (M2C_FIELD(entry, u8 *, 9) == 0) return 0;
        return M2C_FIELD(entry, s32 *, 4);
    }
    return 0;
}
/* the owner's (or its partner's) position: the inline's local is an @ temp numbered after the case-2 loop's element */
static inline void *Pos_8011052C(void *obj) {
    void *a = M2C_FIELD(obj, void **, 0x46C);
    if (a != NULL) {
        fn_801C8D28(a);
        return (u8 *)a + 0x150;
    } else {
        fn_801C8D28(obj);
        return (u8 *)obj + 0x150;
    }
}
extern "C" void fn_8011052C(void *arg0) {
    extern void *lbl_8056FF40;
    extern void *lbl_8056FFC8;
    extern const f32 lbl_805727B8, lbl_805727BC, lbl_805727C0, lbl_805727C4, lbl_805727C8;
    void *field88;
    s32 pressed;
    f32 dt;
    void *sub;
    void *pos;
    void **src;
    u32 n;
    s32 *count;
    void **list;
    u32 i;
    f32 angle;
    s32 idx;
    u32 k;
    void *o;
    void *e1;
    void *e2;
    void *owner;
    s32 res;
    u32 index;
    void *table;
    void *entry;
    void *manager;
    void *e3;

    switch (M2C_FIELD(arg0, s32 *, 0x34)) {
    case 0: {
        fn_801A5B18(M2C_FIELD(arg0, void **, 0x2C), 6, 0, 0, 1, lbl_805727B8);
        e1 = (void *)fn_801B4334(M2C_FIELD(arg0, s32 *, 0x2C), 0x30D40);
        pos = Pos_8011052C(M2C_FIELD(arg0, void **, 0x2C));
        fn_8039E270((u8 *)e1 + 0x114, pos);
        M2C_FIELD(e1, u32 *, 0xE8) |= 2;
        ((UnkSelectionOwner *)e1)->selection.v03(1000, 1);
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v44(0x1A, 1, -1);
        M2C_FIELD(arg0, f32 *, 0x38) = lbl_805727C0;
        M2C_FIELD(arg0, s32 *, 0x34)++;
    }
    case 1:
        if (M2C_FIELD(arg0, f32 *, 0x38) >= lbl_805727C4) {
            if (lbl_8056FF40 == 0 || fn_80188764() == 0) pressed = 0;
            else pressed = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x200020) != 0;
            if (pressed != 0) {
                M2C_FIELD(arg0, ActorVt **, 0x2C)->v45(0x1A);
                M2C_FIELD(arg0, s32 *, 0x34)++;
                break;
            }
        }
        if (M2C_FIELD(arg0, f32 *, 0x38) > lbl_805727B8) break;
        M2C_FIELD(arg0, s32 *, 0x34)++;
    case 2: {
        manager = (void *)lbl_8056FFBC;
        count = (s32 *)((u8 *)manager + 0xBB4);
        *--count = 0;
        list = (void **)manager;
        list += 0x2ED;
        n = M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4);
        src = (void **)(lbl_8056FFBC + 0x228);
        for (i = 0; i < n; i++) {
            sub = *src;
            M2C_FIELD(sub, u32 *, 0xA4) &= ~0x01000000;
            if (M2C_FIELD(arg0, void **, 0x2C) != sub && M2C_FIELD(sub, u32 *, 0x454) == 1) {
                bool inactive = fn_801CC084(M2C_FIELD(sub, s32 *, 0x94)) == 0;
                if (inactive) {
                    M2C_FIELD(sub, u32 *, 0xA4) |= 0x01000000;
                    list[*count] = sub;
                    (*count)++;
                }
            }
            src++;
        }
        if (*count == 0) {
            M2C_FIELD(arg0, s32 *, 0x34) = 6;
            break;
        }
        fn_801BFED8(M2C_FIELD(arg0, void **, 0x2C), M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s16 *, 0x7E));
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v18(0xC);
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v18(0x10);
        field88 = (void *)lbl_8056FF88 != NULL ? M2C_FIELD((void *)lbl_8056FF88, void **, 0x88) : NULL;
        if (field88 != NULL) {
            idx = M2C_FIELD(arg0, s32 *, 0x3C) - 1;
            if (idx > 5) idx = 5;
            if (idx < 0) idx = 0;
            sub = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x238);
            angle = -fn_800B4758((s32)((u8*)sub + idx * 8 + 0x7AC));
            for (k = 0; k < *count; k++) {
                fn_801AF724(field88, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x90), M2C_FIELD(*list, s32 *, 0x90), 0, 1, lbl_805727B8, angle, lbl_805727B8);
                list++;
            }
        }
        M2C_FIELD(fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B58, 0), u32 *, 0xB0) &= ~1;
        M2C_FIELD(arg0, f32 *, 0x38) = lbl_805727B8;
        M2C_FIELD(arg0, s32 *, 0x34)++;
    }
    case 3:
        field88 = (void *)lbl_8056FF88 != NULL ? M2C_FIELD((void *)lbl_8056FF88, void **, 0x88) : NULL;
        if (M2C_FIELD(arg0, u32 *, 0x40) >= 1) {
            if (lbl_8056FF40 == 0 || fn_80188764() == 0) pressed = 0;
            else pressed = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x200020) != 0;
            if (pressed != 0) {
                while ((k = M2C_FIELD(arg0, u32 *, 0x40)) < M2C_FIELD(arg0, u32 *, 0x3C)) {
                    o = (void *)fn_8019F2E8(lbl_8056FFBC + 0x64, 0x271A, k);
                    if (o != NULL && field88 != NULL) {
                        fn_801AF86C((s32)field88, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x90), M2C_FIELD(o, s32 *, 0x90), lbl_805727B8);
                    }
                    M2C_FIELD(arg0, u32 *, 0x40)++;
                }
                M2C_FIELD(arg0, ActorVt **, 0x2C)->v45(0x1B);
                manager=(void*)lbl_8056FF88;
                if ((manager != NULL ? M2C_FIELD((void *)lbl_8056FF88, s32 *, 0xA8) : 0) != 0) {
                    fn_801A2FA0(manager != NULL ? M2C_FIELD((void *)lbl_8056FF88, s32 *, 0xA8) : 0, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x238), s32 *, 0x5EC));
                }
                M2C_FIELD(arg0, f32 *, 0x38) = lbl_805727B8;
                M2C_FIELD(arg0, s32 *, 0x34)++;
                break;
            }
        }
        if (M2C_FIELD(arg0, f32 *, 0x38) > lbl_805727B8) break;
        {
            o = (void *)fn_8019F2E8(lbl_8056FFBC + 0x64, 0x271A, M2C_FIELD(arg0, s32 *, 0x40));
            if (o == NULL) {
                M2C_FIELD(arg0, s32 *, 0x34)++;
                break;
            }
            if (field88 != NULL) {
                fn_801AF86C((s32)field88, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x90), M2C_FIELD(o, s32 *, 0x90), lbl_805727B8);
            }
            if (M2C_FIELD(arg0, s32 *, 0x40) == 0) {
                e1 = (void *)fn_801B4334(M2C_FIELD(arg0, s32 *, 0x2C), 0x30D40);
                ((UnkSelectionOwner *)e1)->selection.v06(1000);
                res = GetParam_8011052C(M2C_FIELD(arg0, void **, 0x2C), 0x44);
                e3 = fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), res, 0x30D41, 1);
                fn_801C8D28(o);
                fn_8039E270((u8 *)e3 + 0x114, (u8 *)o + 0x150);
                M2C_FIELD(e3, u32 *, 0xE8) |= 2;
                res = GetParam_8011052C(M2C_FIELD(arg0, void **, 0x2C), 0x45);
                e2 = fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), res, 0x30D42, 0);
                fn_801C8D28(o);
                fn_8039E270((u8 *)e2 + 0x114, (u8 *)o + 0x150);
                M2C_FIELD(e2, u32 *, 0xE8) |= 2;
                fn_801C19C8(M2C_FIELD(arg0, void **, 0x2C), 0x14);
            } else {
                e3 = (void *)fn_801B4334(M2C_FIELD(arg0, s32 *, 0x2C), 0x30D41);
                ((UnkSelectionOwner *)e3)->selection.v06(M2C_FIELD(arg0, s32 *, 0x40) + 0x3DD);
                res = GetParam_8011052C(M2C_FIELD(arg0, void **, 0x2C), 0x46);
                e2 = fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), res, 0x30D43, 0);
                fn_801C8D28(o);
                fn_8039E270((u8 *)e2 + 0x114, (u8 *)o + 0x150);
                M2C_FIELD(e2, u32 *, 0xE8) |= 2;
            }
            ((UnkSelectionOwner *)e3)->selection.v03(M2C_FIELD(arg0, s32 *, 0x40) + 0x3DE, 1);
            M2C_FIELD(arg0, ActorVt **, 0x2C)->v44(0x1B, 0, -1);
            M2C_FIELD(arg0, u32 *, 0x40)++;
            if (M2C_FIELD(arg0, u32 *, 0x40) < M2C_FIELD(arg0, u32 *, 0x3C)) {
                M2C_FIELD(arg0, f32 *, 0x38) = lbl_805727C8 + fn_8039E128(lbl_805727C8);
            } else {
                M2C_FIELD(arg0, f32 *, 0x38) = lbl_805727BC;
                M2C_FIELD(arg0, s32 *, 0x34)++;
            }
        }
        break;
    case 4:
        if (M2C_FIELD(arg0, f32 *, 0x38) > lbl_805727B8) break;
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x2C), 0x30D41);
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x2C), 0x30D42);
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x2C), 0x30D43);
        fn_801C19FC(M2C_FIELD(arg0, s32 *, 0x2C));
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v18(0x11);
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v18(0xD);
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v18(0xE);
        M2C_FIELD(arg0, s32 *, 0x34)++;
    case 5:
        if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) == 2) break;
        M2C_FIELD(arg0, s32 *, 0x34)++;
    case 6:
        M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
        break;
    }
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000U) dt = lbl_805727B8;
    else dt = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    M2C_FIELD(arg0, f32 *, 0x38) -= dt;
}

#pragma cplusplus reset

s32 fn_80110E58(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 0;
    }
    return fn_801C8284();
}

s32 fn_80110E70(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    void *fn_801102F8(void *, void *, s32);
    void *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (void *) fn_8000D760(0x44);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *) arg0 + 0x34;
        }
        return (s32) fn_801102F8(temp_r3, temp_r4, M2C_FIELD(arg0, s32 *, 0x4C));
    }
    return 0;
out:
    return (s32) temp_r3;
}

s32 fn_80110ED0(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

M2C_UNK fn_80110F48(void *arg0, s32 arg1) {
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

void *fn_80110FB8(void *arg0, s32 arg1) {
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

void fn_80111024(s32 arg0, s32 arg1) {
    M2C_UNK fn_80110ED0(void *, s32);
    fn_80110ED0((char *)arg0 - 0x34, arg1);
}

void fn_8011102C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80110F48(void *, s32);
    fn_80110F48((void *)(arg0 - 0x34), arg1);
}

void fn_80111034(s32 arg0) {
    ((void *(*)(s32))fn_80110400)(arg0 - 0x14);
}

void fn_8011103C(s32 arg0, s32 arg1) {
    void *fn_80110FB8(void *, s32);
    fn_80110FB8((char *) arg0 - 0x34, arg1);
}

void fn_80111044(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80111190();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_80111190(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_80111190(void *arg0);

M2C_UNK fn_801B7410(void *);

M2C_UNK fn_80194C34(void *);

/* data (moved from auto_data/data_803FBEE8.c) */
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

extern void fn_80194D64();
extern void fn_801BE340();

extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A5778();
extern void fn_801A57C0();
extern void fn_803ABC78();
extern void fn_801A57C4();
extern void fn_801BC2B8();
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
void *lbl_803FBEE8[23] = {
    0, 0, &fn_80110FB8, &fn_803ABC60,
    &fn_803ABC64, &fn_801C6308, &fn_803ABC6C, &fn_801C6584,
    &fn_803ABC74, &fn_801C659C, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801C6278, 0, 0,
    &fn_8011103C, &fn_8019A3D0, &fn_800F0240, &fn_80110E70,
    &fn_801101E0, &fn_80110E58, &fn_801C7CC8
};
void *lbl_803FBF44[11] = {
    0, 0, &fn_80110400, 0,
    0, &fn_80111034, &fn_8019A3D0, &fn_800F0240,
    &fn_8011052C, &fn_800F02D8, &fn_800F02D4
};
void *lbl_803FBF70[21] = {
    0, 0, &fn_80110F48, &fn_8010FE50,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_80194D64,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8010FE14, 0, 0,
    &fn_8011102C, &fn_8019A3D0, &fn_800F0240, &fn_8010FD84,
    &fn_800F02DC
};
void *lbl_803FBFC4[57] = {
    0, 0, &fn_80110ED0, &fn_801A54E8,
    &fn_801A54EC, &fn_8010FAB0, &fn_801A5624, &fn_801A5778,
    &fn_801A57C0, &fn_803ABC78, &fn_801A57C4, &fn_803ABC80,
    &fn_803ABC88, &fn_8010FA74, 0, 0,
    &fn_80111024, &fn_800F0478, &fn_800F0470, &fn_801BC2B8,
    &fn_801BC388, &fn_801B2B30, &fn_800F0310, &fn_8010FB2C,
    &fn_801BF250, &fn_801BFB38, &fn_800F02F4, &fn_801C03C4,
    &fn_801B9138, &fn_801A789C, &fn_801A78F0, &fn_801A7A0C,
    &fn_801A7B10, &fn_801A7C78, &fn_801A8000, &fn_801A80F4,
    &fn_801A82DC, &fn_801A8368, &fn_801A8578, &fn_801A86D4,
    &fn_801A8AB8, &fn_801A8D50, &fn_801A8DE0, &fn_801A8EBC,
    &fn_801B7410, &fn_801A7E28, &fn_801BE074, &fn_801BE0F0,
    &fn_8010FBC0, &fn_800F02EC, &fn_801BFFF8, &fn_801C01AC,
    &fn_801C0258, &fn_801BD9DC, &fn_801BDD0C, &fn_800F02E4,
    &fn_800F054C
};

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_805727B8 = 0.0f;  /* 0x805727B8 */
const f32 lbl_805727BC = 60.0f;  /* 0x805727BC */
const f32 lbl_805727C0 = 70.0f;  /* 0x805727C0 */
const f32 lbl_805727C4 = 10.0f;  /* 0x805727C4 */
const f32 lbl_805727C8 = 30.0f;

/* data (moved from auto_data/rodata_803BC810.c) */
const f32 lbl_803BCCB0[30] = { 40.0f, 210.476f, 0.0f, 508.134f, 0.0f, 8.0f, -210.476f, 0.0f, 508.134f, 0.0f, 10.0f, 508.134f, 0.0f, 210.476f, 0.0f, 10.0f, -508.134f, 0.0f, 210.476f, 0.0f, 10.0f, 508.134f, 0.0f, -210.476f, 0.0f, 13.0f, -508.134f, 0.0f, -210.476f, 0.0f };
const u8 lbl_803BCD28[64] = "[SLG][Think] Start God explode.\000[SLG][Think] End God explode.";
