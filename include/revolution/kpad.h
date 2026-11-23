#ifndef REVOLUTION_KPAD_H
#define REVOLUTION_KPAD_H
/* Wii SDK KPAD library (Jun 22 2009 build, 0x4302_145): the Wii Remote status the application reads and KPAD's
   per-channel working state. KPADStatus/KPADEXStatus follow the DWARF of the same SDK generation (Rabbids Go Home)
   and zeldaret/ss include/rvl/KPAD (CC0); KPADInsideStatus follows SMGCommunity/Petari's kpad.h (CC0) with the
   offsets this build's code proves (a 16-entry ring buffer plus an optional application buffer, the connect
   callback, the button-processing mode and the gravity-unit refresh flag are newer than Petari's 2007 KPAD). */
#include "common.h"
#include "revolution/wpad.h"

#ifndef REVOLUTION_VEC_DEFINED
#define REVOLUTION_VEC_DEFINED
typedef struct Vec {
    f32 x, y, z;
} Vec;
#endif

#ifndef REVOLUTION_VEC2_DEFINED
#define REVOLUTION_VEC2_DEFINED
typedef struct Vec2 {
    f32 x, y;
} Vec2;
#endif

#define KPAD_BUTTON_MASK 0x0000FFFF
#define KPAD_BUTTON_RPT 0x80000000
#define KPAD_BTN_RPT_TIME_MAX 20000
#define KPAD_BTN_NO_RPT_DELAY 40000
#define KPAD_RING_BUFS 16

typedef enum KPADPlayMode { KPAD_PLAY_MODE_LOOSE = 0, KPAD_PLAY_MODE_TIGHT } KPADPlayMode;

typedef union KPADEXStatus {
    struct {
        /* 0x00 */ Vec2 stick;
        /* 0x08 */ Vec acc;
        /* 0x14 */ f32 acc_value;
        /* 0x18 */ f32 acc_speed;
    } fs; /* Nunchuk */
    struct {
        /* 0x00 */ u32 hold;
        /* 0x04 */ u32 trig;
        /* 0x08 */ u32 release;
        /* 0x0C */ Vec2 lstick;
        /* 0x14 */ Vec2 rstick;
        /* 0x1C */ f32 ltrigger;
        /* 0x20 */ f32 rtrigger;
    } cl; /* Classic Controller (also the other CL-format attachments) */
    struct {
        /* 0x00 */ f64 tgc_weight;
        /* 0x08 */ f64 weight[4];
        /* 0x28 */ f64 weight_ave[4];
        /* 0x48 */ s32 weight_err;
        /* 0x4C */ s32 tgc_weight_err;
    } bl; /* Balance Board */
} KPADEXStatus; /* size 0x50 */

typedef struct KPADStatus {
    /* 0x00 */ u32 hold;
    /* 0x04 */ u32 trig;
    /* 0x08 */ u32 release;
    /* 0x0C */ Vec acc;
    /* 0x18 */ f32 acc_value;
    /* 0x1C */ f32 acc_speed;
    /* 0x20 */ Vec2 pos;
    /* 0x28 */ Vec2 vec;
    /* 0x30 */ f32 speed;
    /* 0x34 */ Vec2 horizon;
    /* 0x3C */ Vec2 hori_vec;
    /* 0x44 */ f32 hori_speed;
    /* 0x48 */ f32 dist;
    /* 0x4C */ f32 dist_vec;
    /* 0x50 */ f32 dist_speed;
    /* 0x54 */ Vec2 acc_vertical;
    /* 0x5C */ u8 dev_type;
    /* 0x5D */ s8 wpad_err;
    /* 0x5E */ s8 dpd_valid_fg;
    /* 0x5F */ u8 data_format;
    /* 0x60 */ KPADEXStatus ex_status;
} KPADStatus; /* size 0xB0 */

/* one WPADRead sample as KPAD buffers it */
typedef struct KPADUnifiedWpadStatus {
    union {
        WPADStatus core;
        WPADFSStatus fs;
        WPADCLStatus cl;
        WPADTRStatus tr;
        WPADBLStatus bl;
    } u;            /* 0x00 */
    /* 0x36 */ u8 fmt; /* WPADGetDataFormat at sampling time */
    /* 0x37 */ u8 padding;
} KPADUnifiedWpadStatus; /* size 0x38 */

/* KPADRead's output array doubles as the buffer for the raw samples it processes */
typedef union KPADTmpStatus {
    KPADStatus k;
    KPADUnifiedWpadStatus w;
} KPADTmpStatus;

/* one DPD (pointer) object as KPAD tracks it */
typedef struct KPADObject {
    /* 0x00 */ Vec2 center;
    /* 0x08 */ s8 error_fg;
    /* 0x09 */ s8 state_fg;
    /* 0x0A */ s8 _fg_1;
    /* 0x0B */ s8 _fg_2;
} KPADObject; /* size 0x0C */

typedef void (*KPADControlDpdCallback)(s32 chan, s32 reason);
typedef void (*KPADSamplingCallback)(s32 chan);
typedef void (*KPADConnectCallback)(s32 chan, s32 result);

typedef struct KPADInsideStatus {
    /* 0x000 */ KPADStatus status;
    /* 0x0B0 */ f32 pos_play_radius;
    /* 0x0B4 */ f32 pos_sensitivity;
    /* 0x0B8 */ f32 hori_play_radius;
    /* 0x0BC */ f32 hori_sensitivity;
    /* 0x0C0 */ f32 dist_play_radius;
    /* 0x0C4 */ f32 dist_sensitivity;
    /* 0x0C8 */ f32 acc_play_radius;
    /* 0x0CC */ f32 acc_sensitivity;
    /* 0x0D0 */ f32 dist_org;
    /* 0x0D4 */ Vec2 accXY_nrm_hori;
    /* 0x0DC */ Vec2 sec_nrm_hori;
    /* 0x0E4 */ Vec2 center_org;
    /* 0x0EC */ f32 dpd2pos_scale;
    /* 0x0F0 */ KPADObject kobj_sample[WPAD_MAX_DPD_OBJECTS];
    /* 0x120 */ KPADObject kobj_regular[2];
    /* 0x138 */ s16 valid_objs;
    /* 0x13A */ u8 bufIdx;
    /* 0x13B */ u8 bufCount;
    /* 0x13C */ KPADUnifiedWpadStatus uniRingBuf[KPAD_RING_BUFS];
    /* 0x4BC */ KPADUnifiedWpadStatus *appRingBuf; /* KPADInitEx's buffer: ring slots KPAD_RING_BUFS.. */
    /* 0x4C0 */ u32 appRingBufLen;
    /* 0x4C4 */ f32 sec_length;
    /* 0x4C8 */ Vec2 sec_nrm;
    /* 0x4D0 */ f32 sec_dist;
    /* 0x4D4 */ f32 trust_sec_length;
    /* 0x4D8 */ Vec hard_acc;
    /* 0x4E4 */ Vec2 obj_horizon;
    /* 0x4EC */ Vec2 acc_horizon;
    /* 0x4F4 */ Vec2 ah_circle_pos;
    /* 0x4FC */ u16 ah_circle_ct;
    /* 0x4FE */ u8 dpd_valid2_ct;
    /* 0x4FF */ u8 readLocked;
    /* 0x500 */ u16 btn_repeat_time;
    /* 0x502 */ u16 btn_repeat_next;
    /* 0x504 */ u16 btn_repeat_delay;
    /* 0x506 */ u16 btn_repeat_pulse;
    /* 0x508 */ u16 btn_cl_repeat_time;
    /* 0x50A */ u16 btn_cl_repeat_next;
    /* 0x50C */ KPADControlDpdCallback dpd_ctrl_callback;
    /* 0x510 */ f32 acc_scale_x;
    /* 0x514 */ f32 acc_scale_y;
    /* 0x518 */ f32 acc_scale_z;
    /* 0x51C */ f32 fs_acc_scale_x;
    /* 0x520 */ f32 fs_acc_scale_y;
    /* 0x524 */ f32 fs_acc_scale_z;
    /* 0x528 */ Vec2 kobj_frame_min;
    /* 0x530 */ Vec2 kobj_frame_max;
    /* 0x538 */ f32 err_dist_speed_1;
    /* 0x53C */ f32 err_dist_speedM_1;
    /* 0x540 */ f32 ah_circle_radius2;
    /* 0x544 */ f32 dist_vv1;
    /* 0x548 */ f32 err_dist_min;
    /* 0x54C */ KPADSamplingCallback appSamplingCallback;
    /* 0x550 */ KPADConnectCallback appConnectCallback;
    /* 0x554 */ u8 resetReq;
    /* 0x555 */ u8 exResetReq;
    /* 0x556 */ u8 dpdEnabled;
    /* 0x557 */ u8 dpdActive;   /* WPADIsDpdEnabled after the last WPADControlDpd */
    /* 0x558 */ u8 dpdIssued;
    /* 0x559 */ u8 dpdCmd;
    /* 0x55A */ u8 dpdPreCallbackDone;
    /* 0x55B */ u8 dpdPostCallbackDone;
    /* 0x55C */ u8 aimReq;
    /* 0x55D */ u8 aimEnabled;
    /* 0x55E */ u8 fsAccRevise;
    /* 0x55F */ u8 btnProcMode; /* 1: every buffered sample's buttons are processed */
    /* 0x560 */ KPADPlayMode pos_play_mode;
    /* 0x564 */ KPADPlayMode hori_play_mode;
    /* 0x568 */ KPADPlayMode dist_play_mode;
    /* 0x56C */ KPADPlayMode acc_play_mode;
    /* 0x570 */ u32 wpadDevType;    /* the last WPADProbe device type */
    /* 0x574 */ u8 gravityUnitReq;  /* re-read WPADGetAccGravityUnit on the next sample */
} KPADInsideStatus; /* size 0x578 */

#endif
