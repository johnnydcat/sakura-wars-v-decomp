/* Functions from 0x80147DFC to 0x801499A8, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj804018F0.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_80147DFC: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_80147DFC_MEMBERS \
    u8 p0[0x21C]; \
    void *f21C;
typedef struct S_SelValue8013AC4C_80147DFC { S_SelValue8013AC4C_80147DFC_MEMBERS } S_SelValue8013AC4C_80147DFC;
/* S_fn_80148AF0_Find_80147DFC: first parameter of fn_80148AF0_Find */
#define S_fn_80148AF0_Find_80147DFC_MEMBERS \
    u8 p0[0xB7C]; \
    u32 fB7C; \
    void *fB80;
typedef struct S_fn_80148AF0_Find_80147DFC { S_fn_80148AF0_Find_80147DFC_MEMBERS } S_fn_80148AF0_Find_80147DFC;
/* S80148070: first parameter of fn_80148070 */
#define S80148070_MEMBERS \
    u8 p0[0x60]; \
    s32 *f60;
typedef struct S80148070 { S80148070_MEMBERS } S80148070;
/* S80148A1C: first parameter of fn_80148A1C */
#define S80148A1C_MEMBERS \
    u8 p0[0x198]; \
    s32 f198;
typedef struct S80148A1C { S80148A1C_MEMBERS } S80148A1C;
/* S8014924C: first parameter of fn_8014924C */
#define S8014924C_MEMBERS \
    u8 p0[0x19C]; \
    s32 f19C;
typedef struct S8014924C { S8014924C_MEMBERS } S8014924C;
#include "cls/Obj803EC450.h"
/* pointee structs (pointer analysis, s58) */
typedef struct S_SelValue8013AC4C_80147DFC_f21C S_SelValue8013AC4C_80147DFC_f21C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct S_SelValue8013AC4C_80147DFC_f21C_f18 S_SelValue8013AC4C_80147DFC_f21C_f18;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
typedef struct T_fn_80148020_arg1 T_fn_80148020_arg1;
typedef struct T_fn_8014807C_arg1 T_fn_8014807C_arg1;
typedef struct T_fn_801480E8_obj T_fn_801480E8_obj;
typedef struct T_fn_801480E8_buf T_fn_801480E8_buf;
typedef struct T_fn_80148220_manager T_fn_80148220_manager;
typedef struct T_fn_8014895C_buf T_fn_8014895C_buf;
typedef struct T_fn_80148AF0_found T_fn_80148AF0_found;
typedef struct T_fn_80148AF0_entry T_fn_80148AF0_entry;
typedef struct T_fn_80148D34_entry T_fn_80148D34_entry;
typedef struct T_fn_80148D34_obj T_fn_80148D34_obj;
typedef struct T_fn_80148D34_mark0 T_fn_80148D34_mark0;
typedef struct T_fn_80148D34_mark1 T_fn_80148D34_mark1;
typedef struct T_fn_80148D34_mark2 T_fn_80148D34_mark2;
typedef struct T_fn_80148D34_mark3 T_fn_80148D34_mark3;
typedef struct T_fn_80148D34_mark4 T_fn_80148D34_mark4;
typedef struct T_fn_80148D34_mark5 T_fn_80148D34_mark5;
typedef struct T_fn_80148D34_mark6 T_fn_80148D34_mark6;
typedef struct T_fn_80148D34_mark7 T_fn_80148D34_mark7;
typedef struct T_fn_80149350_entry T_fn_80149350_entry;
typedef struct T_fn_80149350_sel T_fn_80149350_sel;
typedef struct T_80147DFC_26 T_80147DFC_26;
#define S_SelValue8013AC4C_80147DFC_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct S_SelValue8013AC4C_80147DFC_f21C_f18 *f18; \
    void *f1C;
struct S_SelValue8013AC4C_80147DFC_f21C { S_SelValue8013AC4C_80147DFC_f21C_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x50]; \
    void *f50; \
    u8 p54[0x14]; \
    void *f68;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x90]; \
    void *f90;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0xC]; \
    s32 fC; \
    u8 p10[0x230]; \
    s32 f240; \
    u8 p244[0x4]; \
    s32 f248;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define S_SelValue8013AC4C_80147DFC_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_SelValue8013AC4C_80147DFC_f21C_f18 { S_SelValue8013AC4C_80147DFC_f21C_f18_MEMBERS };
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };
#define T_fn_80148020_arg1_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_fn_80148020_arg1 { T_fn_80148020_arg1_MEMBERS };
#define T_fn_8014807C_arg1_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_fn_8014807C_arg1 { T_fn_8014807C_arg1_MEMBERS };
#define T_fn_801480E8_obj_MEMBERS \
    u8 p0[0x74]; \
    s32 f74; \
    u8 p78[0x24]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x4C]; \
    u32 fF0;
struct T_fn_801480E8_obj { T_fn_801480E8_obj_MEMBERS };
#define T_fn_801480E8_buf_MEMBERS \
    u8 p0[0x4]; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_801480E8_buf { T_fn_801480E8_buf_MEMBERS };
#define T_fn_80148220_manager_MEMBERS \
    u8 p0[0x54]; \
    s32 f54;
struct T_fn_80148220_manager { T_fn_80148220_manager_MEMBERS };
#define T_fn_8014895C_buf_MEMBERS \
    u8 p0[0x4]; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_8014895C_buf { T_fn_8014895C_buf_MEMBERS };
#define T_fn_80148AF0_found_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_80148AF0_found { T_fn_80148AF0_found_MEMBERS };
#define T_fn_80148AF0_entry_MEMBERS \
    u8 p0[0xC]; \
    s32 fC; \
    u8 p10[0x4]; \
    s32 f14;
struct T_fn_80148AF0_entry { T_fn_80148AF0_entry_MEMBERS };
#define T_fn_80148D34_entry_MEMBERS \
    u8 p0[0xC]; \
    s32 fC; \
    u8 p10[0x4]; \
    s32 f14; \
    u8 p18[0x4]; \
    s32 f1C; \
    s32 f20; \
    s32 f24;
struct T_fn_80148D34_entry { T_fn_80148D34_entry_MEMBERS };
#define T_fn_80148D34_obj_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x4C]; \
    u32 fF0;
struct T_fn_80148D34_obj { T_fn_80148D34_obj_MEMBERS };
#define T_fn_80148D34_mark0_MEMBERS \
    u8 p0[0x128]; \
    u16 f128;
struct T_fn_80148D34_mark0 { T_fn_80148D34_mark0_MEMBERS };
#define T_fn_80148D34_mark1_MEMBERS \
    u8 p0[0x128]; \
    u16 f128;
struct T_fn_80148D34_mark1 { T_fn_80148D34_mark1_MEMBERS };
#define T_fn_80148D34_mark2_MEMBERS \
    u8 p0[0x128]; \
    u16 f128;
struct T_fn_80148D34_mark2 { T_fn_80148D34_mark2_MEMBERS };
#define T_fn_80148D34_mark3_MEMBERS \
    u8 p0[0x128]; \
    u16 f128;
struct T_fn_80148D34_mark3 { T_fn_80148D34_mark3_MEMBERS };
#define T_fn_80148D34_mark4_MEMBERS \
    u8 p0[0x128]; \
    u16 f128;
struct T_fn_80148D34_mark4 { T_fn_80148D34_mark4_MEMBERS };
#define T_fn_80148D34_mark5_MEMBERS \
    u8 p0[0x128]; \
    u16 f128;
struct T_fn_80148D34_mark5 { T_fn_80148D34_mark5_MEMBERS };
#define T_fn_80148D34_mark6_MEMBERS \
    u8 p0[0x128]; \
    u16 f128;
struct T_fn_80148D34_mark6 { T_fn_80148D34_mark6_MEMBERS };
#define T_fn_80148D34_mark7_MEMBERS \
    u8 p0[0x128]; \
    u16 f128;
struct T_fn_80148D34_mark7 { T_fn_80148D34_mark7_MEMBERS };
#define T_fn_80149350_entry_MEMBERS \
    u8 p0[0xC]; \
    s32 fC; \
    u8 p10[0x4]; \
    s32 f14;
struct T_fn_80149350_entry { T_fn_80149350_entry_MEMBERS };
#define T_fn_80149350_sel_MEMBERS \
    u8 p0[0x80]; \
    s32 f80; \
    s32 f84;
struct T_fn_80149350_sel { T_fn_80149350_sel_MEMBERS };
#define T_80147DFC_26_MEMBERS \
    u8 p0[0x8]; \
    struct Obj80403420 *f8;
struct T_80147DFC_26 { T_80147DFC_26_MEMBERS };
M2C_UNK fn_801C19C8(void *, s32);
s32 fn_8019F2E8(s32, s32, s32);

extern s32 lbl_8056FFBC;

M2C_UNK fn_80148AF0();

extern s32 lbl_8056F4D8;

static inline u32 SwapId48220(u32 id) {return __lwbrx(&id,0);}

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset
static inline s32 IsMiddle48220(s32 i,s32 start,s32 count) { s32 result=0; if(start+count<=i && i<start+count*2)result=1;return result; }
static inline s32 IsLast48220(s32 i,s32 start,s32 count,s32 *e) { s32 base=e[7]+start; s32 result=0; s32 first=count*2+base; if(first<=i && i<e[8]+first)result=1;return result; }
static inline void SetFloat48220(Obj80403420 *p,s32 offset,f32 value) { M2C_FIELD(p,f32*,offset)=value; p->fF0|=0x80000000; }

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

s32 fn_801CC084(s32);

void fn_801BFED8(void *, s16);

typedef struct { s32 a; s32 b; } Pair;
typedef struct { s32 w[10]; Pair pairs[10]; } Entry;
#pragma cplusplus on
/* the file's {id, ..., tags, ...} table (.data 0x80401440); the tags are byte-swapped at start-up by the compiler's
   static initializer at the end of this file (was auto/text_801497E4.c). const: the original's loads from it are
   loop-invariant across calls (fn_801490C0's loop bound is hoisted, fn_80148220's bounds too); a const object with a
   dynamic initializer still lands in .data. The functions index the node list with
   (w[8] + w[7]) + (1 + w[3] + w[5] * 2) written out (an inline helper changes the register allocation) */
struct Tag80147DFC { u32 v; Tag80147DFC(u32 x) : v(x) {} };
static inline u32 SwapTag80147DFC(Tag80147DFC t) { return __lwbrx(&t.v, 0); }
#define SwapTag(x) SwapTag80147DFC(Tag80147DFC(x))
extern const Entry lbl_80401440[10] = {
    { { 0x1A, 0xD, SwapTag('IEAA'), 1, 0, 0, 0, 0, 0, 0 },
      { { -1, -1 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, -1 }, { 0, 0 }, { 0, 0 } } },
    { { 3, 5, SwapTag('AEAA'), 3, SwapTag('ARAA'), 3, 0, 0, 0, 0 },
      { { 2, 1 }, { 2, 0 }, { 1, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 2, 1 }, { 0, -1 }, { 0, 0 } } },
    { { 4, 6, SwapTag('BEAA'), 2, SwapTag('BRAA'), 1, 0, 0, 0, 0 },
      { { 3, 4 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 4, 3 }, { -1, 0 }, { 0, 0 } } },
    { { 6, 7, SwapTag('CEAA'), 6, SwapTag('CRAA'), 7, SwapTag('CHAA'), 4, 4, 1 },
      { { 5, 4 }, { 3, 4 }, { 3, 2 }, { 5, 1 }, { 0, 1 }, { 1, 3 }, { 0, 2 }, { 5, 4 }, { 3, 2 }, { 0, 1 } } },
    { { 8, 8, SwapTag('DEAA'), 2, SwapTag('DRAA'), 1, 0, 0, 0, 0 },
      { { 0, 1 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 1 }, { -1, 0 }, { 0, 0 } } },
    { { 0xE, 9, SwapTag('EEAA'), 5, SwapTag('ERAA'), 4, 0, 0, 0, 0 },
      { { 2, 0 }, { 3, 0 }, { 4, 0 }, { 1, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 2 }, { 3, 4 }, { 1, -1 } } },
    { { 0x11, 9, SwapTag('EEAA'), 5, SwapTag('ERAA'), 4, 0, 0, 0, 0 },
      { { 2, 0 }, { 3, 0 }, { 4, 0 }, { 1, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 2 }, { 3, 4 }, { 1, -1 } } },
    { { 0x12, 0xB, SwapTag('GEAA'), 4, SwapTag('GRAA'), 6, 0, 0, 0, 1 },
      { { 0, 1 }, { 0, 1 }, { 0, 2 }, { 1, 2 }, { 0, 3 }, { 1, 3 }, { 0, 0 }, { 0, 1 }, { 2, 3 }, { -1, 0 } } },
    { { 0x15, 0x12, SwapTag('IEAA'), 5, 0, 0, 0, 0, 0, 0 },
      { { -1, -1 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 1 }, { 2, 3 }, { 4, -1 } } },
    { { 0x18, 0xC, SwapTag('HEAA'), 3, SwapTag('HRAA'), 2, 0, 0, 0, 0 },
      { { 0, 1 }, { 1, 2 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 1 }, { 2, -1 }, { 0, 0 } } },
};
#pragma cplusplus reset

u32 fn_801B2D10(void *, s32);

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);

extern "C" M2C_UNK fn_8037EDD0(s32, s32, s32);

extern "C" s32 lbl_8056FFBC;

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

extern "C" M2C_UNK fn_8000ECA8(void *, ...);

#pragma cplusplus reset

extern M2C_UNK lbl_8056FF88;

s32 fn_8019F284(s32, s32);

const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

f32 fn_800B4758(s32);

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
static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_80147DFC *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    void *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= ((S_SelValue8013AC4C_80147DFC_f21C *)table)->f18->f8) entry = NULL;
    else entry = (u8 *)((S_SelValue8013AC4C_80147DFC_f21C *)table)->f1C + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (((T_SelValue8013AC4C_entry *)entry)->f9 <= 1) return 0;
        return ((T_SelValue8013AC4C_entry *)entry)->f4 + 12;
    }
    if (((T_SelValue8013AC4C_entry *)entry)->f9 == 0) return 0;
    return ((T_SelValue8013AC4C_entry *)entry)->f4;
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

#pragma cplusplus off

void *fn_80147DFC(Obj804018F0 *arg0) {
    void fn_8014B41C(void *);
    M2C_UNK fn_8000ECA8(void *, ...);
    extern u32 lbl_804018F0[];

    fn_8014B41C(arg0);
    arg0->f10 = lbl_804018F0;
    arg0->f34 = (u8 *)lbl_804018F0 + 0x38;
    arg0->f0 = 0x44414153;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f194 = 0;
    arg0->f198 = -1;
    arg0->f19C = 0x1A;
    arg0->f1A0 = 0;
    fn_8000ECA8("[SLG][SlgArmsAreaCorDiagram] Initialized.");
    return arg0;
}

void *fn_80147E80(void *arg0, s32 arg1) {
    M2C_UNK fn_8014B4FC(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8014B4FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80147ED8(Obj804018F0 *arg0) {
    M2C_UNK fn_8000ECA8(void *, ...);

    fn_8000ECA8("[SLG][SlgArmsAreaCorDiagram] Released.", "[SLG][SlgArmsAreaCorDiagram] Initialized.");
    arg0->f18 = arg0->f18 | 0x80000000;
}

void fn_80147F20(Obj804018F0 *arg0) {
    M2C_UNK fn_8014895C(Obj804018F0 *);
    void fn_80149350(void *);
    s32 fn_8014BFF0();
    s32 temp_r0;

    if (!(((s32)arg0->f4) & 0x40000000)) {
        temp_r0 = arg0->f4C;
        switch (temp_r0) {                          /* irregular */
        case 1:
            if (fn_8014BFF0() != 0) {
                fn_8014895C(arg0);
                arg0->f4C = 2;
                return;
            }
            break;
        case 2:
            fn_80149350(arg0);
            return;
        case 3:
            if (fn_8014BFF0() != 0) {
                arg0->f4C = 4;
            }
            break;
        }
    }
}

void fn_80147FB0(Obj804018F0 *arg0) {
    M2C_UNK fn_8014B5B4();

    if ((arg0->f4 & 0x40000000) || arg0->f4C == 4) return;
    fn_8014B5B4();
}

void fn_80147FD4(Obj804018F0 *arg0) {
    M2C_UNK fn_8014B6A0();

    if ((arg0->f4 & 0x40000000) || arg0->f4C == 4) return;
    fn_8014B6A0();
}

void fn_80147FF8(Obj804018F0 *arg0) {
    M2C_UNK fn_8014B7F0();

    if ((arg0->f4 & 0x40000000) || arg0->f4C == 4) return;
    fn_8014B7F0();
}

void fn_8014801C(void) {

}

void fn_80148020(Obj804018F0 *arg0, T_fn_80148020_arg1 *arg1) {
    void fn_80148220(Obj804018F0 *);

    if (arg1 != NULL) {
        arg0->f48 = 1;
        arg0->f194 = arg1->f90;
        fn_80148220(arg0);
    }
}

void fn_80148040(Obj804018F0 *arg0) {
    void fn_80148220(Obj804018F0 *);
    extern s32 lbl_8056FFBC;

    if (((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f68) != 0) {
        arg0->f48 = 2;
        arg0->f194 = M2C_FIELD(((T_lbl_8056FFBC *)lbl_8056FFBC)->f68, s32 *, 0x90);
        fn_80148220(arg0);
    }
}

s32 fn_80148070(S80148070 *arg0) {
    return *arg0->f60;
}

void fn_8014807C(void *arg0, T_fn_8014807C_arg1 *arg1) {
    M2C_UNK fn_80148AF0(Obj804018F0 *, s32);
    M2C_UNK fn_80149684(Obj804018F0 *);
    s32 fn_8019F284(s32, s32);
    extern s32 lbl_8056FFBC;
    s32 id;

    if (arg1 != NULL && ((Obj804018F0 *)arg0)->f198 >= 0) {
        id = arg1->f90;
        ((Obj804018F0 *)arg0)->f194 = id;
        fn_80148AF0(arg0, M2C_FIELD((void *) fn_8019F284(lbl_8056FFBC + 0x64, id), s32 *, 0x454));
        fn_80149684(arg0);
    }
}

void fn_801480E4(void) {
    M2C_UNK fn_80148AF0();
    fn_80148AF0();
}

void fn_801480E8(Obj804018F0 *arg0) {
M2C_UNK fn_8037EDD0();

u32 flags;
s32 buf[6]; s32 i; T_fn_801480E8_obj *obj; f32 b; f32 a;
if (!(arg0->f4&0x08000000)) {
switch(arg0->f48) {
case 1:
obj=*arg0->f60;
obj->fF0&=~0x8000;
arg0->f4C=3;
arg0->f54=0.0f;
break;
case 2:
obj=*arg0->f60;
obj->f9C=52.0f;
flags=obj->fF0;
obj->fA0=56.0f;
obj->fF0=flags|0x80000000;
a=0.0f; b=0.1f;
for(i=0;i<arg0->f64;i++) {
obj=arg0->f60[i];
buf[4]=obj->f74;
((T_fn_801480E8_buf *)buf)->f4=a;
buf[0]=1; buf[5]=0xFFFFFF;
((T_fn_801480E8_buf *)buf)->f8=b;
((T_fn_801480E8_buf *)buf)->fC=a;
fn_8037EDD0((u8*)obj+0x1B4,buf,0x18);
}
arg0->f4C=3;
arg0->f54=10.0f;
break;
}
}
}

#pragma opt_loop_invariants off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_80148220(Obj804018F0 *self) {
s32 fn_8019F8C0(s32); M2C_UNK fn_8014BEA0(void*);M2C_UNK fn_8014B810(void*,s32,s32,s32);
void fn_80165394(void*,s32,s32,s32,f32,f32);M2C_UNK fn_80165224(void*);M2C_UNK fn_80164F2C(void*,void*,s32);M2C_UNK fn_80149684(Obj804018F0 *);
s32 fn_8019F284(s32,s32);
extern const Entry lbl_80401440[10];

s32 n3;
s32 offset;
s32 i;
s32 start;
s32 count;
s32 end;
s32 id;
s32 baseCount;
s32 k3;
s32 secondCount;
s32 inside;
s32 otherStart;
s32 inside2;
s32 k;
u32 ids[4];
s32 j;
s32 *e;
void *obj;
void *root;
T_fn_80148220_manager *manager;
self->f19C=fn_8019F8C0((s32)self+0x34);
fn_8014BEA0(self);
for(i=1;i<10;i++){e=(s32*)&lbl_80401440[i];if(e[0]==self->f19C){self->f198=i;break;}}
if(self->f198<0)self->f198=0;
e=(s32*)&lbl_80401440[self->f198];
manager=lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->f90:0;
fn_8014B810(self,(e[5]*2+e[3])+(e[8]+e[7]+e[9])+1,manager->f54,0);
i=e[5];start=e[3]+1;
for(count=0;count<self->f64;count++){
((Obj80403420 *)self->f60[count])->fF0&=~0x8000;
inside=0;if(count>=1 && count<e[3]+1)inside=1;
if(inside)((Obj80403420 *)self->f60[count])->fE8=401;
else ((Obj80403420 *)self->f60[count])->fE8=400;
((Obj80403420 *)self->f60[count])->fF0|=0x1000;
if(self->f48==1)((Obj80403420 *)self->f60[count])->f13C|=4;
if(!IsMiddle48220(count,start,i)){
if(!IsLast48220(count,start,i,e))((Obj80403420 *)self->f60[count])->f13C|=8;}
}
switch(self->f48){
case 1:
for(i=0;i<self->f64;i++){if(!IsMiddle48220(i,e[3]+1,e[5])){((Obj80403420 *)self->f60[i])->f1F8=1.0f;((Obj80403420 *)self->f60[i])->f1FC=1.0f;}}
break;
case 2:
obj=self->f60[0];
start=e[3]+1;
SetFloat48220(obj,0x9c,52.0f);i=e[5];
SetFloat48220(obj,0xa0,56.0f);
((Obj80403420 *)self->f60[0])->fF0|=0x8000;
((Obj80403420 *)self->f60[0])->f128|=0x4000;
obj=self->f60[0];SetFloat48220(obj,0xbc,1.5f);
obj=self->f60[0];SetFloat48220(obj,0xc0,1.5f);
for(count=0;count<self->f64;count++){
inside=0;((Obj80403420 *)self->f60[count])->f74=lbl_8056F4D8;
if(start+i<=count && count<start+i*2)inside=1;
if(!inside){
if(!IsLast48220(count,start,i,e)){((Obj80403420 *)self->f60[count])->f1F8=1.5f;((Obj80403420 *)self->f60[count])->f1FC=1.5f;}}
}break;
}
root=self->f60[0];
fn_80165394(root,e[1],0,-1,0.0f,0.0f);
fn_80165224(root);
((M2C_UNK (*)(void *,s32))fn_80148AF0)(self,M2C_FIELD(fn_8019F284(lbl_8056FFBC+0x64,self->f194),s32*,0x454));
baseCount=e[3]+1;k=e[2];
for(id=1,offset=4;id<baseCount;offset+=4,id++){fn_80164F2C(root,M2C_FIELD(self->f60,void**,offset),ResolveNode48220(root,k));k+=0x1000000;}
start=e[3];count=e[5];secondCount=e[4];
for(offset=baseCount*4;baseCount<start+count+1;offset+=4,baseCount++){fn_80164F2C(root,M2C_FIELD(self->f60,void**,offset),ResolveNode48220(root,secondCount));secondCount+=0x1000000;}
if(self->f48==2){
n3=start+count*2+1;k3=e[6];
for(offset=n3*4;n3<e[7]+(1+e[3]+e[5]*2);offset+=4,n3++){fn_80164F2C(root,M2C_FIELD(self->f60,void**,offset),ResolveNode48220(root,k3));k3+=0x1000000;}
ids[0]=SwapId48220(0x43524144);ids[1]=SwapId48220(0x43524142);ids[2]=SwapId48220(0x43524145);ids[3]=SwapId48220(0x43524143);
for(j=0,i=(s32)ids,end=e[7]+(1+e[3]+e[5]*2);end<(e[8]+e[7])+(1+e[3]+e[5]*2);end++,i+=4,j++){if((u32)j>=4)break;fn_80164F2C(root,self->f60[end],ResolveNode48220(root,*(u32*)i));}
}
switch(self->f48){
case 1:self->f4C=1;self->f54=0.0f;break;
case 2:self->f4C=1;self->f54=10.0f;break;
}
fn_80149684(self);
}
#pragma opt_loop_invariants reset

M2C_UNK fn_8014895C(Obj804018F0 *arg0);
M2C_UNK fn_8014895C(Obj804018F0 *arg0) {
    M2C_UNK fn_8037EDD0();

    s32 buf[6];
    s32 i;
    Obj80403420 *obj;
    f32 b;
    f32 a;

    if (arg0->f48 == 2) {
        a = 0.0f;
        b = 0.1f;
        for (i = 0; i < arg0->f64; i++) {
            obj = arg0->f60[i];
            buf[4] = obj->f74;
            ((T_fn_8014895C_buf *)buf)->f4 = a;
            buf[0] = 1;
            buf[5] = -1;
            ((T_fn_8014895C_buf *)buf)->f8 = b;
            ((T_fn_8014895C_buf *)buf)->fC = a;
            fn_8037EDD0((u8 *) obj + 0x1B4, buf, 0x18);
        }
    }
}

s32 fn_80148A1C(void *arg0, s32 arg1) {
    extern const Entry lbl_80401440[10];
    const Entry *e;
    s32 idx;

    idx = ((S80148A1C *)arg0)->f198;
    if (idx < 0) {
        return -1;
    }
    e = &lbl_80401440[idx];
    if (e->pairs[7].a >= 0) {
        if (arg1 == e->pairs[7].a) {
            return 0;
        }
        if (e->pairs[7].b >= 0) {
            if (arg1 == e->pairs[7].b) {
                return 1;
            }
            if (e->pairs[8].a >= 0) {
                if (arg1 == e->pairs[8].a) {
                    return 2;
                }
                if (e->pairs[8].b >= 0) {
                    if (arg1 == e->pairs[8].b) {
                        return 3;
                    }
                    if (e->pairs[9].a >= 0) {
                        if (arg1 == e->pairs[9].a) {
                            return 4;
                        }
                        if (e->pairs[9].b >= 0 && arg1 == e->pairs[9].b) {
                            return 5;
                        }
                    }
                }
            }
        }
    }
    return -1;
}

static inline void *fn_80148AF0_Find(void *mgr, s32 id) {
    u32 n;
    for (n = 0; n < ((S_fn_80148AF0_Find_80147DFC *)mgr)->fB7C; n++) {
        if (id == M2C_FIELD((u8 *)((S_fn_80148AF0_Find_80147DFC *)mgr)->fB80 + n * 16, s32 *, 0)) {
            return (u8 *)((S_fn_80148AF0_Find_80147DFC *)mgr)->fB80 + n * 16;
        }
    }
    return NULL;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_80148AF0(Obj804018F0 *arg0, s32 arg1) {
s32 fn_80148A1C(void *,s32);
void fn_80148CE8(Obj804018F0 *); void fn_80148D34(Obj804018F0 *); void fn_801490C0(Obj804018F0 *,s32);
void fn_80165394(void *,s32,s32,s32,f32,f32);
extern const Entry lbl_80401440[10];
extern void *lbl_8056FF68;

s32 last;
s32 i,j,end;
u8 *entry;
s32 selected;
void *found,*obj;
s32 result;
if(arg0->f198>=0) {
entry=(u8 *)&lbl_80401440[arg0->f198];
selected=0;
found=fn_80148AF0_Find(((T_lbl_8056FFBC *)lbl_8056FFBC)->f50, ((T_lbl_8056FF68 *)lbl_8056FF68)->fC);
if((found?((T_fn_80148AF0_found *)found)->f4:0)>=2){
result=fn_80148A1C(arg0,arg1); if(result>=0) selected=result;
}
end=((T_fn_80148AF0_entry *)entry)->fC+1;
for(i=1,j=0;i<end;i++,j++){
if(j==selected){
obj=arg0->f60[i];
if(((Obj80403420 *)obj)->f114!=1) fn_80165394(obj,1,0,-1,0.0f,0.0f);
}else fn_80165394(arg0->f60[i],0,0,-1,0.0f,0.0f);
obj=arg0->f60[i];
((Obj80403420 *)obj)->f128|=0x4000;
}
i=((T_fn_80148AF0_entry *)entry)->fC+1;
last=i+((T_fn_80148AF0_entry *)entry)->f14;
for(;i<last;i++){
fn_80165394(arg0->f60[i],3,0,-1,0.0f,0.0f);
obj=arg0->f60[i]; ((Obj80403420 *)obj)->f128|=0x4000;
}
fn_80148CE8(arg0);fn_80148D34(arg0);fn_801490C0(arg0,arg1);
arg0->f4&=~2;
}
}

void fn_80148CE8(Obj804018F0 *arg0);
void fn_80148CE8(Obj804018F0 *arg0) {
    void fn_80165394(void *, s32, s32, s32, f32, f32);
    extern void *lbl_8056FF68;
    
    Obj80403420 *obj;

    if (arg0->f19C == 4 && ((T_lbl_8056FF68 *)lbl_8056FF68)->f248 == 0) {
        obj = ((T_80147DFC_26 *)arg0->f60)->f8;
        if (obj->f114 != 1) {
            fn_80165394(obj, 0x13, 0, -1, 0.0f, 0.0f);
        }
    }
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
extern "C" void fn_80148D34(Obj804018F0 *arg0) {
s32 fn_8014924C(void*,s32,s32);
void fn_80165394(void*,s32,s32,s32,f32,f32);
extern const Entry lbl_80401440[10]; 
s32 oa0,ob0,oa1,ob1,oa2,ob2,oa3,ob3;
void *mark0;
void *mark1;
void *mark2;
void *mark3;
void *mark4;
void *mark5;
void *mark6;
void *mark7;
s32 b,a; s32 e,d,c,sum; u8 *entry; void *target,*obj;
if(arg0->f19C==6 && arg0->f48==2) {
entry=(u8*)&lbl_80401440[arg0->f198];
target=arg0->f60[(((T_fn_80148D34_entry *)entry)->f20+((T_fn_80148D34_entry *)entry)->f1C)+(1+((T_fn_80148D34_entry *)entry)->fC+((T_fn_80148D34_entry *)entry)->f14*2)];
if(fn_8014924C(arg0,0,2)) {
((Obj80403420 *)target)->fE8=(((T_fn_80148D34_entry *)entry)->f20+((T_fn_80148D34_entry *)entry)->f1C+((T_fn_80148D34_entry *)entry)->f24)+(1+((T_fn_80148D34_entry *)entry)->fC+((T_fn_80148D34_entry *)entry)->f14*2)+400;
((Obj80403420 *)target)->fF0|=0x1000;
obj=M2C_FIELD(arg0->f60,void**,(0)*4);
((T_fn_80148D34_obj *)obj)->fF0|=0x80000000;
((Obj80403420 *)target)->f9C=((T_fn_80148D34_obj *)obj)->f9C;
((Obj80403420 *)target)->fF0|=0x80000000;
((Obj80403420 *)target)->fA0=((T_fn_80148D34_obj *)obj)->fA0;
((Obj80403420 *)target)->fF0|=0x80000000;
fn_80165394(target,22,0,-1,0.0f,0.0f);
((Obj80403420 *)target)->f128|=0x4000;
}
sum=((T_fn_80148D34_entry *)entry)->f14*2+((T_fn_80148D34_entry *)entry)->fC;
a=sum+1;
b=((T_fn_80148D34_entry *)entry)->f1C+a;
if(fn_8014924C(arg0,1,5)) {
oa0=(a+0)*4;
fn_80165394(M2C_FIELD(arg0->f60,void**,oa0),17,0,-1,0.0f,0.0f);
ob0=(b+0)*4;
mark0=M2C_FIELD(arg0->f60,void**,oa0); ((T_fn_80148D34_mark0 *)mark0)->f128|=0x4000;
fn_80165394(M2C_FIELD(arg0->f60,void**,ob0),15,0,-1,0.0f,0.0f);
mark1=M2C_FIELD(arg0->f60,void**,ob0); ((T_fn_80148D34_mark1 *)mark1)->f128|=0x4000;
}
if(fn_8014924C(arg0,3,4)) {
oa1=(a+1)*4;
fn_80165394(M2C_FIELD(arg0->f60,void**,oa1),17,0,-1,0.0f,0.0f);
ob1=(b+1)*4;
mark2=M2C_FIELD(arg0->f60,void**,oa1); ((T_fn_80148D34_mark2 *)mark2)->f128|=0x4000;
fn_80165394(M2C_FIELD(arg0->f60,void**,ob1),15,0,-1,0.0f,0.0f);
mark3=M2C_FIELD(arg0->f60,void**,ob1); ((T_fn_80148D34_mark3 *)mark3)->f128|=0x4000;
}
if(fn_8014924C(arg0,0,1)) {
oa2=(a+2)*4;
fn_80165394(M2C_FIELD(arg0->f60,void**,oa2),17,0,-1,0.0f,0.0f);
ob2=(b+2)*4;
mark4=M2C_FIELD(arg0->f60,void**,oa2); ((T_fn_80148D34_mark4 *)mark4)->f128|=0x4000;
fn_80165394(M2C_FIELD(arg0->f60,void**,ob2),15,0,-1,0.0f,0.0f);
mark5=M2C_FIELD(arg0->f60,void**,ob2); ((T_fn_80148D34_mark5 *)mark5)->f128|=0x4000;
}
if(fn_8014924C(arg0,2,3)) {
oa3=(a+3)*4;
fn_80165394(M2C_FIELD(arg0->f60,void**,oa3),17,0,-1,0.0f,0.0f);
ob3=(b+3)*4;
mark6=M2C_FIELD(arg0->f60,void**,oa3); ((T_fn_80148D34_mark6 *)mark6)->f128|=0x4000;
fn_80165394(M2C_FIELD(arg0->f60,void**,ob3),15,0,-1,0.0f,0.0f);
mark7=M2C_FIELD(arg0->f60,void**,ob3); ((T_fn_80148D34_mark7 *)mark7)->f128|=0x4000;
}
}
}
#pragma pop
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
extern "C" void fn_801490C0(Obj804018F0 *arg0, s32 arg1) {
    s32 fn_80148A1C(void *, s32);
    M2C_UNK fn_80164F2C(void *, void *, s32);
    M2C_UNK fn_80164FE4(void *, void *);
    void fn_80165394(void *, s32, s32, s32, f32, f32);
    extern const Entry lbl_80401440[10];
    
    const Entry *e;
    s32 i;
    u32 j;
    void *target;
    void *obj;
    s32 result;
    s32 sp8;

    if (arg0->f19C != 0x12) return;
    obj = arg0->f60[0];
    e = &lbl_80401440[arg0->f198];
    target = arg0->f60[(e->w[8] + e->w[7]) + (1 + e->w[3] + e->w[5] * 2)];
    for (i = 1, j = 0; i < e->w[3] + 1; i++, j++) {
        if (j <= 1) fn_80165394(arg0->f60[i], 0x14, 0, -1, 0.0f, 0.0f);
        else fn_80165394(arg0->f60[i], 0, 0, -1, 0.0f, 0.0f);
    }
    result = fn_80148A1C(arg0, arg1);
    if (result < 0) return;
    if (((Obj80403420 *)target)->f114 != 1) fn_80165394(target, 1, 0, -1, 0.0f, 0.0f);
    ((Obj80403420 *)target)->f128 |= 0x4000;
    fn_80164FE4(obj, target);
    sp8 = result;
    result = __lwbrx(&sp8,0);
    fn_80164F2C(obj, target, ResolveNode48220(obj, e->w[2] + result));
}

extern "C" s32 fn_8014924C(void *arg0,s32 arg1,s32 arg2) {
    s32 fn_8019F2E8(s32,s32,s32);
    s32 fn_8019F364(s32,s32);
    extern s32 lbl_803BFB08[][4];
    extern s32 lbl_8056FFBC;
    extern void *lbl_8056FF68;
    u32 count;
    u32 value;
    s32 *entry;
    u32 i;
    u32 j;
    s32 pair;
    if (((S8014924C *)arg0)->f19C!=6) return 0;
    for(i=0,entry=lbl_803BFB08[0];i<6;++i,entry+=4) {
        pair=entry[2];
        if ((pair==arg1 && entry[3]==arg2) || (entry[3]==arg1 && pair==arg2)) {
            if (entry[0]==0xBBC) {
                if (((T_lbl_8056FF68 *)lbl_8056FF68)->f240!=0) return 0;
            }
            value=fn_8019F364(lbl_8056FFBC+0x64,entry[0]);
            count=value;
            value=entry[1];
            for (j=0; j<count; ++j) {
                if (M2C_FIELD(fn_8019F2E8(lbl_8056FFBC+0x64,entry[0],j),u32*,0x454)==value) return 1;
            }
        }
    }
    return 0;
}
extern "C" void fn_80149350(void *arg0) {
    s32 fn_8019F284(s32, s32);
    void *fn_801A60F4(void *);
    s32 fn_80148A1C(void *, s32);
    s32 fn_8014924C(void *, s32, s32);
    s32 fn_80149714(void *, s32, s32, s32);
    void fn_80165394(void *, s32, s32, s32, f32, f32);
    void fn_8014807C(void *, void *);
    M2C_UNK fn_8000ECA8(void *, ...);
    extern s32 lbl_8056FFBC;
    extern const Entry lbl_80401440[10];
    
    s32 i;
    void *sel;
    s32 j;
    s32 resultA, resultB;
    void *obj;
    s32 resultC;
    struct {s32 n;} limit;
    s32 selOfs;
    s32 k;
    s32 offset;
    const Entry *entry;
    void *self;
    void *target;
    s32 mode, state, same, count2;

    self = arg0;
    if (((s32)((Obj804018F0 *)self)->f4) & 4) return;
    if (!(((s32)((Obj804018F0 *)self)->f4) & 1)) return;
    if (!(M2C_FIELD(self, s32 *, 0x188) & 1)) return;
    obj = (void *)fn_8019F284(lbl_8056FFBC + 0x64, ((Obj804018F0 *)self)->f194);
    arg0 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
    if (obj == NULL || arg0 == NULL) return;
    same = 1;
    if (obj != arg0) same = 0;
    if (((ActorVt *)obj)->v40(same)) {
        sel = fn_801A60F4(obj);
        if (!sel) return;
        if (sel == ((void *)((Obj804018F0 *)self)->f1A0) && (((s32)((Obj804018F0 *)self)->f4) & 2)) return;
        ((Obj804018F0 *)self)->f1A0 = (s32)(sel);
        entry = &lbl_80401440[((Obj804018F0 *)self)->f198];
        resultA = fn_8014924C(self, ((T_fn_80149350_sel *)sel)->f84, ((T_fn_80149350_sel *)sel)->f80);
        resultB = fn_80148A1C(self, ((T_fn_80149350_sel *)sel)->f80);
        resultC = fn_80148A1C(self, ((T_fn_80149350_sel *)sel)->f84);
        limit.n = ((T_fn_80149350_entry *)entry)->fC + 1;
        for (i = 1, j = 0, offset = 4; i < limit.n; offset += 4, i++, j++) {
            if (j == resultB) continue;
            state = M2C_FIELD(*(void **)((u8 *)((Obj804018F0 *)self)->f60 + offset), s32 *, 0x114);
            if ((u32)(state - 0x14) <= 1) {
                fn_80165394(*(void **)((u8 *)((Obj804018F0 *)self)->f60 + offset), 0x14, 0, -1, 0.0f, 0.0f);
            } else {
                fn_80165394(*(void **)((u8 *)((Obj804018F0 *)self)->f60 + offset), 0, 0, -1, 0.0f, 0.0f);
            }
            M2C_FIELD(*(void **)((u8 *)((Obj804018F0 *)self)->f60 + offset), u16 *, 0x128) |= 0x4000;
        }
        count2 = ((T_fn_80149350_entry *)entry)->f14;
        selOfs = (resultC + 1) * 4;
        for (k = 0; k < count2; k++) {
            if (fn_80149714(self, k, ((T_fn_80149350_sel *)sel)->f80, ((T_fn_80149350_sel *)sel)->f84) == 0) {
                fn_80165394(*(void **)((u8 *)((Obj804018F0 *)self)->f60 + (k + ((T_fn_80149350_entry *)entry)->fC) * 4 + 4), 3, 0, -1, 0.0f, 0.0f);
            } else {
                if (resultC >= 0) {
                    target = *(void **)(selOfs + (u32)((Obj804018F0 *)self)->f60);
                    mode = 2;
                    if (resultA != 0) {
                        mode = 0x10;
                    } else if (((Obj80403420 *)target)->f114 == 0x14) {
                        mode = 0x15;
                    }
                    fn_80165394(target, mode, 0, -1, 0.0f, 0.0f);
                    ((Obj80403420 *)target)->f128 |= 0x4000;
                }
                fn_80165394(*(void **)((u8 *)((Obj804018F0 *)self)->f60 + (k + ((T_fn_80149350_entry *)entry)->fC) * 4 + 4), resultA != 0 ? 0xE : 4, 0, -1, 0.0f, 0.0f);
                ((Obj804018F0 *)self)->f4 |= 2;
                fn_8000ECA8("[SLG][SlgArmsAreaCorDiagram] Area in.(no=%d)", k);
            }
        }
    } else if (M2C_FIELD(self, volatile s32 *, 4) & 2) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        ((Obj804018F0 *)self)->f1A0 = 0;
        ((Obj804018F0 *)self)->f4 &= ~2;
        fn_8014807C(self, (void *)fn_8019F284(lbl_8056FFBC + 0x64, ((Obj804018F0 *)self)->f194));
        fn_8000ECA8("[SLG][SlgArmsAreaCorDiagram] Area out.");
    }
}

M2C_UNK fn_80149684(Obj804018F0 *arg0);
M2C_UNK fn_80149684(Obj804018F0 *arg0) {
    s32 fn_8019F284(s32, s32);
    s32 fn_801CC084(s32);
    extern s32 lbl_8056FFBC;
    s32 temp_r0;
    s32 done;

    temp_r0 = arg0->f48;
    switch (temp_r0) {
    case 1:
        done = fn_801CC084(M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, arg0->f194), s32 *, 0x94)) == 0;
        if (done) {
            arg0->f4 |= 1;
        } else {
            arg0->f4 &= ~1;
        }
        break;
    case 2:
        arg0->f4 &= ~1;
        break;
    }
}

extern "C" s32 fn_80149714(const void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern const Entry lbl_80401440[];
    extern s32 lbl_8056FFBC;
    
    s32 a;
    s32 offset = arg1 * 8;
    const Entry *e = &lbl_80401440[((Obj804018F0 *)arg0)->f198];
    a = *(s32 *)((u8 *)e + offset + 0x28);
    if ((arg2 == a && arg3 == *(s32 *)((u8 *)e + offset + 0x2C)) || (arg2 == *(s32 *)((u8 *)e + offset + 0x2C) && arg3 == a)) {
        if (((Obj804018F0 *)arg0)->f19C == 0x12) {
            if (M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, ((Obj804018F0 *)arg0)->f194), f32 *, 0xC0) >= 0.0f) {
                if (arg1 == 0) return 0;
            } else {
                if (arg1 == 1) return 0;
            }
        }
        return 1;
    }
    return 0;
}

#pragma cplusplus off
/* the class's vtable (.data 0x804018F0, after the entry table) */
extern void fn_803ABC60(); extern void fn_803ABC64(); extern void fn_803ABC78(); extern void fn_803ABC7C();
extern void fn_803ABC80(); extern void fn_803ABC88(); extern void fn_801499A8(); extern void fn_8019A3D0();
extern void fn_801499B0();
u32 lbl_804018F0[20] = { 0x0, 0x0, (u32)fn_80147E80, (u32)fn_803ABC60, (u32)fn_803ABC64, (u32)fn_80147F20, (u32)fn_80147FB0, (u32)fn_80147FD4, (u32)fn_80147FF8, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_80147ED8, 0x0, 0x0, (u32)fn_801499A8, (u32)fn_8019A3D0, (u32)fn_801499B0, (u32)fn_8014801C };

/* data (moved from auto_data/rodata_803BF608.c) */
__declspec(section ".rodata") s32 lbl_803BFB08[6][4] = {
    { 10008, 3, 0, 1 },
    { 10008, 4, 1, 5 },
    { 10008, 0, 2, 3 },
    { 10008, 1, 3, 4 },
    { 3004, 5, 0, 2 },
    { 3004, 5, 1, 3 }
};

s32 lbl_8056F4D8 = 16777215;
