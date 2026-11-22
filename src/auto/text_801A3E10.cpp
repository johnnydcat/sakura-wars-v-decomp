/* Functions from 0x801A3E10 to 0x801A60F4, a part of text_801A3E10.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/Obj803DFE00.hpp"
#include "cpp/Obj80406E20.hpp"

extern "C" {

typedef void Ret801BC0DC;
typedef void Ret801C8D28;
typedef void Ret801C3E70;

#include "ActorSpawnVt.h"
#include "cls/Obj803F8594.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80438A40.h"
#include "cls/Obj803EC830.h"
#include "cls/Obj803EC328.h"
#include "cls/Obj803EC3F8.h"
#include "cls/S801A54EC.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj80406E20_f3F0 Obj80406E20_f3F0;
typedef struct Obj803EC328_f58 Obj803EC328_f58;
typedef struct Obj80406E20_f3F4 Obj80406E20_f3F4;
typedef struct Obj80406E20_f46C Obj80406E20_f46C;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct Obj803EC3F8_f18 Obj803EC3F8_f18;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct S801A54EC_f1BC S801A54EC_f1BC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj80406E20_f8C Obj80406E20_f8C;
typedef struct Obj80406E20_f240 Obj80406E20_f240;
typedef struct T_lbl_8056FFBC_f64 T_lbl_8056FFBC_f64;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_fn_801A3E10_flagset T_fn_801A3E10_flagset;
typedef struct T_fn_801A3E10_temp_r30 T_fn_801A3E10_temp_r30;
typedef struct T_fn_801A3E10_var_r3_8 T_fn_801A3E10_var_r3_8;
typedef struct T_fn_801A3E10_var_r3_9 T_fn_801A3E10_var_r3_9;
typedef struct T_fn_801A4B90_obj T_fn_801A4B90_obj;
typedef struct T_fn_801A5778_arg0 T_fn_801A5778_arg0;
typedef struct T_fn_801A57C4_arg0 T_fn_801A57C4_arg0;
typedef struct T_fn_801A57C4_arg0_f1BC T_fn_801A57C4_arg0_f1BC;
typedef struct T_fn_801A57C4_arg0_f1C0 T_fn_801A57C4_arg0_f1C0;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88; \
    u8 p8C[0x10]; \
    void *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x50]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0x10]; \
    struct T_lbl_8056FFBC_f64 *f64; \
    u8 p68[0x1C]; \
    s32 f84; \
    u8 p88[0xB28]; \
    s32 fBB0; \
    u8 pBB4[0x18C]; \
    void *fD40;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj80406E20_f3F0_MEMBERS \
    u8 p0[0x20]; \
    void *f20;
struct Obj80406E20_f3F0 { Obj80406E20_f3F0_MEMBERS };
#define Obj803EC328_f58_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC;
struct Obj803EC328_f58 { Obj803EC328_f58_MEMBERS };
#define Obj80406E20_f3F4_MEMBERS \
    u8 p0[0x20]; \
    void *f20;
struct Obj80406E20_f3F4 { Obj80406E20_f3F4_MEMBERS };
#define Obj80406E20_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x10]; \
    s32 fA4;
struct Obj80406E20_f46C { Obj80406E20_f46C_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    s32 f8;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define Obj803EC3F8_f18_MEMBERS \
    u8 p0[0x8]; \
    void *f8;
struct Obj803EC3F8_f18 { Obj803EC3F8_f18_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x78]; \
    u64 f78; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define S801A54EC_f1BC_MEMBERS \
    u8 p0[0x8]; \
    u8 f8; \
    u8 p9[0x43]; \
    f32 f4C;
struct S801A54EC_f1BC { S801A54EC_f1BC_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj80406E20_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct Obj80406E20_f8C { Obj80406E20_f8C_MEMBERS };
#define Obj80406E20_f240_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x8]; \
    volatile s32 f10; \
    u32 f14;
struct Obj80406E20_f240 { Obj80406E20_f240_MEMBERS };
#define T_lbl_8056FFBC_f64_MEMBERS \
    u8 p0[0x30]; \
    void **f30; \
    u32 f34; \
    void **f38; \
    u32 f3C; \
    u8 p40[0x2C]; \
    void *f6C; \
    void *f70;
struct T_lbl_8056FFBC_f64 { T_lbl_8056FFBC_f64_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x40]; \
    void *f40;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_fn_801A3E10_flagset_MEMBERS \
    u8 p0[0x50]; \
    s32 f50;
struct T_fn_801A3E10_flagset { T_fn_801A3E10_flagset_MEMBERS };
#define T_fn_801A3E10_temp_r30_MEMBERS \
    u8 p0[0x24]; \
    s32 *f24; \
    u8 p28[0x4]; \
    s32 *f2C; \
    s32 f30; \
    s32 *f34; \
    s32 *f38; \
    s32 *f3C; \
    u8 p40[0x4]; \
    s32* volatile f44; \
    s32 *f48;
struct T_fn_801A3E10_temp_r30 { T_fn_801A3E10_temp_r30_MEMBERS };
#define T_fn_801A3E10_var_r3_8_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_801A3E10_var_r3_8 { T_fn_801A3E10_var_r3_8_MEMBERS };
#define T_fn_801A3E10_var_r3_9_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_801A3E10_var_r3_9 { T_fn_801A3E10_var_r3_9_MEMBERS };
#define T_fn_801A4B90_obj_MEMBERS \
    u8 p0[0x6C]; \
    s16 f6C; \
    s16 f6E;
struct T_fn_801A4B90_obj { T_fn_801A4B90_obj_MEMBERS };
#define T_fn_801A5778_arg0_MEMBERS \
    u8 p0[0xB0]; \
    s32 fB0;
struct T_fn_801A5778_arg0 { T_fn_801A5778_arg0_MEMBERS };
#define T_fn_801A57C4_arg0_MEMBERS \
    u8 p0[0xAC]; \
    u32 fAC; \
    u32 fB0; \
    u8 pB4[0xF4]; \
    struct Obj80439240 *f1A8; \
    u8 p1AC[0x10]; \
    struct T_fn_801A57C4_arg0_f1BC *f1BC; \
    struct T_fn_801A57C4_arg0_f1C0 *f1C0; \
    f32 f1C4; \
    f32 f1C8; \
    f32 f1CC; \
    f32 f1D0; \
    f32 f1D4; \
    f32 f1D8; \
    u8 p1DC[0x290]; \
    void *f46C;
struct T_fn_801A57C4_arg0 { T_fn_801A57C4_arg0_MEMBERS };
#define T_fn_801A57C4_arg0_f1BC_MEMBERS \
    u32 *f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_fn_801A57C4_arg0_f1BC { T_fn_801A57C4_arg0_f1BC_MEMBERS };
#define T_fn_801A57C4_arg0_f1C0_MEMBERS \
    u32 *f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_fn_801A57C4_arg0_f1C0 { T_fn_801A57C4_arg0_f1C0_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC_2 T_lbl_8056FFBC_2;
typedef struct T_lbl_8056FF68_2 T_lbl_8056FF68_2;
typedef struct T_fn_801A57C4_arg0_2 T_fn_801A57C4_arg0_2;
#define T_lbl_8056FFBC_2_MEMBERS \
    u8 p0[0xD40]; \
    void **fD40;
struct T_lbl_8056FFBC_2 { T_lbl_8056FFBC_2_MEMBERS };
#define T_lbl_8056FF68_2_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_lbl_8056FF68_2 { T_lbl_8056FF68_2_MEMBERS };
#define T_fn_801A57C4_arg0_2_MEMBERS \
    u8 p0[0xB0]; \
    volatile u32 fB0;
struct T_fn_801A57C4_arg0_2 { T_fn_801A57C4_arg0_2_MEMBERS };
/* first declared in a C region of the file this was cut from: keeps C linkage */
M2C_UNK fn_800AF6DC(void *, s32, s32);

M2C_UNK fn_8001FB40(s32, s32, s32);
void fn_800B43DC(void *, s32, void *);
void fn_800B4614(void *, s32, void *);
void fn_801B3040(void *, s32, s32);

void *fn_801B3780(void *, s32, s32, s32, s32);

void *fn_8000D760(s32);

extern void *lbl_8056FFBC;

s32 fn_8016C93C(void *, u32, void *, void *, void *, void **, void **);
void *fn_800B3FA8(void *);
void fn_800B4068(void *, void *);

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

extern void *lbl_8056FF40;

s32 fn_80020690(s32,s32,s32);
s32 fn_800B065C(s32);
void *fn_800BE474(void *,u32);
void fn_80354900(s64);

void *fn_8001787C(s32);

static inline BOOL Actor_IsOne(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==1; }
static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }

s32 fn_801B2D10(void *, s32);

M2C_UNK fn_8036AF3C(s32, f32);
M2C_UNK fn_8036AF68(s32, f32);
M2C_UNK fn_8036B39C(void *, f32);

void fn_801BFC14(s32);

s32 *fn_801C116C(void *);

void fn_800B4568(void *, u32);
void fn_800B469C(void *, u32);
M2C_UNK fn_801BF154(u8 *);

s32 fn_80188764(void);

void fn_8037EEDC(void *, s32, s32);
void fn_801CDF04(s32, f32);

static inline BOOL Actor_IsType3(s32 arg0) { s32 fn_801CC084(s32); return fn_801CC084(arg0) == 3; }

M2C_UNK fn_801B43D8(void *, s32);
struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};
typedef struct V4Words { u32 w[4]; } V4Words; /* struct V4 as words: C++ would copy it member by member */

void *fn_801B4334(void *, s32);

Ret801C8D28 fn_801C8D28(void *);

extern s32 lbl_805709A0;

M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);

static inline s32 ActorCheck25(void *p) { return ((Obj80406E20V*)p)->m801C03C4(); } 

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 

struct ObjBase4 {
    u8 pad[4];
};

struct DelObj4 : ObjBase4 {
    virtual ~DelObj4();
};

void *fn_8019F2E8(void *, s32, s32);

void fn_801B4214(void *, s32);

s32 fn_801CC084(s32);

s32 fn_801887C4(void);

s32 fn_80188810(void);

M2C_UNK fn_8037D0E8(void *, M2C_UNK);

void fn_801B41DC(void *arg0, s32 arg1);

M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);

void fn_801C04AC(void *arg0, s32 arg1, s32 arg2);

void fn_801A5B18(void *, s32, s32, s32, s32, f32);

#define U(p,o) M2C_FIELD(p,u32*,o)

#undef U

void fn_801B8538(s32);

M2C_UNK fn_8019A248(s32 arg0, s32 arg1);

extern const char lbl_803C2BB0[];

void *fn_8036A790(void *);

M2C_UNK fn_8000D82C(void *);

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void *fn_801A3E10(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
M2C_UNK fn_800177E8(void*,s32);M2C_UNK fn_8019A248(s32,s32);void fn_80174E00(void*,s32);
void *fn_8000D760(s32);void *fn_8001787C(s32);
void *fn_8035DD74(void*);void *fn_8036A790(void*);
M2C_UNK fn_8039E28C(s32);void fn_8037EEDC(void*,s32,s32);
s32 fn_801C113C(void*);s32 fn_801CC868(s32,s32);
void *fn_800B3FA8(void*);s32 fn_800A8744(s32);void *fn_800AA028(void*,void*);
void *fn_801B9E38(void*,s32);
void fn_800B4068(void*,void*);s32 fn_800A8804(void*);
void fn_800B43DC(void*,s32,void*);void fn_800B4614(void*,s32,void*);
s16 fn_80169714(s32,s32);s32 fn_801CC084(s32);
void fn_801BBE88(void*);Ret801C8D28 fn_801C8D28(void*);
s32 fn_801B2D10(void*,s32);void fn_801B3040(void*,s32,s32);
void *fn_801B3700(void*,void*,s32,s32);void *fn_801BAF78(void*,s32,s32,s32);
M2C_UNK fn_8000ECA8(const char*,...);M2C_UNK fn_8000ED4C(char*,...);
extern u8 lbl_80406E20[];extern const char lbl_803C2E68[];

    BOOL ordinary;
    void *command,*handle;
    s32 temp_r31;
    s16 temp_r3_10;
    s16 temp_r3_11;
    s32 temp_r3_14;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r4_2;
    s32 temp_r4_5;
    s32 temp_r4_6;
    s32 temp_r4_7;
    s32 temp_r5;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r26;
    s32 var_r3_3;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r4_4;
    s32 var_r5_2;
    u32 temp_r3;
    u32 temp_r3_12;
    u32 temp_r3_13;
    u32 temp_r3_2;
    s32 temp_r4_3;
    u32 var_r25;
    void **temp_r4;
    u32 flagset;
    u32 flags;
 void *manager;
    s32 temp_r0;
    void **temp_r4_4;
    void **var_r0;
    void *temp_r30;
    void *temp_r3_6;
    s32 *temp_r4_8;
    void *temp_r3_7;
    s32 *temp_r4_9;
    void *temp_r3_8;
    s32 *temp_r4_11;
    void *temp_r3_9;
    void *temp_r4_10;
    s32 *temp_r5_2;
    void *temp_r4_12;
    s32 *temp_r5_3;
    void *temp_r5_4;
    void *temp_r5_5;
    void *var_r3;
    void *var_r3_2;
    void *var_r3_4;
    void *var_r3_5;
    void *var_r3_6;
    void *var_r3_7;
    void *var_r3_8;
    void *var_r3_9;
    void *var_r5;

    fn_800177E8(arg0,arg1);
    fn_8019A248((s32)(u8*)arg0 + 0x34, arg2);
    ((Obj80406E20 *)arg0)->f10 = lbl_80406E20;
    ((Obj80406E20 *)arg0)->f34 = (void *) (lbl_80406E20 + 0x38);
    fn_80174E00((u8*)arg0 + 0x2E0, 0);
    ((Obj80406E20 *)arg0)->f0 = 0x544E5553;
    ((Obj80406E20 *)arg0)->f8C = (void **) ((u8*)lbl_8056FFBC + 0x64);
    ((Obj80406E20 *)arg0)->f90 = arg3;
    ((Obj80406E20 *)arg0)->f3F8 = 0;
    ((Obj80406E20 *)arg0)->f3FC = 0;
    ((Obj80406E20 *)arg0)->f400 = 0;
    ((Obj80406E20 *)arg0)->f238 = 0;
    ((Obj80406E20 *)arg0)->f23C = 0;
    ((Obj80406E20 *)arg0)->fA4 = 0;
    ((Obj80406E20 *)arg0)->fA8 = 0;
    ((Obj80406E20 *)arg0)->fAC = 0;
    ((Obj80406E20 *)arg0)->fB0 = 0;
    ((Obj80406E20 *)arg0)->fB4 = 0;
    ((Obj80406E20 *)arg0)->f21C = 0;
    ((Obj80406E20 *)arg0)->f180 = 0;
    ((Obj80406E20 *)arg0)->f1A8 = 0;
    ((Obj80406E20 *)arg0)->f1AC = 0;
    ((Obj80406E20 *)arg0)->f1B0 = 0;
    ((Obj80406E20 *)arg0)->f220 = 0;
    ((Obj80406E20 *)arg0)->f224 = 0;
    ((Obj80406E20 *)arg0)->f228 = 0;
    ((Obj80406E20 *)arg0)->f22C = 0;
    ((Obj80406E20 *)arg0)->f230 = 0;
    ((Obj80406E20 *)arg0)->f234 = 0;
    ((Obj80406E20 *)arg0)->f4BC = 0;
    ((Obj80406E20 *)arg0)->f398 = 0;
    ((Obj80406E20 *)arg0)->f39C = 0;
    ((Obj80406E20 *)arg0)->f1B4 = 0x4D;
    ((Obj80406E20 *)arg0)->f1B8 = 0x4D;
    ((Obj80406E20 *)arg0)->f1BC = 0;
    ((Obj80406E20 *)arg0)->f1C0 = 0;
    ((Obj80406E20 *)arg0)->f3E0 = 0;
    ((Obj80406E20 *)arg0)->f3B4 = 0;
    ((Obj80406E20 *)arg0)->f3B8 = 0;
    ((Obj80406E20 *)arg0)->f1C4 = (f32) 1.0f;
    ((Obj80406E20 *)arg0)->f1C8 = (f32) 0.0f;
    ((Obj80406E20 *)arg0)->f1CC = (f32) 1.0f;
    ((Obj80406E20 *)arg0)->f1D0 = (f32) 0.0f;
    ((Obj80406E20 *)arg0)->f1D8 = (f32) 0.0f;
    ((Obj80406E20 *)arg0)->f3EC = 0;
    ((Obj80406E20 *)arg0)->f3F0 = 0;
    ((Obj80406E20 *)arg0)->f3F4 = 0;
    ((Obj80406E20 *)arg0)->f1DC = 0;
    ((Obj80406E20 *)arg0)->f1E0 = 0;
    ((Obj80406E20 *)arg0)->f98 = 0;
    ((Obj80406E20 *)arg0)->fA0 = 0;
    ((Obj80406E20 *)arg0)->f460 = 0;
    ((Obj80406E20 *)arg0)->f464 = 0;
    ((Obj80406E20 *)arg0)->f468 = 0;
    ((Obj80406E20 *)arg0)->f4C0 = -1;
    ((Obj80406E20 *)arg0)->f4C4 = 0;
    ((Obj80406E20 *)arg0)->f9C = 0;
    ((Obj80406E20 *)arg0)->f14C = 0;
    ((Obj80406E20 *)arg0)->f3D8 = (f32) 0.0f;
    ((Obj80406E20 *)arg0)->f3DC = (f32) 0.0f;
    ((Obj80406E20 *)arg0)->f3D4 = 0;
    ((Obj80406E20 *)arg0)->f4A4 = -1;
    ((Obj80406E20 *)arg0)->f4C8 = -1;
    ((Obj80406E20 *)arg0)->f4A8 = 0;
    ((Obj80406E20 *)arg0)->f1EC = 0;
    ((Obj80406E20 *)arg0)->f184 = 0;
    ((Obj80406E20 *)arg0)->f3C4 = (f32) 0.0f;
    ((Obj80406E20 *)arg0)->f3C0 = (f32) 0.0f;
    ((Obj80406E20 *)arg0)->f3BC = (f32) 0.0f;
    ((Obj80406E20 *)arg0)->f3C8 = (f32) 1.0f;
    ((Obj80406E20 *)arg0)->f218 = 0;
    ((Obj80406E20 *)arg0)->f434 = (f32) 0.0f;
    ((Obj80406E20 *)arg0)->f438 = (f32) -1.0f;
    ((Obj80406E20 *)arg0)->f43C = (f32) 0.0f;
    ((Obj80406E20 *)arg0)->f440 = (f32) 1.0f;
    ((Obj80406E20 *)arg0)->f44C = (f32) 0.0f;
    ((Obj80406E20 *)arg0)->f448 = (f32) 0.0f;
    ((Obj80406E20 *)arg0)->f444 = (f32) 0.0f;
    ((Obj80406E20 *)arg0)->f450 = (f32) 1.0f;
    fn_8039E28C((s32)((u8*)(u8*)arg0 + 0x404));
    fn_8039E28C((s32)((u8*)arg0 + 0x150));
    fn_8039E28C((s32)((u8*)arg0 + 0x368));
    fn_8037EEDC((u8*)arg0 + 0x1F0, 0, 0x28);
    flags=((Obj80406E20 *)arg0)->fA4;
    temp_r4 = (void **)(((Obj80406E20 *)arg0)->f8C);
    flagset=flags|0x02000000;
    flags = ((Obj80406E20_f240 *)arg4)->f14;
    flagset|=0x40;
 ((Obj80406E20 *)arg0)->fA4=flagset;
    temp_r30 = (void *)(*temp_r4);
    flagset=(u32)lbl_8056FFBC;
 temp_r31 = ((T_fn_801A3E10_flagset *)flagset)->f50;
    ((Obj80406E20 *)arg0)->f454 = flags;
    ((Obj80406E20 *)arg0)->f458 = flags;
    ((Obj80406E20 *)arg0)->f240 = arg4;
    temp_r3 = (u32)(M2C_FIELD(((u8*)arg4 + (fn_801C113C(arg0) * 4)),s32*,0x8));
    temp_r4_2 = (s32)(((T_fn_801A3E10_temp_r30 *)temp_r30)->f38);
    if ((temp_r4_2 == 0) || (temp_r3 >= (u32) ((T_fn_801A3E10_temp_r30 *)temp_r30)->f3C)) {
        var_r0 = (void **)(0);
    } else {
        var_r0 = (void **)(M2C_FIELD(temp_r4_2,s32*,temp_r3*4));
    }
    ((Obj80406E20 *)arg0)->f238 = var_r0;
    temp_r3_2 = (u32)(((Obj80406E20_f240 *)arg4)->f10); /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
    temp_r4_3 = (s32)(((T_fn_801A3E10_temp_r30 *)temp_r30)->f44);
    if ((temp_r4_3 == 0) || (temp_r3_2 >= (u32) ((T_fn_801A3E10_temp_r30 *)temp_r30)->f48)) {
        var_r0_2 = (s32)(0);
    } else {
        var_r0_2 = (s32)(M2C_FIELD(temp_r4_3,s32*,temp_r3_2*4));
    }
    ((Obj80406E20 *)arg0)->f23C = var_r0_2;
    temp_r4_4 = (void **)(((Obj80406E20 *)arg0)->f238);
    ((Obj80406E20 *)arg0)->f94 = (s32) ((Obj803EC3F8 *)temp_r4_4)->f1C;
    ((Obj80406E20 *)arg0)->f48 = (s32) ((s32)((Obj803EC3F8 *)temp_r4_4)->f2C);
    ((Obj80406E20 *)arg0)->f4C = (s32) ((Obj803EC3F8 *)temp_r4_4)->f30;
    ((Obj80406E20 *)arg0)->f50 = (s32) ((Obj803EC3F8 *)temp_r4_4)->f34;
    ((Obj80406E20 *)arg0)->f54 = (s32) ((Obj803EC3F8 *)temp_r4_4)->f38;
    ((Obj80406E20 *)arg0)->f58 = (s32) ((Obj803EC3F8 *)temp_r4_4)->f3C;
    ((Obj80406E20 *)arg0)->f5C = (s32) ((Obj803EC3F8 *)temp_r4_4)->f40;
    ((Obj80406E20 *)arg0)->f60 = (s32) ((Obj803EC3F8 *)temp_r4_4)->f44;
    ((Obj80406E20 *)arg0)->f64 = (s32) ((Obj803EC3F8 *)temp_r4_4)->f48;
    ((Obj80406E20 *)arg0)->f68 = (s32) ((Obj803EC3F8 *)temp_r4_4)->f4C;
    ((Obj80406E20 *)arg0)->f6C = (s16) M2C_FIELD(temp_r4_4,s16*,0x50);
    ((Obj80406E20 *)arg0)->f6E = (s16) M2C_FIELD(temp_r4_4,s16*,0x52);
    ((Obj80406E20 *)arg0)->f70 = (s16) M2C_FIELD(temp_r4_4,s16*,0x54);
    ((Obj80406E20 *)arg0)->f72 = (s16) M2C_FIELD(temp_r4_4,s16*,0x56);
    ((Obj80406E20 *)arg0)->f74 = (s16) M2C_FIELD(temp_r4_4,s16*,0x58);
    ((Obj80406E20 *)arg0)->f76 = (s16) M2C_FIELD(temp_r4_4,s16*,0x5A);
    ((Obj80406E20 *)arg0)->f78 = (s16) M2C_FIELD(temp_r4_4,s16*,0x5C);
    ((Obj80406E20 *)arg0)->f7A = (s16) M2C_FIELD(temp_r4_4,s16*,0x5E);
    ((Obj80406E20 *)arg0)->f7C = (s16) M2C_FIELD(temp_r4_4,s16*,0x60);
    ((Obj80406E20 *)arg0)->f7E = (s16) M2C_FIELD(temp_r4_4,s16*,0x62);
    ((Obj80406E20 *)arg0)->f80 = (s16) M2C_FIELD(temp_r4_4,s16*,0x64);
    ((Obj80406E20 *)arg0)->f82 = (s16) M2C_FIELD(temp_r4_4,s16*,0x66);
    ((Obj80406E20 *)arg0)->f84 = (s16) M2C_FIELD(temp_r4_4,s16*,0x68);
    ((Obj80406E20 *)arg0)->f86 = (s16) M2C_FIELD(temp_r4_4,s16*,0x6A);
    ((Obj80406E20 *)arg0)->f88 = (s16) M2C_FIELD(temp_r4_4,s16*,0x6C);
    ((Obj80406E20 *)arg0)->f8A = (s16) M2C_FIELD(temp_r4_4,s16*,0x6E);
    ((Obj80406E20 *)arg0)->f194 = (f32) 1.0f;
    ((Obj80406E20 *)arg0)->f188 = (f32) 1.0f;
    ((Obj80406E20 *)arg0)->f18C = (f32) 1.0f;
    ((Obj80406E20 *)arg0)->f190 = (f32) 1.0f;
    ((Obj80406E20 *)arg0)->f1A4 = (f32) 1.0f;
    ((Obj80406E20 *)arg0)->f198 = (f32) 1.0f;
    ((Obj80406E20 *)arg0)->f19C = (f32) 1.0f;
    ((Obj80406E20 *)arg0)->f1A0 = (f32) 1.0f;
    temp_r3_3 = (s32)(fn_801CC868(fn_801C113C(arg0),((Obj80406E20 *)arg0)->f94));
    ((Obj80406E20 *)arg0)->f45C = temp_r3_3;
    if(temp_r3_3==0)goto mode0; /* goto ladder: a switch compiles to a different compare sequence */
if(temp_r3_3==1)goto mode1;
if(temp_r3_3==2)goto mode2;
goto modeDone;
mode0:
        ((Obj80406E20 *)arg0)->fA4 = (s32) (((Obj80406E20 *)arg0)->fA4 | 0x80000);
        goto modeDone;
mode1:
        ((Obj80406E20 *)arg0)->fA4 = (s32) (((Obj80406E20 *)arg0)->fA4 | 0x100000);
        goto modeDone;
mode2:
        ((Obj80406E20 *)arg0)->fA4 = (s32) (((Obj80406E20 *)arg0)->fA4 | 0x200000);
modeDone:
    var_r25 = (u32)(0U);
    var_r26 = (s32)(0);
loop_16:
    var_r3 = (void *)(fn_8000D760(0x40));
    if (var_r3 != 0) {
        var_r3 = (void *)(fn_8035DD74(var_r3));
    }
    M2C_FIELD(((u8*)arg0 + var_r26),void**,0x1F0) = var_r3;
    if (var_r3 != 0) {
        var_r25 += 1;
        var_r26 += 4;
        if (var_r25 >= 0xAU) {
            var_r3_2 = (void *)(fn_8000D760(0x150));
            if (var_r3_2 != 0) {
                var_r3_2 = (void *)(fn_8036A790(var_r3_2));
            }
            ((Obj80406E20 *)arg0)->f1A8 = (s32)var_r3_2;
            if (var_r3_2 != 0) {
                if (((Obj80406E20 *)arg0)->f54 & 1) {
                    var_r3_3 = (s32)(fn_8001787C(0x60));
                    if (var_r3_3 != 0) {
                        var_r3_3 = (s32)(fn_801B9E38((void*)var_r3_3,(s32)arg0));
                    }
                    ((Obj80406E20 *)arg0)->f460 = var_r3_3;
                    if (var_r3_3 != 0) {
                        goto block_27;
                    }
                    goto block_118;
                }
block_27:
                if ((s32) ((Obj80406E20_f240 *)arg4)->f4 >= 0) {
                    var_r3_4 = (void *)(fn_8000D760(0x28));
                    if (var_r3_4 != 0) {
                        var_r3_4 = (void *)(fn_800B3FA8(var_r3_4));
                    }
                    ((Obj80406E20 *)arg0)->f21C = var_r3_4;
                    if (var_r3_4 != 0) {
                        temp_r5 = (s32)(((T_fn_801A3E10_temp_r30 *)temp_r30)->f30);
                        temp_r4_5 = (s32)(((s32*)((Obj80406E20_f240 *)arg4)->f4));
                        if ((temp_r5 == 0) || ((u32) temp_r4_5 >= (u32) ((s32)((T_fn_801A3E10_temp_r30 *)temp_r30)->f34))) {
                            var_r4 = (s32)(0);
                        } else {
                            var_r4 = (s32)(M2C_FIELD(temp_r5,s32*,temp_r4_5*4));
                        }
                        fn_800B4068(var_r3_4,(void*)var_r4);
                        fn_800B43DC(((Obj80406E20 *)arg0)->f21C, 0, (void*)(((T_lbl_8056FFBC *)lbl_8056FFBC)->f64->f6C));
                        fn_800B4614(((Obj80406E20 *)arg0)->f21C, 0, (void*)(((T_lbl_8056FFBC *)lbl_8056FFBC)->f64->f70));
                        temp_r4_6 = (s32)(((T_fn_801A3E10_temp_r30 *)temp_r30)->f24);
                        temp_r3_4 = (s32)(((Obj80406E20_f240 *)arg4)->f4);
                        if ((temp_r4_6 == 0) || ((u32) temp_r3_4 >= (u32) ((T_fn_801A3E10_temp_r30 *)temp_r30)->f34)) {
                            var_r5 = (void *)(0);
                        } else {
                            var_r5 = (void *)(M2C_FIELD(temp_r4_6,s32*,temp_r3_4*4));
                        }
                        ((Obj80406E20 *)arg0)->f220 = var_r5;
                        fn_800B43DC(((Obj80406E20 *)arg0)->f21C, 1, (void*)((s32)var_r5));
                        temp_r4_7 = (s32)(((T_fn_801A3E10_temp_r30 *)temp_r30)->f2C);
                        temp_r3_5 = (s32)(((Obj80406E20_f240 *)arg4)->f4);
                        if ((temp_r4_7 == 0) || ((u32) temp_r3_5 >= (u32) ((T_fn_801A3E10_temp_r30 *)temp_r30)->f34)) {
                            var_r5_2 = (s32)(0);
                        } else {
                            var_r5_2 = (s32)(M2C_FIELD(temp_r4_7,s32*,temp_r3_5*4));
                        }
                        ((Obj80406E20 *)arg0)->f22C = var_r5_2;
                        fn_800B4614(((Obj80406E20 *)arg0)->f21C, 1, (void*)(var_r5_2));
                        temp_r3_6 = (void *)(((Obj80406E20 *)arg0)->f220);
                        temp_r4_8 = (s32 *)(((s32*)((Obj803EC328 *)temp_r3_6)->f58));
                        if ((temp_r4_8 == 0) || ((s32) ((s32*)((Obj803EC328 *)temp_r3_6)->f54) == 0)) {
                            var_r0_3 = (s32)(0);
                        } else {
                            var_r0_3 = (s32)(*temp_r4_8);
                        }
                        if (var_r0_3 != 0) {
                            var_r3_5 = (void *)(fn_8000D760(0x50));
                            if (var_r3_5 != 0) {
                                var_r3_5 = (void *)(fn_800AA028(var_r3_5,(void *)((Obj80406E20 *)arg0)->f1A8));
                            }
                            ((Obj80406E20 *)arg0)->f3EC = (s32)var_r3_5;
                            if (var_r3_5 != 0) {
                                goto block_51;
                            }
                            goto block_118;
                        }
block_51:
                        temp_r3_7 = (void *)(((Obj80406E20 *)arg0)->f220);
                        temp_r4_9 = (s32 *)(((s32*)((Obj803EC328 *)temp_r3_7)->f58));
                        if ((temp_r4_9 == 0) || ((u32) ((s32*)((Obj803EC328 *)temp_r3_7)->f54) <= 2U)) {
                            var_r0_4 = (s32)(0);
                        } else {
                            var_r0_4 = (s32)(((Obj803EC328_f58 *)temp_r4_9)->f8);
                        }
                        if (var_r0_4 != 0) {
                            var_r3_6 = (void *)(fn_8000D760(0x28));
                            if (var_r3_6 != 0) {
                                var_r3_6 = (void *)(fn_800A8744((s32)var_r3_6));
                            }
                            ((Obj80406E20 *)arg0)->f3F0 = var_r3_6;
                            if (var_r3_6 != 0) {
                                temp_r4_10 = (void *)(((Obj80406E20 *)arg0)->f220);
                                temp_r5_2 = (s32 *)(((s32*)((Obj803EC328 *)temp_r4_10)->f58));
                                if ((temp_r5_2 == 0) || ((u32) ((s32*)((Obj803EC328 *)temp_r4_10)->f54) <= 2U)) {
                                    var_r4_2 = (s32)(0);
                                } else {
                                    var_r4_2 = (s32)(((Obj803EC328_f58 *)temp_r5_2)->f8);
                                }
                                ((s32(*)(void*,void*))fn_800A8804)(var_r3_6,(void*)var_r4_2);
                                ((Obj80406E20_f3F0 *)((Obj80406E20 *)arg0)->f3F0)->f20 = (void *) ((Obj80406E20 *)arg0)->f1A8;
                                goto block_64;
                            }
                            goto block_118;
                        }
block_64:
                        temp_r3_8 = (void *)(((Obj80406E20 *)arg0)->f220);
                        temp_r4_11 = (s32 *)(((s32*)((Obj803EC328 *)temp_r3_8)->f58));
                        if ((temp_r4_11 == 0) || ((u32) ((s32*)((Obj803EC328 *)temp_r3_8)->f54) <= 3U)) {
                            var_r0_5 = (s32)(0);
                        } else {
                            var_r0_5 = (s32)(((Obj803EC328_f58 *)temp_r4_11)->fC);
                        }
                        if (var_r0_5 != 0) {
                            var_r3_7 = (void *)(fn_8000D760(0x28));
                            if (var_r3_7 != 0) {
                                var_r3_7 = (void *)(fn_800A8744((s32)var_r3_7));
                            }
                            ((Obj80406E20 *)arg0)->f3F4 = var_r3_7;
                            if (var_r3_7 != 0) {
                                temp_r4_12 = (void *)(((Obj80406E20 *)arg0)->f220);
                                temp_r5_3 = (s32 *)(((s32*)((Obj803EC328 *)temp_r4_12)->f58));
                                if ((temp_r5_3 == 0) || ((u32) ((s32*)((Obj803EC328 *)temp_r4_12)->f54) <= 3U)) {
                                    var_r4_3 = (s32)(0);
                                } else {
                                    var_r4_3 = (s32)(((Obj803EC328_f58 *)temp_r5_3)->fC);
                                }
                                ((s32(*)(void*,void*))fn_800A8804)(var_r3_7,(void*)var_r4_3);
                                ((Obj80406E20_f3F4 *)((Obj80406E20 *)arg0)->f3F4)->f20 = (void *) ((Obj80406E20 *)arg0)->f1A8;
                                goto block_77;
                            }
                            goto block_118;
                        }
                        goto block_77;
                    }
                    goto block_118;
                }
block_77:
                temp_r3_9 = (void *)(fn_8019F2E8((u8*)lbl_8056FFBC + 0x64, M2C_FIELD(((Obj80406E20 *)arg0)->f238,s32*,0x784), 0));
                ((Obj80406E20 *)arg0)->f46C = temp_r3_9;
                ((Obj80406E20 *)arg0)->f470 = (s32) M2C_FIELD(((Obj80406E20 *)arg0)->f238,s32*,0x788);
                ((Obj80406E20 *)arg0)->f362 = (s16) ((Obj80406E20 *)arg0)->f90;
                if (temp_r3_9 != 0) {
                    ((Obj80406E20_f46C *)temp_r3_9)->fA4 = (s32) (((Obj80406E20_f46C *)temp_r3_9)->fA4 | 0x800000);
                    temp_r3_10 = (s32)(((Obj80406E20_f46C *)((Obj80406E20 *)arg0)->f46C)->f90);
                    ((Obj80406E20 *)arg0)->f360 = (s16) temp_r3_10;
                    if ((s16) ((Obj80406E20 *)arg0)->f362 < 0) {
                        ((Obj80406E20 *)arg0)->f362 = (s16) temp_r3_10;
                    }
                } else {
                    temp_r3_11 = (s32)(((volatile Obj80406E20 *)arg0)->f90); /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
                    ((Obj80406E20 *)arg0)->f360 = (s16) temp_r3_11;
                    if ((s16) ((Obj80406E20 *)arg0)->f362 < 0) {
                        ((Obj80406E20 *)arg0)->f362 = (s16) temp_r3_11;
                    }
                }
                if (((Obj80406E20 *)arg0)->f54 & 2) {
                    ((Obj80406E20 *)arg0)->f358 = (s32) (((Obj80406E20 *)arg0)->f358 | 1);
                }
                if (((Obj80406E20 *)arg0)->f58 & 4) {
                    ((Obj80406E20 *)arg0)->f358 = (s32) (((Obj80406E20 *)arg0)->f358 | 2);
                }
                fn_801BBE88(arg0);
                fn_801C8D28(arg0);
                fn_801BF154((u8 *)arg0);
                ordinary=fn_801CC084(((Obj80406E20 *)arg0)->f94) == 0;
                if (ordinary && !(((Obj80406E20 *)arg0)->f54 & 0x100)) {
                    ((Obj80406E20 *)arg0)->f6E = (s16) ((Obj80406E20 *)arg0)->f6C;
                    if (((s32) ((Obj80406E20 *)arg0)->f94 == 7) && (((T_lbl_8056FF68 *)lbl_8056FF68)->f0 == 0xA)) {
                        ((Obj80406E20 *)arg0)->f74 = (s16) ((Obj80406E20 *)arg0)->f72;
                    } else {
                        ((Obj80406E20 *)arg0)->f74 = (s16) ((((Obj80406E20 *)arg0)->f72 * fn_80169714(temp_r31, ((Obj80406E20 *)arg0)->f94)) / 100);
                    }
                }
                command=((Obj80406E20 *)arg0)->f21C;
                if (command == 0) {
                    var_r0_6 = (s32)(0);
                } else {
                    temp_r3_12 = (u32)(fn_801B2D10(arg0, 0x38));
                    temp_r5_4 = (void *)(((Obj80406E20 *)arg0)->f21C);command=temp_r5_4;
                    if (temp_r3_12 >= (u32) ((Obj803EC3F8_f18 *)((Obj803EC3F8 *)temp_r5_4)->f18)->f8) {
                        var_r3_8 = (void *)(0);
                    } else {
                        var_r3_8 = (void *)(((Obj803EC3F8 *)temp_r5_4)->f1C + (temp_r3_12 * 0xC));
                    }
                    if (var_r3_8 != 0) {
                        if ((s32) ((T_fn_801A3E10_var_r3_8 *)var_r3_8)->f9 == 0) {
                            var_r0_6 = (s32)(0);
                        } else {
                            var_r0_6 = (s32)(((T_fn_801A3E10_var_r3_8 *)var_r3_8)->f4);
                        }
                    } else {
                        var_r0_6 = (s32)(0);
                    }
                }
                if (var_r0_6 != 0) {
                    if (command == 0) {
                        var_r4_4 = (s32)(0);
                    } else {
                        temp_r3_13 = (u32)(fn_801B2D10(arg0, 0x38));
                        temp_r5_5 = (void *)(((Obj80406E20 *)arg0)->f21C);
                        if (temp_r3_13 >= (u32) ((Obj803EC3F8_f18 *)((Obj803EC3F8 *)temp_r5_5)->f18)->f8) {
                            var_r3_9 = (void *)(0);
                        } else {
                            var_r3_9 = (void *)(((Obj803EC3F8 *)temp_r5_5)->f1C + (temp_r3_13 * 0xC));
                        }
                        if (var_r3_9 != 0) {
                            if ((s32) ((T_fn_801A3E10_var_r3_9 *)var_r3_9)->f9 == 0) {
                                var_r4_4 = (s32)(0);
                            } else {
                                var_r4_4 = (s32)(((T_fn_801A3E10_var_r3_9 *)var_r3_9)->f4);
                            }
                        } else {
                            var_r4_4 = (s32)(0);
                        }
                    }
                    handle=fn_801B3700(arg0,(void*)var_r4_4,0x283C,0);
                    if (handle != 0) {
                        fn_801B3040(handle,((Obj80406E20 *)arg0)->f90, -1);
                        goto block_115;
                    }
                    goto block_118;
                }
block_115:
                ((Obj80406E20 *)arg0)->f3F8 = 1;
                temp_r3_14 = (s32)(Actor_Spawn(arg0,1,0,0));
                var_r0_7 = (s32)(temp_r3_14);
                if (temp_r3_14 == 0) {
                    var_r0_7 = (s32)(fn_801BAF78(arg0, 1, 0, 0));
                }
                ((Obj80406E20 *)arg0)->f400 = (void *)var_r0_7;
                fn_8000ECA8(lbl_803C2E68, arg3, ((Obj80406E20 *)arg0)->f94);
                return arg0;
            }
            goto block_118;
        }
        goto loop_16;
    }
block_118:
    fn_8000ED4C((char*)lbl_803C2E68 + 0x29, arg3, ((Obj80406E20 *)arg0)->f94);
    ((Obj80406E20 *)arg0)->f4 = (s32) (((Obj80406E20 *)arg0)->f4 | 0x40000000);
    return arg0;
}
#pragma pop

void fn_801A47CC(Obj80406E20 *arg0) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    void fn_801A4820(Obj80406E20 *);
    extern const char lbl_803C2E68[];

    fn_801A4820(arg0);
    fn_8000ECA8(lbl_803C2E68 + 0x64, arg0->f90, arg0->f94);
    arg0->f18 |= 0x80000000;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_801B3BDC(void*);
void fn_801B2E58(void*);
void fn_801B2D40(void*);

void fn_801A4820(Obj80406E20 *arg0){
Obj80406E20V *p; Obj80406E20V *p400,*p464,*p460,*p1ac,*p1a8,*p1f0,*p4bc;Obj803DFE00V *d;DelObj4 *d4;s32 offset;u32 i;u8 *walk;
p=(Obj80406E20V *)arg0->f468;if(p){p->m800074F8();arg0->f468=0;}
fn_801B3BDC(arg0);
p400=(Obj80406E20V *)arg0->f400;if(p400){p400->m800074F8();arg0->f400=0;}
p464=(Obj80406E20V *)arg0->f464;if(p464){p464->m800074F8();arg0->f464=0;}
p460=(Obj80406E20V *)arg0->f460;if(p460){p460->m800074F8();arg0->f460=0;}
{d=(Obj803DFE00V *)arg0->f3F4;if(d){delete d;arg0->f3F4=0;}}
{d=(Obj803DFE00V *)arg0->f3F0;if(d){delete d;arg0->f3F0=0;}}
{d=(Obj803DFE00V *)arg0->f3EC;if(d){delete d;arg0->f3EC=0;}}
{d=(Obj803DFE00V *)arg0->f21C;if(d){delete d;arg0->f21C=0;}}
if(arg0->f1AC){
for(i=0,offset=0;i<((u32)arg0->f1B0);offset+=12,i++){
p1ac=M2C_FIELD(arg0->f1AC,Obj80406E20V**,offset);
if(p1ac){p1ac->m803ABC68();M2C_FIELD(arg0->f1AC,s32*,offset)=0;}
}
if(arg0->f1AC){fn_8000D82C(arg0->f1AC);arg0->f1AC=0;}
}
fn_801B2E58(arg0);fn_801B2D40(arg0);((Obj80406E20V*)arg0)->m801C01AC();
p1a8=(Obj80406E20V *)arg0->f1A8;if(p1a8){p1a8->m803ABC68();arg0->f1A8=0;}
{d=(Obj803DFE00V *)arg0->f224;if(d){delete d;arg0->f224=0;}}
{d=(Obj803DFE00V *)arg0->f228;if(d){delete d;arg0->f228=0;}}
{d4=(DelObj4 *)arg0->f230;if(d4){delete d4;arg0->f230=0;}}
{d4=(DelObj4 *)arg0->f234;if(d4){delete d4;arg0->f234=0;}}
walk=(u8*)arg0;i=0;
do{p1f0=M2C_FIELD(walk,Obj80406E20V**,0x1F0);if(p1f0){p1f0->m803ABC68();M2C_FIELD(walk,s32*,0x1F0)=0;}i++;walk+=4;}while(i<10);
if(arg0->f184){fn_8037D0E8(arg0->f184,0);arg0->f184=0;}
p4bc=(Obj80406E20V *)arg0->f4BC;if(p4bc){p4bc->m800074F8();arg0->f4BC=0;}
}

s32 fn_801B8144(void *, s32);
Ret801C3E70 fn_801C3E70(void *);
void fn_801A4B90(Obj80406E20 *arg0) {
    extern void *lbl_8056FF40;
    extern void *lbl_8056FF88;
    extern void *lbl_8056FFBC;
    
    void *obj;
    u32 mode;
    s32 active;
    s32 cur;
    s32 found;
    s32 next;
    s32 dir;
    s32 v;

    if (!(((u32)arg0->fA8) & 1)) {
        return;
    }
    mode = 0;
    v = arg0->f3F8;
    if (v == 6) goto m69; /* goto ladder: a switch compiles to a different compare sequence */
    if (v == 9) goto m69;
    if (v == 7) goto m7;
    goto mdone;
m69:
    mode |= 3;
    if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f84 == 0) {
        mode |= 0x3C;
    }
    goto mdone;
m7:
    mode |= 2;
mdone:
    if ((mode & 1) && fn_801887C4() != 0 && ((Obj80406E20V *)arg0)->m801A789C() != 0) {
        fn_801A5B18(arg0, 7, 0, 0, 1, 0.0f);
        return;
    }
    if (arg0->f3B4 == 1) {
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            active = 0;
        } else {
            active = (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & 0x100010) != 0;
        }
        if (active != 0) {
            if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
                active = 0;
            } else {
                active = (((T_lbl_8056FF40 *)lbl_8056FF40)->f78 & 0x20) != 0;
            }
            if (active == 0 && (mode & 0x20) && ((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0 != 0 && ((Obj80406E20V *)arg0)->m801A8368(1, 1) != 0) {
                fn_801A5B18(arg0, 0x11, 0, 0, 1, 0.0f);
                return;
            }
        }
    }
    if (mode & 2) {
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            active = 0;
        } else {
            active = (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & 3) != 0;
        }
        if (active != 0) {
            mode = 0;
            if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
                active = 0;
            } else {
                active = (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & 2) != 0;
            }
            if (active != 0) {
                mode = 1;
            }
            if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
                active = 0;
            } else {
                active = (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & 1) != 0;
            }
            if (active != 0) {
                mode--;
            }
            if (mode == 0) {
                return;
            }
            cur = arg0->f3B4;
            found = 0;
            next = (s32)(cur + mode + 4) % 4;
            while (next != cur) {
                if (next == 0) goto n0; /* goto ladder: a switch compiles to a different compare sequence */
                if (next == 3) goto n3;
                if (next == 2) goto n2;
                if (next == 1) goto n1;
                goto ndone;
            n0:
                found = 1;
                goto ndone;
            n3:
                if (((Obj80406E20V *)arg0)->m801A80F4(0, 1, 1) != 0) {
                    found = 1;
                }
                goto ndone;
            n2:
                if (((Obj80406E20V *)arg0)->m801A7B10(0, 1) != 0) {
                    found = 1;
                }
                goto ndone;
            n1:
                fn_801C3E70(lbl_8056FF88 != 0 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f88 : 0);
                if (((Obj80406E20V *)arg0)->m801A8368(0, 1) != 0) {
                    found = 1;
                }
            ndone:
                if (found != 0) {
                    break;
                }
                next = (s32)(next + mode + 4) % 4;
            }
            if (found == 0) {
                fn_801A0C20(M2C_FIELD(lbl_8056FF88 != 0 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f9C : 0, s32 *, 0x48), 0xB, 0, 1, -1, 0.0f);
                ((Obj80406E20V *)arg0)->m8019A3D0(0x1F);
                return;
            }
            fn_801C04AC(arg0, next, 1);
            if (!(((u32)arg0->fAC) & 0x400)) {
                fn_801BFC14((s32)arg0);
            }
            return;
        }
    }
    if (mode & 4) {
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            active = 0;
        } else {
            active = (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & 8) != 0;
        }
        if (active == 0) {
            if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
                active = 0;
            } else {
                active = (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & 4) != 0;
            }
            if (active == 0) {
                goto check8;
            }
        }
        if (((Obj80406E20V *)arg0)->m801A7C78() != 0) {
            if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
                dir = 0;
            } else {
                dir = (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & 4) != 0;
            }
            if (fn_801B8144(arg0, dir) != 0) {
                fn_801A0C20(M2C_FIELD(lbl_8056FF88 != 0 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f9C : 0, s32 *, 0x48), 5, 0, 1, -1, 0.0f);
                fn_801B8538((s32)arg0);
                if (arg0->f3B4 == 1) {
                    ((Obj80406E20V *)arg0)->m8019A3D0(0x20);
                }
                return;
            }
        }
    }
check8:
    if (mode & 8) {
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            active = 0;
        } else {
            active = (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & 0x200040) != 0;
        }
        if (active != 0 && ((Obj80406E20V *)arg0)->m801A78F0() != 0) {
            fn_801A5B18(arg0, 0xC, 0, 0, 1, 0.0f);
            return;
        }
    }
    if (mode & 0x10) {
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            active = 0;
        } else {
            active = (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & 0x300) != 0;
        }
        if (active != 0 && ((Obj80406E20V *)arg0)->m801A7A0C() != 0) {
            fn_801A5B18(arg0, 0xA, 0, 0, 1, 0.0f);
            return;
        }
    }
    v = arg0->f3F8;
    if (v == 4) goto s4; /* goto ladder: a switch compiles to a different compare sequence */
    if (v == 9) goto s9;
    return;
s4:
    if (fn_80188810() != 0) {
        fn_801BFC14((s32)arg0);
    }
    return;
s9:
    if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
        active = 0;
    } else {
        active = (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & 0x100010) != 0;
    }
    if (active == 0) {
        return;
    }
    if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
        active = 0;
    } else {
        active = (((T_lbl_8056FF40 *)lbl_8056FF40)->f78 & 0x20) != 0;
    }
    if (active != 0) {
        return;
    }
    obj = ((T_lbl_8056FFBC *)lbl_8056FFBC)->fD40 != 0 ? *((T_lbl_8056FFBC_2 *)lbl_8056FFBC)->fD40 : 0;
    if (obj == 0) {
        return;
    }
    v = arg0->f3B8;
    if (v == 0) goto t0; /* goto ladder: a switch compiles to a different compare sequence */
    if (v == 1) goto t1;
    if (v == 2) goto t2;
    if (v == 3) goto t3;
    if (v == 4) goto t4;
    if (v == 5) goto t5;
    return;
t0:
    if (((Obj80406E20V *)arg0)->m801A8000(1, 1) != 0) {
        fn_801A5B18(arg0, 0xE, 0, 0, 1, 0.0f);
    }
    return;
t1:
    if (((Obj80406E20V *)arg0)->m801A80F4(1, 1, 1) != 0) {
        fn_801A5B18(arg0, 0xF, 0, 0, 1, 0.0f);
    }
    return;
t2:
    if (((Obj80406E20V *)arg0)->m801A86D4(1, 1, 1) != 0 || ((Obj80406E20V *)arg0)->m801A8AB8(1, 1, 1) != 0) {
        fn_801A5B18(arg0, 0x10, 0, 0, 1, 0.0f);
    }
    return;
t3:
    if (((Obj80406E20V *)arg0)->m801A82DC(1, 1, 1) != 0) {
        fn_801A5B18(arg0, 0xF, 0, 0, 1, 0.0f);
    }
    return;
t4:
    if (((Obj80406E20V *)arg0)->m801A7B10(1, 1) != 0 && ((T_fn_801A4B90_obj *)obj)->f6E < ((T_fn_801A4B90_obj *)obj)->f6C) {
        fn_801A5B18(arg0, 0xB, 0, 0, 1, 0.0f);
    }
    return;
t5:
    if (((Obj80406E20V *)arg0)->m801A8368(1, 1) != 0) {
        fn_801A5B18(arg0, 0x11, 0, 0, 1, 0.0f);
    }
}

#pragma global_optimizer reset

void fn_801A54E8(void) {

}

Ret801BC0DC fn_801BC0DC(void *);

void fn_801A54EC(S801A54EC *arg0) {
    s32 bits;
    s32 ready;
    s32 blocked;
    void *p;
    f32 current;
    if (((Obj80406E20V*)arg0)->m801C03C4()!=0) {
        p=M2C_FIELD(arg0,void**,0x1BC);
        if (((S801A54EC_f1BC *)p)->f8==0) ready=0;
        else ready=((Obj80439240 *)p)->f0;
        if (ready!=0) {
            bits=M2C_FIELD(arg0,s32*,0xB0);
            blocked=0;
            if ((bits&0x20000000) && !(bits&0x40000000)) blocked=1;
            p=M2C_FIELD(arg0,void**,0x1A8);
            if (((Obj80439240 *)p)->f48!=0) {
                if (!(bits&0x04000000) && blocked==0 && (current=((S801A54EC_f1BC *)p)->f4C, M2C_FIELD(arg0,f32*,0x1C8)!=current)) {
                    fn_8036AF3C((s32)p,M2C_FIELD(arg0,f32*,0x1C8));
                    M2C_FIELD(arg0,s32*,0xB0)|=0x80;
                }
                if (M2C_FIELD(arg0,s32*,0xB0)&0x10000000) {
                    fn_8036B39C(M2C_FIELD(arg0,void**,0x1A8),M2C_FIELD(arg0,f32*,0x1D8));
                    M2C_FIELD(arg0,s32*,0xB0)|=0x80;
                }
            }
            p=M2C_FIELD(arg0,void**,0x1A8);
            if (((Obj80439240 *)p)->f58!=0 && !(M2C_FIELD(arg0,s32*,0xB0)&0x04000000) && blocked==0 && (current=((Obj80439240 *)p)->f5C, M2C_FIELD(arg0,f32*,0x1D0)!=current)) {
                fn_8036AF68((s32)p,M2C_FIELD(arg0,f32*,0x1D0));
                M2C_FIELD(arg0,s32*,0xB0)|=0x80;
            }
        }
        fn_801BC0DC(arg0);
    }
}

void fn_801A5624(Obj803FBC00 *arg0) {
 Ret801C8D28 fn_801C8D28(void *);
 M2C_UNK fn_803A12B0(struct Quat *,struct Quat *,f32);
 void fn_801B424C(void *,s32,s32,s32,s32,s32);
 extern void *lbl_8056FFC8;
 extern void *lbl_8056FFBC;
 extern s32 lbl_8056FF68;
 
 extern struct V4 lbl_8044AE40;
 struct V4 copy;
 struct Quat v;
 f32 dt;
 u32 idx;
 T_lbl_8056FFBC_f50 *p;
 void *q;
 if (ActorCheck25(arg0)) {
 if(((s32)arg0->f46C)|| (arg0->fA4&0x02000000)) fn_801C8D28(arg0);
 if(((Obj80406E20_f8C *)arg0->f8C)->f4==arg0 && *fn_801C116C(arg0)==2) {
 dt=(((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0x0ED00000)==0x0ED00000?0.0f:((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
 p=((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
 if(p) { idx=M2C_FIELD(lbl_8056FF68,u32*,(M2C_FIELD(lbl_8056FF68,s32*,8)+0xB0)*4)&15; q=(u8*)p->f40+idx*0x28; }
 else q=0;
 fn_803A12B0(&v,(struct Quat*)((u8*)q+0x10),dt);
 *(V4Words *)&copy=*(V4Words *)&v;
 lbl_8044AE40.x=copy.x;lbl_8044AE40.y=copy.y;lbl_8044AE40.z=copy.z;lbl_8044AE40.w=copy.w;
 fn_801B424C(arg0,-1,-1,1000,0,(s32)&lbl_8044AE40);
 }
 }
}

void fn_801A5778(T_fn_801A5778_arg0 *arg0) {
    M2C_UNK fn_801B3DF0(void *);
    f32 fn_801BC04C(const void *arg0);
    extern s32 lbl_805709A0;
    if (arg0->fB0 & 0x800) {
        fn_801CDF04(lbl_805709A0, fn_801BC04C(arg0));
        fn_801B3DF0(arg0);
    }
}

void fn_801A57C0(void) {

}

void fn_801A57C4(T_fn_801A57C4_arg0_2 *arg0) {
M2C_UNK fn_8036B3BC(void*); void fn_801B3F3C(void*);
s32 fn_8036AF70(s32);s32 fn_8036AF8C(s32);
extern void *lbl_8056FFC8;

u32 old,flags,update; u32 *current,*other; void *ref,*next,*model; f32 dt,length,limit;
old=arg0->fB0;update=old&0x800; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
((T_fn_801A57C4_arg0 *)arg0)->fB0&=0xFEFFE07F;
((T_fn_801A57C4_arg0 *)arg0)->fAC&=~0x80;
if(old&0x400){
if(((T_fn_801A57C4_arg0 *)arg0)->f46C)((T_fn_801A57C4_arg0 *)arg0)->fB0|=0x800000;
ref=((T_fn_801A57C4_arg0 *)arg0)->f1BC;
if(((T_fn_801A57C4_arg0_f1BC *)ref)->f8==0)current=(u32 *)NULL;else current=((T_fn_801A57C4_arg0_f1BC *)ref)->f0;
if(current){
flags=((T_fn_801A57C4_arg0 *)arg0)->fB0&0x7DFFFFFF;
model=((T_fn_801A57C4_arg0 *)arg0)->f1A8;
((T_fn_801A57C4_arg0 *)arg0)->fB0=flags;
if(((Obj80439240 *)model)->f48){
if(flags&0x10000000){
if((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0x0ED00000)==0x0ED00000)dt=0.0f;else dt=((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
((T_fn_801A57C4_arg0 *)arg0)->f1D8=((T_fn_801A57C4_arg0 *)arg0)->f1D4*dt+((T_fn_801A57C4_arg0 *)arg0)->f1D8;
next=((T_fn_801A57C4_arg0 *)arg0)->f1C0;
if(next){if(((T_fn_801A57C4_arg0_f1C0 *)next)->f8==0)other=0;else other=((T_fn_801A57C4_arg0_f1C0 *)next)->f0;}else other=0;
if((other && *other!=*current)||((T_fn_801A57C4_arg0 *)arg0)->f1D8>1.0f){
fn_8036B3BC(((T_fn_801A57C4_arg0 *)arg0)->f1A8);
((T_fn_801A57C4_arg0 *)arg0)->fB0=(((T_fn_801A57C4_arg0 *)arg0)->fB0&~0x10000000)|0x02000000;
}
}else fn_8036B3BC(model);
flags=((T_fn_801A57C4_arg0 *)arg0)->fB0;
if(!(flags&0x04000000)&&(!(flags&0x20000000)||(flags&0x40000000))){
if((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0x0ED00000)==0x0ED00000)dt=0.0f;else dt=((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
((T_fn_801A57C4_arg0 *)arg0)->f1C8=((T_fn_801A57C4_arg0 *)arg0)->f1C4*dt+((T_fn_801A57C4_arg0 *)arg0)->f1C8;
length=((f32(*)(s32))fn_8036AF70)(((s32)((T_fn_801A57C4_arg0 *)arg0)->f1A8));
flags=arg0->fB0; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
if(flags&0x08000000){if(((T_fn_801A57C4_arg0 *)arg0)->f1C8>length){((T_fn_801A57C4_arg0 *)arg0)->f1C8-=length;((T_fn_801A57C4_arg0 *)arg0)->fB0|=0x80000000;}}
else if(flags&0x20000000){if(((T_fn_801A57C4_arg0 *)arg0)->f1C8>length){((T_fn_801A57C4_arg0 *)arg0)->f1C8=0.0f;((T_fn_801A57C4_arg0 *)arg0)->fB0=(((T_fn_801A57C4_arg0 *)arg0)->fB0&~0x40000000)|0x80000000;}}
else{if(((T_fn_801A57C4_arg0 *)arg0)->f1C8>length-1.0f){((T_fn_801A57C4_arg0 *)arg0)->f1C8=length-1.0f;((T_fn_801A57C4_arg0 *)arg0)->fB0|=0x80000000;}}
}
}
model=((T_fn_801A57C4_arg0 *)arg0)->f1A8;
if(((Obj80439240 *)model)->f58){
flags=((T_fn_801A57C4_arg0 *)arg0)->fB0;
if(!(flags&0x04000000)&&(flags&0x20000000)&&!(flags&0x40000000)){
if((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0x0ED00000)==0x0ED00000)dt=0.0f;else dt=((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
((T_fn_801A57C4_arg0 *)arg0)->f1D0=((T_fn_801A57C4_arg0 *)arg0)->f1CC*dt+((T_fn_801A57C4_arg0 *)arg0)->f1D0;
length=((f32(*)(s32))fn_8036AF8C)(((s32)((T_fn_801A57C4_arg0 *)arg0)->f1A8));
flags=arg0->fB0; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
if(flags&0x08000000){if(((T_fn_801A57C4_arg0 *)arg0)->f1D0>length){((T_fn_801A57C4_arg0 *)arg0)->f1D0-=length;((T_fn_801A57C4_arg0 *)arg0)->fB0|=0x80000000;}}
else if(flags&0x20000000){if(((T_fn_801A57C4_arg0 *)arg0)->f1D0>length){((T_fn_801A57C4_arg0 *)arg0)->f1D0=0.0f;((T_fn_801A57C4_arg0 *)arg0)->fB0=(((T_fn_801A57C4_arg0 *)arg0)->fB0&~0x40000000)|0x80000000;}}
else{if(((T_fn_801A57C4_arg0 *)arg0)->f1D0>length-1.0f){((T_fn_801A57C4_arg0 *)arg0)->f1D0=length-1.0f;((T_fn_801A57C4_arg0 *)arg0)->fB0|=0x80000000;}}
}
}
}
}
if(update)fn_801B3F3C(arg0);
}

void fn_801A5B18(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0) {
    M2C_UNK fn_801B9D28(s32, void *);
    extern s32 lbl_80570008;
    struct {
        f32 f;
        s32 v[7];
    } msg;

    msg.f = farg0;
    msg.v[0] = ((Obj803F8594 *)arg0)->f90;
    msg.v[1] = arg1;
    msg.v[2] = arg2;
    msg.v[3] = arg3;
    msg.v[4] = arg4;
    if (lbl_80570008 != 0) {
        fn_801B9D28(lbl_80570008, &msg);
    }
}

void *fn_801BAF78(void *, s32, s32, s32);

void fn_801A5B68(Obj80406E20 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r7;
    void *var_r3;
    void *obj;
    s32 check;
    s32 state;

    temp_r7 = arg0->f400;
    arg0->f3FC = arg0->f3F8;
    arg0->f3F8 = arg1;
    if (temp_r7 != NULL) {
        ((Obj80406E20V *) temp_r7)->m800F0240(arg1);
    }
    temp_r7 = arg0->f400;
    if (temp_r7 != NULL) {
        ((Obj80406E20V *) temp_r7)->m800074F8();
        arg0->f400 = NULL;
    }
    var_r3 = ((ActorSpawnVt *) arg0)->v21(arg1, arg2, arg3);
    if (var_r3 == NULL) {
        var_r3 = fn_801BAF78(arg0, arg1, arg2, arg3);
    }
    arg0->f400 = var_r3;
    if (arg0->f3B4 == 3) {
        if ((u32) (arg0->f3F8 - 6) <= 3U) {
            if (fn_801B4334(arg0, 0x27D8) == NULL) {
                if (!Actor_IsType3(arg0->f94)) {
                    check = Actor_IsZero(arg0);
                    obj = fn_801B3780(arg0, ((s32)((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f64->f70),
                                      check ? 0xC : 0xD, 0x27D8, 0);
                    if (obj != NULL) {
                        fn_801B3040(obj, arg0->f90, -1);
                    }
                }
            }
        } else {
            fn_801B43D8(arg0, 0x258);
        }
    }
    if (Actor_IsOne(arg0)) {
        state = arg0->f3F8;
        if ((u32) (state - 0x11) <= 1U || state == 7 || state == 0xE || state == 0x18) {
            fn_801B41DC(arg0, 0x283C);
        } else {
            fn_801B4214(arg0, 0x283C);
        }
    }
}

s32 fn_801A5D48(Obj80406E20 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_801A5D48(Obj80406E20 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    void fn_800B43DC(void *,s32,void *);
    void fn_800B4614(void *,s32,void *);
    M2C_UNK fn_8001FB40(s32, s32, s32);
    M2C_UNK fn_800AF6DC(void *, s32, s32);
    void *fn_8000D760(s32);
    void *spC;
    void *sp8;
    u32 i;
    u32 n;
    u32 idx;
    void *chunk;
    T_lbl_8056FFBC_f64 *tbl;
    void **arr;
    void *p;
    u32 id;
    void *mdl;
    void *gro;
    void *abd;

    id = ((u32)((Obj80406E20_f240 *)arg0->f240)->f4);
    fn_800B4568(arg0->f21C, (u8)arg3);
    fn_800B469C(arg0->f21C, (u8)arg3);
    arg0->f220 = 0;
    mdl = NULL;
    gro = NULL;
    arg0->f22C = 0;
    abd = NULL;
    n = ((u32)((Obj803EC830 *)arg1)->f10);
    n = ((n >> 24) | ((n >> 8) & 0xFF00)) | ((n << 24) | ((n << 8) & 0xFF0000));
    for (i = 0; i < n; i++) {
        chunk = fn_800BE474(arg1, i);
        if (chunk != NULL) {
            switch (*(u32 *)chunk) {
            case 'MDLI': if (mdl == NULL) mdl = chunk; break;
            case 'GRO3': if (gro == NULL) gro = chunk; break;
            case 'ABDA': if (abd == NULL) abd = chunk; break;
            }
        }
    }
    idx = M2C_FIELD((u8 *)arg0->f240 + arg2 * 4, u32 *, 8);
    tbl = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f64;
    if (tbl->f38 == NULL || idx >= tbl->f3C) p = NULL;
    else p = tbl->f38[idx];
    arg0->f238 = p;
    spC = NULL;
    sp8 = NULL;
    if (fn_8016C93C(*((void **)arg0->f8C), id, mdl, gro, abd, &spC, &sp8) == 0) {
        return 0;
    }
    if (mdl != NULL) {
        struct Obj21C { u8 pad[0x10]; virtual void Destroy(s32) = 0; };
        struct Obj21C *o = (struct Obj21C *)arg0->f21C;
        if (o != NULL) {
            if (o != NULL) {
                o->Destroy(1);
            }
            arg0->f21C = NULL;
        }
        p = fn_8000D760(0x28);
        if (p != NULL) p = fn_800B3FA8(p);
        arg0->f21C = p;
        if (p == NULL) return 0;
        tbl = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f64;
        arr = tbl->f30;
        if (arr == NULL || id >= tbl->f34) chunk = NULL;
        else chunk = arr[id];
        fn_800B4068(p, chunk);
        fn_800B43DC(arg0->f21C, 0, ((T_lbl_8056FFBC *)lbl_8056FFBC)->f64->f6C);
        fn_800B4614(arg0->f21C, 0, ((T_lbl_8056FFBC *)lbl_8056FFBC)->f64->f70);
    }
    {
        u32 j;
        u32 m;
        void *c;
        m = ((u32)((Obj803EC830 *)arg1)->f10);
        m = ((m >> 24) | ((m >> 8) & 0xFF00)) | ((m << 24) | ((m << 8) & 0xFF0000));
        for (j = 0; j < m; j++) {
            c = fn_800BE474(arg1, j);
            if (c != NULL) {
                switch (*(u32 *)c) {
                case 'GRO3':
                    if (c != gro && spC != NULL) {
                        fn_800AF6DC(spC, (s32)c, 0);
                        for (;;) {
                            if (fn_800B065C((s32)spC)) break;
                            fn_80354900((s64)10 * ((*(u32 *)0x800000F8 / 4) / 1000));
                        }
                    }
                    break;
                case 'ABRS':
                    if (sp8 != NULL) {
                        fn_8001FB40((s32)sp8, (s32)c, 0);
                        for (;;) {
                            if (fn_80020690((s32)sp8, (s32)c, 0)) break;
                            fn_80354900((s64)10 * ((*(u32 *)0x800000F8 / 4) / 1000));
                        }
                    }
                    break;
                }
            }
        }
    }
    arg0->f220 = spC;
    fn_800B43DC(arg0->f21C, (u8)arg4, spC);
    arg0->f22C = (s32)sp8;
    fn_800B4614(arg0->f21C, (u8)arg4, sp8);
    return 1;
}

M2C_UNK fn_8000ED4C(char *, ...);

s32 fn_801CC868(s32, s32);

void * fn_801B3700(void *arg0, void *arg1, s32 arg2, s32 arg3);

M2C_UNK fn_801B3DF0(void *arg0);
void fn_801B3F3C(void *arg0);

void fn_801B424C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

M2C_UNK fn_801B9D28(s32 arg0, void *arg1);

void * fn_801B9E38(void *arg0, s32 arg1);

void fn_801BBE88(void *arg0);

f32 fn_801BC04C(const void *arg0);

extern const char lbl_803C2E68[144] = 
    "[SLG][Unit] Initialized. Unit:%d Char:%d\0"
    "[Error][SLG][Unit] Fail in initialization. Unit:%d Char:%d\0"
    "[SLG][Unit] Release. Unit:%d Char:%d\0\0\0\0\0\0\0";

struct V4 lbl_8044AE40 = {0};

} /* extern "C" */
