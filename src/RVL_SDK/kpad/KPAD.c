/* Functions from 0x8033D650 to 0x8034168C, split off text_8033B550.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
#include "revolution/kpad.h"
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

static KPADInsideStatus inside_kpads[4];
static u8 kp_fs_rot[0x30];
static f64 kp_wbc_ave_sample[4];
static f64 kp_wbc_weight_ave[4];

/* KPAD.c data (Jun 22 2009 KPAD): .data 0x80426B28, .sdata 0x8056F818, .sbss 0x80570650 (reverse definition order) */
const char *__KPADVersion = "<< RVL_SDK - KPAD \trelease build: Jun 22 2009 18:32:13 (0x4302_145) >>";
f32 idist_org = 1.0f;
Vec2 iaccXY_nrm_hori = { 0.0f, -1.0f }; /* iaccXY_nrm_hori */
Vec2 isec_nrm_hori = { 1.0f, 0.0f }; /* isec_nrm_hori */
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

static inline void RotatePairD690(Vec2 *out, const Vec2 *v, f32 c, f32 s) { f32 x=v->x, y=v->y; out->x=x*c+y*s; out->y=y*c-x*s; }
f64 sqrt(f32);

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
    u8 *p = (u8 *)&inside_kpads[chan];
    if (pulse_sec != 0.0f) {
        ((KPADInsideStatus *)p)->btn_repeat_delay = (u16)(s32)(delay_sec * kp_wbc_ave_count + 0.5f);
        ((KPADInsideStatus *)p)->btn_repeat_pulse = (u16)(s32)(pulse_sec * kp_wbc_ave_count + 0.5f);
    } else {
        ((KPADInsideStatus *)p)->btn_repeat_delay = 0x9C40;
        ((KPADInsideStatus *)p)->btn_repeat_pulse = 0;
    }
    ((KPADInsideStatus *)p)->btn_repeat_time = 0;
    ((KPADInsideStatus *)p)->btn_repeat_next = ((KPADInsideStatus *)p)->btn_repeat_delay;
}

void KPADSetPosParam(s32 arg0, f32 farg0, f32 farg1) {
    KPADInsideStatus *p = &inside_kpads[arg0];

    p->pos_play_radius = farg0;
    p->pos_sensitivity = farg1;
}

#pragma push
#pragma global_optimizer off
void reset_kpad(KPADInsideStatus *arg0) {
    f32 scale, inv;
    f32 zero,hi,lo,one,minus;
    u32 g1,g0,g2;
    f32 sensitivity;

    s32 clear=0;
    KPADObject *p, *q;
    p = &arg0->kobj_sample[3];
    arg0->resetReq=clear;
    minus=-1.0f; one=1.0f; lo=-0.75f;
    hi=0.75f;
    zero=0.0f;
    scale=arg0->dist_org;
    arg0->kobj_frame_min.x=minus+kp_err_outside_frame;
    arg0->kobj_frame_max.x=one-kp_err_outside_frame;
    arg0->kobj_frame_min.y=lo+kp_err_outside_frame;
    arg0->kobj_frame_max.y=hi-kp_err_outside_frame;
    arg0->err_dist_speed_1=one/kp_err_dist_speed;
    arg0->err_dist_speedM_1=minus/kp_err_dist_speed;
    arg0->ah_circle_radius2=kp_ah_circle_radius*kp_ah_circle_radius;
    arg0->err_dist_min=kp_err_dist_min;
    sensitivity=kp_dist_vv1;
    arg0->dist_vv1=sensitivity;
    inv=sensitivity/scale;
    arg0->status.release=clear;
    arg0->status.trig=clear;
    arg0->status.hold=clear;
    arg0->btn_repeat_time=clear;
    arg0->btn_repeat_next=arg0->btn_repeat_delay;
    arg0->status.dpd_valid_fg=clear;
    arg0->dpd_valid2_ct=clear;
    g0=*(u32 *)&Vec2_0; g1=lbl_8057066C;
    ((S8033D690 *)arg0)->f2C=g1;
    arg0->acc_horizon.x=one;
    arg0->acc_horizon.y=zero;
    ((S8033D690 *)arg0)->f28=g0;
    ((S8033D690 *)arg0)->f20=g0;
    ((S8033D690 *)arg0)->f24=g1;
    arg0->status.speed=zero;
    arg0->obj_horizon.x=one;
    arg0->status.horizon.x=one;
    arg0->obj_horizon.y=zero;
    arg0->status.horizon.y=zero;
    g2=*(u32 *)&Vec2_0; g1=lbl_8057066C;
    ((S8033D690 *)arg0)->f40=g1;
    arg0->status.acc.z=zero;
    arg0->status.acc.x=zero;
    arg0->status.acc.y=minus;
    ((S8033D690 *)arg0)->f3C=g2;
    arg0->status.hori_speed=zero;
    arg0->status.acc_vertical.x=one;
    arg0->status.acc_vertical.y=zero;
    arg0->status.dist=scale;
    arg0->status.dist_speed=zero;
    arg0->status.dist_vec=zero;
    arg0->sec_dist=scale;
    arg0->trust_sec_length=inv;
    arg0->sec_length=inv;
    arg0->sec_nrm=arg0->sec_nrm_hori;
    arg0->status.acc_value=one;
    arg0->status.acc_speed=zero;
    arg0->hard_acc=arg0->status.acc;
    arg0->ah_circle_pos=arg0->acc_horizon;
    arg0->ah_circle_ct=kp_ah_circle_ct;
    arg0->valid_objs=clear;
    do { p->error_fg=-1; p--; } while (p >= &arg0->kobj_sample[0]);
    q = &arg0->kobj_regular[1];
    do { q->error_fg=-1; q--; } while (q >= &arg0->kobj_regular[0]);
    arg0->bufCount=0;
    arg0->exResetReq=1;
}
#pragma pop
void calc_button_repeat(KPADInsideStatus *arg0, u32 arg1, s32 arg2) {
    u16 val;

    if (arg0->status.trig != 0 || arg0->status.release != 0) {
        arg0->btn_repeat_time = 0;
        arg0->btn_repeat_next = arg0->btn_repeat_delay;
        if (arg0->status.trig != 0 && arg0->btn_repeat_pulse != 0) {
            arg0->status.hold = arg0->status.hold | 0x80000000;
        }
    } else if (arg0->status.hold != 0) {
        arg0->btn_repeat_time = arg0->btn_repeat_time + arg2;
        if (arg0->btn_repeat_time >= 40000) {
            arg0->btn_repeat_time = arg0->btn_repeat_time - 40000;
        }
        val = arg0->btn_repeat_time;
        if (val >= arg0->btn_repeat_next) {
            arg0->status.hold = arg0->status.hold | 0x80000000;
            arg0->btn_repeat_next = arg0->btn_repeat_next + arg0->btn_repeat_pulse;
            if (val >= 20000) {
                arg0->btn_repeat_time = val - 20000;
                arg0->btn_repeat_next = arg0->btn_repeat_next - 20000;
            }
        }
    }
    if (arg1 != 2 && (u32) (arg1 - 0x10) > 1) {
        return;
    }
    if (arg0->status.ex_status.cl.trig != 0 || arg0->status.ex_status.cl.release != 0) {
        arg0->btn_cl_repeat_time = 0;
        arg0->btn_cl_repeat_next = arg0->btn_repeat_delay;
        if (arg0->status.ex_status.cl.trig != 0 && arg0->btn_repeat_pulse != 0) {
            arg0->status.ex_status.cl.hold = arg0->status.ex_status.cl.hold | 0x80000000;
        }
    } else if (arg0->status.ex_status.cl.hold != 0) {
        arg0->btn_cl_repeat_time = arg0->btn_cl_repeat_time + arg2;
        if (arg0->btn_cl_repeat_time >= 40000) {
            arg0->btn_cl_repeat_time = arg0->btn_cl_repeat_time - 40000;
        }
        val = arg0->btn_cl_repeat_time;
        if (val >= arg0->btn_cl_repeat_next) {
            arg0->status.ex_status.cl.hold = arg0->status.ex_status.cl.hold | 0x80000000;
            arg0->btn_cl_repeat_next = arg0->btn_cl_repeat_next + arg0->btn_repeat_pulse;
            if (val >= 20000) {
                arg0->btn_cl_repeat_time = val - 20000;
                arg0->btn_cl_repeat_next = arg0->btn_cl_repeat_next - 20000;
            }
        }
    }
}

void read_kpad_button(KPADInsideStatus *arg0, u32 arg1, s32 arg2, u32 arg3, u32 arg4, u32 arg5) {
    void calc_button_repeat(KPADInsideStatus *, u32, s32);
    u32 masked;
    u16 old;
    u32 cur;
    u32 changed;

    old = (u32)arg0->status.hold;
    masked = arg3 & 0x9FFF;
    arg0->status.hold = masked;
    if (arg1 == 1) {
        arg0->status.hold = masked | ((arg0->exResetReq ? 0 : arg4) & 0x6000);
    }
    cur = (u32)arg0->status.hold;
    changed = cur ^ old;
    arg0->status.trig = changed & cur;
    arg0->status.release = changed & old;
    if (arg1 == 2 || arg1 - 0x10 <= 1) {
        u16 oldb;

        cur = (u16)(arg0->exResetReq ? 0 : arg5);
        oldb = (u32)arg0->status.ex_status.cl.hold;
        arg0->status.ex_status.cl.hold = cur;
        changed = cur ^ oldb;
        arg0->status.ex_status.cl.trig = changed & cur;
        arg0->status.ex_status.cl.release = changed & oldb;
    }
    calc_button_repeat(arg0, arg1, arg2);
}

#pragma fp_contract off
void calc_acc(KPADInsideStatus *arg0, f32 *arg1, f32 farg0) {

    f32 cur;
    f32 diff;
    f32 v;
    f32 th;

    cur = *arg1;
    diff = farg0 - cur;
    if (arg0->acc_play_mode == 0) {
        if (diff < 0.0f) {
            v = -diff;
        } else {
            v = diff;
        }
        if (v >= arg0->acc_play_radius) {
            v = 1.0f;
        } else {
            v /= arg0->acc_play_radius;
            v *= v;
            v *= v;
        }
        v *= arg0->acc_sensitivity;
        *arg1 += v * diff;
        return;
    }
    th = arg0->acc_play_radius;
    if (diff < -th) {
        *arg1 = cur + arg0->acc_sensitivity * (diff + th);
    } else if (diff > th) {
        *arg1 = cur + arg0->acc_sensitivity * (diff - th);
    }
}

void calc_acc_horizon(KPADInsideStatus *arg0) {
    extern f32 kp_acc_horizon_pw;
    extern f32 kp_ah_circle_pw;
    extern u16 kp_ah_circle_ct;
    f64 sqrt(f32);
    f32 len, nx, nz, c, s, x, y;

    len = sqrt(arg0->hard_acc.x * arg0->hard_acc.x +
                      arg0->hard_acc.y * arg0->hard_acc.y);
    if (0.0f == len || len >= 2.0f) {
        return;
    }
    nx = arg0->hard_acc.x / len;
    nz = arg0->hard_acc.y / len;
    if (len > 1.0f) {
        len = 2.0f - len;
    }
    len *= len * kp_acc_horizon_pw;
    c = arg0->acc_horizon.x + len * ((arg0->accXY_nrm_hori.x * nx +
        arg0->accXY_nrm_hori.y * nz) - arg0->acc_horizon.x);
    s = arg0->acc_horizon.y + len * ((arg0->accXY_nrm_hori.y * nx -
        arg0->accXY_nrm_hori.x * nz) - arg0->acc_horizon.y);
    len = sqrt(c * c + s * s);
    if (0.0f == len) {
        return;
    }
    arg0->acc_horizon.x = c / len;
    arg0->acc_horizon.y = s / len;
    x = arg0->ah_circle_pos.x + kp_ah_circle_pw * (arg0->acc_horizon.x - arg0->ah_circle_pos.x);
    arg0->ah_circle_pos.x = x;
    y = arg0->ah_circle_pos.y + kp_ah_circle_pw * (arg0->acc_horizon.y - arg0->ah_circle_pos.y);
    arg0->ah_circle_pos.y = y;
    x = arg0->acc_horizon.x - x;
    y = arg0->acc_horizon.y - y;
    if (x * x + y * y <= arg0->ah_circle_radius2) {
        if (arg0->ah_circle_ct != 0) {
            arg0->ah_circle_ct--;
        }
    } else {
        arg0->ah_circle_ct = kp_ah_circle_ct;
    }
}
void calc_acc_vertical(KPADInsideStatus *arg0) {
    extern f32  kp_acc_horizon_pw;
    f64 sqrt(f32);
    f32 xy, h, z, len, nx;

    xy = arg0->hard_acc.x * arg0->hard_acc.x +
         arg0->hard_acc.y * arg0->hard_acc.y;
    h = sqrt(xy);
    z = -arg0->hard_acc.z;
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
    xy = arg0->status.acc_vertical.x + len * (nx - arg0->status.acc_vertical.x);
    h = arg0->status.acc_vertical.y + len * (z - arg0->status.acc_vertical.y);
    len = sqrt(xy * xy + h * h);
    if (0.0f != len) {
        arg0->status.acc_vertical.x = xy / len;
        arg0->status.acc_vertical.y = h / len;
    }
}

#pragma global_optimizer off
void read_kpad_acc(KPADInsideStatus *arg0, KPADUnifiedWpadStatus *arg1) {
f64 sqrt(f32);
void PSMTXMultVec(void *,void *,void *);
Vec acc, old, oldExt;
u8 extType;
u8 type = arg1->fmt;
if ((u32)(type-1)<=1 || (u32)(type-4)<=1 || (u32)(type-7)<=1 || (s32)type==11) {
arg0->hard_acc.x=ClampAcceleration((f32)-arg1->u.core.accX*arg0->acc_scale_x,kp_rm_acc_max);
arg0->hard_acc.y=ClampAcceleration((f32)-arg1->u.core.accZ*arg0->acc_scale_z,kp_rm_acc_max);
arg0->hard_acc.z=ClampAcceleration((f32)arg1->u.core.accY*arg0->acc_scale_y,kp_rm_acc_max);
old=arg0->status.acc;
calc_acc(arg0,&arg0->status.acc.x,arg0->hard_acc.x);
calc_acc(arg0,&arg0->status.acc.y,arg0->hard_acc.y);
calc_acc(arg0,&arg0->status.acc.z,arg0->hard_acc.z);
arg0->status.acc_value=(f32)sqrt(arg0->status.acc.z*arg0->status.acc.z+(arg0->status.acc.x*arg0->status.acc.x+arg0->status.acc.y*arg0->status.acc.y));
old.x-=arg0->status.acc.x; old.y-=arg0->status.acc.y; old.z-=arg0->status.acc.z;
arg0->status.acc_speed=(f32)sqrt(old.z*old.z+(old.x*old.x+old.y*old.y));
calc_acc_horizon(arg0); calc_acc_vertical(arg0);
if (((s8)arg1->u.core.err)!=0 || arg1->u.core.dev!=1 || ((extType=arg1->fmt)!=4 && extType!=5)) return;
{
{
acc.x=ClampAcceleration((f32)-arg1->u.fs.fsAccX*arg0->fs_acc_scale_x,kp_fs_acc_max);
acc.y=ClampAcceleration((f32)-arg1->u.fs.fsAccZ*arg0->fs_acc_scale_z,kp_fs_acc_max);
acc.z=ClampAcceleration((f32)arg1->u.fs.fsAccY*arg0->fs_acc_scale_y,kp_fs_acc_max);
if(arg0->fsAccRevise)PSMTXMultVec(kp_fs_rot,&acc,&acc);
oldExt=arg0->status.ex_status.fs.acc;
calc_acc(arg0,&arg0->status.ex_status.fs.acc.x,acc.x);
calc_acc(arg0,&arg0->status.ex_status.fs.acc.y,acc.y);
calc_acc(arg0,&arg0->status.ex_status.fs.acc.z,acc.z);
arg0->status.ex_status.cl.rstick.x=(f32)sqrt(arg0->status.ex_status.fs.acc.z*arg0->status.ex_status.fs.acc.z+(arg0->status.ex_status.fs.acc.x*arg0->status.ex_status.fs.acc.x+arg0->status.ex_status.fs.acc.y*arg0->status.ex_status.fs.acc.y));
oldExt.x-=arg0->status.ex_status.fs.acc.x; oldExt.y-=arg0->status.ex_status.fs.acc.y; oldExt.z-=arg0->status.ex_status.fs.acc.z;
arg0->status.ex_status.cl.rstick.y=(f32)sqrt(oldExt.z*oldExt.z+(oldExt.x*oldExt.x+oldExt.y*oldExt.y));
}
}
}
}
#pragma global_optimizer reset

#pragma global_optimizer off
s32 select_2obj_first(KPADInsideStatus *arg0) {
    f64 sqrt(f32);
    extern f32 kp_err_first_inpr;
    extern f32 kp_err_dist_max;
    KPADObject *p,*q,*bestP,*bestQ;
    Vec2 v;
    f32 one, best, zero, dy, dx, scale,ratio,x,y,dot;
    best=kp_err_first_inpr;
    zero=0.0f;
    one=1.0f;
    p=&arg0->kobj_sample[0];
    do {
        if(p->error_fg==0) {
            q=p+1;
            do {
                if(q->error_fg==0) {
                    dx=q->center.x-p->center.x; dy=q->center.y-p->center.y;
                    scale=one/(f32)sqrt(dx*dx+dy*dy);
                    dx*=scale; dy*=scale;
                    RotatePairD690(&v,&arg0->sec_nrm_hori,dx,dy);
                    ratio=arg0->dist_vv1*scale;
                    if (!(ratio<=arg0->err_dist_min) && !(ratio>=kp_err_dist_max)) {
                        dot=arg0->acc_horizon.x*v.x+arg0->acc_horizon.y*v.y;
                        if(dot<zero) {
                            dot=-dot;
                            if(dot>best) {best=dot;bestP=q;bestQ=p;}
                        } else if(dot>best) {best=dot;bestP=p;bestQ=q;}
                    }
                }
                q++;
            }while(q<=&arg0->kobj_sample[3]);
        }
        p++;
    }while(p<&arg0->kobj_sample[3]);
    if(best==kp_err_first_inpr) return 0;
    arg0->kobj_regular[0]=*bestP;
    arg0->kobj_regular[1]=*bestQ;
    return 2;
}

s32 select_2obj_continue(KPADInsideStatus *arg0){
 f64 sqrt(f32);
 extern f32 kp_err_dist_max;
 extern f32 kp_err_next_inpr;
 KPADObject *p,*q,*bestP,*bestQ;
 Vec2 v;
 f32 best,one,zero,dx,dy,scale,dot;
 s32 reverse;
 best=2.0f;zero=0.0f;one=1.0f;
 p=&arg0->kobj_sample[0];
 do{
 if(p->error_fg==0){
 q=p+1;
 do{
 if(q->error_fg==0){
 dx=q->center.x-p->center.x;dy=q->center.y-p->center.y;
 scale=one/(f32)sqrt(dx*dx+dy*dy);
 v.x=dx*scale;v.y=dy*scale;
 scale*=arg0->dist_vv1;
 if(!(scale<=arg0->err_dist_min)&&!(scale>=kp_err_dist_max)){
 scale-=arg0->sec_dist;
 if(scale<zero)scale*=arg0->err_dist_speedM_1;
 else scale*=arg0->err_dist_speed_1;
 if(!(scale>=one)){
 dot=arg0->sec_nrm.x*v.x+arg0->sec_nrm.y*v.y;
 if(dot<zero){dot=-dot;reverse=1;}else reverse=0;
 if(!(dot<=kp_err_next_inpr)){
 scale+=(one-dot)/(one-kp_err_next_inpr);
 if(scale<best){best=scale;if(reverse){bestP=q;bestQ=p;}else{bestP=p;bestQ=q;}}
 }}}
 }
 q++;
 }while(q<=&arg0->kobj_sample[3]);
 }
 p++;
 }while(p<&arg0->kobj_sample[3]);
 if(2.0f==best)return 0;
 arg0->kobj_regular[0]=*bestP;
 arg0->kobj_regular[1]=*bestQ;
 return 2;
}

#pragma global_optimizer reset

#pragma push
#pragma global_optimizer off
s32 select_1obj_first(KPADInsideStatus *arg0) {
 Vec2 minus, plus;
 KPADObject *p=&arg0->kobj_sample[0];
 f32 scale, c, s, dx, dy, y, x;
 x=arg0->sec_nrm_hori.x;y=arg0->sec_nrm_hori.y;
 c=arg0->acc_horizon.x;s=arg0->acc_horizon.y;scale=arg0->trust_sec_length;
 dx=x*arg0->acc_horizon.x+y*arg0->acc_horizon.y;dy=y*arg0->acc_horizon.x-x*arg0->acc_horizon.y;dx*=arg0->trust_sec_length;dy*=arg0->trust_sec_length;
 do {
 if(p->error_fg==0) {
 minus.x=p->center.x-dx;minus.y=p->center.y-dy;plus.x=p->center.x+dx;plus.y=p->center.y+dy;
 if(minus.x<=arg0->kobj_frame_min.x||minus.x>=arg0->kobj_frame_max.x||minus.y<=arg0->kobj_frame_min.y||minus.y>=arg0->kobj_frame_max.y) {
 if(plus.x>arg0->kobj_frame_min.x&&plus.x<arg0->kobj_frame_max.x&&plus.y>arg0->kobj_frame_min.y&&plus.y<arg0->kobj_frame_max.y) {
 arg0->kobj_regular[1]=*p;
 arg0->kobj_regular[0].center=minus;
 arg0->kobj_regular[0].error_fg=0;arg0->kobj_regular[0].state_fg=-1;return -1;
 }
 } else if(plus.x<=arg0->kobj_frame_min.x||plus.x>=arg0->kobj_frame_max.x||plus.y<=arg0->kobj_frame_min.y||plus.y>=arg0->kobj_frame_max.y) {
 arg0->kobj_regular[0]=*p;
 arg0->kobj_regular[1].center=plus;
 arg0->kobj_regular[1].error_fg=0;arg0->kobj_regular[1].state_fg=-1;return -1;
 }
 }
 p++;
 }while(p<&arg0->kobj_regular[0]);return 0;
}
#pragma pop

#pragma push
#pragma global_optimizer off
s32 select_1obj_continue(KPADInsideStatus *arg0) {
KPADObject *p, *q, *bestP, *bestQ;
f32 best, dx, dy, dist, scale, c, s, ry, outX, rx, outY, y, x;
best=kp_err_near_pos*kp_err_near_pos;
p=&arg0->kobj_regular[0]; do {
if(p->error_fg==0 && p->state_fg==0) {
q=&arg0->kobj_sample[0]; do {
if(q->error_fg==0) {
dx=p->center.x-q->center.x; dy=p->center.y-q->center.y;
dist=dx*dx+dy*dy;
if(dist<best) {best=dist;bestP=p;bestQ=q;}
}
q++; } while(q<&arg0->kobj_regular[0]);
}
p++; } while(p<&arg0->kobj_regular[2]);
if(best==kp_err_near_pos*kp_err_near_pos) return 0;
*bestP=*bestQ;
x=arg0->sec_nrm_hori.x; y=arg0->sec_nrm_hori.y;
c=arg0->acc_horizon.x; s=arg0->acc_horizon.y;
scale=arg0->sec_length;
rx=x*arg0->acc_horizon.x+y*arg0->acc_horizon.y; ry=y*arg0->acc_horizon.x-x*arg0->acc_horizon.y;
arg0->sec_nrm.x=rx;
arg0->sec_nrm.y=ry;
outX=arg0->sec_length*rx; outY=arg0->sec_length*ry;
if(bestP==&arg0->kobj_regular[0]) {
arg0->kobj_regular[1].center.x=bestP->center.x+outX;
arg0->kobj_regular[1].center.y=bestP->center.y+outY;
arg0->kobj_regular[1].error_fg=0;
arg0->kobj_regular[1].state_fg=-1;
} else {
arg0->kobj_regular[0].center.x=bestP->center.x-outX;
arg0->kobj_regular[0].center.y=bestP->center.y-outY;
arg0->kobj_regular[0].error_fg=0;
arg0->kobj_regular[0].state_fg=-1;
}
if(arg0->status.dpd_valid_fg<0) return -1;
return 1;
}

#pragma global_optimizer on
void calc_dpd_variable(KPADInsideStatus *kp, s8 valid) {
    Vec2 pos, vec;
    f32 f, vlen;
    f32 f1, f2;

    if (valid == 0) {
        kp->status.dpd_valid_fg = 0;
        return;
    }
    pos.x = kp->sec_nrm_hori.x * kp->sec_nrm.x + kp->sec_nrm_hori.y * kp->sec_nrm.y;
    pos.y = kp->sec_nrm_hori.y * kp->sec_nrm.x - kp->sec_nrm_hori.x * kp->sec_nrm.y;
    if (kp->status.dpd_valid_fg == 0) {
        kp->status.horizon = pos;
        kp->status.hori_vec = *(Vec2 *)&Vec2_0;
        kp->status.hori_speed = 0.0f;
    } else {
        vec.x = pos.x - kp->status.horizon.x;
        vec.y = pos.y - kp->status.horizon.y;
        vlen = (f32)sqrt(vec.x * vec.x + vec.y * vec.y);
        if (kp->hori_play_mode == 0) {
            if (vlen >= kp->hori_play_radius) {
                f = 1.0f;
            } else {
                f = vlen / kp->hori_play_radius;
                f *= f;
                f *= f;
            }
            f *= kp->hori_sensitivity;
            vec.x = kp->status.horizon.x + f * vec.x;
            vec.y = kp->status.horizon.y + f * vec.y;
            vlen = (f32)sqrt(vec.x * vec.x + vec.y * vec.y);
            vec.x /= vlen;
            vec.y /= vlen;
            kp->status.hori_vec.x = vec.x - kp->status.horizon.x;
            kp->status.hori_vec.y = vec.y - kp->status.horizon.y;
            kp->status.hori_speed = (f32)sqrt(kp->status.hori_vec.x * kp->status.hori_vec.x + kp->status.hori_vec.y * kp->status.hori_vec.y);
            kp->status.horizon = vec;
        } else if (vlen > kp->hori_play_radius) {
            f = kp->hori_sensitivity * ((vlen - kp->hori_play_radius) / vlen);
            vec.x = kp->status.horizon.x + vec.x * f;
            vec.y = kp->status.horizon.y + vec.y * f;
            vlen = (f32)sqrt(vec.x * vec.x + vec.y * vec.y);
            vec.x /= vlen;
            vec.y /= vlen;
            kp->status.hori_vec.x = vec.x - kp->status.horizon.x;
            kp->status.hori_vec.y = vec.y - kp->status.horizon.y;
            kp->status.hori_speed = (f32)sqrt(kp->status.hori_vec.x * kp->status.hori_vec.x + kp->status.hori_vec.y * kp->status.hori_vec.y);
            kp->status.horizon = vec;
        } else {
            kp->status.hori_vec = *(Vec2 *)&Vec2_0;
            kp->status.hori_speed = 0.0f;
        }
    }

    {
        f32 r = kp->dist_vv1 / kp->sec_length;
        f32 ad, d;
        if (kp->status.dpd_valid_fg == 0) {
            kp->status.dist = r;
            kp->status.dist_vec = 0.0f;
            kp->status.dist_speed = 0.0f;
        } else {
            d = r - kp->status.dist;
            if (d < 0.0f) {
                ad = -d;
            } else {
                ad = d;
            }
            if (kp->dist_play_mode == 0) {
                if (ad >= kp->dist_play_radius) {
                    ad = 1.0f;
                } else {
                    ad /= kp->dist_play_radius;
                    ad *= ad;
                    ad *= ad;
                }
                ad *= kp->dist_sensitivity;
                kp->status.dist_vec = ad * d;
                if (kp->status.dist_vec < 0.0f) {
                    kp->status.dist_speed = -kp->status.dist_vec;
                } else {
                    kp->status.dist_speed = kp->status.dist_vec;
                }
                kp->status.dist += kp->status.dist_vec;
            } else if (ad > kp->dist_play_radius) {
                f = kp->dist_sensitivity * ((ad - kp->dist_play_radius) / ad);
                kp->status.dist_vec = f * d;
                if (kp->status.dist_vec < 0.0f) {
                    kp->status.dist_speed = -kp->status.dist_vec;
                } else {
                    kp->status.dist_speed = kp->status.dist_vec;
                }
                kp->status.dist += kp->status.dist_vec;
            } else {
                kp->status.dist_vec = 0.0f;
                kp->status.dist_speed = 0.0f;
            }
        }
    }

    pos.x = (kp->kobj_regular[0].center.x + kp->kobj_regular[1].center.x) * 0.5f;
    pos.y = (kp->kobj_regular[0].center.y + kp->kobj_regular[1].center.y) * 0.5f;

    f1 = kp->sec_nrm.x * kp->sec_nrm_hori.x + kp->sec_nrm.y * kp->sec_nrm_hori.y;
    f2 = -kp->sec_nrm.y * kp->sec_nrm_hori.x + kp->sec_nrm.x * kp->sec_nrm_hori.y;
    vec.x = f1 * pos.x - f2 * pos.y;
    vec.y = f2 * pos.x + f1 * pos.y;

    vec.x = (kp->center_org.x - vec.x) * kp->dpd2pos_scale;
    vec.y = (kp->center_org.y - vec.y) * kp->dpd2pos_scale;

    pos.x = -kp->accXY_nrm_hori.y * vec.x + kp->accXY_nrm_hori.x * vec.y;
    pos.y = -kp->accXY_nrm_hori.x * vec.x - kp->accXY_nrm_hori.y * vec.y;
    if (kp->status.dpd_valid_fg == 0) {
        kp->status.pos = pos;
        kp->status.vec = *(Vec2 *)&Vec2_0;
        kp->status.speed = 0.0f;
    } else {
        vec.x = pos.x - kp->status.pos.x;
        vec.y = pos.y - kp->status.pos.y;
        vlen = (f32)sqrt(vec.x * vec.x + vec.y * vec.y);
        if (kp->pos_play_mode == 0) {
            if (vlen >= kp->pos_play_radius) {
                f = 1.0f;
            } else {
                f = vlen / kp->pos_play_radius;
                f *= f;
                f *= f;
            }
            f *= kp->pos_sensitivity;
            kp->status.vec.x = f * vec.x;
            kp->status.vec.y = f * vec.y;
            kp->status.speed = (f32)sqrt(kp->status.vec.x * kp->status.vec.x + kp->status.vec.y * kp->status.vec.y);
            kp->status.pos.x += kp->status.vec.x;
            kp->status.pos.y += kp->status.vec.y;
        } else if (vlen > kp->pos_play_radius) {
            f = kp->pos_sensitivity * ((vlen - kp->pos_play_radius) / vlen);
            kp->status.vec.x = f * vec.x;
            kp->status.vec.y = f * vec.y;
            kp->status.speed = (f32)sqrt(kp->status.vec.x * kp->status.vec.x + kp->status.vec.y * kp->status.vec.y);
            kp->status.pos.x += kp->status.vec.x;
            kp->status.pos.y += kp->status.vec.y;
        } else {
            kp->status.vec = *(Vec2 *)&Vec2_0;
            kp->status.speed = 0.0f;
        }
    }
    kp->status.dpd_valid_fg = valid;
}
#pragma global_optimizer reset
void read_kpad_dpd(KPADInsideStatus *arg0, KPADUnifiedWpadStatus *arg1) {

    extern f32 kp_err_up_inpr;
    extern f32 kp_err_acc_inpr;
    s32 select_2obj_first(KPADInsideStatus *);
    s32 select_2obj_continue(KPADInsideStatus *);
    s32 select_1obj_first(KPADInsideStatus *);
    s32 select_1obj_continue(KPADInsideStatus *);
    DPDObject *src;
    KPADObject *p, *q, *first, *last, *r;
    s32 valid;
    s8 mode;
    u8 type;
    f32 dy, dx, b, a, scale, inv, len;

    type = arg1->fmt;
    if (type == 2 || type == 5 || type == 8 || (type == 11 && arg0->dpdActive != 0)) {
        src = &arg1->u.core.obj[3];
        p = &arg0->kobj_sample[3];
        do {
            if (src->size != 0) {
                p->center.x = 0.001953125f * (f32)src->x - 0.999023438f;
                p->center.y = 0.001953125f * (f32)src->y - 0.749023438f;
                p->error_fg = 0;
                p->state_fg = 0;
            } else {
                p->error_fg = -1;
            }
            p--;
            src--;
        } while (p >= &arg0->kobj_sample[0]);
    } else {
        q = &arg0->kobj_sample[3];
        do {
            q->error_fg = -1;
            q--;
        } while (q >= &arg0->kobj_sample[0]);
    }
    last = &arg0->kobj_sample[3];
    first = &arg0->kobj_sample[0];
    r = last;
    do {
        if (r->error_fg >= 0) {
            if (r->center.x <= arg0->kobj_frame_min.x || r->center.x >= arg0->kobj_frame_max.x ||
                r->center.y <= arg0->kobj_frame_min.y || r->center.y >= arg0->kobj_frame_max.y) {
                r->error_fg |= 1;
            }
        }
        r--;
    } while (r >= first);
    do {
        if (first->error_fg == 0) {
            q = first + 1;
            do {
                if (q->error_fg == 0 && first->center.x == q->center.x && first->center.y == q->center.y) {
                    q->error_fg |= 2;
                }
                q++;
            } while (q <= last);
        }
        first++;
    } while (first < last);
    arg0->valid_objs = 0;
    q = &arg0->kobj_sample[3];
    do {
        if (q->error_fg == 0) {
            arg0->valid_objs++;
        }
        q--;
    } while (q >= &arg0->kobj_sample[0]);

    if (!(arg0->status.acc_vertical.x <= kp_err_up_inpr)) {
        mode = arg0->status.dpd_valid_fg;
        if (mode == 2 || mode == -2) {
            if (arg0->valid_objs >= 2 && (s8)(valid = select_2obj_continue(arg0)) != 0) goto done;
            if (arg0->valid_objs >= 1 && (s8)(valid = select_1obj_continue(arg0)) != 0) goto done;
        } else if (mode == 1 || mode == -1) {
            if (arg0->valid_objs >= 2 && (s8)(valid = select_2obj_first(arg0)) != 0) goto done;
            if (arg0->valid_objs >= 1 && (s8)(valid = select_1obj_continue(arg0)) != 0) goto done;
        } else {
            if (arg0->valid_objs >= 2 && (s8)(valid = select_2obj_first(arg0)) != 0) goto done;
            if (arg0->valid_objs == 1 && (s8)(valid = select_1obj_first(arg0)) != 0) goto done;
        }
    }
    valid = 0;
done:
    if ((s8)valid != 0) {
        dx = arg0->kobj_regular[1].center.x - arg0->kobj_regular[0].center.x;
        dy = arg0->kobj_regular[1].center.y - arg0->kobj_regular[0].center.y;
        len = (f32)sqrt(dx * dx + dy * dy);
        inv = 1.0f / len;
        arg0->sec_length = len;
        dx *= inv;
        dy *= inv;
        scale = arg0->dist_vv1;
        scale *= inv;
        arg0->sec_nrm.x = dx;
        arg0->sec_dist = scale;
        arg0->sec_nrm.y = dy;
        a = arg0->sec_nrm_hori.x;
        b = arg0->sec_nrm_hori.y;
        arg0->obj_horizon.x = a * dx + b * dy;
        arg0->obj_horizon.y = b * dx - a * dy;
        if (arg0->ah_circle_ct == 0 &&
            arg0->obj_horizon.x * arg0->acc_horizon.x +
                    arg0->obj_horizon.y * arg0->acc_horizon.y <= kp_err_acc_inpr) {
            arg0->kobj_regular[1].error_fg = 1;
            valid = 0;
            arg0->kobj_regular[0].error_fg = 1;
        }
        if ((s32)(u8)arg0->status.dpd_valid_fg == 2 && (s8)valid == 2) {
            if (arg0->dpd_valid2_ct == 200) {
                arg0->trust_sec_length = arg0->sec_length;
            } else {
                arg0->dpd_valid2_ct++;
            }
        } else {
            arg0->dpd_valid2_ct = 0;
        }
    } else {
        arg0->dpd_valid2_ct = 0;
    }
    calc_dpd_variable(arg0, valid);
}

#pragma pop

void clamp_stick_circle(Vec2 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    f64 sqrt(f32);

    f32 v1, v2, v3, v4, d, t;

    v1 = (f32) arg1;
    v2 = (f32) arg2;
    v3 = (f32) arg3;
    v4 = (f32) arg4;
    d = (f32) sqrt(v1 * v1 + v2 * v2);
    if (d <= v3) {
        arg0->x = arg0->y = 0.0f;
    } else if (d >= v4) {
        arg0->x = v1 / d;
        arg0->y = v2 / d;
    } else {
        t = (d - v3) / (v4 - v3) / d;
        arg0->x = v1 * t;
        arg0->y = v2 * t;
    }
}

void clamp_stick_cross(Vec2 *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
 f64 sqrt(f32);
 f32 x,y,len;
 Vec2 *out=arg0;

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

void read_kpad_ext(KPADInsideStatus *arg0, KPADUnifiedWpadStatus *status) {
    s32 WBCGetBatteryLevel(u8);
    s32 WBCRead(WPADBLStatus *, f64 *, s32);
    s32 WBCGetTGCWeight(f64 *, WPADBLStatus *, f64);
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

    void (*stick)(Vec2 *, s32, s32, s32, s32);
    KPADEXStatus *p;
    u8 type;

    stick = clamp_stick_circle;
    p = &arg0->status.ex_status;
    if (kp_stick_clamp_cross != 0) {
        stick = clamp_stick_cross;
    }
    type = status->u.core.dev;
    if (type == 1 && (u8)(status->fmt + 253) <= 2) {
        if (arg0->exResetReq != 0) {
            f32 one;
            f32 half;
            u32 x;
            u32 y;
            f32 zero;
 arg0->exResetReq=0;
 zero=0.0f;x=((T_lbl_80570668 *)(&Vec2_0))->f0;y=lbl_8057066C;half=-1.0f;one=1.0f;
            p->fs.stick = *(Vec2 *)&Vec2_0;
            p->fs.acc.x = p->fs.acc.z = zero;
            p->fs.acc.y = half;
            p->fs.acc_value = one;
            p->fs.acc_speed = zero;
        }
        stick(&p->fs.stick, status->u.fs.fsStickX, status->u.fs.fsStickY, kp_fs_fstick_min, kp_fs_fstick_max);
    } else if (type == 2 && (u8)(status->fmt + 250) <= 2) {
        if (arg0->exResetReq != 0) {
            f32 zero;
            arg0->exResetReq = 0;
            zero = 0.0f;
            p->cl.lstick = *(Vec2 *)&Vec2_0;
            p->cl.rstick = *(Vec2 *)&Vec2_0;
            p->cl.ltrigger = p->cl.rtrigger = zero;
            p->cl.hold = p->cl.trig = p->cl.release = 0;
            arg0->btn_cl_repeat_time = 0;
            arg0->btn_cl_repeat_next = arg0->btn_repeat_delay;
        }
        stick(&p->cl.lstick, status->u.cl.clLStickX, status->u.cl.clLStickY, kp_cl_stick_min, kp_cl_stick_max);
        stick(&p->cl.rstick, status->u.cl.clRStickX, status->u.cl.clRStickY, kp_cl_stick_min, kp_cl_stick_max);
        KpadNormalizeRange(&p->cl.ltrigger, kp_cl_trigger_max, status->u.cl.clTriggerL, kp_cl_trigger_min);
        KpadNormalizeRange(&p->cl.rtrigger, kp_cl_trigger_max, status->u.cl.clTriggerR, kp_cl_trigger_min);
    } else if (type == 0x11 && status->fmt == 0xB) {
        if (arg0->exResetReq != 0) {
            f32 zero;
            arg0->exResetReq = 0;
            zero = 0.0f;
            p->cl.lstick = *(Vec2 *)&Vec2_0;
            p->cl.rstick = *(Vec2 *)&Vec2_0;
            p->cl.ltrigger = p->cl.rtrigger = zero;
            p->cl.hold = p->cl.trig = p->cl.release = 0;
            arg0->btn_cl_repeat_time = 0;
            arg0->btn_cl_repeat_next = arg0->btn_repeat_delay;
        }
        stick(&p->cl.lstick, status->u.cl.clLStickX, status->u.cl.clLStickY, kp_cl_stick_min, kp_cl_stick_max);
        KpadNormalizeRange(&p->cl.rstick.x, kp_ex_analog_max, status->u.cl.clRStickX, kp_ex_analog_min);
        KpadNormalizeRange(&p->cl.rstick.y, kp_ex_analog_max, status->u.cl.clRStickY, kp_ex_analog_min);
        KpadNormalizeRange(&p->cl.ltrigger, kp_ex_trigger_max, status->u.cl.clTriggerL, kp_ex_trigger_min);
        KpadNormalizeRange(&p->cl.rtrigger, kp_ex_trigger_max, status->u.cl.clTriggerR, kp_ex_trigger_min);
    } else if (type == 0x10 && status->fmt == 0xA) {
        f32 zero;
        if (arg0->exResetReq != 0) {
            arg0->exResetReq = 0;
            zero = 0.0f;
            p->cl.lstick = *(Vec2 *)&Vec2_0;
            p->cl.rstick = *(Vec2 *)&Vec2_0;
            p->cl.ltrigger = p->cl.rtrigger = zero;
            p->cl.hold = p->cl.trig = p->cl.release = 0;
            arg0->btn_cl_repeat_time = 0;
            arg0->btn_cl_repeat_next = arg0->btn_repeat_delay;
        }
        zero = 0.0f;
        p->cl.lstick.x = p->cl.lstick.y = zero;
        p->cl.rstick.x = p->cl.rstick.y = zero;
        KpadNormalizeRange(&p->cl.ltrigger, kp_ex_trigger_max, status->u.tr.brake, kp_ex_trigger_min);
        KpadNormalizeRange(&p->cl.rtrigger, kp_ex_trigger_max, status->u.tr.mascon, kp_ex_trigger_min);
    } else if (type == 3 && status->fmt == 0xC) {
        f64 *d;
        f64 first;
        f32 w;
        f64 product;
        s32 count;
        s32 r;
        s32 i;
        if (arg0->exResetReq != 0) {
            arg0->exResetReq = 0;
            kp_wbc_zero_point_done = 0;
            kp_wbc_ave_sample_count = 0;
            kp_wbc_tgc_weight_issued = 0;
            for (i = 0; i < 4; i++) {
                kp_wbc_ave_sample[i] = 0.0;
                kp_wbc_weight_ave[i] = 0.0;
            }
        }
        if (WBCGetBatteryLevel(status->u.bl.battery) == 0) {
            p->bl.weight_err = -1;
            return;
        }
        if (kp_wbc_zero_point_done < 3) {
            p->bl.weight_err = -2;
            return;
        }
        if (status->u.bl.temp == 0x7F || status->u.bl.temp == -0x80) {
            p->bl.weight_err = -3;
            return;
        }
        r = WBCRead(&status->u.bl, p->bl.weight, 4);
        p->bl.weight_err = r;
        if (r >= 0) {
            f64 *s1, *s2, *s3;
            d = p->bl.weight;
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
                    p->bl.weight_err = WBCGetTGCWeight(&kp_wbc_tgc_weight, &status->u.bl, kp_wbc_ave_sample[0] + kp_wbc_ave_sample[1] + kp_wbc_ave_sample[2] + kp_wbc_ave_sample[3]);
                    if (kp_wbc_tgc_weight < -0.5) {
                        p->bl.weight_err = -4;
                    }
                }
            }
        }
        p->bl.weight_ave[0] = kp_wbc_weight_ave[0];
        p->bl.weight_ave[1] = kp_wbc_weight_ave[1];
        p->bl.weight_ave[2] = kp_wbc_weight_ave[2];
        p->bl.weight_ave[3] = kp_wbc_weight_ave[3];
        p->bl.tgc_weight = kp_wbc_tgc_weight;
        p->bl.tgc_weight_err = kp_wbc_tgc_weight_issued;
    }
}

s32 KPADiRead(s32 chan, KPADStatus *samplingBufs, u32 length, s32 *err, s32 isEx);

s32 KPADRead(s32 chan, KPADStatus *samplingBufs, u32 length) {
    return KPADiRead(chan, samplingBufs, length, NULL, 0);
}

s32 KPADReadEx(s32 chan, KPADStatus *samplingBufs, u32 length, s32 *err) {
    return KPADiRead(chan, samplingBufs, length, err, 1);
}

#pragma push
#pragma global_optimizer off
s32 KPADiRead(s32 arg0, KPADStatus *arg1, u32 arg2, s32 *arg3, s32 arg4) {
s32 WPADGetStatus(void);s32 WPADProbe(s32,s32);s8 WPADIsDpdEnabled(s32);
s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
extern u8 kp_initialized;
    KPADTmpStatus saved;

    s32 temp_r21; s32 irq;

    s32 var_r0;
    s32 var_r20;
    KPADInsideStatus *temp_r26;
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
    KPADUnifiedWpadStatus *var_r12;
    KPADTmpStatus *var_r24;
    s32 var_r23;
    KPADTmpStatus *var_r27;
    KPADTmpStatus *var_r6_2;
    KPADUnifiedWpadStatus *var_r8;
    s32 var_r22;
    KPADTmpStatus *current;

    temp_r26 = &inside_kpads[arg0];
    var_r23 = 0;
    var_r22 = 0;
    if ((s32) kp_initialized == 0) {
        var_r23 = -5;
    } else if (WPADGetStatus() != 3) {
        var_r23 = -3;
    } else {
        temp_r21 = OSDisableInterrupts();
        if ((s32) temp_r26->readLocked != 0) {
            OSRestoreInterrupts(temp_r21);
            var_r23 = -4;
        } else {
            temp_r26->readLocked = 1U;
            if (WPADProbe(arg0, 0) == -1) {
                reset_kpad(temp_r26);
                if (temp_r26->dpd_ctrl_callback && temp_r26->dpdPreCallbackDone && !temp_r26->dpdPostCallbackDone) {
 if(temp_r26->dpd_ctrl_callback && !temp_r26->dpdPostCallbackDone) {
 temp_r26->dpdPostCallbackDone=1;
 temp_r26->dpd_ctrl_callback(arg0,1);
 temp_r26->dpdPreCallbackDone=0;
 }
 temp_r26->dpdActive=WPADIsDpdEnabled(arg0);
 temp_r26->dpdIssued=0;
 }
 temp_r26->readLocked = 0U;
                OSRestoreInterrupts(temp_r21);
                var_r23 = -2;
            } else {
                OSRestoreInterrupts(temp_r21);
                if ((s32) temp_r26->resetReq != 0) {
                    temp_r26->status.wpad_err = -4;
                    reset_kpad(temp_r26);
                }

                saved=*(KPADTmpStatus*)arg1;
                if (((u8) temp_r26->bufCount > 1U) && ((s32)arg1 != 0) && (arg2 != 0)) {
                    irq=OSDisableInterrupts();
                    var_r6 = temp_r26->bufCount;
                    if (var_r6 > (u32) arg2) {
                        var_r6 = arg2;
                    }
                    var_r5 = var_r6;
                    var_r0 = 0;
                    var_r7 = 0;
                    var_r4 = temp_r26->bufIdx - 1;
                    if (var_r4 < 0) {
                        var_r4 = var_r4 + temp_r26->appRingBufLen + 0x10;
                    }
                    if (var_r4 >= 0x10) {
                        var_r12 = &temp_r26->appRingBuf[var_r4 - 0x10];
                    } else {
                        var_r12 = &temp_r26->uniRingBuf[var_r4];
                    }
                    do {
                        if (var_r0 != 0) {
                            temp_r8 = var_r12->u.core.err;
                            if ((s8) temp_r8 == 0) {
                                var_r12->u.core.err = -7;
                                var_r0 = 0;
                            } else if ((s8) temp_r8 == -2) {
                                var_r0 = 0;
                            }
                        } else if ((s8) var_r12->u.core.err == -7) {
                            var_r0 = 1;
                        }
                        if ((u8) temp_r26->status.dev_type != (u8) var_r12->u.core.dev) {
                            var_r7 = 1;
                        }
                        if (var_r7 != 0) {
                            var_r12->u.core.err = -4;
                        }
                        var_r4 -= 1;
                        if (var_r4 < 0) {
                            var_r4 = var_r4 + temp_r26->appRingBufLen + 0x10;
                        }
                        if (var_r4 >= 0x10) {
                            var_r12 = &temp_r26->appRingBuf[var_r4 - 0x10];
                        } else {
                            var_r12 = &temp_r26->uniRingBuf[var_r4];
                        }
                        var_r5 -= 1;
                    } while (var_r5 > 0);
                    var_r22 = 1;
                    temp_r26->bufCount = 1U;
                    if (var_r6 > 1U) {
                        var_r22 = var_r6 - 1;
                    }
                    var_r6_2 = (KPADTmpStatus *)arg1 + var_r22;
                    var_r4_2 = var_r22;
                    var_r5_2 = temp_r26->bufIdx - var_r22;
                    var_r5_2--;
                    if (var_r5_2 < 0) {
                        var_r5_2 = var_r5_2 + temp_r26->appRingBufLen + 0x10;
                    }
                    do {
                        if (var_r5_2 >= 0x10) {
                            var_r8 = &temp_r26->appRingBuf[var_r5_2 - 0x10];
                        } else {
                            var_r8 = &temp_r26->uniRingBuf[var_r5_2];
                        }
                        var_r5_2 += 1;
                        var_r6_2[-1].w = *var_r8;
                        var_r6_2--;
                        if ((u32) var_r5_2 >= (u32) (temp_r26->appRingBufLen + 0x10)) {
                            var_r5_2 = 0;
                        }
                        var_r4_2 -= 1;
                    } while (var_r4_2 > 0);
                    OSRestoreInterrupts(irq);
                    var_r25 = var_r22;
                    var_r27 = (KPADTmpStatus *)arg1 + var_r22;
                    var_r24 = var_r27;
                    if ((u8) temp_r26->btnProcMode == 1) {
                        do {
                            temp_r3 = var_r24[-1].w.u.core.dev;
                            var_r24--;
                            if ((u8) temp_r26->status.dev_type != temp_r3) {
                                temp_r26->status.dev_type = temp_r3;
                                temp_r26->exResetReq = 1;
                            }
                            temp_r0 = var_r24->w.u.core.err;
                            var_r8_2 = 0xFFFF;
                            temp_r26->status.wpad_err = temp_r0;
                            var_r7_2 = 0xFFFF;
                            var_r6_3 = 0xFFFF;
                            temp_r26->status.data_format = (u8) var_r24->w.fmt;
                            temp_r4_2 = temp_r26->status.dev_type;
                            if((s8) temp_r0==0)goto sw1_0;if((s8) temp_r0==-7)goto sw1_n7;if((s8) temp_r0==-2)goto sw1_n2;goto sw1_end;{ /* switch 1; irregular */
                            sw1_0:                 /* switch 1 */
                                if (temp_r4_2 == 1) {
                                    var_r7_2 = var_r24->w.u.core.button;
                                    var_r8_2 = 0;
                                } else if ((temp_r4_2 == 2) || ((u32) (temp_r4_2 - 0x10) <= 1U)) {
                                    var_r8_2 = var_r24->w.u.cl.clButton;
                                    var_r7_2 = 0;
                                } else {
                                    var_r8_2 = 0;
                                    var_r7_2 = 0;
                                }
                                var_r6_3 = var_r24->w.u.core.button & 0x9F1F;
                                goto sw1_end;
                            sw1_n7:                /* switch 1 */
                                var_r8_2 = 0;
                                var_r7_2 = 0;
                                /* fallthrough */
                            sw1_n2:                /* switch 1 */
                                var_r6_3 = var_r24->w.u.core.button & 0x9F1F;
                                goto sw1_end;
                            }sw1_end:;
                            if (var_r6_3 == 0xFFFF) {
                                var_r6_3 = temp_r26->status.hold & 0x9F1F;
                            }
                            if (var_r7_2 == 0xFFFF) {
                                var_r7_2 = temp_r26->status.hold;
                            }
                            if (var_r8_2 == 0xFFFF) {
                                var_r8_2 = temp_r26->status.ex_status.cl.hold;
                            }
                            read_kpad_button(temp_r26, temp_r4_2, 1, var_r6_3, (s32) var_r7_2, (s32) var_r8_2);
                            temp_r0_2 = var_r24->w.u.core.err;
                            if((s8) temp_r0_2==0)goto sw2_0;if((s8) temp_r0_2==-7)goto sw2_n7;goto sw2_default;{ /* switch 2; irregular */
                            sw2_0:                 /* switch 2 */
                                read_kpad_ext(temp_r26, &var_r24->w);
                                /* fallthrough */
                            sw2_n7:                /* switch 2 */
                                read_kpad_acc(temp_r26, &var_r24->w);
                                read_kpad_dpd(temp_r26, &var_r24->w);
                                goto sw2_end;
                            sw2_default:                /* switch 2 */
                                if (arg4 == 0) {
                                    temp_r26->status.dpd_valid_fg = 0;
                                }
                                goto sw2_end;
                            }sw2_end:;
                            var_r24->k = temp_r26->status;
                            var_r25 -= 1;
                        } while (var_r25 > 0);
                    } else {
                        var_r8_3 = 0xFFFF;
                        var_r7_3 = 0xFFFF;
                        var_r6_4 = 0xFFFF;
                        do {
                            temp_r4_3 = var_r24[-1].w.u.core.dev;
                            var_r24--;
                            if ((u8) temp_r26->status.dev_type != temp_r4_3) {
                                temp_r26->status.dev_type = temp_r4_3;
                                temp_r26->exResetReq = 1;
                            }
                            temp_r0_3 = var_r24->w.u.core.err;
                            temp_r4_4 = var_r24->w.u.core.dev;
                            if((s8) temp_r0_3==0)goto sw3_0;if((s8) temp_r0_3==-7)goto sw3_n7;if((s8) temp_r0_3==-2)goto sw3_n2;goto sw3_end;{ /* switch 3; irregular */
                            sw3_0:                 /* switch 3 */
                                if (temp_r4_4 == 1) {
                                    var_r7_3 = var_r24->w.u.core.button;
                                    var_r8_3 = 0;
                                } else if ((temp_r4_4 == 2) || ((u32) (temp_r4_4 - 0x10) <= 1U)) {
                                    var_r8_3 = var_r24->w.u.cl.clButton;
                                    var_r7_3 = 0;
                                } else {
                                    var_r8_3 = 0;
                                    var_r7_3 = 0;
                                }
                                /* fallthrough */
                            sw3_n7:                /* switch 3 */
                            sw3_n2:                /* switch 3 */
                                var_r6_4 = var_r24->w.u.core.button & 0x9F1F;
                                goto sw3_end;
                            }sw3_end:;
                            var_r25 -= 1;
                        } while (var_r25 > 0);
                        if (var_r6_4 == 0xFFFF) {
                            var_r6_4 = temp_r26->status.hold & 0x9F1F;
                        }
                        if (var_r7_3 == 0xFFFF) {
                            var_r7_3 = temp_r26->status.hold;
                        }
                        if (var_r8_3 == 0xFFFF) {
                            var_r8_3 = temp_r26->status.ex_status.cl.hold;
                        }
                        read_kpad_button(temp_r26, temp_r4_4, var_r22, var_r6_4, (s32) var_r7_3, (s32) var_r8_3);
                        var_r20 = var_r22;
                        do {
                            current = --var_r27;
                            temp_r0_4 = current->w.u.core.err;
                            temp_r26->status.wpad_err = temp_r0_4;
                            temp_r26->status.data_format = (u8) current->w.fmt;
                            if((s8) temp_r0_4==0)goto sw4_0;if((s8) temp_r0_4==-7)goto sw4_n7;goto sw4_default;{ /* switch 4; irregular */
                            sw4_0:                 /* switch 4 */
                                read_kpad_ext(temp_r26, &current->w);
                                /* fallthrough */
                            sw4_n7:                /* switch 4 */
                                read_kpad_acc(temp_r26, &current->w);
                                read_kpad_dpd(temp_r26, &current->w);
                                goto sw4_end;
                            sw4_default:                /* switch 4 */
                                if (arg4 == 0) {
                                    temp_r26->status.dpd_valid_fg = 0;
                                }
                                goto sw4_end;
                            }sw4_end:;
                            current->k = temp_r26->status;
                            var_r20 -= 1;
                        } while (var_r20 > 0);
                    }
                }
                temp_r26->readLocked = 0U;
            }
        }
    }
    if (var_r22 == 0) {
        if (var_r23 == 0) {
            if (arg4 != 0) {
                *(KPADTmpStatus *)arg1 = saved;
            }
            var_r23 = -1;
        } else if ((var_r23 == -2) && (arg4 != 0)) {
            arg1->dev_type = 0xFD;
            arg1->data_format = 0;
            arg1->wpad_err = -1;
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
static inline void calc_dpd2pos_scale803407D0(KPADInsideStatus *kp) {
    f64 sqrt(f32);
    f32 scale;
    f32 sx, sy;
    sx = 1.0f;
    sy = 0.75f;
    scale = sqrt(sx * sx + sy * sy);
    if (kp->center_org.x < 0.0f) sx += kp->center_org.x;
    else sx -= kp->center_org.x;
    if (kp->center_org.y < 0.0f) sy += kp->center_org.y;
    else sy -= kp->center_org.y;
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
        inside_kpads[chan].resetReq = 1;
    } while (--chan >= 0);
}
void KPADInitEx(void *buf, u32 len) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32); void OSRegisterVersion(const char *);
    void WPADInit(void); s32 WPADGetStatus(void); KPADSamplingCallback WPADSetSamplingCallback(s32, KPADSamplingCallback); KPADConnectCallback WPADSetConnectCallback(s32, KPADConnectCallback);
    void KPADiSamplingCallback(s32); void KPADiConnectCallback(s32, s32); void WPADControlMotor(s32, s32); u8 WPADGetDpdSensitivity(void); s8 WPADGetDpdFormat(s32); void WPADSetCallbackByKPAD(s32);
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
    KPADInsideStatus *kp;
    u32 idx;

    if (kp_initialized) return;
    WPADInit();
    memset(inside_kpads, 0, sizeof(inside_kpads));
    kp_err_dist_max = 1.0f + (f32)WPADGetDpdSensitivity();
    i = 0;
    do {
        kp = &inside_kpads[i];
        kp->appConnectCallback = WPADSetConnectCallback(i, KPADiConnectCallback);
        kp->appSamplingCallback = WPADSetSamplingCallback(i, KPADiSamplingCallback);
        kp->dpdActive = 0;
        KPADiResetWbc803407D0();
        kp->dpdEnabled = 1;
        kp->dpdCmd = WPADGetDpdFormat(i);
        kp->status.dev_type = 0xFD;
        kp->status.data_format = 0;
        kp->dist_org = idist_org;
        kp->accXY_nrm_hori = iaccXY_nrm_hori;
        kp->sec_nrm_hori = isec_nrm_hori;
        ((u32 *)&kp->center_org)[0] = icenter_org;
        ((u32 *)&kp->center_org)[1] = lbl_80570654;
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
        kp->btnProcMode = 0;
        kp->aimReq = 1;
        kp->aimEnabled = 1;
        kp->gravityUnitReq = 1;
        kp->fsAccRevise = 0;
        if (len != 0 && buf != NULL) {
            kp->appRingBufLen = len / 4;
            kp->appRingBuf = (KPADUnifiedWpadStatus *)buf + kp->appRingBufLen * i;
        } else {
            kp->appRingBufLen = 0;
            kp->appRingBuf = NULL;
        }
        for (idx = 0; idx < 16; idx++) kp->uniRingBuf[idx].u.core.err = -1;
        for (idx = 0; idx < kp->appRingBufLen; idx++) kp->appRingBuf[idx].u.core.err = -1;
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

void KPADiConnectCallback(s32 arg0, s32 arg1) {

    extern u8 kp_wbc_zero_point_done;
    extern u8 kp_wbc_tgc_weight_issued;
    extern u8 kp_wbc_setup;
    extern u8 kp_wbc_enabled;
    extern u8 kp_wbc_issued;
    extern u16 kp_wbc_ave_sample_count;
    void KPADiSamplingCallback(s32);
    KPADSamplingCallback WPADSetSamplingCallback(s32, KPADSamplingCallback);
    void WPADSetCallbackByKPAD(s32);
    KPADInsideStatus *p;
    u32 i;
    void (*cb)(s32, s32);

    p = &inside_kpads[arg0];
    if (arg1 == 0) {
        p->wpadDevType = 0;
        p->gravityUnitReq = 1;
        WPADSetCallbackByKPAD(0);
        WPADSetSamplingCallback(arg0, KPADiSamplingCallback);
        WPADSetCallbackByKPAD(1);
        p->dpdActive = 0;
        p->dpdCmd = 0;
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
        p->uniRingBuf[0].u.core.err = -1;
        p->uniRingBuf[1].u.core.err = -1;
        p->uniRingBuf[2].u.core.err = -1;
        p->uniRingBuf[3].u.core.err = -1;
        p->uniRingBuf[4].u.core.err = -1;
        p->uniRingBuf[5].u.core.err = -1;
        p->uniRingBuf[6].u.core.err = -1;
        p->uniRingBuf[7].u.core.err = -1;
        p->uniRingBuf[8].u.core.err = -1;
        p->uniRingBuf[9].u.core.err = -1;
        p->uniRingBuf[10].u.core.err = -1;
        p->uniRingBuf[11].u.core.err = -1;
        p->uniRingBuf[12].u.core.err = -1;
        p->uniRingBuf[13].u.core.err = -1;
        p->uniRingBuf[14].u.core.err = -1;
        p->uniRingBuf[15].u.core.err = -1;
        i = 0;
        while (i < p->appRingBufLen) {
            p->appRingBuf[i].u.core.err = -1;
            i++;
        }
    }
    cb = p->appConnectCallback;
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
    inside_kpads[arg0].dpdEnabled = 0;
}

void KPADEnableDPD(s32 arg0) {
    inside_kpads[arg0].dpdEnabled = 1;
}

void KPADSetControlDpdCallback(s32 arg0, KPADControlDpdCallback arg1) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level;

    level = OSDisableInterrupts();
    inside_kpads[arg0].dpd_ctrl_callback = arg1;
    OSRestoreInterrupts(level);
}

void KPADiControlDpdCallback(s32 arg0, s32 arg1) {
    s8 WPADIsDpdEnabled(s32);
    KPADInsideStatus *p;

    p = &inside_kpads[arg0];
    if (arg1 == 0 && p->dpd_ctrl_callback != NULL && p->dpdPostCallbackDone == 0) {
        p->dpdPostCallbackDone = 1;
        p->dpd_ctrl_callback(arg0, 1);
        p->dpdPreCallbackDone = 0;
    }
    p->dpdActive = WPADIsDpdEnabled(arg0);
    p->dpdIssued = 0;
}

void KPADiSamplingCallback(s32 arg0) {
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
    KPADInsideStatus *p = &inside_kpads[arg0];
    Acc80340F00 acc = { 1, 1, 1 };
    KPADUnifiedWpadStatus *s;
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
    idx = p->bufIdx;
    if (idx >= p->appRingBufLen + 0x10) {
        idx = 0;
    }
    if (idx >= 0x10) {
        s = &p->appRingBuf[idx - 0x10];
    } else {
        s = &p->uniRingBuf[idx];
    }
    WPADRead(arg0, s);
    s->fmt = WPADGetDataFormat(arg0);
    p->bufIdx = idx + 1;
    if (p->bufCount < p->appRingBufLen + 0x10) {
        p->bufCount++;
    }
    if (status != p->wpadDevType && status == 1) {
        p->gravityUnitReq = 1;
    }
    if (p->gravityUnitReq != 0) {
        WPADGetAccGravityUnit(arg0, 0, acc.v);
        if (acc.v[1] * acc.v[0] * acc.v[2] != 0) {
            p->acc_scale_x = 1.0f / acc.v[0];
            p->acc_scale_y = 1.0f / acc.v[1];
            p->acc_scale_z = 1.0f / acc.v[2];
        } else {
            p->acc_scale_x = 0.00999999978f;
            p->acc_scale_y = 0.00999999978f;
            p->acc_scale_z = 0.00999999978f;
        }
        WPADGetAccGravityUnit(arg0, 1, acc.v);
        if (acc.v[1] * acc.v[0] * acc.v[2] != 0) {
            p->fs_acc_scale_x = 1.0f / acc.v[0];
            p->fs_acc_scale_y = 1.0f / acc.v[1];
            p->fs_acc_scale_z = 1.0f / acc.v[2];
        } else {
            p->fs_acc_scale_x = 0.00499999989f;
            p->fs_acc_scale_y = 0.00499999989f;
            p->fs_acc_scale_z = 0.00499999989f;
        }
        p->gravityUnitReq = 0;
    }
    if (p->aimReq != 0) {
        if (p->aimEnabled != 0) {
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
        p->center_org.x = 0.0f;
        p->center_org.y = -f;
        len = sqrt(a * a + b * b);
        if (p->center_org.x < 0.0f) {
            a += p->center_org.x;
        } else {
            a -= p->center_org.x;
        }
        if (p->center_org.y < 0.0f) {
            b += p->center_org.y;
        } else {
            b -= p->center_org.y;
        }
        a = (a < b) ? a : b;
        p->dpd2pos_scale = len / a;
        p->aimReq = 0;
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
    if (p->dpdEnabled != 0) {
        k++;
    }
    if (((s32 (*)(s32))WPADIsDpdEnabled)(arg0) != 0) {
        cur = p->dpdCmd;
    } else {
        cur = 0;
    }
    e = lbl_80426B70 + k * 2;
    if (cur != e[0]) {
        if (p->dpd_ctrl_callback != NULL && p->dpdPreCallbackDone == 0) {
            p->dpdPreCallbackDone = 1;
            p->dpd_ctrl_callback(arg0, 0);
            p->dpdPostCallbackDone = 0;
        }
        if (p->dpdIssued == 0) {
            p->dpdIssued = 1;
            if (WPADControlDpd(arg0, e[0], KPADiControlDpdCallback) == 0) {
                p->dpdCmd = e[0];
            }
        }
    } else if (s->fmt != e[1]) {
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
                v = s->u.bl.temp;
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
                if (s->u.core.err == 0) {
                    n = ++kp_wbc_ave_sample_count;
                    for (i = 0; i < 4; i++) {
                        kp_wbc_ave_sample[i] = ((s32)(n - 1) * kp_wbc_ave_sample[i] + (s->u.bl.press[i])) / n;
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
    cb = p->appSamplingCallback;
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

