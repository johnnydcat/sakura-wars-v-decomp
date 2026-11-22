/* Functions from 0x80101978 to 0x80102848, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern void *lbl_803FA410[];
extern void *lbl_803FA46C[];
extern void *lbl_803FA4C0[];

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

/* The pooled .rodata blob fn_8011EEE8 points four actor tables into. */

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

extern s32 lbl_8056FF6C;

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);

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
extern "C" M2C_UNK fn_803ABC68(void *);

#pragma cplusplus reset

extern M2C_UNK lbl_8056FF88;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

void fn_800F0240(void);

s32 fn_800F02DC(void);

s32 fn_800F02E4(void);

s32 fn_800F02EC(void);

s32 fn_800F02F4(void *arg0);

void fn_800F0310(void);

void fn_800F0470(s32 arg0);

void fn_800F0478(s32 arg0);

s32 fn_800F054C(void);

M2C_UNK fn_801BFC14(s32);

s32 fn_800F453C(void);

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);

void *fn_80101978(void *arg0, void *arg1) {
    f32 fn_80381560(s32);
            
    f32 f30;
    f32 f29;
    f32 f31;
    s16 t;

    f30 = -1.0f;
    f29 = f30;
    if (arg0 != NULL) {
        if (M2C_FIELD(arg0, s16 *, 0x6C) <= 0) {
            f30 = 0.0f;
        } else {
            t = M2C_FIELD(arg0, s16 *, 0x6E);
            f31 = fn_80381560(M2C_FIELD(arg0, s16 *, 0x6C));
            f30 = fn_80381560(t) / f31;
            if (f30 > 1.0f) {
                f30 = 1.0f;
            }
            if (f30 < 0.0f) {
                f30 = 0.0f;
            }
        }
    }
    if (arg1 != NULL) {
        if (M2C_FIELD(arg1, s16 *, 0x6C) <= 0) {
            f29 = 0.0f;
        } else {
            t = M2C_FIELD(arg1, s16 *, 0x6E);
            f31 = fn_80381560(M2C_FIELD(arg1, s16 *, 0x6C));
            f29 = fn_80381560(t) / f31;
            if (f29 > 1.0f) {
                f29 = 1.0f;
            }
            if (f29 < 0.0f) {
                f29 = 0.0f;
            }
        }
    }
    if (f30 > 0.0f && f29 > 0.0f) {
        if (f30 < f29) {
            return arg0;
        }
        return arg1;
    }
    if (f30 > 0.0f && f29 < 0.0f) {
        return arg0;
    }
    if (f29 > 0.0f && f30 < 0.0f) {
        return arg1;
    }
    return NULL;
}

s32 fn_80101B00(void) {
    s32 fn_8019F2E8(s32, s32, s32);
    f32 fn_80381560(s32);
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FFBC;
            
    f32 ratio;
    f32 denom;
    s16 t;
    void *obj;
    void *actor;

    if (M2C_FIELD(lbl_8056FF68, s32 *, 0) == 0) {
        actor = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3F0, 0);
        if (actor == NULL) {
            actor = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3E8, 0);
        }
    } else {
        actor = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3F5, 0);
        if (actor != NULL) {
            if (M2C_FIELD(actor, s16 *, 0x6C) <= 0) {
                ratio = 0.0f;
            } else {
                t = M2C_FIELD(actor, s16 *, 0x6E);
                denom = fn_80381560(M2C_FIELD(actor, s16 *, 0x6C));
                ratio = fn_80381560(t) / denom;
                if (ratio > 1.0f) {
                    ratio = 1.0f;
                }
                if (ratio < 0.0f) {
                    ratio = 0.0f;
                }
            }
        }
        obj = fn_80101978(actor, NULL);
        obj = fn_80101978((void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3F0, 0), obj);
        obj = fn_80101978((void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3EA, 0), obj);
        obj = fn_80101978((void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3F3, 0), obj);
        obj = fn_80101978((void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3EF, 0), obj);
        obj = fn_80101978((void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3F1, 0), obj);
        obj = fn_80101978((void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3F2, 0), obj);
        obj = fn_80101978((void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3E9, 0), obj);
        actor = fn_80101978((void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3EC, 0), obj);
    }
    if (M2C_FIELD(actor, s16 *, 0x6C) <= 0) {
        ratio = 0.0f;
    } else {
        t = M2C_FIELD(actor, s16 *, 0x6E);
        denom = fn_80381560(M2C_FIELD(actor, s16 *, 0x6C));
        ratio = fn_80381560(t) / denom;
        if (ratio > 1.0f) {
            ratio = 1.0f;
        }
        if (ratio < 0.0f) {
            ratio = 0.0f;
        }
    }
    if (ratio > 0.949999988f) {
        actor = NULL;
    }
    return (s32) actor;
}

void *fn_80101D5C(void *arg0) {
    M2C_UNK fn_801A3E10();
    
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FA4C0);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FA4C0) + 0x38;
    *(s32 *)((char *)arg0 + 0x4CC) = -1;
    return arg0;
}

void *fn_80101DA8(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = ((u8 *)lbl_803FA410);
        M2C_FIELD(temp_r3, u8 **, 0x34) = ((u8 *)lbl_803FA410) + 0x38;
    }
    return temp_r3;
}

s32 fn_80101E0C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 lbl_8056FFBC;
    void *fn_8001787C(s32);
    void *fn_80101FCC(void *);
    u32 fn_801B2D10(void *, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    s32 old;
    s32 var_r4;
    u32 idx;
    void *tbl;
    u8 *entry;
    void *r;

    old = M2C_FIELD(arg0, s32 *, 0x4CC);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0 && M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32)(arg1 - 3) <= 3 || arg1 == 9 || arg1 == 11) {
            M2C_FIELD(arg0, s32 *, 0x4CC) = 0x182B8;
        } else {
            M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    }
    if (old != M2C_FIELD(arg0, s32 *, 0x4CC)) {
        if (old >= 0) {
            fn_801B3A84((s32)arg0, 0x2B5C);
        }
        if (M2C_FIELD(arg0, s32 *, 0x4CC) >= 0) {
            if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                var_r4 = 0;
            } else {
                idx = fn_801B2D10(arg0, 0x43);
                tbl = M2C_FIELD(arg0, void **, 0x21C);
                if (idx >= M2C_FIELD(M2C_FIELD(tbl, void **, 0x18), u32 *, 8)) {
                    entry = NULL;
                } else {
                    entry = M2C_FIELD(tbl, u8 **, 0x1C) + idx * 0xC;
                }
                if (entry != NULL) {
                    if (entry[9] == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = M2C_FIELD(entry, s32 *, 4);
                    }
                } else {
                    var_r4 = 0;
                }
            }
            r = fn_801B3700(arg0, var_r4, 0x2B5C, 1);
            if (r != NULL) {
                fn_801B3040(r, M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), s32 *, 0x90), -1);
            }
        }
    }
    switch (arg1) {
    case 11:
        r = fn_8001787C(0x7C);
        if (r != NULL) {
            return ((s32 (*)(void *, void *, s32, s32, s32))fn_80101FCC)(r, arg0, arg1, arg2, arg3);
        }
        return (s32)r;
    case 5:
        M2C_FIELD(arg0, u32 *, 0xA4) &= ~3;
        break;
    }
    return 0;
}

void * fn_80101FCC(void *arg0);
void *fn_80101FCC(void *arg0) {
    M2C_UNK fn_80199648(void *);

    fn_80199648(arg0);
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FA46C);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FA46C) + 0x38;
    *(s32 *)((char *)arg0 + 0x70) = 0;
    *(s32 *)((char *)arg0 + 0x74) = 0;
    *(s32 *)((char *)arg0 + 0x78) = 0;
    *(s32 *)((char *)arg0 + 0x48) |= 0x22;
    return arg0;
}

void fn_8010202C(void *arg0) {
    M2C_UNK fn_801996B0(void *);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x4E20);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x4E21);
    fn_801996B0(arg0);
}

void fn_80102074(void *arg0) {
M2C_UNK fn_8019F2E8(s32, s32, s32); M2C_UNK fn_801B4074(s32,s32,s32,s32); s32 fn_80102468(s32,void*); s32 fn_801024F8(s32,void*); f32 fn_80381560(s32);
void fn_80199718(void*); void fn_801C11E8(void*);void fn_801C0774(void*);void fn_801B6AC4(void*);
s32 fn_801B69D8(void*);void fn_801C04AC(void*,s32,s32);M2C_UNK fn_801BFC14(s32);
M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32); M2C_UNK fn_801B3040(void*,s32,s32);
void fn_801C123C(void*);

extern M2C_UNK lbl_8056FF88; extern void *lbl_8056FF68;
    f32 temp_f1;
    f32 temp_f31;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    void *temp_r29;
    void *temp_r29_2;
    void *temp_r30;
    void *temp_r3;
    void *temp_r3_10;
    void *temp_r3_11;
    void *temp_r3_12;
    void *temp_r3_4;
    void *temp_r3_5;
    void *temp_r3_6;
    void *temp_r3_7;
    void *temp_r3_8;
    void *temp_r3_9;
    void *temp_r4;
    void *temp_r5;
    void *temp_r5_2;
    void *var_r3;
    void *var_r3_2;
    void *var_r3_3;

    fn_80199718(arg0);
    temp_r30 = (void*)fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3E8, 0);
    temp_r0 = M2C_FIELD(arg0,s32 *,0x74);
    switch (temp_r0) {                              /* irregular */
    case 0:
        temp_r3 = (void*)fn_80101B00();
        M2C_FIELD(arg0,void **,0x70) = temp_r3;
        if (temp_r3 != NULL) {
            M2C_FIELD(arg0,s32 *,0x74) = 1;
        } else { M2C_FIELD(arg0,s32 *,0x74)=3; return; }
        case 1:
            temp_r29 = M2C_FIELD(arg0,void **,0x4C);
            if ((void *) M2C_FIELD(temp_r29,void **,0x21C) == NULL) {
                var_r4 = 0;
            } else {
                temp_r3_2 = fn_801B2D10(temp_r29, 0x13);
                temp_r5 = M2C_FIELD(temp_r29,void **,0x21C);
                if (temp_r3_2 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5,void **,0x18),s32 *,0x8)) {
                    var_r3 = NULL;
                } else {
                    var_r3 = (u8*)M2C_FIELD(temp_r5,void **,0x1C) + (temp_r3_2 * 0xC);
                }
                if (var_r3 != NULL) {
                    if ((s32) M2C_FIELD(var_r3,u8 *,0x9) == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = M2C_FIELD(var_r3,s32 *,0x4);
                    }
                } else {
                    var_r4 = 0;
                }
            }
            if (var_r4 != 0) {
                if ((temp_r3 = fn_801B3700(M2C_FIELD(arg0,void **,0x4C), var_r4, 0x4E20, 0)) != 0) {
                    fn_801B3040(temp_r3, M2C_FIELD(temp_r30,s32 *,0x90), -1);
                    fn_801B3A84((s32)M2C_FIELD(arg0,void **,0x4C), 0x2B5C);
                    temp_r29_2 = M2C_FIELD(arg0,void **,0x4C);
                    if ((void *) M2C_FIELD(temp_r29_2,void **,0x21C) == NULL) {
                        var_r4_2 = 0;
                    } else {
                        temp_r3_3 = fn_801B2D10(temp_r29_2, 0x44);
                        temp_r5_2 = M2C_FIELD(temp_r29_2,void **,0x21C);
                        if (temp_r3_3 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5_2,void **,0x18),s32 *,0x8)) {
                            var_r3_2 = NULL;
                        } else {
                            var_r3_2 = (u8*)M2C_FIELD(temp_r5_2,void **,0x1C) + (temp_r3_3 * 0xC);
                        }
                        if (var_r3_2 != NULL) {
                            if ((s32) M2C_FIELD(var_r3_2,u8 *,0x9) == 0) {
                                var_r4_2 = 0;
                            } else {
                                var_r4_2 = M2C_FIELD(var_r3_2,s32 *,0x4);
                            }
                        } else {
                            var_r4_2 = 0;
                        }
                    }
                    temp_r3 = fn_801B3700(M2C_FIELD(arg0,void **,0x4C), var_r4_2, 0x4E21, 1);
                    fn_801B3040(temp_r3, M2C_FIELD(temp_r30,s32 *,0x90), -1);
                    fn_801B4074((s32)M2C_FIELD(arg0,void **,0x4C), 0x4E20, fn_80102468((s32)arg0, M2C_FIELD(arg0,void **,0x70)), 1);
                    fn_801B4074((s32)M2C_FIELD(arg0,void **,0x4C), 0x4E21, fn_801024F8((s32)arg0, M2C_FIELD(arg0,void **,0x70)), 1);
                    temp_r3_4 = M2C_FIELD(arg0,void **,0x4C);
                    fn_801BFED8(temp_r3_4, M2C_FIELD(temp_r3_4,s16 *,0x7E));
                    if ((void *) lbl_8056FF88 != NULL) {
                        var_r3_3 = M2C_FIELD(lbl_8056FF88,void **,0x9C);
                    } else {
                        var_r3_3 = NULL;
                    }
                    fn_801A0C20(M2C_FIELD(var_r3_3,s32 *,0x48), 0x14, 0, 1, -1, 0.0f);
                    M2C_FIELD(arg0,s32 *,0x74) = 2;
                    M2C_FIELD(arg0,s32 *,0x78) = 0;
                }
            case 2:
                temp_r0_2 = M2C_FIELD(arg0,s32 *,0x78) + 1;
                M2C_FIELD(arg0,s32 *,0x78) = temp_r0_2;
                if (temp_r0_2 > 0x14) {
                    temp_r3_5 = M2C_FIELD(lbl_8056FFBC,void **,0x50);
                    if (temp_r3_5 == NULL) {
                        var_r4_3 = 0;
                    } else {
                        var_r4_3 = M2C_FIELD(temp_r3_5,s32 *,0x200);
                    }
                    temp_r3_6 = M2C_FIELD(arg0,void **,0x4C);
                    M2C_FIELD(temp_r3_6,s32 *,0xA0) = (s32) (M2C_FIELD(temp_r3_6,s32 *,0xA0) + var_r4_3);
                    temp_f31 = fn_80381560(M2C_FIELD(M2C_FIELD(arg0,void **,0x70),s16 *,0x6C));
 temp_f31 *= 0.25f;
                    fn_801C11E8(M2C_FIELD(arg0,void **,0x70));
                    temp_r3_7 = M2C_FIELD(arg0,void **,0x70);
                    M2C_FIELD(temp_r3_7,f32 *,0x3D8) = (f32) (M2C_FIELD(temp_r3_7,f32 *,0x3D8) + temp_f31);
                    fn_801C0774(M2C_FIELD(arg0,void **,0x70));
                    fn_801B6AC4(M2C_FIELD(M2C_FIELD(arg0,void **,0x70),void **,0x464));
                    M2C_FIELD(arg0,s32 *,0x74) = 3;
                    temp_r3_8 = M2C_FIELD(arg0,void **,0x4C);
                    M2C_FIELD(temp_r3_8,s32 *,0xA4) = (s32) (M2C_FIELD(temp_r3_8,s32 *,0xA4) | 1);
                    temp_r3_9 = M2C_FIELD(arg0,void **,0x4C);
                    temp_r4 = M2C_FIELD(lbl_8056FFBC,void **,0x50);
                    temp_f1 = (f32) -M2C_FIELD(temp_r4,s16 *,0x250);
                    M2C_FIELD(temp_r3_9,f32 *,0x3DC) = (f32) (M2C_FIELD(temp_r3_9,f32 *,0x3DC) + temp_f1);
                    fn_801C0774(M2C_FIELD(arg0,void **,0x4C));
                    temp_r3_10 = M2C_FIELD(arg0,void **,0x4C);
                    
#pragma cplusplus on
((ActorVt*)temp_r3_10)->v18(0x23);
#pragma cplusplus reset

                case 3:
                    temp_r3_11 = M2C_FIELD(arg0,void **,0x70);
                    if (temp_r3_11 != NULL) {
                        if (((s32) M2C_FIELD(temp_r3_11,void **,0x464) == 0) || (fn_801B69D8(M2C_FIELD(temp_r3_11,void **,0x464)) != 0)) {
                            fn_801C123C(M2C_FIELD(arg0,void **,0x70));
                            goto block_43;
                        }
                    } else {
block_43:
                        temp_r3_12 = M2C_FIELD(arg0,void **,0x4C);
                        
#pragma cplusplus on
((ActorVt*)temp_r3_12)->v18(0x24);
#pragma cplusplus reset

                        temp_r0 = M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x3B8);
                        if ((s32) lbl_8056FF6C == 0) {
                            M2C_FIELD(lbl_8056FF68,s32 *,0x3C) = temp_r0;
                        }
                        fn_801C04AC(M2C_FIELD(arg0,void **,0x4C), 0, 0);
                        fn_801BFC14((s32)M2C_FIELD(arg0,void **,0x4C));
                        M2C_FIELD(arg0,s32 *,0x74) = 4;
                    }
                }
            }
            return;

    }
}

s32 fn_80102468(s32 arg0, void *arg1);
s32 fn_80102468(s32 arg0, void *arg1) {
    if (arg1 == NULL) {
        return 0;
    }
    switch (M2C_FIELD(arg1, s32 *, 0x94)) {
    case 1000:
    case 1008:
        return 700;
    case 1002:
        return 710;
    case 1003:
    case 1011:
        return 720;
    case 1005:
        return 730;
    case 1007:
        return 740;
    case 1009:
        return 750;
    case 1010:
        return 760;
    case 1001:
        return 770;
    case 1004:
        return 780;
    case 1013:
        return 790;
    default:
        return 0;
    }
}

s32 fn_801024F8(s32 arg0, void *arg1);
s32 fn_801024F8(s32 arg0, void *arg1) {
    M2C_UNK fn_8039E750(void *, void *, void *);
    extern const Vec4 lbl_803BC950;

    Vec4 q;

    if (arg1 == NULL) {
        return 0;
    }
    q = lbl_803BC950;
    if (M2C_FIELD(arg1, s32 *, 0x184) != 0) {
        fn_8039E750(&q, M2C_FIELD(arg1, void **, 0x184), &q);
    }
    switch (M2C_FIELD(arg1, s32 *, 0x94)) {
    case 1000:
    case 1008:
        return 0x2BC;
    case 1002:
        return 0x2C6;
    case 1003:
    case 1011:
        return 0x2D0;
    case 1005:
        return 0x2DA;
    case 1001:
        return 0x302;
    case 1004:
        return 0x30C;
    case 1007:
    case 1009:
    case 1010:
    case 1013:
        if (M2C_FIELD(arg1, s32 *, 0x184) == 0 || q.z > 0.800000012f) {
            return 0x2E4;
        }
        if (q.x > 0.800000012f) {
            return 0x2EE;
        }
        if (q.x < -0.800000012f) {
            return 0x2F8;
        }
        return 0x316;
    default:
        return 0x30C;
    }
}

s32 fn_8010261C(s32 arg0, s32 arg1, s32 arg2);
s32 fn_8010266C(void *arg0, s32 arg1);
M2C_UNK fn_801026E4(void *arg0, s32 arg1);
void * fn_80102754(void *arg0, s32 arg1);
void fn_801027C0(s32 arg0, s32 arg1);
void fn_801027C8(s32 arg0);
void fn_801027D0(s32 arg0, s32 arg1);

M2C_UNK fn_801B7410(void *);

extern void fn_801996B4();
extern void fn_80199DF8();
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
extern void fn_801C8284();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FA410[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80102754, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801C6308, (void *)fn_803ABC6C, (void *)fn_801C6584, (void *)fn_803ABC74, (void *)fn_801C659C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801C6278, (void *)0x00000000, (void *)0x00000000, (void *)fn_801027D0, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_800F453C, (void *)fn_801C8110, (void *)fn_801C8284, (void *)fn_8010261C };
void *lbl_803FA46C[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801026E4, (void *)fn_80102074, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_80199DF8, (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8010202C, (void *)0x00000000, (void *)0x00000000, (void *)fn_801027C8, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_801996B4, (void *)fn_800F02DC };
void *lbl_803FA4C0[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8010266C, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_801027C0, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_80101E0C, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_80101DA8, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

s32 fn_8010261C(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_80101B00();
    s32 fn_801C7CC8();
    s32 temp_r3;

    if (arg2 == 0) {
        temp_r3 = fn_80101B00();
        return ((s32) ~((temp_r3 - arg1) | (arg1 - temp_r3)) >> 0x1F) & 0x64;
    }
    return fn_801C7CC8();
}

s32 fn_8010266C(void *arg0, s32 arg1) {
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

M2C_UNK fn_801026E4(void *arg0, s32 arg1) {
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

void *fn_80102754(void *arg0, s32 arg1) {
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

void fn_801027C0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010266C(void *, s32);
    fn_8010266C((void *)(arg0 - 0x34), arg1);
}

void fn_801027C8(s32 arg0) {
    M2C_UNK fn_801026E4();
    fn_801026E4(arg0 - 0x34);
}

void fn_801027D0(s32 arg0, s32 arg1) {
    void *fn_80102754(void *, s32);
    fn_80102754((char *) arg0 - 0x34, arg1);
}

void fn_801027D8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80102848();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_80102848(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_80102848(void *arg0);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */

M2C_UNK fn_801B3040(void *, s32, s32);

s32 fn_8019F2E8(s32, s32, s32);

const Vec4 lbl_803BC950 = { 0.0f, 0.0f, 1.0f, 0.0f };
