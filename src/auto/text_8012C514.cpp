/* Functions from 0x8012C514 to 0x8012D81C, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/Obj804070A8.h"
#include "cls/S801B3040.h"
#include "cls/Obj803EC3F8.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj803FEAF4_f8C: object pointed to by Obj803FEAF4.f8C (pointee struct, s52) */
#define Obj803FEAF4_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
typedef struct Obj803FEAF4_f8C { Obj803FEAF4_f8C_MEMBERS } Obj803FEAF4_f8C;
/* S_SelValue8013AC4C_8012C514_f21C: object pointed to by S_SelValue8013AC4C_8012C514.f21C (pointee struct, s52) */
#define S_SelValue8013AC4C_8012C514_f21C_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    void *f1C;
typedef struct S_SelValue8013AC4C_8012C514_f21C { S_SelValue8013AC4C_8012C514_f21C_MEMBERS } S_SelValue8013AC4C_8012C514_f21C;
/* S_GetPos8056FF88_8012C514: first parameter of GetPos8056FF88; merged with 1 other struct of this unit with a compatible layout (s52) */
#define S_GetPos8056FF88_8012C514_MEMBERS \
    u8 p0[0xE8]; \
    s32 fE8;
typedef struct S_GetPos8056FF88_8012C514 { S_GetPos8056FF88_8012C514_MEMBERS } S_GetPos8056FF88_8012C514;
/* S_SelValue8013AC4C_8012C514: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8012C514_MEMBERS \
    u8 p0[0x21C]; \
    struct S_SelValue8013AC4C_8012C514_f21C *f21C;
typedef struct S_SelValue8013AC4C_8012C514 { S_SelValue8013AC4C_8012C514_MEMBERS } S_SelValue8013AC4C_8012C514;
/* Obj803FE988: vtable lbl_803FE988 (auto/text_8012C514.c) */
#define Obj803FE988_MEMBERS \
    u8 p0[0x4C]; \
    struct T_fn_8012D50C_p *f4C; \
    u8 p50[0x1C]; \
    s32 f6C;
typedef struct Obj803FE988 { Obj803FE988_MEMBERS } Obj803FE988;
/* Obj803FEAF4: vtable lbl_803FEAF4 (auto/text_8012C514.c) */
#define Obj803FEAF4_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    u8 p4C[0x8]; \
    s32 f54; \
    u8 p58[0x34]; \
    struct Obj803FEAF4_f8C *f8C; \
    u8 p90[0x4]; \
    s32 f94; \
    u8 p98[0x1CC]; \
    f32 f264; \
    f32 f268; \
    u8 p26C[0x4]; \
    f32 f270; \
    u8 p274[0x1E0]; \
    void *f454; \
    u8 p458[0x74]; \
    s32 f4CC; \
    s32 f4D0;
typedef struct Obj803FEAF4 { Obj803FEAF4_MEMBERS } Obj803FEAF4;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct Obj803EC3F8_f18 Obj803EC3F8_f18;
typedef struct S_SelValue8013AC4C_8012C514_f21C_f18 S_SelValue8013AC4C_8012C514_f21C_f18;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_fn_8012C6E0_found T_fn_8012C6E0_found;
typedef struct T_fn_8012CCA0_arg1 T_fn_8012CCA0_arg1;
typedef struct T_fn_8012CDA8_target T_fn_8012CDA8_target;
typedef struct T_GetData8056FF88_mgr T_GetData8056FF88_mgr;
typedef struct T_fn_8012D144_g T_fn_8012D144_g;
typedef struct T_fn_8012D144_g_f50 T_fn_8012D144_g_f50;
typedef struct T_fn_8012D3B4_var_r3 T_fn_8012D3B4_var_r3;
typedef struct T_fn_8012D3B4_temp_r26 T_fn_8012D3B4_temp_r26;
typedef struct T_fn_8012D3B4_ctx T_fn_8012D3B4_ctx;
typedef struct T_fn_8012D50C_p T_fn_8012D50C_p;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
#define T_lbl_8056FF68_MEMBERS \
    s32 f0; \
    u8 p4[0x23C]; \
    s32 f240;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x3B4]; \
    u32 f3B4; \
    u8 p3B8[0x7F8]; \
    u32 fBB0; \
    struct T_lbl_8056FFBC_fBB4 *fBB4; \
    u8 pBB8[0x188]; \
    void **fD40;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x8C]; \
    void *f8C; \
    u8 p90[0xC]; \
    void *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define Obj803EC3F8_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803EC3F8_f18 { Obj803EC3F8_f18_MEMBERS };
#define S_SelValue8013AC4C_8012C514_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_SelValue8013AC4C_8012C514_f21C_f18 { S_SelValue8013AC4C_8012C514_f21C_f18_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_fBB4_MEMBERS \
    u8 p0[0xBC]; \
    f32 fBC; \
    u8 pC0[0x4]; \
    f32 fC4;
struct T_lbl_8056FFBC_fBB4 { T_lbl_8056FFBC_fBB4_MEMBERS };
#define T_fn_8012C6E0_found_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x1C]; \
    u32 fB4; \
    u8 pB8[0x1AC]; \
    f32 f264; \
    f32 f268; \
    u8 p26C[0x4]; \
    f32 f270; \
    u8 p274[0x1E0]; \
    void *f454;
struct T_fn_8012C6E0_found { T_fn_8012C6E0_found_MEMBERS };
#define T_fn_8012CCA0_arg1_MEMBERS \
    u8 p0[0x4CC]; \
    s32 f4CC;
struct T_fn_8012CCA0_arg1 { T_fn_8012CCA0_arg1_MEMBERS };
#define T_fn_8012CDA8_target_MEMBERS \
    u8 p0[0x29C]; \
    f32 f29C; \
    u8 p2A0[0x4]; \
    f32 f2A4;
struct T_fn_8012CDA8_target { T_fn_8012CDA8_target_MEMBERS };
#define T_GetData8056FF88_mgr_MEMBERS \
    u8 p0[0x50]; \
    u8 *f50;
struct T_GetData8056FF88_mgr { T_GetData8056FF88_mgr_MEMBERS };
#define T_fn_8012D144_g_MEMBERS \
    u8 p0[0x50]; \
    struct T_fn_8012D144_g_f50 *f50;
struct T_fn_8012D144_g { T_fn_8012D144_g_MEMBERS };
#define T_fn_8012D144_g_f50_MEMBERS \
    u8 p0[0x30]; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    u8 p60[0xC]; \
    s32 f6C; \
    f32 f70; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    f32 f80; \
    f32 f84; \
    f32 f88; \
    f32 f8C; \
    f32 f90; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    u8 pA0[0xC]; \
    s32 fAC;
struct T_fn_8012D144_g_f50 { T_fn_8012D144_g_f50_MEMBERS };
#define T_fn_8012D3B4_var_r3_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_8012D3B4_var_r3 { T_fn_8012D3B4_var_r3_MEMBERS };
#define T_fn_8012D3B4_temp_r26_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_fn_8012D3B4_temp_r26 { T_fn_8012D3B4_temp_r26_MEMBERS };
#define T_fn_8012D3B4_ctx_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_fn_8012D3B4_ctx { T_fn_8012D3B4_ctx_MEMBERS };
#define T_fn_8012D50C_p_MEMBERS \
    u8 p0[0x4D0]; \
    s32 f4D0;
struct T_fn_8012D50C_p { T_fn_8012D50C_p_MEMBERS };
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };

extern void *lbl_803FE988[];
extern void *lbl_803FE9E4[];
extern void *lbl_803FEA40[];
extern void *lbl_803FEAA0[];
extern void *lbl_803FEAF4[];
M2C_UNK fn_801C19C8(void *, s32);

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

void fn_800F0240(void);
s32 fn_800F02DC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0478(s32 arg0);
void fn_800F0D20(void);
s32 fn_800F453C(void);
void fn_800F6E6C(s32 arg0);
s32 fn_8012C584(Obj803FEAF4 *arg0,s32 arg1,s32 arg2,s32 arg3);
void * fn_8012C67C(s32 arg0);
M2C_UNK fn_8012C6E0(Obj803FEAF4 *arg0, s32 arg1);
s32 fn_8012C8D4(s32 arg0, s32 arg1);
s32 fn_8012C94C(Obj803FEAF4 *arg0, s32 *arg1);
s32 fn_8012C95C(s32 arg0, s32 *arg1);
void fn_8012CDA8(Obj803FEA40 *arg0);
s32 fn_8012CF20(Obj803FEA40 *arg0);
s32 fn_8012CF28(Obj803FEA40 *arg0);
void fn_8012D144(Obj803FE9E4 *arg0);
void fn_8012D3B4(Obj803FE9E4 *arg0);
s32 fn_8012D50C(s32 arg0, s32 arg1);
M2C_UNK fn_8012D548(void *arg0, s32 arg1);
M2C_UNK fn_8012D5C0(void *arg0, s32 arg1);
M2C_UNK fn_8012D630(void *arg0, s32 arg1);
M2C_UNK fn_8012D6A0(void *arg0, s32 arg1);
void * fn_8012D710(void *arg0, s32 arg1);
void fn_8012D77C(s32 arg0, s32 arg1);
void fn_8012D784(s32 arg0, s32 arg1);
void fn_8012D78C(s32 arg0, s32 arg1);
void fn_8012D794(s32 arg0, s32 arg1);
void fn_8012D79C(s32 arg0, s32 arg1);
void fn_8012D7A4(s32 arg0, s32 arg1);
M2C_UNK fn_8018CC3C();
M2C_UNK fn_8018CD3C(void *);
void fn_8018CEA4();
M2C_UNK fn_801914B8(void *);
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_80191470();
extern void fn_80191518();
extern void fn_801916D4();
extern void fn_80196500();
extern void fn_801965AC();
extern void fn_80196964();
extern void fn_80196A94();
extern void fn_80197718();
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
void *lbl_803FE988[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8012D710, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801C6308, (void *)fn_803ABC6C, (void *)fn_801C6584, (void *)fn_803ABC74, (void *)fn_801C659C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801C6278, (void *)0x00000000, (void *)0x00000000, (void *)fn_8012D7A4, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_800F453C, (void *)fn_8012D50C, (void *)fn_801C8284, (void *)fn_801C7CC8 };
void *lbl_803FE9E4[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8012D6A0, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_8012D144, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8018CC3C, (void *)0x00000000, (void *)0x00000000, (void *)fn_8012D79C, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8012D3B4 };
void *lbl_803FEA40[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8012D630, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_8012CDA8, (void *)fn_803ABC6C, (void *)fn_80196964, (void *)fn_803ABC74, (void *)fn_80196A94, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80196500, (void *)0x00000000, (void *)0x00000000, (void *)fn_8012D794, (void *)fn_8019A3D0, (void *)fn_800F6E6C, (void *)fn_801965AC, (void *)fn_800F02DC, (void *)fn_80197718, (void *)fn_8012CF20, (void *)fn_8012CF28 };
void *lbl_803FEAA0[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8012D5C0, (void *)fn_80191518, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_801916D4, (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80191470, (void *)0x00000000, (void *)0x00000000, (void *)fn_8012D78C, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_801914B8, (void *)fn_800F02DC };
void *lbl_803FEAF4[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8012D548, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_8012D77C, (void *)fn_800F0478, (void *)fn_8012D784, (void *)fn_8012C6E0, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_8012C584, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_8012C67C, (void *)fn_8012C8D4, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_8012C94C, (void *)fn_8012C95C };

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

s32 fn_801CC084(s32);
static inline BOOL IsTypeCategory(s32 type, s32 category) {
    return fn_801CC084(type) == category;
}

typedef struct { f32 v[4]; } Vec4f_ED64;

extern s32 lbl_8056FF6C;

extern void *lbl_8056FFC8;

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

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

static inline s32 ActorVt_v21(void *obj) { return ((ActorVt *) obj)->v21(); }

M2C_UNK fn_801B2C3C(s32, s32, s32);

extern M2C_UNK lbl_8056FF88;

void *fn_801913E0(void *);
M2C_UNK fn_801B1148(s32, s32, s32, s32);

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);

extern const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801B3040(void *, s32, s32);

f32 fn_800B4758(s32);

void *fn_8012C514(void *arg0) {
    M2C_UNK fn_801A3E10(void *a);
    M2C_UNK fn_8012CB4C(Obj803FEAF4 *);
    M2C_UNK fn_8012CC14(s32);

    fn_801A3E10(arg0);
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FEAF4);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FEAF4) + 0x38;
    *(s32 *)((char *)arg0 + 0x4D0) = 0;
    *(s32 *)((char *)arg0 + 0x4CC) = 2;
    *(s32 *)((char *)arg0 + 0xB0) |= 0x2000;
    fn_8012CB4C((Obj803FEAF4 *)arg0);
    fn_8012CC14((s32) arg0);
    return arg0;
}

void *fn_8012CCA0(void *, ActorVt *);
void *fn_8012CD54(Obj803FEA40 *);
void *fn_8012CF70(void *, void *, s32, s32, s32);
s32 fn_8012C584(Obj803FEAF4 *arg0,s32 arg1,s32 arg2,s32 arg3){
void *fn_8001787C(s32);
void *p;
switch(arg1){
case 4:p=fn_8001787C(0x60);if(p)p=((void *(*)(void *,void *,s32,s32,s32))fn_8012CCA0)(p,arg0,arg1,arg2,arg3);return (s32)p;
case 9:if(arg0->f94==0x2719){p=fn_8001787C(0x7C);if(p)p=((void *(*)(void *,void *,s32,s32,s32))fn_8012CD54)(p,arg0,arg1,arg2,arg3);return (s32)p;}return 0;
case 14:p=fn_8001787C(0xBC);if(p)p=fn_8012CF70(p,arg0,arg1,arg2,arg3);return (s32)p;
}
return 0;
}

void *fn_8012C67C(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);

    Obj804070A8 *temp_r3;

    temp_r3 = (Obj804070A8 *)fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)lbl_803FE988);
        temp_r3->f34 = ((u8 *)lbl_803FE988) + 0x38;
    }
    return temp_r3;
}

M2C_UNK fn_8012C6E0(Obj803FEAF4 *arg0, s32 arg1) {
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    extern s32 lbl_8056FFBC;
    void fn_8012C9E8(s32);
    M2C_UNK fn_8012CAC0(s32);
    M2C_UNK fn_8012CB4C(Obj803FEAF4 *);
    M2C_UNK fn_8012CC14(s32);
    M2C_UNK fn_801BC2B8(void *, s32);
    M2C_UNK fn_801C8D28(void *);
    f32 fn_8039DF9C(f32, f32);
    s32 mode;
    u32 count;
    void **list;
    void *found;
    u32 i;
    void *other;
    s32 v;
    f32 range;
    f32 dist;

    switch (arg1) {
    case 0x3D:
        if (arg0->f8C->f4 != arg0) {
            break;
        }
        mode = ((T_lbl_8056FF68 *)lbl_8056FF68)->f0;
        if (arg0->f4D0 == 0) {
            found = NULL;
            count = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f3B4;
            list = (void **) (lbl_8056FFBC + 0x228);
            for (i = 0; i < count; list++, i++) {
                other = *list;
                if (other == arg0) continue;
                if (((T_fn_8012C6E0_found *)other)->f454 != arg0->f454) continue;
                if (!(((T_fn_8012C6E0_found *)other)->fB4 & 1)) continue;
                fn_801C8D28(other);
                fn_801C8D28(arg0);
                fn_801C8D28(other);
                fn_801C8D28(arg0);
                dist = fn_8039DF9C(arg0->f268 - ((T_fn_8012C6E0_found *)other)->f268,
                                   arg0->f270 - ((T_fn_8012C6E0_found *)other)->f270) -
                       ((T_fn_8012C6E0_found *)other)->f264;
                range = arg0->f264;
                if (dist > range) continue;
                found = other;
                if (IsTypeCategory(((T_fn_8012C6E0_found *)other)->f94, 0)) break;
            }
            if (found != NULL) {
                if (mode == 2) {
                    v = IsTypeCategory(((T_fn_8012C6E0_found *)found)->f94, 0) ? 2 : 3;
                    if (lbl_8056FF6C == 0) {
                        ((T_lbl_8056FF68 *)lbl_8056FF68)->f240 = v;
                    }
                }
            } else {
                fn_8012C9E8((long)arg0);
                if (mode == 2 && lbl_8056FF6C == 0) {
                    ((T_lbl_8056FF68 *)lbl_8056FF68)->f240 = 0;
                }
            }
        } else {
            fn_8012CB4C(arg0);
            if (mode == 2 && lbl_8056FF6C == 0) {
                ((T_lbl_8056FF68 *)lbl_8056FF68)->f240 = 1;
            }
        }
        break;
    case 9:
        if (arg0->f8C->f4 != arg0) {
            break;
        }
        if (arg0->f4D0 != 0) {
            fn_8012CAC0((long)arg0);
        } else {
            fn_8012CC14((long)arg0);
        }
        break;
    }
    fn_801BC2B8(arg0, arg1);
}

s32 fn_8012C8D4(s32 arg0, s32 arg1) {
    void fn_8012C9E8(s32);
    M2C_UNK fn_8012CAC0(s32);
    M2C_UNK fn_8012CB4C(Obj803FEAF4 *);
    M2C_UNK fn_8012CC14(s32);
    M2C_UNK fn_801B1148(s32, M2C_UNK, M2C_UNK, M2C_UNK);
    if (arg1 == 0) {
        fn_8012CB4C((Obj803FEAF4 *)arg0);
        fn_8012CC14(arg0);
        fn_801B1148(arg0, 2, 0, -1);
    } else {
        fn_8012C9E8(arg0);
        fn_8012CAC0(arg0);
        fn_801B1148(arg0, 2, 0, -1);
    }
    return 0;
}

s32 fn_8012C94C(Obj803FEAF4 *arg0, s32 *arg1) {
    *arg1 = arg0->f4CC;
    return 4;
}

s32 fn_8012C95C(s32 arg0, s32 *arg1) {
    void fn_8012C9E8(s32);
    M2C_UNK fn_8012CAC0(s32);
    M2C_UNK fn_8012CB4C(Obj803FEAF4 *);
    M2C_UNK fn_8012CC14(s32);
    M2C_UNK fn_801B1148(s32, M2C_UNK, M2C_UNK, M2C_UNK);
    s32 temp_r0;

    temp_r0 = *arg1;
    ((Obj803FEAF4 *)arg0)->f4CC = temp_r0;
    switch (temp_r0) {
    case 2:
        fn_8012CB4C((Obj803FEAF4 *)arg0);
        fn_8012CC14(arg0);
        fn_801B1148(arg0, 2, 0, -1);
        break;
    case 3:
        fn_8012C9E8(arg0);
        fn_8012CAC0(arg0);
        fn_801B1148(arg0, 2, 0, -1);
        break;
    }
    return 4;
}

void fn_8012C9E8(s32 arg0) {
    M2C_UNK fn_801B2C3C(s32, s32, s32);
    s32 fn_801BFF68(s32, s32);

    fn_801B2C3C(arg0, 6, 6);
    fn_801B2C3C(arg0, 7, 7);
    fn_801B2C3C(arg0, 8, 8);
    fn_801B2C3C(arg0, 9, 9);
    fn_801B2C3C(arg0, 0x10, 0x10);
    fn_801B2C3C(arg0, 2, 0x43);
    ((Obj803FEAF4 *)arg0)->f54 |= 0x10000;
    if (fn_801BFF68(arg0, 1) != 0) {
        ((ActorVt *) arg0)->v48();
    }
    ((Obj803FEAF4 *)arg0)->f54 |= 0x2000;
    ((Obj803FEAF4 *)arg0)->f48 = 1;
    ((Obj803FEAF4 *)arg0)->f54 |= 0x80000;
    ((Obj803FEAF4 *)arg0)->f4CC = 1;
    ((Obj803FEAF4 *)arg0)->f4D0 = 1;
}
M2C_UNK fn_8012CAC0(s32 arg0) {
    fn_801B2C3C(arg0, 6, 0x43);
    fn_801B2C3C(arg0, 7, 0x43);
    fn_801B2C3C(arg0, 8, 0x43);
    fn_801B2C3C(arg0, 9, 0x43);
    fn_801B2C3C(arg0, 0x10, 0x43);
    fn_801B2C3C(arg0, 2, 0x43);
    ((Obj803FEAF4 *)arg0)->f4CC = 3;
}

M2C_UNK fn_8012CB4C(Obj803FEAF4 *arg0) {
M2C_UNK fn_801B2C3C(s32,s32,s32);
fn_801B2C3C((s32)arg0,6,0x43);
fn_801B2C3C((s32)arg0,7,0x45);
fn_801B2C3C((s32)arg0,8,0x44);
fn_801B2C3C((s32)arg0,9,0x44);
fn_801B2C3C((s32)arg0,0x10,0x44);
fn_801B2C3C((s32)arg0,2,2);
arg0->f54&=~0x10000;
((ActorVt*)arg0)->v49();
arg0->f48=2;
arg0->f54&=~0x2000;
arg0->f54&=~0x80000;
arg0->f4CC=0;
arg0->f4D0=0;
return (u32)arg0->f54;
}

M2C_UNK fn_8012CC14(s32 arg0) {
    fn_801B2C3C(arg0, 6, 0x44);
    fn_801B2C3C(arg0, 7, 0x44);
    fn_801B2C3C(arg0, 8, 0x44);
    fn_801B2C3C(arg0, 9, 0x44);
    fn_801B2C3C(arg0, 0x10, 0x44);
    fn_801B2C3C(arg0, 2, 0x44);
    ((Obj803FEAF4 *)arg0)->f4CC = 2;
}

void *fn_8012CCA0(void *arg0, ActorVt *arg1) {

    s32 v;

    fn_801913E0(arg0);
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FEAA0);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FEAA0) + 0x38;
    *(s32 *)((char *)arg0 + 0x48) |= 0x10;
    v = ((T_fn_8012CCA0_arg1 *)arg1)->f4CC;
    if (v == 0) {
        arg1->v44(0x1A, 1, -1);
    } else if (v == 1) {
        arg1->v44(0x19, 1, -1);
    }
    return arg0;
}

void *fn_8012CD54(Obj803FEA40 *arg0) {
    M2C_UNK fn_801963BC(void *);

    extern const f32 lbl_80572BA8;

    fn_801963BC(arg0);
    arg0->f10 = ((u8 *)lbl_803FEA40);
    arg0->f34 = ((u8 *)lbl_803FEA40) + 0x38;
    arg0->f70 = 0;
    arg0->f74 = lbl_80572BA8;
    return arg0;
}

void fn_8012CDA8(Obj803FEA40 *arg0) {
 M2C_UNK fn_8019667C(void *);
 M2C_UNK fn_801C8D28(void *);
 s32 fn_8039E0C4(f32,f32);
 extern s32 lbl_8056FFBC;
 extern const f32 lbl_80572BA8;
 Obj80406808 *actor; void *target; Obj80406808 *p;
 s32 angle,diff,delta; f32 dt;
 fn_8019667C(arg0);
 target=*((T_lbl_8056FFBC *)((void *)lbl_8056FFBC))->fD40;
 fn_801C8D28(target);
 actor=(Obj80406808 *)arg0->f4C;
 fn_801C8D28(actor);
 angle=fn_8039E0C4(((T_fn_8012CDA8_target *)target)->f29C-actor->f29C,((T_fn_8012CDA8_target *)target)->f2A4-actor->f2A4);
 p=(Obj80406808 *)arg0->f4C;
 delta=angle-p->fF0;
 diff=(u16)delta|0xFFFF0000;
 if(delta>=0) diff=(u16)delta;
 if(diff>=0x8000) diff-=0xFFFF; else if(diff< -0x8000) diff+=0xFFFF;
 if((((diff >> 31) ^ diff) - (diff >> 31))<0x444) {
 p->fF0 = angle;
 arg0->f70=1;
 if((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0x0ED00000)==0x0ED00000) dt=lbl_80572BA8;
 else dt=((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
 arg0->f74+=dt;
 } else {
 s32 step=-0x444; if(diff>0) step=0x444;
 p->fF0+=step;
 }
 p=(Obj80406808 *)arg0->f4C;
 p->fA4|=0x02000000;
 p->fB0|=0x40;
 if(ActorVt_v21(arg0)) arg0->f4|=0x08000000;
}

s32 fn_8012CF20(Obj803FEA40 *arg0) {
    return arg0->f70;
}

s32 fn_8012CF28(Obj803FEA40 *arg0) {
    s32 fn_8019773C();
    s32 var_r31;

    var_r31 = 0;
    if (((s32) arg0->f70 != 0) && (fn_8019773C() != 0)) {
        var_r31 = 1;
    }
    return var_r31;
}

static inline u8 *GetData8056FF88(void) {
    extern M2C_UNK lbl_8056FF88;
    u8 *mgr = (unsigned char *)(lbl_8056FF88 != 0 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f8C : NULL);
    return ((T_GetData8056FF88_mgr *)mgr)->f50;
}
static inline f32 *GetPos8056FF88(u8 *data) {
    return ((S_GetPos8056FF88_8012C514 *)data)->fE8 != 0 ? (f32 *)(data + 0x100) : (f32 *)(data + 0x50);
}
static inline f32 *GetRot8056FF88(u8 *data) {
    return ((S_GetPos8056FF88_8012C514 *)data)->fE8 != 0 ? (f32 *)(data + 0x110) : (f32 *)(data + 0x90);
}

void *fn_8012CF70(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    typedef struct Vec4f {
        f32 x, y, z, w;
    } Vec4f;
    M2C_UNK fn_8018C9F0(void *, s32, s32, s32, s32);
    M2C_UNK fn_801C8D28(void *);
    f32 fn_8039DF9C(f32, f32);

    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572BAC;
    extern const f32 lbl_80572BB0;
    extern const f32 lbl_80572BB4;
    T_lbl_8056FFBC_fBB4 *other;
    Obj80406808 *src;
    u8 *data;
    Vec4f *v;
    Vec4f *d;
    s32 id;
    f32 ang;
    f32 lo;

    fn_8018C9F0(arg0, (long)arg1, arg2, arg3, arg4);
    ((Obj803FE9E4 *)arg0)->f10 = ((u8 *)lbl_803FE9E4);
    ((Obj803FE9E4 *)arg0)->f34 = ((u8 *)lbl_803FE9E4) + 0x38;
    ((Obj803FE9E4 *)arg0)->f48 |= 8;
    src = (Obj80406808 *)((Obj803FE9E4 *)arg0)->f4C;
    id = src->f94;
    other = ((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB4;
    if (id == 0x2719) {
        v = (Vec4f *)((u8 *)src + 0xBC);
        d = (Vec4f *)((u8 *)arg0 + 0x9C);
        d->x = v->x; d->y = v->y; d->z = v->z; d->w = v->w;
        ((Obj803FE9E4 *)arg0)->fA0 = ((Obj803FE9E4 *)arg0)->fA0 + lbl_80572BAC;
        fn_801C8D28(other);
        v = (Vec4f *)((u8 *)other + 0x4AC);
        d = (Vec4f *)((u8 *)arg0 + 0xAC);
        d->x = v->x; d->y = v->y; d->z = v->z; d->w = v->w;
    } else if (id == 0x2722) {
        data = GetData8056FF88();
        v = (Vec4f *)GetPos8056FF88(data);
        d = (Vec4f *)((u8 *)arg0 + 0x8C);
        d->x = v->x; d->y = v->y; d->z = v->z; d->w = v->w;
        v = (Vec4f *)GetRot8056FF88(data);
        d = (Vec4f *)((u8 *)arg0 + 0xAC);
        d->x = v->x; d->y = v->y; d->z = v->z; d->w = v->w;
        v = (Vec4f *)((u8 *)arg0 + 0x8C);
        d = (Vec4f *)((u8 *)arg0 + 0x9C);
        d->x = v->x; d->y = v->y; d->z = v->z; d->w = v->w;
        ((Obj803FE9E4 *)arg0)->fA0 = lbl_80572BAC + ((Obj80406808 *)((Obj803FE9E4 *)arg0)->f4C)->fC0;
    }
    src = (Obj80406808 *)((Obj803FE9E4 *)arg0)->f4C;
    ang = fn_8039DF9C(other->fBC - src->fBC,
                      other->fC4 - src->fC4);
    src = (Obj80406808 *)((Obj803FE9E4 *)arg0)->f4C;
    lo = src->f264;
    ((Obj803FE9E4 *)arg0)->f88 =
        lbl_80572BB4 * (ang / (src->f3A4 - lo)) + lbl_80572BB0;
    return arg0;
}

void fn_8012D144(Obj803FE9E4 *arg0) {
extern s32 lbl_8056FF88;
extern const f32 lbl_80572BB8;
void fn_803A1308(void *,void *,void *,f32);
Vec4f_ED64 a,b;
void *dst,*g;
f32 delta,t;
s32 type=((Obj80406808 *)arg0->f4C)->f94;
if(type==0x2719) {
if(arg0->f5C>=arg0->f88) {
g=lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->f8C:0;
dst=((T_fn_8012D144_g *)g)->f50;
if(type==0x2719) {
a.v[0]=arg0->f9C;
a.v[1]=arg0->fA0;
a.v[2]=arg0->fA4;
a.v[3]=arg0->fA8;
}
((T_fn_8012D144_g_f50 *)dst)->f30=a.v[0];
((T_fn_8012D144_g_f50 *)dst)->f34=a.v[1];
((T_fn_8012D144_g_f50 *)dst)->f38=a.v[2];
((T_fn_8012D144_g_f50 *)dst)->f3C=a.v[3];
((T_fn_8012D144_g_f50 *)dst)->f50=a.v[0];
((T_fn_8012D144_g_f50 *)dst)->f54=a.v[1];
((T_fn_8012D144_g_f50 *)dst)->f58=a.v[2];
((T_fn_8012D144_g_f50 *)dst)->f5C=a.v[3];
((T_fn_8012D144_g_f50 *)dst)->f40=a.v[0];
((T_fn_8012D144_g_f50 *)dst)->f44=a.v[1];
((T_fn_8012D144_g_f50 *)dst)->f48=a.v[2];
((T_fn_8012D144_g_f50 *)dst)->f4C=a.v[3];
((T_fn_8012D144_g_f50 *)dst)->f6C=1;
((T_fn_8012D144_g_f50 *)dst)->f70=arg0->fAC;
((T_fn_8012D144_g_f50 *)dst)->f74=arg0->fB0;
((T_fn_8012D144_g_f50 *)dst)->f78=arg0->fB4;
((T_fn_8012D144_g_f50 *)dst)->f7C=arg0->fB8;
((T_fn_8012D144_g_f50 *)dst)->f90=arg0->fAC;
((T_fn_8012D144_g_f50 *)dst)->f94=arg0->fB0;
((T_fn_8012D144_g_f50 *)dst)->f98=arg0->fB4;
((T_fn_8012D144_g_f50 *)dst)->f9C=arg0->fB8;
((T_fn_8012D144_g_f50 *)dst)->f80=arg0->fAC;
((T_fn_8012D144_g_f50 *)dst)->f84=arg0->fB0;
((T_fn_8012D144_g_f50 *)dst)->f88=arg0->fB4;
((T_fn_8012D144_g_f50 *)dst)->f8C=arg0->fB8;
((T_fn_8012D144_g_f50 *)dst)->fAC=1;
}
} else if(type==0x2722) {
g=lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->f8C:0;
dst=((T_fn_8012D144_g *)g)->f50;
delta=arg0->f5C-arg0->f88;
t=lbl_80572BB8<delta?lbl_80572BB8:delta;
fn_803A1308(&b,(u8 *)arg0+0x8C,(u8 *)arg0+0x9C,t/lbl_80572BB8);
((T_fn_8012D144_g_f50 *)dst)->f30=b.v[0];
((T_fn_8012D144_g_f50 *)dst)->f34=b.v[1];
((T_fn_8012D144_g_f50 *)dst)->f38=b.v[2];
((T_fn_8012D144_g_f50 *)dst)->f3C=b.v[3];
((T_fn_8012D144_g_f50 *)dst)->f50=b.v[0];
((T_fn_8012D144_g_f50 *)dst)->f54=b.v[1];
((T_fn_8012D144_g_f50 *)dst)->f58=b.v[2];
((T_fn_8012D144_g_f50 *)dst)->f5C=b.v[3];
((T_fn_8012D144_g_f50 *)dst)->f40=b.v[0];
((T_fn_8012D144_g_f50 *)dst)->f44=b.v[1];
((T_fn_8012D144_g_f50 *)dst)->f48=b.v[2];
((T_fn_8012D144_g_f50 *)dst)->f4C=b.v[3];
((T_fn_8012D144_g_f50 *)dst)->f6C=1;
((T_fn_8012D144_g_f50 *)dst)->f70=arg0->fAC;
((T_fn_8012D144_g_f50 *)dst)->f74=arg0->fB0;
((T_fn_8012D144_g_f50 *)dst)->f78=arg0->fB4;
((T_fn_8012D144_g_f50 *)dst)->f7C=arg0->fB8;
((T_fn_8012D144_g_f50 *)dst)->f90=arg0->fAC;
((T_fn_8012D144_g_f50 *)dst)->f94=arg0->fB0;
((T_fn_8012D144_g_f50 *)dst)->f98=arg0->fB4;
((T_fn_8012D144_g_f50 *)dst)->f9C=arg0->fB8;
((T_fn_8012D144_g_f50 *)dst)->f80=arg0->fAC;
((T_fn_8012D144_g_f50 *)dst)->f84=arg0->fB0;
((T_fn_8012D144_g_f50 *)dst)->f88=arg0->fB4;
((T_fn_8012D144_g_f50 *)dst)->f8C=arg0->fB8;
((T_fn_8012D144_g_f50 *)dst)->fAC=1;
}
}

void fn_8012D3B4(Obj803FE9E4 *arg0) {
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801A0C20(s32, s32, s32, s32, s32, f32);
    M2C_UNK fn_8018D578(void *);
    extern s32 lbl_8056FFBC;
    extern M2C_UNK lbl_8056FF88;
    extern const f32 lbl_80572BA8;
    Obj80406808 *temp_r30;
    s32 var_r30;
    u32 temp_r29;
    void **var_r28;
    u32 var_r27;
    void *temp_r26;
    void *var_r3;
    Obj803EC3F8 *temp_r5;
    void *ctx;
    S801B3040 *obj;
    u32 temp_r3;
    s32 offset;

    temp_r30 = (Obj80406808 *)arg0->f4C;
    offset = arg0->f60 + 0x1B;
    if (temp_r30->f21C == NULL) {
        var_r30 = 0;
    } else {
        temp_r3 = fn_801B2D10(temp_r30, offset);
        temp_r5 = temp_r30->f21C;
        if (temp_r3 >= ((Obj803EC3F8_f18 *)temp_r5->f18)->f8) {
            var_r3 = NULL;
        } else {
            var_r3 = (u8 *) (void *)temp_r5->f1C + temp_r3 * 0xC;
        }
        if (var_r3 != NULL) {
            if (((T_fn_8012D3B4_var_r3 *)var_r3)->f9 == 0) {
                var_r30 = 0;
            } else {
                var_r30 = ((T_fn_8012D3B4_var_r3 *)var_r3)->f4;
            }
        } else {
            var_r30 = 0;
        }
    }
    if (var_r30 != 0) {
        var_r27 = 0;
        temp_r29 = ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->fBB0;
        var_r28 = (void **) ((u8 *) lbl_8056FFBC + 0xBB4);
        while (var_r27 < temp_r29) {
            temp_r26 = *var_r28;
            obj = (S801B3040 *)fn_801B3700(arg0->f4C, var_r30, arg0->f60 + 0x2774, 0);
            if (obj != NULL) {
                obj->fFC = arg0->f88;
                fn_801B3040(obj, ((T_fn_8012D3B4_temp_r26 *)temp_r26)->f90, -1);
            }
            if (((Obj80406808 *)arg0->f4C)->f94 == 0x2719) {
                ctx = (void *) lbl_8056FF88 != NULL ? ((T_lbl_8056FF88 *)((void *) lbl_8056FF88))->f9C : NULL;
                fn_801A0C20(((T_fn_8012D3B4_ctx *)ctx)->f48, 0x1F, 0, 1, -1, lbl_80572BA8);
            }
            var_r28++;
            var_r27++;
        }
    }
    fn_8018D578(arg0);
}

s32 fn_8012D50C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8110(void *, s32);
    void *p;
    s32 r;

    if (arg1 == 3) {
        r = 0;
        p = ((Obj803FE988 *)arg0)->f4C;
        if (((Obj803FE988 *)arg0)->f6C == 0 && ((T_fn_8012D50C_p *)p)->f4D0 != 0) {
            r = 1;
        }
        return r;
    }
    return fn_801C8110((void *)arg0, arg1);
}

M2C_UNK fn_8012D548(void *arg0, s32 arg1) {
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

M2C_UNK fn_8012D5C0(void *arg0, s32 arg1) {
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

M2C_UNK fn_8012D630(void *arg0, s32 arg1) {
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

M2C_UNK fn_8012D6A0(void *arg0, s32 arg1) {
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
void *fn_8012D710(void *arg0, s32 arg1) {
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
void fn_8012D77C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8012D548(void *, s32);
    fn_8012D548((void *)(arg0 - 0x34), arg1);
}
void fn_8012D784(s32 arg0, s32 arg1) {
    M2C_UNK fn_8012C6E0(Obj803FEAF4 *arg0, s32 arg1);
    fn_8012C6E0((Obj803FEAF4 *)(arg0 - 0x34), arg1);
}
void fn_8012D78C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8012D5C0(void *, s32);
    fn_8012D5C0((void *)(arg0 - 0x34), arg1);
}
void fn_8012D794(s32 arg0, s32 arg1) {
    M2C_UNK fn_8012D630(void *, s32);
    fn_8012D630((void *)(arg0 - 0x34), arg1);
}
void fn_8012D79C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8012D6A0(void *, s32);
    fn_8012D6A0((void *)(arg0 - 0x34), arg1);
}

void fn_8012D7A4(s32 arg0, s32 arg1) {
    void *fn_8012D710(void *, s32);
    fn_8012D710((char *) arg0 - 0x34, arg1);
}

void fn_8012D7AC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8012D81C(void *arg0);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))fn_8012D81C)(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_8012D81C(void *arg0);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8012C514 *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    S_SelValue8013AC4C_8012C514_f21C *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= ((S_SelValue8013AC4C_8012C514_f21C_f18 *)table->f18)->f8) entry = NULL;
    else entry = (u8 *)table->f1C + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (((T_SelValue8013AC4C_entry *)entry)->f9 <= 1) return 0;
        return ((T_SelValue8013AC4C_entry *)entry)->f4 + 12;
    }
    if (((T_SelValue8013AC4C_entry *)entry)->f9 == 0) return 0;
    return ((T_SelValue8013AC4C_entry *)entry)->f4;
}

/* data (moved from auto_data/sdata2_80572BA8.c) */
extern const f32 lbl_80572BA8 = 0.0f;
extern const f32 lbl_80572BAC = 150.0f;
extern const f32 lbl_80572BB0 = 1.0f;
extern const f32 lbl_80572BB4 = 4.0f;
extern const f32 lbl_80572BB8 = 30.0f;

} /* extern "C" */
