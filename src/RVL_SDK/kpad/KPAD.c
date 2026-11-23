/* Functions from 0x8033D650 to 0x8034168C, split off text_8033B550.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S8033D690: first parameter of reset_kpad, calc_acc, calc_acc_horizon, calc_acc_vertical, read_kpad_acc, read_kpad_ext */
#define S8033D690_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    u32 f20; \
    u32 f24; \
    u32 f28; \
    u32 f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    u32 f3C; \
    u32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    u8 p5C[0x2]; \
    u8 f5E; \
    u8 p5F[0x9]; \
    f32 f68; \
    f32 f6C; \
    f32 f70; \
    f32 f74; \
    f32 f78; \
    u8 p7C[0x4C]; \
    f32 fC8; \
    f32 fCC; \
    f32 fD0; \
    f32 fD4; \
    f32 fD8; \
    u8 pDC[0x5C]; \
    u16 f138; \
    u8 p13A[0x1]; \
    u8 f13B; \
    u8 p13C[0x388]; \
    f32 f4C4; \
    u8 p4C8[0x8]; \
    f32 f4D0; \
    f32 f4D4; \
    f32 f4D8; \
    f32 f4DC; \
    f32 f4E0; \
    f32 f4E4; \
    f32 f4E8; \
    f32 f4EC; \
    f32 f4F0; \
    f32 f4F4; \
    f32 f4F8; \
    u16 f4FC; \
    u8 f4FE; \
    u8 p4FF[0x1]; \
    u16 f500; \
    u16 f502; \
    u16 f504; \
    u8 p506[0x2]; \
    u16 f508; \
    u16 f50A; \
    u8 p50C[0x4]; \
    f32 f510; \
    f32 f514; \
    f32 f518; \
    f32 f51C; \
    f32 f520; \
    f32 f524; \
    f32 f528; \
    f32 f52C; \
    f32 f530; \
    f32 f534; \
    f32 f538; \
    f32 f53C; \
    f32 f540; \
    f32 f544; \
    f32 f548; \
    u8 p54C[0x8]; \
    u8 f554; \
    u8 f555; \
    u8 p556[0x8]; \
    u8 f55E; \
    u8 p55F[0xD]; \
    s32 f56C;
typedef struct S8033D690 { S8033D690_MEMBERS } S8033D690;
/* S8033D860: first parameter of calc_button_repeat, read_kpad_button */
#define S8033D860_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x54]; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    u8 p6C[0x494]; \
    u16 f500; \
    u16 f502; \
    u16 f504; \
    u16 f506; \
    u16 f508; \
    u16 f50A; \
    u8 p50C[0x49]; \
    u8 f555;
typedef struct S8033D860 { S8033D860_MEMBERS } S8033D860;
/* S8033E290: first parameter of select_2obj_first, select_2obj_continue, select_1obj_first, select_1obj_continue, read_kpad_dpd */
#define S8033E290_MEMBERS \
    u8 p0[0x54]; \
    f32 f54; \
    u8 p58[0x6]; \
    s8 f5E; \
    u8 p5F[0x7D]; \
    f32 fDC; \
    f32 fE0; \
    u8 pE4[0x3C]; \
    f32 f120; \
    f32 f124; \
    s8 f128; \
    s8 f129; \
    u8 p12A[0x2]; \
    f32 f12C; \
    f32 f130; \
    s8 f134; \
    s8 f135; \
    u8 p136[0x2]; \
    s16 f138; \
    u8 p13A[0x38A]; \
    f32 f4C4; \
    f32 f4C8; \
    f32 f4CC; \
    f32 f4D0; \
    f32 f4D4; \
    u8 p4D8[0xC]; \
    f32 f4E4; \
    f32 f4E8; \
    f32 f4EC; \
    f32 f4F0; \
    u8 p4F4[0x8]; \
    u16 f4FC; \
    u8 f4FE; \
    u8 p4FF[0x29]; \
    f32 f528; \
    f32 f52C; \
    f32 f530; \
    f32 f534; \
    f32 f538; \
    f32 f53C; \
    u8 p540[0x4]; \
    f32 f544; \
    f32 f548; \
    u8 p54C[0xB]; \
    u8 f557;
typedef struct S8033E290 { S8033E290_MEMBERS } S8033E290;
/* S8033F440: first parameter of clamp_stick_circle */
#define S8033F440_MEMBERS \
    f32 f0; \
    f32 f4;
typedef struct S8033F440 { S8033F440_MEMBERS } S8033F440;
/* S8033E6B0_plus: pointer type inferred from use (tinf): select_1obj_first:plus */
#define S8033E6B0_plus_MEMBERS \
    u32 f0; \
    u32 f4;
typedef struct S8033E6B0_plus { S8033E6B0_plus_MEMBERS } S8033E6B0_plus;
/* pointee structs (pointer analysis, s58) */
typedef struct T_KPADSetBtnRepeat_p T_KPADSetBtnRepeat_p;
typedef struct T_fn_8033D670_p T_fn_8033D670_p;
typedef struct T_fn_8033E6B0_minus T_fn_8033E6B0_minus;
typedef struct T_fn_8033F7A0_p T_fn_8033F7A0_p;
typedef struct T_fn_8033F7A0_arg1 T_fn_8033F7A0_arg1;
typedef struct T_fn_80340090_var_r12 T_fn_80340090_var_r12;
typedef struct T_fn_80340C20_p T_fn_80340C20_p;
typedef struct T_fn_80340E60_p T_fn_80340E60_p;
typedef struct T_fn_80340F00_p T_fn_80340F00_p;
typedef struct T_fn_80340F00_s T_fn_80340F00_s;
typedef struct T_fn_80340080_arg1 T_fn_80340080_arg1;
#define T_KPADSetBtnRepeat_p_MEMBERS \
    u8 p0[0x500]; \
    u16 f500; \
    u16 f502; \
    u16 f504; \
    u16 f506;
struct T_KPADSetBtnRepeat_p { T_KPADSetBtnRepeat_p_MEMBERS };
#define T_fn_8033D670_p_MEMBERS \
    u8 p0[0xB0]; \
    f32 fB0; \
    f32 fB4;
struct T_fn_8033D670_p { T_fn_8033D670_p_MEMBERS };
#define T_fn_8033E6B0_minus_MEMBERS \
    u32 f0; \
    u32 f4;
struct T_fn_8033E6B0_minus { T_fn_8033E6B0_minus_MEMBERS };
#define T_fn_8033F7A0_p_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x4]; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    u8 p24[0x4]; \
    f64 f28; \
    f64 f30; \
    f64 f38; \
    f64 f40; \
    s32 f48; \
    s32 f4C;
struct T_fn_8033F7A0_p { T_fn_8033F7A0_p_MEMBERS };
#define T_fn_8033F7A0_arg1_MEMBERS \
    u16 f0; \
    s16 f2; \
    s16 f4; \
    s16 f6; \
    u8 p8[0x20]; \
    u8 f28; \
    u8 f29; \
    u16 f2A; \
    s16 f2C; \
    s16 f2E; \
    s16 f30; \
    s16 f32; \
    u8 p34[0x2]; \
    u8 f36;
struct T_fn_8033F7A0_arg1 { T_fn_8033F7A0_arg1_MEMBERS };
#define T_fn_80340090_var_r12_MEMBERS \
    u8 p0[0x28]; \
    u8 f28; \
    s8 f29;
struct T_fn_80340090_var_r12 { T_fn_80340090_var_r12_MEMBERS };
#define T_fn_80340C20_p_MEMBERS \
    u8 p0[0x165]; \
    s8 f165; \
    u8 p166[0x37]; \
    s8 f19D; \
    u8 p19E[0x37]; \
    s8 f1D5; \
    u8 p1D6[0x37]; \
    s8 f20D; \
    u8 p20E[0x37]; \
    s8 f245; \
    u8 p246[0x37]; \
    s8 f27D; \
    u8 p27E[0x37]; \
    s8 f2B5; \
    u8 p2B6[0x37]; \
    s8 f2ED; \
    u8 p2EE[0x37]; \
    s8 f325; \
    u8 p326[0x37]; \
    s8 f35D; \
    u8 p35E[0x37]; \
    s8 f395; \
    u8 p396[0x37]; \
    s8 f3CD; \
    u8 p3CE[0x37]; \
    s8 f405; \
    u8 p406[0x37]; \
    s8 f43D; \
    u8 p43E[0x37]; \
    s8 f475; \
    u8 p476[0x37]; \
    s8 f4AD; \
    u8 p4AE[0xE]; \
    u8 *f4BC; \
    u32 f4C0; \
    u8 p4C4[0x93]; \
    u8 f557; \
    u8 p558[0x1]; \
    u8 f559; \
    u8 p55A[0x16]; \
    u32 f570; \
    u8 f574;
struct T_fn_80340C20_p { T_fn_80340C20_p_MEMBERS };
#define T_fn_80340E60_p_MEMBERS \
    u8 p0[0x50C]; \
    void *f50C; \
    u8 p510[0x47]; \
    s8 f557; \
    u8 f558; \
    u8 p559[0x1]; \
    u8 f55A; \
    u8 f55B;
struct T_fn_80340E60_p { T_fn_80340E60_p_MEMBERS };
#define T_fn_80340F00_p_MEMBERS \
    u8 p0[0xE4]; \
    f32 fE4; \
    f32 fE8; \
    f32 fEC; \
    u8 pF0[0x4A]; \
    u8 f13A; \
    u8 f13B; \
    u8 p13C[0x380]; \
    u8 *f4BC; \
    u32 f4C0; \
    u8 p4C4[0x48]; \
    void *f50C; \
    f32 f510; \
    f32 f514; \
    f32 f518; \
    f32 f51C; \
    f32 f520; \
    f32 f524; \
    u8 p528[0x2E]; \
    u8 f556; \
    u8 p557[0x1]; \
    u8 f558; \
    u8 f559; \
    u8 f55A; \
    u8 f55B; \
    u8 f55C; \
    u8 f55D; \
    u8 p55E[0x12]; \
    u32 f570; \
    u8 f574;
struct T_fn_80340F00_p { T_fn_80340F00_p_MEMBERS };
#define T_fn_80340F00_s_MEMBERS \
    u8 p0[0x29]; \
    s8 f29; \
    u8 p2A[0x8]; \
    s8 f32; \
    u8 p33[0x3]; \
    u8 f36;
struct T_fn_80340F00_s { T_fn_80340F00_s_MEMBERS };
#define T_fn_80340080_arg1_MEMBERS \
    u8 p0[0x5C]; \
    u8 f5C; \
    s8 f5D; \
    u8 p5E[0x1]; \
    u8 f5F;
struct T_fn_80340080_arg1 { T_fn_80340080_arg1_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8033F7A0_p_2 T_fn_8033F7A0_p_2;
typedef struct T_fn_8033F7A0_arg1_2 T_fn_8033F7A0_arg1_2;
#define T_fn_8033F7A0_p_2_MEMBERS \
    u8 p0[0x8]; \
    f32 f8;
struct T_fn_8033F7A0_p_2 { T_fn_8033F7A0_p_2_MEMBERS };
#define T_fn_8033F7A0_arg1_2_MEMBERS \
    u8 p0[0x30]; \
    s8 f30; \
    s8 f31;
struct T_fn_8033F7A0_arg1_2 { T_fn_8033F7A0_arg1_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8033F7A0_p_3 T_fn_8033F7A0_p_3;
typedef struct T_fn_8033F7A0_arg1_3 T_fn_8033F7A0_arg1_3;
#define T_fn_8033F7A0_p_3_MEMBERS \
    u8 unused;
struct T_fn_8033F7A0_p_3 { T_fn_8033F7A0_p_3_MEMBERS };
#define T_fn_8033F7A0_arg1_3_MEMBERS \
    u8 unused;
struct T_fn_8033F7A0_arg1_3 { T_fn_8033F7A0_arg1_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8033F7A0_p_4 T_fn_8033F7A0_p_4;
typedef struct T_fn_8033F7A0_arg1_4 T_fn_8033F7A0_arg1_4;
#define T_fn_8033F7A0_p_4_MEMBERS \
    u8 unused;
struct T_fn_8033F7A0_p_4 { T_fn_8033F7A0_p_4_MEMBERS };
#define T_fn_8033F7A0_arg1_4_MEMBERS \
    u8 unused;
struct T_fn_8033F7A0_arg1_4 { T_fn_8033F7A0_arg1_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8033F7A0_p_5 T_fn_8033F7A0_p_5;
typedef struct T_fn_8033F7A0_arg1_5 T_fn_8033F7A0_arg1_5;
#define T_fn_8033F7A0_p_5_MEMBERS \
    u8 unused;
struct T_fn_8033F7A0_p_5 { T_fn_8033F7A0_p_5_MEMBERS };
#define T_fn_8033F7A0_arg1_5_MEMBERS \
    u8 unused;
struct T_fn_8033F7A0_arg1_5 { T_fn_8033F7A0_arg1_5_MEMBERS };

static u8 inside_kpads[0x15E0];
static u8 kp_fs_rot[0x30];
static f64 kp_wbc_ave_sample[4];
static f64 kp_wbc_weight_ave[4];

typedef union KPadStatus40090 {
    u32 words[44];
    struct { u8 pad0[41]; s8 error; u8 pad2A[12]; u8 status; u8 pad37[121]; } fields;
} KPadStatus40090;
typedef struct KPadRaw40090 { u32 words[14]; } KPadRaw40090;

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED
typedef struct GXColor { u8 r, g, b, a; } GXColor;
#endif

typedef struct Vec2D690 { f32 x, y; } Vec2D690;
/* KPAD.c data (Jun 22 2009 KPAD): .data 0x80426B28, .sdata 0x8056F818, .sbss 0x80570650 (reverse definition order) */
const char *__KPADVersion = "<< RVL_SDK - KPAD \trelease build: Jun 22 2009 18:32:13 (0x4302_145) >>";
f32 idist_org = 1.0f;
Vec2D690 iaccXY_nrm_hori = { 0.0f, -1.0f }; /* iaccXY_nrm_hori */
Vec2D690 isec_nrm_hori = { 1.0f, 0.0f }; /* isec_nrm_hori */
f32 kp_obj_interval = 0.2f;
f32 kp_acc_horizon_pw = 0.05f;
f32 kp_ah_circle_radius = 0.07f;
f32 kp_ah_circle_pw = 0.06f;
u16 kp_ah_circle_ct = 100;
f32 kp_err_outside_frame = 0.05f;
f32 kp_err_dist_max = 3.0f;
f32 kp_err_dist_speed = 0.04f;
f32 kp_err_first_inpr = 0.9f;
f32 kp_err_next_inpr = 0.9f;
f32 kp_err_acc_inpr = 0.9f;
f32 kp_err_up_inpr = 0.7f;
f32 kp_err_near_pos = 0.1f;
s32 kp_fs_fstick_min = 15;
s32 kp_fs_fstick_max = 71;
s32 kp_cl_stick_min = 60;
s32 kp_cl_stick_max = 308;
s32 kp_cl_trigger_min = 30;
s32 kp_cl_trigger_max = 180;
f32 kp_rm_acc_max = 3.4f;
f32 kp_fs_acc_max = 2.1f;
s32 kp_ex_trigger_max = 0x100;
s32 kp_ex_analog_max = 0x400;
u8 kp_wbc_wait_count = 0x32;
f32 kp_wbc_ave_count = 400.0f;
f32 kp_fs_revise_deg = 24.0f;
u8 lbl_80426B70[0x18] = { 0x00, 0x01, 0x03, 0x02, 0x00, 0x04, 0x01, 0x05, 0x00, 0x07, 0x01, 0x08,
                          0x00, 0x0B, 0x01, 0x0B, 0x00, 0x0C, 0x00, 0x0C, 0x00, 0x0A, 0x00, 0x0A };
f32 kp_err_dist_min;
f32 kp_dist_vv1;
u8 kp_wbc_issued;
u8 kp_wbc_enabled;
u8 kp_wbc_setup;
u8 kp_wbc_tgc_weight_issued;
u8 kp_wbc_zero_point_done;
u16 kp_wbc_ave_sample_count;
f64 kp_wbc_tgc_weight;
u32 lbl_8057066C;
u32 Vec2_0; /* Vec2_0 {0.0f, 0.0f} */
u8 kp_initialized;
s32 kp_ex_analog_min;
s32 kp_ex_trigger_min;
s32 kp_stick_clamp_cross;
u32 lbl_80570654;
u32 icenter_org;

static inline void RotatePairD690(Vec2D690 *out, const Vec2D690 *v, f32 c, f32 s) { f32 x=v->x, y=v->y; out->x=x*c+y*s; out->y=y*c-x*s; }
typedef struct Vec3D690 { f32 x, y, z; } Vec3D690;
f64 sqrt(f32);

typedef struct KPadDpd8033E9F0 {
    u8 pad0[0x20];
    Vec2D690 pos, vec; f32 speed;
    Vec2D690 horizon, hori_vec; f32 hori_speed;
    f32 dist, dist_vec, dist_speed;
    u8 pad54[0x5E - 0x54];
    s8 dpd_valid;
    u8 pad5F[0xB0 - 0x5F];
    f32 pos_play_radius, pos_sensitivity;
    f32 hori_play_radius, hori_sensitivity;
    f32 dist_play_radius, dist_sensitivity;
    u8 padC8[0xD4 - 0xC8];
    Vec2D690 accXY, accHori, center;
    f32 scale;
    u8 padF0[0x120 - 0xF0];
    struct { f32 x, y; s32 st; } obj[2];
    u8 pad138[0x4C4 - 0x138];
    f32 dpd_scale;
    Vec2D690 dpd_hori;
    u8 pad4D0[0x544 - 0x4D0];
    f32 dpd_dist;
    u8 pad548[0x560 - 0x548];
    s32 pos_mode, hori_mode, dist_mode;
} KPadDpd8033E9F0;
extern f32 kp_rm_acc_max;
extern f32 kp_fs_acc_max;
extern f32 lbl_805754A8;
extern u8 kp_fs_rot[];
static inline f32 ClampAcceleration(f32 value, f32 limit) {
 if (value < 0.0f) {
  limit = -limit;
  if (value < limit) return limit;
 } else if (value > limit) return limit;
 return value;
}
extern f32 kp_ah_circle_radius;
extern f32 kp_err_outside_frame;
extern f32 kp_err_dist_speed;
extern f32 kp_dist_vv1;
extern f32 kp_err_dist_min;
extern u16 kp_ah_circle_ct;

static inline void KpadFilterF7A0(f64 *out,const f64 *sample,f32 weight,f32 one) { struct { f64 value; } product; product.value=weight* *out; product.value+=*sample; *out=product.value/(one+weight); }

static inline void KpadNormalizeRange(f32 *out, s32 max, s32 value, s32 min) {
  if (value <= min) *out = 0.0f;
  else if (value >= max) *out = 1.0f;
 else *out = (f32)(value - min) / (f32)(max - min);
}

typedef struct Point8033E870 { f32 x, y; s8 state, valid; u8 pad[2]; } Point8033E870;
extern f32 kp_err_near_pos;

void PSMTXMultVec(void * arg0, void * arg1, void * arg2);

s32 OSDisableInterrupts(void);

M2C_UNK OSRestoreInterrupts(s32 arg0);

volatile u32 __IPCRegs[8] : 0xCD000000;
volatile u32 __SIRegs[64] : 0xCD006400;

void OSRegisterVersion(const char *id);

void KPADSetFSStickClamp(s8 arg0, s8 arg1) {
    extern s32 kp_fs_fstick_min;
    extern s32 kp_fs_fstick_max;
    kp_fs_fstick_min = (s32) arg0;
    kp_fs_fstick_max = (s32) arg1;
}

/* KPADSetBtnRepeat: stripped by the game's linker; its literals 0.0f and 0.5f start the file's .sdata2 pool */
void KPADSetBtnRepeat(s32 chan, f32 delay_sec, f32 pulse_sec) {
    extern u8 inside_kpads[];
    u8 *p = inside_kpads + chan * 0x578;
    if (pulse_sec != 0.0f) {
        ((T_KPADSetBtnRepeat_p *)p)->f504 = (u16)(s32)(delay_sec * kp_wbc_ave_count + 0.5f);
        ((T_KPADSetBtnRepeat_p *)p)->f506 = (u16)(s32)(pulse_sec * kp_wbc_ave_count + 0.5f);
    } else {
        ((T_KPADSetBtnRepeat_p *)p)->f504 = 0x9C40;
        ((T_KPADSetBtnRepeat_p *)p)->f506 = 0;
    }
    ((T_KPADSetBtnRepeat_p *)p)->f500 = 0;
    ((T_KPADSetBtnRepeat_p *)p)->f502 = ((T_KPADSetBtnRepeat_p *)p)->f504;
}

void KPADSetPosParam(s32 arg0, f32 farg0, f32 farg1) {
    extern u8 inside_kpads[];
    T_fn_8033D670_p *p = (T_fn_8033D670_p *)(inside_kpads + (arg0 * 0x578));

    p->fB0 = farg0;
    p->fB4 = farg1;
}

#pragma push
#pragma global_optimizer off
typedef struct T_fn_8033D690_arg0 {
    u8 pad0[0xC];
    Vec3D690 fC;
    u8 pad18[0xC4];
    Vec2D690 fDC;
    u8 padE4[0x3E4];
    Vec2D690 f4C8;
    u8 pad4D0[0x8];
    Vec3D690 f4D8;
    u8 pad4E4[0x8];
    Vec2D690 f4EC;
    Vec2D690 f4F4;
} T_fn_8033D690_arg0;
void reset_kpad(void *arg0) {
    f32 scale, inv;
    f32 zero,hi,lo,one,minus;
    u32 g1,g0,g2;
    f32 sensitivity;

    s32 clear=0;
    Point8033E870 *p, *q;
    p = (Point8033E870 *)((u8 *)arg0 + 0x114);
    ((S8033D690 *)arg0)->f554=clear;
    minus=-1.0f; one=1.0f; lo=-0.75f;
    hi=0.75f;
    zero=0.0f;
    scale=((S8033D690 *)arg0)->fD0;
    ((S8033D690 *)arg0)->f528=minus+kp_err_outside_frame;
    ((S8033D690 *)arg0)->f530=one-kp_err_outside_frame;
    ((S8033D690 *)arg0)->f52C=lo+kp_err_outside_frame;
    ((S8033D690 *)arg0)->f534=hi-kp_err_outside_frame;
    ((S8033D690 *)arg0)->f538=one/kp_err_dist_speed;
    ((S8033D690 *)arg0)->f53C=minus/kp_err_dist_speed;
    ((S8033D690 *)arg0)->f540=kp_ah_circle_radius*kp_ah_circle_radius;
    ((S8033D690 *)arg0)->f548=kp_err_dist_min;
    sensitivity=kp_dist_vv1;
    ((S8033D690 *)arg0)->f544=sensitivity;
    inv=sensitivity/scale;
    ((S8033D690 *)arg0)->f8=clear;
    ((S8033D690 *)arg0)->f4=clear;
    ((S8033D690 *)arg0)->f0=clear;
    ((S8033D690 *)arg0)->f500=clear;
    ((S8033D690 *)arg0)->f502=((S8033D690 *)arg0)->f504;
    ((S8033D690 *)arg0)->f5E=clear;
    ((S8033D690 *)arg0)->f4FE=clear;
    g0=*(u32 *)&Vec2_0; g1=lbl_8057066C;
    ((S8033D690 *)arg0)->f2C=g1;
    ((S8033D690 *)arg0)->f4EC=one;
    ((S8033D690 *)arg0)->f4F0=zero;
    ((S8033D690 *)arg0)->f28=g0;
    ((S8033D690 *)arg0)->f20=g0;
    ((S8033D690 *)arg0)->f24=g1;
    ((S8033D690 *)arg0)->f30=zero;
    ((S8033D690 *)arg0)->f4E4=one;
    ((S8033D690 *)arg0)->f34=one;
    ((S8033D690 *)arg0)->f4E8=zero;
    ((S8033D690 *)arg0)->f38=zero;
    g2=*(u32 *)&Vec2_0; g1=lbl_8057066C;
    ((S8033D690 *)arg0)->f40=g1;
    ((S8033D690 *)arg0)->f14=zero;
    ((S8033D690 *)arg0)->fC=zero;
    ((S8033D690 *)arg0)->f10=minus;
    ((S8033D690 *)arg0)->f3C=g2;
    ((S8033D690 *)arg0)->f44=zero;
    ((S8033D690 *)arg0)->f54=one;
    ((S8033D690 *)arg0)->f58=zero;
    ((S8033D690 *)arg0)->f48=scale;
    ((S8033D690 *)arg0)->f50=zero;
    ((S8033D690 *)arg0)->f4C=zero;
    ((S8033D690 *)arg0)->f4D0=scale;
    ((S8033D690 *)arg0)->f4D4=inv;
    ((S8033D690 *)arg0)->f4C4=inv;
    ((T_fn_8033D690_arg0 *)arg0)->f4C8=((T_fn_8033D690_arg0 *)arg0)->fDC;
    ((S8033D690 *)arg0)->f18=one;
    ((S8033D690 *)arg0)->f1C=zero;
    ((T_fn_8033D690_arg0 *)arg0)->f4D8=((T_fn_8033D690_arg0 *)arg0)->fC;
    ((T_fn_8033D690_arg0 *)arg0)->f4F4=((T_fn_8033D690_arg0 *)arg0)->f4EC;
    ((S8033D690 *)arg0)->f4FC=kp_ah_circle_ct;
    ((S8033D690 *)arg0)->f138=clear;
    do { p->state=-1; p--; } while (p >= (Point8033E870 *)((u8 *)arg0 + 0xF0));
    q = (Point8033E870 *)((u8 *)arg0 + 0x12C);
    do { q->state=-1; q--; } while (q >= (Point8033E870 *)((u8 *)arg0 + 0x120));
    ((S8033D690 *)arg0)->f13B=0;
    ((S8033D690 *)arg0)->f555=1;
}
#pragma pop
void calc_button_repeat(S8033D860 *arg0, u32 arg1, s32 arg2) {
    u16 val;

    if (arg0->f4 != 0 || arg0->f8 != 0) {
        arg0->f500 = 0;
        arg0->f502 = arg0->f504;
        if (arg0->f4 != 0 && arg0->f506 != 0) {
            arg0->f0 = arg0->f0 | 0x80000000;
        }
    } else if (arg0->f0 != 0) {
        arg0->f500 = arg0->f500 + arg2;
        if (arg0->f500 >= 40000) {
            arg0->f500 = arg0->f500 - 40000;
        }
        val = arg0->f500;
        if (val >= arg0->f502) {
            arg0->f0 = arg0->f0 | 0x80000000;
            arg0->f502 = arg0->f502 + arg0->f506;
            if (val >= 20000) {
                arg0->f500 = val - 20000;
                arg0->f502 = arg0->f502 - 20000;
            }
        }
    }
    if (arg1 != 2 && (u32) (arg1 - 0x10) > 1) {
        return;
    }
    if (arg0->f64 != 0 || arg0->f68 != 0) {
        arg0->f508 = 0;
        arg0->f50A = arg0->f504;
        if (arg0->f64 != 0 && arg0->f506 != 0) {
            arg0->f60 = arg0->f60 | 0x80000000;
        }
    } else if (arg0->f60 != 0) {
        arg0->f508 = arg0->f508 + arg2;
        if (arg0->f508 >= 40000) {
            arg0->f508 = arg0->f508 - 40000;
        }
        val = arg0->f508;
        if (val >= arg0->f50A) {
            arg0->f60 = arg0->f60 | 0x80000000;
            arg0->f50A = arg0->f50A + arg0->f506;
            if (val >= 20000) {
                arg0->f508 = val - 20000;
                arg0->f50A = arg0->f50A - 20000;
            }
        }
    }
}

void read_kpad_button(void *arg0, u32 arg1, s32 arg2, u32 arg3, u32 arg4, u32 arg5) {
    void calc_button_repeat(S8033D860 *, u32, s32);
    u32 masked;
    u16 old;
    u32 cur;
    u32 changed;

    old = (u32)((S8033D860 *)arg0)->f0;
    masked = arg3 & 0x9FFF;
    ((S8033D860 *)arg0)->f0 = masked;
    if (arg1 == 1) {
        ((S8033D860 *)arg0)->f0 = masked | ((((S8033D860 *)arg0)->f555 ? 0 : arg4) & 0x6000);
    }
    cur = (u32)((S8033D860 *)arg0)->f0;
    changed = cur ^ old;
    ((S8033D860 *)arg0)->f4 = changed & cur;
    ((S8033D860 *)arg0)->f8 = changed & old;
    if (arg1 == 2 || arg1 - 0x10 <= 1) {
        u16 oldb;

        cur = (u16)(((S8033D860 *)arg0)->f555 ? 0 : arg5);
        oldb = (u32)((S8033D860 *)arg0)->f60;
        ((S8033D860 *)arg0)->f60 = cur;
        changed = cur ^ oldb;
        ((S8033D860 *)arg0)->f64 = changed & cur;
        ((S8033D860 *)arg0)->f68 = changed & oldb;
    }
    calc_button_repeat(arg0, arg1, arg2);
}

#pragma fp_contract off
void calc_acc(S8033D690 *arg0, f32 *arg1, f32 farg0) {

    f32 cur;
    f32 diff;
    f32 v;
    f32 th;

    cur = *arg1;
    diff = farg0 - cur;
    if (arg0->f56C == 0) {
        if (diff < 0.0f) {
            v = -diff;
        } else {
            v = diff;
        }
        if (v >= arg0->fC8) {
            v = 1.0f;
        } else {
            v /= arg0->fC8;
            v *= v;
            v *= v;
        }
        v *= arg0->fCC;
        *arg1 += v * diff;
        return;
    }
    th = arg0->fC8;
    if (diff < -th) {
        *arg1 = cur + arg0->fCC * (diff + th);
    } else if (diff > th) {
        *arg1 = cur + arg0->fCC * (diff - th);
    }
}

void calc_acc_horizon(S8033D690 *arg0) {
    extern f32 kp_acc_horizon_pw;
    extern f32 kp_ah_circle_pw;
    extern u16 kp_ah_circle_ct;
    f64 sqrt(f32);
    f32 len, nx, nz, c, s, x, y;

    len = sqrt(arg0->f4D8 * arg0->f4D8 +
                      arg0->f4DC * arg0->f4DC);
    if (0.0f == len || len >= 2.0f) {
        return;
    }
    nx = arg0->f4D8 / len;
    nz = arg0->f4DC / len;
    if (len > 1.0f) {
        len = 2.0f - len;
    }
    len *= len * kp_acc_horizon_pw;
    c = arg0->f4EC + len * ((arg0->fD4 * nx +
        arg0->fD8 * nz) - arg0->f4EC);
    s = arg0->f4F0 + len * ((arg0->fD8 * nx -
        arg0->fD4 * nz) - arg0->f4F0);
    len = sqrt(c * c + s * s);
    if (0.0f == len) {
        return;
    }
    arg0->f4EC = c / len;
    arg0->f4F0 = s / len;
    x = arg0->f4F4 + kp_ah_circle_pw * (arg0->f4EC - arg0->f4F4);
    arg0->f4F4 = x;
    y = arg0->f4F8 + kp_ah_circle_pw * (arg0->f4F0 - arg0->f4F8);
    arg0->f4F8 = y;
    x = arg0->f4EC - x;
    y = arg0->f4F0 - y;
    if (x * x + y * y <= arg0->f540) {
        if (arg0->f4FC != 0) {
            arg0->f4FC--;
        }
    } else {
        arg0->f4FC = kp_ah_circle_ct;
    }
}
void calc_acc_vertical(S8033D690 *arg0) {
    extern f32  kp_acc_horizon_pw;
    f64 sqrt(f32);
    f32 xy, h, z, len, nx;

    xy = arg0->f4D8 * arg0->f4D8 +
         arg0->f4DC * arg0->f4DC;
    h = sqrt(xy);
    z = -arg0->f4E0;
    len = sqrt(xy + z * z);
    if (0.0f == len || len >= 2.0f) {
        return;
    }
    nx = h / len;
    z /= len;
    if (len > 1.0f) {
        len = 2.0f - len;
    }
    len *= len * kp_acc_horizon_pw;
    xy = arg0->f54 + len * (nx - arg0->f54);
    h = arg0->f58 + len * (z - arg0->f58);
    len = sqrt(xy * xy + h * h);
    if (0.0f != len) {
        arg0->f54 = xy / len;
        arg0->f58 = h / len;
    }
}

#pragma global_optimizer off
typedef struct T_fn_8033DE30_arg0 {
    u8 pad0[0xC];
    Vec3D690 fC;
    u8 pad18[0x50];
    Vec3D690 f68;
} T_fn_8033DE30_arg0;
void read_kpad_acc(void *arg0, void *arg1) {
f64 sqrt(f32);
void PSMTXMultVec(void *,void *,void *);
Vec3D690 acc, old, oldExt;
u8 extType;
u8 type = ((T_fn_8033F7A0_arg1 *)arg1)->f36;
if ((u32)(type-1)<=1 || (u32)(type-4)<=1 || (u32)(type-7)<=1 || (s32)type==11) {
((S8033D690 *)arg0)->f4D8=ClampAcceleration((f32)-((T_fn_8033F7A0_arg1 *)arg1)->f2*((S8033D690 *)arg0)->f510,kp_rm_acc_max);
((S8033D690 *)arg0)->f4DC=ClampAcceleration((f32)-((T_fn_8033F7A0_arg1 *)arg1)->f6*((S8033D690 *)arg0)->f518,kp_rm_acc_max);
((S8033D690 *)arg0)->f4E0=ClampAcceleration((f32)((T_fn_8033F7A0_arg1 *)arg1)->f4*((S8033D690 *)arg0)->f514,kp_rm_acc_max);
old=((T_fn_8033DE30_arg0 *)arg0)->fC;
calc_acc(arg0,(f32*)((u8*)arg0+12),((S8033D690 *)arg0)->f4D8);
calc_acc(arg0,(f32*)((u8*)arg0+16),((S8033D690 *)arg0)->f4DC);
calc_acc(arg0,(f32*)((u8*)arg0+20),((S8033D690 *)arg0)->f4E0);
((S8033D690 *)arg0)->f18=(f32)sqrt(((S8033D690 *)arg0)->f14*((S8033D690 *)arg0)->f14+(((S8033D690 *)arg0)->fC*((S8033D690 *)arg0)->fC+((S8033D690 *)arg0)->f10*((S8033D690 *)arg0)->f10));
old.x-=((S8033D690 *)arg0)->fC; old.y-=((S8033D690 *)arg0)->f10; old.z-=((S8033D690 *)arg0)->f14;
((S8033D690 *)arg0)->f1C=(f32)sqrt(old.z*old.z+(old.x*old.x+old.y*old.y));
calc_acc_horizon(arg0); calc_acc_vertical(arg0);
if (((s8)((T_fn_8033F7A0_arg1 *)arg1)->f29)!=0 || ((T_fn_8033F7A0_arg1 *)arg1)->f28!=1 || ((extType=((T_fn_8033F7A0_arg1 *)arg1)->f36)!=4 && extType!=5)) return;
{
{
acc.x=ClampAcceleration((f32)-((s16)((T_fn_8033F7A0_arg1 *)arg1)->f2A)*((S8033D690 *)arg0)->f51C,kp_fs_acc_max);
acc.y=ClampAcceleration((f32)-((T_fn_8033F7A0_arg1 *)arg1)->f2E*((S8033D690 *)arg0)->f524,kp_fs_acc_max);
acc.z=ClampAcceleration((f32)((T_fn_8033F7A0_arg1 *)arg1)->f2C*((S8033D690 *)arg0)->f520,kp_fs_acc_max);
if(((S8033D690 *)arg0)->f55E)PSMTXMultVec(kp_fs_rot,&acc,&acc);
oldExt=((T_fn_8033DE30_arg0 *)arg0)->f68;
calc_acc(arg0,(f32*)((u8*)arg0+104),acc.x);
calc_acc(arg0,(f32*)((u8*)arg0+108),acc.y);
calc_acc(arg0,(f32*)((u8*)arg0+112),acc.z);
((S8033D690 *)arg0)->f74=(f32)sqrt(((S8033D690 *)arg0)->f70*((S8033D690 *)arg0)->f70+(((S8033D690 *)arg0)->f68*((S8033D690 *)arg0)->f68+((S8033D690 *)arg0)->f6C*((S8033D690 *)arg0)->f6C));
oldExt.x-=((S8033D690 *)arg0)->f68; oldExt.y-=((S8033D690 *)arg0)->f6C; oldExt.z-=((S8033D690 *)arg0)->f70;
((S8033D690 *)arg0)->f78=(f32)sqrt(oldExt.z*oldExt.z+(oldExt.x*oldExt.x+oldExt.y*oldExt.y));
}
}
}
}
#pragma global_optimizer reset

#pragma global_optimizer off
s32 select_2obj_first(S8033E290 *arg0) {
    f64 sqrt(f32);
    extern f32 kp_err_first_inpr;
    extern f32 kp_err_dist_max;
    Point8033E870 *p,*q,*bestP,*bestQ;
    Vec2D690 v;
    f32 one, best, zero, dy, dx, scale,ratio,x,y,dot;
    best=kp_err_first_inpr;
    zero=0.0f;
    one=1.0f;
    p=(Point8033E870*)((u8*)arg0+0xF0);
    do {
        if(p->state==0) {
            q=p+1;
            do {
                if(q->state==0) {
                    dx=q->x-p->x; dy=q->y-p->y;
                    scale=one/(f32)sqrt(dx*dx+dy*dy);
                    dx*=scale; dy*=scale;
                    RotatePairD690(&v,(Vec2D690*)((u8*)arg0+0xDC),dx,dy);
                    ratio=arg0->f544*scale;
                    if (!(ratio<=arg0->f548) && !(ratio>=kp_err_dist_max)) {
                        dot=arg0->f4EC*v.x+arg0->f4F0*v.y;
                        if(dot<zero) {
                            dot=-dot;
                            if(dot>best) {best=dot;bestP=q;bestQ=p;}
                        } else if(dot>best) {best=dot;bestP=p;bestQ=q;}
                    }
                }
                q++;
            }while(q<=(Point8033E870*)((u8*)arg0+0x114));
        }
        p++;
    }while(p<(Point8033E870*)((u8*)arg0+0x114));
    if(best==kp_err_first_inpr) return 0;
    *(Point8033E870*)((u8*)arg0+0x120)=*bestP;
    *(Point8033E870*)((u8*)arg0+0x12C)=*bestQ;
    return 2;
}

s32 select_2obj_continue(S8033E290 *arg0){
 f64 sqrt(f32);
 extern f32 kp_err_dist_max;
 extern f32 kp_err_next_inpr;
 Point8033E870 *p,*q,*bestP,*bestQ;
 Vec2D690 v;
 f32 best,one,zero,dx,dy,scale,dot;
 s32 reverse;
 best=2.0f;zero=0.0f;one=1.0f;
 p=(Point8033E870*)((u8*)arg0+0xF0);
 do{
 if(p->state==0){
 q=p+1;
 do{
 if(q->state==0){
 dx=q->x-p->x;dy=q->y-p->y;
 scale=one/(f32)sqrt(dx*dx+dy*dy);
 v.x=dx*scale;v.y=dy*scale;
 scale*=arg0->f544;
 if(!(scale<=arg0->f548)&&!(scale>=kp_err_dist_max)){
 scale-=arg0->f4D0;
 if(scale<zero)scale*=arg0->f53C;
 else scale*=arg0->f538;
 if(!(scale>=one)){
 dot=arg0->f4C8*v.x+arg0->f4CC*v.y;
 if(dot<zero){dot=-dot;reverse=1;}else reverse=0;
 if(!(dot<=kp_err_next_inpr)){
 scale+=(one-dot)/(one-kp_err_next_inpr);
 if(scale<best){best=scale;if(reverse){bestP=q;bestQ=p;}else{bestP=p;bestQ=q;}}
 }}}
 }
 q++;
 }while(q<=(Point8033E870*)((u8*)arg0+0x114));
 }
 p++;
 }while(p<(Point8033E870*)((u8*)arg0+0x114));
 if(2.0f==best)return 0;
 *(Point8033E870*)((u8*)arg0+0x120)=*bestP;
 *(Point8033E870*)((u8*)arg0+0x12C)=*bestQ;
 return 2;
}

#pragma global_optimizer reset

#pragma push
#pragma global_optimizer off
typedef struct T_fn_8033E6B0_arg0 {
    u8 pad0[0x120];
    u32 f120;
    u32 f124;
    u8 pad128[0x4];
    u32 f12C;
    u32 f130;
} T_fn_8033E6B0_arg0;
s32 select_1obj_first(S8033E290 *arg0) {
 f32 minus[2], plus[2];
 Point8033E870 *p=(Point8033E870*)((u8*)arg0+0xF0);
 f32 scale, c, s, dx, dy, y, x;
 x=arg0->fDC;y=arg0->fE0;
 c=arg0->f4EC;s=arg0->f4F0;scale=arg0->f4D4;
 dx=x*arg0->f4EC+y*arg0->f4F0;dy=y*arg0->f4EC-x*arg0->f4F0;dx*=arg0->f4D4;dy*=arg0->f4D4;
 do {
 if(p->state==0) {
 minus[0]=p->x-dx;minus[1]=p->y-dy;plus[0]=p->x+dx;plus[1]=p->y+dy;
 if(minus[0]<=arg0->f528||minus[0]>=arg0->f530||minus[1]<=arg0->f52C||minus[1]>=arg0->f534) {
 if(plus[0]>arg0->f528&&plus[0]<arg0->f530&&plus[1]>arg0->f52C&&plus[1]<arg0->f534) {
 *(Point8033E870*)((u8*)arg0+0x12C)=*p;
 ((T_fn_8033E6B0_arg0 *)arg0)->f120=((T_fn_8033E6B0_minus *)minus)->f0;((T_fn_8033E6B0_arg0 *)arg0)->f124=((T_fn_8033E6B0_minus *)minus)->f4;
 arg0->f128=0;arg0->f129=-1;return -1;
 }
 } else if(plus[0]<=arg0->f528||plus[0]>=arg0->f530||plus[1]<=arg0->f52C||plus[1]>=arg0->f534) {
 *(Point8033E870*)((u8*)arg0+0x120)=*p;
 ((T_fn_8033E6B0_arg0 *)arg0)->f12C=((S8033E6B0_plus *)plus)->f0;((T_fn_8033E6B0_arg0 *)arg0)->f130=((S8033E6B0_plus *)plus)->f4;
 arg0->f134=0;arg0->f135=-1;return -1;
 }
 }
 p++;
 }while(p<(Point8033E870*)((u8*)arg0+0x120));return 0;
}
#pragma pop

#pragma push
#pragma global_optimizer off
s32 select_1obj_continue(S8033E290 *arg0) {
Point8033E870 *p, *q, *bestP, *bestQ;
f32 best, dx, dy, dist, scale, c, s, ry, outX, rx, outY, y, x;
best=kp_err_near_pos*kp_err_near_pos;
p=(Point8033E870*)((u8*)arg0+0x120); do {
if(p->state==0 && p->valid==0) {
q=(Point8033E870*)((u8*)arg0+0xF0); do {
if(q->state==0) {
dx=p->x-q->x; dy=p->y-q->y;
dist=dx*dx+dy*dy;
if(dist<best) {best=dist;bestP=p;bestQ=q;}
}
q++; } while(q<(Point8033E870*)((u8*)arg0+0x120));
}
p++; } while(p<(Point8033E870*)((u8*)arg0+0x138));
if(best==kp_err_near_pos*kp_err_near_pos) return 0;
*bestP=*bestQ;
x=arg0->fDC; y=arg0->fE0;
c=arg0->f4EC; s=arg0->f4F0;
scale=arg0->f4C4;
rx=x*arg0->f4EC+y*arg0->f4F0; ry=y*arg0->f4EC-x*arg0->f4F0;
arg0->f4C8=rx;
arg0->f4CC=ry;
outX=arg0->f4C4*rx; outY=arg0->f4C4*ry;
if(bestP==(Point8033E870*)((u8*)arg0+0x120)) {
arg0->f12C=bestP->x+outX;
arg0->f130=bestP->y+outY;
arg0->f134=0;
arg0->f135=-1;
} else {
arg0->f120=bestP->x-outX;
arg0->f124=bestP->y-outY;
arg0->f128=0;
arg0->f129=-1;
}
if(arg0->f5E<0) return -1;
return 1;
}

#pragma global_optimizer on
void calc_dpd_variable(KPadDpd8033E9F0 *kp, s8 valid) {
    Vec2D690 pos, vec;
    f32 f, vlen;
    f32 f1, f2;

    if (valid == 0) {
        kp->dpd_valid = 0;
        return;
    }
    pos.x = kp->accHori.x * kp->dpd_hori.x + kp->accHori.y * kp->dpd_hori.y;
    pos.y = kp->accHori.y * kp->dpd_hori.x - kp->accHori.x * kp->dpd_hori.y;
    if (kp->dpd_valid == 0) {
        kp->horizon = pos;
        kp->hori_vec = *(Vec2D690 *)&Vec2_0;
        kp->hori_speed = 0.0f;
    } else {
        vec.x = pos.x - kp->horizon.x;
        vec.y = pos.y - kp->horizon.y;
        vlen = (f32)sqrt(vec.x * vec.x + vec.y * vec.y);
        if (kp->hori_mode == 0) {
            if (vlen >= kp->hori_play_radius) {
                f = 1.0f;
            } else {
                f = vlen / kp->hori_play_radius;
                f *= f;
                f *= f;
            }
            f *= kp->hori_sensitivity;
            vec.x = kp->horizon.x + f * vec.x;
            vec.y = kp->horizon.y + f * vec.y;
            vlen = (f32)sqrt(vec.x * vec.x + vec.y * vec.y);
            vec.x /= vlen;
            vec.y /= vlen;
            kp->hori_vec.x = vec.x - kp->horizon.x;
            kp->hori_vec.y = vec.y - kp->horizon.y;
            kp->hori_speed = (f32)sqrt(kp->hori_vec.x * kp->hori_vec.x + kp->hori_vec.y * kp->hori_vec.y);
            kp->horizon = vec;
        } else if (vlen > kp->hori_play_radius) {
            f = kp->hori_sensitivity * ((vlen - kp->hori_play_radius) / vlen);
            vec.x = kp->horizon.x + vec.x * f;
            vec.y = kp->horizon.y + vec.y * f;
            vlen = (f32)sqrt(vec.x * vec.x + vec.y * vec.y);
            vec.x /= vlen;
            vec.y /= vlen;
            kp->hori_vec.x = vec.x - kp->horizon.x;
            kp->hori_vec.y = vec.y - kp->horizon.y;
            kp->hori_speed = (f32)sqrt(kp->hori_vec.x * kp->hori_vec.x + kp->hori_vec.y * kp->hori_vec.y);
            kp->horizon = vec;
        } else {
            kp->hori_vec = *(Vec2D690 *)&Vec2_0;
            kp->hori_speed = 0.0f;
        }
    }

    {
        f32 r = kp->dpd_dist / kp->dpd_scale;
        f32 ad, d;
        if (kp->dpd_valid == 0) {
            kp->dist = r;
            kp->dist_vec = 0.0f;
            kp->dist_speed = 0.0f;
        } else {
            d = r - kp->dist;
            if (d < 0.0f) {
                ad = -d;
            } else {
                ad = d;
            }
            if (kp->dist_mode == 0) {
                if (ad >= kp->dist_play_radius) {
                    ad = 1.0f;
                } else {
                    ad /= kp->dist_play_radius;
                    ad *= ad;
                    ad *= ad;
                }
                ad *= kp->dist_sensitivity;
                kp->dist_vec = ad * d;
                if (kp->dist_vec < 0.0f) {
                    kp->dist_speed = -kp->dist_vec;
                } else {
                    kp->dist_speed = kp->dist_vec;
                }
                kp->dist += kp->dist_vec;
            } else if (ad > kp->dist_play_radius) {
                f = kp->dist_sensitivity * ((ad - kp->dist_play_radius) / ad);
                kp->dist_vec = f * d;
                if (kp->dist_vec < 0.0f) {
                    kp->dist_speed = -kp->dist_vec;
                } else {
                    kp->dist_speed = kp->dist_vec;
                }
                kp->dist += kp->dist_vec;
            } else {
                kp->dist_vec = 0.0f;
                kp->dist_speed = 0.0f;
            }
        }
    }

    pos.x = (kp->obj[0].x + kp->obj[1].x) * 0.5f;
    pos.y = (kp->obj[0].y + kp->obj[1].y) * 0.5f;

    f1 = kp->dpd_hori.x * kp->accHori.x + kp->dpd_hori.y * kp->accHori.y;
    f2 = -kp->dpd_hori.y * kp->accHori.x + kp->dpd_hori.x * kp->accHori.y;
    vec.x = f1 * pos.x - f2 * pos.y;
    vec.y = f2 * pos.x + f1 * pos.y;

    vec.x = (kp->center.x - vec.x) * kp->scale;
    vec.y = (kp->center.y - vec.y) * kp->scale;

    pos.x = -kp->accXY.y * vec.x + kp->accXY.x * vec.y;
    pos.y = -kp->accXY.x * vec.x - kp->accXY.y * vec.y;
    if (kp->dpd_valid == 0) {
        kp->pos = pos;
        kp->vec = *(Vec2D690 *)&Vec2_0;
        kp->speed = 0.0f;
    } else {
        vec.x = pos.x - kp->pos.x;
        vec.y = pos.y - kp->pos.y;
        vlen = (f32)sqrt(vec.x * vec.x + vec.y * vec.y);
        if (kp->pos_mode == 0) {
            if (vlen >= kp->pos_play_radius) {
                f = 1.0f;
            } else {
                f = vlen / kp->pos_play_radius;
                f *= f;
                f *= f;
            }
            f *= kp->pos_sensitivity;
            kp->vec.x = f * vec.x;
            kp->vec.y = f * vec.y;
            kp->speed = (f32)sqrt(kp->vec.x * kp->vec.x + kp->vec.y * kp->vec.y);
            kp->pos.x += kp->vec.x;
            kp->pos.y += kp->vec.y;
        } else if (vlen > kp->pos_play_radius) {
            f = kp->pos_sensitivity * ((vlen - kp->pos_play_radius) / vlen);
            kp->vec.x = f * vec.x;
            kp->vec.y = f * vec.y;
            kp->speed = (f32)sqrt(kp->vec.x * kp->vec.x + kp->vec.y * kp->vec.y);
            kp->pos.x += kp->vec.x;
            kp->pos.y += kp->vec.y;
        } else {
            kp->vec = *(Vec2D690 *)&Vec2_0;
            kp->speed = 0.0f;
        }
    }
    kp->dpd_valid = valid;
}
#pragma global_optimizer reset
void read_kpad_dpd(void *arg0, void *arg1) {

    extern f32 kp_err_up_inpr;
    extern f32 kp_err_acc_inpr;
    s32 select_2obj_first(S8033E290 *);
    s32 select_2obj_continue(S8033E290 *);
    s32 select_1obj_first(S8033E290 *);
    s32 select_1obj_continue(S8033E290 *);
    s16 *src;
    Point8033E870 *p, *q, *first, *last, *r;
    s32 valid;
    s8 mode;
    u8 type;
    f32 dy, dx, b, a, scale, inv, len;

    type = ((T_fn_8033F7A0_arg1 *)arg1)->f36;
    if (type == 2 || type == 5 || type == 8 || (type == 11 && ((S8033E290 *)arg0)->f557 != 0)) {
        src = (s16 *)((u8 *)arg1 + 0x20);
        p = (Point8033E870 *)((u8 *)arg0 + 0x114);
        do {
            if (((u16 *)src)[2] != 0) {
                p->x = 0.001953125f * (f32)src[0] - 0.999023438f;
                p->y = 0.001953125f * (f32)src[1] - 0.749023438f;
                p->state = 0;
                p->valid = 0;
            } else {
                p->state = -1;
            }
            p--;
            src -= 4;
        } while (p >= (Point8033E870 *)((u8 *)arg0 + 0xF0));
    } else {
        q = (Point8033E870 *)((u8 *)arg0 + 0x114);
        do {
            q->state = -1;
            q--;
        } while (q >= (Point8033E870 *)((u8 *)arg0 + 0xF0));
    }
    last = (Point8033E870 *)((u8 *)arg0 + 0x114);
    first = (Point8033E870 *)((u8 *)arg0 + 0xF0);
    r = last;
    do {
        if (r->state >= 0) {
            if (r->x <= ((S8033E290 *)arg0)->f528 || r->x >= ((S8033E290 *)arg0)->f530 ||
                r->y <= ((S8033E290 *)arg0)->f52C || r->y >= ((S8033E290 *)arg0)->f534) {
                r->state |= 1;
            }
        }
        r--;
    } while (r >= first);
    do {
        if (first->state == 0) {
            q = first + 1;
            do {
                if (q->state == 0 && first->x == q->x && first->y == q->y) {
                    q->state |= 2;
                }
                q++;
            } while (q <= last);
        }
        first++;
    } while (first < last);
    ((S8033E290 *)arg0)->f138 = 0;
    q = (Point8033E870 *)((u8 *)arg0 + 0x114);
    do {
        if (q->state == 0) {
            ((S8033E290 *)arg0)->f138++;
        }
        q--;
    } while (q >= (Point8033E870 *)((u8 *)arg0 + 0xF0));

    if (!(((S8033E290 *)arg0)->f54 <= kp_err_up_inpr)) {
        mode = ((S8033E290 *)arg0)->f5E;
        if (mode == 2 || mode == -2) {
            if (((S8033E290 *)arg0)->f138 >= 2 && (s8)(valid = select_2obj_continue(arg0)) != 0) goto done;
            if (((S8033E290 *)arg0)->f138 >= 1 && (s8)(valid = select_1obj_continue(arg0)) != 0) goto done;
        } else if (mode == 1 || mode == -1) {
            if (((S8033E290 *)arg0)->f138 >= 2 && (s8)(valid = select_2obj_first(arg0)) != 0) goto done;
            if (((S8033E290 *)arg0)->f138 >= 1 && (s8)(valid = select_1obj_continue(arg0)) != 0) goto done;
        } else {
            if (((S8033E290 *)arg0)->f138 >= 2 && (s8)(valid = select_2obj_first(arg0)) != 0) goto done;
            if (((S8033E290 *)arg0)->f138 == 1 && (s8)(valid = select_1obj_first(arg0)) != 0) goto done;
        }
    }
    valid = 0;
done:
    if ((s8)valid != 0) {
        dx = ((S8033E290 *)arg0)->f12C - ((S8033E290 *)arg0)->f120;
        dy = ((S8033E290 *)arg0)->f130 - ((S8033E290 *)arg0)->f124;
        len = (f32)sqrt(dx * dx + dy * dy);
        inv = 1.0f / len;
        ((S8033E290 *)arg0)->f4C4 = len;
        dx *= inv;
        dy *= inv;
        scale = ((S8033E290 *)arg0)->f544;
        scale *= inv;
        ((S8033E290 *)arg0)->f4C8 = dx;
        ((S8033E290 *)arg0)->f4D0 = scale;
        ((S8033E290 *)arg0)->f4CC = dy;
        a = ((S8033E290 *)arg0)->fDC;
        b = ((S8033E290 *)arg0)->fE0;
        ((S8033E290 *)arg0)->f4E4 = a * dx + b * dy;
        ((S8033E290 *)arg0)->f4E8 = b * dx - a * dy;
        if (((S8033E290 *)arg0)->f4FC == 0 &&
            ((S8033E290 *)arg0)->f4E4 * ((S8033E290 *)arg0)->f4EC +
                    ((S8033E290 *)arg0)->f4E8 * ((S8033E290 *)arg0)->f4F0 <= kp_err_acc_inpr) {
            ((S8033E290 *)arg0)->f134 = 1;
            valid = 0;
            ((S8033E290 *)arg0)->f128 = 1;
        }
        if ((s32)(u8)((S8033E290 *)arg0)->f5E == 2 && (s8)valid == 2) {
            if (((S8033E290 *)arg0)->f4FE == 200) {
                ((S8033E290 *)arg0)->f4D4 = ((S8033E290 *)arg0)->f4C4;
            } else {
                ((S8033E290 *)arg0)->f4FE++;
            }
        } else {
            ((S8033E290 *)arg0)->f4FE = 0;
        }
    } else {
        ((S8033E290 *)arg0)->f4FE = 0;
    }
    calc_dpd_variable(arg0, valid);
}

#pragma pop

void clamp_stick_circle(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    f64 sqrt(f32);

    f32 v1, v2, v3, v4, d, t;

    v1 = (f32) arg1;
    v2 = (f32) arg2;
    v3 = (f32) arg3;
    v4 = (f32) arg4;
    d = (f32) sqrt(v1 * v1 + v2 * v2);
    if (d <= v3) {
        ((S8033F440 *)arg0)->f0 = ((S8033F440 *)arg0)->f4 = 0.0f;
    } else if (d >= v4) {
        ((S8033F440 *)arg0)->f0 = v1 / d;
        ((S8033F440 *)arg0)->f4 = v2 / d;
    } else {
        t = (d - v3) / (v4 - v3) / d;
        ((S8033F440 *)arg0)->f0 = v1 * t;
        ((S8033F440 *)arg0)->f4 = v2 * t;
    }
}

void clamp_stick_cross(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
 f64 sqrt(f32);
 f32 x,y,len;
 Vec2D690 *out=arg0;

 if(arg1<0) {
 s32 mag=-arg1;
 if(mag<=arg3) out->x=0.0f;
 else if(mag>=arg4) out->x=1.0f;
 else out->x=(f32)-(arg1+arg3)/(f32)(arg4-arg3);
 out->x=-out->x;
 } else if(arg1<=arg3) out->x=0.0f;
 else if(arg1>=arg4) out->x=1.0f;
 else out->x=(f32)(arg1-arg3)/(f32)(arg4-arg3);

 if(arg2<0) {
 s32 mag=-arg2;
 if(mag<=arg3) out->y=0.0f;
 else if(mag>=arg4) out->y=1.0f;
 else out->y=(f32)-(arg2+arg3)/(f32)(arg4-arg3);
 out->y=-out->y;
 } else if(arg2<=arg3) out->y=0.0f;
 else if(arg2>=arg4) out->y=1.0f;
 else out->y=(f32)(arg2-arg3)/(f32)(arg4-arg3);
x=out->x;y=out->y;len=x*x+y*y;
 if(len>1.0f) {
 len=(f32)sqrt(len);
 out->x/=len;
 out->y/=len;
 }
}

typedef struct T_lbl_80570668 {
    u32 f0;
} T_lbl_80570668;

typedef struct T_fn_8033F7A0_p_6 {
    union { Vec2D690 f0; f64 f0_f64; };
    u8 pad8[0x4];
    union { Vec2D690 fC; f32 fC_f32; };
    Vec2D690 f14;
} T_fn_8033F7A0_p_6;
void read_kpad_ext(void *arg0, void *status) {
    s32 WBCGetBatteryLevel(u8);
    s32 WBCRead(void *, void *, s32);
    s32 WBCGetTGCWeight(f64 *, void *, f64);
    extern s32 kp_stick_clamp_cross;
    extern s32 kp_fs_fstick_min;
    extern s32 kp_fs_fstick_max;
    extern s32 kp_cl_stick_min;
    extern s32 kp_cl_stick_max;
    extern s32 kp_cl_trigger_min;
    extern s32 kp_cl_trigger_max;
    extern s32 kp_ex_trigger_max;
    extern s32 kp_ex_analog_max;
    extern s32 kp_ex_trigger_min;
    extern s32 kp_ex_analog_min;
    extern f32 kp_wbc_ave_count;

    extern f64 kp_wbc_tgc_weight;
    extern u16 kp_wbc_ave_sample_count;
    extern u8 kp_wbc_zero_point_done;
    extern u8 kp_wbc_tgc_weight_issued;
    extern f64 kp_wbc_ave_sample[4];
    extern f64 kp_wbc_weight_ave[4];

    void (*stick)(void *, s32, s32, s32, s32);
    u8 *p;
    u8 *arg1 = status;
    u8 type;

    stick = clamp_stick_circle;
    p = (u8 *)arg0 + 0x60;
    if (kp_stick_clamp_cross != 0) {
        stick = clamp_stick_cross;
    }
    type = arg1[0x28];
    if (type == 1 && (u8)(arg1[0x36] + 253) <= 2) {
        if (((S8033D690 *)arg0)->f555 != 0) {
            f32 one;
            f32 half;
            u32 x;
            u32 y;
            f32 zero;
 ((S8033D690 *)arg0)->f555=0;
 zero=0.0f;x=((T_lbl_80570668 *)(&Vec2_0))->f0;y=lbl_8057066C;half=-1.0f;one=1.0f;
            ((T_fn_8033F7A0_p_6 *)p)->f0 = *(Vec2D690 *)&Vec2_0;
            ((T_fn_8033F7A0_p_2 *)p)->f8 = ((T_fn_8033F7A0_p *)p)->f10 = zero;
            ((T_fn_8033F7A0_p_6 *)p)->fC_f32 = half;
            ((T_fn_8033F7A0_p *)p)->f14 = one;
            ((T_fn_8033F7A0_p *)p)->f18 = zero;
        }
        stick(p, ((T_fn_8033F7A0_arg1_2 *)status)->f30, ((T_fn_8033F7A0_arg1_2 *)status)->f31, kp_fs_fstick_min, kp_fs_fstick_max);
    } else if (type == 2 && (u8)(arg1[0x36] + 250) <= 2) {
        if (((S8033D690 *)arg0)->f555 != 0) {
            f32 zero;
            ((S8033D690 *)arg0)->f555 = 0;
            zero = 0.0f;
            ((T_fn_8033F7A0_p_6 *)p)->fC = *(Vec2D690 *)&Vec2_0;
            ((T_fn_8033F7A0_p_6 *)p)->f14 = *(Vec2D690 *)&Vec2_0;
            ((T_fn_8033F7A0_p *)p)->f1C = ((T_fn_8033F7A0_p *)p)->f20 = zero;
            ((T_fn_8033F7A0_p *)p)->f0 = ((T_fn_8033F7A0_p *)p)->f4 = ((T_fn_8033F7A0_p *)p)->f8 = 0;
            ((S8033D690 *)arg0)->f508 = 0;
            ((S8033D690 *)arg0)->f50A = ((S8033D690 *)arg0)->f504;
        }
        stick(p + 0xC, ((T_fn_8033F7A0_arg1 *)arg1)->f2C, ((T_fn_8033F7A0_arg1 *)arg1)->f2E, kp_cl_stick_min, kp_cl_stick_max);
        stick(p + 0x14, ((T_fn_8033F7A0_arg1 *)arg1)->f30, ((T_fn_8033F7A0_arg1 *)arg1)->f32, kp_cl_stick_min, kp_cl_stick_max);
        KpadNormalizeRange(&((T_fn_8033F7A0_p *)p)->f1C, kp_cl_trigger_max, arg1[0x34], kp_cl_trigger_min);
        KpadNormalizeRange(&((T_fn_8033F7A0_p *)p)->f20, kp_cl_trigger_max, arg1[0x35], kp_cl_trigger_min);
    } else if (type == 0x11 && arg1[0x36] == 0xB) {
        if (((S8033D690 *)arg0)->f555 != 0) {
            f32 zero;
            ((S8033D690 *)arg0)->f555 = 0;
            zero = 0.0f;
            ((T_fn_8033F7A0_p_6 *)p)->fC = *(Vec2D690 *)&Vec2_0;
            ((T_fn_8033F7A0_p_6 *)p)->f14 = *(Vec2D690 *)&Vec2_0;
            ((T_fn_8033F7A0_p *)p)->f1C = ((T_fn_8033F7A0_p *)p)->f20 = zero;
            ((T_fn_8033F7A0_p *)p)->f0 = ((T_fn_8033F7A0_p *)p)->f4 = ((T_fn_8033F7A0_p *)p)->f8 = 0;
            ((S8033D690 *)arg0)->f508 = 0;
            ((S8033D690 *)arg0)->f50A = ((S8033D690 *)arg0)->f504;
        }
        stick(p + 0xC, ((T_fn_8033F7A0_arg1 *)arg1)->f2C, ((T_fn_8033F7A0_arg1 *)arg1)->f2E, kp_cl_stick_min, kp_cl_stick_max);
        KpadNormalizeRange(&((T_fn_8033F7A0_p *)p)->f14, kp_ex_analog_max, ((T_fn_8033F7A0_arg1 *)arg1)->f30, kp_ex_analog_min);
        KpadNormalizeRange(&((T_fn_8033F7A0_p *)p)->f18, kp_ex_analog_max, ((T_fn_8033F7A0_arg1 *)arg1)->f32, kp_ex_analog_min);
        KpadNormalizeRange(&((T_fn_8033F7A0_p *)p)->f1C, kp_ex_trigger_max, arg1[0x34], kp_ex_trigger_min);
        KpadNormalizeRange(&((T_fn_8033F7A0_p *)p)->f20, kp_ex_trigger_max, arg1[0x35], kp_ex_trigger_min);
    } else if (type == 0x10 && arg1[0x36] == 0xA) {
        f32 zero;
        if (((S8033D690 *)arg0)->f555 != 0) {
            ((S8033D690 *)arg0)->f555 = 0;
            zero = 0.0f;
            ((T_fn_8033F7A0_p_6 *)p)->fC = *(Vec2D690 *)&Vec2_0;
            ((T_fn_8033F7A0_p_6 *)p)->f14 = *(Vec2D690 *)&Vec2_0;
            ((T_fn_8033F7A0_p *)p)->f1C = ((T_fn_8033F7A0_p *)p)->f20 = zero;
            ((T_fn_8033F7A0_p *)p)->f0 = ((T_fn_8033F7A0_p *)p)->f4 = ((T_fn_8033F7A0_p *)p)->f8 = 0;
            ((S8033D690 *)arg0)->f508 = 0;
            ((S8033D690 *)arg0)->f50A = ((S8033D690 *)arg0)->f504;
        }
        zero = 0.0f;
        ((T_fn_8033F7A0_p_6 *)p)->fC_f32 = ((T_fn_8033F7A0_p *)p)->f10 = zero;
        ((T_fn_8033F7A0_p *)p)->f14 = ((T_fn_8033F7A0_p *)p)->f18 = zero;
        KpadNormalizeRange(&((T_fn_8033F7A0_p *)p)->f1C, kp_ex_trigger_max, arg1[0x2C], kp_ex_trigger_min);
        KpadNormalizeRange(&((T_fn_8033F7A0_p *)p)->f20, kp_ex_trigger_max, arg1[0x2D], kp_ex_trigger_min);
    } else if (type == 3 && arg1[0x36] == 0xC) {
        f64 *d;
        f64 first;
        f32 w;
        f64 product;
        s32 count;
        s32 r;
        s32 i;
        if (((S8033D690 *)arg0)->f555 != 0) {
            ((S8033D690 *)arg0)->f555 = 0;
            kp_wbc_zero_point_done = 0;
            kp_wbc_ave_sample_count = 0;
            kp_wbc_tgc_weight_issued = 0;
            for (i = 0; i < 4; i++) {
                kp_wbc_ave_sample[i] = 0.0;
                kp_wbc_weight_ave[i] = 0.0;
            }
        }
        if (WBCGetBatteryLevel(arg1[0x33]) == 0) {
            ((T_fn_8033F7A0_p *)p)->f48 = -1;
            return;
        }
        if (kp_wbc_zero_point_done < 3) {
            ((T_fn_8033F7A0_p *)p)->f48 = -2;
            return;
        }
        if ((s8)arg1[0x32] == 0x7F || (s8)arg1[0x32] == -0x80) {
            ((T_fn_8033F7A0_p *)p)->f48 = -3;
            return;
        }
        r = WBCRead(arg1, p + 8, 4);
        ((T_fn_8033F7A0_p *)p)->f48 = r;
        if (r >= 0) {
            f64 *s1, *s2, *s3;
            d = (f64 *)(p + 8);
            s1 = d + 1;
            s2 = d + 2;
            s3 = d + 3;
            w = kp_wbc_ave_count;
            first = *d;
            product = w * kp_wbc_weight_ave[0];
            product += first;
            kp_wbc_weight_ave[0] = product/(1.0f+w);
KpadFilterF7A0(&kp_wbc_weight_ave[1],s1,w,1.0f);
KpadFilterF7A0(&kp_wbc_weight_ave[2],s2,w,1.0f);
KpadFilterF7A0(&kp_wbc_weight_ave[3],s3,w,1.0f);
            if (kp_wbc_tgc_weight_issued != 0) {
                u16 n;
                count = kp_wbc_ave_sample_count + 1;
                n = count;
                kp_wbc_ave_sample_count = count;
                {struct {f64 value;} sum;sum.value=(f64)(n-1)*kp_wbc_ave_sample[0];sum.value+=first;kp_wbc_ave_sample[0]=sum.value/(f64)n;}
                {struct {f64 value;} sum;sum.value=(f64)(n-1)*kp_wbc_ave_sample[1];sum.value+=*s1;kp_wbc_ave_sample[1]=sum.value/(f64)n;}
                {struct {f64 value;} sum;sum.value=(f64)(n-1)*kp_wbc_ave_sample[2];sum.value+=*s2;kp_wbc_ave_sample[2]=sum.value/(f64)n;}
                {struct {f64 value;} sum;sum.value=(f64)(n-1)*kp_wbc_ave_sample[3];sum.value+=*s3;kp_wbc_ave_sample[3]=sum.value/(f64)n;}
                if ((f32)(u32)n == w) {
                    kp_wbc_tgc_weight_issued = 0;
                    ((T_fn_8033F7A0_p *)p)->f48 = WBCGetTGCWeight(&kp_wbc_tgc_weight, arg1, kp_wbc_ave_sample[0] + kp_wbc_ave_sample[1] + kp_wbc_ave_sample[2] + kp_wbc_ave_sample[3]);
                    if (kp_wbc_tgc_weight < -0.5) {
                        ((T_fn_8033F7A0_p *)p)->f48 = -4;
                    }
                }
            }
        }
        ((T_fn_8033F7A0_p *)p)->f28 = kp_wbc_weight_ave[0];
        ((T_fn_8033F7A0_p *)p)->f30 = kp_wbc_weight_ave[1];
        ((T_fn_8033F7A0_p *)p)->f38 = kp_wbc_weight_ave[2];
        ((T_fn_8033F7A0_p *)p)->f40 = kp_wbc_weight_ave[3];
        ((T_fn_8033F7A0_p_6 *)p)->f0_f64 = kp_wbc_tgc_weight;
        ((T_fn_8033F7A0_p *)p)->f4C = kp_wbc_tgc_weight_issued;
    }
}

void KPADRead(void *arg0, void *arg1, void *arg2) {
    s32 KPADiRead(s32, void *, s32, s32 *, s32);
    KPADiRead((s32)arg0, arg1, (s32)arg2, NULL, 0);
}

void KPADReadEx(void *arg0, void *arg1, void *arg2, void *arg3) {
    s32 KPADiRead(s32, void *, s32, s32 *, s32);
    KPADiRead((s32)arg0, arg1, (s32)arg2, arg3, 1);
}

#pragma push
#pragma global_optimizer off
typedef struct T_fn_80340090_temp_r26 {
    u8 pad0[0x5C];
    u8 f5C;
    s8 f5D;
    u8 pad5E[0x1];
    u8 f5F;
    s32 f60;
    u8 pad64[0xD6];
    u8 f13A;
    u8 pad13B[0x381];
    u8* f4BC;
    s32 f4C0;
    u8 pad4C4[0x3B];
    u8 f4FF;
    u8 pad500[0xC];
    union { void* f50C; void (*f50C_fn)(s32,s32); };
    u8 pad510[0x47];
    s8 f557;
    u8 f558;
    u8 pad559[0x1];
    u8 f55A;
    u8 f55B;
    u8 pad55C[0x3];
    u8 f55F;
} T_fn_80340090_temp_r26;
s32 KPADiRead(s32 arg0, void *arg1, s32 arg2, s32 *arg3, s32 arg4) {
s32 WPADGetStatus(void);s32 WPADProbe(s32,s32);s8 WPADIsDpdEnabled(s32);
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
void read_kpad_ext(void*,void*);
extern u8 kp_initialized;extern u8 inside_kpads[];
    KPadStatus40090 saved;

    s32 temp_r21; s32 irq;

    s32 var_r0;
    s32 var_r20;
    u8 *temp_r26;
    s32 var_r25;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r5_2;
    u32 var_r6_3;
    u32 var_r6_4;
    u32 var_r7_2;
    u32 var_r7_3;
    u32 var_r8_2;
    u32 var_r8_3;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    s8 temp_r0_4;
    u8 temp_r3;
    u8 temp_r4_2;
    u8 temp_r4_3;
    u8 temp_r4_4;
    u8 temp_r8;
    s32 var_r5;
    u32 var_r6;
    s32 var_r7;
    T_fn_80340090_var_r12 *var_r12;
    u8 *var_r24;
    s32 var_r23;
    KPadStatus40090 *var_r27;
    u8 *var_r6_2;
    u8 *var_r8;
    s32 var_r22;
    KPadStatus40090 *current;

    temp_r26 = inside_kpads + (arg0 * 0x578);
    var_r23 = 0;
    var_r22 = 0;
    if ((s32) kp_initialized == 0) {
        var_r23 = -5;
    } else if (WPADGetStatus() != 3) {
        var_r23 = -3;
    } else {
        temp_r21 = OSDisableInterrupts();
        if ((s32) ((T_fn_80340090_temp_r26 *)temp_r26)->f4FF != 0) {
            OSRestoreInterrupts(temp_r21);
            var_r23 = -4;
        } else {
            ((T_fn_80340090_temp_r26 *)temp_r26)->f4FF = 1U;
            if (WPADProbe(arg0, 0) == -1) {
                reset_kpad(temp_r26);
                if (((T_fn_80340090_temp_r26 *)temp_r26)->f50C && ((T_fn_80340090_temp_r26 *)temp_r26)->f55A && !((T_fn_80340090_temp_r26 *)temp_r26)->f55B) {
 if(((T_fn_80340090_temp_r26 *)temp_r26)->f50C && !((T_fn_80340090_temp_r26 *)temp_r26)->f55B) {
 ((T_fn_80340090_temp_r26 *)temp_r26)->f55B=1;
 ((T_fn_80340090_temp_r26 *)temp_r26)->f50C_fn(arg0,1);
 ((T_fn_80340090_temp_r26 *)temp_r26)->f55A=0;
 }
 ((T_fn_80340090_temp_r26 *)temp_r26)->f557=WPADIsDpdEnabled(arg0);
 ((T_fn_80340090_temp_r26 *)temp_r26)->f558=0;
 }
 ((T_fn_80340090_temp_r26 *)temp_r26)->f4FF = 0U;
                OSRestoreInterrupts(temp_r21);
                var_r23 = -2;
            } else {
                OSRestoreInterrupts(temp_r21);
                if ((s32) ((S8033D690 *)temp_r26)->f554 != 0) {
                    ((T_fn_80340090_temp_r26 *)temp_r26)->f5D = -4;
                    reset_kpad(temp_r26);
                }

                saved=*(KPadStatus40090*)arg1;
                if (((u8) ((S8033D690 *)temp_r26)->f13B > 1U) && ((s32)arg1 != 0) && (arg2 != 0)) {
                    irq=OSDisableInterrupts();
                    var_r6 = ((S8033D690 *)temp_r26)->f13B;
                    if (var_r6 > (u32) arg2) {
                        var_r6 = arg2;
                    }
                    var_r5 = var_r6;
                    var_r0 = 0;
                    var_r7 = 0;
                    var_r4 = ((T_fn_80340090_temp_r26 *)temp_r26)->f13A - 1;
                    if (var_r4 < 0) {
                        var_r4 = var_r4 + ((T_fn_80340090_temp_r26 *)temp_r26)->f4C0 + 0x10;
                    }
                    if (var_r4 >= 0x10) {
                        var_r12 = (T_fn_80340090_var_r12 *)(((T_fn_80340090_temp_r26 *)temp_r26)->f4BC + ((var_r4 - 0x10) * 0x38));
                    } else {
                        var_r12 = (T_fn_80340090_var_r12 *)((u8*)&((KPadRaw40090*)(temp_r26+0x13C))[var_r4]);
                    }
                    do {
                        if (var_r0 != 0) {
                            temp_r8 = var_r12->f29;
                            if ((s8) temp_r8 == 0) {
                                var_r12->f29 = -7;
                                var_r0 = 0;
                            } else if ((s8) temp_r8 == -2) {
                                var_r0 = 0;
                            }
                        } else if ((s8) var_r12->f29 == -7) {
                            var_r0 = 1;
                        }
                        if ((u8) ((T_fn_80340090_temp_r26 *)temp_r26)->f5C != (u8) var_r12->f28) {
                            var_r7 = 1;
                        }
                        if (var_r7 != 0) {
                            var_r12->f29 = -4;
                        }
                        var_r4 -= 1;
                        if (var_r4 < 0) {
                            var_r4 = var_r4 + ((T_fn_80340090_temp_r26 *)temp_r26)->f4C0 + 0x10;
                        }
                        if (var_r4 >= 0x10) {
                            var_r12 = (T_fn_80340090_var_r12 *)(((T_fn_80340090_temp_r26 *)temp_r26)->f4BC + ((var_r4 - 0x10) * 0x38));
                        } else {
                            var_r12 = (T_fn_80340090_var_r12 *)((u8*)&((KPadRaw40090*)(temp_r26+0x13C))[var_r4]);
                        }
                        var_r5 -= 1;
                    } while (var_r5 > 0);
                    var_r22 = 1;
                    ((S8033D690 *)temp_r26)->f13B = 1U;
                    if (var_r6 > 1U) {
                        var_r22 = var_r6 - 1;
                    }
                    var_r6_2 = (u8*)((KPadStatus40090*)arg1 + var_r22);
                    var_r4_2 = var_r22;
                    var_r5_2 = ((T_fn_80340090_temp_r26 *)temp_r26)->f13A - var_r22;
                    var_r5_2--;
                    if (var_r5_2 < 0) {
                        var_r5_2 = var_r5_2 + ((T_fn_80340090_temp_r26 *)temp_r26)->f4C0 + 0x10;
                    }
                    do {
                        if (var_r5_2 >= 0x10) {
                            var_r8 = ((T_fn_80340090_temp_r26 *)temp_r26)->f4BC + ((var_r5_2 - 0x10) * 0x38);
                        } else {
                            var_r8 = (u8*)&((KPadRaw40090*)(temp_r26+0x13C))[var_r5_2];
                        }
                        var_r5_2 += 1;
                        *(KPadRaw40090*)((u8*)var_r6_2-0xB0)=*(KPadRaw40090*)var_r8;
                        var_r6_2 -= 0xB0;
                        if ((u32) var_r5_2 >= (u32) (((T_fn_80340090_temp_r26 *)temp_r26)->f4C0 + 0x10)) {
                            var_r5_2 = 0;
                        }
                        var_r4_2 -= 1;
                    } while (var_r4_2 > 0);
                    OSRestoreInterrupts(irq);
                    var_r25 = var_r22;
                    var_r27 = (KPadStatus40090*)arg1 + var_r22;
                    var_r24 = (u8*)var_r27;
                    if ((u8) ((T_fn_80340090_temp_r26 *)temp_r26)->f55F == 1) {
                        do {
                            temp_r3 = var_r24[-136];
                            var_r24 -= 0xB0;
                            if ((u8) ((T_fn_80340090_temp_r26 *)temp_r26)->f5C != temp_r3) {
                                ((T_fn_80340090_temp_r26 *)temp_r26)->f5C = temp_r3;
                                ((S8033D690 *)temp_r26)->f555 = 1;
                            }
                            temp_r0 = ((T_fn_8033F7A0_arg1 *)var_r24)->f29;
                            var_r8_2 = 0xFFFF;
                            ((T_fn_80340090_temp_r26 *)temp_r26)->f5D = temp_r0;
                            var_r7_2 = 0xFFFF;
                            var_r6_3 = 0xFFFF;
                            ((T_fn_80340090_temp_r26 *)temp_r26)->f5F = (u8) ((T_fn_8033F7A0_arg1 *)var_r24)->f36;
                            temp_r4_2 = ((T_fn_80340090_temp_r26 *)temp_r26)->f5C;
                            if((s8) temp_r0==0)goto sw1_0;if((s8) temp_r0==-7)goto sw1_n7;if((s8) temp_r0==-2)goto sw1_n2;goto sw1_end;{ /* switch 1; irregular */
                            sw1_0:                 /* switch 1 */
                                if (temp_r4_2 == 1) {
                                    var_r7_2 = ((T_fn_8033F7A0_arg1 *)var_r24)->f0;
                                    var_r8_2 = 0;
                                } else if ((temp_r4_2 == 2) || ((u32) (temp_r4_2 - 0x10) <= 1U)) {
                                    var_r8_2 = ((T_fn_8033F7A0_arg1 *)var_r24)->f2A;
                                    var_r7_2 = 0;
                                } else {
                                    var_r8_2 = 0;
                                    var_r7_2 = 0;
                                }
                                var_r6_3 = ((T_fn_8033F7A0_arg1 *)var_r24)->f0 & 0x9F1F;
                                goto sw1_end;
                            sw1_n7:                /* switch 1 */
                                var_r8_2 = 0;
                                var_r7_2 = 0;
                                /* fallthrough */
                            sw1_n2:                /* switch 1 */
                                var_r6_3 = ((T_fn_8033F7A0_arg1 *)var_r24)->f0 & 0x9F1F;
                                goto sw1_end;
                            }sw1_end:;
                            if (var_r6_3 == 0xFFFF) {
                                var_r6_3 = ((S8033D690 *)temp_r26)->f0 & 0x9F1F;
                            }
                            if (var_r7_2 == 0xFFFF) {
                                var_r7_2 = ((S8033D690 *)temp_r26)->f0;
                            }
                            if (var_r8_2 == 0xFFFF) {
                                var_r8_2 = ((T_fn_80340090_temp_r26 *)temp_r26)->f60;
                            }
                            read_kpad_button(temp_r26, temp_r4_2, 1, var_r6_3, (s32) var_r7_2, (s32) var_r8_2);
                            temp_r0_2 = ((T_fn_8033F7A0_arg1 *)var_r24)->f29;
                            if((s8) temp_r0_2==0)goto sw2_0;if((s8) temp_r0_2==-7)goto sw2_n7;goto sw2_default;{ /* switch 2; irregular */
                            sw2_0:                 /* switch 2 */
                                read_kpad_ext(temp_r26, var_r24);
                                /* fallthrough */
                            sw2_n7:                /* switch 2 */
                                read_kpad_acc(temp_r26, var_r24);
                                read_kpad_dpd(temp_r26, var_r24);
                                goto sw2_end;
                            sw2_default:                /* switch 2 */
                                if (arg4 == 0) {
                                    ((S8033D690 *)temp_r26)->f5E = 0;
                                }
                                goto sw2_end;
                            }sw2_end:;
                            *(KPadStatus40090*)var_r24=*(KPadStatus40090*)temp_r26;
                            var_r25 -= 1;
                        } while (var_r25 > 0);
                    } else {
                        var_r8_3 = 0xFFFF;
                        var_r7_3 = 0xFFFF;
                        var_r6_4 = 0xFFFF;
                        do {
                            temp_r4_3 = var_r24[-136];
                            var_r24 -= 0xB0;
                            if ((u8) ((T_fn_80340090_temp_r26 *)temp_r26)->f5C != temp_r4_3) {
                                ((T_fn_80340090_temp_r26 *)temp_r26)->f5C = temp_r4_3;
                                ((S8033D690 *)temp_r26)->f555 = 1;
                            }
                            temp_r0_3 = ((T_fn_8033F7A0_arg1 *)var_r24)->f29;
                            temp_r4_4 = ((T_fn_8033F7A0_arg1 *)var_r24)->f28;
                            if((s8) temp_r0_3==0)goto sw3_0;if((s8) temp_r0_3==-7)goto sw3_n7;if((s8) temp_r0_3==-2)goto sw3_n2;goto sw3_end;{ /* switch 3; irregular */
                            sw3_0:                 /* switch 3 */
                                if (temp_r4_4 == 1) {
                                    var_r7_3 = ((T_fn_8033F7A0_arg1 *)var_r24)->f0;
                                    var_r8_3 = 0;
                                } else if ((temp_r4_4 == 2) || ((u32) (temp_r4_4 - 0x10) <= 1U)) {
                                    var_r8_3 = ((T_fn_8033F7A0_arg1 *)var_r24)->f2A;
                                    var_r7_3 = 0;
                                } else {
                                    var_r8_3 = 0;
                                    var_r7_3 = 0;
                                }
                                /* fallthrough */
                            sw3_n7:                /* switch 3 */
                            sw3_n2:                /* switch 3 */
                                var_r6_4 = ((T_fn_8033F7A0_arg1 *)var_r24)->f0 & 0x9F1F;
                                goto sw3_end;
                            }sw3_end:;
                            var_r25 -= 1;
                        } while (var_r25 > 0);
                        if (var_r6_4 == 0xFFFF) {
                            var_r6_4 = ((S8033D690 *)temp_r26)->f0 & 0x9F1F;
                        }
                        if (var_r7_3 == 0xFFFF) {
                            var_r7_3 = ((S8033D690 *)temp_r26)->f0;
                        }
                        if (var_r8_3 == 0xFFFF) {
                            var_r8_3 = ((T_fn_80340090_temp_r26 *)temp_r26)->f60;
                        }
                        read_kpad_button(temp_r26, temp_r4_4, var_r22, var_r6_4, (s32) var_r7_3, (s32) var_r8_3);
                        var_r20 = var_r22;
                        do {
                            current = --var_r27;
                            temp_r0_4 = current->fields.error;
                            ((T_fn_80340090_temp_r26 *)temp_r26)->f5D = temp_r0_4;
                            ((T_fn_80340090_temp_r26 *)temp_r26)->f5F = (u8) current->fields.status;
                            if((s8) temp_r0_4==0)goto sw4_0;if((s8) temp_r0_4==-7)goto sw4_n7;goto sw4_default;{ /* switch 4; irregular */
                            sw4_0:                 /* switch 4 */
                                read_kpad_ext(temp_r26, current);
                                /* fallthrough */
                            sw4_n7:                /* switch 4 */
                                read_kpad_acc(temp_r26, current);
                                read_kpad_dpd(temp_r26, current);
                                goto sw4_end;
                            sw4_default:                /* switch 4 */
                                if (arg4 == 0) {
                                    ((S8033D690 *)temp_r26)->f5E = 0;
                                }
                                goto sw4_end;
                            }sw4_end:;
                            *current=*(KPadStatus40090*)temp_r26;
                            var_r20 -= 1;
                        } while (var_r20 > 0);
                    }
                }
                ((T_fn_80340090_temp_r26 *)temp_r26)->f4FF = 0U;
            }
        }
    }
    if (var_r22 == 0) {
        if (var_r23 == 0) {
            if (arg4 != 0) {
                *(KPadStatus40090*)arg1=saved;
            }
            var_r23 = -1;
        } else if ((var_r23 == -2) && (arg4 != 0)) {
            ((T_fn_80340080_arg1 *)arg1)->f5C = 0xFD;
            ((T_fn_80340080_arg1 *)arg1)->f5F = 0;
            ((T_fn_80340080_arg1 *)arg1)->f5D = -1;
        }
    }
    if ((s32)arg3 != 0) {
        *arg3 = var_r23;
    }
    return var_r22;
}
#pragma pop

void KPADInit(void) {
    void KPADInitEx(void *, u32);
    KPADInitEx(0, 0);
}

/* KPADInitEx(buf, len): the newer KPAD's init; Petari's KPADInit with the inlined KPADSetBtnRepeat,
   KPADEnableAimingMode, calc_dpd2pos_scale, KPADSetObjInterval and KPADReset */
static inline void KPADiResetWbc803407D0(void) {
    extern u8 kp_wbc_zero_point_done;
    extern u8 kp_wbc_tgc_weight_issued;
    extern u8 kp_wbc_setup;
    extern u8 kp_wbc_enabled;
    extern u8 kp_wbc_issued;
    extern u16 kp_wbc_ave_sample_count;
    u32 i;
    kp_wbc_issued = 0;
    kp_wbc_enabled = 0;
    kp_wbc_setup = 0;
    kp_wbc_zero_point_done = 0;
    kp_wbc_ave_sample_count = 0;
    kp_wbc_tgc_weight_issued = 0;
    for (i = 0; i < 4; i++) {
        kp_wbc_ave_sample[i] = 0.0;
        kp_wbc_weight_ave[i] = 0.0;
    }
}
typedef struct KPADUWS803407D0 { u8 pad0[0x29]; s8 err; u8 pad2A[0x38 - 0x2A]; } KPADUWS803407D0;
typedef struct KPADInside803407D0 {
    u8 pad0[0x5C]; u8 dev_type; u8 pad5D[2]; u8 data_format;
    u8 pad60[0xB0 - 0x60];
    f32 pos_play_radius, pos_sensitivity, hori_play_radius, hori_sensitivity;
    f32 dist_play_radius, dist_sensitivity, acc_play_radius, acc_sensitivity;
    f32 dist_org; Vec2D690 accXY_nrm_hori; Vec2D690 sec_nrm_hori; f32 center_org[2]; f32 dpd2pos_scale;
    u8 padF0[0x13C - 0xF0];
    KPADUWS803407D0 ring[16];
    KPADUWS803407D0 *ringBuf; u32 ringLen;
    u8 pad4C4[0x500 - 0x4C4];
    u16 btn_repeat_time, btn_repeat_next, btn_repeat_delay, btn_repeat_pulse, btn_cl_repeat_time, btn_cl_repeat_next;
    u8 pad50C[0x54C - 0x50C];
    s32 connectCb, samplingCb;
    u8 resetReq; u8 pad555; u8 dpdEnabled; u8 f557; u8 pad558; s8 f559; u8 pad55A[2];
    u8 aimReq, aimEnabled, fsAccRevise, f55F;
    s32 pos_play_mode, hori_play_mode, dist_play_mode, acc_play_mode;
    u8 pad570[4]; u8 f574; u8 pad575[3];
} KPADInside803407D0;
static inline void calc_dpd2pos_scale803407D0(KPADInside803407D0 *kp) {
    f64 sqrt(f32);
    f32 scale;
    f32 sx, sy;
    sx = 1.0f;
    sy = 0.75f;
    scale = sqrt(sx * sx + sy * sy);
    if (kp->center_org[0] < 0.0f) sx += kp->center_org[0];
    else sx -= kp->center_org[0];
    if (kp->center_org[1] < 0.0f) sy += kp->center_org[1];
    else sy -= kp->center_org[1];
    kp->dpd2pos_scale = scale / ((sx < sy) ? sx : sy);
}
static inline void KPADiSetObjInterval803407D0(f32 interval) {
    s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
    extern f32 kp_obj_interval;
    extern f32 kp_dist_vv1;
    extern f32 kp_err_dist_min;
    s32 enabled;
    enabled = OSDisableInterrupts();
    kp_obj_interval = interval;
    kp_dist_vv1 = kp_err_dist_min = interval / 0.383864f;
    OSRestoreInterrupts(enabled);
}
static inline void KPADiReset803407D0(void) {
    s32 WPADGetStatus(void); void WPADControlMotor(s32, s32);
    extern f32 kp_obj_interval;
    s32 chan;
    KPADiSetObjInterval803407D0(kp_obj_interval);
    chan = 3;
    do {
        if (WPADGetStatus() == 3) WPADControlMotor(chan, 0);
        ((KPADInside803407D0 *)inside_kpads)[chan].resetReq = 1;
    } while (--chan >= 0);
}
void KPADInitEx(void *buf, u32 len) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32); void OSRegisterVersion(const char *);
    void WPADInit(void); s32 WPADGetStatus(void); s32 WPADSetSamplingCallback(s32, void (*)(void)); s32 WPADSetConnectCallback(s32, void (*)(s32, s32));
    void KPADiSamplingCallback(); void KPADiConnectCallback(s32, s32); void WPADControlMotor(s32, s32); u8 WPADGetDpdSensitivity(void); s8 WPADGetDpdFormat(s32); void WPADSetCallbackByKPAD(s32);
    f64 cos(f32); f64 sin(f32); f64 sqrt(f32);
    extern const char *__KPADVersion;
    extern f32 idist_org;
    extern f32 kp_obj_interval;
    extern f32 kp_err_dist_max;
    extern f32 kp_fs_revise_deg;
    extern u32 icenter_org;
    extern u32 lbl_80570654;
    extern u8 kp_initialized;
    extern f32 kp_dist_vv1;
    extern f32 kp_err_dist_min;
    s32 i;
    KPADInside803407D0 *kp;
    u32 idx;

    if (kp_initialized) return;
    WPADInit();
    memset(inside_kpads, 0, sizeof(inside_kpads));
    kp_err_dist_max = 1.0f + (f32)WPADGetDpdSensitivity();
    i = 0;
    do {
        kp = (KPADInside803407D0 *)inside_kpads + i;
        kp->samplingCb = WPADSetConnectCallback(i, KPADiConnectCallback);
        kp->connectCb = WPADSetSamplingCallback(i, KPADiSamplingCallback);
        kp->f557 = 0;
        KPADiResetWbc803407D0();
        kp->dpdEnabled = 1;
        kp->f559 = WPADGetDpdFormat(i);
        kp->dev_type = 0xFD;
        kp->data_format = 0;
        kp->dist_org = idist_org;
        kp->accXY_nrm_hori = iaccXY_nrm_hori;
        kp->sec_nrm_hori = isec_nrm_hori;
        ((u32 *)kp->center_org)[0] = icenter_org;
        ((u32 *)kp->center_org)[1] = lbl_80570654;
        calc_dpd2pos_scale803407D0(kp);
        kp->pos_play_radius = kp->hori_play_radius = kp->dist_play_radius = kp->acc_play_radius = 0.0f;
        kp->pos_sensitivity = kp->hori_sensitivity = kp->dist_sensitivity = kp->acc_sensitivity = 1.0f;
        kp->pos_play_mode = kp->hori_play_mode = kp->dist_play_mode = kp->acc_play_mode = 0;
        kp->btn_repeat_delay = 40000;
        kp->btn_repeat_pulse = 0;
        kp->btn_repeat_time = 0;
        kp->btn_repeat_next = kp->btn_repeat_delay;
        kp->btn_cl_repeat_time = 0;
        kp->btn_cl_repeat_next = kp->btn_repeat_delay;
        kp->f55F = 0;
        kp->aimReq = 1;
        kp->aimEnabled = 1;
        kp->f574 = 1;
        kp->fsAccRevise = 0;
        if (len != 0 && buf != NULL) {
            kp->ringLen = len / 4;
            kp->ringBuf = (KPADUWS803407D0 *)buf + kp->ringLen * i;
        } else {
            kp->ringLen = 0;
            kp->ringBuf = NULL;
        }
        for (idx = 0; idx < 16; idx++) kp->ring[idx].err = -1;
        for (idx = 0; idx < kp->ringLen; idx++) kp->ringBuf[idx].err = -1;
    } while (++i < 4);
    WPADSetCallbackByKPAD(1);
    KPADiReset803407D0();
#define kp_fs_rot ((f32 (*)[4])kp_fs_rot)
    kp_fs_rot[0][0] = 1.0f;
    kp_fs_rot[0][1] = 0.0f;
    kp_fs_rot[0][2] = 0.0f;
    kp_fs_rot[0][3] = 0.0f;
    kp_fs_rot[1][0] = 0.0f;
    kp_fs_rot[1][1] = cos(kp_fs_revise_deg * 0.017453292f);
    kp_fs_rot[1][2] = -sin(kp_fs_revise_deg * 0.017453292f);
    kp_fs_rot[1][3] = 0.0f;
    kp_fs_rot[2][0] = 0.0f;
    kp_fs_rot[2][1] = sin(kp_fs_revise_deg * 0.017453292f);
    kp_fs_rot[2][2] = cos(kp_fs_revise_deg * 0.017453292f);
    kp_fs_rot[2][3] = 0.0f;
    kp_initialized = 1;
    OSRegisterVersion(__KPADVersion);
#undef kp_fs_rot
}
typedef struct T_fn_80340C20_off {
    u8 pad0[0x29];
    s8 f29;
} T_fn_80340C20_off;

typedef struct T_fn_80340C20_p_2 {
    u8 pad0[0x550];
    void (*f550)(s32, s32);
} T_fn_80340C20_p_2;
void KPADiConnectCallback(s32 arg0, s32 arg1) {

    extern u8 kp_wbc_zero_point_done;
    extern u8 kp_wbc_tgc_weight_issued;
    extern u8 kp_wbc_setup;
    extern u8 kp_wbc_enabled;
    extern u8 kp_wbc_issued;
    extern u16 kp_wbc_ave_sample_count;
    void KPADiSamplingCallback();
    s32 WPADSetSamplingCallback(s32, void (*)(void));
    void WPADSetCallbackByKPAD(s32);
    u8 *p;
    u32 off;
    u32 i;
    void (*cb)(s32, s32);

    p = inside_kpads + arg0 * 0x578;
    if (arg1 == 0) {
        ((T_fn_80340C20_p *)p)->f570 = 0;
        ((T_fn_80340C20_p *)p)->f574 = 1;
        WPADSetCallbackByKPAD(0);
        WPADSetSamplingCallback(arg0, KPADiSamplingCallback);
        WPADSetCallbackByKPAD(1);
        ((T_fn_80340C20_p *)p)->f557 = 0;
        ((T_fn_80340C20_p *)p)->f559 = 0;
        if (arg0 == 3) {
            kp_wbc_issued = 0;
            kp_wbc_enabled = 0;
            kp_wbc_setup = 0;
            kp_wbc_zero_point_done = 0;
            kp_wbc_ave_sample_count = 0;
            kp_wbc_tgc_weight_issued = 0;
            for (i = 0; i < 4; i++) {
                kp_wbc_ave_sample[i] = 0.0;
                kp_wbc_weight_ave[i] = 0.0;
            }
        }
    } else {
        ((T_fn_80340C20_p *)p)->f165 = -1;
        ((T_fn_80340C20_p *)p)->f19D = -1;
        ((T_fn_80340C20_p *)p)->f1D5 = -1;
        ((T_fn_80340C20_p *)p)->f20D = -1;
        ((T_fn_80340C20_p *)p)->f245 = -1;
        ((T_fn_80340C20_p *)p)->f27D = -1;
        ((T_fn_80340C20_p *)p)->f2B5 = -1;
        ((T_fn_80340C20_p *)p)->f2ED = -1;
        ((T_fn_80340C20_p *)p)->f325 = -1;
        ((T_fn_80340C20_p *)p)->f35D = -1;
        ((T_fn_80340C20_p *)p)->f395 = -1;
        ((T_fn_80340C20_p *)p)->f3CD = -1;
        ((T_fn_80340C20_p *)p)->f405 = -1;
        ((T_fn_80340C20_p *)p)->f43D = -1;
        ((T_fn_80340C20_p *)p)->f475 = -1;
        ((T_fn_80340C20_p *)p)->f4AD = -1;
        i = 0;
        off = 0;
        while (i < ((T_fn_80340C20_p *)p)->f4C0) {
            ((T_fn_80340C20_off *)(((T_fn_80340C20_p *)p)->f4BC + off))->f29 = -1;
            i++;
            off += 0x38;
        }
    }
    cb = ((T_fn_80340C20_p_2 *)p)->f550;
    if (cb != NULL) {
        cb(arg0, arg1);
    }
}
void KPADiControlWbcCallback(s32 arg0, s32 arg1) {
    extern u8 kp_wbc_enabled;
    extern u8 kp_wbc_issued;

    kp_wbc_enabled = arg1 == 0;
    kp_wbc_issued = 0;
}

void KPADiUpdateTempWbcCallback(s32 arg0, s32 arg1) {
    extern u8 kp_wbc_zero_point_done;
    extern u8 kp_wbc_issued;

    kp_wbc_zero_point_done = arg1 == 0;
    kp_wbc_issued = 0;
}

void KPADDisableDPD(s32 arg0) {
    extern u8 inside_kpads[5600];
    (inside_kpads + arg0 * 0x578)[0x556] = 0;
}

void KPADEnableDPD(s32 arg0) {
    extern u8 inside_kpads[5600];
    (inside_kpads + arg0 * 0x578)[0x556] = 1;
}

typedef struct T_fn_80340E10_x578 {
    u8 pad0[0x50C];
    s32 f50C;
} T_fn_80340E10_x578;
void KPADSetControlDpdCallback(s32 arg0, s32 arg1) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern u8 inside_kpads[5600];
    M2C_UNK level;

    level = OSDisableInterrupts();
    ((T_fn_80340E10_x578 *)(inside_kpads + arg0 * 0x578))->f50C = arg1;
    OSRestoreInterrupts(level);
}

typedef struct T_fn_80340E60_p_2 {
    u8 pad0[0x50C];
    void (*f50C)(s32, s32);
} T_fn_80340E60_p_2;
void KPADiControlDpdCallback(s32 arg0, s32 arg1) {
    s8 WPADIsDpdEnabled(s32);
    extern u8 inside_kpads[];
    u8 *p;

    p = inside_kpads + arg0 * 0x578;
    if (arg1 == 0 && ((T_fn_80340E60_p *)p)->f50C != NULL && ((T_fn_80340E60_p *)p)->f55B == 0) {
        ((T_fn_80340E60_p *)p)->f55B = 1;
        ((T_fn_80340E60_p_2 *)p)->f50C(arg0, 1);
        ((T_fn_80340E60_p *)p)->f55A = 0;
    }
    ((T_fn_80340E60_p *)p)->f557 = WPADIsDpdEnabled(arg0);
    ((T_fn_80340E60_p *)p)->f558 = 0;
}

typedef struct T_fn_80340F00_p_2 {
    u8 pad0[0x50C];
    void (*f50C)(s32, s32);
    u8 pad510[0x3C];
    void (*f54C)(s32);
} T_fn_80340F00_p_2;

typedef struct T_fn_80340F00_s_2 {
    u8 pad0[0x2A];
    u16 f2A[1];
} T_fn_80340F00_s_2;
void KPADiSamplingCallback(s32 arg0) {
    typedef struct { u8 data[0x578]; } Pad80340F00;
    typedef struct { s16 v[3]; } Acc80340F00;
    extern u8 lbl_80426B70[];
    extern u8 kp_wbc_zero_point_done;
    extern u8 kp_wbc_tgc_weight_issued;
    extern u8 kp_wbc_setup;
    extern u8 kp_wbc_enabled;
    extern u8 kp_wbc_issued;
    extern u16 kp_wbc_ave_sample_count;
    extern u8 kp_wbc_wait_count;
    extern f32 kp_wbc_ave_count;

    s32 WPADProbe(s32, s32);
    void WPADRead(s32, void *);
    u8 WPADGetDataFormat(s32);
    void WPADGetAccGravityUnit(s32, s32, s16 *);
    u8 WPADGetSensorBarPosition(void);
    f64 sqrt(f32);
    s8 WPADIsDpdEnabled(s32);
    s32 WPADControlDpd(s32, u8, void (*)(s32, s32));
    void WPADSetDataFormat(s32, u8);
    s32 WPADControlBLC(s32, s32, void (*)(s32, s32));
    s32 WBCSetupCalibration(void);
    u8 WBCGetCalibrationStatus(void);
    void WBCSetZEROPoint(void *, s32);
    u8 *p = ((Pad80340F00 *)inside_kpads)[arg0].data;
    Acc80340F00 acc = { 1, 1, 1 };
    u8 *s;
    u8 *e;
    u32 status;
    u32 idx;
    s32 k;
    u32 cur;
    f32 f;
    f32 b;
    f32 a;
    f32 len;
    s8 v;
    u16 n;
    u32 i;
    f64 *q;
    void (*cb)(s32);

    if (WPADProbe(arg0, (s32)&status) == -1) {
        goto end;
    }
    idx = ((T_fn_80340F00_p *)p)->f13A;
    if (idx >= ((T_fn_80340F00_p *)p)->f4C0 + 0x10) {
        idx = 0;
    }
    if (idx >= 0x10) {
        s = ((T_fn_80340F00_p *)p)->f4BC + (idx - 0x10) * 0x38;
    } else {
        s = (p + 0x13C) + idx * 0x38;
    }
    WPADRead(arg0, s);
    ((T_fn_80340F00_s *)s)->f36 = WPADGetDataFormat(arg0);
    ((T_fn_80340F00_p *)p)->f13A = idx + 1;
    if (((T_fn_80340F00_p *)p)->f13B < ((T_fn_80340F00_p *)p)->f4C0 + 0x10) {
        ((T_fn_80340F00_p *)p)->f13B++;
    }
    if (status != ((T_fn_80340F00_p *)p)->f570 && status == 1) {
        ((T_fn_80340F00_p *)p)->f574 = 1;
    }
    if (((T_fn_80340F00_p *)p)->f574 != 0) {
        WPADGetAccGravityUnit(arg0, 0, acc.v);
        if (acc.v[1] * acc.v[0] * acc.v[2] != 0) {
            ((T_fn_80340F00_p *)p)->f510 = 1.0f / acc.v[0];
            ((T_fn_80340F00_p *)p)->f514 = 1.0f / acc.v[1];
            ((T_fn_80340F00_p *)p)->f518 = 1.0f / acc.v[2];
        } else {
            ((T_fn_80340F00_p *)p)->f510 = 0.00999999978f;
            ((T_fn_80340F00_p *)p)->f514 = 0.00999999978f;
            ((T_fn_80340F00_p *)p)->f518 = 0.00999999978f;
        }
        WPADGetAccGravityUnit(arg0, 1, acc.v);
        if (acc.v[1] * acc.v[0] * acc.v[2] != 0) {
            ((T_fn_80340F00_p *)p)->f51C = 1.0f / acc.v[0];
            ((T_fn_80340F00_p *)p)->f520 = 1.0f / acc.v[1];
            ((T_fn_80340F00_p *)p)->f524 = 1.0f / acc.v[2];
        } else {
            ((T_fn_80340F00_p *)p)->f51C = 0.00499999989f;
            ((T_fn_80340F00_p *)p)->f520 = 0.00499999989f;
            ((T_fn_80340F00_p *)p)->f524 = 0.00499999989f;
        }
        ((T_fn_80340F00_p *)p)->f574 = 0;
    }
    if (((T_fn_80340F00_p *)p)->f55C != 0) {
        if (((T_fn_80340F00_p *)p)->f55D != 0) {
            if (WPADGetSensorBarPosition() == 1) {
                f = 0.200000003f;
            } else {
                f = -0.200000003f;
            }
        } else {
            f = 0.0f;
        }
        a = 1.0f;
        b = 0.75f;
        ((T_fn_80340F00_p *)p)->fE4 = 0.0f;
        ((T_fn_80340F00_p *)p)->fE8 = -f;
        len = sqrt(a * a + b * b);
        if (((T_fn_80340F00_p *)p)->fE4 < 0.0f) {
            a += ((T_fn_80340F00_p *)p)->fE4;
        } else {
            a -= ((T_fn_80340F00_p *)p)->fE4;
        }
        if (((T_fn_80340F00_p *)p)->fE8 < 0.0f) {
            b += ((T_fn_80340F00_p *)p)->fE8;
        } else {
            b -= ((T_fn_80340F00_p *)p)->fE8;
        }
        a = (a < b) ? a : b;
        ((T_fn_80340F00_p *)p)->fEC = len / a;
        ((T_fn_80340F00_p *)p)->f55C = 0;
    }
    switch (status) {
    case 0:
    case 0xFB:
    case 0xFC:
    case 0xFF:
        k = 0;
        break;
    case 1:
        k = 2;
        break;
    case 2:
        k = 4;
        break;
    case 0x11:
        k = 6;
        break;
    case 3:
        k = 8;
        break;
    case 0x10:
        k = 10;
        break;
    default:
        goto end;
    }
    if (((T_fn_80340F00_p *)p)->f556 != 0) {
        k++;
    }
    if (((s32 (*)(s32))WPADIsDpdEnabled)(arg0) != 0) {
        cur = ((T_fn_80340F00_p *)p)->f559;
    } else {
        cur = 0;
    }
    e = lbl_80426B70 + k * 2;
    if (cur != e[0]) {
        if (((T_fn_80340F00_p *)p)->f50C != NULL && ((T_fn_80340F00_p *)p)->f55A == 0) {
            ((T_fn_80340F00_p *)p)->f55A = 1;
            ((T_fn_80340F00_p_2 *)p)->f50C(arg0, 0);
            ((T_fn_80340F00_p *)p)->f55B = 0;
        }
        if (((T_fn_80340F00_p *)p)->f558 == 0) {
            ((T_fn_80340F00_p *)p)->f558 = 1;
            if (WPADControlDpd(arg0, e[0], KPADiControlDpdCallback) == 0) {
                ((T_fn_80340F00_p *)p)->f559 = e[0];
            }
        }
    } else if (((T_fn_80340F00_s *)s)->f36 != e[1]) {
        WPADSetDataFormat(arg0, e[1]);
    }
    if (status == 3) {
        if (kp_wbc_issued == 0 && kp_wbc_enabled == 0) {
            if (WPADControlBLC(arg0, 0xAA, KPADiControlWbcCallback) == 0) {
                kp_wbc_issued = 1;
            }
        } else if (kp_wbc_enabled != 0 && kp_wbc_setup == 0) {
            if (kp_wbc_issued == 0) {
                if (WBCSetupCalibration() == 0) {
                    kp_wbc_issued = 1;
                }
            } else {
                kp_wbc_setup = WBCGetCalibrationStatus();
                kp_wbc_issued = kp_wbc_setup == 0;
            }
        } else if (kp_wbc_issued == 0 && kp_wbc_setup != 0 && kp_wbc_zero_point_done < 3) {
            switch (kp_wbc_zero_point_done) {
            case 0:
                if (WPADControlBLC(arg0, 0, KPADiUpdateTempWbcCallback) == 0) {
                    kp_wbc_issued = 1;
                }
                break;
            case 1:
                v = ((T_fn_80340F00_s *)s)->f32;
                if (v == 0x7F || v == -0x80) {
                    kp_wbc_zero_point_done = 0;
                    kp_wbc_ave_sample_count = 0;
                    kp_wbc_tgc_weight_issued = 0;
                    for (i = 0; i < 4; i++) {
                        kp_wbc_ave_sample[i] = 0.0;
                        kp_wbc_weight_ave[i] = 0.0;
                    }
                } else {
                    if (++kp_wbc_ave_sample_count > kp_wbc_wait_count) {
                        kp_wbc_zero_point_done = 2;
                        kp_wbc_ave_sample_count = 0;
                    }
                }
                break;
            case 2:
                if (((T_fn_80340F00_s *)s)->f29 == 0) {
                    n = ++kp_wbc_ave_sample_count;
                    for (i = 0; i < 4; i++) {
                        kp_wbc_ave_sample[i] = ((s32)(n - 1) * kp_wbc_ave_sample[i] + (((T_fn_80340F00_s_2 *)s)->f2A[i])) / n;
                    }
                    if ((f32)n > kp_wbc_ave_count) {
                        kp_wbc_zero_point_done = 3;
                        WBCSetZEROPoint(kp_wbc_ave_sample, 4);
                    }
                }
                break;
            }
        }
    }
end:
    cb = ((T_fn_80340F00_p_2 *)p)->f54C;
    if (cb != NULL) {
        cb(arg0);
    }
}

void KPADEnableStickCrossClamp(void) {
    extern s32 kp_stick_clamp_cross;
    kp_stick_clamp_cross = 1;
}

void KPADDisableStickCrossClamp(void) {
    extern s32 kp_stick_clamp_cross;
    kp_stick_clamp_cross = 0;
}

void (*OSSetErrorHandler(u16 error, void (*handler)(u16,void*,...)))(u16,void*,...);

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED
typedef struct GXColor { u8 r, g, b, a; } GXColor;
#endif

