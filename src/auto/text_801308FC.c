/* Functions from 0x801308FC to 0x80132168, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern u8 lbl_803C4928[];

extern void *lbl_803FF1D8[];
extern void *lbl_803FF234[];
extern void *lbl_803FF260[];
extern void *lbl_803FF2BC[];
M2C_UNK fn_801C19C8(void *, s32);
s32 fn_8019F2E8(s32, s32, s32);

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

f32 fn_8039E128(f32);

s32 fn_801CC084(s32);

typedef struct { f32 v[4]; } Vec4f_ED64;

extern s32 lbl_8056FF6C;

extern void *lbl_8056FFC8;

void fn_801BFED8(void *, s16);

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_8018CC3C();

void fn_8018CEA4();

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);

extern "C" M2C_UNK fn_8039E270(void *, void *);

extern "C" s32 fn_8000D760(s32);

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

extern "C" M2C_UNK fn_801A47CC(s32);
extern "C" M2C_UNK fn_8000ECA8(void *, ...);
extern "C" M2C_UNK fn_80147574(void *, s32);
extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_801B2C3C(s32, s32, s32);

extern "C" M2C_UNK fn_8018CD3C(void *);

extern "C" M2C_UNK fn_801B3A84(s32, s32);
extern "C" M2C_UNK fn_803ABC68(void *);

#pragma cplusplus reset

static inline void *FindObject(s32 id) {
    extern s32 lbl_8056FFBC;
    M2C_UNK fn_8019F2E8();
    return (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, id, 0);
}

extern M2C_UNK lbl_8056FF88;

void fn_800F0240(void);

void fn_800F02D8(void);

s32 fn_800F02DC(void);

s32 fn_800F02EC(void);

s32 fn_800F02F4(void *arg0);

void fn_800F0310(void);

void fn_800F0478(s32 arg0);

void fn_800F0D20(void);

M2C_UNK fn_801B1148(s32, s32, s32, s32);

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);

s32 fn_8039E1C8(s32);
const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801474CC(void *, s32, s32, s32);

f32 fn_800B4758(s32);

/* data (moved from auto_data/sdata2_80572BA8.c) */
const f32 lbl_80572C38 = 0.0f;
const f32 lbl_80572C3C = 1.0f;
const f32 lbl_80572C40 = 680.0f;
const f32 lbl_80572C44 = 150.0f;
const f32 lbl_80572C48 = 300.0f;
const f32 lbl_80572C4C = 400.0f;
const f32 lbl_80572C50 = 360.0f;
const f32 lbl_80572C54 = 100.0f;
const f32 lbl_80572C58 = 700.0f;
const f32 lbl_80572C5C = 16384.0f;
const f32 lbl_80572C60 = 65536.0f;
const f32 lbl_80572C64 = 40.0f;
const f32 lbl_80572C68 = 2.0f;
const f32 lbl_80572C6C = 242.5f;

void *fn_801308FC(void *arg0) {
    M2C_UNK fn_801A3E10(void *);
    
    extern const f32 lbl_80572C38;
    extern const f32 lbl_80572C3C;

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803FF2BC);
    M2C_FIELD(arg0, void **, 0x34) = ((u8 *)lbl_803FF2BC) + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4CC) = 0;
    M2C_FIELD(arg0, f32 *, 0x4D8) = lbl_80572C38;
    M2C_FIELD(arg0, f32 *, 0x4D4) = lbl_80572C38;
    M2C_FIELD(arg0, f32 *, 0x4D0) = lbl_80572C38;
    M2C_FIELD(arg0, f32 *, 0x4DC) = lbl_80572C3C;
    M2C_FIELD(arg0, s32 *, 0x4E0) = 0;
    return arg0;
}

s32 fn_80130964(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80131B0C();
    M2C_UNK fn_801B3A84(s32, s32);
    void *temp_r3;

    switch (arg1) {
    case 14:
        temp_r3 = fn_8001787C(0x8C);
        if (temp_r3 != NULL) {
            temp_r3 = fn_80131B0C(temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    case 21:
        fn_801B3A84((s32) arg0, 0x2BC0);
        M2C_FIELD(arg0, s32 *, 0x4E0) = 0;
        break;
    }
    return 0;
}

void *fn_80130A00(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = ((u8 *)lbl_803FF1D8);
        M2C_FIELD(temp_r3, u8 **, 0x34) = ((u8 *)lbl_803FF1D8) + 0x38;
    }
    return temp_r3;
}

void fn_80130A64(void *arg0) {
    M2C_UNK fn_801A47CC(s32);
    M2C_UNK fn_801B3A84(s32, s32);

    fn_801B3A84((s32) arg0, 0x2BC0);
    M2C_FIELD(arg0, s32 *, 0x4E0) = 0;
    fn_801A47CC((s32) arg0);
}

void fn_80130AA4(void *arg0) {
    extern s32 lbl_8056FFBC;
    M2C_UNK fn_803ABC68();
    M2C_UNK fn_801B2C3C(s32, s32, s32);
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    s32 found;
    u32 i;
    void **list;
    s32 done;

    fn_803ABC68();
    if (M2C_FIELD(arg0, s32 *, 0x94) == 0x271E) {
        found = 0;
        list = (void **)(lbl_8056FFBC + 0xBB4);
        for (i = 0; i < M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0); i++) {
            if (list[i] == arg0) {
                found = 1;
                break;
            }
        }
        switch (M2C_FIELD(arg0, s32 *, 0x4CC)) {
        case 0:
            if (found) {
            restart:
                M2C_FIELD(arg0, s32 *, 0x4CC) = 0;
                fn_801B2C3C((s32)arg0, 2, 0x47);
                fn_801B2C3C((s32)arg0, 9, 0x47);
                fn_801B2C3C((s32)arg0, 3, 0x47);
                fn_801B2C3C((s32)arg0, 8, 0x47);
                fn_801B2C3C((s32)arg0, 4, 0x47);
                fn_801B1148((s32)arg0, 2, 0, -1);
                M2C_FIELD(arg0, s32 *, 0x4CC)++;
            }
            break;
        case 1:
            if (!found && M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) == 0) {
                fn_801B2C3C((s32)arg0, 2, 0x48);
                fn_801B1148((s32)arg0, 2, 0, -1);
                M2C_FIELD(arg0, s32 *, 0x4CC) = 2;
            }
            break;
        case 2:
            if (found) {
                goto restart;
            }
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1A8), s32 *, 0x48) == 0) {
                done = 1;
            } else {
                done = M2C_FIELD(arg0, u32 *, 0xB0) & 0x80000000;
            }
            if (done) {
                fn_801B2C3C((s32)arg0, 2, 2);
                fn_801B2C3C((s32)arg0, 9, 9);
                fn_801B2C3C((s32)arg0, 3, 3);
                fn_801B2C3C((s32)arg0, 8, 8);
                fn_801B2C3C((s32)arg0, 4, 4);
                M2C_FIELD(arg0, s32 *, 0x4CC) = 0;
            }
            break;
        }
    }
}

void fn_80130C84(void *arg0, s32 arg1) {
    extern s32 lbl_8056FF6C;
    extern void *lbl_8056FF68;
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_80131008(void *);
    M2C_UNK fn_801BC2B8();

    switch (arg1) {
    case 8:
        if (M2C_FIELD(arg0, s32 *, 0x94) == 0x271D) {
            if (lbl_8056FF6C == 0) {
                M2C_FIELD(lbl_8056FF68, s32 *, 0x244) = 0;
            }
        } else if (M2C_FIELD(arg0, s32 *, 0x94) == 0x271E) {
            if (lbl_8056FF6C == 0) {
                M2C_FIELD(lbl_8056FF68, s32 *, 0x240) = 0;
            }
        }
        break;
    case 0x10:
        if (M2C_FIELD(arg0, s32 *, 0x4E0) != 0) {
            fn_801B3A84((s32) arg0, 0x2BC0);
        }
        break;
    case 0x11:
        if (M2C_FIELD(arg0, s32 *, 0x4E0) != 0) {
            fn_80131008(arg0);
        }
        break;
    }
    fn_801BC2B8(arg0, arg1);
}

s32 fn_80130D54(void *arg0, void *arg1) {
    M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x4D0);
    M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x4D4);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x4D8);
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 0x4DC);
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x4E0);
    return 0x14;
}

s32 fn_80130D84(void *arg0, void *arg1) {
    M2C_UNK fn_80131008();
    s32 temp_r0;

    M2C_FIELD(arg0, f32 *, 0x4D0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x4D4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x4D8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x4DC) = (f32) M2C_FIELD(arg1, f32 *, 0xC);
    temp_r0 = M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x4E0) = temp_r0;
    if (temp_r0 != 0) {
        fn_80131008();
    }
    return 0x14;
}

void fn_80130DD8(void *arg0) {
 extern const f32 lbl_80572C38; extern const f32 lbl_80572C3C; extern const f32 lbl_80572C40;
 extern s32 lbl_8056FF88;
 M2C_UNK fn_8019F2E8();
 Vec4f_ED64 a;
 Vec4f_ED64 b;
 void *dst;
 void *obj;
 void *g;
 if (M2C_FIELD(arg0,s32*,0x94) == 0x271D) {
 g = lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x8C) : NULL;
 dst = M2C_FIELD(g,void**,0x50);
 obj = (void*)fn_8019F2E8(lbl_8056FFBC+0x64,0x44C,0);
 if(obj) {
 fn_801C8D28(obj);
 a.v[0] = M2C_FIELD(obj,f32*,1196);
 a.v[1] = M2C_FIELD(obj,f32*,1200);
 a.v[2] = M2C_FIELD(obj,f32*,1204);
 a.v[3] = M2C_FIELD(obj,f32*,1208);
 }
 M2C_FIELD(dst,f32*,48)=a.v[0];
M2C_FIELD(dst,f32*,52)=a.v[1];
M2C_FIELD(dst,f32*,56)=a.v[2];
M2C_FIELD(dst,f32*,60)=a.v[3];
M2C_FIELD(dst,f32*,80)=a.v[0];
M2C_FIELD(dst,f32*,84)=a.v[1];
M2C_FIELD(dst,f32*,88)=a.v[2];
M2C_FIELD(dst,f32*,92)=a.v[3];
M2C_FIELD(dst,f32*,64)=a.v[0];
M2C_FIELD(dst,f32*,68)=a.v[1];
M2C_FIELD(dst,f32*,72)=a.v[2];
M2C_FIELD(dst,f32*,76)=a.v[3];
 M2C_FIELD(dst,s32*,0x6C)=1;
 M2C_FIELD(dst,f32*,112)=M2C_FIELD(arg0,f32*,1232);
M2C_FIELD(dst,f32*,116)=M2C_FIELD(arg0,f32*,1236);
M2C_FIELD(dst,f32*,120)=M2C_FIELD(arg0,f32*,1240);
M2C_FIELD(dst,f32*,124)=M2C_FIELD(arg0,f32*,1244);
M2C_FIELD(dst,f32*,144)=M2C_FIELD(arg0,f32*,1232);
M2C_FIELD(dst,f32*,148)=M2C_FIELD(arg0,f32*,1236);
M2C_FIELD(dst,f32*,152)=M2C_FIELD(arg0,f32*,1240);
M2C_FIELD(dst,f32*,156)=M2C_FIELD(arg0,f32*,1244);
M2C_FIELD(dst,f32*,128)=M2C_FIELD(arg0,f32*,1232);
M2C_FIELD(dst,f32*,132)=M2C_FIELD(arg0,f32*,1236);
M2C_FIELD(dst,f32*,136)=M2C_FIELD(arg0,f32*,1240);
M2C_FIELD(dst,f32*,140)=M2C_FIELD(arg0,f32*,1244);
 M2C_FIELD(dst,s32*,0xAC)=1;
 } else if (M2C_FIELD(arg0,s32*,0x94) == 0x271E) {
 g = lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x8C) : NULL;
 dst = M2C_FIELD(g,void**,0x50);
 b.v[0]=lbl_80572C38; b.v[1]=lbl_80572C40; b.v[2]=lbl_80572C38; b.v[3]=lbl_80572C3C;
 M2C_FIELD(dst,f32*,48)=b.v[0];
M2C_FIELD(dst,f32*,52)=b.v[1];
M2C_FIELD(dst,f32*,56)=b.v[2];
M2C_FIELD(dst,f32*,60)=b.v[3];
M2C_FIELD(dst,f32*,80)=b.v[0];
M2C_FIELD(dst,f32*,84)=b.v[1];
M2C_FIELD(dst,f32*,88)=b.v[2];
M2C_FIELD(dst,f32*,92)=b.v[3];
M2C_FIELD(dst,f32*,64)=b.v[0];
M2C_FIELD(dst,f32*,68)=b.v[1];
M2C_FIELD(dst,f32*,72)=b.v[2];
M2C_FIELD(dst,f32*,76)=b.v[3];
 M2C_FIELD(dst,s32*,0x6C)=1;
 M2C_FIELD(dst,f32*,112)=M2C_FIELD(arg0,f32*,1232);
M2C_FIELD(dst,f32*,116)=M2C_FIELD(arg0,f32*,1236);
M2C_FIELD(dst,f32*,120)=M2C_FIELD(arg0,f32*,1240);
M2C_FIELD(dst,f32*,124)=M2C_FIELD(arg0,f32*,1244);
M2C_FIELD(dst,f32*,144)=M2C_FIELD(arg0,f32*,1232);
M2C_FIELD(dst,f32*,148)=M2C_FIELD(arg0,f32*,1236);
M2C_FIELD(dst,f32*,152)=M2C_FIELD(arg0,f32*,1240);
M2C_FIELD(dst,f32*,156)=M2C_FIELD(arg0,f32*,1244);
M2C_FIELD(dst,f32*,128)=M2C_FIELD(arg0,f32*,1232);
M2C_FIELD(dst,f32*,132)=M2C_FIELD(arg0,f32*,1236);
M2C_FIELD(dst,f32*,136)=M2C_FIELD(arg0,f32*,1240);
M2C_FIELD(dst,f32*,140)=M2C_FIELD(arg0,f32*,1244);
 M2C_FIELD(dst,s32*,0xAC)=1;
 }
}

s32 fn_80131008(void *arg0);
s32 fn_80131008(void *arg0) {
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_8039E270(void *, void *);
    extern const f32 lbl_80572C38;
    f32 mat[12];
    UnkVec4_1045 vec;
    void *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    void *var_r3;
    void *p;
    if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
        var_r4 = 0;
    } else {
        temp_r3 = fn_801B2D10(arg0, 0x43);
        temp_r5 = M2C_FIELD(arg0, void **, 0x21C);
        if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
            var_r3 = NULL;
        } else {
            var_r3 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
        }
        if (var_r3 != NULL) {
            if (M2C_FIELD(var_r3, u8 *, 9) == 0) var_r4 = 0;
            else var_r4 = M2C_FIELD(var_r3, s32 *, 4);
        } else var_r4 = 0;
    }
    p = fn_801B3700(arg0, var_r4, 0x2BC0, 0);
    if (p == NULL) return 0;
    vec = M2C_FIELD(arg0, UnkVec4_1045 *, 0x4D0);
    vec.y = lbl_80572C38;
    fn_8039E28C(mat);
    fn_8039E544(mat, &vec);
    fn_8039E270((u8 *)p + 0x114, mat);
    M2C_FIELD(p,u32 *,0xE8) |= 2;
    return 1;
}

void *fn_80131120(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    
    extern const u8 lbl_803BF260[];
    extern const f32 lbl_80572C38;
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    s32 id;

    fn_801474CC(arg0, arg1, 0xA, arg2);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803FF234);
    M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_803FF234) + 0xC;
    M2C_FIELD(arg0, s32 *, 0x0) = 0x474B414E;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80572C38;
    id = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x94);
    if (id == 0x271D) {
        if (lbl_8056FF6C == 0) {
            M2C_FIELD(lbl_8056FF68, s32 *, 0x244) = 1;
        }
    } else if (id == 0x271E) {
        if (lbl_8056FF6C == 0) {
            M2C_FIELD(lbl_8056FF68, s32 *, 0x240) = 1;
        }
    }
    fn_8000ECA8((void *) lbl_803BF260);
    return arg0;
}

void *fn_801311E4(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    
    extern const u8 lbl_803BF260[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803FF234);
        M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_803FF234) + 0xC;
        fn_8000ECA8((void *) (lbl_803BF260 + 0x1A));
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

static inline f32 *ActorPos_80131268(void *a) {
    fn_801C8D28(a);
    return (f32 *)((u8 *)a + 0x29C);
}
f32 fn_8039DFA8(s32);
f32 fn_8039DFF4(s32);
static inline void SetRingPos_80131268(void *obj, f32 r, f32 angle) {
    extern const f32 lbl_80572C38;    extern const f32 lbl_80572C3C;
    f32 s = r * fn_8039DFA8((s32)angle);
    f32 c = r * fn_8039DFF4((s32)angle);
    M2C_FIELD(obj, f32 *, 0x4D0) = c;
    M2C_FIELD(obj, f32 *, 0x4D4) = lbl_80572C38;
    M2C_FIELD(obj, f32 *, 0x4D8) = s;
    M2C_FIELD(obj, f32 *, 0x4DC) = lbl_80572C3C;
}

void fn_80131268(void *arg0) {
    f32 fn_8039DF9C(f32, f32);
    s32 fn_801318CC(void *);
    s32 fn_801CC49C(void *, void *);
    s32 fn_80381544(f32);
    s32 fn_8039E1C8(s32);
    M2C_UNK fn_80131008(void *);
    void fn_80130DD8(void *);
    M2C_UNK fn_8016F920(void *, s32);
    M2C_UNK fn_801BD3B4(void *, s32);
    M2C_UNK fn_801BD6F0(void *);
    s32 fn_801BD820(void *);
    extern void *lbl_8056FF68;
    extern const f32 lbl_80572C38;    extern const f32 lbl_80572C3C;    extern const f32 lbl_80572C44;    extern const f32 lbl_80572C48;    extern const f32 lbl_80572C4C;    extern const f32 lbl_80572C50;
    extern const f32 lbl_80572C54;    extern const f32 lbl_80572C58;    extern const f32 lbl_80572C5C;    extern const f32 lbl_80572C60;    extern const f32 lbl_80572C64;    extern const f32 lbl_80572C68;    extern const f32 lbl_80572C6C;
    void *list[7];
    void **slot;
    u32 n;
    u32 i;
    void *e;
    void **arr;
    void *obj;
    void *p;
    f32 angle;
    obj = M2C_FIELD(arg0, void **, 0x2C);
    switch (M2C_FIELD(arg0, u32 *, 0x34)) {
    case 0:
        if (M2C_FIELD(obj, s32 *, 0x4E0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x34) = 4;
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x34)++;
    case 1:
        n = fn_801CC49C(list, 0);
        for (i = 0; i < n; i++) {
            slot = &list[i];
            e = *slot;
            if (fn_8039DF9C(ActorPos_80131268(M2C_FIELD(arg0, void **, 0x2C))[0] - ActorPos_80131268(e)[0], ActorPos_80131268(M2C_FIELD(arg0, void **, 0x2C))[2] - ActorPos_80131268(e)[2]) > lbl_80572C44) continue;
            *slot = (i + 1 < 7) ? slot[1] : NULL;
            i--;
            n--;
        }
        if (n == 0) {
            f32 r2;
            f32 r = lbl_80572C48 + fn_8039E128(lbl_80572C4C);
            angle = fn_8039E128(lbl_80572C50);
            SetRingPos_80131268(obj, r, angle);
            if (fn_801318CC(arg0) == 0) {
                u32 k;
                for (k = 0; k < 4; k++) {
                    BOOL found = 0;
                    for (r2 = lbl_80572C4C; r2 < lbl_80572C58; r2 += lbl_80572C54) {
                        SetRingPos_80131268(obj, r2, angle);
                        if (fn_801318CC(arg0)) { found = 1; break; }
                    }
                    if (found) break;
                    angle += (f32)fn_80381544(lbl_80572C5C);
                    if (angle >= (f32)fn_80381544(lbl_80572C60)) angle -= (f32)fn_80381544(lbl_80572C60);
                }
            }
        } else {
            p = list[fn_8039E1C8(n)];
            M2C_FIELD(obj, f32 *, 0x4D0) = M2C_FIELD(p, f32 *, 0xBC);
            M2C_FIELD(obj, f32 *, 0x4D4) = M2C_FIELD(p, f32 *, 0xC0);
            M2C_FIELD(obj, f32 *, 0x4D8) = M2C_FIELD(p, f32 *, 0xC4);
            M2C_FIELD(obj, f32 *, 0x4DC) = M2C_FIELD(p, f32 *, 0xC8);
            M2C_FIELD(obj, f32 *, 0x4D4) = lbl_80572C38;
            fn_801318CC(arg0);
        }
        fn_801BFED8(M2C_FIELD(arg0, void **, 0x2C), M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s16 *, 0x7E));
        M2C_FIELD(obj, s32 *, 0x4E0) = 1;
        fn_80131008(obj);
        fn_801A5B18(M2C_FIELD(arg0, void **, 0x2C), 6, 0, 0, 1, lbl_80572C38);
        p = (void *)fn_8019F2E8((s32)lbl_8056FFBC + 0x64, 0x44C, 0);
        if (p) M2C_FIELD(p, u32 *, 0xB0) |= 4;
        M2C_FIELD(arg0, f32 *, 0x38) = lbl_80572C64;
        ActorVt_v44_19(M2C_FIELD(arg0, void **, 0x2C));
        M2C_FIELD(arg0, s32 *, 0x34)++;
    case 2:
        fn_80130DD8(obj);
        if (M2C_FIELD(arg0, f32 *, 0x38) > lbl_80572C38) break;
        fn_8016F920(lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88, void **, 0x8C) : NULL, 0);
        M2C_FIELD(arg0, f32 *, 0x38) = lbl_80572C68;
        M2C_FIELD(arg0, s32 *, 0x34)++;
    case 3:
        if (M2C_FIELD(arg0, f32 *, 0x38) > lbl_80572C38) break;
        p = (void *)fn_8019F2E8((s32)lbl_8056FFBC + 0x64, 0x44C, 0);
        if (p) M2C_FIELD(p, u32 *, 0xB0) &= ~4;
        M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
        break;
    case 4: {
        void **out;
        u32 cnt;
        u32 j;
        void *a;
        M2C_FIELD(obj, s32 *, 0x4E0) = 0;
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x2C), 0x2BC0);
        e = (void *)lbl_8056FFBC;
        M2C_FIELD(e, s32 *, 0xBB0) = 0;
        out = (void **)((u8 *)e + 0xBB4);
        cnt = M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4);
        arr = (void **)((u8 *)lbl_8056FFBC + 0x228);
        for (j = 0; j < cnt; arr++, j++) {
            BOOL zero;
            a = *arr;
            M2C_FIELD(a, u32 *, 0xA4) &= ~0x01000000;
            if (M2C_FIELD(arg0, void **, 0x2C) == a) continue;
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x454) != M2C_FIELD(a, u32 *, 0x454)) continue;
            zero = fn_801CC084(M2C_FIELD(a, s32 *, 0x94)) == 0;
            if (!zero) continue;
            if (fn_8039DF9C(M2C_FIELD(obj, f32 *, 0x4D0) - ActorPos_80131268(a)[0], M2C_FIELD(obj, f32 *, 0x4D8) - ActorPos_80131268(a)[2]) - M2C_FIELD(a, f32 *, 0x298) > lbl_80572C6C) continue;
            M2C_FIELD(a, u32 *, 0xA4) |= 0x01000000;
            out[M2C_FIELD(e, u32 *, 0xBB0)] = a;
            M2C_FIELD(e, u32 *, 0xBB0)++;
        }
        fn_801BD3B4(M2C_FIELD(arg0, void **, 0x2C), 1);
        M2C_FIELD(arg0, s32 *, 0x34)++;
    }
    case 5: {
        s32 id = M2C_FIELD(lbl_8056FF68, s32 *, 0x284);
        if (id) {
            p = (void *)fn_8019F2E8((s32)lbl_8056FFBC + 0x64, id, 0);
            if (p) {
                fn_801BD6F0(p);
                if (!fn_801BD820(p)) break;
            }
        }
        M2C_FIELD(arg0, s32 *, 0x34)++;
    }
    case 6:
        fn_801A5B18(M2C_FIELD(arg0, void **, 0x2C), 0xE, 1, 0, 1, lbl_80572C38);
        M2C_FIELD(arg0, s32 *, 0x34)++;
        break;
    case 7:
        if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) == 0) M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
        break;
    }
}

void fn_80131888(void *arg0);
void fn_80131B58(void *arg0);
void fn_80131BC8(void *arg0);
s32 fn_80131EEC(s32 arg0, s32 arg1);
s32 fn_80131F04(s32 arg0, s32 arg1);
s32 fn_80131F1C(void *arg0, s32 arg1);
M2C_UNK fn_80131F7C(void *arg0, s32 arg1);
M2C_UNK fn_80131FF4(void *arg0, s32 arg1);
M2C_UNK fn_80132064(s32 arg0, s32 arg1);
void fn_801320D0(s32 arg0);
void fn_801320D8(s32 arg0);
void fn_801320E0(s32 arg0, s32 arg1);
void fn_801320E8(s32 arg0, s32 arg1);
void fn_801320F0(s32 arg0, s32 arg1);

M2C_UNK fn_801B7410(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_8018D578();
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
extern void fn_801C6278();
extern void fn_801C6308();
extern void fn_801C6584();
extern void fn_801C659C();
extern void fn_801C7CC8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FF1D8[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80132064, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801C6308, (void *)fn_803ABC6C, (void *)fn_801C6584, (void *)fn_803ABC74, (void *)fn_801C659C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801C6278, (void *)0x00000000, (void *)0x00000000, (void *)fn_801320F0, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80131F1C, (void *)fn_80131F04, (void *)fn_80131EEC, (void *)fn_801C7CC8 };
void *lbl_803FF234[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801311E4, (void *)0x00000000, (void *)0x00000000, (void *)fn_801320E8, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80131268, (void *)fn_800F02D8, (void *)fn_80131888 };
void *lbl_803FF260[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80131FF4, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_80131BC8, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8018CC3C, (void *)0x00000000, (void *)0x00000000, (void *)fn_801320E0, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80131B58, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578 };
void *lbl_803FF2BC[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80131F7C, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_80130AA4, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80130A64, (void *)0x00000000, (void *)0x00000000, (void *)fn_801320D0, (void *)fn_800F0478, (void *)fn_801320D8, (void *)fn_80130C84, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_80130964, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_80130A00, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_80130D54, (void *)fn_80130D84 };

void fn_80131888(void *arg0) {
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80572C38;
    f32 step;

    if (M2C_FIELD(arg0, f32 *, 0x38) > lbl_80572C38) {
        if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
            step = lbl_80572C38;
        } else {
            step = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        }
        M2C_FIELD(arg0, f32 *, 0x38) -= step;
    }
}

s32 fn_801318CC(void *arg0);
s32 fn_801318CC(void *arg0) {
void fn_803A12B0(void *,void *,f32);
M2C_UNK fn_803A11D0(f32 *,f32 *,s32);
M2C_UNK fn_80175364(void *,s32);
M2C_UNK fn_80174E00(void *,s32);
M2C_UNK fn_80174E6C(void *,s32);
M2C_UNK fn_8006063C(void *,void *);
void *fn_80175AB8(void *,s32,void *,void *,void *,s32);

u8 query[0x90];
s32 list[6];
Vec4f_ED64 end,start,b,a,c,t1,t2,t3;
void *actor=M2C_FIELD(arg0,void**,0x2C);
void *world,*hit,*base;
s32 id, group, value;
list[4]=0; list[0]=0;list[1]=0;list[2]=0;list[3]=0;
fn_803A12B0(&t1,lbl_803C4928,1000.0f);
a=t1;
fn_803A11D0(t2.v,(f32*)((u8*)actor+0x4D0),(s32)&a);
b=t2;
start.v[0]=b.v[0];start.v[1]=b.v[1];start.v[2]=b.v[2];start.v[3]=b.v[3];
fn_803A12B0(&t3,lbl_803C4928,(-2000.0f));
c=t3;
M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x60),u32*,0xF4)&=~8;
end.v[0]=c.v[0];end.v[1]=c.v[1];end.v[2]=c.v[2];end.v[3]=c.v[3];
M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x60),u32*,0xF4)&=~16;
fn_80175364(list,1);
fn_80174E00(query,0);
id=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),s32*,0x90);
M2C_FIELD(query,s16*,0x80)=id;
value=(s16)id;
if(M2C_FIELD(query,s16*,0x82)<0) M2C_FIELD(query,s16*,0x82)=value;
*(Vec4f_ED64*)query=start;
*(Vec4f_ED64*)(query+16)=end;
M2C_FIELD(query,s32*,0x40)=4;
fn_8006063C(query+0x4C,query);
world=M2C_FIELD(lbl_8056FFBC,void**,0x60);
group=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),s32*,0x454);
base=world; if(world) base=(u8*)world+0x48;
hit=fn_80175AB8(world,group,query,base,list,1);
if(!hit) {fn_80174E6C(query,-1);return 0;}
M2C_FIELD(actor,f32*,0x4D4)=M2C_FIELD(hit,f32*,4);
fn_80174E6C(query,-1);return 1;
}

void * fn_80131B0C(void *arg0);
void *fn_80131B0C(void *arg0) {
    M2C_UNK fn_8018C9F0();

    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FF260);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FF260) + 0x38;
    *(s32 *)((char *)arg0 + 0x88) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_80131B58(void *arg0) {
    void *p;

    M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x1A);
    p = FindObject(0x44C);
    if (p != NULL) {
        M2C_FIELD(p, s32 *, 0xB0) &= ~4;
    }
    fn_8018CD3C(arg0);
}

extern "C" void fn_80131BC8(void *arg0){
 M2C_UNK fn_803ABC68(void*);M2C_UNK fn_801B3A84(s32,s32);M2C_UNK fn_801B4074(s32,s32,s32,s32);
 int fn_8019F208(s32,s32,s32);M2C_UNK fn_8019F2E8(s32,s32,s32);
 M2C_UNK fn_8039E28C(void*);M2C_UNK fn_8039E544(void*,void*);
 
 f32 matrix[12];
 void *saved,*obj,*table,*entry,*result;
 u32 index;
 s32 value,chosen;
 u32 i;
 fn_803ABC68(arg0);
 switch(M2C_FIELD(arg0,s32*,0x88)){
 case 0:M2C_FIELD(arg0,s32*,0x88)++;
 case 1:
 chosen=-1;
 for(i=0;i<3;i++){
 s32 id=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x94);
 if(id==0x271D){
 if((u32)M2C_FIELD(arg0,void**,0x4C)==(u32)fn_8019F208(lbl_8056FFBC+0x64,0x271D,i)){
 if(i==0)chosen=111;else if(i==1)chosen=222;else chosen=333;break;
 }
 }else if(id==0x271E){
 if((u32)M2C_FIELD(arg0,void**,0x4C)==(u32)fn_8019F208(lbl_8056FFBC+0x64,0x271E,i)){
 if(i==0)chosen=444;else if(i==1)chosen=555;else chosen=666;break;
 }
 }else break;
 }
 if(chosen>=0)fn_801B4074(M2C_FIELD(arg0,s32*,0x4C),22,chosen,1);
 M2C_FIELD(arg0,s32*,0x88)++;
 case 2:
 if(M2C_FIELD(arg0,f32*,0x64)<30.0f)return;
 M2C_FIELD(arg0,s32*,0x88)++;
 case 3:
 saved=M2C_FIELD(arg0,void**,0x4C);
 fn_801B3A84((s32)saved,22);
obj=M2C_FIELD(arg0,void**,0x4C);
 if(M2C_FIELD(obj,void**,0x21C)==NULL)value=0;
 else{
 index=fn_801B2D10(obj,0x44);table=M2C_FIELD(obj,void**,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=NULL;
 else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
 if(entry!=NULL){if(M2C_FIELD(entry,u8*,9)==0)value=0;else value=M2C_FIELD(entry,s32*,4);}
 else value=0;
 }
 fn_801B3700(M2C_FIELD(arg0,void**,0x4C),value,22,1);
obj=M2C_FIELD(arg0,void**,0x4C);
 if(M2C_FIELD(obj,void**,0x21C)==NULL)value=0;
 else{
 index=fn_801B2D10(obj,0x44);table=M2C_FIELD(obj,void**,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=NULL;
 else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
 if(entry!=NULL){if(M2C_FIELD(entry,u8*,9)<=1)value=0;else value=M2C_FIELD(entry,s32*,4)+12;}
 else value=0;
 }
 result=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),value,22,0);
if(result){
 fn_8039E28C(matrix);fn_8039E544(matrix,(u8*)saved+0x4D0);
 fn_8039E270((u8*)result+0x114,matrix);M2C_FIELD(result,u32*,0xE8)|=2;
 }
 M2C_FIELD(arg0,ActorVt**,0x4C)->v44(26,1,-1);
 M2C_FIELD(arg0,s32*,0x88)++;
 case 4:
 fn_80130DD8(M2C_FIELD(arg0,void**,0x4C));
 result=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,0x44C,0);
 if(result)M2C_FIELD(result,u32*,0xB0)|=4;
 }
}

#pragma cplusplus reset

s32 fn_80131EEC(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8284();
}

s32 fn_80131F04(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8110();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8110();
}

s32 fn_80131F1C(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    void *fn_80131120(void *, s32, s32);
    void *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (void *) fn_8000D760(0x3C);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *) arg0 + 0x34;
        }
        return (s32) fn_80131120(temp_r3, (s32) temp_r4, M2C_FIELD(arg0, s32 *, 0x4C));
    }
    return 0;
out:
    return (s32) temp_r3;
}

M2C_UNK fn_80131F7C(void *arg0, s32 arg1) {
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

M2C_UNK fn_80131FF4(void *arg0, s32 arg1) {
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

M2C_UNK fn_80132064(s32 arg0, s32 arg1) {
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

void fn_801320D0(s32 arg0) {
    M2C_UNK fn_80131F7C();
    fn_80131F7C(arg0 - 0x34);
}

void fn_801320D8(s32 arg0) {
    void fn_80130C84();
    fn_80130C84(arg0 - 0x34);
}

void fn_801320E0(s32 arg0, s32 arg1) {
    M2C_UNK fn_80131FF4(void *, s32);
    fn_80131FF4((void *)(arg0 - 0x34), arg1);
}

void fn_801320E8(s32 arg0, s32 arg1) {
    void *fn_801311E4(void *, s32);
    fn_801311E4((void *)(arg0 - 0x14), arg1);
}

void fn_801320F0(s32 arg0, s32 arg1) {
    M2C_UNK fn_80132064(s32, s32);
    fn_80132064(arg0 - 0x34, arg1);
}

void fn_801320F8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80132168();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_80132168(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_80132168(void *arg0);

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

/* data (moved from auto_data/rodata_803BEFD0.c) */
#pragma cplusplus off
const u8 lbl_803BF260[56] = "[SLG][Think] Start akagi.\0[SLG][Think] End akagi.";
