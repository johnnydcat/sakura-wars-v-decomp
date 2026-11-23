/* Functions from 0x802C7420 to 0x802CB6E4, a part of text_802BE5A0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_initExtension802C7420_q T_initExtension802C7420_q;
typedef struct T_fn_802C8BA0_buffer T_fn_802C8BA0_buffer;
typedef struct T_fn_802C8CD0_p T_fn_802C8CD0_p;
typedef struct T_fn_802C8CD0_out T_fn_802C8CD0_out;
typedef struct T_fn_802C9010_p T_fn_802C9010_p;
typedef struct T_fn_802C9010_arg2 T_fn_802C9010_arg2;
typedef struct T_fn_802C9340_arg2 T_fn_802C9340_arg2;
typedef struct T_fn_802C9340_p T_fn_802C9340_p;
typedef struct T_fn_802C9920_p T_fn_802C9920_p;
typedef struct T_fn_802CA230_out T_fn_802CA230_out;
typedef struct T_fn_802CA290_out T_fn_802CA290_out;
typedef struct T_fn_802CA3A0_dst3 T_fn_802CA3A0_dst3;
typedef struct T_fn_802CA6C0_out T_fn_802CA6C0_out;
typedef struct T_fn_802CA810_out T_fn_802CA810_out;
typedef struct T_fn_802CA9F0_dst2 T_fn_802CA9F0_dst2;
typedef struct T_fn_802CAD90_sp8 T_fn_802CAD90_sp8;
typedef struct T_fn_802CAEA0_p T_fn_802CAEA0_p;
typedef struct T_fn_802CAEA0_dst2 T_fn_802CAEA0_dst2;
typedef struct T_fn_802CB370_p T_fn_802CB370_p;
typedef struct T_fn_802CB530_p T_fn_802CB530_p;
typedef struct T_fn_802CB250_sp8 T_fn_802CB250_sp8;
typedef struct T_fn_802CB370_out T_fn_802CB370_out;
typedef struct T_fn_802CB530_out T_fn_802CB530_out;
#define T_initExtension802C7420_q_MEMBERS \
    u8 p0[0x840]; \
    s32 f840; \
    u8 p844[0x4]; \
    s32 f848; \
    u8 p84C[0x28]; \
    s16 f874; \
    s16 f876; \
    s16 f878; \
    u8 p87A[0x8]; \
    s16 f882; \
    u8 p884[0x4]; \
    s16 f888; \
    u8 p88A[0x4]; \
    s16 f88E; \
    s16 f890; \
    s16 f892; \
    s16 f894; \
    u8 p896[0xA]; \
    union { void (*f8A0)(s32,u8); void (*f8A0_fn)(s32,s32); }; \
    u8 p8A4[0x14]; \
    u32 f8B8; \
    u8 p8BC[0x5]; \
    u8 f8C1; \
    u8 p8C2[0x6]; \
    u8 f8C8; \
    u8 p8C9[0x2]; \
    u8 f8CB; \
    u8 p8CC[0x10]; \
    s32 f8DC; \
    u8 p8E0[0x94]; \
    u8 *f974;
struct T_initExtension802C7420_q { T_initExtension802C7420_q_MEMBERS };
#define T_fn_802C8BA0_buffer_MEMBERS \
    u8 p0[0x29]; \
    s8 f29;
struct T_fn_802C8BA0_buffer { T_fn_802C8BA0_buffer_MEMBERS };
#define T_fn_802C8CD0_p_MEMBERS \
    u8 p0[0x840]; \
    s32 f840; \
    u8 p844[0xC]; \
    void *f850; \
    u8 p854[0x48]; \
    void (*f89C)(s32,s32); \
    void (*f8A0)(s32,s32); \
    u8 p8A4[0x14]; \
    u32 f8B8; \
    u8 p8BC[0x20]; \
    s32 f8DC; \
    u8 p8E0[0xB2]; \
    u16 f992;
struct T_fn_802C8CD0_p { T_fn_802C8CD0_p_MEMBERS };
#define T_fn_802C8CD0_out_MEMBERS \
    u16 f0; \
    u8 p2[0x27]; \
    s8 f29;
struct T_fn_802C8CD0_out { T_fn_802C8CD0_out_MEMBERS };
#define T_fn_802C9010_p_MEMBERS \
    u8 p0[0x89C]; \
    union { void *f89C; void (*f89C_fn)(s32,s32); }; \
    union { void *f8A0; void (*f8A0_fn)(s32,s32); }; \
    u8 p8A4[0x18]; \
    s32 f8BC; \
    u8 p8C0[0x20]; \
    s32 f8E0; \
    u8 p8E4[0x90]; \
    u8 *f974; \
    u32 f978; \
    s32 f97C; \
    u16 f980;
struct T_fn_802C9010_p { T_fn_802C9010_p_MEMBERS };
#define T_fn_802C9010_arg2_MEMBERS \
    u16 f0; \
    u8 p2[0x27]; \
    s8 f29;
struct T_fn_802C9010_arg2 { T_fn_802C9010_arg2_MEMBERS };
#define T_fn_802C9340_arg2_MEMBERS \
    u16 f0; \
    u8 p2[0x27]; \
    s8 f29;
struct T_fn_802C9340_arg2 { T_fn_802C9340_arg2_MEMBERS };
#define T_fn_802C9340_p_MEMBERS \
    u8 p0[0x89C]; \
    union { void *f89C; void (*f89C_fn)(s32,s32); }; \
    u8 p8A0[0x1C]; \
    s32 f8BC;
struct T_fn_802C9340_p { T_fn_802C9340_p_MEMBERS };
#define T_fn_802C9920_p_MEMBERS \
    u8 p0[0x8]; \
    s16 f8; \
    s16 fA; \
    u16 fC; \
    u8 pE[0x1C]; \
    s16 f2A;
struct T_fn_802C9920_p { T_fn_802C9920_p_MEMBERS };
#define T_fn_802CA230_out_MEMBERS \
    u16 f0; \
    u8 p2[0x26]; \
    u8 f28; \
    s8 f29;
struct T_fn_802CA230_out { T_fn_802CA230_out_MEMBERS };
#define T_fn_802CA290_out_MEMBERS \
    u16 f0; \
    s16 f2; \
    s16 f4; \
    s16 f6; \
    u8 p8[0x20]; \
    u8 f28; \
    s8 f29;
struct T_fn_802CA290_out { T_fn_802CA290_out_MEMBERS };
#define T_fn_802CA3A0_dst3_MEMBERS \
    u16 f0; \
    u8 p2[0x26]; \
    u8 f28; \
    s8 f29; \
    u16 f2A; \
    u8 f2C; \
    u8 f2D; \
    s16 f2E; \
    u8 f30; \
    u8 f31;
struct T_fn_802CA3A0_dst3 { T_fn_802CA3A0_dst3_MEMBERS };
#define T_fn_802CA6C0_out_MEMBERS \
    u16 f0; \
    s16 f2; \
    s16 f4; \
    s16 f6; \
    u8 p8[0x20]; \
    u8 f28; \
    s8 f29;
struct T_fn_802CA6C0_out { T_fn_802CA6C0_out_MEMBERS };
#define T_fn_802CA810_out_MEMBERS \
    u16 f0; \
    u8 p2[0x27]; \
    s8 f29; \
    u16 f2A; \
    u16 f2C; \
    u16 f2E; \
    u16 f30;
struct T_fn_802CA810_out { T_fn_802CA810_out_MEMBERS };
#define T_fn_802CA9F0_dst2_MEMBERS \
    u16 f0; \
    s16 f2; \
    s16 f4; \
    s16 f6; \
    u8 p8[0x20]; \
    u8 f28; \
    s8 f29; \
    s16 f2A; \
    s16 f2C; \
    s16 f2E; \
    u8 f30; \
    u8 f31;
struct T_fn_802CA9F0_dst2 { T_fn_802CA9F0_dst2_MEMBERS };
#define T_fn_802CAD90_sp8_MEMBERS \
    u16 f0; \
    u8 p2[0x26]; \
    u8 f28; \
    s8 f29;
struct T_fn_802CAD90_sp8 { T_fn_802CAD90_sp8_MEMBERS };
#define T_fn_802CAEA0_p_MEMBERS \
    u8 p0[0x840]; \
    s32 f840; \
    u8 p844[0x4]; \
    s32 f848; \
    u8 p84C[0x6C]; \
    u32 f8B8;
struct T_fn_802CAEA0_p { T_fn_802CAEA0_p_MEMBERS };
#define T_fn_802CAEA0_dst2_MEMBERS \
    u16 f0; \
    s16 f2; \
    s16 f4; \
    s16 f6; \
    u8 p8[0x20]; \
    u8 f28; \
    s8 f29; \
    s16 f2A; \
    s16 f2C; \
    s16 f2E; \
    u8 f30; \
    u8 f31;
struct T_fn_802CAEA0_dst2 { T_fn_802CAEA0_dst2_MEMBERS };
#define T_fn_802CB370_p_MEMBERS \
    u8 p0[0x848]; \
    s32 f848; \
    u8 p84C[0x2C]; \
    s16 f878; \
    u8 p87A[0x3E]; \
    u32 f8B8; \
    u8 p8BC[0x5]; \
    u8 f8C1; \
    u8 p8C2[0x6]; \
    u8 f8C8;
struct T_fn_802CB370_p { T_fn_802CB370_p_MEMBERS };
#define T_fn_802CB530_p_MEMBERS \
    u8 p0[0x848]; \
    s32 f848; \
    u8 p84C[0x2C]; \
    s16 f878; \
    u8 p87A[0x3E]; \
    u32 f8B8; \
    u8 p8BC[0x5]; \
    u8 f8C1; \
    u8 p8C2[0x6]; \
    u8 f8C8;
struct T_fn_802CB530_p { T_fn_802CB530_p_MEMBERS };
#define T_fn_802CB250_sp8_MEMBERS \
    u8 p0[0x28]; \
    u8 f28; \
    s8 f29;
struct T_fn_802CB250_sp8 { T_fn_802CB250_sp8_MEMBERS };
#define T_fn_802CB370_out_MEMBERS \
    u16 f0; \
    s16 f2; \
    u8 p4[0x2]; \
    s16 f6; \
    u8 p8[0x20]; \
    u8 f28; \
    s8 f29;
struct T_fn_802CB370_out { T_fn_802CB370_out_MEMBERS };
#define T_fn_802CB530_out_MEMBERS \
    u16 f0; \
    u8 p2[0x2]; \
    s16 f4; \
    s16 f6; \
    u8 p8[0x20]; \
    u8 f28; \
    s8 f29;
struct T_fn_802CB530_out { T_fn_802CB530_out_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802CA3A0_dst3_2 T_fn_802CA3A0_dst3_2;
#define T_fn_802CA3A0_dst3_2_MEMBERS \
    u8 p0[0x2C]; \
    s16 f2C;
struct T_fn_802CA3A0_dst3_2 { T_fn_802CA3A0_dst3_2_MEMBERS };
static inline u32 ReadButtons802C9010(u32 low, u8 high) { return low | ((u32)high << 8); }

extern void * lbl_804A6CD0[4];

void __wpadAbortInitExtension(s32, s32);

typedef struct WpadCalibrationState { u8 pad0[0x882]; s16 unk882,unk884,unk886,unk888,unk88A,unk88C,unk88E,unk890,unk892,unk894,unk896,unk898; u8 unk89A,unk89B; void (*unk89C)(s32,s32); void (*unk8A0)(s32,s32); u8 pad8A4[0x1D]; u8 unk8C1,unk8C2; u8 pad8C3[0x4E]; u8 unk911; u8 pad912[0x62]; u8 *unk974; u8 pad978[8]; u16 unk980; u8 pad982[14]; u8 unk990,unk991; } WpadCalibrationState;

f32 lbl_804AA400[4] = {0};
f32 lbl_804AA410[4] = {0};
f32 lbl_804AA420[4] = {0};
f32 lbl_804AA430[4] = {0};
f32 lbl_804AA440[4] = {0};
u8 lbl_804AA450[0x30] = {0};
const u8 lbl_803D7B60[21] = {0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff};
u8 _devType[4], _devMode[4], _devCmpt[4], _retryCnt[4], _recv_3f[4], _recv_3e[4];
extern u8 _devCmpt[4];
extern u8 _devMode[4];
extern u8 _devType[4];

extern u8 _recv_3e[4];
extern u8 _recv_3f[4];

extern void (*lbl_804178C0[])(s32, u8 *, void *);

extern u8 lbl_804AA450[];
extern const u8 lbl_803D7B60[];

static volatile u16 __VIRegsBA380[59] : 0xCC002000;

s32 WPADIsEnabledVSM(void);

s32 WPADIsEnabledTRN(void);

s32 WPADIsEnabledGTR(void);

s32 WPADIsEnabledDRM(void);

void WPADiExcludeButton(s32 arg0);

void WPADiCopyOut(s32 arg0);

s32 WPADiSendSetReportType(void *arg0,u32 arg1,u8 arg2,s32 arg3);

s32 WPADiSendWriteDataCmd(void *arg0,s32 arg1,s32 arg2,void (*arg3)(s32,s32));
s32 WPADiSendReadData(void *arg0,s32 arg1,s32 arg2,s32 arg3,void (*cb)(s32,s32));

void WPADiClearQueue(void *arg0);

void __a1_20_status_report(s32,u8*,u8*);
void __a1_21_user_data(s32,u8*,u8*);
void __a1_22_ack(s32,u8*,u8*);
void __a1_30_data_type(u8,u8*,T_fn_802CA230_out *);
void __a1_31_data_type(u8,u8*,T_fn_802CA290_out *);
void __a1_32_data_type(u8,u8*,void*);
void __a1_33_data_type(u8,u8*,void*);
void __a1_34_data_type(u8,u8*,u8*);
void __a1_35_data_type(u8,u8*,void*);
void __a1_36_data_type(u8,u8*,void*);
void __a1_37_data_type(u8,u8*,void*);
void __a1_3d_data_type(s32,u8*,void*);
void __a1_3e_data_type(s32,u8*,s32);
void __a1_3f_data_type(s32,u8*,s32);
void __a1_unused_report(void);
void (*lbl_804178C0[])(s32, u8 *, void *) = {
    (void (*)(s32, u8 *, void *))__a1_20_status_report,
    (void (*)(s32, u8 *, void *))__a1_21_user_data,
    (void (*)(s32, u8 *, void *))__a1_22_ack,
    (void (*)(s32, u8 *, void *))__a1_unused_report,
    (void (*)(s32, u8 *, void *))__a1_unused_report,
    (void (*)(s32, u8 *, void *))__a1_unused_report,
    (void (*)(s32, u8 *, void *))__a1_unused_report,
    (void (*)(s32, u8 *, void *))__a1_unused_report,
    (void (*)(s32, u8 *, void *))__a1_unused_report,
    (void (*)(s32, u8 *, void *))__a1_unused_report,
    (void (*)(s32, u8 *, void *))__a1_unused_report,
    (void (*)(s32, u8 *, void *))__a1_unused_report,
    (void (*)(s32, u8 *, void *))__a1_unused_report,
    (void (*))__a1_unused_report,
    (void (*)(s32, u8 *, void *))__a1_unused_report,
    (void (*)(s32, u8 *, void *))__a1_unused_report,
    (void (*)(s32, u8 *, void *))__a1_30_data_type,
    (void (*)(s32, u8 *, void *))__a1_31_data_type,
    (void (*)(s32, u8 *, void *))__a1_32_data_type,
    (void (*)(s32, u8 *, void *))__a1_33_data_type,
    (void (*)(s32, u8 *, void *))__a1_34_data_type,
    (void (*)(s32, u8 *, void *))__a1_35_data_type,
    (void (*)(s32, u8 *, void *))__a1_36_data_type,
    (void (*)(s32, u8 *, void *))__a1_37_data_type,
    (void (*)(s32, u8 *, void *))__a1_unused_report,
    (void (*)(s32, u8 *, void *))__a1_unused_report,
    (void (*)(s32, u8 *, void *))__a1_unused_report,
    (void (*)(s32, u8 *, void *))__a1_unused_report,
    (void (*)(s32, u8 *, void *))__a1_unused_report,
    (void (*)(s32, u8 *, void *))__a1_3d_data_type,
    (void (*)(s32, u8 *, void *))__a1_3e_data_type,
    (void (*)(s32, u8 *, void *))__a1_3f_data_type
};

static inline void initExtension802C7420(s32 chan) {
    u8 *q = lbl_804A6CD0[chan];
    WPADiClearQueue(q + 0x5EC);
    WPADiSendSetReportType(q + 0x5EC, ((T_initExtension802C7420_q *)q)->f8B8, q[0x98E], (s32)__wpadAbortInitExtension);
    q[0x98D] = 1;
    WPADiSendWriteDataCmd(q + 0x5EC, 0x55, 0x04A400F0, __wpadAbortInitExtension);
    WPADiSendWriteDataCmd(q + 0x5EC, 0, 0x04A400FB, __wpadAbortInitExtension);
    WPADiSendReadData(q + 0x5EC, (s32)(q + 0x934), 6, 0x04A400FA, __wpadAbortInitExtension);
}
void __wpadAbortInitExtension(s32 chan, s32 result) {
    s32 WPADiSendSetReportType(void *, u32, u8, s32);
    s32 WPADiSendWriteDataCmd(void *, s32, s32, void (*)(s32, s32));
    s32 WPADiSendReadData(void *, s32, s32, s32, void (*)(s32, s32));
    void DEBUGPrint(s32, ...);
    extern u8 _retryCnt[4];
    extern u8 lbl_80417940[];
    u8 *p = lbl_804A6CD0[chan];
    u8 status;

    if (result == 0) {
        return;
    }
    WPADiClearQueue(p + 0x5EC);
    p[0x98D] = 0;
    if (result == -1) {
        status = 0xFD;
    } else if (((T_initExtension802C7420_q *)p)->f840 != 0) {
        if (_retryCnt[chan]++ < 0x20) {
            initExtension802C7420(chan);
            return;
        }
        status = 0xFC;
    } else {
        DEBUGPrint((s32)"detaching extension during initialization.\n");
        WPADiSendSetReportType(p + 0x5EC, ((T_initExtension802C7420_q *)p)->f8B8, p[0x98E], 0);
        return;
    }
    p[0x8C1] = status;
    p[0x990] = status;
    p[0x991] = 0;
    if (((T_initExtension802C7420_q *)p)->f8A0 != NULL) {
        ((T_initExtension802C7420_q *)p)->f8A0(chan,status);
    }
}

typedef struct HidDPDObject { s16 x; s16 y; u16 size; u8 traceId; } HidDPDObject;
typedef struct HidAcc { s16 x, y, z; } HidAcc;
typedef struct HidConfig { HidDPDObject obj[4]; HidAcc acc_0g; HidAcc acc_1g; u8 motor; u8 volume; } HidConfig;
typedef struct HidCB {
    u8 pad0[0x854];
    HidConfig conf;           /* 0x854 */
    u8 pad882[0x8CA - 0x882];
    u8 dpdDummyObjSize;       /* 0x8CA */
    u8 pad8CB[0x8E0 - 0x8CB];
    BOOL oldFw;               /* 0x8E0 */
    u8 pad8E4[0x974 - 0x8E4];
    void *readBufPtr;         /* 0x974 */
} HidCB;
f64 atan(f64);
f64 tan(f64);
void DEBUGPrint(s32, ...);

void __wpadGetDevConfig(s32 chan, s32 result) {
    HidCB* p_wpd = (HidCB*)lbl_804A6CD0[chan];
    u8* p_buf = (u8*)p_wpd->readBufPtr;
    u8 checkSum;
    u8 i;
    int j;
    int index;
    HidDPDObject obj[4];
    const s16 dummyObjX[] = {127, 896, 896, 127};
    const s16 dummyObjY[] = {93, 93, 674, 674};
    f32 difaveX;
    f32 difaveY;
    f32 deltaX;
    f32 deltaY;
    f32 x[4];
    f32 y[4];
    f32 ag[4];
    f32 ag_org[4];

    for (i = 0; i < 4; i++) {
        p_wpd->conf.obj[i].x = dummyObjX[i];
        p_wpd->conf.obj[i].y = dummyObjY[i];
        p_wpd->conf.obj[i].size = (u16)p_wpd->dpdDummyObjSize;
        p_wpd->conf.obj[i].traceId = i;
    }

    p_wpd->conf.acc_0g.x = 530;
    p_wpd->conf.acc_0g.y = 530;
    p_wpd->conf.acc_0g.z = 530;
    p_wpd->conf.acc_1g.x = 636;
    p_wpd->conf.acc_1g.y = 636;
    p_wpd->conf.acc_1g.z = 636;
    p_wpd->conf.volume = 0;
    p_wpd->conf.motor = 0;

    if (result != 0) {
        return;
    }

    if (!p_wpd->oldFw) {
        for (i = 0; i < 2; i++) {
            checkSum = 0;
            index = i * (11);
            for (j = index; j < index + 10; j++) {
                checkSum += p_buf[j];
            }
            checkSum = (u8)(checkSum + 0x55);

            if (checkSum == p_buf[index + 10]) {
                DEBUGPrint((s32)"Dpd Setting is ok.\n");

                obj[0].x = (s16)((s16)((s16)(((u16)(p_buf[index])) & 0xFF) | (u16)(((u16)(p_buf[index + 2] & 0x30)) << 4)));
                obj[0].y =
                    (s16)(768 - 1 - (s16)((s16)(((u16)(p_buf[index + 1])) & 0xFF) | (u16)(((u16)(p_buf[index + 2] & 0xC0)) << 2)));
                obj[0].size = (u16)p_wpd->dpdDummyObjSize;
                obj[0].traceId = 0;

                obj[1].x = (s16)((s16)((s16)(((u16)(p_buf[index + 3])) & 0xFF) | (u16)(((u16)(p_buf[index + 2] & (u8)(0x30 >> 4))) << 8)));
                obj[1].y = (s16)(768 - 1 -
                                 (s16)((s16)(((u16)(p_buf[index + 4])) & 0xFF) | (u16)(((u16)(p_buf[index + 2] & (u8)(0xC0 >> 4))) << 6)));
                obj[1].size = (u16)p_wpd->dpdDummyObjSize;
                obj[1].traceId = 1;

                obj[2].x = (s16)((s16)((s16)(((u16)(p_buf[index + 5])) & 0xFF) | (u16)(((u16)(p_buf[index + 7] & 0x30)) << 4)));
                obj[2].y =
                    (s16)(768 - 1 - (s16)((s16)(((u16)(p_buf[index + 6])) & 0xFF) | (u16)(((u16)(p_buf[index + 7] & 0xC0)) << 2)));
                obj[2].size = (u16)p_wpd->dpdDummyObjSize;
                obj[2].traceId = 2;

                obj[3].x = (s16)((s16)((s16)(((u16)(p_buf[index + 8])) & 0xFF) | (u16)(((u16)(p_buf[index + 7] & (u8)(0x30 >> 4))) << 8)));
                obj[3].y = (s16)(768 - 1 -
                                 (s16)((s16)(((u16)(p_buf[index + 9])) & 0xFF) | (u16)(((u16)(p_buf[index + 7] & (u8)(0xC0 >> 4))) << 6)));
                obj[3].size = (u16)p_wpd->dpdDummyObjSize;
                obj[3].traceId = 3;

                for (j = 0; j < 4; j++) {
                    if ((obj[j].x < (s16)(1024 / 2)) && (obj[j].y < (s16)(768 / 2))) {
                        p_wpd->conf.obj[0].x = obj[j].x;
                        p_wpd->conf.obj[0].y = obj[j].y;
                        p_wpd->conf.obj[0].size = obj[j].size;
                        p_wpd->conf.obj[0].traceId = obj[j].traceId;
                    }
                    if ((obj[j].x > (s16)(1024 / 2)) && (obj[j].y < (s16)(768 / 2))) {
                        p_wpd->conf.obj[1].x = obj[j].x;
                        p_wpd->conf.obj[1].y = obj[j].y;
                        p_wpd->conf.obj[1].size = obj[j].size;
                        p_wpd->conf.obj[1].traceId = obj[j].traceId;
                    }
                    if ((obj[j].x > (s16)(1024 / 2)) && (obj[j].y > (s16)(768 / 2))) {
                        p_wpd->conf.obj[2].x = obj[j].x;
                        p_wpd->conf.obj[2].y = obj[j].y;
                        p_wpd->conf.obj[2].size = obj[j].size;
                        p_wpd->conf.obj[2].traceId = obj[j].traceId;
                    }
                    if ((obj[j].x < (s16)(1024 / 2)) && (obj[j].y > (s16)(768 / 2))) {
                        p_wpd->conf.obj[3].x = obj[j].x;
                        p_wpd->conf.obj[3].y = obj[j].y;
                        p_wpd->conf.obj[3].size = obj[j].size;
                        p_wpd->conf.obj[3].traceId = obj[j].traceId;
                    }
                }

                break;
            } else {
                DEBUGPrint((s32)"Dpd Setting is broken.\n");
            }
        }
    } else {
        DEBUGPrint((s32)"Old Firmware uses default values because it has no Dpd Setting.\n");
    }

    difaveX = difaveY = 0.0f;
    for (i = 0; i < 4; i++) {
        x[i] = (f32)(p_wpd->conf.obj[i].x);
        y[i] = (f32)(p_wpd->conf.obj[i].y);
        difaveX += p_wpd->conf.obj[i].x - dummyObjX[i];
        difaveY += p_wpd->conf.obj[i].y - dummyObjY[i];

        DEBUGPrint((s32)"x = %lf, y = %lf\n", x[i], y[i]);
    }

    difaveX = (f32)((f32)difaveX / (f32)4.0f);
    difaveY = (f32)((f32)difaveY / (f32)4.0f);
    deltaX = (f32)atan((f32)((f32)((f32)126.5f + difaveX) / (f32)(1332.5f))) - (f32)atan((f32)((f32)126.5f / 1332.5f));
    deltaY = (f32)atan((f32)((f32)((f32)93.0f + difaveY) / (f32)(1337.4f))) - (f32)atan((f32)((f32)93.0f / 1337.4f));
    lbl_804AA400[chan] = (f32)(-1.0f * (f32)tan(deltaX)) * 1332.5f;
    lbl_804AA410[chan] = (f32)(-1.0f * (f32)tan(deltaY)) * 1337.4f;

    DEBUGPrint((s32)"difaveX = %lf, difaveY = %lf\n", difaveX, difaveY);
    DEBUGPrint((s32)"deltaX  = %lf, deltaY  = %lf\n", deltaX, deltaY);
    DEBUGPrint((s32)"_wpadCalibrationX = %lf, _wpadCalibrationY = %lf\n", lbl_804AA400[chan], lbl_804AA410[chan]);

    lbl_804AA420[chan] = lbl_804AA430[chan] = 0.0f;
    for (i = 0; i < 4; i++) {
        x[i] += lbl_804AA400[chan];
        y[i] += lbl_804AA410[chan];
        lbl_804AA420[chan] += x[i];
        lbl_804AA430[chan] += y[i];
    }

    lbl_804AA420[chan] = (f32)((f32)lbl_804AA420[chan] / (f32)4.0f);
    lbl_804AA430[chan] = (f32)((f32)lbl_804AA430[chan] / (f32)4.0f);
    DEBUGPrint((s32)"centX  = %lf, centY  = %lf\n", lbl_804AA420[chan], lbl_804AA430[chan]);

    lbl_804AA440[chan] = 0.0f;
    for (i = 0; i < 4; i++) {
        ag[i] = (f32)atan((f32)(y[i] - lbl_804AA430[chan]) / (f32)(x[i] - lbl_804AA420[chan]));
        ag_org[i] = (f32)atan((f32)((f32)(dummyObjY[i]) - 383.5f) / (f32)((f32)(dummyObjX[i]) - 511.5f));

        lbl_804AA440[chan] += ag[i] - ag_org[i];
    }

    lbl_804AA440[chan] = (f32)((f32)lbl_804AA440[chan] / (f32)4.0f);
    DEBUGPrint((s32)"_wpadRolag  = %lf\n", lbl_804AA440[chan]);

    for (i = 0; i < 2; i++) {
        checkSum = 0;

        index = i * (10);
        if (!p_wpd->oldFw) {
            index += 22;
        }

        for (j = index; j < index + 9; j++) {
            checkSum += p_buf[j];
        }
        checkSum = (u8)(checkSum + 0x55);
        if (checkSum == p_buf[index + 9]) {
            DEBUGPrint((s32)"Acc is ok.\n");
            p_wpd->conf.acc_0g.x = (s16)((u16)(((u16)(p_buf[index + 0]) << 2) & 0xFFFC) | (u16)(((u16)(p_buf[index + 3]) >> 4) & 3));
            p_wpd->conf.acc_0g.y = (s16)((u16)(((u16)(p_buf[index + 1]) << 2) & 0xFFFC) | (u16)(((u16)(p_buf[index + 3]) >> 2) & 3));
            p_wpd->conf.acc_0g.z = (s16)((u16)(((u16)(p_buf[index + 2]) << 2) & 0xFFFC) | (u16)(((u16)(p_buf[index + 3])) & 3));
            p_wpd->conf.acc_1g.x = (s16)((u16)(((u16)(p_buf[index + 4]) << 2) & 0xFFFC) | (u16)(((u16)(p_buf[index + 7]) >> 4) & 3));
            p_wpd->conf.acc_1g.y = (s16)((u16)(((u16)(p_buf[index + 5]) << 2) & 0xFFFC) | (u16)(((u16)(p_buf[index + 7]) >> 2) & 3));
            p_wpd->conf.acc_1g.z = (s16)((u16)(((u16)(p_buf[index + 6]) << 2) & 0xFFFC) | (u16)(((u16)(p_buf[index + 7])) & 3));
            p_wpd->conf.volume = (u8)(p_buf[index + 8] & (u8)0x7F);
            p_wpd->conf.motor = (u8)(p_buf[index + 8] & (u8)0x80);
            break;
        } else {
            DEBUGPrint((s32)"Acc is broken.\n");
        }
    }
    DEBUGPrint((s32)"0G:  accX = %d,  accY = %d,  accZ = %d\n", p_wpd->conf.acc_0g.x, p_wpd->conf.acc_0g.y, p_wpd->conf.acc_0g.z);
    DEBUGPrint((s32)"1G:  accX = %d,  accY = %d,  accZ = %d\n", p_wpd->conf.acc_1g.x, p_wpd->conf.acc_1g.y, p_wpd->conf.acc_1g.z);
    DEBUGPrint((s32)"Volume: %d,   Motor: %d\n", p_wpd->conf.volume, p_wpd->conf.motor);
}

void __wpadGetExtConfig(s32 arg0, s32 arg1) {
void DEBUGPrint(s32,...);
u8 *msg=(u8*)lbl_804178C0;
WpadCalibrationState *temp_r30;
s32 var_r0;
u8 *temp_r5,*temp_r3_2,*temp_r3_3;
void (*temp_r12)(s32,s32);
s32 var_r4, var_r6, var_r7, var_r8;
u8 temp_r3;
u8 high;
    temp_r30 = lbl_804A6CD0[arg0];
    var_r0 = -1;
    temp_r5 = temp_r30->unk974;
    switch (arg1) {                                 /* switch 1; irregular */
    case -1:                                        /* switch 1 */
        temp_r30->unk8C1 = 0xFDU;
        temp_r30->unk990 = 0xFD;
        temp_r30->unk991 = 0;
        break;
    case 0:                                         /* switch 1 */
        temp_r30->unk8C1 = (u8) _devType[arg0];
        break;
    default:                                        /* switch 1 */
        temp_r30->unk8C1 = 0xFCU;
        temp_r30->unk990 = 0xFC;
        temp_r30->unk991 = 0;
        break;
    }
    temp_r30->unk8C2 = (u8) _devMode[arg0];
    if ((u8) (temp_r30->unk8C1 + 0xFF) <= 1U) {
        var_r6 = 0;
        var_r4 = 0;
        do {
            var_r8=0;
            for(var_r7=var_r4;var_r7<var_r4+14;var_r7++)var_r8+=temp_r5[var_r7];
            if((u8)(var_r8+0x55)==temp_r5[var_r4+14] && (u8)(var_r8+0xAA)==temp_r5[var_r4+15])var_r0=var_r4;
            var_r6 += 1;
            var_r4 += 0x10;
        } while (var_r6 < 2);
        temp_r3 = temp_r30->unk8C1;
        switch ((s32) temp_r3) {                    /* switch 2; irregular */
        case 1:                                     /* switch 2 */
            if (var_r0 < 0) {
                DEBUGPrint((s32)"check sum error.\n");
                temp_r30->unk88E = 0x200;
                temp_r30->unk890 = 0x200;
                temp_r30->unk892 = 0x200;
                temp_r30->unk894 = 0x2CC;
                temp_r30->unk896 = 0x2CC;
                temp_r30->unk898 = 0x2CC;
            } else {
                temp_r3_2 = (u8*)(var_r0 + (s32)temp_r5);
                high=temp_r5[var_r0];
                temp_r30->unk88E = (high << 2) | ((temp_r3_2[3] >> 4) & 3);
                temp_r30->unk890 = (temp_r3_2[1] << 2) | ((temp_r3_2[3] >> 2) & 3);
                temp_r30->unk892 = (temp_r3_2[2] << 2) | ((temp_r3_2[3] >> 0) & 3);
                temp_r30->unk894 = (temp_r3_2[4] << 2) | ((temp_r3_2[7] >> 4) & 3);
                temp_r30->unk896 = (temp_r3_2[5] << 2) | ((temp_r3_2[7] >> 2) & 3);
                temp_r30->unk898 = (temp_r3_2[6] << 2) | ((temp_r3_2[7] >> 0) & 3);
                temp_r30->unk886 = (s16) (s8) temp_r3_2[0x8];
                temp_r30->unk884 = (s16) (s8) temp_r3_2[0x9];
                temp_r30->unk88C = (s16) (s8) temp_r3_2[0xB];
                temp_r30->unk88A = (s16) (s8) temp_r3_2[0xC];
                if ((s32) temp_r30->unk911 == 0) {
                    temp_r30->unk882 = (s16) (s8) temp_r3_2[0xA];
                    temp_r30->unk888 = (s16) (s8) temp_r3_2[0xD];
                }
                DEBUGPrint((s32)"0G:  fsaccX = %d,  fsaccY = %d,  fsaccZ = %d\n", temp_r30->unk88E, temp_r30->unk890, temp_r30->unk892);
                DEBUGPrint((s32)"1G:  fsaccX = %d,  fsaccY = %d,  fsaccZ = %d\n", temp_r30->unk894, temp_r30->unk896, temp_r30->unk898);
                DEBUGPrint((s32)"FS:  X = %d,  X max = %d,  X min = %d\n", temp_r30->unk882, temp_r30->unk886, temp_r30->unk884);
                DEBUGPrint((s32)"FS:  Y = %d,  Y max = %d,  Y min = %d\n", temp_r30->unk888, temp_r30->unk88C, temp_r30->unk88A);
            }
            break;
        case 2:                                     /* switch 2 */
            temp_r3_3 = (u8*)(var_r0 + (s32)temp_r5);
            temp_r30->unk886 = (s16) (s8) *(temp_r5 + var_r0);
            temp_r30->unk884 = (s16) (s8) temp_r3_3[0x1];
            temp_r30->unk88C = (s16) (s8) temp_r3_3[0x3];
            temp_r30->unk88A = (s16) (s8) temp_r3_3[0x4];
            temp_r30->unk892 = (s16) (s8) temp_r3_3[0x6];
            temp_r30->unk890 = (s16) (s8) temp_r3_3[0x7];
            temp_r30->unk898 = (s16) (s8) temp_r3_3[0x9];
            temp_r30->unk896 = (s16) (s8) temp_r3_3[0xA];
            if ((s32) temp_r30->unk911 == 0) {
                temp_r30->unk882 = (s16) (s8) temp_r3_3[0x2];
                temp_r30->unk888 = (s16) (s8) temp_r3_3[0x5];
                temp_r30->unk88E = (s16) (s8) temp_r3_3[0x8];
                temp_r30->unk894 = (s16) (s8) temp_r3_3[0xB];
                temp_r30->unk89A = (u8) temp_r3_3[0xC];
                temp_r30->unk89B = (u8) temp_r3_3[0xD];
            }
            DEBUGPrint((s32)"CL:  X = %d,  X max = %d,  X min = %d\n", temp_r30->unk882, temp_r30->unk886, temp_r30->unk884);
            DEBUGPrint((s32)"CL:  Y = %d,  Y max = %d,  Y min = %d\n", temp_r30->unk888, temp_r30->unk88C, temp_r30->unk88A);
            DEBUGPrint((s32)"CR:  X = %d,  X max = %d,  X min = %d\n", temp_r30->unk88E, temp_r30->unk892, temp_r30->unk890);
            DEBUGPrint((s32)"CR:  Y = %d,  Y max = %d,  Y min = %d\n", temp_r30->unk894, temp_r30->unk898, temp_r30->unk896);
            DEBUGPrint((s32)"LR:  L = %d,  R = %d\n", (s16) temp_r30->unk89A, (s16) temp_r30->unk89B);
            break;
        }
    }
    if (((u8) temp_r30->unk8C1 != 3) || ((u16) temp_r30->unk980 != 1)) {
        temp_r12 = temp_r30->unk89C;
        if ((temp_r12) && ((u32) temp_r12 == (u32) temp_r30->unk8A0)) {
            temp_r12(arg0,temp_r30->unk8C1);
            temp_r30->unk89C = NULL;
        }
    }
}

void __wpadGetExtType(s32 arg0, s32 arg1) {
void DEBUGPrint(s32,...);
s32 WPADiSendWriteData(void*,s32,s32,s32,void (*)(s32,s32));
extern s32 __OSInIPL;
void WPADiCreateKey(s32);
void WPADiCreateKeyFor3rd(s32);
s32 WUDIsLinkedWBC(void);
s32 WPADIsEnabledVSM(void);
s32 WPADIsEnabledTRN(void);
s32 WPADIsEnabledGTR(void);
s32 WPADIsEnabledDRM(void);

    void (*temp_r12)(s32, s32);
    s32 var_r0;
    u8 var_r3;
    u8 var_r3_2;
    u8 var_r3_3;
    u8 var_r3_4;
    u8 var_r3_5;
    u8 *strings;
    u8 *var_r29;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r3;
    u8 *temp_r28;
    void *temp_r27;
    u8 *temp_r29;

    strings=(u8*)lbl_804178C0;
    temp_r28 = lbl_804A6CD0[arg0];
    temp_r29 = ((T_initExtension802C7420_q *)temp_r28)->f974;
    temp_r27 = temp_r28 + 0x5EC;
    if (arg1 == 0) {
        DEBUGPrint((s32)"devId: %d, subId: %d\n", temp_r29[0x5], temp_r29[0x0]);
        *(_devCmpt + arg0) = 0;
        *(_devMode + arg0) = temp_r29[0x4];
        temp_r0 = temp_r29[0x5];
        switch ((s32) temp_r0) {                    /* switch 1; irregular */
        case 0:                                     /* switch 1 */
            *(_devType + arg0) = 1;
            var_r29 = _devType + arg0;
            break;
        case 1:                                     /* switch 1 */
            *(_devType + arg0) = 2;
            var_r29 = _devType + arg0;
            break;
        case 2:                                     /* switch 1 */
            var_r3 = WUDIsLinkedWBC() != 0 ? 3 : 0xFB;
            *(arg0 + _devType) = var_r3;
            var_r29 = _devType + arg0;
            break;
        case 4:                                     /* switch 1 */
            var_r3_2 = WPADIsEnabledVSM() != 0 ? 4 : 0xFB;
            *(arg0 + _devType) = var_r3_2;
            var_r29 = _devType + arg0;
            break;
        case 16:                                    /* switch 1 */
            var_r3_3 = WPADIsEnabledTRN() != 0 ? 0x10 : 0xFB;
            *(arg0 + _devType) = var_r3_3;
            var_r29 = _devType + arg0;
            break;
        case 3:                                     /* switch 1 */
            if ((s32) __OSInIPL != 0) {
                var_r29 = _devType + arg0;
                *var_r29 = 2;
                *(_devMode + arg0) = 1;
                *(_devCmpt + arg0) = 1;
            } else {
                temp_r0_2 = temp_r29[0x0];
                switch ((s32) temp_r0_2) {          /* switch 2; irregular */
                case 0:                             /* switch 2 */
                    var_r3_4 = WPADIsEnabledGTR() != 0 ? 0x11 : 0xFB;
                    *(arg0 + _devType) = var_r3_4;
                    var_r29 = _devType + arg0;
                    break;
                case 1:                             /* switch 2 */
                    var_r3_5 = WPADIsEnabledDRM() != 0 ? 0x12 : 0xFB;
                    *(arg0 + _devType) = var_r3_5;
                    var_r29 = _devType + arg0;
                    break;
                default:                            /* switch 2 */
                    *(_devType + arg0) = 0xFB;
                    var_r29 = _devType + arg0;
                    break;
                }
            }
            break;
        default:                                    /* switch 1 */
            *(_devType + arg0) = 0xFB;
            var_r29 = _devType + arg0;
            break;
        }
        if (((u8) *var_r29 == 2) && ((u8) (*(_devMode + arg0) + 0xFF) > 2U)) {
            *var_r29 = 0xFC;
        }
        DEBUGPrint((s32)"type : %d\n", *var_r29);
        DEBUGPrint((s32)"mode : %d\n", *(_devMode + arg0));
        DEBUGPrint((s32)"last : %d\n", temp_r28[0x990]);
        if (((s32) temp_r28[0x991] != 0) && ((u8) temp_r28[0x990] == (u8) *var_r29)) {
            if ((s32) temp_r28[0x911] != 0) {
                DEBUGPrint((s32)"Keep calibration!\n");
                temp_r28[0x911] = 1U;
            }
        } else {
            DEBUGPrint((s32)"Recalibration!\n");
            temp_r28[0x911] = 0U;
        }
        temp_r28[0x990] = (u8) *var_r29;
        temp_r28[0x991] = 0U;
        temp_r3 = *var_r29;
        if ((u8) (temp_r3 + 5) <= 1U) {
            temp_r28[0x8C1] = temp_r3;
            temp_r28[0x8C2] = (u8) *(_devMode + arg0);
            temp_r12 = ((T_initExtension802C7420_q *)temp_r28)->f8A0_fn;
            if (temp_r12 != NULL) {
                temp_r12(arg0, temp_r28[0x8C1]);
            }
        } else {
            if (((u8) (temp_r3 + 0xFF) <= 3U) || ((u8) (temp_r3 + 0xEF) <= 1U)) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            if (var_r0 != 0) {
                temp_r28[0x98D] = 2;
                WPADiCreateKey(arg0);
            } else {
                temp_r28[0x98D] = 3;
                WPADiCreateKeyFor3rd(arg0);
            }
            WPADiSendWriteDataCmd(temp_r27, 0xAA, 0x04A400F0, &__wpadAbortInitExtension);
            WPADiSendWriteData(temp_r27, (s32)(temp_r28 + 0x914), 6, 0x04A40040, &__wpadAbortInitExtension);
            WPADiSendWriteData(temp_r27, (s32)(temp_r28 + 0x91A), 6, 0x04A40046, &__wpadAbortInitExtension);
            WPADiSendWriteData(temp_r27, (s32)(temp_r28 + 0x920), 4, 0x04A4004C, &__wpadAbortInitExtension);
            if ((u8) *var_r29 == 3) {
                WPADiSendWriteDataCmd(temp_r27, 0xAA, 0x04A400F1, &__wpadAbortInitExtension);
                WPADiSendWriteDataCmd(temp_r27, 0xAA, 0x04A400F1, &__wpadAbortInitExtension);
                WPADiSendWriteDataCmd(temp_r27, 0xAA, 0x04A400F1, &__wpadAbortInitExtension);
            }
            WPADiSendReadData(temp_r27, (s32)(temp_r28 + 0x934), 0x20, 0x04A40020, ((T_initExtension802C7420_q *)temp_r28)->f8A0_fn);
        }
    } else {
        temp_r28[0x8C1] = 0xFCU;
        temp_r28[0x8C2] = 0U;
        temp_r28[0x990] = 0xFCU;
        temp_r28[0x991] = 0U;
    }
}

void __wpadGetGameInfo(s32 chan, s32 result, s32 index) {
M2C_UNK memcpy(void *, void *, s32);
u8 *p=lbl_804A6CD0[chan]; u8 *data=*(u8**)(p+0x974); s32 i; u32 sum=0;
if(result==0) {
for(i=0;i<47;i++) sum+=data[i];
if(data[47]==(u8)(sum+0x55)) {memcpy(p,data,0x38); ((s32*)(p+0x38))[(u8)index]=0;}
else ((s32*)(p+0x38))[(u8)index]=-4;
} else ((s32*)(p+0x38))[(u8)index]=-4;
}

char *WPADiHIDParser(u32 arg0,s32 data) {
s32 OSDisableInterrupts(void);
s32 OSRestoreInterrupts(s32);
M2C_UNK memset(void *,s32,s32);
void WPADiCopyOut(s32);
u8 *buffer;
void *state=lbl_804A6CD0[(u8)arg0];
s32 level;
s32 result=0;
u8 *arg1=(u8 *)data;
if((u8)(*arg1+0xE0)<=0x1F) {
level=OSDisableInterrupts();
buffer=((u8 (*)[0x60])((u8 *)lbl_804A6CD0[(u8)arg0]+0xA0))[((T_initExtension802C7420_q *)lbl_804A6CD0[(u8)arg0])->f8C8];
if(*arg1!=0x3E && *arg1!=0x3F) memset(buffer,0,0x60);
lbl_804178C0[*arg1-0x20](arg0,arg1,buffer);
if(((T_initExtension802C7420_q *)state)->f8DC==0) ((T_fn_802C8BA0_buffer *)buffer)->f29=-4;
if(*arg1!=0x3E && *arg1!=0x3F) {
((T_initExtension802C7420_q *)lbl_804A6CD0[(u8)arg0])->f8C8=((T_initExtension802C7420_q *)lbl_804A6CD0[(u8)arg0])->f8C8==0;
}
OSRestoreInterrupts(level);
WPADiExcludeButton(arg0);
WPADiCopyOut(arg0);
} else result=-1;
return (char *)result;
}

typedef struct HidInfo { BOOL dpd, speaker, attach, lowBat, nearempty; u8 battery, led, protocol, firmware; } HidInfo;
typedef struct HidCB2 { u8 pad[0x838]; HidInfo infos; } HidCB2;
void __a1_20_status_report(s32 chan,u8 *data,u8 *out) {
extern u8 _retryCnt[4];
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
void DEBUGPrint(s32,...);
M2C_UNK memcpy(void *,void *,s32);
u32 index=(u8)chan*4;
u8 *table=(u8*)lbl_804A6CD0;
u8 *p=*(u8**)(table+index);
s32 level;
s32 old=((T_fn_802C8CD0_p *)p)->f840;
u8 *q;
void (*callback)(s32,s32);
DEBUGPrint((s32)"Received report 20\n");
level=OSDisableInterrupts();
if(!((T_fn_802C8CD0_p *)p)->f8DC) { OSRestoreInterrupts(level);return; }
((HidCB2*)p)->infos.attach = (BOOL)((data[3] & (u8)0x2) >> 1);
((HidCB2*)p)->infos.lowBat = (BOOL)(data[3] & (u8)0x1);
((HidCB2*)p)->infos.led = (u8)((data[3] & (u8)0xF0) >> 4);
((HidCB2*)p)->infos.protocol = (u8)((data[5] & (u8)0xF) >> 4);
((HidCB2*)p)->infos.firmware = (u8)(data[5] & (u8)0xF0);
((HidCB2*)p)->infos.nearempty = (u8)((data[1] & (u8)0x80) >> 7);
((HidCB2*)p)->infos.dpd = (BOOL)((data[3] & (u8)0x8) >> 3);
((HidCB2*)p)->infos.speaker = (BOOL)((data[3] & (u8)0x4) >> 2);
if(p[0x8C1]==3)p[0x84C]=p[0x98F];
else if(data[6]>=0x55U)p[0x84C]=4;
else if(data[6]>=0x44U)p[0x84C]=3;
else if(data[6]>=0x33U)p[0x84C]=2;
else if(data[6]>=3U)p[0x84C]=1;
else p[0x84C]=0;
if(((T_fn_802C8CD0_p *)p)->f840) {
 if(!old) {
 DEBUGPrint((s32)"initialize attachment\n");
 _retryCnt[chan]=0;
 callback=((T_fn_802C8CD0_p *)p)->f8A0;
 initExtension802C7420((u8)chan);
 p[0x8C1]=255;p[0x8C2]=0;
 if(callback)callback(chan,255);
 }
} else {
 p[0x8C1]=0;p[0x8C2]=0;
 WPADiClearQueue(p+0x5EC);
 WPADiSendSetReportType(p+0x5EC,((T_fn_802C8CD0_p *)p)->f8B8,p[0x98E],0);
 if(old) {
 p[0x991]=1;((T_fn_802C8CD0_p *)p)->f992=300;
 { void (*cb)(s32,s32)=((T_fn_802C8CD0_p *)p)->f8A0;
 if(cb)cb(chan,0); }
 }
}
if(((T_fn_802C8CD0_p *)p)->f850) {
 memcpy(((T_fn_802C8CD0_p *)p)->f850,p+0x838,24);
 ((T_fn_802C8CD0_p *)p)->f850=NULL;
}
{ u8 *state=*(u8**)(table+index);
memcpy(out,state+((u32)__cntlzw(state[0x8C8])>>5)*0x60+0xA0,0x60); }
{ u32 buttons=data[1]; u32 high=data[2]; buttons=(buttons&~0xFF00)|((high<<8)&0xFF00); buttons&=0x9F1F;
((T_fn_802C8CD0_out *)out)->f0=buttons|(((T_fn_802C8CD0_out *)out)->f0&0x6000); }
if(out[0x28]!=p[0x8C1]) { out[0x28]=p[0x8C1];((T_fn_802C8CD0_out *)out)->f29=-4; }
{ void (*cb)(s32,s32)=((T_fn_802C8CD0_p *)p)->f89C;
if(cb && p[0x8C0]) {
 cb(chan,0);
 ((T_fn_802C8CD0_p *)p)->f89C=NULL;
}
}
p[0x8C0]=0;
OSRestoreInterrupts(level);
}
#pragma opt_propagation off

void __a1_21_user_data(s32 arg0,u8 *arg1,u8 *arg2){
 s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
 void DEBUGPrint(s32,...);M2C_UNK memcpy(void*,void*,s32);
 void WPADiDecode(s32,void*,u16,s32);
 void __wpadGetDevConfig(s32,s32);void __wpadGetExtConfig(s32,s32);void __wpadGetExtType(s32,s32);void __wpadGetGameInfo(s32,s32,s32);
 void **table;
 u8 *strings;
 s32 index;
 u8 *p;
 s32 level;
 u32 word;
 u16 high;
 u32 address;
 u16 low;
 u8 count;
 s16 offset;
 u8 *q;
 void (*callback)(s32,s32);
 index=(u8)arg0*4;
 strings=(u8*)lbl_804178C0;
 p=*(u8**)((u8*)lbl_804A6CD0+index);
 level=OSDisableInterrupts();
 if(arg1[3]&15){
 DEBUGPrint((s32)"read error happens!\n");((T_fn_802C9010_p *)p)->f97C=-1;
 callback=((T_fn_802C9010_p *)p)->f89C_fn;
 if(callback){
 if(!((T_fn_802C9010_p *)p)->f8A0 || ((T_fn_802C9010_p *)p)->f8A0_fn!=callback)callback(arg0,-3);
 ((T_fn_802C9010_p *)p)->f89C=0;
 }
 ((T_fn_802C9010_p *)p)->f8BC=0;
 }
 word=((T_fn_802C9010_p *)p)->f978;low=word;high=word>>16;
 count=(arg1[3]>>4)+1;address=(arg1[4]<<8)|arg1[5];
 offset=address-low;
 if(address>=low && (u16)address<=low+((T_fn_802C9010_p *)p)->f980){
 memcpy(((T_fn_802C9010_p *)p)->f974+offset,arg1+6,count);
 if(low+((T_fn_802C9010_p *)p)->f980==(u16)address+count){
 s32 error;
 DEBUGPrint((s32)"base addr: %08x\n",((T_fn_802C9010_p *)p)->f978);
 DEBUGPrint((s32)"length   : %d\n",((T_fn_802C9010_p *)p)->f980);
 error=((T_fn_802C9010_p *)p)->f97C<0?-3:0;
 DEBUGPrint((s32)"i2c = %04x\n",high);
 DEBUGPrint((s32)"enc = %d\n",p[0x98d]);
 if(high==0x4a4){
 DEBUGPrint((s32)"Access to extension register.\n");
 if((u8)(p[0x98d]+0xfe)<=1){
 DEBUGPrint((s32)"Decode!!!!\n");
 DEBUGPrint((s32)"    len = %d, addr = %04x\n",count,low);
 WPADiDecode(arg0,((T_fn_802C9010_p *)p)->f974,count,low);
 }
 }
 word=((T_fn_802C9010_p *)p)->f978;
 if((word==0 && ((T_fn_802C9010_p *)p)->f8E0==0)||(word==0x176c && ((T_fn_802C9010_p *)p)->f8E0==1))__wpadGetDevConfig(arg0,error);
 if(((T_fn_802C9010_p *)p)->f978==0x4a40020)__wpadGetExtConfig(arg0,error);
 if(((T_fn_802C9010_p *)p)->f978==0x4a400fa)__wpadGetExtType(arg0,error);
 if(((T_fn_802C9010_p *)p)->f978==0x2a)__wpadGetGameInfo(arg0,error,0);
 if(((T_fn_802C9010_p *)p)->f978==0x62)__wpadGetGameInfo(arg0,error,1);
 callback=((T_fn_802C9010_p *)p)->f89C_fn;
 if(callback){callback(arg0,error);((T_fn_802C9010_p *)p)->f89C=0;}
 ((T_fn_802C9010_p *)p)->f8BC=0;
 }
 }else DEBUGPrint((s32)"received data is out of range!\n");
 q=*(u8**)((u8*)lbl_804A6CD0+index);
 memcpy(arg2,q+((u32)__cntlzw(q[0x8c8])>>5)*0x60+0xa0,0x60);
 ((T_fn_802C9010_arg2 *)arg2)->f0=(ReadButtons802C9010(arg1[1],arg1[2])&0x9f1f)|(((T_fn_802C9010_arg2 *)arg2)->f0&0x6000);
 if(arg2[0x28]!=p[0x8c1]){arg2[0x28]=p[0x8c1];((T_fn_802C9010_arg2 *)arg2)->f29=-4;}
 OSRestoreInterrupts(level);
}
#pragma opt_propagation reset

#pragma global_optimizer off

void __a1_22_ack(s32 arg0,u8 *arg1,u8 *arg2) {
 s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);void DEBUGPrint(s32,...);M2C_UNK memcpy(void*,void*,s32);
 u8 *strings=(u8*)lbl_804178C0;s32 index=(u8)arg0*4;u8 *p=*(u8**)((u8*)lbl_804A6CD0+index);s32 level;u8 *q;u8 id;u8 status;s32 error;u32 buttons;
 level=OSDisableInterrupts();DEBUGPrint((s32)"Received ack!\n");
 q=*(u8**)((u8*)lbl_804A6CD0+index);memcpy(arg2,q+(q[0x8C8]==0)*0x60+0xA0,0x60);
 buttons=(u32)arg1[1]|((u32)arg1[2]<<8);
 buttons&=0x9F1F;
 ((T_fn_802C9340_arg2 *)arg2)->f0=buttons|(((T_fn_802C9340_arg2 *)arg2)->f0&0x6000);
 if(arg2[0x28]!=p[0x8C1]){arg2[0x28]=p[0x8C1];((T_fn_802C9340_arg2 *)arg2)->f29=-4;}
 status=arg1[4];id=arg1[3];error=(status==0)?0:-3;
 DEBUGPrint((s32)"ack --> report ID = %02x, error code = %d\n",id,status);
 if(p[0x987]==id){
 if(((T_fn_802C9340_p *)p)->f89C_fn){((T_fn_802C9340_p *)p)->f89C_fn(arg0,error);((T_fn_802C9340_p *)p)->f89C=0;}
 ((T_fn_802C9340_p *)p)->f8BC=0;
 }else DEBUGPrint((s32)"invalid ack!\n");
 OSRestoreInterrupts(level);
}

#pragma global_optimizer on

typedef struct HidStatus { u16 button; s16 accX, accY, accZ; HidDPDObject obj[4]; u8 dev; s8 err; } HidStatus;
f64 sin(f64); f64 cos(f64);

void __parse_dpd_data(s32 chan, void **out, u32 mode, void *arg3, s32 len) {
    HidStatus** p_status = (HidStatus**)out;
    u8* p_data = (u8*)arg3;
    u8 i;
    u8 x;
    u8 y;
    u8 xy;
    f32 a;
    f32 b;

    if (((u8*)lbl_804A6CD0[chan])[0x994]) {
        (*p_status)->err = -4;
        return;
    }

    if (mode == 3) {
        for (i = 0; i < 4; i++) {
            if (i * 3 + 2 < len) {
                x = *(p_data + i * 3);
                y = *(p_data + i * 3 + 1);
                xy = *(p_data + i * 3 + 2);

                (*p_status)->obj[i].x = (s16)((s16)((s16)(((u16)x) & 0xFF) | (u16)(((u16)xy & 0x30) << 4)));
                (*p_status)->obj[i].y = (s16)(768 - 1 - (s16)((s16)(((u16)y) & 0xFF) | (u16)(((u16)xy & 0xC0) << 2)));
                (*p_status)->obj[i].size = (u16)(((xy & 0xF) & 0xFF));
                (*p_status)->obj[i].size = (u8)((f32)((*p_status)->obj[i].size) * (f32)((*p_status)->obj[i].size) * 3.141592f);
                if ((*p_status)->obj[i].size == 0 || (*p_status)->obj[i].x == (s16)(1024 - 1) ||
                    (*p_status)->obj[i].y == (s16)(768 - 1)) {
                    (*p_status)->obj[i].x = (s16)0;
                    (*p_status)->obj[i].y = (s16)(768 - 1);
                    (*p_status)->obj[i].size = 0;
                }
                (*p_status)->obj[i].traceId = i;
            } else {
                (*p_status)->obj[i].x = (s16)0;
                (*p_status)->obj[i].y = (s16)(768 - 1);
                (*p_status)->obj[i].size = 0;
                (*p_status)->obj[i].traceId = i;
            }
        }
    } else if (mode == 1) {
        for (i = 0; i < 4; i++) {
            x = *(p_data + i * 3 - (i / 2));
            y = *(p_data + i * 3 - (i / 2) + 1);
            xy = *(p_data + (i / 2) * 5 + 2);

            if ((i % 2) == 0) {
                (*p_status)->obj[i].x = (s16)((s16)((s16)(((u16)x) & 0xFF) | (u16)(((u16)(xy & 0x30)) << 4)));
                (*p_status)->obj[i].y = (s16)(768 - 1 - (s16)((s16)(((u16)y) & 0xFF) | (u16)(((u16)(xy & 0xC0)) << 2)));
            } else {
                (*p_status)->obj[i].x = (s16)((s16)((s16)(((u16)x) & 0xFF) | (u16)(((u16)(xy & (u8)(0x30 >> 4))) << 8)));
                (*p_status)->obj[i].y = (s16)(768 - 1 - (s16)((s16)(((u16)y) & 0xFF) | (u16)(((u16)(xy & (u8)(0xC0 >> 4))) << 6)));
            }
            if ((*p_status)->obj[i].x == (s16)(1024 - 1) || (*p_status)->obj[i].y == (s16)(768 - 1)) {
                (*p_status)->obj[i].x = (s16)0;
                (*p_status)->obj[i].y = (s16)(768 - 1);
                (*p_status)->obj[i].size = 0;
            } else {
                (*p_status)->obj[i].size = 12;
            }
            (*p_status)->obj[i].traceId = i;
        }
    }

    for (i = 0; i < 4; i++) {
        if ((*p_status)->obj[i].x != 0 || (*p_status)->obj[i].y != (768 - 1)) {
            HidStatus* p_cur = *p_status;
            a = (((f32)(*p_status)->obj[i].x) + lbl_804AA400[chan] - lbl_804AA420[chan]);
            b = (((f32)p_cur->obj[i].y) + lbl_804AA410[chan] - lbl_804AA430[chan]);
            p_cur->obj[i].x =
                (s16)((f32)((f32)a * (f32)cos(-1.0f * lbl_804AA440[chan])) - (f32)((f32)b * (f32)sin(-1.0f * lbl_804AA440[chan])) + lbl_804AA420[chan]);
            (*p_status)->obj[i].y =
                (s16)((f32)((f32)a * (f32)sin(-1.0f * lbl_804AA440[chan])) + (f32)((f32)b * (f32)cos(-1.0f * lbl_804AA440[chan])) + lbl_804AA430[chan]);
        }
    }
}
#pragma global_optimizer reset

#pragma push
#pragma global_optimizer on

typedef struct Rec8_802C9920 { u8 p0[0x8]; s16 f8; s16 fA; union { s16 fC; u16 fC_u; }; u8 fE; } Rec8_802C9920;
typedef struct Rec12_802C9920 { u8 p0[0x2A]; s16 f2A; s16 f2C; s16 f2E; s16 f30; u16 f32; u8 f34; } Rec12_802C9920;
void __parse_dpdex_data(s32 arg0,void **arg1,s32 arg2,void *arg3,s32 arg4) {
extern const f32 lbl_80575320;
s32 b=arg2*12;
s32 a=(u8)arg2*8;
s8 *d=arg3;
u8 v;
u8 *p;
u8 *q;
s16 x;
s32 y;
x=(u16)(u8)d[0]; y=(d[2]<<4)&0x300;
((Rec8_802C9920 *)((u8*)*arg1+a))->f8=x|y;
x=(u16)(u8)d[1]; y=(d[2]<<2)&0x300;
((Rec8_802C9920 *)((u8*)*arg1+a))->fA=0x2FF-(s16)(x|y);
((Rec12_802C9920 *)((u8*)*arg1+b))->f32=((s16)((d[7]<<8)&0xFF00)|(u8)d[8])<<6;
((Rec12_802C9920 *)((u8*)*arg1+b))->f34=d[2]&15;
v=(u8)d[3]; ((Rec12_802C9920 *)((u8*)*arg1+b))->f2A=(s8)v==-1?0:v;
v=(u8)d[4]; ((Rec12_802C9920 *)((u8*)*arg1+b))->f2C=(s8)v==-1?0:v;
v=(u8)d[5]; ((Rec12_802C9920 *)((u8*)*arg1+b))->f2E=(s8)v==-1?0:v;
v=(u8)d[6]; ((Rec12_802C9920 *)((u8*)*arg1+b))->f30=(s8)v==-1?0:v;
p=(u8*)*arg1+b; ((Rec12_802C9920 *)p)->f2A=((Rec12_802C9920 *)p)->f2A*8;
((Rec12_802C9920 *)((u8*)*arg1+b))->f2C=0x2FF-(s16)(((Rec12_802C9920 *)((u8*)*arg1+b))->f2C*8);
((Rec12_802C9920 *)((u8*)*arg1+b))->f2E*=8;
((Rec12_802C9920 *)((u8*)*arg1+b))->f30=0x2FF-(s16)(((Rec12_802C9920 *)((u8*)*arg1+b))->f30*8);
v=((Rec12_802C9920 *)((u8*)*arg1+b))->f34;
((Rec8_802C9920 *)((u8*)*arg1+a))->fC=(s16)(3.141592f*((f32)(s8)v*(f32)(s8)v));
q=(u8*)*arg1;
p=q+a;
if(!((Rec8_802C9920 *)p)->fC_u || ((Rec8_802C9920 *)p)->f8==0x3FF || ((Rec8_802C9920 *)p)->fA==0x2FF || (s32)((Rec12_802C9920 *)(q+b))->f34==15) {
((Rec8_802C9920 *)((u32)q+a))->f8=0;
((Rec8_802C9920 *)((u8*)*arg1+a))->fA=0x2FF;
((Rec8_802C9920 *)((u8*)*arg1+a))->fC_u=0;
((Rec12_802C9920 *)((u8*)*arg1+b))->f32=0;
((Rec12_802C9920 *)((u8*)*arg1+b))->f34=0;
}
((Rec8_802C9920 *)((u8*)*arg1+a))->fE=arg2;
}

void __parse_cl_data(s32 chan, void **status, u8 format, void *data, s32 len)
{
  typedef struct 
  {
    u8 pad[0x2A];
    u16 button;
    s16 lx;
    s16 rx;
    s16 ly;
    s16 ry;
    u8 tl;
    u8 tr;
  } ClStatus;
  extern void *lbl_804A6CD0[];
  u8 *p = lbl_804A6CD0[chan];
  u8 *d = data;
  s16 v;
  s16 t;
  switch (format)
  {
    case 2:
      ((ClStatus *) (*status))->lx = (s16) (((s16) (((s16) (d[0] << 2)) & (~3))) | (d[4] & 3));
      ((ClStatus *) (*status))->ly = (s16) (((s16) (((s16) (d[1] << 2)) & (~3))) | (((s16) (d[4] >> 2)) & 3));
      ((ClStatus *) (*status))->rx = (s16) (((s16) (((s16) (d[2] << 2)) & (~3))) | (((s16) (d[4] >> 4)) & 3));
      ((ClStatus *) (*status))->ry = (s16) (((s16) (((s16) (d[3] << 2)) & (~3))) | ((s16) (d[4] >> 6)));
      ((ClStatus *) (*status))->tl = d[5];
      ((ClStatus *) (*status))->tr = (((u32) len) < 9) ? (0) : (d[6]);
      ((ClStatus *) (*status))->button = (((u32) len) < 9) ? (0) : (((d[7] << 8) | d[8]) ^ 0xFFFF);
      break;

    case 3:
      ((ClStatus *) (*status))->lx = ((s16) ((u16) d[0])) << 2;
      ((ClStatus *) (*status))->ly = ((s16) ((u16) d[1])) << 2;
      ((ClStatus *) (*status))->rx = ((s16) ((u16) d[2])) << 2;
      ((ClStatus *) (*status))->ry = ((s16) ((u16) d[3])) << 2;
      ((ClStatus *) (*status))->tl = d[4];
      ((ClStatus *) (*status))->tr = d[5];
      ((ClStatus *) (*status))->button = (((u32) len) < 8) ? (0) : (((d[6] << 8) | d[7]) ^ 0xFFFF);
      break;

    default:
      ((ClStatus *) (*status))->lx = (s16) ((d[0] & 0x3F) << 4);
      ((ClStatus *) (*status))->rx = (s16) ((d[1] & 0x3F) << 4);
      { s16 a=d[0]>>3,b=d[1]>>5; a&=0x18; b&=6; ((ClStatus *)(*status))->ly=(s16)((s16)(d[2]>>7)|(a|b))<<5; }
      ((ClStatus *) (*status))->ry = (s16) ((d[2] & 0x1F) << 5);
      ((ClStatus *) (*status))->tl = (u8) (((((s16) (d[2] >> 2)) & 0x18) | (d[3] >> 5)) << 3);
      ((ClStatus *) (*status))->tr = (u8) ((d[3] & 0x1F) << 3);
      { u16 button; button = (u16)(d[4] * 256); button = (button & 0xFF00) | d[5]; ((ClStatus *)(*status))->button=button ^ 0xFFFF; }
      break;

  }

  if (p[0x8C1] == 2)
  {
    ((ClStatus *) (*status))->lx -= 0x200;
    ((ClStatus *) (*status))->rx -= 0x200;
    ((ClStatus *) (*status))->ly -= 0x200;
    ((ClStatus *) (*status))->ry -= 0x200;
  }
  else
  {
    ((ClStatus *) (*status))->lx -= 0x200;
    ((ClStatus *) (*status))->rx -= 0x200;
  }
  if (p[0x911] == 0)
  {
    p[0x911] = 1;
    ((T_initExtension802C7420_q *)p)->f882 = ((ClStatus *) (*status))->lx;
    ((T_initExtension802C7420_q *)p)->f888 = ((ClStatus *) (*status))->rx;
    if (p[0x8C1] == 2)
    {
      ((T_initExtension802C7420_q *)p)->f88E = ((ClStatus *) (*status))->ly;
      ((T_initExtension802C7420_q *)p)->f894 = ((ClStatus *) (*status))->ry;
      p[0x89A] = ((ClStatus *) (*status))->tl;
      p[0x89B] = ((ClStatus *) (*status))->tr;
    }
    else
    {
      ((T_initExtension802C7420_q *)p)->f88E = 0;
      ((T_initExtension802C7420_q *)p)->f894 = 0;
      p[0x89A] = 0;
      p[0x89B] = 0;
    }
  }
  v = ((ClStatus *) (*status))->lx - (((T_initExtension802C7420_q *)p)->f882);
  t = v;
  if (v < (-0x200))
  {
    t = -0x200;
  }
  if (v > 0x1FF)
  {
    t = 0x1FF;
  }
  ((ClStatus *) (*status))->lx = t;
  v = ((ClStatus *) (*status))->rx - (((T_initExtension802C7420_q *)p)->f888);
  t = v;
  if (v < (-0x200))
  {
    t = -0x200;
  }
  if (v > 0x1FF)
  {
    t = 0x1FF;
  }
  ((ClStatus *) (*status))->rx = t;
  if (p[0x8C1] == 2)
  {
    v = ((ClStatus *) (*status))->ly - (((T_initExtension802C7420_q *)p)->f88E);
    t = v;
    if (v < (-0x200))
    {
      t = -0x200;
    }
    if (v > 0x1FF)
    {
      t = 0x1FF;
    }
    ((ClStatus *) (*status))->ly = t;
    v = ((ClStatus *) (*status))->ry - (((T_initExtension802C7420_q *)p)->f894);
    t = v;
    if (v < (-0x200))
    {
      t = -0x200;
    }
    if (v > 0x1FF)
    {
      t = 0x1FF;
    }
    ((ClStatus *) (*status))->ry = t;
    v = ((ClStatus *) (*status))->tl - p[0x89A];
    t = v;
    if (v < 0)
    {
      t = 0;
    }
    if (v > 0xFF)
    {
      t = 0xFF;
    }
    ((ClStatus *) (*status))->tl = t;
    v = ((ClStatus *) (*status))->tr - p[0x89B];
    t = v;
    if (v < 0)
    {
      t = 0;
    }
    if (v > 0xFF)
    {
      t = 0xFF;
    }
    ((ClStatus *) (*status))->tr = t;
  }
  if (_devCmpt[chan] != 0)
  {
    ((ClStatus *) (*status))->ly = 0;
    ((ClStatus *) (*status))->ry = 0;
    ((ClStatus *) (*status))->tl = 0;
    ((ClStatus *) (*status))->tr = 0;
  }
}

#pragma pop

typedef struct ClExt_802CA070 { u8 p0[0x2A]; u16 f2A; u16 f2C; u16 f2E; u16 f30; u16 f32; u8 f34; u8 p35[0x1]; u16 f36; u16 f38; u16 f3A; u16 f3C; u16 f3E; u8 f40; u8 p41[0x1]; u16 f42; u16 f44; u8 f46; u8 f47; u8 f48; u8 f49; } ClExt_802CA070;
void __parse_vs_data(s32 arg0, void **arg1, u8 arg2, void *arg3, s32 len) {
u16 low, high;
u8 *data=arg3;
((ClExt_802CA070 *)(*arg1))->f40=data[0];
((ClExt_802CA070 *)(*arg1))->f36=(u16)(data[1]<<2) | (data[6] >> 6);
{low=data[6];high=data[2];low>>=4;high<<=2;((ClExt_802CA070 *)(*arg1))->f38=(high&0xFFFC)|(low&3);}
{low=data[6];high=data[3];low>>=2;high<<=2;((ClExt_802CA070 *)(*arg1))->f3A=(high&0xFFFC)|(low&3);}
((ClExt_802CA070 *)(*arg1))->f3C=((data[4]*4)&0xFFFC) | ((data[6] >> 0)&3);
((ClExt_802CA070 *)(*arg1))->f3E=(u16)(data[5]<<2) | (data[7] >> 6);
((ClExt_802CA070 *)(*arg1))->f34=data[8];
((ClExt_802CA070 *)(*arg1))->f2A=(u16)(data[9]<<2) | (data[14] >> 6);
{low=data[14];high=data[10];low>>=4;high<<=2;((ClExt_802CA070 *)(*arg1))->f2C=(high&0xFFFC)|(low&3);}
{low=data[14];high=data[11];low>>=2;high<<=2;((ClExt_802CA070 *)(*arg1))->f2E=(high&0xFFFC)|(low&3);}
((ClExt_802CA070 *)(*arg1))->f30=((data[12]*4)&0xFFFC) | ((data[14] >> 0)&3);
((ClExt_802CA070 *)(*arg1))->f32=(u16)(data[13]<<2) | (data[15] >> 6);
((ClExt_802CA070 *)(*arg1))->f42=((u16)(data[7]<<4)&0xF3F0)|((u16)(data[15]>>2)&15);
((ClExt_802CA070 *)(*arg1))->f46=data[15]&3;
if((u32)len<21){
((ClExt_802CA070 *)(*arg1))->f44=0;
((ClExt_802CA070 *)(*arg1))->f47=0;
((ClExt_802CA070 *)(*arg1))->f48=0;
((ClExt_802CA070 *)(*arg1))->f49=0;
}else{
((ClExt_802CA070 *)(*arg1))->f44=(u16)(data[16]<<2)|(data[17]>>6);
((ClExt_802CA070 *)(*arg1))->f47=data[18]&7;
((ClExt_802CA070 *)(*arg1))->f48=data[19];
((ClExt_802CA070 *)(*arg1))->f49=data[20];
}
}
#pragma scheduling 602

void __a1_30_data_type(u8 chan, u8 *data, T_fn_802CA230_out *out) {
    T_initExtension802C7420_q *p = lbl_804A6CD0[chan];
    out->f0 = (data[1] | (data[2] << 8)) & 0x9F1F;
    out->f28 = p->f8C1;
    if (((s32)p->f8B8) == 0) out->f29 = 0;
    else out->f29 = -4;
    p->f848 = (data[1] >> 7) & 1;
}
#pragma scheduling reset

void __a1_31_data_type(u8 chan, u8 *data, T_fn_802CA290_out *out) {
    T_initExtension802C7420_q *p = lbl_804A6CD0[chan];
    T_initExtension802C7420_q *q;
    out->f0 = (u16)((u16)(((u16)((u16)(data[1]) & 0xFF) | (u16)((u16)(data[2] << 8) & 0xFF00))) & (u16)0x9F1F);
    out->f28 = p->f8C1;
    if (p->f8B8 <= 1) out->f29 = 0;
    else out->f29 = -4;
    p->f848 = (data[1] >> 7) & 1;
    q = lbl_804A6CD0[chan];
    out->f2 = (s16)((s16)((s16)(data[3] << 2) & ~3) | ((data[1] >> 5) & 3)) - q->f874;
    out->f4 = (s16)((s16)((s16)(data[4] << 2) & ~3) | (s16)((data[2] >> 4) & 2)) - q->f876;
    out->f6 = (s16)((s16)((s16)(data[5] << 2) & ~3) | (s16)((data[2] >> 5) & 2)) - q->f878;
}

/* unit-local structs (m2 fork A) */
#define N_fn_802CA3A0_q_MEMBERS \
    u8 p0[0x882]; \
    s16 f882; \
    u8 p884[0x4]; \
    s16 f888; \
    u8 p88A[0x4]; \
    s16 f88E; \
    s16 f890; \
    s16 f892;
typedef struct N_fn_802CA3A0_q { N_fn_802CA3A0_q_MEMBERS } N_fn_802CA3A0_q;
void __a1_32_data_type(u8 chan,u8 *data,void *arg2) {
 M2C_UNK memcpy(void*,void*,s32);
 s32 memcmp(void*,void*,s32);
 void WPADiDecode(s32,void*,u16,s32);
 void __parse_cl_data(s32,void**,u8,void*,s32);
 void *out=arg2;
 u8 *p=lbl_804A6CD0[chan],*q;
 T_fn_802CA3A0_dst3 *dst;
 T_fn_802CA3A0_dst3 *dst2;
 T_fn_802CA3A0_dst3 *dst3;
 u32 state;
 s16 y,x,y2,x2;
 ((T_fn_802CA3A0_dst3 *)arg2)->f0=((data[2]<<8)|data[1])&0x9f1f;
 state=((T_initExtension802C7420_q *)p)->f8B8;
 if(state==0 || state==3 || state==6 || state==10)((T_fn_802CA3A0_dst3 *)arg2)->f29=0;
 else ((T_fn_802CA3A0_dst3 *)arg2)->f29=-4;
 ((T_fn_802CA3A0_dst3 *)arg2)->f28=p[0x8c1];
 ((T_initExtension802C7420_q *)p)->f848=(data[1]>>7)&1;
 memcpy(lbl_804AA450,data+3,8);
 WPADiDecode(chan,data+3,8,0);
 if(((T_initExtension802C7420_q *)p)->f840!=0) {
 if(p[0x8c1]==1) {
 q=lbl_804A6CD0[chan];
 ((T_fn_802CA3A0_dst3 *)out)->f30=data[3]; ((T_fn_802CA3A0_dst3 *)out)->f31=data[4];
 ((T_fn_802CA3A0_dst3 *)out)->f2A=(s16)((s16)((s16)(data[5]<<2)&~3)|((s16)(data[8]>>2)&3))-((N_fn_802CA3A0_q *)q)->f88E;
 ((T_fn_802CA3A0_dst3_2 *)out)->f2C=(s16)((s16)((s16)(data[6]<<2)&~3)|((s16)(data[8]>>4)&3))-((N_fn_802CA3A0_q *)q)->f890;
 ((T_fn_802CA3A0_dst3 *)out)->f2E=(s16)((s16)((s16)(data[7]<<2)&~3)|(s16)(data[8]>>6))-((N_fn_802CA3A0_q *)q)->f892;
 ((T_fn_802CA3A0_dst3 *)out)->f0|=(~data[8]<<13)&0x6000;
 if(q[0x911]==0) {
 q[0x911]=1;
 ((N_fn_802CA3A0_q *)q)->f882=(s8)((T_fn_802CA3A0_dst3 *)out)->f30;
 ((N_fn_802CA3A0_q *)q)->f888=(s8)((T_fn_802CA3A0_dst3 *)out)->f31;
 }
 dst=(T_fn_802CA3A0_dst3 *)(out);
 x=dst->f30-(u8)((N_fn_802CA3A0_q *)q)->f882;
 y=x; if(x<-128)y=-128; if(x>127)y=127; dst->f30=y;
 dst2=(T_fn_802CA3A0_dst3 *)(out);
 x2=dst2->f31-(u8)((N_fn_802CA3A0_q *)q)->f888;
 y2=x2; if(x2<-128)y2=-128; if(x2>127)y2=127; dst2->f31=y2;
 }else if(p[0x8c1]==2)__parse_cl_data(chan,&out,p[0x8c2],data+3,8);
 else if(p[0x8c1]==16) {
 dst3=(T_fn_802CA3A0_dst3 *)(out);
 dst3->f2C=data[5];dst3->f2D=data[6];
 dst3->f2A=((data[9]<<8)|data[10])^0xffff;
 }
 if(memcmp(lbl_804AA450,(void*)lbl_803D7B60,8)==0 && ((T_fn_802CA3A0_dst3 *)arg2)->f29==0)((T_fn_802CA3A0_dst3 *)arg2)->f29=-7;
 }
}

void __a1_33_data_type(u8 chan,u8 *data,void *arg2) {
void __parse_dpd_data(s32,void**,u32,void*,s32);
void *out=arg2;
void *p=lbl_804A6CD0[chan];
void *q;
((T_fn_802CA6C0_out *)arg2)->f0=((data[2]<<8)|data[1])&0x9F1F;
((T_fn_802CA6C0_out *)out)->f28=((T_initExtension802C7420_q *)p)->f8C1;
if(((T_initExtension802C7420_q *)p)->f8B8<=2) ((T_fn_802CA6C0_out *)out)->f29=0;
else ((T_fn_802CA6C0_out *)out)->f29=-4;
((T_initExtension802C7420_q *)p)->f848=(data[1]>>7)&1;
q=lbl_804A6CD0[chan];
((T_fn_802CA6C0_out *)out)->f2=(s16)((s16)((s16)(data[3]<<2)&~3)|((data[1]>>5)&3))-((T_initExtension802C7420_q *)q)->f874;

((T_fn_802CA6C0_out *)out)->f4=(s16)((s16)((s16)(data[4]<<2)&~3)|(s16)((data[2]>>4)&2))-((T_initExtension802C7420_q *)q)->f876;

((T_fn_802CA6C0_out *)out)->f6=(s16)((s16)((s16)(data[5]<<2)&~3)|(s16)((data[2]>>5)&2))-((T_initExtension802C7420_q *)q)->f878;
__parse_dpd_data(chan,&out,((T_initExtension802C7420_q *)p)->f8CB,data+6,12);
}

void __a1_34_data_type(u8 chan, u8 *data, u8 *out) {
    extern void *lbl_804A6CD0[];
    extern u8 lbl_804AA450[];
    extern const u8 lbl_803D7B60[];
    M2C_UNK memcpy(void *, void *, s32);
    s32 memcmp(void *, void *, s32);
    void WPADiDecode(s32, void *, u16, s32);
    u8 *p = lbl_804A6CD0[chan];
    s32 v;

    ((T_fn_802CA810_out *)out)->f0 = (u16)((data[2] << 8) | data[1]) & 0x9F1F;
    if (((T_initExtension802C7420_q *)p)->f8B8 == 12) {
        ((T_fn_802CA810_out *)out)->f29 = 0;
    } else {
        ((T_fn_802CA810_out *)out)->f29 = -4;
    }
    out[0x28] = p[0x8C1];
    ((T_initExtension802C7420_q *)p)->f848 = (data[1] >> 7) & 1;
    memcpy(lbl_804AA450, data + 3, 0x13);
    WPADiDecode(chan, data + 3, 0x13, 0);
    if (((T_initExtension802C7420_q *)p)->f840 != 0) {
        if (p[0x8C1] == 3) {
            ((T_fn_802CA810_out *)out)->f2A = (data[3] << 8) | data[4];
            ((T_fn_802CA810_out *)out)->f2C = (data[5] << 8) | data[6];
            ((T_fn_802CA810_out *)out)->f2E = (data[7] << 8) | data[8];
            ((T_fn_802CA810_out *)out)->f30 = (data[9] << 8) | data[10];
            out[0x32] = data[11];
            out[0x33] = data[13];
            v = out[0x33] * 2;
            if (v >= 260) {
                p[0x98F] = 4;
            } else if ((u32)(v - 250) <= 9) {
                p[0x98F] = 3;
            } else if ((u32)(v - 240) <= 9) {
                p[0x98F] = 2;
            } else if ((u32)(v - 212) <= 27) {
                p[0x98F] = 1;
            } else {
                p[0x98F] = 0;
            }
            if (p[0x911] == 0) p[0x911] = 1;
        }
        if (memcmp(lbl_804AA450, (void *)lbl_803D7B60, 0x13) == 0 && ((T_fn_802CA810_out *)out)->f29 == 0) {
            ((T_fn_802CA810_out *)out)->f29 = -7;
        }
    }
}

/* unit-local structs (m2 fork A) */
#define N_fn_802CA9F0_cal_MEMBERS \
    u8 p0[0x874]; \
    s16 f874; \
    s16 f876; \
    s16 f878; \
    u8 p87A[0x2];
typedef struct N_fn_802CA9F0_cal { N_fn_802CA9F0_cal_MEMBERS } N_fn_802CA9F0_cal;
#define N_fn_802CA9F0_q_MEMBERS \
    u8 p0[0x882]; \
    s16 f882; \
    u8 p884[0x4]; \
    s16 f888; \
    u8 p88A[0x4]; \
    s16 f88E; \
    s16 f890; \
    s16 f892;
typedef struct N_fn_802CA9F0_q { N_fn_802CA9F0_q_MEMBERS } N_fn_802CA9F0_q;
void __a1_35_data_type(u8 chan,u8 *data,void *arg2) {
 M2C_UNK memcpy(void*,void*,s32);
 s32 memcmp(void*,void*,s32);
 void WPADiDecode(s32,void*,u16,s32);
 void __parse_cl_data(s32,void**,u8,void*,s32);
 T_fn_802CA9F0_dst2 *original=(T_fn_802CA9F0_dst2 *)(arg2);
 u32 index;
 u8 *p=lbl_804A6CD0[chan],*q,*cal;
 T_fn_802CA9F0_dst2 *dst;
 T_fn_802CA9F0_dst2 *dst2;
 void *dst3;
 u32 state;
 s16 y,x,y2,x2;
 original->f0=((data[2]<<8)|data[1])&0x9f1f;
 state=((T_initExtension802C7420_q *)p)->f8B8;
 if(state<=1 || state-3<=1 || state-6<=1 || state==13)original->f29=0;
 else original->f29=-4;
 original->f28=p[0x8c1];
 ((T_initExtension802C7420_q *)p)->f848=(data[1]>>7)&1;
 index=(u8)chan*4; cal=*(u8**)((u8*)lbl_804A6CD0+index);
original->f2=(s16)((s16)((s16)(data[3]<<2)&~3)|((data[1]>>5)&3))-((N_fn_802CA9F0_cal *)cal)->f874;
original->f4=(s16)((s16)((s16)(data[4]<<2)&~3)|(s16)((data[2]>>4)&2))-((N_fn_802CA9F0_cal *)cal)->f876;
original->f6=(s16)((s16)((s16)(data[5]<<2)&~3)|(s16)((data[2]>>5)&2))-((N_fn_802CA9F0_cal *)cal)->f878;
memcpy(lbl_804AA450,data+6,16);
 WPADiDecode(chan,data+6,16,0);
 if(((T_initExtension802C7420_q *)p)->f840!=0) {
 if(p[0x8c1]==1) {
 q=*(u8**)((u8*)lbl_804A6CD0+index);
 ((T_fn_802CA9F0_dst2 *)arg2)->f30=data[6]; ((T_fn_802CA9F0_dst2 *)arg2)->f31=data[7];
 ((T_fn_802CA9F0_dst2 *)arg2)->f2A=(s16)((s16)((s16)(data[8]<<2)&~3)|((s16)(data[11]>>2)&3))-((N_fn_802CA9F0_q *)q)->f88E;
 ((T_fn_802CA9F0_dst2 *)arg2)->f2C=(s16)((s16)((s16)(data[9]<<2)&~3)|((s16)(data[11]>>4)&3))-((N_fn_802CA9F0_q *)q)->f890;
 ((T_fn_802CA9F0_dst2 *)arg2)->f2E=(s16)((s16)((s16)(data[10]<<2)&~3)|(s16)(data[11]>>6))-((N_fn_802CA9F0_q *)q)->f892;
 ((T_fn_802CA9F0_dst2 *)arg2)->f0|=(~data[11]<<13)&0x6000;
 if(q[0x911]==0) {
 q[0x911]=1;
 ((N_fn_802CA9F0_q *)q)->f882=(s8)((T_fn_802CA9F0_dst2 *)arg2)->f30;
 ((N_fn_802CA9F0_q *)q)->f888=(s8)((T_fn_802CA9F0_dst2 *)arg2)->f31;
 }
 dst=(T_fn_802CA9F0_dst2 *)(arg2);
 x=dst->f30-(u8)((N_fn_802CA9F0_q *)q)->f882;
 y=x; if(x<-128)y=-128; if(x>127)y=127; dst->f30=y;
 dst2=(T_fn_802CA9F0_dst2 *)(arg2);
 x2=dst2->f31-(u8)((N_fn_802CA9F0_q *)q)->f888;
 y2=x2; if(x2<-128)y2=-128; if(x2>127)y2=127; dst2->f31=y2;
 }else if(p[0x8c1]==2)__parse_cl_data(chan,&arg2,p[0x8c2],data+6,16);
 else if(p[0x8c1]==4) __parse_vs_data(chan,&arg2,(u8)((T_initExtension802C7420_q *)p)->f8B8,data+6,16);
 if(memcmp(lbl_804AA450,(void*)lbl_803D7B60,16)==0 && original->f29==0)original->f29=-7;
 }
}

void __a1_36_data_type(u8 arg0,u8 *arg1,void *arg2) {
void __parse_dpd_data(s32,void**,u32,void*,s32);
void WPADiDecode(s32,void*,u16,s32);
M2C_UNK memcpy(void*,void*,s32);
s32 memcmp(void*,void*,s32);
void *sp8=arg2;
u8 *p=lbl_804A6CD0[(u8)arg0];
((T_fn_802CAD90_sp8 *)arg2)->f0=(u16)((u16)(((u16)((u16)(arg1[1]) & 0xFF) | (u16)((u16)(arg1[2] << 8) & 0xFF00))) & (u16)0x9F1F);
((T_fn_802CAD90_sp8 *)sp8)->f29=-4;
((T_fn_802CAD90_sp8 *)sp8)->f28=p[0x8C1];
((T_initExtension802C7420_q *)p)->f848=(arg1[1]>>7)&1;
__parse_dpd_data(arg0,&sp8,p[0x8CB],(u8*)((s32)arg1+3),10);
memcpy(lbl_804AA450,arg1+13,9);
WPADiDecode(arg0,arg1+13,9,0);
if(((T_initExtension802C7420_q *)p)->f840 && memcmp(lbl_804AA450,(void*)lbl_803D7B60,9)==0 && ((T_fn_802CAD90_sp8 *)sp8)->f29==0) ((T_fn_802CAD90_sp8 *)sp8)->f29=-7;
}
#pragma global_optimizer on

void __a1_37_data_type(u8 chan,u8 *data,void *arg2) {
 void __parse_dpd_data(s32,void**,u32,void*,s32);
 M2C_UNK memcpy(void*,void*,s32);
 s32 memcmp(void*,void*,s32);
 void WPADiDecode(s32,void*,u16,s32);
 void __parse_cl_data(s32,void**,u8,void*,s32);
 void *base;
 void *out;
 u8 *p,*q;
 T_fn_802CAEA0_dst2 *dst;
 T_fn_802CAEA0_dst2 *dst2;
 void *dst3;
 u32 state;
 s16 y,x,y2,x2;
 out=arg2; base=arg2;
 p=lbl_804A6CD0[(s32)chan];
 ((T_fn_802CAEA0_dst2 *)arg2)->f0=((data[2]<<8)|data[1])&0x9f1f;
 state=((T_fn_802CAEA0_p *)p)->f8B8;
 if(state<=8 || state==11 || state==15)((T_fn_802CAEA0_dst2 *)base)->f29=0;
 else ((T_fn_802CAEA0_dst2 *)base)->f29=-4;
 ((T_fn_802CAEA0_dst2 *)base)->f28=p[0x8c1];
 ((T_fn_802CAEA0_p *)p)->f848=(data[1]>>7)&1;
 q=lbl_804A6CD0[chan];
 ((T_fn_802CAEA0_dst2 *)base)->f2=(s16)((s16)((s16)(data[3]<<2)&~3)|((data[1]>>5)&3))-((T_initExtension802C7420_q *)q)->f874;
 ((T_fn_802CAEA0_dst2 *)base)->f4=(s16)((s16)((s16)(data[4]<<2)&~3)|(s16)((data[2]>>4)&2))-((T_initExtension802C7420_q *)q)->f876;
 ((T_fn_802CAEA0_dst2 *)base)->f6=(s16)((s16)((s16)(data[5]<<2)&~3)|(s16)((data[2]>>5)&2))-((T_initExtension802C7420_q *)q)->f878;
 __parse_dpd_data(chan,&base,p[0x8cb],data+6,10);
 memcpy(lbl_804AA450,data+16,6);
 WPADiDecode(chan,data+16,6,0);
 if(((T_fn_802CAEA0_p *)p)->f840!=0) {
 if(p[0x8c1]==1) {
 q=lbl_804A6CD0[chan];
 ((T_fn_802CAEA0_dst2 *)out)->f30=data[16]; ((T_fn_802CAEA0_dst2 *)out)->f31=data[17];
 ((T_fn_802CAEA0_dst2 *)out)->f2A=(s16)((s16)((s16)(data[18]<<2)&~3)|((s16)(data[21]>>2)&3))-((T_initExtension802C7420_q *)q)->f88E;
 ((T_fn_802CAEA0_dst2 *)out)->f2C=(s16)((s16)((s16)(data[19]<<2)&~3)|((s16)(data[21]>>4)&3))-((T_initExtension802C7420_q *)q)->f890;
 ((T_fn_802CAEA0_dst2 *)out)->f2E=(s16)((s16)((s16)(data[20]<<2)&~3)|(s16)(data[21]>>6))-((T_initExtension802C7420_q *)q)->f892;
 ((T_fn_802CAEA0_dst2 *)out)->f0|=(~data[21]<<13)&0x6000;
 if(q[0x911]==0) {
 q[0x911]=1;
 ((T_initExtension802C7420_q *)q)->f882=(s8)((T_fn_802CAEA0_dst2 *)out)->f30;
 ((T_initExtension802C7420_q *)q)->f888=(s8)((T_fn_802CAEA0_dst2 *)out)->f31;
 }
 dst=(T_fn_802CAEA0_dst2 *)(out);
 x=dst->f30-(u8)((T_initExtension802C7420_q *)q)->f882;
 y=x; if(x<-128)y=-128; if(x>127)y=127; dst->f30=y;
 dst2=(T_fn_802CAEA0_dst2 *)(out);
 x2=dst2->f31-(u8)((T_initExtension802C7420_q *)q)->f888;
 y2=x2; if(x2<-128)y2=-128; if(x2>127)y2=127; dst2->f31=y2;
 }else if(p[0x8c1]==2 || (u8)(p[0x8c1]+0xef)<=1)__parse_cl_data(chan,&out,p[0x8c2],data+16,6);
 if(memcmp(lbl_804AA450,(void*)lbl_803D7B60,6)==0 && ((T_fn_802CAEA0_dst2 *)base)->f29==0)((T_fn_802CAEA0_dst2 *)base)->f29=-7;
 }
}
#pragma global_optimizer reset

void __a1_3d_data_type(s32 arg0,u8 *arg1,void *arg2) {
 void __parse_vs_data(s32,void**,u8,void*,s32);
 void WPADiDecode(s32,void*,u16,s32);
 M2C_UNK memcpy(void*,void*,s32);
 s32 memcmp(void*,void*,s32);
 void *sp8=arg2;
 u8 *p=lbl_804A6CD0[(u8)arg0];
 if(((T_initExtension802C7420_q *)p)->f8B8==0xE) ((T_fn_802CB250_sp8 *)arg2)->f29=0;
 else ((T_fn_802CB250_sp8 *)arg2)->f29=-4;
 ((T_fn_802CB250_sp8 *)arg2)->f28=p[0x8C1];
 memcpy(lbl_804AA450,arg1+1,0x15);
 WPADiDecode(arg0,arg1+1,0x15,0);
 if(((T_initExtension802C7420_q *)p)->f840) {
  if(p[0x8C1]==4) __parse_vs_data(arg0,&sp8,(u8)((T_initExtension802C7420_q *)p)->f8B8,arg1+1,0x15);
  if(memcmp(lbl_804AA450,(void*)lbl_803D7B60,0x15)==0 && ((T_fn_802CB250_sp8 *)arg2)->f29==0) ((T_fn_802CB250_sp8 *)arg2)->f29=-7;
 }
}

void __a1_3e_data_type(s32 arg0,u8 *arg1,s32 input) {
M2C_UNK memset(void*,s32,s32);
void __parse_dpdex_data(s32,void**,s32,void*,s32);
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
u8 *flags=_recv_3e;
T_fn_802CB370_out *arg2=(void*)input;

void *out=(void*)arg2;
s32 p=(s32)lbl_804A6CD0[(u8)arg0];
T_initExtension802C7420_q *q;
s32 level;
u32 type;
if(!flags[arg0] && !_recv_3f[arg0]) memset((void*)arg2,0,0x60);
arg2->f0=((arg1[2]<<8)|arg1[1])&0x9F1F;
type=((T_fn_802CB370_p *)p)->f8B8;
if(type<=1 || type==9) arg2->f29=0;
else arg2->f29=-4;
arg2->f28=((T_fn_802CB370_p *)p)->f8C1;
((T_fn_802CB370_p *)p)->f848=0;
q=lbl_804A6CD0[(u8)arg0];
arg2->f2=(s16)((s16)((s16)(arg1[3]<<2)&~3)|(s16)((arg1[1]>>6)&2))-q->f874;
arg2->f6=(s16)((s16)((s16)(arg1[2]<<3)&~255)|((arg1[1]<<1)&0xC0))|arg2->f6;
__parse_dpdex_data(arg0,&out,0,arg1+4,0);
__parse_dpdex_data(arg0,&out,1,arg1+13,0);
level=OSDisableInterrupts();
flags[arg0]=1;
if(flags[arg0] && _recv_3f[arg0]) {
arg2->f6-=((T_fn_802CB370_p *)p)->f878;
((T_fn_802CB370_p *)p)->f8C8=!((T_fn_802CB370_p *)p)->f8C8;
_recv_3f[arg0]=0;
flags[arg0]=0;
}
OSRestoreInterrupts(level);
}

void __a1_3f_data_type(s32 arg0,u8 *arg1,s32 input) {
M2C_UNK memset(void*,s32,s32);
void __parse_dpdex_data(s32,void**,s32,void*,s32);
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
u8 *flags=_recv_3e;
T_fn_802CB530_out *arg2=(void*)input;

void *out=(void*)arg2;
s32 p=(s32)lbl_804A6CD0[(u8)arg0];
T_initExtension802C7420_q *q;
s32 level;
u32 type;
if(!flags[arg0] && !_recv_3f[arg0]) memset((void*)arg2,0,0x60);
arg2->f0=((arg1[2]<<8)|arg1[1])&0x9F1F;
type=((T_fn_802CB530_p *)p)->f8B8;
if(type<=1 || type==9) arg2->f29=0;
else arg2->f29=-4;
arg2->f28=((T_fn_802CB530_p *)p)->f8C1;
((T_fn_802CB530_p *)p)->f848=0;
q=lbl_804A6CD0[(u8)arg0];
arg2->f4=(s16)((s16)((s16)(arg1[3]<<2)&~3)|(s16)((arg1[1]>>6)&2))-q->f876;
arg2->f6=(s16)(((arg1[2]>>1)&48)|((arg1[1]>>3)&12))|arg2->f6;
__parse_dpdex_data(arg0,&out,2,arg1+4,0);
__parse_dpdex_data(arg0,&out,3,arg1+13,0);
level=OSDisableInterrupts();
_recv_3f[arg0]=1;
if(flags[arg0] && _recv_3f[arg0]) {
arg2->f6-=((T_fn_802CB530_p *)p)->f878;
((T_fn_802CB530_p *)p)->f8C8=!((T_fn_802CB530_p *)p)->f8C8;
_recv_3f[arg0]=0;
flags[arg0]=0;
}
OSRestoreInterrupts(level);
}

void __a1_unused_report(void) {

}

void WPADiCreateKey(s32 arg0);

void WPADiCreateKeyFor3rd(s32 chan);
void WPADiDecode(s32 chan,void *buffer,u16 length,s32 address);

s32 WUDIsLinkedWBC(void);

M2C_UNK memcpy(void*,void*,s32);

s32 WPADiSendWriteData(void *arg0, s32 arg1, s32 arg2, s32 arg3, void (*arg4)(s32, s32));

