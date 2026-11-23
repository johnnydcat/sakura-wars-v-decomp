/* Functions from 0x80276504 to 0x8027B0F4, a part of text_80276504.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8027A8AC.h"
#include "cls/S8027AD7C.h"
#include "cls/S8027AF68.h"
#include "cls/Obj803D1C28.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_CriFindFrameSlot_80276504: first parameter of CriFindFrameSlot, CriFindFrameSlotA23C (merged: same object) */
#define S_CriFindFrameSlot_80276504_MEMBERS \
    u8 p0[0x68]; \
    s32 f68; \
    u8 p6C[0x2780]; \
    s32 f27EC; \
    u8 p27F0[0x4]; \
    void *f27F4;
typedef struct S_CriFindFrameSlot_80276504 { S_CriFindFrameSlot_80276504_MEMBERS } S_CriFindFrameSlot_80276504;
/* S_IsChannelFree_80278088_80276504: first parameter of IsChannelFree_80278088 */
#define S_IsChannelFree_80278088_80276504_MEMBERS \
    u8 p0[0xA24]; \
    s32 fA24; \
    s32 fA28; \
    s32 fA2C;
typedef struct S_IsChannelFree_80278088_80276504 { S_IsChannelFree_80278088_80276504_MEMBERS } S_IsChannelFree_80278088_80276504;
/* S_IsTimeUp_80278088_80276504: first parameter of IsTimeUp_80278088 */
#define S_IsTimeUp_80278088_80276504_MEMBERS \
    u8 p0[0x2678]; \
    s32 f2678; \
    s32 f267C;
typedef struct S_IsTimeUp_80278088_80276504 { S_IsTimeUp_80278088_80276504_MEMBERS } S_IsTimeUp_80278088_80276504;
/* S_SetPlanes_80277C5C_80276504: first parameter of SetPlanes_80277C5C */
#define S_SetPlanes_80277C5C_80276504_MEMBERS \
    u8 p0[0xC8]; \
    s32 fC8; \
    s32 fCC; \
    s32 fD0; \
    s16 fD4; \
    s16 fD6; \
    s32 fD8; \
    s32 fDC; \
    s32 fE0; \
    s16 fE4; \
    s16 fE6;
typedef struct S_SetPlanes_80277C5C_80276504 { S_SetPlanes_80277C5C_80276504_MEMBERS } S_SetPlanes_80277C5C_80276504;
/* S_criProcess8026E334_80276504: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80276504_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    struct Obj803D1C28_f20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_80276504 { S_criProcess8026E334_80276504_MEMBERS } S_criProcess8026E334_80276504;
/* S80276C7C: first parameter of fn_80276C7C */
#define S80276C7C_MEMBERS \
    u8 p0[0x150]; \
    s64 f150;
typedef struct S80276C7C { S80276C7C_MEMBERS } S80276C7C;
/* S802778A8: first parameter of fn_802778A8 */
#define S802778A8_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s16 f1C; \
    s16 f1E;
typedef struct S802778A8 { S802778A8_MEMBERS } S802778A8;
/* S80279650: first parameter of fn_80279650 */
#define S80279650_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s16 fC; \
    s16 fE; \
    s16 f10; \
    s16 f12; \
    s32 f14; \
    u8 p18[0x2C]; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    u8 p60[0x4]; \
    s32 f64; \
    u8 p68[0x80]; \
    s32 fE8; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    s32 fFC; \
    s16 f100;
typedef struct S80279650 { S80279650_MEMBERS } S80279650;
/* S80279858: first parameter of fn_80279858, fn_8027A1A0, fn_8027AF0C (merged: same object) */
#define S80279858_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80; \
    s32 f84; \
    s32 f88; \
    s32 f8C; \
    s32 f90;
typedef struct S80279858 { S80279858_MEMBERS } S80279858;
#include "cls/S802581E4.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_lbl_80415104 T_lbl_80415104;
typedef struct T_lbl_804152AC T_lbl_804152AC;
typedef struct T_lbl_80415384 T_lbl_80415384;
typedef struct Obj803D1C28_f2068 Obj803D1C28_f2068;
typedef struct T_lbl_804151D8 T_lbl_804151D8;
typedef struct T_lbl_8041545C T_lbl_8041545C;
typedef struct Obj803D1C28_f2068_fF0 Obj803D1C28_f2068_fF0;
typedef struct Obj803D1C28_f2068_fF0_f60 Obj803D1C28_f2068_fF0_f60;
typedef struct Obj803D1C28_f2068_fE8 Obj803D1C28_f2068_fE8;
typedef struct T_fn_80276504_packet T_fn_80276504_packet;
typedef struct T_fn_80276C7C_arg3 T_fn_80276C7C_arg3;
typedef struct T_fn_80276C7C_arg1 T_fn_80276C7C_arg1;
typedef struct T_fn_802775AC_sub T_fn_802775AC_sub;
typedef struct T_fn_802776D0_out T_fn_802776D0_out;
typedef struct T_fn_802778A8_arg1 T_fn_802778A8_arg1;
typedef struct T_fn_80277B28_out T_fn_80277B28_out;
typedef struct T_fn_80277B28_dest T_fn_80277B28_dest;
typedef struct T_fn_80278088_sub T_fn_80278088_sub;
typedef struct T_fn_802783C8_state T_fn_802783C8_state;
typedef struct T_fn_80278554_sub T_fn_80278554_sub;
typedef struct T_fn_80276504_logger T_fn_80276504_logger;
typedef struct T_fn_80278874_temp_r26 T_fn_80278874_temp_r26;
typedef struct T_fn_80278CE0_arg2 T_fn_80278CE0_arg2;
typedef struct T_fn_80278CE0_p2 T_fn_80278CE0_p2;
typedef struct T_fn_80278CE0_p1 T_fn_80278CE0_p1;
typedef struct T_fn_802791F0_arg0 T_fn_802791F0_arg0;
typedef struct T_fn_80279858_arg2 T_fn_80279858_arg2;
typedef struct T_fn_80279858_arg1 T_fn_80279858_arg1;
typedef struct T_fn_80279A5C_p T_fn_80279A5C_p;
typedef struct T_fn_80279F54_arg3 T_fn_80279F54_arg3;
typedef struct T_fn_8027A3B4_frame T_fn_8027A3B4_frame;
typedef struct T_fn_8027A8AC_spC T_fn_8027A8AC_spC;
typedef struct T_fn_8027A984_entry T_fn_8027A984_entry;
typedef struct T_fn_80277C5C_dim T_fn_80277C5C_dim;
typedef struct T_fn_8027939C_slot T_fn_8027939C_slot;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_lbl_80415104_MEMBERS \
    u8 p0[0xC]; \
    struct S802581E4 *fC; \
    u8 p10[0x8]; \
    s32 *f18; \
    u8 p1C[0x58]; \
    s32 *f74; \
    u8 p78[0x8]; \
    s32 *f80; \
    u8 p84[0x8]; \
    s32 *f8C;
struct T_lbl_80415104 { T_lbl_80415104_MEMBERS };
#define T_lbl_804152AC_MEMBERS \
    u8 p0[0xC]; \
    void *fC; \
    u8 p10[0x8]; \
    void *f18; \
    u8 p1C[0x8]; \
    void *f24; \
    u8 p28[0x8]; \
    void *f30;
struct T_lbl_804152AC { T_lbl_804152AC_MEMBERS };
#define T_lbl_80415384_MEMBERS \
    u8 p0[0xC]; \
    void *fC; \
    u8 p10[0x8]; \
    const char *f18;
struct T_lbl_80415384 { T_lbl_80415384_MEMBERS };
#define Obj803D1C28_f2068_MEMBERS \
    struct S802581E4 *f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    u8 p14[0x18]; \
    s32 f2C; \
    u8 p30[0x3C]; \
    s8 f6C; \
    u8 p6D[0x27]; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    u8 pA0[0x20]; \
    s32 fC0; \
    s32 fC4; \
    u8 pC8[0x20]; \
    struct Obj803D1C28_f2068_fE8 *fE8; \
    struct Obj803D1C28_f2068_fE8 *fEC; \
    struct Obj803D1C28_f2068_fF0 *fF0; \
    s32 fF4; \
    s32 fF8; \
    s32 fFC; \
    s32 f100; \
    s32 f104;
struct Obj803D1C28_f2068 { Obj803D1C28_f2068_MEMBERS };
#define T_lbl_804151D8_MEMBERS \
    u8 p0[0xC]; \
    s32 fC; \
    u8 p10[0x8]; \
    s32 f18; \
    u8 p1C[0x8]; \
    s32 f24; \
    u8 p28[0x8]; \
    s32 f30; \
    u8 p34[0x40]; \
    s32 f74; \
    u8 p78[0x8]; \
    s32 f80; \
    u8 p84[0x8]; \
    s32 f8C; \
    u8 p90[0x8]; \
    s32 f98;
struct T_lbl_804151D8 { T_lbl_804151D8_MEMBERS };
#define T_lbl_8041545C_MEMBERS \
    u8 p0[0xC]; \
    struct Obj803D1C28 *fC;
struct T_lbl_8041545C { T_lbl_8041545C_MEMBERS };
#define Obj803D1C28_f2068_fF0_MEMBERS \
    u8 p0[0x38]; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    struct Obj803D1C28_f2068_fF0_f60 *f60; \
    u8 p64[0x9C]; \
    s16 f100;
struct Obj803D1C28_f2068_fF0 { Obj803D1C28_f2068_fF0_MEMBERS };
#define Obj803D1C28_f2068_fF0_f60_MEMBERS \
    void *f0; \
    s32 f4;
struct Obj803D1C28_f2068_fF0_f60 { Obj803D1C28_f2068_fF0_f60_MEMBERS };
#define Obj803D1C28_f2068_fE8_MEMBERS \
    u8 p0[0x18]; \
    s32 f18; \
    u8 p1C[0x1E]; \
    s16 f3A; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    u8 p54[0x4]; \
    s32 f58; \
    s32 f5C; \
    u8 p60[0x1C]; \
    s32 f7C;
struct Obj803D1C28_f2068_fE8 { Obj803D1C28_f2068_fE8_MEMBERS };
#define T_fn_80276504_packet_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    u8 p34[0x20]; \
    s8 f54; \
    u8 p55[0x2]; \
    s8 f57;
struct T_fn_80276504_packet { T_fn_80276504_packet_MEMBERS };
#define T_fn_80276C7C_arg3_MEMBERS \
    s64 f0; \
    u32 f8; \
    u32 fC;
struct T_fn_80276C7C_arg3 { T_fn_80276C7C_arg3_MEMBERS };
#define T_fn_80276C7C_arg1_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x4]; \
    u32 f10; \
    u32 f14; \
    u32 f18; \
    u32 f1C;
struct T_fn_80276C7C_arg1 { T_fn_80276C7C_arg1_MEMBERS };
#define T_fn_802775AC_sub_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    u8 p34[0x6]; \
    s16 f3A; \
    u8 p3C[0x2C]; \
    s32 f68; \
    u8 p6C[0x466]; \
    s16 f4D2;
struct T_fn_802775AC_sub { T_fn_802775AC_sub_MEMBERS };
#define T_fn_802776D0_out_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    u8 p18[0x6]; \
    s16 f1E;
struct T_fn_802776D0_out { T_fn_802776D0_out_MEMBERS };
#define T_fn_802778A8_arg1_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    u8 p18[0x6]; \
    s16 f1E;
struct T_fn_802778A8_arg1 { T_fn_802778A8_arg1_MEMBERS };
#define T_fn_80277B28_out_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x28]; \
    s32 f34;
struct T_fn_80277B28_out { T_fn_80277B28_out_MEMBERS };
#define T_fn_80277B28_dest_MEMBERS \
    u8 p0[0x200]; \
    s32 f200;
struct T_fn_80277B28_dest { T_fn_80277B28_dest_MEMBERS };
#define T_fn_80278088_sub_MEMBERS \
    u8 p0[0x18]; \
    s32 f18; \
    u8 p1C[0x3C]; \
    s8 f58;
struct T_fn_80278088_sub { T_fn_80278088_sub_MEMBERS };
#define T_fn_802783C8_state_MEMBERS \
    void *f0; \
    s32 f4; \
    u8 p8[0x4]; \
    s32 fC; \
    u8 p10[0x88]; \
    s32 f98; \
    u8 p9C[0x58]; \
    s32 fF4;
struct T_fn_802783C8_state { T_fn_802783C8_state_MEMBERS };
#define T_fn_80278554_sub_MEMBERS \
    u8 p0[0xE4]; \
    s32 fE4; \
    s32 fE8; \
    u8 pEC[0x2C]; \
    s32 f118; \
    u8 p11C[0x20]; \
    s32 f13C; \
    u8 p140[0x24]; \
    s32 f164;
struct T_fn_80278554_sub { T_fn_80278554_sub_MEMBERS };
#define T_fn_80276504_logger_MEMBERS \
    void *f0;
struct T_fn_80276504_logger { T_fn_80276504_logger_MEMBERS };
#define T_fn_80278874_temp_r26_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    u8 p10[0x8]; \
    s32 f18; \
    u8 p1C[0x14]; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    u8 p3C[0x23]; \
    u8 f5F; \
    u8 p60[0x8]; \
    s32 f68;
struct T_fn_80278874_temp_r26 { T_fn_80278874_temp_r26_MEMBERS };
#define T_fn_80278CE0_arg2_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s16 fC; \
    s16 fE; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s16 f1C; \
    s16 f1E; \
    u8 p20[0x10]; \
    s32 f30; \
    void *f34; \
    s32 f38; \
    s32 f3C; \
    s16 f40;
struct T_fn_80278CE0_arg2 { T_fn_80278CE0_arg2_MEMBERS };
#define T_fn_80278CE0_p2_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80278CE0_p2 { T_fn_80278CE0_p2_MEMBERS };
#define T_fn_80278CE0_p1_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80278CE0_p1 { T_fn_80278CE0_p1_MEMBERS };
#define T_fn_802791F0_arg0_MEMBERS \
    u8 p0[0x9B8]; \
    u32 f9B8; \
    u32 f9BC; \
    u32 f9C0; \
    u32 f9C4;
struct T_fn_802791F0_arg0 { T_fn_802791F0_arg0_MEMBERS };
#define T_fn_80279858_arg2_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    u8 p44[0x4]; \
    s32 f48; \
    u8 p4C[0x4]; \
    s64 f50; \
    s32 f58; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    s16 f68; \
    s16 f6A; \
    u8 f6C; \
    u8 f6D; \
    u8 f6E; \
    u8 f6F; \
    u8 f70; \
    u8 f71; \
    u8 f72; \
    u8 f73; \
    u8 f74; \
    u8 f75; \
    u8 f76; \
    u8 f77; \
    u8 f78; \
    u8 f79; \
    u8 f7A; \
    u8 p7B[0x1]; \
    s16 f7C;
struct T_fn_80279858_arg2 { T_fn_80279858_arg2_MEMBERS };
#define T_fn_80279858_arg1_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x38]; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    s32 f60; \
    u8 p64[0x4]; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    u8 p78[0x8]; \
    s32 f80; \
    u8 p84[0x1C]; \
    s32 fA0; \
    s32 fA4; \
    s32 fA8; \
    s32 fAC; \
    s32 fB0; \
    s32 fB4; \
    s16 fB8; \
    s16 fBA; \
    u8 pBC[0x1]; \
    u8 fBD; \
    u8 fBE; \
    u8 fBF; \
    u8 pC0[0x1]; \
    u8 fC1; \
    u8 fC2; \
    u8 fC3; \
    u8 fC4; \
    u8 fC5; \
    u8 fC6; \
    u8 fC7; \
    u8 fC8; \
    u8 fC9; \
    u8 fCA; \
    u8 fCB; \
    u8 fCC; \
    u8 pCD[0x1B]; \
    s64 fE8; \
    u8 pF0[0x10]; \
    s16 f100;
struct T_fn_80279858_arg1 { T_fn_80279858_arg1_MEMBERS };
#define T_fn_80279A5C_p_MEMBERS \
    u8 p0[0x238]; \
    s32 f238;
struct T_fn_80279A5C_p { T_fn_80279A5C_p_MEMBERS };
#define T_fn_80279F54_arg3_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s16 fC; \
    s16 fE;
struct T_fn_80279F54_arg3 { T_fn_80279F54_arg3_MEMBERS };
#define T_fn_8027A3B4_frame_MEMBERS \
    s32 f0; \
    u8 p4[0x60]; \
    s32 f64;
struct T_fn_8027A3B4_frame { T_fn_8027A3B4_frame_MEMBERS };
#define T_fn_8027A8AC_spC_MEMBERS \
    u8 p0[0x44]; \
    s32 f44; \
    s32 f48;
struct T_fn_8027A8AC_spC { T_fn_8027A8AC_spC_MEMBERS };
#define T_fn_8027A984_entry_MEMBERS \
    s32 f0; \
    u8 p4[0x50]; \
    s32 f54; \
    u8 p58[0xC]; \
    s32 f64; \
    u8 p68[0x88]; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
struct T_fn_8027A984_entry { T_fn_8027A984_entry_MEMBERS };
#define T_fn_80277C5C_dim_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    u8 p18[0x8]; \
    s32 f20;
struct T_fn_80277C5C_dim { T_fn_80277C5C_dim_MEMBERS };
#define T_fn_8027939C_slot_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    u8 p14[0x80]; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    s32 fA4; \
    s32 fA8; \
    u8 pAC[0x4]; \
    s32 fB0; \
    s32 fB4; \
    s32 fB8; \
    s32 fBC; \
    s32 fC0; \
    s32 fC4; \
    u8 pC8[0x20]; \
    s32 fE8; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    s32 fFC; \
    s32 f100; \
    s32 f104;
struct T_fn_8027939C_slot { T_fn_8027939C_slot_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80276C7C_arg3_2 T_fn_80276C7C_arg3_2;
typedef struct T_fn_80276C7C_arg1_2 T_fn_80276C7C_arg1_2;
typedef struct T_fn_802775AC_sub_2 T_fn_802775AC_sub_2;
typedef struct T_fn_80277B28_out_2 T_fn_80277B28_out_2;
#define T_fn_80276C7C_arg3_2_MEMBERS \
    u32 f0; \
    u32 f4;
struct T_fn_80276C7C_arg3_2 { T_fn_80276C7C_arg3_2_MEMBERS };
#define T_fn_80276C7C_arg1_2_MEMBERS \
    u8 p0[0x10]; \
    s64 f10;
struct T_fn_80276C7C_arg1_2 { T_fn_80276C7C_arg1_2_MEMBERS };
#define T_fn_802775AC_sub_2_MEMBERS \
    u8 unused;
struct T_fn_802775AC_sub_2 { T_fn_802775AC_sub_2_MEMBERS };
#define T_fn_80277B28_out_2_MEMBERS \
    u8 unused;
struct T_fn_80277B28_out_2 { T_fn_80277B28_out_2_MEMBERS };
/* This file's .rodata from 0x803D1EE0: the frame rates (x1000) by stream kind, the timecode converters by kind and
   field mode, then the functions' literal constants. */

extern const s32 lbl_803D1EE0[10];

static u32 s_savedInfo[9];
static u8 s_saved28[8];
static u8 s_saved30[0x40];
static s32 s_saved70[1];
static s32 s_saved74;
static s32 s_saved78;
static s32 s_saved7C; /* never referenced: mwcc places it last (0x7C); the seven statics are the DOL's lbl_80489F58 (0x80) */

extern u8 lbl_80415104[];
extern u8 lbl_804152AC[];

typedef struct CriTimeBlock76504 { s64 v[4]; } CriTimeBlock76504;
typedef struct CriTimeRecord76504 { s32 v[11]; } CriTimeRecord76504;

static inline s32 CriStatus76504(void *self,s32 status,s32 bytes) {
s32 SFLIB_SetErr(s32,s32);
if(status==0)goto ok;
if(status==-2)goto error2;
if(status==-3)goto error3;
goto other;
ok:return 0;
error2:if(bytes>0)return 0;return SFLIB_SetErr((s32)self,-2);
error3:if(bytes>0)return 0;return SFLIB_SetErr((s32)self,-3);
other:return SFLIB_SetErr((s32)self,0xff000f04);
}

M2C_UNK memcpy();

extern u8 lbl_804151D8[];
typedef struct CriWordPair78874 { s32 hi, lo; } CriWordPair78874;
typedef struct CriDecodeWork78874 { u8 header[0x38]; s32 used, count; s16 type; } CriDecodeWork78874;

typedef struct CriWords128 { u32 w[32]; } CriWords128;

void fn_8026C190(void *, const void *, u32);

static inline u8 *CriFindFrameById(void *obj, s32 id) {
 s32 i; u8 *p=(u8*)obj+0x27F8;
 for(i=0;i<16;i++,p+=0x110) if(((T_fn_8027A3B4_frame *)p)->f64==id) return p;
 return 0;
}
static inline u8 *CriFindFrameForBuffer(void *obj, void *buffer) {
 s32 i; u8 *frames=(u8*)obj+0x27F8; u8 *p=(u8*)obj+0x1758;
 for(i=0;i<16;i++,p+=0x88) if(p+8==buffer) return frames+i*0x110;
 return 0;
}
static inline u8 *CriFindFrameSlot(S_CriFindFrameSlot_80276504 *obj, void *frame) {
 s32 i, n=obj->f27EC; u8 *entry=(u8*)obj+0x27F8;
 for(i=0;i<n;i++,entry+=0x110) { if(entry==frame) return (u8*)((s32)obj+i*0x88+0x1758); }
 return 0;
}
static inline s32 *CriFindFrameSlotA23C(S_CriFindFrameSlot_80276504 *obj, void *frame) {
 u8 *entry=(u8*)obj+0x27F8; s32 i, n=obj->f27EC;
 for(i=0;i<n;i++,entry+=0x110) { if(entry==frame) return (s32*)((s32)obj+i*0x88+0x1758); }
 return 0;
}

s32 SFLIB_SetErr();

s32 fn_8027E748(s32, s32);

extern const s32 lbl_803D1C64[25];

M2C_UNK SFD_SetCond(s32, M2C_UNK, s32);

typedef struct CriState24 { s32 words[6]; } CriState24;

typedef struct CriQueueEntry { s64 time; s32 value, flags; } CriQueueEntry;

typedef struct CriInfo44 { s32 words[11]; } CriInfo44;

typedef struct { s32 unk0; s32 unk4; } Unk8027E224Sub;

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

#

typedef struct {
    s32 start;
    s32 size;
} BufRange;

typedef struct SavedInfo {
    u32 words[9];
} SavedInfo;

typedef struct SavedHead {
    s32 words[8];
} SavedHead;

M2C_UNK memcmp(void *arg0, void *arg1, s32 arg2);

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

s32 SJRBF_GetFlowCnt(void *arg0, s32 arg1, s32 arg2);

s32 fn_80257470(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802574C8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802577A4(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80257B40(s32 arg0, void *arg1, s32 arg2);

s32 fn_80257C74(u8 *arg0, s32 arg1, u8 *arg2);

void fn_80257DA4(s32 arg0, s32 arg1);
void fn_80257E4C(void *arg0);

s32 fn_80257EB0(void *arg0, void *arg1);
s32 fn_80257F2C(void *arg0, s32 *arg1);
s32 fn_80257F8C(void *arg0,s32 *arg1,s32 *arg2,s32 *arg3);

s32 fn_80258054(void *arg0, s32 *arg1, s32 *arg2);

void fn_802581E4(void *arg0, s32 arg1, s32 arg2);

void fn_802581F8(void *arg0, s32 *arg1, s32 *arg2);

s32 fn_8025821C(s32 arg0p,void *arg1p);

s32 fn_80258420(s32 arg0, s32 *arg1, s32 *arg2);

void fn_80286564(void *, s32, u32);

M2C_UNK fn_80259F3C(void);

void fn_8025A174(void *arg0, s32 *arg1, s32 *arg2);

s32 fn_8025A188(u8 *arg0);

s32 fn_8025A244(s32 arg0,s32 arg1,s32 arg2);

/* intra bloc window through the mask table at mpv + 0x9B0 (and scaled by 8) */

void fn_8026ED68(void *arg0);

void fn_8026F750(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802707E8(s32 arg0, s32 arg1);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_802708D4(void *arg0, s32 arg1, s32 arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

M2C_UNK fn_80272BE4(void *arg0, u32 arg1);

s32 SFLIB_CheckHn(void *arg0);

M2C_UNK SFLIB_LockCs(M2C_UNK *arg0);

M2C_UNK SFLIB_UnlockCs(M2C_UNK *arg0);

s32 fn_80274FD8(void);

s32 fn_80275074(void);

s32 fn_80275098(void *arg0);

s32 fn_80275B40(void *arg0, s32 arg1, s32 *arg2);

#pragma global_optimizer off
static inline s32 IsTimeUp_80278088(S_IsTimeUp_80278088_80276504 *arg0, s32 *busy, s32 *tm) {
    s32 fn_80286470(s32, s32, s32, s32);
    s32 t = arg0->f2678;
    if (t < 0) return 0;
    if (*busy != 0) return 0;
    return fn_80286470(t, arg0->f267C, tm[9], tm[10]) == 0;
}

static inline s32 IsChannelFree_80278088(S_IsChannelFree_80278088_80276504 *arg0, s32 kind) {
    s32 v;
    switch (kind) {
    case 1:
        v = arg0->fA24;
        break;
    case 2:
        v = arg0->fA28;
        break;
    case 3:
        v = arg0->fA2C;
        break;
    default:
        return 1;
    }
    return v == 0;
}

s32 fn_80276504(u8 *self, s32 *input, s32 stream, s32 flags, s32 *status) {
void SFSET_SetCond(s32,s32,s32);s32 fn_8027E748(s32,s32);
s32 SFLIB_SetErr(s32,s32);s32 fn_8027AB18(void*,s32,s32);
s64 fn_80276C7C(void*,void*,void*,void*,s32,s64*,s32);
void fn_80276F54(u8*,u8*,s32);void fn_802775AC(void*,void*,s64,s32);
s32 fn_802779F8(void*,void*,void*,s32);
s32 fn_8027DB18(void*,s32,u32,CriQueueEntry*);
void fn_8027F824(s32*,s32*,s32*);
extern void *lbl_8047726C[];
CriTimeBlock76504 a,b,c;
CriQueueEntry queue;
s64 outTime;
s32 result,bytes,initial,t0,t1,rate,n2,n1,n3,n0;
void *logger; s32 found,codec,channel;
s32 mask;
s32 changed;
s32 test;
s32 height;
CriTimeRecord76504 *last;
s32 first;
s32 enabled;
s32 limit;
CriTimeRecord76504 *latest;
s32 id;
s32 cbarg;
CriTimeRecord76504 *rec;
s32 feature;
void *decoder;
void *other;
CriTimeRecord76504 *base;
u8 *packet;
void *display;
void (*callback)(s32,s32,s32);
u8 *state;
s32 lastTime;
s32 mode;
s32 delta;
s64 time;
mask=flags;
state=((u8 *)((Obj803D1C28 *)self)->f2068);decoder=((Obj803D1C28_f2068 *)state)->f0;packet=state+0x14;
rec=(CriTimeRecord76504*)((u8*)self+0xda8);
((Obj803D1C28 *)self)->f3908=0;
fn_802581E4(decoder,((Obj803D1C28 *)self)->f3904,((Obj803D1C28 *)self)->f3900);
initial=SJRBF_GetFlowCnt((void*)stream,0,1);
logger=lbl_8047726C[0];if(logger){
((T_lbl_80415104 *)lbl_80415104)->fC=decoder;((T_lbl_80415104 *)lbl_80415104)->f18=&initial;
M2C_FIELD(*(void**)logger,void(**)(void*,void*),0x24)(logger,lbl_80415104+4);
}
*status=fn_8025821C((s32)decoder,(void*)stream);
bytes=SJRBF_GetFlowCnt((void*)stream,0,1)-initial;
result=CriStatus76504(self,*status,bytes);
logger=lbl_8047726C[0];if(logger){
((T_lbl_80415104 *)lbl_80415104)->f74=&bytes;((T_lbl_80415104 *)lbl_80415104)->f80=status;((T_lbl_80415104 *)lbl_80415104)->f8C=&result;
M2C_FIELD(*(void**)logger,void(**)(void*,void*),0x24)(logger,lbl_80415104+0x6c);
}
delta=bytes;fn_802708D4(self,((Obj803D1C28 *)self)->f2070,delta);((Obj803D1C28 *)self)->f9B8+=delta;
if(delta>0)((Obj803D1C28 *)self)->f50=1;
if(result)return result;
if(*status==-2)return 0;
*status=fn_80257EB0(decoder,packet);
if(*status)return SFLIB_SetErr((s32)self,0xff000f05);
feature=mask&0x40;
if(feature&&fn_8027AB18(self,((T_fn_80276504_packet *)packet)->f0,((T_fn_80276504_packet *)packet)->f4)){*status=-2;return 0;}
mode=((T_fn_80276504_packet *)packet)->f18;
if(mode==1)((Obj803D1C28_f2068 *)state)->fFC=0;
else if(((Obj803D1C28 *)self)->f40==3){
display=((Obj803D1C28_f2068 *)state)->fEC;
if(display){height=((Obj803D1C28_f2068_fE8 *)display)->f7C;
if(mode==2){if(((T_fn_80276504_packet *)packet)->f14<height&&height<512)((Obj803D1C28_f2068 *)state)->fFC=1;}
else if(mode==3&&((T_fn_80276504_packet *)packet)->f14>=height)((Obj803D1C28_f2068 *)state)->fFC=1;
}}
fn_802581F8(decoder,0,(s32*)((u8*)self+0x3908));
id=((T_fn_80276504_packet *)packet)->f30;
if(((Obj803D1C28_f2068 *)state)->f94!=id){((Obj803D1C28_f2068 *)state)->f94=id;((Obj803D1C28_f2068 *)state)->f98=1;}
else ((Obj803D1C28_f2068 *)state)->f98=0;
if(feature){
callback=M2C_FIELD(self,void(**)(s32,s32,s32),0xd64);cbarg=((Obj803D1C28 *)self)->fD68;
if(callback){found=fn_80257470(input[0],input[1],1);if(found)callback(cbarg,input[0],found+4-input[0]);}
}
found=fn_80257470(input[0],input[1],4);changed=((Obj803D1C28_f2068 *)state)->f98;other=((Obj803D1C28 *)self)->f2068;
channel=((Obj803D1C28 *)self)->f2070;time=-1;outTime=-1;
if(found){
fn_8027DB18(self,channel,found,&queue);
codec=lbl_803D1EE0[((T_fn_80276504_packet *)packet)->f10];
if(((Obj803D1C28 *)self)->f88&&((Obj803D1C28 *)self)->fF4!=-1)codec=((Obj803D1C28 *)self)->fF4;
time=fn_80276C7C((u8*)self+0xd98,(u8*)other+0xa0,packet,&queue,changed,&outTime,codec);
}
M2C_FIELD(state,s64*,0x100)=outTime;
if(!(mask&((Obj803D1C28_f2068 *)state)->f8))return 0;
fn_80276F54(self,packet,((Obj803D1C28_f2068 *)state)->f98);
mask=((Obj803D1C28_f2068 *)state)->f98;
enabled=fn_8027E748((s32)self,0x34);
if(!enabled){
if(time<0&&((T_fn_80276504_packet *)packet)->f30!=0&&((T_fn_80276504_packet *)packet)->f57==0){
if(mask){
last=rec+2;
if(!last->v[0])test=0;
else{
a=M2C_FIELD(self,CriTimeBlock76504*,0xdb4);fn_8027F824((s32*)&a,&t0,&rate);
fn_8027F824(&last->v[1],&t1,&rate);
limit=rate*fn_8027E748((s32)self,0x35);
lastTime=t1;first=t0;
if(first<=lastTime)test=1;else test=lastTime+limit<=first;
}
if(test)goto enable;
}
}else{
enable:
SFSET_SetCond((s32)self,0x34,1);enabled=1;
}
}
if(enabled==1)fn_802775AC(self,packet,time,mask);
base=rec+1;
if(!base->v[0]){
b=M2C_FIELD(self,CriTimeBlock76504*,0xdb4);((s32*)&b)[6]=0;
fn_8027F824((s32*)&b,&n1,&n2);
*(CriTimeBlock76504*)&base->v[1]=b;base->v[9]=n1;base->v[10]=n2;base->v[0]=1;
}
last=rec+2;
latest=rec+4;
c=M2C_FIELD(self,CriTimeBlock76504*,0xdb4);
fn_8027F824((s32*)&c,&n0,&n3);
*(CriTimeBlock76504*)&latest->v[1]=c;latest->v[9]=n0-((Obj803D1C28 *)self)->fDF8;latest->v[10]=n3;latest->v[0]=1;
if(last->v[9]<=latest->v[9]){
*last=*latest;
}
result=fn_802779F8(self,decoder,packet,(s32)input);
logger=lbl_8047726C[0];if(logger){
((T_lbl_804152AC *)lbl_804152AC)->fC=packet+0x18;((T_lbl_804152AC *)lbl_804152AC)->f18=packet+0x30;((T_lbl_804152AC *)lbl_804152AC)->f24=packet+0x68;((T_lbl_804152AC *)lbl_804152AC)->f30=(u8*)self+0xe7c;
M2C_FIELD(*(void**)logger,void(**)(void*,void*),0x24)(logger,lbl_804152AC+4);
}
return result;
}

s64 fn_80276C7C(void *arg0, void *arg1, void *arg2, void *arg3, s32 arg4, s64 *arg5, s32 arg6);
s64 fn_80276C7C(void *arg0, void *arg1, void *arg2, void *arg3, s32 arg4, s64 *arg5, s32 arg6) {
 s64 value, result, offset;
 s32 maximum, delta, previous, extra;
 u32 low,high;
 s32 newCount,oldCount;
 s32 count=((T_fn_80276504_packet *)arg2)->f14;
 if(((S80276C7C *)arg0)->f150<0) {
 value=((T_fn_80276C7C_arg3 *)arg3)->f0;
 if(value<0)return -1;
 offset=value-((s64)90000000*count)/arg6;
 ((S80276C7C *)arg0)->f150=offset>0?offset:0;
 }
 result=((T_fn_80276C7C_arg3 *)arg3)->f0;
 if(result>=0 && memcmp((u8*)arg1+0x10,arg3,4)!=0) {
 result-=((S80276C7C *)arg0)->f150;
 result=result>0?result:0;
 high=((T_fn_80276C7C_arg3_2 *)arg3)->f0;
 low=((T_fn_80276C7C_arg3_2 *)arg3)->f4;
 ((T_fn_80276C7C_arg1 *)arg1)->f14=low;
 ((T_fn_80276C7C_arg1 *)arg1)->f10=high;
 high=((T_fn_80276C7C_arg3 *)arg3)->f8;
 low=((T_fn_80276C7C_arg3 *)arg3)->fC;
 ((T_fn_80276C7C_arg1 *)arg1)->f1C=low;
 ((T_fn_80276C7C_arg1 *)arg1)->f18=high;
 ((T_fn_80276C7C_arg1 *)arg1)->f4=0;
 ((T_fn_80276C7C_arg1 *)arg1)->f0=count;
 if(((T_fn_80276504_packet *)arg2)->f18==3)((T_fn_80276C7C_arg1 *)arg1)->f8=1;
 else ((T_fn_80276C7C_arg1 *)arg1)->f8=0;
 *arg5=((T_fn_80276C7C_arg3 *)arg3)->f0;
 } else {
 result=((T_fn_80276C7C_arg1_2 *)arg1)->f10-((S80276C7C *)arg0)->f150;
 result=result>0?result:0;
 if(arg4) {
 oldCount=((T_fn_80276C7C_arg1 *)arg1)->f4;
 newCount=((T_fn_80276C7C_arg1 *)arg1)->f8;
 ((T_fn_80276C7C_arg1 *)arg1)->f0=0;
 newCount+=oldCount;
 newCount++;
 ((T_fn_80276C7C_arg1 *)arg1)->f4=newCount;
 ((T_fn_80276C7C_arg1 *)arg1)->f8=0;
 }
 previous=((T_fn_80276C7C_arg1 *)arg1)->f0;
 extra=((T_fn_80276C7C_arg1 *)arg1)->f8;
 delta=count-previous;
 maximum=delta;
 if(extra>delta)maximum=extra;
 ((T_fn_80276C7C_arg1 *)arg1)->f8=maximum;
 result+=((s64)90000000*(((T_fn_80276C7C_arg1 *)arg1)->f4+delta))/arg6;
 result=result>0?result:0;
 }
 return result;
}
void fn_80276F54();
#pragma global_optimizer on
#define KEEP(T, x) x = (T)(u32)x
#define KEEPP(T, x) x = (T)(u32)x
#define RI ((RingEnt *)((u8 *)ring + o4))
void fn_80276F54(u8 *arg0, u8 *arg1, s32 arg2) {
    typedef struct { s16 a; s16 b; } RingEnt;
    typedef struct { s32 w[11]; } Blk44;
    void fn_8027F824(s32 *, s32 *, s32 *);
    s32 end;
    s32 start;
    RingEnt *ring;
    u8 *mgr;
    u8 *p;
    s32 i;
    s32 ti; s32 o4; RingEnt *e; s32 pa;
    s32 j;
    s32 k;
    s16 v;
    RingEnt *previous;
    s32 t;
    s32 spC;
    s32 sp8;

    ring = (RingEnt *)(arg0 + 0x1268);
    ((Obj803D1C28 *)arg0)->fDB4 = ((T_fn_80276504_packet *)arg1)->f10;
    mgr = ((Obj803D1C28 *)arg0)->f2068;
    ((Obj803D1C28 *)arg0)->fDB8 = ((T_fn_80276504_packet *)arg1)->f1C;
    ((Obj803D1C28 *)arg0)->fDBC = ((T_fn_80276504_packet *)arg1)->f20;
    ((Obj803D1C28 *)arg0)->fDC0 = ((T_fn_80276504_packet *)arg1)->f24;
    ((Obj803D1C28 *)arg0)->fDC4 = ((T_fn_80276504_packet *)arg1)->f28;
    ((Obj803D1C28 *)arg0)->fDC8 = ((T_fn_80276504_packet *)arg1)->f2C;
    ((Obj803D1C28 *)arg0)->fDCC = ((T_fn_80276504_packet *)arg1)->f14;
    ((Obj803D1C28 *)arg0)->fDD0 = ((T_fn_80276504_packet *)arg1)->f54;
    ((Obj803D1C28 *)arg0)->fDD2 = 0;
    if (arg2 != 0) {
        for (i = 0; i < 64; i++) {
            ring[i].a = -1;
        }
        ring[0].b = -1;
    } else if ((u32)(((T_fn_80276504_packet *)arg1)->f18 - 1) <= 1) {
        p = ((u8 *)((Obj803D1C28_f2068 *)mgr)->fEC);
        if (p != NULL) {
            end = ((T_fn_80276504_packet *)arg1)->f14;
            start = ((Obj803D1C28_f2068_fE8 *)p)->f7C;
            if (end < ((Obj803D1C28_f2068_fE8 *)p)->f7C) {
                end += 0x400;
            }
            for (i = start + 1; i < end; i++) {
                ring[i % 64].a = -1;
            }
        }
    }
    ti = ((T_fn_80276504_packet *)arg1)->f14 % 64; KEEP(s32, ti);
    o4 = ti * 4; KEEP(s32, o4);
    *(s16 *)((u32)ring + (u32)o4) = ((Obj803D1C28 *)arg0)->fDD0;
    e = RI; KEEPP(RingEnt *, e);
    if (arg2 != 0) {
        e->b = 0;
    } else if (((T_fn_80276504_packet *)arg1)->f14 == 0 && ring[0].b == -1) {
        ring[0].b = 0;
    } else {
        for (j = 0; j < 64; j++) {
            k = (ti - j + 63) % 64;
            previous=&ring[k];
            pa = previous->a; KEEP(s32, pa);
            if (pa != -1) {
                ((RingEnt *)((s32)ring + o4))->b = pa + previous->b;
                break;
            }
        }
    }
    ((Obj803D1C28 *)arg0)->fDD2 = ((RingEnt *)((s32)ring + o4))->b;
    if (((T_fn_80276504_packet *)arg1)->f18 == 3 && e->a != 0) {
        p = ((u8 *)((Obj803D1C28_f2068 *)mgr)->fEC);
        if (p != NULL) {
            { RingEnt *q = &ring[((Obj803D1C28_f2068_fE8 *)p)->f7C % 64]; q = (RingEnt *)(u32)q; v = e->a + ((RingEnt *)((s32)ring + o4))->b; q->b = v; }
            ((Obj803D1C28_f2068_fE8 *)((u8 *)((Obj803D1C28_f2068 *)mgr)->fEC))->f3A = v;
            p = ((u8 *)((Obj803D1C28_f2068 *)mgr)->fEC);
            fn_8027F824((s32 *)(p + 0x1C), &sp8, &spC);
            t = sp8 - ((Obj803D1C28 *)arg0)->fDF8;
            ((Obj803D1C28_f2068_fE8 *)p)->f3C = t;
            ((Obj803D1C28_f2068_fE8 *)p)->f40 = spC;
            ((Obj803D1C28_f2068_fE8 *)p)->f18 = 1;
            if (((Obj803D1C28 *)arg0)->fE24 <= t) {
                *(Blk44 *)(arg0 + 0xE00) = *(Blk44 *)(p + 0x18);
            }
            p = ((u8 *)((Obj803D1C28_f2068 *)mgr)->fEC);
            ((Obj803D1C28_f2068_fE8 *)p)->f48 = ((Obj803D1C28_f2068_fE8 *)p)->f40;
            t = ((Obj803D1C28 *)arg0)->fEFC + (((Obj803D1C28_f2068_fE8 *)p)->f3C - ((Obj803D1C28 *)arg0)->fED4);
            ((Obj803D1C28_f2068_fE8 *)p)->f44 = t;
            ((Obj803D1C28_f2068_fE8 *)p)->f58 = ((Obj803D1C28_f2068_fE8 *)p)->f3C;
            ((Obj803D1C28_f2068_fE8 *)p)->f5C = ((Obj803D1C28_f2068_fE8 *)p)->f3C + ((Obj803D1C28 *)arg0)->fEFC;
            if (((Obj803D1C28 *)arg0)->f1020 < t) {
                ((Obj803D1C28 *)arg0)->f1020 = t;
                ((Obj803D1C28 *)arg0)->f1024 = ((Obj803D1C28_f2068_fE8 *)p)->f48;
            }
        }
    }
}
#undef KEEP
#undef KEEPP
#undef RI

void fn_802775AC(void *arg0, void *arg1, s64 time, s32 flag);
void fn_802775AC(void *arg0, void *arg1, s64 time, s32 flag) {
 void fn_802776D0(s64,s32,s32,s32,void *);
 void fn_802778A8(void *,void *);
 void *sub=(u8*)arg0+0xD98;
 s32 a=((T_fn_80276504_packet *)arg1)->f10;
 s32 b=((T_fn_80276504_packet *)arg1)->f1C;
 s32 index=((T_fn_80276504_packet *)arg1)->f14;
 if(time>=0) {
 fn_802776D0(time,a,b,index,(u8*)sub+0x1C);
 return;
 }
 if(((T_fn_802775AC_sub *)sub)->f68==0) {
 if(((s32)((Obj803D1C28 *)arg0)->f2670)==0) {
 ((T_fn_802775AC_sub *)sub)->f1C=a;
 ((T_fn_802775AC_sub *)sub)->f20=0;
 ((T_fn_802775AC_sub *)sub)->f24=0;
 ((T_fn_802775AC_sub *)sub)->f28=0;
 ((T_fn_802775AC_sub *)sub)->f2C=0;
 ((T_fn_802775AC_sub *)sub)->f30=0;
 return;
 }
 return;
 }
 if(flag) {
 s16 v;
 fn_802778A8((u8*)sub+0x6C,(u8*)sub+0x1C);
 v=((T_fn_802775AC_sub *)sub)->f3A;
 ((T_fn_802775AC_sub *)sub)->f4D2=v;
 M2C_FIELD((u8*)sub+(index%64)*4,s16*,0x4D2)=v;
 return;
 }
 M2C_FIELD(sub,CriState24*,0x1C)=M2C_FIELD(sub,CriState24*,0x6C);
}

void fn_802776D0(s64 time,s32 index,s32 drop,s32 offset,void *out);
void fn_802776D0(s64 time,s32 index,s32 drop,s32 offset,void *out) {
s64 fn_80286634(s64,s64,s64);
extern const s32 lbl_803D1EE0[];
extern const void *const lbl_803D1C28[];
const s32 *tabBase=(const s32*)(lbl_803D1C28);
const s32 *fpsTab=tabBase+0xf;
s32 rate=lbl_803D1EE0[index];
s32 fps;

s32 ticks;
s32 remain,hours,minutes,seconds;
struct {s32 value;} last;
s32 frames;
s32 tens;
const s32 *table;
fpsTab+=index;
fps=*fpsTab;
ticks=(s32)fn_80286634(time,rate*2,90000000);
frames=ticks>>1;
frames-=offset;
((T_fn_802776D0_out *)out)->f1E=ticks&1;
frames=frames>0?frames:0;
((T_fn_802776D0_out *)out)->f0=index;
((T_fn_802776D0_out *)out)->f4=drop;
if(drop) {
if(rate==29970) goto rate30;
if(rate==59940) goto rate60;
goto normal;
rate30: table=tabBase+0x18; goto convert;
rate60: table=tabBase+0x20;
convert:
hours=frames/table[0];
remain=frames%table[0];
tens=remain/table[1];
remain%=table[1];
if(remain<table[2]) {
minutes=0; seconds=remain/table[5]; last.value=remain%table[5];
} else {
remain-=table[2];
minutes=remain/table[3]+1; remain%=table[3];
if(remain<table[4]) {seconds=0;last.value=remain+table[7];}
else {remain-=table[4]; seconds=remain/table[5]+1; last.value=remain%table[5];}
}
minutes+=table[6]*tens;
} else {
normal:
remain=frames/fps;
last.value=frames-remain*fps;
tens=remain/60;
seconds=remain%60;
hours=tens/60;
minutes=tens%60;
}
((T_fn_802776D0_out *)out)->f8=hours;
((T_fn_802776D0_out *)out)->fC=minutes;
((T_fn_802776D0_out *)out)->f10=seconds;
((T_fn_802776D0_out *)out)->f14=last.value;
}

#pragma push
#pragma opt_propagation off
void fn_802778A8(void *arg0,void *arg1);
void fn_802778A8(void *arg0,void *arg1) {
s32 half,type,hours,minutes,seconds,frames,field,rate,v,w;
hours=((S802778A8 *)arg0)->f8;
minutes=((S802778A8 *)arg0)->fC;
seconds=((S802778A8 *)arg0)->f10;
type=((S802778A8 *)arg0)->f0;
v=((volatile S802778A8 *)arg0)->f1E;
w=((S802778A8 *)arg0)->f1C;
half=w+v;
rate=lbl_803D1C64[type];
frames=((S802778A8 *)arg0)->f14+((S802778A8 *)arg0)->f18+1;
frames+=half/2;
field=half%2;
seconds+=frames/rate;
frames%=rate;
minutes+=seconds/60;
seconds%=60;
hours+=minutes/60;
minutes%=60;
if(((S802778A8 *)arg0)->f4!=0 && seconds==0 && minutes%10!=0 && (u32)frames<=1) frames=2;
((T_fn_802778A8_arg1 *)arg1)->f0=type;
((T_fn_802778A8_arg1 *)arg1)->f4=((S802778A8 *)arg0)->f4;
((T_fn_802778A8_arg1 *)arg1)->f8=hours;
((T_fn_802778A8_arg1 *)arg1)->fC=minutes;
((T_fn_802778A8_arg1 *)arg1)->f10=seconds;
((T_fn_802778A8_arg1 *)arg1)->f14=frames;
((T_fn_802778A8_arg1 *)arg1)->f1E=field;
}
#pragma pop
s32 fn_802779F8(void *arg0, void *arg1, void *arg2, s32 arg3);
s32 fn_802779F8(void *arg0, void *arg1, void *arg2, s32 arg3) {
    s32 fn_8027E748(s32,s32);
    s32 SFLIB_SetErr(s32,s32);
    void fn_80277B28(Obj803D1C28 *,s32,s32);
    s32 fn_80277C5C(void *,void *,s32,s32);
    s32 sp14,sp10,spC,sp8;
    s32 value,limit;
    s32 count,id;
    void *state;
    u8 *dst=(u8*)arg0+0x91C;
    state=((Obj803D1C28 *)arg0)->f2068;
    if(((T_fn_80277C5C_dim *)dst)->f10!=0) return 0;
    if(fn_80257F2C(arg1,&sp14)!=0) return SFLIB_SetErr((s32)arg0,0xFF000F16);
    fn_80257F8C(arg1,&sp10,&spC,&sp8);
    if(fn_8027E748((s32)arg0,0x3C)==0) ((Obj803D1C28_f2068 *)state)->f9C=0;
    else {
        limit=fn_802707E8((s32)arg0,1);
        value=sp8;
        if(value==-1) { value=sp10; sp8=value; }
        if(value<limit) limit=value;
        ((Obj803D1C28_f2068 *)state)->f9C=limit;
    }
    fn_80277B28(arg0,sp14,arg3);
    count=sp10; id=sp14;
    ((T_fn_80277C5C_dim *)dst)->f0=((T_fn_80276504_packet *)arg2)->f0;
    ((T_fn_80277C5C_dim *)dst)->f4=((T_fn_80276504_packet *)arg2)->f4;
    ((T_fn_80277C5C_dim *)dst)->f8=((T_fn_80276504_packet *)arg2)->f8;
    ((T_fn_80277C5C_dim *)dst)->fC=((T_fn_80276504_packet *)arg2)->fC;
    ((T_fn_80277C5C_dim *)dst)->f14=((T_fn_80276504_packet *)arg2)->f10;
    ((T_fn_80277C5C_dim *)dst)->f10=id;
    ((T_fn_80277C5C_dim *)dst)->f20=count;
    return fn_80277C5C(arg0,dst,id,count);
}

void fn_80277B28(Obj803D1C28 *arg0, s32 arg1, s32 arg2raw);
void fn_80277B28(Obj803D1C28 *arg0, s32 arg1, s32 arg2raw) {
 BufRange *arg2=(BufRange *)arg2raw;
 void *state;
 void *info;
 void *out;
 s32 size;
 s32 requested;
 u8 *dest;
 state=arg0->f2670;
 info=arg0->f2068;
 if(!state) out=0;
 else if(((Obj803D1C28_f2068 *)info)->f10>0) out=0;
 else out=(u8 *)state+0xAD0;
 if(out && ((T_fn_80277B28_out *)out)->f0==0) {
 requested=arg2->size;
 dest=(u8 *)out+0x38;
 size=0x200;
 if(requested<size) size=requested;
 ((T_fn_80277B28_dest *)dest)->f200=size;
 fn_8026C190(dest,(void *)arg2->start,size);
 if((u32)arg1==0x3FFFF) {
 ((T_fn_80277B28_out *)out)->f4=0;
 ((T_fn_80277B28_out *)out)->f8=0;
 } else {
 ((T_fn_80277B28_out *)out)->f4=arg1*50;
 ((T_fn_80277B28_out *)out)->f8=1;
 }
 M2C_FIELD(out,Unk8027E224Sub *,0xC)=M2C_FIELD(arg0,Unk8027E224Sub *,0xDD4);
 M2C_FIELD(out,Unk8027E224Sub *,0x14)=M2C_FIELD(arg0,Unk8027E224Sub *,0xDDC);
 M2C_FIELD(out,Unk8027E224Sub *,0x1C)=M2C_FIELD(arg0,Unk8027E224Sub *,0xDE4);
 M2C_FIELD(out,Unk8027E224Sub *,0x24)=M2C_FIELD(arg0,Unk8027E224Sub *,0xDEC);
 M2C_FIELD(out,Unk8027E224Sub *,0x2C)=M2C_FIELD(arg0,Unk8027E224Sub *,0xDF4);
 ((T_fn_80277B28_out *)out)->f34=arg0->fDFC;
 ((T_fn_80277B28_out *)out)->f0=1;
 }
}

static inline void SetPlanes_80277C5C(S_SetPlanes_80277C5C_80276504 *out, s32 *cur, s32 w, s32 h) {
    out->fD6 = (w + 31) / 32 * 32;
    out->fD4 = (w / 2 + 31) / 32 * 32;
    out->fD0 = cur[0];
    out->fC8 = out->fD0 + h * ((w + 31) / 32 * 32);
    out->fCC = out->fC8 + (h / 2) * ((w / 2 + 31) / 32 * 32);
    out->fE6 = (w + 31) / 32 * 32;
    out->fE4 = (w / 2 + 31) / 32 * 32;
    out->fE0 = cur[1];
    out->fD8 = out->fE0 + h * ((w + 31) / 32 * 32);
    out->fDC = out->fD8 + (h / 2) * ((w / 2 + 31) / 32 * 32);
}

s32 fn_80277C5C(void *arg0, void *arg1, s32 arg2, s32 arg3);
#define FRAME_SIZE_80277C5C(W, H) (((H * (((W + 31) / 32) * 32)) + (((H / 2) * ((((W / 2) + 31) / 32) * 32)) * 2)) + 32)
s32 fn_80277C5C(void *arg0, void *arg1, s32 arg2, s32 arg3)
{
  typedef struct 
  {
    u8 p0[0x40];
    s32 mode;
    u8 p1[0x2068 - 0x44];
    void *out;
    u8 p2[0x2788 - 0x206C];
    s32 w;
    s32 h;
    s32 base;
    u8 p3[0x279C - 0x2794];
    s32 count;
    s32 buf;
    s32 cur[2];
    s32 bufs[16];
    s32 nbuf;
    u8 p4[8];
    u8 ctx[1];
  } Dec;
  s32 SFLIB_SetErr(s32, s32);
  void fn_80279650(u8 *, s32 *, s32);
  s32 *dim = arg1;
  struct { void *p; } outs;
  s32 sizeA;
  s32 cA;
  s32 lA;
  s32 yq;
  s32 hq;
  s32 W;
  s32 H;
  s32 oldW;
  s32 oldH;
  s32 rawW;
  s32 rawH;
  s32 count;
  s32 frame;
  u8 *buf;
  s32 W2;
  s32 H2;
  s32 n;
  s32 i;
  s32 total;
  s32 used;
  s32 m;
  void *out;
  u8 *ctx;
  Dec *self;
  self = arg0;
  ctx = ((u8 *) arg0) + 0x27f8;
  rawW = dim[0];
  rawH = dim[1];
  oldW = ((self->w + 15) / 16) * 16;
  oldH = ((self->h + 15) / 16) * 16;
  cA = (((oldH / 2) * ((((oldW / 2) + 31) / 32) * 32)) * 2); cA = (s32)(u32)cA;
  yq = (oldW + 31) / 32; yq = *(s32 *)&yq;
  W = ((rawW + 15) / 16) * 16;
  hq = (rawH + 15) / 16; hq = (s32)(u32)hq;
  H = hq * 16;
  lA = (oldH * (yq * 32)); lA = (s32)(u32)lA; sizeA = (lA + cA) + 32;
  /* the `x = (s32)(u32)x` / `*(s32 *)&x` self-assignments pin evaluation order and register numbering; W2/H2 are copies of
     W/H assigned in both branches below */
  frame = FRAME_SIZE_80277C5C(W, H);
  count = self->count;
  outs.p = self->out;
  if ((FRAME_SIZE_80277C5C(W, H) * 2) > (sizeA * 2))
  {
    return SFLIB_SetErr((s32) self, 0xFF000F17);
  }
  buf = (u8 *) self->buf;
  if (self->buf == 0)
  {
    n = count;
    W2 = W; H2 = H;
  }
  else
  {
    total = count * sizeA;
    for (n = 1, used = frame; n <= 16; n++, used += frame)
    {
      if (used > total)
      {
        n--;
        break;
      }
    }

    if (n < count)
    {
      return SFLIB_SetErr((s32) self, 0xFF000F17);
    }
    W2 = W; H2 = H;
    self->cur[0] = self->base;
    self->cur[1] = self->base + frame;
    for (i = 0; i < n; i++)
    {
      self->bufs[i] = (s32) (buf + (i * frame));
    }

  }
  SetPlanes_80277C5C(outs.p, self->cur, W2, H2);
  if (self->mode == 3)
  {
    m = (n < 14) ? n : 14;
    self->nbuf = m + 2;
    fn_80279650(ctx, self->cur, 2);
    fn_80279650(ctx + 0x220, self->bufs, m);
  }
  else
  {
    m = 16;
    if (n < 16)
    {
      m = n;
    }
    self->nbuf = m;
    fn_80279650(ctx, self->bufs, m);
  }
  return 0;
}
#undef FRAME_SIZE_80277C5C

s32 fn_80278088(void *arg0, s32 *arg1) {
    s32 fn_80282314(void *, s32 *);
    s32 fn_80278488(Obj803D1C28 *arg0, s32 arg1, s32 *arg2);
    s32 fn_80278554(Obj803D1C28 *arg0, s32 arg1);
    void fn_802783C8(Obj803D1C28 *arg0, void *arg1, s32 arg2);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415384[];
    extern const char lbl_803D1CC8[];
    s32 result;
    s32 done;
    s32 ok;
    void *obj;
    s32 kind;
    void *state;
    u8 *sub;
    CriTimeRecord76504 *rec;
    s32 *tm;
    s32 *busy;

    state = ((Obj803D1C28 *)arg0)->f2068;
    sub = (u8 *)state + 0x14;
    if (fn_8027E748((s32)arg0, 0x2F) == 1) {
        return 1;
    }
    result = fn_80282314(arg0, &done);
    if (done != 0) {
        return result;
    }
    if (fn_8027E748((s32)arg0, 0x27) == 1) {
        return 0;
    }
    if (((T_fn_80278088_sub *)sub)->f58 != 0) {
        return ((T_fn_802783C8_state *)state)->fF4;
    }
    kind = ((T_fn_80278088_sub *)sub)->f18;
    rec = (CriTimeRecord76504 *)((u8 *)arg0 + 0xDD4);
    rec++; rec++; rec++;
    tm = rec->v;
    rec++; rec++;
    busy = (s32 *)rec;
    if (IsTimeUp_80278088(arg0, busy, tm)) {
        obj = lbl_8047726C[0];
        if (obj) {
            ((T_lbl_80415384 *)lbl_80415384)->fC = arg0;
            ((T_lbl_80415384 *)lbl_80415384)->f18 = lbl_803D1CC8;
            M2C_FIELD(*(void **)obj, void (**)(void *, void *), 0x24)(obj, lbl_80415384 + 4);
        }
        result = 1;
        goto end;
    }
    if (IsChannelFree_80278088(arg0, kind)) {
        obj = lbl_8047726C[0];
        if (obj) {
            ((T_lbl_80415384 *)lbl_80415384)->fC = arg0;
            ((T_lbl_80415384 *)lbl_80415384)->f18 = lbl_803D1CC8 + 0x11;
            M2C_FIELD(*(void **)obj, void (**)(void *, void *), 0x24)(obj, lbl_80415384 + 4);
        }
        result = 1;
        goto end;
    }
    if (fn_80278488(arg0, kind, arg1) != 0) {
        obj = lbl_8047726C[0];
        if (obj) {
            ((T_lbl_80415384 *)lbl_80415384)->fC = arg0;
            ((T_lbl_80415384 *)lbl_80415384)->f18 = lbl_803D1CC8 + 0x17;
            M2C_FIELD(*(void **)obj, void (**)(void *, void *), 0x24)(obj, lbl_80415384 + 4);
        }
        result = 1;
        goto end;
    }
    ok = 0;
    switch (((T_fn_802783C8_state *)((Obj803D1C28 *)arg0)->f2068)->f4) {
    case 2:
        if ((u32)(kind - 2) <= 1) ok = 1;
        break;
    case 3:
        if (kind == 3) ok = 1;
        break;
    }
    if (ok) {
        obj = lbl_8047726C[0];
        if (obj) {
            ((T_lbl_80415384 *)lbl_80415384)->fC = arg0;
            ((T_lbl_80415384 *)lbl_80415384)->f18 = lbl_803D1CC8 + 0x1F;
            M2C_FIELD(*(void **)obj, void (**)(void *, void *), 0x24)(obj, lbl_80415384 + 4);
        }
        result = 1;
        goto end;
    }
    if (fn_80278554(arg0, kind) != 0) {
        obj = lbl_8047726C[0];
        if (obj) {
            ((T_lbl_80415384 *)lbl_80415384)->fC = arg0;
            ((T_lbl_80415384 *)lbl_80415384)->f18 = lbl_803D1CC8 + 0x26;
            M2C_FIELD(*(void **)obj, void (**)(void *, void *), 0x24)(obj, lbl_80415384 + 4);
        }
        result = 1;
        goto end;
    }
    result = 0;
end:
    fn_802783C8(arg0, sub, result);
    return result;
}

#pragma push
void fn_802783C8(Obj803D1C28 *arg0, void *arg1, s32 arg2);
void fn_802783C8(Obj803D1C28 *arg0, void *arg1, s32 arg2) {
    s32 fn_8027E748(s32, s32);
    void *state;
    s32 enabled;
    void *handle;
    s32 mode;
    s32 spC;
    s32 sp8;

    state = arg0->f2068;
    enabled = ((T_fn_802783C8_state *)state)->f98;
    handle = ((T_fn_802783C8_state *)state)->f0;
    mode = ((T_fn_802783C8_state *)state)->f4;
    if (enabled != 0) {
        fn_80258054(handle, &spC, &sp8);
        if (spC == 1) {
            mode = 5;
        } else {
            if (arg0->fEB0 == 0 && fn_8027E748((s32) arg0, 0x49) == 1) {
                sp8 = 1;
            }
            if (sp8 == 1) {
                mode = 2;
            }
        }
    }
    if (arg2 == 1 && (u32) (((T_fn_80278088_sub *)arg1)->f18 - 1) <= 1) {
        mode = 2;
    }
    ((T_fn_802783C8_state *)state)->f4 = mode;
}

s32 fn_80278488(Obj803D1C28 *arg0, s32 arg1, s32 *arg2);
s32 fn_80278488(Obj803D1C28 *arg0, s32 arg1, s32 *arg2) {
    s32 fn_8027E748(s32, s32);
    s32 fn_802574C8(s32, s32, s32);
    s32 fn_802577A4(s32, s32, s32);
    s32 ret;

    if (fn_8027E748((s32)arg0, 7) != 0) {
        return 0;
    }
    if (arg1 == 3) {
        ret = fn_802574C8(arg2[0], arg2[1], arg0->f924 * arg0->f928);
        if (ret != 0) {
            arg0->f970++;
        }
    } else if (arg1 == 2) {
        ret = fn_802577A4(arg2[0], arg2[1], arg0->f924 * arg0->f928);
        if (ret != 0) {
            arg0->f974++;
        }
    } else {
        ret = 0;
    }
    return ret;
}

s32 fn_80278554(Obj803D1C28 *arg0, s32 arg1);
s32 fn_80278554(Obj803D1C28 *arg0, s32 arg1) {
    void fn_8027ECEC(void *, s32);
    s32 fn_8027ED88(void *, s32);
    s32 fn_8027F368(void *, s32 *, s32 *);
    void fn_802802F8(void *, s32 *, s32 *);
    s32 fn_80286470(s32, s32, s32, s32);
    s32 var_r30;
    s32 temp_r29;
    void *temp_r31;
    void *sub;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 (*callback)(void *, s32, s32, s32);

    sub = (u8 *) arg0 + 0xD98;
    temp_r31 = arg0->f2068;
    if (((T_fn_80278554_sub *)sub)->f118 == 0) {
        var_r30 = 0;
    } else {
        var_r30 = ((T_fn_80278554_sub *)sub)->f164 + (((T_fn_80278554_sub *)sub)->fE4 - ((T_fn_80278554_sub *)sub)->f13C);
    }
    callback = M2C_FIELD(sub, s32 (**)(void *, s32, s32, s32), 0x18);
    temp_r29 = ((T_fn_80278554_sub *)sub)->fE8;
    if (callback != NULL) {
        return callback(arg0, arg1, var_r30, temp_r29);
    }
    if (arg1 == 1) {
        fn_8027ECEC(sub, var_r30);
    }
    if ((u32) (arg1 - 1) <= 1U) {
        var_r30 = fn_8027ED88(sub, var_r30);
    }
    fn_802802F8(arg0, &spC, &sp8);
    if (spC <= sp8 && ((T_fn_802783C8_state *)temp_r31)->fC >= arg0->fAB4) {
        return 0;
    }
    fn_8027F368(arg0, &sp14, &sp10);
    if (sp14 < 0) {
        return 0;
    }
    if (fn_80286470(sp14, sp10, var_r30 - (temp_r29 * arg0->fAC4) / arg0->fAC8, temp_r29) != 0) {
        return 0;
    }
    ((T_fn_802783C8_state *)temp_r31)->fC = ((T_fn_802783C8_state *)temp_r31)->fC + 1;
    return 1;
}

#pragma opt_propagation off

s32 fn_802786A8(Obj803D1C28 *arg0, s32 arg1) {
    s32 SJRBF_GetFlowCnt(void *, s32, s32);
    void fn_80257DA4(s32, s32);
    void fn_802708D4(void *, s32, s32);
    s32 SFLIB_SetErr(s32, s32);
    void fn_8027C910(void *, s32, s32);
    struct Copy44 { s32 w[11]; };
    struct Copy44 *dst;
    struct Copy44 *src;
    struct Copy44 *rec = (struct Copy44 *)((u8 *)arg0 + 0xDD4);
    s32 *state = ((s32 *)arg0->f2068);
    s32 prev = *state;
    s32 t0;
    s32 t1;
    s32 err;
    s32 delta;

    src = rec + 3;
    dst = rec + 4;
    if (src->w[9] < arg0->fED4) {
        dst->w[0] = src->w[0];
        dst->w[1] = src->w[1];
        dst->w[2] = src->w[2];
        dst->w[3] = src->w[3];
        dst->w[4] = src->w[4];
        dst->w[5] = src->w[5];
        dst->w[6] = src->w[6];
        dst->w[7] = src->w[7];
        dst->w[8] = src->w[8];
        dst->w[9] = src->w[9];
        dst->w[10] = src->w[10];
    }
    t0 = SJRBF_GetFlowCnt((void *)arg1, 0, 1);
    t1 = ((s32 (*)(s32, s32))fn_80257DA4)(prev, arg1);
    delta = SJRBF_GetFlowCnt((void *)arg1, 0, 1) - t0;
    switch (t1) {
    case 0:
        err = 0;
        break;
    case -2:
        if (delta > 0) {
            err = 0;
        } else {
            err = SFLIB_SetErr((s32)arg0, -2);
        }
        break;
    case -3:
        if (delta > 0) {
            err = 0;
        } else {
            err = SFLIB_SetErr((s32)arg0, -3);
        }
        break;
    default:
        err = SFLIB_SetErr((s32)arg0, 0xFF000F07);
        break;
    }
    fn_802708D4(arg0, arg0->f2070, delta);
    arg0->f9B8 += delta;
    if (delta > 0) {
        arg0->f50 = 1;
    }
    if (err != 0) {
        return err;
    }
    if (((Obj803D1C28_f2068 *)state)->f6C == 0) {
        ((Obj803D1C28_f2068 *)state)->fF4 = 1;
    }
    fn_8027C910(arg0, 1, ((Obj803D1C28_f2068 *)state)->f2C);
    return 0;
}

s32 fn_80278874(void *arg0, s32 arg1) {
M2C_UNK memcpy(void*,const void*,u32);
s32 fn_80278CE0(Obj803D1C28 *,void*,void*,void**);
void fn_80279034(Obj803D1C28 *,void*,s32*,s32*);
void fn_802790B4(u8*);
void fn_8027A780(s32*);void fn_8027A794(s32*);void fn_8027A7A8(s32*);
void fn_8027C8E0(void*,s32,s32);
u64 fn_8028111C(void*);
void fn_80281310(void*,s64);
extern void *lbl_8047726C[];

    CriDecodeWork78874 work;
    void *sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r23_2;

    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r4;
    void *out;
    s32 used;
    s32 var_r3;
    u64 temp_r30;
    void *temp_r28;
    s32 temp_r27;
    u64 temp_ret_2;
    void *temp_r23;
    void *temp_r26;
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r6;

    temp_r28 = ((Obj803D1C28 *)arg0)->f2068;
    temp_r26 = (u8*)temp_r28 + 0x14;
    temp_r27 = ((s32)((Obj803D1C28_f2068 *)temp_r28)->f0);
    if (fn_80278CE0(arg0,temp_r26, work.header, &sp14) != 0) {
        return 0;
    }
    fn_80279034(arg0, temp_r28, &spC, &sp8);
    temp_r23 = ((Obj803D1C28_f2068_fF0 *)sp14)->f60;
    memcpy(((Obj803D1C28_f2068_fF0_f60 *)temp_r23)->f0, ((void *)((Obj803D1C28 *)arg0)->f3904), ((Obj803D1C28 *)arg0)->f3908);
    ((Obj803D1C28_f2068_fF0_f60 *)temp_r23)->f4 = (s32) ((Obj803D1C28 *)arg0)->f3908;
    fn_802790B4(arg0);
    temp_r30 = fn_8028111C(arg0);
    temp_r23_2 = SJRBF_GetFlowCnt((void*)arg1, 0, 1);
    if (lbl_8047726C[0] != NULL) {
        ((T_lbl_804151D8 *)lbl_804151D8)->fC = (s32)(temp_r27);
        ((T_lbl_804151D8 *)lbl_804151D8)->f18 = (s32)((u8*)temp_r26+0x18);
        ((T_lbl_804151D8 *)lbl_804151D8)->f24 = (s32)((void *) ((u8*)temp_r26 + 0x30));
        ((T_lbl_804151D8 *)lbl_804151D8)->f30 = (s32)((void *) ((u8*)temp_r26 + 0x68));
        temp_r5 = ((T_fn_80276504_logger *)lbl_8047726C[0])->f0;
        M2C_FIELD(temp_r5,void (**)(void*,void*),0x24)(lbl_8047726C[0],lbl_804151D8+4);
    }
    temp_r31 = fn_80257C74((u8*)temp_r27, arg1, work.header);
    sp10 = SJRBF_GetFlowCnt((void*)arg1, 0, 1) - temp_r23_2;
    if (lbl_8047726C[0] != NULL) {
        ((T_lbl_804151D8 *)lbl_804151D8)->f74 = (s32)(&sp10);
        ((T_lbl_804151D8 *)lbl_804151D8)->f80 = (s32)(&work.used);
        ((T_lbl_804151D8 *)lbl_804151D8)->f8C = (s32)(&work.count);
        ((T_lbl_804151D8 *)lbl_804151D8)->f98 = (s32)(&work.type);
        temp_r5_2 = ((T_fn_80276504_logger *)lbl_8047726C[0])->f0;
        M2C_FIELD(temp_r5_2,void (**)(void*,void*),0x24)(lbl_8047726C[0],lbl_804151D8+0x6C);
    }
    temp_ret_2 = fn_8028111C(arg0);
    fn_80281310((u8*)arg0 + (((T_fn_80278874_temp_r26 *)temp_r26)->f18 << 5) + 0x26A0, temp_ret_2-temp_r30);
    ((Obj803D1C28 *)arg0)->fA14 = (s32) (((Obj803D1C28 *)arg0)->fA14 + work.used);
    ((Obj803D1C28 *)arg0)->fA18 = (s32) (((Obj803D1C28 *)arg0)->fA18 + work.count);
    used=sp10;
    switch (temp_r31) {                             /* irregular */
    case 0:
        temp_r23_2 = 0;
        break;
    case -2:
        if (used > 0) {
            temp_r23_2 = 0;
        } else {
            temp_r23_2 = SFLIB_SetErr((s32)arg0, -2);
        }
        break;
    case -3:
        if (used > 0) {
            temp_r23_2 = 0;
        } else {
            temp_r23_2 = SFLIB_SetErr((s32)arg0, -3);
        }
        break;
    default:
        temp_r23_2 = SFLIB_SetErr((s32)arg0, 0xFF000F06);
        break;
    }
    arg1=sp10;
    fn_802708D4(arg0, ((Obj803D1C28 *)arg0)->f2070, arg1);
    ((Obj803D1C28 *)arg0)->f9B8 += arg1;
    if (arg1 > 0) {
        ((Obj803D1C28 *)arg0)->f50 = 1;
    }
    if (temp_r23_2 != 0) {
        fn_8027A780(sp14);
        return temp_r23_2;
    }
    if (sp10 > 0) {
        out=sp14;
        M2C_FIELD(out,CriWordPair78874*,0x18) = M2C_FIELD(arg0,CriWordPair78874*,0xE58);
        M2C_FIELD(out,CriWordPair78874*,0x20) = M2C_FIELD(arg0,CriWordPair78874*,0xE60);
        M2C_FIELD(out,CriWordPair78874*,0x28) = M2C_FIELD(arg0,CriWordPair78874*,0xE68);
        M2C_FIELD(out,CriWordPair78874*,0x30) = M2C_FIELD(arg0,CriWordPair78874*,0xE70);
        temp_r4 = ((Obj803D1C28 *)arg0)->fE7C;
        ((Obj803D1C28_f2068_fF0 *)out)->f38 = (s32) ((Obj803D1C28 *)arg0)->fE78;
        ((Obj803D1C28_f2068_fF0 *)out)->f3C = temp_r4;
        temp_r0 = ((Obj803D1C28 *)arg0)->fE80;
        ((Obj803D1C28_f2068_fF0 *)out)->f40 = temp_r0;
        ((Obj803D1C28_f2068_fF0 *)out)->f48 = temp_r0;
        temp_r3 = ((Obj803D1C28 *)arg0)->fEFC + (temp_r4 - ((Obj803D1C28 *)arg0)->fED4);
        ((Obj803D1C28_f2068_fF0 *)out)->f44 = temp_r3;
        ((Obj803D1C28_f2068_fF0 *)out)->f58 = temp_r4;
        ((Obj803D1C28_f2068_fF0 *)out)->f5C = (s32) (temp_r4 + ((Obj803D1C28 *)arg0)->fEFC);
        if ((s32) ((Obj803D1C28 *)arg0)->f1020 < temp_r3) {
            ((Obj803D1C28 *)arg0)->f1020 = temp_r3;
            ((Obj803D1C28 *)arg0)->f1024 = (s32) ((Obj803D1C28_f2068_fF0 *)out)->f48;
        }
        ((Obj803D1C28_f2068_fF0 *)sp14)->f54 = (s32) ((Obj803D1C28_f2068 *)temp_r28)->f10;
        ((Obj803D1C28_f2068_fF0 *)sp14)->f4C = (s32) (((Obj803D1C28_f2068 *)temp_r28)->fFC + (work.used + spC));
        ((Obj803D1C28_f2068_fF0 *)sp14)->f50 = (s32) (work.count + sp8);
        ((Obj803D1C28_f2068_fF0 *)sp14)->f100 = work.type;
        if ((void *) ((s32)((Obj803D1C28_f2068 *)temp_r28)->fF0) == NULL) {
            var_r3 = 5;
            if ((s32) ((Obj803D1C28_f2068 *)temp_r28)->f4 == 2) {
                var_r3 = 3;
            }
            ((Obj803D1C28_f2068 *)temp_r28)->f4 = var_r3;
        }
        if (((s32) ((T_fn_80278874_temp_r26 *)temp_r26)->f38 != 3) && ((void *) ((s32)((Obj803D1C28_f2068 *)temp_r28)->fF0) == NULL)) {
            ((Obj803D1C28_f2068 *)temp_r28)->fF0 = sp14;
        } else {
            ((Obj803D1C28_f2068 *)temp_r28)->fF0 = NULL;
        }
        ((Obj803D1C28_f2068 *)temp_r28)->fF4 = 0;
        ((Obj803D1C28_f2068 *)temp_r28)->fF8 = 0;
        if ((void *) ((s32)((Obj803D1C28_f2068 *)temp_r28)->fF0) == NULL) {
            if (((s32) ((Obj803D1C28 *)arg0)->f40 == 3) && ((u32) (((T_fn_80278874_temp_r26 *)temp_r26)->f18 - 1) <= 1U)) {
                fn_8027A7A8(sp14);
            } else {
                fn_8027A794(sp14);
            }
            fn_8025A174((void*)temp_r27, (s32*)((u8*)arg0 + 0x968), (s32*)((u8*)arg0 + 0x96C));
            ((Obj803D1C28_f2068 *)temp_r28)->fC = 0;
        }
        fn_8027C8E0(arg0, 1, ((T_fn_80278874_temp_r26 *)temp_r26)->f18);
        ((Obj803D1C28 *)arg0)->f50 = 1;
    } else if ((void *) ((s32)((Obj803D1C28_f2068 *)temp_r28)->fF0) == NULL) {
        fn_8027A780(sp14);
    }
    return 0;
}

s32 fn_80278CE0(Obj803D1C28 *arg0, void *arg1, void *arg2, void **arg3);
s32 fn_80278CE0(Obj803D1C28 *arg0, void *arg1, void *arg2, void **arg3) {
 typedef struct { u32 w[4]; } Q16;
 void *fn_8027A6F0(Obj803D1C28 *);
 void fn_8027A7BC(s32 *);
 extern void *lbl_8047726C[];
 extern u8 lbl_8041545C[];
 void *s=arg0->f2068;
 s32 w,h;
 s32 chroma,base,halfsize,stride,size,halfw,ah;
 s32 p2;
 s32 p1;
 if(((Obj803D1C28_f2068 *)s)->fF0) {
  *arg3=((Obj803D1C28_f2068 *)s)->fF0;
 } else {
  *arg3=fn_8027A6F0(arg0);
  if(!*arg3) {
   arg0->f98C=1;
   if(lbl_8047726C[0]) {
    ((T_lbl_8041545C *)lbl_8041545C)->fC=arg0;
    M2C_FIELD(((T_fn_80276504_logger *)lbl_8047726C[0])->f0,void(**)(void*,void*),0x24)(lbl_8047726C[0],lbl_8041545C+4);
   }
   return -1;
  }
 }
 M2C_FIELD(*arg3,u16*,0xc)=((T_fn_80278874_temp_r26 *)arg1)->f0;
 M2C_FIELD(*arg3,u16*,0xe)=((T_fn_80278874_temp_r26 *)arg1)->f4;
 M2C_FIELD(*arg3,u16*,0x10)=((T_fn_80278874_temp_r26 *)arg1)->f8;
 M2C_FIELD(*arg3,u16*,0x12)=((T_fn_80278874_temp_r26 *)arg1)->fC;
 M2C_FIELD(*arg3,s32*,0x14)=((T_fn_80278874_temp_r26 *)arg1)->f18;
 *(CriWords128*)((u8*)*arg3+0x68)=*(CriWords128*)arg1;
 {
  u32 e8v=((Obj803D1C28_f2068 *)s)->f100;
  u32 *dp=(u32*)*arg3;
  u32 ecv=((Obj803D1C28_f2068 *)s)->f104;
  dp[0xec/4]=ecv;
  dp[0xe8/4]=e8v;
 }
 M2C_FIELD(*arg3,s32*,0xf0)=((T_fn_80278874_temp_r26 *)arg1)->f34;
 M2C_FIELD(*arg3,s32*,0xf4)=((T_fn_80278874_temp_r26 *)arg1)->f30;
 M2C_FIELD(*arg3,s32*,0xf8)=((T_fn_80278874_temp_r26 *)arg1)->f68;
 M2C_FIELD(*arg3,s32*,0xfc)=((s8)((T_fn_80278874_temp_r26 *)arg1)->f5F-1)==0;
 if(arg0->f88 && arg0->fF8 && arg0->f114==1) M2C_FIELD(*arg3,s32*,0xfc)=1;
 if(arg0->f40==3) {
  if((u32)(((T_fn_80278874_temp_r26 *)arg1)->f18-1)<=1U && !((Obj803D1C28_f2068 *)s)->fF0) {
   if(((Obj803D1C28_f2068 *)s)->fE8) fn_8027A7BC((s32*)((Obj803D1C28_f2068 *)s)->fE8);
   ((Obj803D1C28_f2068 *)s)->fE8=((Obj803D1C28_f2068 *)s)->fEC;
   ((Obj803D1C28_f2068 *)s)->fEC=*arg3;
  }
  p1=((s32)((Obj803D1C28_f2068 *)s)->fEC);
  w=((T_fn_80278874_temp_r26 *)arg1)->f0;
  h=((T_fn_80278874_temp_r26 *)arg1)->f4;
  p2=((s32)((Obj803D1C28_f2068 *)s)->fE8);
  if(!p1) p1=(s32)*arg3;
  if(!p2) p2=p1;
  stride=(((w+0xf)/16)*16+0x1f)/32*32;
  ((T_fn_80278CE0_arg2 *)arg2)->fE=stride;
  halfw=((((w+0xf)/16)*16)/2+0x1f)/32*32;
  ((T_fn_80278CE0_arg2 *)arg2)->fC=halfw;
  ah=((h+0xf)/16)*16;
  base=((T_fn_80278CE0_p2 *)p2)->f8;
  size=ah*stride;
  ((T_fn_80278CE0_arg2 *)arg2)->f8=base;
  ((T_fn_80278CE0_arg2 *)arg2)->f1C=halfw;
  ((T_fn_80278CE0_arg2 *)arg2)->f1E=stride;
  ((T_fn_80278CE0_arg2 *)arg2)->f0= (chroma=base+size);
  halfsize=(ah/2)*halfw;
  ((T_fn_80278CE0_arg2 *)arg2)->f4=chroma+halfsize;
  base=((T_fn_80278CE0_p1 *)p1)->f8;
  ((T_fn_80278CE0_arg2 *)arg2)->f18=base;
  ((T_fn_80278CE0_arg2 *)arg2)->f10= (chroma=base+size);
  ((T_fn_80278CE0_arg2 *)arg2)->f14=chroma+halfsize;
 } else {
  Q16 *tbl;
  if((u32)(((T_fn_80278874_temp_r26 *)arg1)->f18-1)<=1U) {
   ((Obj803D1C28_f2068 *)s)->fC0^=1;
   ((Obj803D1C28_f2068 *)s)->fC4^=1;
   ((Obj803D1C28_f2068 *)s)->fEC=*arg3;
  }
  tbl=(Q16*)((u8*)s+0xc8);
  ((Q16*)arg2)[0]=tbl[((Obj803D1C28_f2068 *)s)->fC0];
  ((Q16*)arg2)[1]=tbl[((Obj803D1C28_f2068 *)s)->fC4];
 }
 ((T_fn_80278CE0_arg2 *)arg2)->f30=M2C_FIELD(*arg3,s32*,8);
 ((T_fn_80278CE0_arg2 *)arg2)->f34=(u8*)*arg3+0x68;
 ((T_fn_80278CE0_arg2 *)arg2)->f38=0;
 ((T_fn_80278CE0_arg2 *)arg2)->f3C=0;
 ((T_fn_80278CE0_arg2 *)arg2)->f40=0;
 arg0->f98C=0;
 return 0;
}

#pragma opt_propagation reset

void fn_80279034(Obj803D1C28 *arg0, void *arg1, s32 *arg2, s32 *arg3);
void fn_80279034(Obj803D1C28 *arg0, void *arg1, s32 *arg2, s32 *arg3) {
    s32 temp_r0;
    s32 var_r7;
    s32 var_r8;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r4;

    var_r7 = 0;
    var_r8 = 0;
    if ((s32) arg0->f40 == 3) {
        temp_r0 = ((Obj803D1C28_f2068 *)arg1)->f2C;
        switch (temp_r0) {                          /* irregular */
        case 2:
            temp_r3 = ((Obj803D1C28_f2068 *)arg1)->fE8;
            if (temp_r3 != NULL) {
                var_r7 = ((Obj803D1C28_f2068_fE8 *)temp_r3)->f4C;
                var_r8 = ((Obj803D1C28_f2068_fE8 *)temp_r3)->f50;
            }
            break;
        case 3:
            temp_r3_2 = ((Obj803D1C28_f2068 *)arg1)->fE8;
            if (temp_r3_2 != NULL) {
                var_r7 = ((Obj803D1C28_f2068_fE8 *)temp_r3_2)->f4C;
                var_r8 = ((Obj803D1C28_f2068_fE8 *)temp_r3_2)->f50;
            }
            temp_r4 = ((Obj803D1C28_f2068 *)arg1)->fEC;
            if (temp_r4 != NULL) {
                var_r7 += ((Obj803D1C28_f2068_fE8 *)temp_r4)->f4C;
                var_r8 += ((Obj803D1C28_f2068_fE8 *)temp_r4)->f50;
            }
            break;
        }
    }
    *arg2 = var_r7;
    *arg3 = var_r8;
}

void fn_802790B4(u8 *arg0);
void fn_802790B4(u8 *arg0) {
typedef struct { s32 v[8]; } Blk20;
typedef struct { s32 w[11]; } Rec2C;
void fn_8027F824(s32 *, s32 *, s32 *);
Rec2C *base;
Rec2C *dst;
Rec2C *rec = (Rec2C *)(arg0 + 0xDA8);
Blk20 tmp;
s32 t, n;
s32 flag;
Rec2C *src;
base = rec + 1;
src = rec + 4;
dst = rec + 6;
if (dst->w[0] == 0) {
flag = 0;
tmp = *(Blk20 *)&src->w[1];
switch (((Obj803D1C28_f2068 *)((Obj803D1C28 *)arg0)->f2068)->f4) {
case 2: flag = 1; break;
case 3: flag = 1; break;
}
if (flag == 0 && ((Obj803D1C28 *)arg0)->fA2C != 0) tmp.v[6] = 0;
fn_8027F824(tmp.v, &t, &n);
*(Blk20 *)&dst->w[1] = tmp;
dst->w[9] = t - base->w[9];
dst->w[10] = n;
dst->w[0] = 1;
}
}

s32 fn_802791F0(s32 arg0,s32 arg1,s32 arg2) {
 s32 info[7]; s32 found;
 s32 n; u8 *p,*q; s32 length; u8 *second; s32 nonzero, i; u32 hit;
 if(fn_80270350((s32)arg0,((Obj803D1C28 *)arg0)->f2070,(s32)info)) return 0;
 if(info[1]==0) return 0;
 hit=fn_80275B40(info,arg2,&found);
 if(hit==0) {n=info[1]+info[3]-3;arg2=n>0?n:0;}
 else if((u32)info[0]<=hit && hit<(u32)info[0]+info[1]) arg2=hit-info[0];
 else if((u32)info[2]<=hit && hit<(u32)info[2]+info[3]) arg2=info[1]+(hit-info[2]);
 else arg2=0;
 fn_802704A8((s32)arg0,((Obj803D1C28 *)arg0)->f2070,arg2);
 p=(u8*)info[0];length=info[1];second=(u8*)info[2];nonzero=0;
 for(i=0;i<(arg2<3?arg2:3);p++,i++) {
 q=i<length?p:second+(i-length);
 if((s8)*q!=0) {nonzero=1;break;}
 }
 if(nonzero) ((Obj803D1C28 *)arg0)->f9C0=((s64)((T_fn_802791F0_arg0 *)arg0)->f9C4|((s64)((T_fn_802791F0_arg0 *)arg0)->f9C0<<32))+arg2;
 ((Obj803D1C28 *)arg0)->f9B8=((s64)((T_fn_802791F0_arg0 *)arg0)->f9BC|((s64)((T_fn_802791F0_arg0 *)arg0)->f9B8<<32))+arg2;
 return arg2;
}

s32 fn_8027939C(s32 arg0) {
s32 fn_8027E748(s32, s32);
s32 fn_802794C8(s32, s32 *);
s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
M2C_UNK fn_8025A188();
s32 fn_8027CDE8();
void fn_8027A054(s32);
void fn_80279728(void *, u32);
s32 *slot;
s32 h;
s32 ret;
if (fn_8027E748(arg0, 5) == 0) return 0;
slot = (s32 *)(arg0 + 0x2450);
((Obj803D1C28 *)arg0)->f2068 = slot;
ret = fn_802794C8(arg0, slot);
if (ret != 0) return ret;
h = fn_80259F3C();
if (h == 0) return SFLIB_SetErr(0, 0xFF000F0A);
if (fn_80257B40(h, fn_80279728, arg0) != 0) {
fn_8025A188(h);
return SFLIB_SetErr(0, 0xFF000F0B);
}
fn_8025A244(h, 1, fn_8027E748(arg0, 0));
fn_8025A244(h, 2, fn_8027E748(arg0, 1));
fn_8025A244(h, 6, ((Obj803D1C28 *)arg0)->f40);
*slot = h;
if (fn_8027CDE8() != 0) fn_8027A054(arg0);
return 0;
}

s32 fn_802794C8(s32 arg0,s32 *arg1);
s32 fn_802794C8(s32 arg0,s32 *arg1) {
 s32 fn_80279DD0(void *); void fn_80279650(u8 *,s32 *,s32); void fn_80286564(void *,s32,u32); void fn_8027A1A0(void *);
 s32 result=fn_80279DD0((void*)arg0); s32 i; u8 *p;
 if(result) return result;
((T_fn_8027939C_slot *)arg1)->f0=0;
((Obj803D1C28 *)arg0)->f27F4=0;
((T_fn_8027939C_slot *)arg1)->f4=5;
((T_fn_8027939C_slot *)arg1)->f8=192;
((T_fn_8027939C_slot *)arg1)->fC4=1;
((T_fn_8027939C_slot *)arg1)->fC0=0;
((Obj803D1C28 *)arg0)->f27F0=0;
((T_fn_8027939C_slot *)arg1)->fE8=0;
((T_fn_8027939C_slot *)arg1)->fEC=0;
((T_fn_8027939C_slot *)arg1)->fF0=0;
((T_fn_8027939C_slot *)arg1)->fF4=0;
((T_fn_8027939C_slot *)arg1)->fF8=0;
((T_fn_8027939C_slot *)arg1)->fFC=0;
fn_80279650((u8*)arg0+0x27f8,(s32*)((u8*)arg0+0x27ac),16);
((T_fn_8027939C_slot *)arg1)->fC=0; ((T_fn_8027939C_slot *)arg1)->f10=0;
fn_80286564((u8*)arg1+20,-1,32);
((T_fn_8027939C_slot *)arg1)->f94=-1;
((T_fn_8027939C_slot *)arg1)->f98=0;
((T_fn_8027939C_slot *)arg1)->f9C=2147483647;
((T_fn_8027939C_slot *)arg1)->fA0=0;
((T_fn_8027939C_slot *)arg1)->fA4=0;
((T_fn_8027939C_slot *)arg1)->fA8=0;
((T_fn_8027939C_slot *)arg1)->fB4=-1;
((T_fn_8027939C_slot *)arg1)->fB0=-1;
((T_fn_8027939C_slot *)arg1)->fB8=0;
((T_fn_8027939C_slot *)arg1)->fBC=-1;
fn_8027A1A0((u8*)arg0+0x38f8); p=(u8*)arg0+0x390c;
for(i=0;i<16;i++) M2C_FIELD(arg0, u8**,0x2858+i*0x110)=p+i*8;
((T_fn_8027939C_slot *)arg1)->f104=-1; ((T_fn_8027939C_slot *)arg1)->f100=-1;
return 0;
}

void fn_80279650(u8 *p, s32 *arg1, s32 arg2);
void fn_80279650(u8 *p, s32 *arg1, s32 arg2) {
 void fn_8027ECB0(void *, s32);
 void fn_80286564(void *, s32, u32);
 s32 *src = arg1;
 s32 i;
 for (i = 0; i < arg2; i++) {
  ((S80279650 *)p)->f0 = 0;
  ((S80279650 *)p)->f4 = 0;
  ((S80279650 *)p)->fC = 0;
  ((S80279650 *)p)->fE = 0;
  ((S80279650 *)p)->f10 = 0;
  ((S80279650 *)p)->f12 = 0;
  ((S80279650 *)p)->f14 = 5;
  fn_8027ECB0(p + 0x18, 0);
  ((S80279650 *)p)->f8 = *src;
  ((S80279650 *)p)->f44 = 0;
  ((S80279650 *)p)->f48 = 1;
  ((S80279650 *)p)->f4C = 0;
  ((S80279650 *)p)->f50 = 0;
  ((S80279650 *)p)->f54 = 0;
  ((S80279650 *)p)->f58 = 0;
  ((S80279650 *)p)->f5C = 0;
  ((S80279650 *)p)->f64 = -1;
  fn_80286564(p + 0x68, -1, 0x20);
  ((S80279650 *)p)->fEC = -1;
  ((S80279650 *)p)->fE8 = -1;
  ((S80279650 *)p)->fF0 = 0;
  ((S80279650 *)p)->fF4 = 0;
  ((S80279650 *)p)->fF8 = 0;
  ((S80279650 *)p)->fFC = 0;
  ((S80279650 *)p)->f100 = 0;
  src++;
  p += 0x110;
 }
}

void fn_80279728(void *arg0, u32 arg1);
void fn_80279728(void *arg0, u32 arg1) {
M2C_UNK SFLIB_SetErr();
if (arg1 + 3 <= 1 || arg1 == 0) return;
if ((arg1 & 0xFFFF0000) == 0xFF040000) fn_80272BE4(arg0,arg1); else SFLIB_SetErr(arg0,arg1);
}

s32 fn_8027975C(void *arg0) {
    M2C_UNK SFLIB_SetErr();
    void fn_80279E98(Obj803D1C28 *);
    M2C_UNK fn_8025A188();
    s32 *temp_r31;
    s32 temp_r30;

    temp_r31 = ((s32 *)((Obj803D1C28 *)arg0)->f2068);
    temp_r30 = *temp_r31;
    if (temp_r30 == 0) {
        return 0;
    }
    fn_80279E98(arg0);
    if (fn_8025A188(temp_r30) != 0) {
        return SFLIB_SetErr(arg0, 0xFF000F0C);
    }
    *temp_r31 = 0;
    return 0;
}

s32 fn_802797E0(void *arg0) {
    void fn_80257E4C();
    s32 temp;

    temp = *((s32 *)((Obj803D1C28 *)arg0)->f2068);
    if (temp == 0) {
        return 0;
    }
    fn_80257E4C(temp);
    return 0;
}

s32 fn_8027981C(void) {
    return 0;
}

s32 fn_80279824(void) {
    return 0;
}

s32 fn_8027982C(void) {
    return 0;
}

void fn_80279834(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000F0D);
}

void fn_80279840(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000F0D);
}

void fn_8027984C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8027A23C();
    extern void fn_80279858(S80279858 *, void *, void *);
    fn_8027A23C(arg0, arg1, arg2, fn_80279858);
}

void fn_80279858(S80279858 *arg0, void *arg1, void *arg2);
void fn_80279858(S80279858 *arg0, void *arg1, void *arg2) {
((T_fn_80279858_arg2 *)arg2)->f0=((T_fn_80279858_arg1 *)arg1)->f68;
((T_fn_80279858_arg2 *)arg2)->f4=((T_fn_80279858_arg1 *)arg1)->f6C;
((T_fn_80279858_arg2 *)arg2)->f8=((T_fn_80279858_arg1 *)arg1)->f70;
((T_fn_80279858_arg2 *)arg2)->fC=((T_fn_80279858_arg1 *)arg1)->f74;
((T_fn_80279858_arg2 *)arg2)->f10=((T_fn_80279858_arg1 *)arg1)->f80;
((T_fn_80279858_arg2 *)arg2)->f14=((T_fn_80279858_arg1 *)arg1)->f44;
((T_fn_80279858_arg2 *)arg2)->f18=((T_fn_80279858_arg1 *)arg1)->f48;
((T_fn_80279858_arg2 *)arg2)->f1C=arg0->f40;
((T_fn_80279858_arg2 *)arg2)->f20=((T_fn_80279858_arg1 *)arg1)->f8;
((T_fn_80279858_arg2 *)arg2)->f24=((T_fn_80279858_arg1 *)arg1)->f4C;
((T_fn_80279858_arg2 *)arg2)->f28=((T_fn_80279858_arg1 *)arg1)->f50;
((T_fn_80279858_arg2 *)arg2)->f2C=((T_fn_80279858_arg1 *)arg1)->f54;
((T_fn_80279858_arg2 *)arg2)->f30=((T_fn_80279858_arg1 *)arg1)->f58;
((T_fn_80279858_arg2 *)arg2)->f34=((T_fn_80279858_arg1 *)arg1)->f5C;
((T_fn_80279858_arg2 *)arg2)->f38=((T_fn_80279858_arg1 *)arg1)->f60;
((T_fn_80279858_arg2 *)arg2)->f3C=((T_fn_80279858_arg1 *)arg1)->fA8;
((T_fn_80279858_arg2 *)arg2)->f40=((T_fn_80279858_arg1 *)arg1)->fAC;
if(((T_fn_80279858_arg1 *)arg1)->fA8==0) ((T_fn_80279858_arg2 *)arg2)->f48=2; else ((T_fn_80279858_arg2 *)arg2)->f48=1;
((T_fn_80279858_arg2 *)arg2)->f50=((T_fn_80279858_arg1 *)arg1)->fE8;
((T_fn_80279858_arg2 *)arg2)->f58=((T_fn_80279858_arg1 *)arg1)->fA0;
((T_fn_80279858_arg2 *)arg2)->f5C=((T_fn_80279858_arg1 *)arg1)->fA4;
((T_fn_80279858_arg2 *)arg2)->f60=((T_fn_80279858_arg1 *)arg1)->fB0;
((T_fn_80279858_arg2 *)arg2)->f64=((T_fn_80279858_arg1 *)arg1)->fB4;
((T_fn_80279858_arg2 *)arg2)->f68=((T_fn_80279858_arg1 *)arg1)->fB8;
((T_fn_80279858_arg2 *)arg2)->f6A=((T_fn_80279858_arg1 *)arg1)->fBA;
((T_fn_80279858_arg2 *)arg2)->f6C=((T_fn_80279858_arg1 *)arg1)->fBD;
((T_fn_80279858_arg2 *)arg2)->f6D=((T_fn_80279858_arg1 *)arg1)->fBE;
((T_fn_80279858_arg2 *)arg2)->f6E=((T_fn_80279858_arg1 *)arg1)->fBF;
((T_fn_80279858_arg2 *)arg2)->f6F=((T_fn_80279858_arg1 *)arg1)->fC1;
((T_fn_80279858_arg2 *)arg2)->f70=((T_fn_80279858_arg1 *)arg1)->fC2;
((T_fn_80279858_arg2 *)arg2)->f71=((T_fn_80279858_arg1 *)arg1)->fC3;
((T_fn_80279858_arg2 *)arg2)->f72=((T_fn_80279858_arg1 *)arg1)->fC4;
((T_fn_80279858_arg2 *)arg2)->f73=((T_fn_80279858_arg1 *)arg1)->fC5;
((T_fn_80279858_arg2 *)arg2)->f74=((T_fn_80279858_arg1 *)arg1)->fC6;
((T_fn_80279858_arg2 *)arg2)->f75=((T_fn_80279858_arg1 *)arg1)->fC7;
((T_fn_80279858_arg2 *)arg2)->f76=((T_fn_80279858_arg1 *)arg1)->fC8;
((T_fn_80279858_arg2 *)arg2)->f77=((T_fn_80279858_arg1 *)arg1)->fC9;
((T_fn_80279858_arg2 *)arg2)->f78=((T_fn_80279858_arg1 *)arg1)->fCA;
((T_fn_80279858_arg2 *)arg2)->f79=((T_fn_80279858_arg1 *)arg1)->fCB;
((T_fn_80279858_arg2 *)arg2)->f7A=((T_fn_80279858_arg1 *)arg1)->fCC;
((T_fn_80279858_arg2 *)arg2)->f7C=((T_fn_80279858_arg1 *)arg1)->f100;
}

void fn_802799C4(void) {
    M2C_UNK fn_8027A3B4();
    fn_8027A3B4();
}

s32 fn_802799C8(Obj803D1C28 *arg0) {
    s32 fn_80279A5C(Obj803D1C28 *, void *, s32 *);
    s32 fn_8027E748(s32, s32);
    s32 sp8;
    s32 ret;
    Obj803D1C28_f2068 *state;

    state = arg0->f2068;
    ret = fn_80279A5C(arg0, state, &sp8);
    if (ret != 0) {
        return ret;
    }
    state->f4 = 2;
    if (sp8 == 0 || fn_8027E748((s32) arg0, 0x30) == 0) {
        state->f8 = 0xC0;
    } else {
        state->f8 = 0xC8;
    }
    return 0;
}

s32 fn_80279A54(void) {
    return 0;
}

#pragma global_optimizer off
s32 fn_80279A5C(Obj803D1C28 *arg0,void *arg1,s32 *arg2);
s32 fn_80279A5C(Obj803D1C28 *arg0,void *arg1,s32 *arg2) {
 s32 fn_80258420(s32,s32 *,s32 *);
 s32 SFLIB_SetErr(s32,s32);
 s32 input[2];
 s32 output[2];
 void *p,*base,*state;
 s32 handle;
 void *data;
 *arg2=0;
 base=arg0->f2670;
 state=arg0->f2068;
 if(!base) p=0;
 else if(((Obj803D1C28_f2068 *)state)->f10>0) p=0;
 else p=(u8 *)base+0xAD0;
 if(!p) return 0;
 if(!*(s32 *)p) return 0;
 handle=*(s32 *)arg1;
 data=(u8 *)p+0x38;
 *(CriInfo44 *)((u8 *)arg0+0xDD4)=*(CriInfo44 *)((u8 *)p+0xC);
 input[0]=(s32)data;
 input[1]=((T_fn_80279A5C_p *)p)->f238;
 if(fn_80258420(handle,input,output)!=0) return SFLIB_SetErr((s32)arg0,0xFF000F1B);
 *arg2=1;return 0;
}
#pragma global_optimizer reset

void fn_80279B8C(void) {
    M2C_UNK memset();

    memset(s_savedInfo, 0, 0x24);
    memset(s_saved28, 0, 8);
    memset(s_saved30, 0, 0x40);
}

void fn_80279BE8(s32 *arg0, s32 *arg1, s32 *arg2) {
    s32 i;
    *(SavedHead *) s_savedInfo = *(SavedHead *) arg0;
    s_savedInfo[4] = 0;
    s_savedInfo[8] = 0;
    ((s32 *) s_saved28)[0] = (arg1[0] + 0x1F) & ~0x1F;
    ((s32 *) s_saved28)[1] = (arg1[1] + 0x1F) & ~0x1F;
    for (i = 0; i < 16; i++) {
        if (i < arg0[7]) {
            ((s32 *) s_saved30)[i] = (arg2[i] + 0x1F) & ~0x1F;
        } else {
            ((s32 *) s_saved30)[i] = 0;
        }
    }
}

s32 fn_80279D34(void) {
    s32 count = s_savedInfo[7];
    s32 *p;
    s32 i;

    if ((u32) (count - 1) > 0xF) {
        return -1;
    }
    if (s_savedInfo[4] == 0 || s_savedInfo[8] == 0) {
        p = (s32 *) s_saved28;
        if (p[0] == 0) {
            return -1;
        }
        if (p[1] == 0) {
            return -1;
        }
        p = (s32 *) s_saved30;
        for (i = 0; i < count; i++) {
            if (p[i] == 0) {
                return -1;
            }
        }
    }
    return 0;
}

s32 fn_80279DD0(void *arg0);
s32 fn_80279DD0(void *arg0) {
    if (fn_80279D34()) return SFLIB_SetErr(0, 0xFF000F15);
    *(SavedInfo *)((u8 *)arg0 + 0x2780) = *(SavedInfo *)s_savedInfo;
    memcpy((u8 *)arg0 + 0x27A4, s_saved28, 8);
    memcpy((u8 *)arg0 + 0x27AC, s_saved30, 0x40);
    return 0;
}
void fn_80279E98(Obj803D1C28 *arg0);
void fn_80279E98(Obj803D1C28 *arg0) {
    M2C_UNK memcpy();

    *(SavedInfo *) s_savedInfo = *(SavedInfo *) ((u8 *) arg0 + 0x2780);
    memcpy(s_saved28, (u8 *) arg0 + 0x27A4, 8);
    memcpy(s_saved30, (u8 *) arg0 + 0x27AC, 0x40);
    s_saved70[0] = arg0->f38F8;
    s_saved74 = arg0->f38FC;
    s_saved78 = arg0->f3900;
}

void fn_80279F54(s32 base, s32 width, s32 height, T_fn_80279F54_arg3 *arg3) {
    s32 alignedW;
    s32 alignedH;
    s32 pitchY;
    s32 pitchUV;

    arg3->f8 = base;
    alignedW = (width + 15) / 16 * 16;
    pitchY = (alignedW + 31) / 32 * 32;
    arg3->fE = pitchY;
    pitchUV = (alignedW / 2 + 31) / 32 * 32;
    arg3->fC = pitchUV;
    alignedH = (height + 15) / 16 * 16;
    base += alignedH * pitchY;
    arg3->f0 = base;
    arg3->f4 = base + alignedH / 2 * pitchUV;
}

void fn_80279FD4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK SFLIB_SetErr();
    M2C_UNK SFLIB_CheckHn();
    M2C_UNK fn_8027A06C(u8 *, s32, s32, s32);

    if (SFLIB_CheckHn() != 0) {
        SFLIB_SetErr(0, 0xFF000185);
    } else {
        fn_8027A06C((u8 *)arg0, arg1, arg2, arg3);
    }
}

void fn_8027A054(s32 arg0);
void fn_8027A054(s32 arg0) {
    M2C_UNK fn_8027A06C(u8 *, s32, s32, s32);

    fn_8027A06C((u8 *)arg0, s_saved70[0], s_saved74, s_saved78);
}

s32 fn_8027A06C(u8 *arg0, s32 base, s32 count, s32 stride);
s32 fn_8027A06C(u8 *arg0, s32 base, s32 count, s32 stride) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 *t = (s32 *)(arg0 + 0x38F8);
    s32 addr;
    s32 i;

    if (base == 0 || count == 0 || stride == 0) {
        t[0] = 0; t[1] = 0; t[2] = 0; t[3] = 0; t[4] = 0; t[5] = 0; t[6] = 0; t[7] = 0;
        t[8] = 0; t[9] = 0; t[10] = 0; t[11] = 0; t[12] = 0; t[13] = 0; t[14] = 0; t[15] = 0;
        t[16] = 0; t[17] = 0; t[18] = 0; t[19] = 0; t[20] = 0; t[21] = 0; t[22] = 0; t[23] = 0;
        t[24] = 0; t[25] = 0; t[26] = 0; t[27] = 0; t[28] = 0; t[29] = 0; t[30] = 0; t[31] = 0;
        t[32] = 0; t[33] = 0; t[34] = 0; t[35] = 0; t[36] = 0;
        return 0;
    }
    if (count < ((Obj803D1C28 *)arg0)->f30 + 3) {
        return SFLIB_SetErr((s32)arg0, 0xFF000F1D);
    }
    t[0] = base;
    t[1] = count;
    t[2] = stride;
    t[3] = base;
    t[4] = 0;
    addr = base + stride;
    count--;
    for (i = 0; i < (count < 16 ? count : 16); i++) {
        t[5] = addr;
        addr += stride;
        t[6] = 0;
        t += 2;
    }
    return 0;
}

void fn_8027A1A0(void *arg0);
void fn_8027A1A0(void *arg0) {
    ((S80279858 *)arg0)->f0 = 0;
    ((S80279858 *)arg0)->f4 = 0;
    ((S80279858 *)arg0)->f8 = 0;
    ((S80279858 *)arg0)->fC = 0;
    ((S80279858 *)arg0)->f10 = 0;
    ((S80279858 *)arg0)->f14 = 0;
    ((S80279858 *)arg0)->f18 = 0;
    ((S80279858 *)arg0)->f1C = 0;
    ((S80279858 *)arg0)->f20 = 0;
    ((S80279858 *)arg0)->f24 = 0;
    ((S80279858 *)arg0)->f28 = 0;
    ((S80279858 *)arg0)->f2C = 0;
    ((S80279858 *)arg0)->f30 = 0;
    ((S80279858 *)arg0)->f34 = 0;
    ((S80279858 *)arg0)->f38 = 0;
    ((S80279858 *)arg0)->f3C = 0;
    ((S80279858 *)arg0)->f40 = 0;
    ((S80279858 *)arg0)->f44 = 0;
    ((S80279858 *)arg0)->f48 = 0;
    ((S80279858 *)arg0)->f4C = 0;
    ((S80279858 *)arg0)->f50 = 0;
    ((S80279858 *)arg0)->f54 = 0;
    ((S80279858 *)arg0)->f58 = 0;
    ((S80279858 *)arg0)->f5C = 0;
    ((S80279858 *)arg0)->f60 = 0;
    ((S80279858 *)arg0)->f64 = 0;
    ((S80279858 *)arg0)->f68 = 0;
    ((S80279858 *)arg0)->f6C = 0;
    ((S80279858 *)arg0)->f70 = 0;
    ((S80279858 *)arg0)->f74 = 0;
    ((S80279858 *)arg0)->f78 = 0;
    ((S80279858 *)arg0)->f7C = 0;
    ((S80279858 *)arg0)->f80 = 0;
    ((S80279858 *)arg0)->f84 = 0;
    ((S80279858 *)arg0)->f88 = 0;
    ((S80279858 *)arg0)->f8C = 0;
    ((S80279858 *)arg0)->f90 = 0;
}

s32 fn_8027A23C(void *arg0,void **arg1,s32 *arg2,void (*arg3)(void*,void*,void*));
s32 fn_8027A23C(void *arg0,void **arg1,s32 *arg2,void (*arg3)(void*,void*,void*)) {
void *fn_8027A7E8(Obj803D1C28 *); s32 fn_8027FECC(void*,void*); s32 fn_80280398(void*);
T_fn_8027A984_entry *p; s32 *slot;
if(fn_8027E748((s32)arg0,15)==0 && ((Obj803D1C28 *)arg0)->f5C==1) {*arg1=0; return 0;}
p=fn_8027A7E8(arg0);if(!p) {*arg1=0;return 0;}
slot=CriFindFrameSlotA23C(arg0,p);
*slot=1;
((S_CriFindFrameSlot_80276504 *)arg0)->f27F4=p;
*arg1=(u8*)slot+8;arg3(arg0,p,(u8*)slot+8);
((Obj803D1C28 *)arg0)->f1018=M2C_FIELD(*arg1,s32*,0x14);
((Obj803D1C28 *)arg0)->f101C=M2C_FIELD(*arg1,s32*,0x18);
if(fn_8027FECC(arg0,*arg1)==0) {*arg1=0;return 0;}
if(fn_80280398(arg0)==0) {*arg1=0;return 0;}
if(((Obj803D1C28 *)arg0)->f68==2) {
s32 old=((Obj803D1C28 *)arg0)->f6C;
((Obj803D1C28 *)arg0)->f6C=old+1;
if(((Obj803D1C28 *)arg0)->f6C<0) ((Obj803D1C28 *)arg0)->f6C=0;
p->f64=old;*arg2=old;
} return 0;
}

#pragma global_optimizer off

s32 fn_8027A3B4(void *input, void *arg1, s32 *arg2);
s32 fn_8027A3B4(void *input, void *arg1, s32 *arg2) {
 M2C_UNK SFLIB_LockCs(M2C_UNK *);
 M2C_UNK SFLIB_UnlockCs(M2C_UNK *);
 M2C_UNK lock;
 u8 *frame=arg1;
 S_CriFindFrameSlot_80276504 *arg0=input;
 s32 *slot=arg2;
 s32 status;
 SFLIB_LockCs(&lock);
 if(arg0->f68==2) {
 frame=CriFindFrameById(arg0,*slot);
 if(frame==0) { status=SFLIB_SetErr((s32)arg0,0xFF000F1F);goto checked; }
 slot=(s32*)CriFindFrameSlot(arg0,frame);
 } else {
 slot=(s32*)(frame-8);
 if(*slot!=1) {status=SFLIB_SetErr((s32)arg0,0xFF000F0E);goto checked;}
 frame=CriFindFrameForBuffer(arg0,frame);
 if(arg0->f27F4!=frame) {status=SFLIB_SetErr((s32)arg0,0xFF000F0F);goto checked;}
 }
 status=0;
 checked:
 if(status!=0) {
 arg0=(void*)status;
 } else {
 *slot=0;
 if(frame) {
 if(((T_fn_8027A3B4_frame *)frame)->f0==4) ((T_fn_8027A3B4_frame *)frame)->f0=3;
 else ((T_fn_8027A3B4_frame *)frame)->f0=0;
 ((T_fn_8027A3B4_frame *)frame)->f64=-1;
 }
 arg0=0;
 }
 SFLIB_UnlockCs(&lock);
 return (s32)arg0;
}

void fn_8027A600(void *arg0) {
    ((Obj803D1C28 *)arg0)->f27F0 = 1;
}

s32 fn_8027A60C(void *arg0) {
    return ((Obj803D1C28 *)arg0)->f27F0;
}

void fn_8027A614(Obj803D1C28 *arg0) {
    s32 *entry;
    s32 count;
    s32 i;

    count = arg0->f27EC;
    entry = (s32 *) ((u8 *) arg0 + 0x27F8);
    for (i = 0; i < count; i++) {
        if (entry[0] == 2 || entry[0] == 4) {
            entry[0x3F] = 1;
        }
        entry += 0x44;
    }
}

s32 fn_8027A650(Obj803D1C28 *arg0) {
    s32 lock[4];
    s32 count;
    s32 *entry;
    s32 i;
    s32 result;

    SFLIB_LockCs(lock);
    count = arg0->f27EC;
    entry = (s32 *) ((u8 *) arg0 + 0x27F8);
    result = 0;
    for (i = 0; i < count; i++) {
        if ((entry[0] == 2 || entry[0] == 4) && entry[0x19] == -1) {
            result++;
        }
        entry += 0x44;
    }
    if (arg0->f27F0 == 1 && result == 0) {
        result = -1;
    }
    SFLIB_UnlockCs(lock);
    return result;
}

void * fn_8027A6F0(Obj803D1C28 *arg0);
void *fn_8027A6F0(Obj803D1C28 *arg0) {
    s32 lock[4];
    s32 i;
    s32 count;
    s32 *entry;

    SFLIB_LockCs(lock);
    count = arg0->f27EC;
    entry = (s32 *) ((u8 *) arg0 + 0x27F8);
    for (i = 0; i < count; i++, entry += 0x44) {
        if (entry[0] == 0 && entry[1] == 0) {
            entry[0] = 1;
            break;
        }
    }
    if (i == count) {
        entry = NULL;
    }
    SFLIB_UnlockCs(lock);
    return entry;
}

#pragma pop

void fn_8027A780(s32 *arg0);
void fn_8027A780(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = 0;
    }
}

void fn_8027A794(s32 *arg0);
void fn_8027A794(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = 2;
    }
}

void fn_8027A7A8(s32 *arg0);
void fn_8027A7A8(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = 4;
    }
}

void fn_8027A7BC(s32 *arg0);
void fn_8027A7BC(s32 *arg0) {
    if (arg0 != NULL) {
        if ((s32) *arg0 == 4) {
            *arg0 = 2;
            return;
        }
        *arg0 = 0;
    }
}

void * fn_8027A7E8(Obj803D1C28 *arg0);
void *fn_8027A7E8(Obj803D1C28 *arg0) {
    s32 lock[4];
    s32 i;
    s32 found;
    s32 *entry;
    s32 *result;
    s32 count;
    s32 fn_8027AA7C(void *, void *);

    SFLIB_LockCs(lock);
    count = arg0->f27EC;
    entry = (s32 *) ((u8 *) arg0 + 0x27F8);
    result = NULL;
    found = 0;
    for (i = 0; i < count; i++, entry += 0x44) {
        if ((entry[0] == 2 || entry[0] == 4) && entry[0x19] == -1) {
            found++;
            if (fn_8027AA7C(result, entry) != 0) {
                result = entry;
            }
        }
    }
    if (found == 1 && arg0->f27F0 == 0 && ((Obj803D1C28 *)result)->fFC == 0) {
        result = NULL;
    }
    SFLIB_UnlockCs(lock);
    return result;
}

s32 fn_8027A8AC(S8027A8AC *arg0) {
s32 SFLIB_SetErr(M2C_UNK,M2C_UNK);
s32 SFLIB_CheckHn(void *);
M2C_UNK SFLIB_LockCs(M2C_UNK *);
M2C_UNK SFLIB_UnlockCs(M2C_UNK *);
void fn_8027A984(void *,s32 *,void **);
s32 fn_8027E748(s32,s32);
s32 fn_8027FF24(void *,s32,s32);
s32 sp10;
void *spC;
s32 sp8;
if(SFLIB_CheckHn(arg0)!=0) {
SFLIB_SetErr(0,0xFF000183);
return 0;
}
SFLIB_LockCs(&sp10);
if(arg0->f54!=4) spC=NULL;
else {
fn_8027A984(arg0,&sp8,&spC);
if(spC!=NULL && fn_8027E748((s32)arg0,15)!=0 && fn_8027FF24(arg0,((T_fn_8027A8AC_spC *)spC)->f44,((T_fn_8027A8AC_spC *)spC)->f48)==0)
spC=NULL;
}
SFLIB_UnlockCs(&sp10);
return spC!=NULL;
}

void fn_8027A984(void *arg0, s32 *arg1, void **arg2);
void fn_8027A984(void *arg0, s32 *arg1, void **arg2) {
s32 fn_8027AA7C(void *,void *);
u8 *entry;
s32 total, count, i, state;
entry=(u8 *)arg0+0x27F8;
total=((Obj803D1C28 *)arg0)->f27EC;
*arg1=0; *arg2=NULL;
count=0;
i=0;
for(;i<total;i++,entry+=0x110) {
state=((T_fn_8027A984_entry *)entry)->f0;
if((state==2 || state==4) && ((T_fn_8027A984_entry *)entry)->f64==-1) {
count++;
if(fn_8027AA7C((void *)*arg1,entry)!=0) { *arg2=(void *)*arg1; *arg1=(s32)entry; }
else if(fn_8027AA7C(*arg2,entry)!=0) *arg2=entry;
}
}
if(((Obj803D1C28 *)arg0)->f27F0==0) count--;
if(count<=0) { *arg1=0; *arg2=NULL; return; }
if(count==1) *arg2=NULL;
}

s32 fn_8027AA7C(void *arg0, void *arg1);
s32 fn_8027AA7C(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;

    if (arg0 == NULL) {
        return 1;
    }
    temp_r0 = ((Obj803D1C28 *)arg0)->f54;
    temp_r5 = ((T_fn_8027A984_entry *)arg1)->f54;
    if (temp_r5 < temp_r0) {
        return 1;
    }
    if (temp_r5 > temp_r0) {
        return 0;
    }
    temp_r0_2 = ((Obj803D1C28 *)arg0)->fF0;
    temp_r5_2 = ((T_fn_8027A984_entry *)arg1)->fF0;
    if (temp_r5_2 < temp_r0_2) {
        return 1;
    }
    if (temp_r5_2 > temp_r0_2) {
        return 0;
    }
    temp_r0_3 = ((Obj803D1C28 *)arg0)->fF4;
    temp_r5_3 = ((T_fn_8027A984_entry *)arg1)->fF4;
    if (temp_r5_3 < temp_r0_3) {
        return 1;
    }
    if (temp_r5_3 > temp_r0_3) {
        return 0;
    }
    return ((T_fn_8027A984_entry *)arg1)->fF8 < ((Obj803D1C28 *)arg0)->fF8;
}

s32 fn_8027AB18(void *arg0, s32 arg1, s32 arg2);
s32 fn_8027AB18(void *arg0, s32 arg1, s32 arg2) {
    s32 (*callback)(s32);
    s32 temp_r0;
    s32 param;

    temp_r0 = ((Obj803D1C28 *)arg0)->f91C;
    if (temp_r0 > 0 && (temp_r0 != arg1 || ((Obj803D1C28 *)arg0)->f920 != arg2)) {
        return -1;
    }
    callback = M2C_FIELD(arg0, s32 (**)(s32), 0xD7C);
    param = ((Obj803D1C28 *)arg0)->fD80;
    if (callback != NULL && callback(param) != 0) {
        return -1;
    }
    return 0;
}

s32 SFD_Pause(s32 arg0, s32 arg1) {
    M2C_UNK fn_8027FD00(void *, M2C_UNK);
    s32 fn_80280C78(void *, M2C_UNK, M2C_UNK, s32 *, M2C_UNK);
    s32 SFLIB_CheckHn();
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r4;
    s32 var_r31;
    s32 mode;
    S8027AD7C *p = (void *)arg0;

    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF000142);
    }
    temp_r0 = p->f5C;
    if (arg1 == 0) {
        if (temp_r0 == 0) {
            return 0;
        }
        mode = 0;
    } else {
        mode = 2;
        if (temp_r0 == 0) {
            mode = 1;
        }
    }
    p->f5C = arg1;
    var_r31 = 0;
    switch (mode) {
    case 2:
        if ((s32) p->f54 == 4) {
            temp_r0 = p->f58;
            if ((temp_r0 != 3) && (temp_r0 != 4)) {
                var_r31 = 0;
            } else {
                fn_8027FD00(p, 2);
                sp8 = 2;
                temp_r3 = fn_80280C78(p, 7, 8, &sp8, 0);
                var_r31 = 0;
                if (temp_r3 != 0) {
                    var_r31 = temp_r3;
                }
            }
        }
        break;
    case 1:
        temp_r4 = p->f60;
        p->f60 = (s32) (temp_r4 + 1);
        if (temp_r4 == 0) {
            temp_r0_2 = p->f58;
            if ((temp_r0_2 != 3) && (temp_r0_2 != 4)) {
                var_r31 = 0;
            } else {
                fn_8027FD00(p, 1);
                spC = 1;
                temp_r3_2 = fn_80280C78(p, 7, 8, &spC, 0);
                var_r31 = 0;
                if (temp_r3_2 != 0) {
                    var_r31 = temp_r3_2;
                }
            }
        }
        break;
    case 0:
        temp_r0_3 = p->f60 - 1;
        p->f60 = temp_r0_3;
        if (temp_r0_3 == 0) {
            temp_r0_4 = p->f58;
            if ((temp_r0_4 != 3) && (temp_r0_4 != 4)) {
                var_r31 = 0;
            } else {
                fn_8027FD00(p, 0);
                var_r31 = 0;
                sp10 = 0;
                temp_r3_3 = fn_80280C78(p, 7, 8, &sp10, 0);
                if (temp_r3_3 != 0) {
                    var_r31 = temp_r3_3;
                }
            }
        }
        break;
    }
    p->f50 = 1;
    return var_r31;
}

s32 fn_8027AD7C(S8027AD7C *arg0, s32 arg1) {
    M2C_UNK fn_8027FD00(void *, M2C_UNK);
    s32 fn_80280C78(void *, M2C_UNK, M2C_UNK, s32 *, M2C_UNK);
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r4;
    s32 var_r31;

    var_r31 = 0;
    switch (arg1) {                                 /* irregular */
    case 2:
        if ((s32) arg0->f54 == 4) {
            temp_r0 = arg0->f58;
            if ((temp_r0 != 3) && (temp_r0 != 4)) {
                var_r31 = 0;
            } else {
                fn_8027FD00(arg0, 2);
                sp10 = 2;
                temp_r3 = fn_80280C78(arg0, 7, 8, &sp10, 0);
                var_r31 = 0;
                if (temp_r3 != 0) {
                    var_r31 = temp_r3;
                }
            }
        }
        break;
    case 1:
        temp_r4 = arg0->f60;
        arg0->f60 = (s32) (temp_r4 + 1);
        if (temp_r4 == 0) {
            temp_r0_2 = arg0->f58;
            if ((temp_r0_2 != 3) && (temp_r0_2 != 4)) {
                var_r31 = 0;
            } else {
                fn_8027FD00(arg0, 1);
                spC = 1;
                temp_r3_2 = fn_80280C78(arg0, 7, 8, &spC, 0);
                var_r31 = 0;
                if (temp_r3_2 != 0) {
                    var_r31 = temp_r3_2;
                }
            }
        }
        break;
    case 0:
        temp_r0_3 = arg0->f60 - 1;
        arg0->f60 = temp_r0_3;
        if (temp_r0_3 == 0) {
            temp_r0_4 = arg0->f58;
            if ((temp_r0_4 != 3) && (temp_r0_4 != 4)) {
                var_r31 = 0;
            } else {
                fn_8027FD00(arg0, 0);
                var_r31 = 0;
                sp8 = 0;
                temp_r3_3 = fn_80280C78(arg0, 7, 8, &sp8, 0);
                if (temp_r3_3 != 0) {
                    var_r31 = temp_r3_3;
                }
            }
        }
        break;
    }
    return var_r31;
}

s32 fn_8027AF0C(S80279858 *arg0) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 SFLIB_CheckHn();
    M2C_UNK fn_8027CC40(void *);

    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF000143);
    }
    fn_8027CC40(arg0);
    arg0->f58 = 3;
    return 0;
}

s32 fn_8027AF68(S8027AF68 *arg0) {
    M2C_UNK fn_8027CC40();
    fn_8027CC40();
    arg0->f58 = 3;
    return 0;
}

s32 fn_8027AFA0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK SFLIB_CheckHn();
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    void fn_802802EC(void *, s32, s32);
    void fn_8026F750(s32, s32, s32);

    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF000144);
    }
    fn_802802EC((void *) arg0, arg1, arg2);
    fn_8026F750(arg0, arg1, arg2);
    return 0;
}

s32 fn_8027B024(s32 arg0, s32 arg1) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 SFLIB_CheckHn();
    s32 SFD_SetCond(s32, s32, s32);

    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF000145);
    }
    SFD_SetCond(arg0, 0x1E, arg1);
    return 0;
}

s32 fn_8027B08C(s32 arg0, s32 arg1) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 SFLIB_CheckHn();
    s32 SFD_SetCond(s32, s32, s32);

    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF000146);
    }
    SFD_SetCond(arg0, 0x1D, arg1);
    return 0;
}

void fn_8027C8E0(void *arg0, s32 arg1, s32 arg2);

void fn_8027C910(void *arg0, s32 arg1, s32 arg2);

s32 fn_8027CC40(void *arg0);

s32 fn_8027CDE8(void);

s32 fn_8027DB18(void *arg0, s32 arg1, u32 arg2, CriQueueEntry *arg3);

void SFSET_SetCond(s32 arg0, s32 arg1, s32 arg2);

void fn_8027ECB0(void *arg0, s32 arg1);

void fn_8027ECEC(void *arg0, s32 arg1);

s32 fn_8027ED88(void *arg0, s32 arg1);

s32 fn_8027F368(void *arg0, s32 *arg1, s32 *arg2);

void fn_8027F824(s32 *arg0, s32 *arg1, s32 *arg2);

M2C_UNK fn_8027FD00(void *arg0, s32 arg1);

s32 fn_8027FECC(void *arg0, void *arg1);

s32 fn_8027FF24(void *arg0, s32 arg1, s32 arg2);

void fn_802802EC(void *arg0, s32 arg1, s32 arg2);

void fn_802802F8(void *arg0, s32 *arg1, s32 *arg2);

s32 fn_80280398(void *arg0);

s32 fn_80280C78(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4);

u64 fn_8028111C(void *arg0);

void fn_80281310(void *arg0, s64 arg1);

s32 fn_80282314(void *arg0, s32 *arg1);

s32 fn_80286470(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s64 fn_80286634(s64 a, s64 b, s64 c);

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803D1C28-0x803D1CF8), in ROM order; after the code so that the functions see only their extern declarations */
const void *const lbl_803D1C28[15] = {
    (const void *)fn_80274FD8, (const void *)fn_80275074, (const void *)fn_80275098, (const void *)fn_8027939C,
    (const void *)fn_8027975C, (const void *)fn_802797E0, (const void *)fn_8027981C, (const void *)fn_80279824,
    (const void *)fn_8027982C, (const void *)fn_80279834, (const void *)fn_80279840, (const void *)fn_8027984C,
    (const void *)fn_802799C4, (const void *)fn_802799C8, (const void *)fn_80279A54
};
const s32 lbl_803D1C64[25] = { 0, 0x18, 0x18, 0x19, 0x1e, 0x1e, 0x32, 0x3c, 0x3c, 0x1a574, 0x463e, 0x708, 0x706, 0x1c, 0x1e, 0xa, 2, 0x34ae8, 0x8c7c, 0xe10, 0xe0c, 0x38, 0x3c, 0xa, 4 };
const char lbl_803D1CC8[0x30] = "before seek time\0ptype\0empty B\0defect\0late\0\0\0\0\0";
