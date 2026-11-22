/* Functions from 0x8018507C to 0x80187714, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */


typedef void VOID;

#include "ActorSpawnVt.h"
#include "cls/Obj804050C8.h"
#include "cls/Obj803E50C8.h"
#include "cls/Obj803EC830.h"
#include "cls/S80362BB0.h"
#include "cls/Obj803EC328.h"
#include "cls/Obj80406178.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_8018507C: first parameter of Actor_SetPosFrom */
#define S_Actor_SetPosFrom_8018507C_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_8018507C { S_Actor_SetPosFrom_8018507C_MEMBERS } S_Actor_SetPosFrom_8018507C;
/* S801863A4: first parameter of fn_801863A4 */
#define S801863A4_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S801863A4 { S801863A4_MEMBERS } S801863A4;
/* S801867D0: first parameter of fn_801867D0 */
#define S801867D0_MEMBERS \
    u8 p0[0x68]; \
    s32 f68;
typedef struct S801867D0 { S801867D0_MEMBERS } S801867D0;
/* S801867E0: first parameter of fn_801867E0 */
#define S801867E0_MEMBERS \
    u8 p0[0x68]; \
    s32 f68;
typedef struct S801867E0 { S801867E0_MEMBERS } S801867E0;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj804050C8_f48 Obj804050C8_f48;
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct S80362BB0_f120 S80362BB0_f120;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_805709A0_f120 T_lbl_805709A0_f120;
typedef struct S80362BB0_f120_f5C S80362BB0_f120_f5C;
typedef struct T_fn_801855E0_elem T_fn_801855E0_elem;
typedef struct T_fn_80185888_c T_fn_80185888_c;
typedef struct T_fn_80185888_entry T_fn_80185888_entry;
typedef struct T_fn_80185F50_temp_r3 T_fn_80185F50_temp_r3;
typedef struct T_fn_80185F50_temp_r3_f5C T_fn_80185F50_temp_r3_f5C;
typedef struct T_fn_80186608_var_r4 T_fn_80186608_var_r4;
typedef struct T_fn_8018667C_var_r4 T_fn_8018667C_var_r4;
typedef struct T_fn_801866F0_var_r4 T_fn_801866F0_var_r4;
typedef struct T_fn_801875BC_entry T_fn_801875BC_entry;
typedef struct T_8018507C_16 T_8018507C_16;
typedef struct T_8018507C_17 T_8018507C_17;
#define Obj804050C8_f48_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    f32 f8;
struct Obj804050C8_f48 { Obj804050C8_f48_MEMBERS };
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x120]; \
    struct T_lbl_805709A0_f120 *f120;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x40]; \
    f32 f40; \
    s32 f44; \
    u8 p48[0x8]; \
    struct S80362BB0_f120 *f50;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define S80362BB0_f120_MEMBERS \
    u8 p0[0x1C]; \
    u32 f1C; \
    s32 f20; \
    u8 p24[0x18]; \
    u32 f3C; \
    u8 p40[0x2]; \
    u16 f42; \
    u8 p44[0xC]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct S80362BB0_f120_f5C *f5C; \
    u8 p60[0xFC]; \
    f32 f15C; \
    f32 f160; \
    f32 f164; \
    f32 f168;
struct S80362BB0_f120 { S80362BB0_f120_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    s32 f8; \
    u8 pC[0x1F4]; \
    s32 f200; \
    u32 f204; \
    u8 p208[0x3C]; \
    s32 f244;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_805709A0_f120_MEMBERS \
    u8 p0[0x42]; \
    u16 f42;
struct T_lbl_805709A0_f120 { T_lbl_805709A0_f120_MEMBERS };
#define S80362BB0_f120_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct S80362BB0_f120_f5C { S80362BB0_f120_f5C_MEMBERS };
#define T_fn_801855E0_elem_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
struct T_fn_801855E0_elem { T_fn_801855E0_elem_MEMBERS };
#define T_fn_80185888_c_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_fn_80185888_c { T_fn_80185888_c_MEMBERS };
#define T_fn_80185888_entry_MEMBERS \
    u8 p0[0x150]; \
    u32 f150; \
    s32 f154;
struct T_fn_80185888_entry { T_fn_80185888_entry_MEMBERS };
#define T_fn_80185F50_temp_r3_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0x4]; \
    struct T_fn_80185F50_temp_r3_f5C *f5C;
struct T_fn_80185F50_temp_r3 { T_fn_80185F50_temp_r3_MEMBERS };
#define T_fn_80185F50_temp_r3_f5C_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_80185F50_temp_r3_f5C { T_fn_80185F50_temp_r3_f5C_MEMBERS };
#define T_fn_80186608_var_r4_MEMBERS \
    u8 p0[0x148]; \
    s32 f148;
struct T_fn_80186608_var_r4 { T_fn_80186608_var_r4_MEMBERS };
#define T_fn_8018667C_var_r4_MEMBERS \
    u8 p0[0x14C]; \
    s32 f14C;
struct T_fn_8018667C_var_r4 { T_fn_8018667C_var_r4_MEMBERS };
#define T_fn_801866F0_var_r4_MEMBERS \
    u8 p0[0x150]; \
    s32 f150;
struct T_fn_801866F0_var_r4 { T_fn_801866F0_var_r4_MEMBERS };
#define T_fn_801875BC_entry_MEMBERS \
    u8 p0[0x158]; \
    s32 f158;
struct T_fn_801875BC_entry { T_fn_801875BC_entry_MEMBERS };
#define T_8018507C_16_MEMBERS \
    void *f0;
struct T_8018507C_16 { T_8018507C_16_MEMBERS };
#define T_8018507C_17_MEMBERS \
    u8 p0[0x42]; \
    u16 f42;
struct T_8018507C_17 { T_8018507C_17_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF68_2 T_lbl_8056FF68_2;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
#define T_lbl_8056FF68_2_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_lbl_8056FF68_2 { T_lbl_8056FF68_2_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x40]; \
    u8 *f40;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF68_3 T_lbl_8056FF68_3;
#define T_lbl_8056FF68_3_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_lbl_8056FF68_3 { T_lbl_8056FF68_3_MEMBERS };
void fn_8018609C(s32);

void *fn_8037CF7C(s32, s32);
M2C_UNK fn_8037EDD0(s32, s32, s32);
void *fn_800AF588(void *, void *, void *);
s32 fn_8001BB14(s32);
void *fn_8001E1F0(void *, void *);
M2C_UNK fn_8001FB40(s32, s32, s32);

void *fn_8000D760(s32);

static inline void *ResChunk85888(void *res, u32 index) {
    if (((void **)((Obj804050C8 *)res)->f5C) == NULL || ((u32)((Obj804050C8 *)res)->f54) <= index) return NULL;
    return ((void **)((Obj804050C8 *)res)->f5C)[index];
}
extern void *lbl_8056FFBC;

static inline u32 Swap32_85888(u32 x) { return (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)); }

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

extern void *lbl_8056FF40;

s32 fn_80020690(s32,s32,s32);

void *fn_800BE474(void *,u32);
void fn_80354900(s64);

void *fn_8001787C(s32);

M2C_UNK fn_80362BB0(void *);

M2C_UNK fn_803ABC60();

void fn_8037EEDC(void *, s32, s32);
void fn_801CDF04(s32, f32);

extern s32 lbl_805709A0;

struct ActorVt;

struct ActorVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(s32 arg); virtual s32 v17();
    virtual void v18(s32 arg);
    virtual void v19(); virtual s32 v20(); virtual s32 v21();
    virtual void v22();
    virtual void v23(); virtual s32 v24(); virtual s32 v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual s32 v31(); virtual void v32(); virtual s32 v33(); virtual s32 v34(s32, s32, s32);
    virtual s32 v35(s32, s32); virtual s32 v36(); virtual s32 v37(s32, s32, s32); virtual s32 v38(s32, s32, s32);
    virtual s32 v39(); virtual void v40(); virtual void *v41();
    virtual void v42();
    virtual s32 v43(void *arg); virtual void v44(s32, s32, s32);
    virtual void v45(s32 arg);
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual s32 v51(void *arg);
    virtual s32 v52(void *arg); virtual s32 v53(void *arg); virtual s32 v54(void *arg);
};

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 

struct ClipObj {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void v03(s32 arg0, s32 arg1);
    virtual void v04(); virtual void v05();
    virtual void v06(s32 arg0);
};

s32 fn_80381544(f32);
M2C_UNK fn_8039E270(void *, s32);

struct ObjBase {
    u8 pad[0x10];
};

struct DelObj : ObjBase {
    virtual ~DelObj();
};

struct ListObj {
    virtual ~ListObj();
};

struct ObjBase4 {
    u8 pad[4];
};

struct DelObj4 : ObjBase4 {
    virtual ~DelObj4();
};

M2C_UNK fn_8000ECA8(const char *, ...);

void *fn_8018507C(Obj804050C8 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern void *lbl_804050C8[];
    extern const char lbl_803C20B8[];
    extern void *lbl_8056FFBC;
    extern const f32 lbl_805732F8;
    extern const f32 lbl_805732FC;
    extern s32 lbl_8056FF70;
    extern s32 lbl_8056FF78;
    extern void *lbl_8056FF7C;

    fn_800177E8(arg0, arg1);
    fn_8019A248((s32) arg0 + 0x34, arg2);
    arg0->f10 = ((u8 *)lbl_804050C8);
    arg0->f34 = ((u8 *)lbl_804050C8) + 0x38;
    arg0->f0 = 0x53504D53;
    arg0->f48 = (u8 *) lbl_8056FFBC + 0x54;
    arg0->f4C = 0;
    arg0->f78 = lbl_805732F8;
    arg0->f7C = lbl_805732F8;
    arg0->f70 = lbl_805732F8;
    arg0->f74 = lbl_805732FC;
    arg0->f54 = 0;
    arg0->f58 = 0;
    arg0->f5C = 0;
    arg0->f60 = 0;
    arg0->f64 = 0;
    arg0->f80 = 0;
    arg0->f84 = 0;
    arg0->f88 = 0;
    arg0->fD0 = 0;
    arg0->fD4 = 0;
    arg0->fD8 = 0;
    arg0->fDC = 0;
    arg0->fE0 = 0;
    arg0->fE4 = 0;
    arg0->fE8 = 0;
    arg0->fEC = 0;
    arg0->fF0 = 0;
    arg0->f68 = 0;
    arg0->f6C = 0;
    fn_8037EEDC((u8 *) arg0 + 0x9C, 0, 0x34);
    ((Obj804050C8_f48 *)arg0->f48)->f8 = lbl_805732F8;
    ((Obj804050C8_f48 *)arg0->f48)->f0 = 0;
    lbl_8056FF70 = 0;
    lbl_8056FF78 = 0;
    lbl_8056FF7C = NULL;
    fn_8000ECA8(lbl_803C20B8);
    return arg0;
}

void fn_8018519C(void *arg0) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern const char lbl_803C20B8[];

    fn_8018609C((s32)arg0);
    fn_8000ECA8(lbl_803C20B8 + 0x18);
    ((Obj804050C8 *)arg0)->f18 |= 0x80000000;
}

#pragma global_optimizer off

void fn_801851E8(Obj804050C8 *arg0) {
M2C_UNK fn_8001A7F8(void*,f32);
M2C_UNK fn_8039E28C(s32);
M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);
extern const f32 lbl_805732FC;
extern void *lbl_8056FFC8;
extern void *lbl_8056FFBC;
extern s32 lbl_8056FF68;
extern s32 lbl_8056FF78;
f32 mat[12];
s32 offset;
u32 i,flags,kind,index;
void *item;
f32 delta;
if((arg0->f4&0x20000000) && !(((u32)arg0->f4C)&1) && lbl_805732FC!=((Obj804050C8_f48 *)arg0->f48)->f8) {
delta=((((S80362BB0_f120 *)lbl_8056FFC8)->f5C->f18&0x0ED00000)==0x0ED00000 ? lbl_805732FC:((S80362BB0_f120 *)lbl_8056FFC8)->f50);
if(lbl_8056FF78) fn_8001A7F8((void*)lbl_8056FF78,delta);
index=((u32*)lbl_8056FF68)[((T_lbl_8056FF68 *)lbl_8056FF68)->f8+0xB0]&15;
if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f44) fn_8039E28C((s32)mat);
else {
fn_8039E270(mat,((s32*)arg0->f84)[index]);
if(arg0->f88) fn_8039EA48((s32)mat,(s32)mat,arg0->f8C,arg0->f90,arg0->f94);
}
for(i=0,offset=0;i<arg0->f5C;offset+=4,i++) {
item=M2C_FIELD(((u8*)arg0->f54)+offset,void**,0);
if(item) {
flags=M2C_FIELD(((u8*)arg0->f58)+offset,u32*,0);
if((u8)flags==((T_lbl_8056FF68 *)lbl_8056FF68)->f204) {
kind=flags>>24;
if(kind==0 || kind==4) {
fn_8039E270((u8*)item+0x10,(s32)mat);
delta=((((S80362BB0_f120 *)lbl_8056FFC8)->f5C->f18&0x0ED00000)==0x0ED00000 ? lbl_805732FC:((S80362BB0_f120 *)lbl_8056FFC8)->f50);
fn_8001A7F8(M2C_FIELD(((u8*)arg0->f54)+offset,void**,0),delta);
}
}
}
}
}
}
#pragma global_optimizer reset

void fn_80185388(Obj804050C8 *arg0) {
    void fn_80186FD8(Obj804050C8 *);
    void fn_801872F0(Obj804050C8 *);
    extern const f32 lbl_805732FC;
    s32 temp_r5;

    if (((s32)arg0->f4) & 0x20000000) {
        temp_r5 = arg0->f4C;
        if (!(temp_r5 & 1) && (lbl_805732FC != ((Obj804050C8_f48 *)arg0->f48)->f8)) {
            if (temp_r5 & 4) {
                fn_80186FD8(arg0);
            }
            if (arg0->f4C & 8) {
                fn_801872F0(arg0);
            }
        }
    }
}

void fn_801853FC(Obj804050C8 *arg0) {
    M2C_UNK fn_80363004(s32);
    M2C_UNK fn_8001A974(s32);
    void fn_8019B1C4(void);
    void fn_8019B254(void);
    void fn_8018719C(Obj804050C8 *);
    void fn_801873F0(Obj804050C8 *);
    extern const f32 lbl_805732FC;
    extern s32 lbl_805709A0;
    extern s32 lbl_8056FF78;
    extern s32 lbl_8056F518;
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    s32 offset;
    u32 i;
    s32 gfx;
    s32 item;
    u32 flags;
    u32 kind;
    f32 scale;
    if ((arg0->f4&0x20000000) && !(((u32)arg0->f4C)&2) && lbl_805732FC!=((Obj804050C8_f48 *)arg0->f48)->f8) {
        fn_80363004(lbl_805709A0);
        arg0->f50=((T_lbl_805709A0 *)lbl_805709A0)->f120->f42;
        gfx=lbl_805709A0;
        fn_80362BB0((void *)gfx);
        ((S80362BB0_f120 *)((S80362BB0 *)gfx)->f120)->f42=3000;
        fn_8019B1C4();
        fn_8019B254();
        if (lbl_8056FF78!=0) {
            lbl_8056F518=0;
            fn_8001A974(lbl_8056FF78);
        }
        scale=((T_lbl_8056FFBC *)lbl_8056FFBC)->f40;
        fn_801CDF04(lbl_805709A0,((Obj804050C8_f48 *)arg0->f48)->f8*scale);
        for (i=0,offset=0;i<arg0->f5C;offset+=4,++i) {
            item=M2C_FIELD(((u8*)arg0->f54)+offset,s32*,0);
            if (item!=0) {
                flags=M2C_FIELD(((u8*)arg0->f58)+offset,u32*,0);
                if ((u8)flags==((T_lbl_8056FF68 *)lbl_8056FF68)->f204) {
                    kind=flags>>24;
                    if (kind==0 || kind==4) fn_8001A974(item);
                }
            }
        }
        if (((u32)arg0->f4C)&4) fn_8018719C(arg0);
        if (((u32)arg0->f4C)&8) fn_801873F0(arg0);
    }
}

void fn_80185554(Obj804050C8 *arg0) {
    void fn_8019B20C(void);
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_80363074(void *);
    extern s32 lbl_805709A0;
    extern const f32 lbl_805732FC;
    u64 value;
    S80362BB0 *obj;

    if ((((s32)arg0->f4) & 0x20000000) && !(arg0->f4C & 2)
        && (lbl_805732FC != ((Obj804050C8_f48 *)arg0->f48)->f8)) {
        fn_8019B20C();
        obj = (S80362BB0 *)(void *) lbl_805709A0;
        value = arg0->f50;
        fn_80362BB0(obj);
        ((S80362BB0_f120 *)obj->f120)->f42 = value & 0xFFFF;
        fn_80363074((void *)lbl_805709A0);
    }
}

void fn_801855E0(Obj804050C8 *arg0) {
    M2C_UNK fn_8001AAF0(s32);
    void fn_8018727C(Obj804050C8 *);
    void fn_8018747C(Obj804050C8 *);
    s32 fn_80381544(f32);
    extern const f32 lbl_805732F8;
    extern const f32 lbl_805732FC;
    extern const f32 lbl_80573300;
    extern s32 lbl_8056FF78;
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FFC8;
    s32 offset;
    u32 i;
    u8 *elem;
    void *obj;
    s32 item;
    u32 flags;
    u32 kind;
    s32 t;
    s32 sum;
    f32 scale;
    f32 end, start, rate;

    if (arg0->f4 & 0x20000000) {
        if (lbl_805732FC != ((Obj804050C8_f48 *)arg0->f48)->f8) {
            if (lbl_8056FF78 != 0) fn_8001AAF0(lbl_8056FF78);
            for (i = 0, offset = 0; i < arg0->f5C; offset += 4, ++i) {
                item = M2C_FIELD(((u8*)arg0->f54) + offset, s32 *, 0);
                if (item != 0) {
                    flags = M2C_FIELD(((u8*)arg0->f58) + offset, u32 *, 0);
                    if ((u8) flags == ((T_lbl_8056FF68 *)lbl_8056FF68)->f204) {
                        kind = flags >> 24;
                        if (kind == 0 || kind == 4) fn_8001AAF0(item);
                    }
                }
            }
            if (((u32)arg0->f4C) & 4) fn_8018727C(arg0);
            if (((u32)arg0->f4C) & 8) fn_8018747C(arg0);
            obj = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
            if (obj != NULL) {
                t = *(s32 *)((u8 *)lbl_8056FF68 + 8) + 0xB0;
                t = ((u32 *)lbl_8056FF68)[t] & 0xF;
                elem = ((T_lbl_8056FFC8 *)obj)->f40 + t * 0x28;
            } else {
                elem = (u8 *)NULL;
            }
            scale = ((((S80362BB0_f120 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000
                ? lbl_805732FC : ((S80362BB0_f120 *)lbl_8056FFC8)->f50);
            arg0->f8C += fn_80381544(lbl_80573300 * (((T_fn_801855E0_elem *)elem)->f0 * scale));
            scale = ((((S80362BB0_f120 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000
                ? lbl_805732FC : ((S80362BB0_f120 *)lbl_8056FFC8)->f50);
            arg0->f90 += fn_80381544(lbl_80573300 * (((T_fn_801855E0_elem *)elem)->f4 * scale));
            scale = ((((S80362BB0_f120 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000
                ? lbl_805732FC : ((S80362BB0_f120 *)lbl_8056FFC8)->f50);
            sum = arg0->f94 + fn_80381544(lbl_80573300 * (((T_fn_801855E0_elem *)elem)->f8 * scale));
            arg0->f94 = sum;
            arg0->f88 = (arg0->f8C != 0 || arg0->f90 != 0 || sum != 0);
        }
        scale = lbl_805732FC;
        if (scale != arg0->f74) {
            scale = ((((S80362BB0_f120 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000
                ? lbl_805732FC : ((S80362BB0_f120 *)lbl_8056FFC8)->f50);
            scale = arg0->f74 * scale + arg0->f70;
            arg0->f70 = scale;
            if (scale > lbl_805732F8) {
                arg0->f70 = lbl_805732F8;
                arg0->f74 = lbl_805732FC;
            }
            end = arg0->f7C;
            start = arg0->f78;
            rate = arg0->f70;
            ((Obj804050C8_f48 *)arg0->f48)->f8 = rate * (end - start) + start;
        }
    }
}

#pragma push
#pragma opt_loop_invariants off

s32 fn_80185888(Obj804050C8 *arg0, s32 arg1) {
    void *fn_8000D760(s32);
    void *fn_8000D7B8(s32);
    M2C_UNK fn_8000ED4C(char *, ...);
    void *fn_8001787C(s32);
    s32 fn_8001BB14(s32);
    void *fn_8001E1F0(void *, void *);
    u32 fn_8001ED38(void *);
    M2C_UNK fn_8001FB40(s32, s32, s32);
    void *fn_8001FEB8(void *, u32);
    void *fn_800AF588(void *, void *, void *);
    void *fn_8014233C(void *, void *, void *);
    void fn_80142588(void *, void *, s32, s32);
    void *fn_80187714(void *, s32);
    s32 fn_801877E8(void *);
    void fn_80354900(s64);
    void *fn_8035F4FC(void *, void *);
    void *fn_8037CF7C(s32, s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    void fn_8037EEDC(void *, s32, s32);
    M2C_UNK fn_8039E28C(s32);
    extern const char lbl_803C20B8[];
    Obj804050C8 *res;
    Obj803EC830 *c2;
    void *c;
    void *p;
    void *base;
    u32 size;
    u32 i;
    u32 k;
    s32 j;
    u32 count;
    Obj803EC830 *c4;
    u32 n;
    s32 found;
    void *entry;
    void *e;
    void *mgr;
    void *stage;

    if (((void*)arg0->f60) != NULL) {
        return 0;
    }
    p = fn_8000D760(0x7C);
    if (p != NULL) {
        p = fn_800AF588(p, (void *)arg1, 0);
    }
    *M2C_FIELD(arg0, void ***, 0x48) = p;
    res = (Obj804050C8 *)*((void**)arg0->f48);
    if (res == NULL) {
        goto fail;
    }
    c = ResChunk85888(res, 0);
    if (c != NULL) {
        size = (Swap32_85888(((T_fn_80185888_c *)c)->f8) + Swap32_85888(((T_fn_80185888_c *)c)->f4) + 0xF) & ~0xF;
        p = fn_8037CF7C(size, 0);
        arg0->f6C = (Obj80405118 *)p;
        if (p == NULL) {
            fn_8000ED4C((char *)lbl_803C20B8 + 0x2C);
            goto fail;
        }
        fn_8037EDD0((s32)p, (s32)c, size);
        p = (void *)fn_8001BB14(0x3C);
        if (p != NULL) {
            p = fn_8001E1F0(p, arg0->f6C);
        }
        arg0->f60 = (s32)p;
        if (p == NULL) {
            goto fail;
        }
    }
    c = ResChunk85888(res, 1);
    if (c != NULL) {
        fn_8001FB40(arg0->f60, (s32)c, 0);
    }
    arg0->f5C = fn_8001ED38(((void*)arg0->f60));
    arg0->f54 = (s32 *)p = (s32 *)fn_8000D7B8(arg0->f5C * 4);
    if (p == NULL) {
        goto fail;
    }
    fn_8037EEDC(p, 0, arg0->f5C * 4);
    arg0->f58 = (u32 *)p = (u32 *)fn_8000D7B8(arg0->f5C * 4);
    if (p == NULL) {
        goto fail;
    }
    for (i = 0; i < arg0->f5C; i++) {
        ((void**)arg0->f58)[i] = fn_8001FEB8(((void*)arg0->f60), i);
    }

    if (((void**)res->f5C) == NULL || ((u32)res->f54) <= 2) {
        c2 = (Obj803EC830 *)NULL;
    } else {
        c2 = (Obj803EC830 *)((void**)res->f5C)[2];
    }
    if (c2 != NULL && (arg0->fD0 = Swap32_85888(((u32)c2->f10))) != 0) {
        arg0->fD4 = (void **)p = (void **)fn_8000D7B8(arg0->fD0 * 4);
        if (p == NULL) {
            goto fail;
        }
        fn_8037EEDC(p, 0, arg0->fD0 * 4);
        for (k = 0; k < arg0->fD0; k++) {
            if (fn_800BE474(c2, k) != NULL) {
                p = fn_8000D760(0x98);
                if (p != NULL) {
                    p = fn_8035F4FC(p, fn_800BE474(c2, k));
                }
                arg0->fD4[k] = p;
                if (arg0->fD4[k] == NULL) {
                    goto fail;
                }
                while (M2C_FIELD(arg0->fD4[k], s32 *, 0x90) != 0) {
                    fn_80354900((u32)(*(u32 *)0x800000F8 / 4) / 1000000);
                }
            }
        }
    }

    c = ResChunk85888(res, 3);
    if (c != NULL) {
        size = (Swap32_85888(((T_fn_80185888_c *)c)->f8) + Swap32_85888(((T_fn_80185888_c *)c)->f4) + 0xF) & ~0xF;
        arg0->fE4 = (Obj803EC830 *)p = (Obj803EC830 *)fn_8037CF7C(size, 0);
        if (p == NULL) {
            goto fail;
        }
        fn_8037EDD0((s32)p, (s32)c, size);
        if ((arg0->fDC = Swap32_85888(((u32)arg0->fE4->f10))) != 0) {
            arg0->fE0 = (void **)p = (void **)fn_8000D7B8(arg0->fDC * 4);
            if (p == NULL) {
                goto fail;
            }
            fn_8037EEDC(p, 0, arg0->fDC * 4);
            for (i = 0; i < arg0->fDC; i++) {
                p = fn_8000D760(0x40);
                if (p != NULL) {
                    base = arg0;
                    if (arg0 != NULL) {
                        base = (u8 *)arg0 + 0x34;
                    }
                    p = fn_80187714(p, (s32)base);
                }
                arg0->fE0[i] = p;
                if (arg0->fE0[i] == NULL) {
                    goto fail;
                }
                if (fn_800BE474(arg0->fE4, i) != NULL) {
                    ((s32 (*)(void *, void *))fn_801877E8)(arg0->fE0[i], fn_800BE474(arg0->fE4, i));
                }
            }
        }
    }

    if (((void**)res->f5C) == NULL || ((u32)res->f54) <= 4) {
        c4 = (Obj803EC830 *)NULL;
    } else {
        c4 = (Obj803EC830 *)((void**)res->f5C)[4];
    }
    if (c4 != NULL && (arg0->fEC = Swap32_85888(((u32)c4->f10))) != 0) {
        arg0->fF0 = (void **)p = (void **)fn_8000D7B8(arg0->fEC * 4);
        if (p == NULL) {
            goto fail;
        }
        fn_8037EEDC(p, 0, arg0->fEC * 4);
        for (n = 0; n < arg0->fEC; n++) {
            p = fn_8001787C(0x80);
            if (p != NULL) {
                base = arg0;
                if (arg0 != NULL) {
                    base = (u8 *)arg0 + 0x34;
                }
                p = fn_8014233C(p, arg0, base);
            }
            arg0->fF0[n] = p;
            if (arg0->fF0[n] == NULL) {
                goto fail;
            }
            if (fn_800BE474(c4, n) != NULL) {
                found = -1;
                entry = NULL;
                mgr = lbl_8056FFBC;
                count = ((T_lbl_8056FFBC *)mgr)->f50->f1C;
                for (j = 0; j < count; j++) {
                    stage = ((T_lbl_8056FFBC *)mgr)->f50;
                    e = stage != NULL ? ((u8 *)((S80362BB0_f120 *)stage)->f20) + j * 0x17C : NULL;
                    if ((M2C_FIELD(lbl_8056FF68, u32 *, (M2C_FIELD(lbl_8056FF68, s32 *, 8) + 0xB0) * 4) & 0xF) ==
                        (M2C_FIELD(lbl_8056FF68, u32 *, (j + 0xB0) * 4) & 0xF) &&
                        ((T_fn_80185888_entry *)e)->f150 == n) {
                        found = j;
                        entry = e;
                        break;
                    }
                }
                if (found >= 0) {
                    fn_80142588(arg0->fF0[n], fn_800BE474(c4, n), found, ((T_fn_80185888_entry *)entry)->f154);
                }
            }
        }
    }

    arg0->f80 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50->f3C;
    if (arg0->f80 != 0) {
        arg0->f84 = (void **)p = (void **)fn_8000D7B8(arg0->f80 * 4);
        if (p == NULL) {
            goto fail;
        }
        for (i = 0; i < arg0->f80; i++) {
            arg0->f84[i] = fn_8000D760(0x30);
            if (arg0->f84[i] == NULL) {
                goto fail;
            }
            fn_8039E28C(((s32*)arg0->f84)[i]);
        }
    }
    arg0->f94 = 0;
    arg0->f90 = 0;
    arg0->f8C = 0;
    return 1;
fail:
    fn_8000ED4C((char *)lbl_803C20B8 + 0x5B);
    fn_8018609C((s32)arg0);
    return 0;
}
#pragma pop

s32 fn_80185F50(Obj804050C8 *arg0) {
    s32 fn_80020690(s32, s32, M2C_UNK);
    s32 temp_r5;
    s32 var_r4;
    void *temp_r3;
    void *temp_r4;

    temp_r5 = arg0->f60;
    if (temp_r5 != 0) {
        temp_r3 = *((void**)arg0->f48);
        temp_r4 = ((T_fn_80185F50_temp_r3 *)temp_r3)->f5C;
        if ((temp_r4 == NULL) || ((u32) ((T_fn_80185F50_temp_r3 *)temp_r3)->f54 <= 1U)) {
            var_r4 = 0;
        } else {
            var_r4 = ((T_fn_80185F50_temp_r3_f5C *)temp_r4)->f4;
        }
        if (fn_80020690(temp_r5, var_r4, 0) == 0) {
            return 0;
        }
        goto block_7;
    }
block_7:
    return 1;
}

s32 fn_80185FC4(Obj804050C8 *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_8000ED4C(char *, ...);
    M2C_UNK fn_8001FB40(s32, s32, s32);
    M2C_UNK fn_800AF6DC(void *, s32, s32);
    void fn_801868B0(void *);
    extern const char lbl_803C20B8[];
    s32 *temp_r3;
    s32 var_r4;
    void *temp_r31;

    temp_r31 = *((void**)arg0->f48);
    if (temp_r31 != NULL && arg0->f60 != 0) {
        fn_800AF6DC(temp_r31, arg1, 0);
        temp_r3 = ((s32 *)((Obj803EC328 *)temp_r31)->f70);
        if (temp_r3 == NULL || M2C_FIELD(temp_r31, s32 *, 0x68) == 0) {
            var_r4 = 0;
        } else {
            var_r4 = *temp_r3;
        }
        fn_8001FB40(arg0->f60, var_r4, 0);
        arg0->f4 |= 0x20000000;
        fn_801868B0(arg0);
        fn_8000ECA8(lbl_803C20B8 + 0x93);
        return 1;
    }
    fn_8000ED4C((char *) lbl_803C20B8 + 0xB9);
    fn_8018609C((s32)arg0);
    return 0;
}

#pragma scheduling 604

void fn_8018609C(s32 arg0) {
 void fn_801867F0(void*);
 M2C_UNK fn_8000D82C(void*);
 M2C_UNK fn_8000D810(void*);
 void fn_80187B08(void*);
 M2C_UNK fn_8037D0E8(void*,s32);
 void *a0=(void*)arg0;
 u32 i;
 void *p;
 void **arr;
 fn_801867F0(a0);
 if(((void*)((Obj804050C8 *)a0)->f54)) {fn_8000D82C(((void*)((Obj804050C8 *)a0)->f54));((Obj804050C8 *)a0)->f54 = 0;}
 if(((void*)((Obj804050C8 *)a0)->f58)) {fn_8000D82C(((void*)((Obj804050C8 *)a0)->f58));((Obj804050C8 *)a0)->f58 = 0;}
 if(((void*)((Obj804050C8 *)a0)->f60)) {
  delete (DelObj4*)((void*)((Obj804050C8 *)a0)->f60);
  ((Obj804050C8 *)a0)->f60 = 0;
 }
 ((Obj804050C8 *)a0)->f5C = 0;
 if(((T_8018507C_16 *)((Obj804050C8 *)a0)->f48)->f0) {
  delete (DelObj*)((T_8018507C_16 *)((Obj804050C8 *)a0)->f48)->f0;
  ((T_8018507C_16 *)((Obj804050C8 *)a0)->f48)->f0=0;
 }
 if(((Obj804050C8 *)a0)->f84) {
  for(i=0;i<((Obj804050C8 *)a0)->f80;i++) {
   p=((Obj804050C8 *)a0)->f84[i];
   if(p) {fn_8000D810(p);((Obj804050C8 *)a0)->f84[i]=0;}
  }
  if(((void*)((Obj804050C8 *)a0)->f84)) {fn_8000D82C(((void*)((Obj804050C8 *)a0)->f84));((Obj804050C8 *)a0)->f84 = 0;}
 }
 arr=((Obj804050C8 *)a0)->fD4;
 ((Obj804050C8 *)a0)->f80=0;
 if(arr) {
  for(i=0;i<((Obj804050C8 *)a0)->fD0;i++) {
   p=((Obj804050C8 *)a0)->fD4[i];
   if(p) {
    ((ActorSpawnVt*)p)->v03();
    ((Obj804050C8 *)a0)->fD4[i]=0;}
  }
  if(((void*)((Obj804050C8 *)a0)->fD4)) {fn_8000D82C(((void*)((Obj804050C8 *)a0)->fD4));((Obj804050C8 *)a0)->fD4 = 0;}
 }
 p=((Obj804050C8 *)a0)->fD8;
 ((Obj804050C8 *)a0)->fD0=0;
 if(p) {fn_80187B08(p);((Obj804050C8 *)a0)->fD8=0;}
 if(((Obj804050C8 *)a0)->fE0) {
  for(i=0;i<((Obj804050C8 *)a0)->fDC;i++) {
   p=((Obj804050C8 *)a0)->fE0[i];
   if(p) {
    delete (ListObj*)p;
    ((Obj804050C8 *)a0)->fE0[i]=0;
   }
  }
  if(((void*)((Obj804050C8 *)a0)->fE0)) {fn_8000D82C(((void*)((Obj804050C8 *)a0)->fE0));((Obj804050C8 *)a0)->fE0 = 0;}
 }
 if(((Obj804050C8 *)a0)->fE4) {fn_8037D0E8(((Obj804050C8 *)a0)->fE4,0);((Obj804050C8 *)a0)->fE4=0;}
 arr=((Obj804050C8 *)a0)->fF0;
 ((Obj804050C8 *)a0)->fDC = 0;
 if(arr) {
  for(i=0;i<((Obj804050C8 *)a0)->fEC;i++) {
   p=((Obj804050C8 *)a0)->fF0[i];
   if(p) {
    ((ActorSpawnVt*)p)->v11();
    ((Obj804050C8 *)a0)->fF0[i]=0;}
  }
  if(((void*)((Obj804050C8 *)a0)->fF0)) {fn_8000D82C(((void*)((Obj804050C8 *)a0)->fF0));((Obj804050C8 *)a0)->fF0 = 0;}
 }
 p=((Obj804050C8 *)a0)->f6C;
 ((Obj804050C8 *)a0)->fE8=0;
 ((Obj804050C8 *)a0)->fEC = 0;
 if(p) {fn_8037D0E8(p,0);((Obj804050C8 *)a0)->f6C=0;}
 ((Obj804050C8 *)a0)->f4&=0xDFFFFFFF;
}
#pragma scheduling reset

void fn_801863A4(S801863A4 *arg0, u32 arg1) {
    void fn_801868B0(void *);
    extern s32 lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    u32 *p;
    s32 idx;
    u32 word;

    if (lbl_8056FF6C == 0) {
        ((T_lbl_8056FF68 *)lbl_8056FF68)->f204 = arg1;
    }
    if (lbl_8056FF6C == 0) {
        p = (u32 *) lbl_8056FF68;
        idx = p[2];
        if (lbl_8056FF6C == 0) {
            idx = (idx + 0xB0) * 4;
            word = *(u32 *) ((u8 *) p + idx);
            if (lbl_8056FF6C == 0) {
                *(u32 *) ((u8 *) p + idx) = (word & ~0xF0) | ((arg1 << 4) & 0xF0);
            }
        }
    }
    if (arg0->f4 & 0x20000000) {
        fn_801868B0(arg0);
    }
}

void fn_80186400(Obj804050C8 *arg0, f32 farg0, f32 farg1) {
    extern const f32 lbl_805732F8;
    extern const f32 lbl_805732FC;
    extern const f32 lbl_80573304;

    if (farg1 <= lbl_80573304) {
        arg0->f70 = lbl_805732F8;
        arg0->f74 = lbl_805732FC;
        arg0->f78 = farg0;
        arg0->f7C = farg0;
        ((Obj804050C8_f48 *)arg0->f48)->f8 = farg0;
        return;
    }
    arg0->f78 = ((Obj804050C8_f48 *)arg0->f48)->f8;
    arg0->f7C = farg0;
    arg0->f70 = lbl_805732FC;
    arg0->f74 = lbl_805732F8 / farg1;
}

void fn_8018645C(void *arg0, s32 arg1) {
    extern s32 lbl_8056FF68;
    s32 off;
    u32 i;
    ClipObj *obj;
    u8 tag;

    for (i = 0, off = 0; i < ((Obj804050C8 *)arg0)->f5C; off += 4, i++) {
        obj = *(ClipObj **) (((u8*)((Obj804050C8 *)arg0)->f54) + off);
        if (obj != NULL) {
            tag = *(s32 *) (((u8*)((Obj804050C8 *)arg0)->f58) + off);
            if (tag == ((T_lbl_8056FF68 *)lbl_8056FF68)->f204) {
                obj->v03(arg1, 1);
            }
        }
    }
}

void fn_80186504(Obj804050C8 *arg0, s32 arg1) {
    extern s32 lbl_8056FF68;
    s32 off;
    u32 i;
    ClipObj *obj;
    u8 tag;

    for (i = 0, off = 0; i < arg0->f5C; off += 4, i++) {
        obj = *(ClipObj **) (((u8*)arg0->f54) + off);
        if (obj != NULL) {
            tag = *(s32 *) (((u8*)arg0->f58) + off);
            if (tag == ((T_lbl_8056FF68 *)lbl_8056FF68)->f204) {
                obj->v06(arg1);
            }
        }
    }
}

s32 fn_801865A8(Obj804050C8 *arg0, u32 arg1, s32 arg2) {
    ClipObj *obj;

    if (arg1 >= arg0->f5C || (obj = ((ClipObj**)arg0->f54)[arg1]) == NULL) {
        return 0;
    }
    obj->v03(arg2, 1);
    return 1;
}

s32 fn_80186608(Obj804050C8 *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    s32 *temp_r6;
    void *temp_r5;
    void *var_r4;
    s32 temp_r4;

    temp_r6 = ((s32*)arg0->fD4);
    if (temp_r6 == NULL) {
        return 0;
    }
    temp_r5 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
    if (temp_r5 != NULL) {
        var_r4 = (void *) (((S80362BB0_f120 *)temp_r5)->f20 + arg1 * 0x17C);
    } else {
        var_r4 = NULL;
    }
    if (var_r4 == NULL) {
        return 0;
    }
    temp_r4 = ((T_fn_80186608_var_r4 *)var_r4)->f148;
    if (temp_r4 < 0 || (u32) temp_r4 >= arg0->fD0) {
        return 0;
    }
    return temp_r6[temp_r4];
}

s32 fn_8018667C(Obj804050C8 *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    s32 *temp_r6;
    void *temp_r5;
    void *var_r4;
    s32 temp_r4;

    temp_r6 = ((s32*)arg0->fE0);
    if (temp_r6 == NULL) {
        return 0;
    }
    temp_r5 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
    if (temp_r5 != NULL) {
        var_r4 = (void *) (((S80362BB0_f120 *)temp_r5)->f20 + arg1 * 0x17C);
    } else {
        var_r4 = NULL;
    }
    if (var_r4 == NULL) {
        return 0;
    }
    temp_r4 = ((T_fn_8018667C_var_r4 *)var_r4)->f14C;
    if (temp_r4 < 0 || (u32) temp_r4 >= arg0->fDC) {
        return 0;
    }
    return temp_r6[temp_r4];
}

s32 fn_801866F0(Obj804050C8 *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    s32 *temp_r6;
    void *temp_r5;
    void *var_r4;
    s32 temp_r4;

    temp_r6 = ((s32*)arg0->fF0);
    if (temp_r6 == NULL) {
        return 0;
    }
    temp_r5 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
    if (temp_r5 != NULL) {
        var_r4 = (void *) (((S80362BB0_f120 *)temp_r5)->f20 + arg1 * 0x17C);
    } else {
        var_r4 = NULL;
    }
    if (var_r4 == NULL) {
        return 0;
    }
    temp_r4 = ((T_fn_801866F0_var_r4 *)var_r4)->f150;
    if (temp_r4 < 0 || (u32) temp_r4 >= arg0->fEC) {
        return 0;
    }
    return temp_r6[temp_r4];
}

s32 fn_80186764(Obj804050C8 *arg0, u32 arg1, s32 arg2) {
    u32 i;
    u32 entry;

    for (i = 0; i < arg0->f5C; i++) {
        entry = arg0->f58[i];
        if (arg1 == (entry & 0xFF) && (entry >> 24) == 9) {
            if (arg2 != 0) {
                arg2--;
            } else {
                return arg0->f54[i];
            }
        }
    }
    return 0;
}

s32 fn_801867D0(S801867D0 *arg0, s32 *arg1) {
    *arg1 = arg0->f68;
    return 0x10;
}

s32 fn_801867E0(S801867E0 *arg0, s32 *arg1) {
    arg0->f68 = (s32) *arg1;
    return 0x10;
}

void fn_801867F0(void *arg0) {
    extern s32 lbl_8056FF70;
    extern s32 lbl_8056FF78;
    extern void *lbl_8056FF7C;
    DelObj4 *obj;
    s32 zero;
    u32 i;

    zero = 0;
    if (((DelObj4**)((Obj804050C8 *)arg0)->f54) != NULL) {
        for (i = 0; i < ((Obj804050C8 *)arg0)->f5C; i++) {
            obj = ((DelObj4**)((Obj804050C8 *)arg0)->f54)[i];
            if (obj != NULL) {
                delete obj;
                ((Obj804050C8 *)arg0)->f54[i] = zero;
            }
        }
    }
    fn_8037EEDC((u8 *) arg0 + 0x9C, 0, 0x34);
    lbl_8056FF70 = 0;
    lbl_8056FF78 = 0;
    lbl_8056FF7C = NULL;
}

void fn_801868B0(void *arg0) {
    void fn_801867F0(void *);
    M2C_UNK fn_80186AA4(void *);
    M2C_UNK fn_8001ED08(s32, u32);
    s32 fn_8001BB14(M2C_UNK);
    M2C_UNK fn_8001A024(void *, f32);
    void fn_8001AC78(void *, s32, s32, s32, s32, s32);
    extern s32 lbl_8056FF68;
    extern const f32 lbl_80573308;
    u32 i;
    u32 temp;
    u32 tag;
    s32 temp_r3;

    if ((((Obj804050C8 *)arg0)->f4 & 0x20000000) != 0) {
        fn_801867F0(arg0);
        if (((s32)((T_lbl_8056FF68 *)lbl_8056FF68)->f204) >= 0) {
            for (i = 0; i < ((Obj804050C8 *)arg0)->f5C; i++) {
                temp = ((Obj804050C8 *)arg0)->f58[i];
                tag = temp >> 24;
                if (tag != 0 && tag != 4 && tag != 0xA
                    && (u8) temp == (u32) ((s32)((T_lbl_8056FF68 *)lbl_8056FF68)->f204)
                    && fn_8001ED08(((Obj804050C8 *)arg0)->f60, i) != 0) {
                    temp_r3 = fn_8001BB14(0xD0);
                    if (temp_r3 != 0) {
                        temp_r3 = fn_8001A024((void *) temp_r3, lbl_80573308);
                    }
                    ((Obj804050C8 *)arg0)->f54[i] = temp_r3;
                    if (((Obj804050C8 *)arg0)->f54[i] != 0) {
                        fn_8001AC78((void *) ((Obj804050C8 *)arg0)->f54[i], ((Obj804050C8 *)arg0)->f60, (s32) i, 0, 0, 0);
                        tag = ((Obj804050C8 *)arg0)->f58[i] >> 24;
                        if (tag != 0 && tag != 4 && tag != 9) {
                            *(s32 *) ((u8 *) arg0 + tag * 4 + 0x9C) = ((Obj804050C8 *)arg0)->f54[i];
                        }
                    }
                }
            }
            fn_80186AA4(arg0);
        }
    }
}

void fn_801869F4(void *arg0) {
    DelObj4 *obj;
    s32 zero;
    u32 i;

    zero = 0;
    if (((DelObj4**)((Obj804050C8 *)arg0)->f54) != NULL) {
        for (i = 0; i < ((Obj804050C8 *)arg0)->f5C; i++) {
            if ((((Obj804050C8 *)arg0)->f58[i] >> 24) == 0) {
                obj = ((DelObj4**)((Obj804050C8 *)arg0)->f54)[i];
                if (obj != NULL) {
                    delete obj;
                    ((Obj804050C8 *)arg0)->f54[i] = zero;
                }
            }
        }
    }
}

void fn_80186AA4(s32 arg0) {
    void fn_801869F4(void *);
    s32 fn_8001ED08(s32, u32);
    s32 fn_8001BB14(s32);
    s32 fn_8001A024(void *, f32);
    void fn_8001AC78(void *, s32, s32, s32, s32, s32);
    void fn_8018645C(void *, s32);
    extern s32 lbl_8056FF68;
    extern s32 lbl_8056FF70;
    extern s32 lbl_8056FF78;
    extern void *lbl_8056FF7C;
    extern const f32 lbl_80573308;
    s32 obj;
    u32 temp;
    u32 i;
    s32 state;
    if (((Obj804050C8 *)arg0)->f4 & 0x20000000) {
        fn_801869F4((void*)arg0);
        for (i=0;i<((Obj804050C8 *)arg0)->f5C;i++) {
            temp=((Obj804050C8 *)arg0)->f58[i];
            if ((temp>>24)==0 && (u8)temp==(u32)((s32)((T_lbl_8056FF68 *)lbl_8056FF68)->f204) && fn_8001ED08(((Obj804050C8 *)arg0)->f60,i)!=0) {
                obj=fn_8001BB14(0xD0);
                if(obj) obj=fn_8001A024((void*)obj,lbl_80573308);
                ((Obj804050C8 *)arg0)->f54[i]=obj;
                if(((Obj804050C8 *)arg0)->f54[i]) fn_8001AC78((void*)((Obj804050C8 *)arg0)->f54[i],((Obj804050C8 *)arg0)->f60,i,0,0,0);
            }
        }
        lbl_8056FF70=((Obj804050C8 *)arg0)->fA0;
        lbl_8056FF78=((s32)((Obj804050C8 *)arg0)->fA4);
        lbl_8056FF7C=((Obj804050C8 *)arg0)->fA8;
        state=((T_lbl_8056FF68 *)lbl_8056FF68)->f200;
        if(((T_lbl_8056FF68 *)lbl_8056FF68)->f0==1 && state==0) {
            if(((s32)((T_lbl_8056FF68 *)lbl_8056FF68)->f204)!=((T_lbl_8056FF68 *)lbl_8056FF68)->f244) fn_8018645C((void*)arg0,0);
            else fn_8018645C((void*)arg0,2);
        }
    }
}

void fn_80186BEC(void *arg0) {
    DelObj4 *obj;
    s32 zero;
    u32 i;

    zero = 0;
    if (((DelObj4**)((Obj804050C8 *)arg0)->f54) != NULL) {
        for (i = 0; i < ((Obj804050C8 *)arg0)->f5C; i++) {
            if ((((Obj804050C8 *)arg0)->f58[i] >> 24) == 4) {
                obj = ((DelObj4**)((Obj804050C8 *)arg0)->f54)[i];
                if (obj != NULL) {
                    delete obj;
                    ((Obj804050C8 *)arg0)->f54[i] = zero;
                }
            }
        }
    }
}

void fn_80186CA0(s32 arg0) {
    typedef struct { u32 kind : 8; u32 b : 8; u32 pad : 8; u32 lo : 8; } Ent;
    void fn_80186BEC(void *);
    s32 fn_8001ED08(s32, u32);
    s32 fn_8001BB14(s32);
    s32 fn_8001A024(void *, f32);
    void fn_8001AC78(void *, s32, s32, s32, s32, s32);
    void fn_8018645C(void *, s32);
    extern s32 lbl_8056FF68;
    extern s32 lbl_8056FF70;
    extern s32 lbl_8056FF78;
    extern void *lbl_8056FF7C;
    extern const f32 lbl_80573308;
    s32 obj;
    u32 i;
    s32 state;
    if (((Obj804050C8 *)arg0)->f4 & 0x20000000) {
        fn_80186BEC((void*)arg0);
        for (i=0;i<((Obj804050C8 *)arg0)->f5C;i++) {
            Ent temp = ((Ent*)((Obj804050C8 *)arg0)->f58)[i];
            if (temp.kind==4 && temp.lo==(u32)((s32)((T_lbl_8056FF68 *)lbl_8056FF68)->f204)
                && (temp.b==0 || temp.b==(u32)(((T_lbl_8056FF68 *)lbl_8056FF68)->f8+1))
                && fn_8001ED08(((Obj804050C8 *)arg0)->f60,i)!=0) {
                obj=fn_8001BB14(0xD0);
                if(obj) obj=fn_8001A024((void*)obj,lbl_80573308);
                ((Obj804050C8 *)arg0)->f54[i]=obj;
                if(((Obj804050C8 *)arg0)->f54[i]) fn_8001AC78((void*)((Obj804050C8 *)arg0)->f54[i],((Obj804050C8 *)arg0)->f60,i,0,0,0);
            }
        }
        lbl_8056FF70=M2C_FIELD(arg0,s32*,0xBC);
        lbl_8056FF78=((s32)((Obj804050C8 *)arg0)->fB0);
        lbl_8056FF7C=((Obj804050C8 *)arg0)->fB4;
        state=((T_lbl_8056FF68 *)lbl_8056FF68)->f200;
        if(((T_lbl_8056FF68 *)lbl_8056FF68)->f0==1 && state==0) {
            if(((s32)((T_lbl_8056FF68 *)lbl_8056FF68)->f204)!=((T_lbl_8056FF68 *)lbl_8056FF68)->f244) fn_8018645C((void*)arg0,0);
            else fn_8018645C((void*)arg0,2);
        }
    }
}

void fn_80186E04(void *arg0) {
    DelObj4 *obj;
    s32 zero;
    u32 i;

    zero = 0;
    if (((DelObj4**)((Obj804050C8 *)arg0)->f54) != NULL) {
        for (i = 0; i < ((Obj804050C8 *)arg0)->f5C; i++) {
            if ((((Obj804050C8 *)arg0)->f58[i] >> 24) == 0xA) {
                obj = ((DelObj4**)((Obj804050C8 *)arg0)->f54)[i];
                if (obj != NULL) {
                    delete obj;
                    ((Obj804050C8 *)arg0)->f54[i] = zero;
                }
            }
        }
    }
    ((Obj804050C8 *)arg0)->fC4 = 0;
}

void fn_80186EC0(Obj804050C8 *arg0) {
    void fn_80186E04(void *);
    M2C_UNK fn_8001ED08(s32, u32);
    s32 fn_8001BB14(M2C_UNK);
    M2C_UNK fn_8001A024(void *, f32);
    void fn_8001AC78(void *, s32, s32, s32, s32, s32);
    extern s32 lbl_8056FF68;
    extern const f32 lbl_80573308;
    s32 temp_r3;
    u32 temp;
    u32 i;

    if ((arg0->f4 & 0x20000000) && arg0->fC4 == 0) {
        fn_80186E04(arg0);
        for (i = 0; i < arg0->f5C; i++) {
            temp = arg0->f58[i];
            if ((temp >> 24) == 0xA
                && ((u8) temp == 0 || (u8) temp == (u32) (((T_lbl_8056FF68 *)lbl_8056FF68)->f8 + 1))
                && fn_8001ED08(arg0->f60, i) != 0) {
                temp_r3 = fn_8001BB14(0xD0);
                if (temp_r3 != 0) {
                    temp_r3 = fn_8001A024((void *) temp_r3, lbl_80573308);
                }
                arg0->f54[i] = temp_r3;
                if (arg0->f54[i] != 0) {
                    fn_8001AC78((void *) arg0->f54[i], arg0->f60, (s32) i, 0, 0, 0);
                    arg0->fC4 = arg0->f54[i];
                    return;
                }
            }
        }
    }
}

void fn_80186FD8(Obj804050C8 *arg0) {
 M2C_UNK fn_8001A7F8(void *,f32);
 extern s32 lbl_805709A0;
 extern void *lbl_8056FFBC;
 extern void *lbl_8056FFC8;
 extern s32 lbl_8056FF68;
 extern const f32 lbl_8057330C;
 typedef struct { u8 pad[0x9A4]; struct { f32 x,y,z,w; } c[4]; } ColTbl;
 s32 ctx; u64 old; void *p; void *q; f32 w,z,y,x,delta;
 if(((void*)arg0->fB8)) {
 ctx=lbl_805709A0;
 old=((T_8018507C_17 *)((S80362BB0 *)ctx)->f120)->f42;
 if(arg0->f68 && ((void*)arg0->fC8)) {
 fn_80362BB0((void *)((s32)ctx));
 ((T_8018507C_17 *)((S80362BB0 *)ctx)->f120)->f42=0x157C;
 p=((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
 if(p) p=(u8 *)((void *)((S80362BB0_f120 *)p)->f20)+((T_lbl_8056FF68 *)lbl_8056FF68)->f8*0x17C; else p=0;
 q=((void*)arg0->fC8);
 ((Obj803E50A0 *)q)->f90=1;
 z=((S80362BB0_f120 *)p)->f164; y=((S80362BB0_f120 *)p)->f160; x=((S80362BB0_f120 *)p)->f15C; w=((S80362BB0_f120 *)p)->f168;
 ((Obj803E50A0 *)q)->fA0=w; ((Obj803E50A0 *)q)->f94=x; ((Obj803E50A0 *)q)->f98=y; ((Obj803E50A0 *)q)->f9C=z;
 delta=(((S80362BB0_f120 *)lbl_8056FFC8)->f5C->f18&0x0ED00000)==0x0ED00000 ? lbl_8057330C:((S80362BB0_f120 *)lbl_8056FFC8)->f50;
 fn_8001A7F8(((void*)arg0->fC8),delta);
 }
 ctx=lbl_805709A0;
 fn_80362BB0((void *)((s32)ctx));
 ((T_8018507C_17 *)((S80362BB0 *)ctx)->f120)->f42=0x1770;
 q=arg0->f64==3 ? ((void*)arg0->fCC):((void*)arg0->fB8);
 if(q) {
 f32 w2,z2,y2,x2;
 ColTbl *t=((ColTbl *)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50);
 u32 idx=M2C_FIELD(arg0,u32 *,0x64);
 ((Obj803E50A0 *)q)->f90=1;
 z2=t->c[idx].z; y2=t->c[idx].y; x2=t->c[idx].x; w2=t->c[idx].w;
 ((Obj803E50A0 *)q)->fA0=w2; ((Obj803E50A0 *)q)->f94=x2; ((Obj803E50A0 *)q)->f98=y2; ((Obj803E50A0 *)q)->f9C=z2;
 delta=(((S80362BB0_f120 *)lbl_8056FFC8)->f5C->f18&0x0ED00000)==0x0ED00000 ? lbl_8057330C:((S80362BB0_f120 *)lbl_8056FFC8)->f50;
 fn_8001A7F8(q,delta);
 }
 ctx=lbl_805709A0; fn_80362BB0((void *)((s32)ctx));
 ((T_8018507C_17 *)((S80362BB0 *)ctx)->f120)->f42=old&65535;
 }
}

void fn_8018719C(Obj804050C8 *arg0) {
    extern s32 lbl_805709A0;
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_8001A974(s32);
    S80362BB0 *temp_r31;
    u64 temp_r30;
    s32 temp;

    if (arg0->fB8 != 0) {
        temp_r31 = (S80362BB0 *)(void *) lbl_805709A0;
        temp_r30 = ((S80362BB0_f120 *)temp_r31->f120)->f42;
        if (arg0->f68 != 0 && arg0->fC8 != 0) {
            fn_80362BB0(temp_r31);
            ((S80362BB0_f120 *)temp_r31->f120)->f42 = 0x157C;
            fn_8001A974(arg0->fC8);
        }
        temp_r31 = (S80362BB0 *)(void *) lbl_805709A0;
        fn_80362BB0(temp_r31);
        ((S80362BB0_f120 *)temp_r31->f120)->f42 = 0x1770;
        if (arg0->f64 == 3) {
            temp = arg0->fCC;
        } else {
            temp = arg0->fB8;
        }
        if (temp != 0) {
            fn_8001A974(temp);
        }
        temp_r31 = (S80362BB0 *)(void *) lbl_805709A0;
        fn_80362BB0(temp_r31);
        ((S80362BB0_f120 *)temp_r31->f120)->f42 = temp_r30 & 0xFFFF;
    }
}

void fn_8018727C(Obj804050C8 *arg0) {
    M2C_UNK fn_8001AAF0(s32);
    s32 var_r3;

    if (arg0->fB8 != 0) {
        if (arg0->f68 != 0 && arg0->fC8 != 0) {
            fn_8001AAF0(arg0->fC8);
        }
        if (arg0->f64 == 3) {
            var_r3 = arg0->fCC;
        } else {
            var_r3 = arg0->fB8;
        }
        if (var_r3 != 0) {
            fn_8001AAF0(var_r3);
        }
    }
}

void fn_801872F0(Obj804050C8 *arg0) {
    extern s32 lbl_805709A0;
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FFC8;
    extern const f32 lbl_8057330C;
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_8039E270(void *, s32);
    M2C_UNK fn_8001A7F8(void *, f32);
    u64 temp_r31;
    S80362BB0 *temp_r29;
    S80362BB0 *temp_r29_2;
    void *temp_r4;
    u8 *var_r4;
    u8 *var_r4_2;
    f32 var_f1;

    if (arg0->fC4 != 0) {
        temp_r29 = (S80362BB0 *)(void *) lbl_805709A0;
        temp_r4 = temp_r29->f120;
        temp_r31 = ((S80362BB0_f120 *)temp_r4)->f42;
        ((M2C_UNK (*)(void *, void *))fn_80362BB0)(temp_r29, temp_r4);
        ((S80362BB0_f120 *)temp_r29->f120)->f42 = 0x1388;
        temp_r4 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
        if (temp_r4 != NULL) {
            var_r4 = (u8 *) (((S80362BB0_f120 *)temp_r4)->f20 + ((T_lbl_8056FF68 *)lbl_8056FF68)->f8 * 0x17C);
        } else {
            var_r4 = (u8 *)NULL;
        }
        if (var_r4 != NULL) {
            var_r4_2 = var_r4 + 0xD0;
        } else {
            var_r4_2 = (u8 *)NULL;
        }
        fn_8039E270((void *) (arg0->fC4 + 0x10), (s32) var_r4_2);
        temp_r4 = lbl_8056FFC8;
        if ((((S80362BB0_f120 *)temp_r4)->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            var_f1 = lbl_8057330C;
        } else {
            var_f1 = ((S80362BB0_f120 *)temp_r4)->f50;
        }
        fn_8001A7F8((void *) ((volatile Obj804050C8 *)arg0)->fC4, var_f1);
        temp_r29_2 = (S80362BB0 *)(void *) lbl_805709A0;
        fn_80362BB0(temp_r29_2);
        ((S80362BB0_f120 *)temp_r29_2->f120)->f42 = temp_r31 & 0xFFFF;
    }
}

void fn_801873F0(Obj804050C8 *arg0) {
    extern s32 lbl_805709A0;
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_8001A974(s32);
    S80362BB0 *temp_r31;
    void *temp_r4;
    u64 temp_r30;

    if (arg0->fC4 != 0) {
        temp_r31 = (S80362BB0 *)(void *) lbl_805709A0;
        temp_r4 = temp_r31->f120;
        temp_r30 = ((S80362BB0_f120 *)temp_r4)->f42;
        ((M2C_UNK (*)(void *, void *))fn_80362BB0)(temp_r31, temp_r4);
        ((S80362BB0_f120 *)temp_r31->f120)->f42 = 0x1388;
        fn_8001A974(arg0->fC4);
        temp_r31 = (S80362BB0 *)(void *) lbl_805709A0;
        fn_80362BB0(temp_r31);
        ((S80362BB0_f120 *)temp_r31->f120)->f42 = temp_r30 & 0xFFFF;
    }
}

void fn_8018747C(Obj804050C8 *arg0) {
    extern s32 lbl_805709A0;
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_8001AAF0(s32);
    S80362BB0 *temp_r31;
    void *temp_r4;
    u64 temp_r30;

    if (arg0->fC4 != 0) {
        temp_r31 = (S80362BB0 *)(void *) lbl_805709A0;
        temp_r4 = temp_r31->f120;
        temp_r30 = ((S80362BB0_f120 *)temp_r4)->f42;
        ((M2C_UNK (*)(void *, void *))fn_80362BB0)(temp_r31, temp_r4);
        ((S80362BB0_f120 *)temp_r31->f120)->f42 = 0x1388;
        fn_8001AAF0(arg0->fC4);
        temp_r31 = (S80362BB0 *)(void *) lbl_805709A0;
        fn_80362BB0(temp_r31);
        ((S80362BB0_f120 *)temp_r31->f120)->f42 = temp_r30 & 0xFFFF;
    }
}

void fn_80187508(s32 arg0, s32 arg1) {
    void fn_8018754C(s32);
    void fn_80187580(s32);
    void fn_801875B4(s32);
    void fn_801875B8(void *arg0);
    void fn_801875BC(Obj804050C8 *arg0);

    switch (arg1) {
    case 0x10:
        fn_8018754C(arg0);
        break;
    case 0x11:
        fn_80187580(arg0);
        break;
    case 0x7A:
        fn_801875B4(arg0);
        break;
    case 0x7B:
        fn_801875B8((void *)arg0);
        break;
    case 0xB:
        fn_801875BC((Obj804050C8 *)arg0);
        break;
    }
}

void fn_8018754C(s32 arg0) {
    fn_801869F4((void *) arg0);
    fn_80186CA0(arg0);
}

void fn_80187580(s32 arg0) {
    /* fn_80186AA4 is defined above. */
    fn_80186BEC((void *) arg0);
    fn_80186AA4(arg0);
}

void fn_801875B4(s32 unused0) {
    void fn_80186EC0(Obj804050C8 *arg0);
    fn_80186EC0((Obj804050C8 *)unused0);
}

void fn_801875B8(void *arg0) {
    void fn_80186E04(void *);
    fn_80186E04(arg0);
}

void fn_801875BC(Obj804050C8 *arg0) {
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    void fn_80186EC0(Obj804050C8 *);
    void fn_80187A18(void *, s32);
    void fn_80187B08(void *);
    s32 index;
    Obj804050C8 *self;
    void *table;
    void *entry;
    void *temp;

    self = arg0;
    table = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
    entry = table != NULL ? (void *) (((S80362BB0_f120 *)table)->f20 + ((T_lbl_8056FF68 *)lbl_8056FF68)->f8 * 0x17C) : NULL;
    arg0->f68 = ((T_fn_801875BC_entry *)entry)->f158;
    index = ((T_lbl_8056FF68 *)lbl_8056FF68)->f8;
    if (arg0->f4C & 8) {
        fn_80186E04(self);
        fn_80186EC0(self);
    }
    if (((s32)self->fDC) != 0) {
        if (self->fD8 != NULL) {
            fn_80187B08(self->fD8);
        }
        temp = (void *) fn_8018667C(self, index);
        self->fD8 = (Obj80405118 *)temp;
        if (temp != NULL) {
            fn_80187A18(temp, index);
        }
    }
    if (((s32)self->fEC) != 0) {
        self->fE8 = fn_801866F0(self, index);
    }
}

M2C_UNK fn_8018769C(s32 arg0, s32 arg1) {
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

void fn_80187704(s32 arg0, s32 arg1) {
    M2C_UNK fn_8018769C(s32, s32);
    fn_8018769C(arg0 - 0x34, arg1);
}

void fn_8018770C(s32 arg0, s32 arg1) {
    void fn_80187508(s32, s32);
    fn_80187508(arg0 - 0x34, arg1);
}

void * fn_80187714(void *arg0, s32 arg1);

s32 fn_801877E8(void *arg0);

VOID fn_80187A18(void *arg0, s32 arg1);

void fn_80187B08(void *arg0);

M2C_UNK fn_8037D0E8(void *, M2C_UNK);

M2C_UNK fn_8000D810(void *);

static void fn_80197728(Obj804050C8 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

#define U(p,o) M2C_FIELD(p,u32*,o)

#undef U

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

void fn_8019A3D0(void *arg0, s32 arg1);

void fn_8019B1C4(void);

void fn_8019B20C(void);

void fn_8019B254(void);

extern const char lbl_803C2BB0[];

M2C_UNK fn_8000D82C(void *);

M2C_UNK fn_8000ED4C(char *, ...);

s32 fn_8001A024(void*,f32);
void fn_8001AC78(void*,s32,s32,s32,s32,s32);

/* data (moved from auto_data/data_80405078.c) */
extern void fn_803ABC64();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

void *lbl_804050C8[20] = {
    0, 0, &fn_8018769C, &fn_803ABC60,
    &fn_803ABC64, &fn_801851E8, &fn_80185388, &fn_801853FC,
    &fn_80185554, &fn_801855E0, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8018519C, 0, 0,
    &fn_80187704, &fn_8019A3D0, &fn_8018770C, &fn_80187508
};

/* data (moved from auto_data/sdata2_805732F0.c) */
extern const f32 lbl_805732F8 = 1.0f;
extern const f32 lbl_805732FC = 0.0f;
extern const f32 lbl_80573300 = 182.04445f;
extern const f32 lbl_80573304 = 0.001f;
extern const f32 lbl_80573308 = 1.0f;
extern const f32 lbl_8057330C = 0.0f;

/* data (moved from auto_data/rodata_803C0250.c) */
extern const char lbl_803C20B8[248] = "[SLG][Map] Initialized.\000[SLG][Map] Release.\000[Error][SLG][Map] Can't alloc prim col memory.\000[Error][SLG][MapSys] Fail in loading map resident data.\000[SLG][MapSys] Load map data complete.\000[Error][SLG][MapSys] Fail in loading map non-resident data.";

void *lbl_8056FF40 = 0;

s32 lbl_8056F518 = 1;

} /* extern "C" */
