/* Functions from 0x802C7420 to 0x802CB6E4, a part of text_802BE5A0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "revolution/wpad.h"
static inline u32 ReadButtons802C9010(u32 low, u8 high) { return low | ((u32)high << 8); }

extern WPADControlBlock *lbl_804A6CD0[4];

void __wpadAbortInitExtension(s32, s32);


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




void __a1_20_status_report(s32,u8*,WPADRxStatus*);
void __a1_21_user_data(s32,u8*,WPADRxStatus*);
void __a1_22_ack(s32,u8*,WPADRxStatus*);
void __a1_30_data_type(u8,u8*,WPADRxStatus*);
void __a1_31_data_type(u8,u8*,WPADRxStatus*);
void __a1_32_data_type(u8,u8*,WPADRxStatus*);
void __a1_33_data_type(u8,u8*,WPADRxStatus*);
void __a1_34_data_type(u8,u8*,WPADRxStatus*);
void __a1_35_data_type(u8,u8*,WPADRxStatus*);
void __a1_36_data_type(u8,u8*,WPADRxStatus*);
void __a1_37_data_type(u8,u8*,WPADRxStatus*);
void __a1_3d_data_type(s32,u8*,WPADRxStatus*);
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
    WPADControlBlock *q=lbl_804A6CD0[chan];
    WPADiClearQueue(&q->extCmdQueue);
    WPADiSendSetReportType(&q->extCmdQueue, q->dataFormat, q->savePower, __wpadAbortInitExtension);
    q->unk_0x98D = 1;
    WPADiSendWriteDataCmd(&q->extCmdQueue, 0x55, 0x04A400F0, __wpadAbortInitExtension);
    WPADiSendWriteDataCmd(&q->extCmdQueue, 0, 0x04A400FB, __wpadAbortInitExtension);
    WPADiSendReadData(&q->extCmdQueue, q->wmReadDataBuf, 6, 0x04A400FA, __wpadAbortInitExtension);
}
void __wpadAbortInitExtension(s32 chan, s32 result) {
    void DEBUGPrint(s32, ...);
    extern u8 _retryCnt[4];
    extern u8 lbl_80417940[];
    WPADControlBlock *p=lbl_804A6CD0[chan];
    u8 status;

    if (result == 0) {
        return;
    }
    WPADiClearQueue(&p->extCmdQueue);
    p->unk_0x98D = 0;
    if (result == -1) {
        status = 0xFD;
    } else if (p->wpInfo.attach != 0) {
        if (_retryCnt[chan]++ < 0x20) {
            initExtension802C7420(chan);
            return;
        }
        status = 0xFC;
    } else {
        DEBUGPrint((s32)"detaching extension during initialization.\n");
        WPADiSendSetReportType(&p->extCmdQueue, p->dataFormat, p->savePower, 0);
        return;
    }
    p->devType = status;
    p->lastDevType = status;
    p->extTimerOn = 0;
    if (p->extensionCB != NULL) {
        p->extensionCB(chan,status);
    }
}

f64 atan(f64);
f64 tan(f64);
void DEBUGPrint(s32, ...);

void __wpadGetDevConfig(s32 chan, s32 result) {
    WPADControlBlock* p_wpd = lbl_804A6CD0[chan];
    u8* p_buf = p_wpd->wmReadDataPtr;
    u8 checkSum;
    u8 i;
    int j;
    int index;
    DPDObject obj[4];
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
        p_wpd->devConfig.dpd[i].x = dummyObjX[i];
        p_wpd->devConfig.dpd[i].y = dummyObjY[i];
        p_wpd->devConfig.dpd[i].size = (u16)p_wpd->defaultDpdSize;
        p_wpd->devConfig.dpd[i].traceId = i;
    }

    p_wpd->devConfig.accX0g = 530;
    p_wpd->devConfig.accY0g = 530;
    p_wpd->devConfig.accZ0g = 530;
    p_wpd->devConfig.accX1g = 636;
    p_wpd->devConfig.accY1g = 636;
    p_wpd->devConfig.accZ1g = 636;
    p_wpd->devConfig.volume = 0;
    p_wpd->devConfig.motor = 0;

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
                obj[0].size = (u16)p_wpd->defaultDpdSize;
                obj[0].traceId = 0;

                obj[1].x = (s16)((s16)((s16)(((u16)(p_buf[index + 3])) & 0xFF) | (u16)(((u16)(p_buf[index + 2] & (u8)(0x30 >> 4))) << 8)));
                obj[1].y = (s16)(768 - 1 -
                                 (s16)((s16)(((u16)(p_buf[index + 4])) & 0xFF) | (u16)(((u16)(p_buf[index + 2] & (u8)(0xC0 >> 4))) << 6)));
                obj[1].size = (u16)p_wpd->defaultDpdSize;
                obj[1].traceId = 1;

                obj[2].x = (s16)((s16)((s16)(((u16)(p_buf[index + 5])) & 0xFF) | (u16)(((u16)(p_buf[index + 7] & 0x30)) << 4)));
                obj[2].y =
                    (s16)(768 - 1 - (s16)((s16)(((u16)(p_buf[index + 6])) & 0xFF) | (u16)(((u16)(p_buf[index + 7] & 0xC0)) << 2)));
                obj[2].size = (u16)p_wpd->defaultDpdSize;
                obj[2].traceId = 2;

                obj[3].x = (s16)((s16)((s16)(((u16)(p_buf[index + 8])) & 0xFF) | (u16)(((u16)(p_buf[index + 7] & (u8)(0x30 >> 4))) << 8)));
                obj[3].y = (s16)(768 - 1 -
                                 (s16)((s16)(((u16)(p_buf[index + 9])) & 0xFF) | (u16)(((u16)(p_buf[index + 7] & (u8)(0xC0 >> 4))) << 6)));
                obj[3].size = (u16)p_wpd->defaultDpdSize;
                obj[3].traceId = 3;

                for (j = 0; j < 4; j++) {
                    if ((obj[j].x < (s16)(1024 / 2)) && (obj[j].y < (s16)(768 / 2))) {
                        p_wpd->devConfig.dpd[0].x = obj[j].x;
                        p_wpd->devConfig.dpd[0].y = obj[j].y;
                        p_wpd->devConfig.dpd[0].size = obj[j].size;
                        p_wpd->devConfig.dpd[0].traceId = obj[j].traceId;
                    }
                    if ((obj[j].x > (s16)(1024 / 2)) && (obj[j].y < (s16)(768 / 2))) {
                        p_wpd->devConfig.dpd[1].x = obj[j].x;
                        p_wpd->devConfig.dpd[1].y = obj[j].y;
                        p_wpd->devConfig.dpd[1].size = obj[j].size;
                        p_wpd->devConfig.dpd[1].traceId = obj[j].traceId;
                    }
                    if ((obj[j].x > (s16)(1024 / 2)) && (obj[j].y > (s16)(768 / 2))) {
                        p_wpd->devConfig.dpd[2].x = obj[j].x;
                        p_wpd->devConfig.dpd[2].y = obj[j].y;
                        p_wpd->devConfig.dpd[2].size = obj[j].size;
                        p_wpd->devConfig.dpd[2].traceId = obj[j].traceId;
                    }
                    if ((obj[j].x < (s16)(1024 / 2)) && (obj[j].y > (s16)(768 / 2))) {
                        p_wpd->devConfig.dpd[3].x = obj[j].x;
                        p_wpd->devConfig.dpd[3].y = obj[j].y;
                        p_wpd->devConfig.dpd[3].size = obj[j].size;
                        p_wpd->devConfig.dpd[3].traceId = obj[j].traceId;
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
        x[i] = (f32)(p_wpd->devConfig.dpd[i].x);
        y[i] = (f32)(p_wpd->devConfig.dpd[i].y);
        difaveX += p_wpd->devConfig.dpd[i].x - dummyObjX[i];
        difaveY += p_wpd->devConfig.dpd[i].y - dummyObjY[i];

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
            p_wpd->devConfig.accX0g = (s16)((u16)(((u16)(p_buf[index + 0]) << 2) & 0xFFFC) | (u16)(((u16)(p_buf[index + 3]) >> 4) & 3));
            p_wpd->devConfig.accY0g = (s16)((u16)(((u16)(p_buf[index + 1]) << 2) & 0xFFFC) | (u16)(((u16)(p_buf[index + 3]) >> 2) & 3));
            p_wpd->devConfig.accZ0g = (s16)((u16)(((u16)(p_buf[index + 2]) << 2) & 0xFFFC) | (u16)(((u16)(p_buf[index + 3])) & 3));
            p_wpd->devConfig.accX1g = (s16)((u16)(((u16)(p_buf[index + 4]) << 2) & 0xFFFC) | (u16)(((u16)(p_buf[index + 7]) >> 4) & 3));
            p_wpd->devConfig.accY1g = (s16)((u16)(((u16)(p_buf[index + 5]) << 2) & 0xFFFC) | (u16)(((u16)(p_buf[index + 7]) >> 2) & 3));
            p_wpd->devConfig.accZ1g = (s16)((u16)(((u16)(p_buf[index + 6]) << 2) & 0xFFFC) | (u16)(((u16)(p_buf[index + 7])) & 3));
            p_wpd->devConfig.volume = (u8)(p_buf[index + 8] & (u8)0x7F);
            p_wpd->devConfig.motor = (u8)(p_buf[index + 8] & (u8)0x80);
            break;
        } else {
            DEBUGPrint((s32)"Acc is broken.\n");
        }
    }
    DEBUGPrint((s32)"0G:  accX = %d,  accY = %d,  accZ = %d\n", p_wpd->devConfig.accX0g, p_wpd->devConfig.accY0g, p_wpd->devConfig.accZ0g);
    DEBUGPrint((s32)"1G:  accX = %d,  accY = %d,  accZ = %d\n", p_wpd->devConfig.accX1g, p_wpd->devConfig.accY1g, p_wpd->devConfig.accZ1g);
    DEBUGPrint((s32)"Volume: %d,   Motor: %d\n", p_wpd->devConfig.volume, p_wpd->devConfig.motor);
}

void __wpadGetExtConfig(s32 arg0, s32 arg1) {
void DEBUGPrint(s32,...);
u8 *msg=(u8*)lbl_804178C0;
WPADControlBlock *temp_r30;
s32 var_r0;
u8 *temp_r5,*temp_r3_2,*temp_r3_3;
void (*temp_r12)(s32,s32);
s32 var_r4, var_r6, var_r7, var_r8;
u8 temp_r3;
u8 high;
    temp_r30 = lbl_804A6CD0[arg0];
    var_r0 = -1;
    temp_r5 = temp_r30->wmReadDataPtr;
    switch (arg1) {                                 /* switch 1; irregular */
    case -1:                                        /* switch 1 */
        temp_r30->devType = 0xFDU;
        temp_r30->lastDevType = 0xFD;
        temp_r30->extTimerOn = 0;
        break;
    case 0:                                         /* switch 1 */
        temp_r30->devType = (u8) _devType[arg0];
        break;
    default:                                        /* switch 1 */
        temp_r30->devType = 0xFCU;
        temp_r30->lastDevType = 0xFC;
        temp_r30->extTimerOn = 0;
        break;
    }
    temp_r30->devMode = (u8) _devMode[arg0];
    if ((u8) (temp_r30->devType + 0xFF) <= 1U) {
        var_r6 = 0;
        var_r4 = 0;
        do {
            var_r8=0;
            for(var_r7=var_r4;var_r7<var_r4+14;var_r7++)var_r8+=temp_r5[var_r7];
            if((u8)(var_r8+0x55)==temp_r5[var_r4+14] && (u8)(var_r8+0xAA)==temp_r5[var_r4+15])var_r0=var_r4;
            var_r6 += 1;
            var_r4 += 0x10;
        } while (var_r6 < 2);
        temp_r3 = temp_r30->devType;
        switch ((s32) temp_r3) {                    /* switch 2; irregular */
        case 1:                                     /* switch 2 */
            if (var_r0 < 0) {
                DEBUGPrint((s32)"check sum error.\n");
                temp_r30->extConfig.u.fs.accX0g = 0x200;
                temp_r30->extConfig.u.fs.accY0g = 0x200;
                temp_r30->extConfig.u.fs.accZ0g = 0x200;
                temp_r30->extConfig.u.fs.accX1g = 0x2CC;
                temp_r30->extConfig.u.fs.accY1g = 0x2CC;
                temp_r30->extConfig.u.fs.accZ1g = 0x2CC;
            } else {
                temp_r3_2 = (u8*)(var_r0 + (s32)temp_r5);
                high=temp_r5[var_r0];
                temp_r30->extConfig.u.fs.accX0g = (high << 2) | ((temp_r3_2[3] >> 4) & 3);
                temp_r30->extConfig.u.fs.accY0g = (temp_r3_2[1] << 2) | ((temp_r3_2[3] >> 2) & 3);
                temp_r30->extConfig.u.fs.accZ0g = (temp_r3_2[2] << 2) | ((temp_r3_2[3] >> 0) & 3);
                temp_r30->extConfig.u.fs.accX1g = (temp_r3_2[4] << 2) | ((temp_r3_2[7] >> 4) & 3);
                temp_r30->extConfig.u.fs.accY1g = (temp_r3_2[5] << 2) | ((temp_r3_2[7] >> 2) & 3);
                temp_r30->extConfig.u.fs.accZ1g = (temp_r3_2[6] << 2) | ((temp_r3_2[7] >> 0) & 3);
                temp_r30->extConfig.u.fs.stickXMax = (s16) (s8) temp_r3_2[0x8];
                temp_r30->extConfig.u.fs.stickXMin = (s16) (s8) temp_r3_2[0x9];
                temp_r30->extConfig.u.fs.stickYMax = (s16) (s8) temp_r3_2[0xB];
                temp_r30->extConfig.u.fs.stickYMin = (s16) (s8) temp_r3_2[0xC];
                if ((s32) temp_r30->calibrated == 0) {
                    temp_r30->extConfig.u.fs.stickXCenter = (s16) (s8) temp_r3_2[0xA];
                    temp_r30->extConfig.u.fs.stickYCenter = (s16) (s8) temp_r3_2[0xD];
                }
                DEBUGPrint((s32)"0G:  fsaccX = %d,  fsaccY = %d,  fsaccZ = %d\n", temp_r30->extConfig.u.fs.accX0g, temp_r30->extConfig.u.fs.accY0g, temp_r30->extConfig.u.fs.accZ0g);
                DEBUGPrint((s32)"1G:  fsaccX = %d,  fsaccY = %d,  fsaccZ = %d\n", temp_r30->extConfig.u.fs.accX1g, temp_r30->extConfig.u.fs.accY1g, temp_r30->extConfig.u.fs.accZ1g);
                DEBUGPrint((s32)"FS:  X = %d,  X max = %d,  X min = %d\n", temp_r30->extConfig.u.fs.stickXCenter, temp_r30->extConfig.u.fs.stickXMax, temp_r30->extConfig.u.fs.stickXMin);
                DEBUGPrint((s32)"FS:  Y = %d,  Y max = %d,  Y min = %d\n", temp_r30->extConfig.u.fs.stickYCenter, temp_r30->extConfig.u.fs.stickYMax, temp_r30->extConfig.u.fs.stickYMin);
            }
            break;
        case 2:                                     /* switch 2 */
            temp_r3_3 = (u8*)(var_r0 + (s32)temp_r5);
            temp_r30->extConfig.u.fs.stickXMax = (s16) (s8) *(temp_r5 + var_r0);
            temp_r30->extConfig.u.fs.stickXMin = (s16) (s8) temp_r3_3[0x1];
            temp_r30->extConfig.u.fs.stickYMax = (s16) (s8) temp_r3_3[0x3];
            temp_r30->extConfig.u.fs.stickYMin = (s16) (s8) temp_r3_3[0x4];
            temp_r30->extConfig.u.fs.accZ0g = (s16) (s8) temp_r3_3[0x6];
            temp_r30->extConfig.u.fs.accY0g = (s16) (s8) temp_r3_3[0x7];
            temp_r30->extConfig.u.fs.accZ1g = (s16) (s8) temp_r3_3[0x9];
            temp_r30->extConfig.u.fs.accY1g = (s16) (s8) temp_r3_3[0xA];
            if ((s32) temp_r30->calibrated == 0) {
                temp_r30->extConfig.u.fs.stickXCenter = (s16) (s8) temp_r3_3[0x2];
                temp_r30->extConfig.u.fs.stickYCenter = (s16) (s8) temp_r3_3[0x5];
                temp_r30->extConfig.u.fs.accX0g = (s16) (s8) temp_r3_3[0x8];
                temp_r30->extConfig.u.fs.accX1g = (s16) (s8) temp_r3_3[0xB];
                temp_r30->extConfig.u.cl.triggerLZero = (u8) temp_r3_3[0xC];
                temp_r30->extConfig.u.cl.triggerRZero = (u8) temp_r3_3[0xD];
            }
            DEBUGPrint((s32)"CL:  X = %d,  X max = %d,  X min = %d\n", temp_r30->extConfig.u.fs.stickXCenter, temp_r30->extConfig.u.fs.stickXMax, temp_r30->extConfig.u.fs.stickXMin);
            DEBUGPrint((s32)"CL:  Y = %d,  Y max = %d,  Y min = %d\n", temp_r30->extConfig.u.fs.stickYCenter, temp_r30->extConfig.u.fs.stickYMax, temp_r30->extConfig.u.fs.stickYMin);
            DEBUGPrint((s32)"CR:  X = %d,  X max = %d,  X min = %d\n", temp_r30->extConfig.u.fs.accX0g, temp_r30->extConfig.u.fs.accZ0g, temp_r30->extConfig.u.fs.accY0g);
            DEBUGPrint((s32)"CR:  Y = %d,  Y max = %d,  Y min = %d\n", temp_r30->extConfig.u.fs.accX1g, temp_r30->extConfig.u.fs.accZ1g, temp_r30->extConfig.u.fs.accY1g);
            DEBUGPrint((s32)"LR:  L = %d,  R = %d\n", (s16) temp_r30->extConfig.u.cl.triggerLZero, (s16) temp_r30->extConfig.u.cl.triggerRZero);
            break;
        }
    }
    if (((u8) temp_r30->devType != 3) || ((u16) temp_r30->wmReadLength != 1)) {
        temp_r12 = temp_r30->cmdBlkCB;
        if ((temp_r12) && ((u32) temp_r12 == (u32) temp_r30->extensionCB)) {
            temp_r12(arg0,temp_r30->devType);
            temp_r30->cmdBlkCB = NULL;
        }
    }
}

void __wpadGetExtType(s32 arg0, s32 arg1) {
void DEBUGPrint(s32,...);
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
    WPADControlBlock *temp_r28;
    WPADCmdQueue *temp_r27;
    u8 *temp_r29;

    strings=(u8*)lbl_804178C0;
    temp_r28 = lbl_804A6CD0[arg0];
    temp_r29 = temp_r28->wmReadDataPtr;
    temp_r27 = &temp_r28->extCmdQueue;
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
        DEBUGPrint((s32)"last : %d\n", temp_r28->lastDevType);
        if (((s32) temp_r28->extTimerOn != 0) && ((u8) temp_r28->lastDevType == (u8) *var_r29)) {
            if ((s32) temp_r28->calibrated != 0) {
                DEBUGPrint((s32)"Keep calibration!\n");
                temp_r28->calibrated = 1U;
            }
        } else {
            DEBUGPrint((s32)"Recalibration!\n");
            temp_r28->calibrated = 0U;
        }
        temp_r28->lastDevType = (u8) *var_r29;
        temp_r28->extTimerOn = 0U;
        temp_r3 = *var_r29;
        if ((u8) (temp_r3 + 5) <= 1U) {
            temp_r28->devType = temp_r3;
            temp_r28->devMode = (u8) *(_devMode + arg0);
            temp_r12 = temp_r28->extensionCB;
            if (temp_r12 != NULL) {
                temp_r12(arg0, temp_r28->devType);
            }
        } else {
            if (((u8) (temp_r3 + 0xFF) <= 3U) || ((u8) (temp_r3 + 0xEF) <= 1U)) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            if (var_r0 != 0) {
                temp_r28->unk_0x98D = 2;
                WPADiCreateKey(arg0);
            } else {
                temp_r28->unk_0x98D = 3;
                WPADiCreateKeyFor3rd(arg0);
            }
            WPADiSendWriteDataCmd(temp_r27, 0xAA, 0x04A400F0, &__wpadAbortInitExtension);
            WPADiSendWriteData(temp_r27, &temp_r28->encryptionKey[0], 6, 0x04A40040, &__wpadAbortInitExtension);
            WPADiSendWriteData(temp_r27, &temp_r28->encryptionKey[6], 6, 0x04A40046, &__wpadAbortInitExtension);
            WPADiSendWriteData(temp_r27, &temp_r28->encryptionKey[12], 4, 0x04A4004C, &__wpadAbortInitExtension);
            if ((u8) *var_r29 == 3) {
                WPADiSendWriteDataCmd(temp_r27, 0xAA, 0x04A400F1, &__wpadAbortInitExtension);
                WPADiSendWriteDataCmd(temp_r27, 0xAA, 0x04A400F1, &__wpadAbortInitExtension);
                WPADiSendWriteDataCmd(temp_r27, 0xAA, 0x04A400F1, &__wpadAbortInitExtension);
            }
            WPADiSendReadData(temp_r27, temp_r28->wmReadDataBuf, 0x20, 0x04A40020, temp_r28->extensionCB);
        }
    } else {
        temp_r28->devType = 0xFCU;
        temp_r28->devMode = 0U;
        temp_r28->lastDevType = 0xFCU;
        temp_r28->extTimerOn = 0U;
    }
}

void __wpadGetGameInfo(s32 chan, s32 result, s32 index) {
M2C_UNK memcpy(void *, void *, s32);
WPADControlBlock *p=lbl_804A6CD0[chan]; u8 *data=p->wmReadDataPtr; s32 i; u32 sum=0;
if(result==0) {
for(i=0;i<47;i++) sum+=data[i];
if(data[47]==(u8)(sum+0x55)) {memcpy(&p->gameInfo,data,0x38); p->gameInfoErr[(u8)index]=0;}
else p->gameInfoErr[(u8)index]=-4;
} else p->gameInfoErr[(u8)index]=-4;
}

char *WPADiHIDParser(u32 arg0,s32 data) {
s32 OSDisableInterrupts(void);
s32 OSRestoreInterrupts(s32);
M2C_UNK memset(void *,s32,s32);
void WPADiCopyOut(s32);
WPADRxStatus *buffer;
WPADControlBlock *state=lbl_804A6CD0[(u8)arg0];
s32 level;
s32 result=0;
u8 *arg1=(u8 *)data;
if((u8)(*arg1+0xE0)<=0x1F) {
level=OSDisableInterrupts();
buffer=&lbl_804A6CD0[(u8)arg0]->rxBufs[lbl_804A6CD0[(u8)arg0]->rxBufIndex];
if(*arg1!=0x3E && *arg1!=0x3F) memset(buffer,0,0x60);
lbl_804178C0[*arg1-0x20](arg0,arg1,buffer);
if(state->handshakeFinished==0) buffer->core.err=-4;
if(*arg1!=0x3E && *arg1!=0x3F) {
lbl_804A6CD0[(u8)arg0]->rxBufIndex=lbl_804A6CD0[(u8)arg0]->rxBufIndex==0;
}
OSRestoreInterrupts(level);
WPADiExcludeButton(arg0);
WPADiCopyOut(arg0);
} else result=-1;
return (char *)result;
}

void __a1_20_status_report(s32 chan,u8 *data,WPADRxStatus *out) {
extern u8 _retryCnt[4];
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
void DEBUGPrint(s32,...);
M2C_UNK memcpy(void *,void *,s32);
u32 index=(u8)chan*4;
u8 *table=(u8 *)lbl_804A6CD0;
WPADControlBlock *p=*(WPADControlBlock **)(table+index);
s32 level;
s32 old=p->wpInfo.attach;
u8 *q;
void (*callback)(s32,s32);
DEBUGPrint((s32)"Received report 20\n");
level=OSDisableInterrupts();
if(!p->handshakeFinished) { OSRestoreInterrupts(level);return; }
p->wpInfo.attach = (BOOL)((data[3] & (u8)0x2) >> 1);
p->wpInfo.lowBat = (BOOL)(data[3] & (u8)0x1);
p->wpInfo.led = (u8)((data[3] & (u8)0xF0) >> 4);
p->wpInfo.protocol = (u8)((data[5] & (u8)0xF) >> 4);
p->wpInfo.firmware = (u8)(data[5] & (u8)0xF0);
p->wpInfo.nearempty = (u8)((data[1] & (u8)0x80) >> 7);
p->wpInfo.dpd = (BOOL)((data[3] & (u8)0x8) >> 3);
p->wpInfo.speaker = (BOOL)((data[3] & (u8)0x4) >> 2);
if(p->devType==3)p->wpInfo.battery=p->unk_0x98F;
else if(data[6]>=0x55U)p->wpInfo.battery=4;
else if(data[6]>=0x44U)p->wpInfo.battery=3;
else if(data[6]>=0x33U)p->wpInfo.battery=2;
else if(data[6]>=3U)p->wpInfo.battery=1;
else p->wpInfo.battery=0;
if(p->wpInfo.attach) {
 if(!old) {
 DEBUGPrint((s32)"initialize attachment\n");
 _retryCnt[chan]=0;
 callback=p->extensionCB;
 initExtension802C7420((u8)chan);
 p->devType=255;p->devMode=0;
 if(callback)callback(chan,255);
 }
} else {
 p->devType=0;p->devMode=0;
 WPADiClearQueue(&p->extCmdQueue);
 WPADiSendSetReportType(&p->extCmdQueue,p->dataFormat,p->savePower,0);
 if(old) {
 p->extTimerOn=1;p->extTimer=300;
 { void (*cb)(s32,s32)=p->extensionCB;
 if(cb)cb(chan,0); }
 }
}
if(p->wpInfoOut) {
 memcpy(p->wpInfoOut,&p->wpInfo,24);
 p->wpInfoOut=NULL;
}
{ WPADControlBlock *state=*(WPADControlBlock **)(table+index);
memcpy(out,&state->rxBufs[(u32)__cntlzw(state->rxBufIndex)>>5],0x60); }
{ u32 buttons=data[1]; u32 high=data[2]; buttons=(buttons&~0xFF00)|((high<<8)&0xFF00); buttons&=0x9F1F;
out->core.button=buttons|(out->core.button&0x6000); }
if(out->core.dev!=p->devType) { out->core.dev=p->devType;out->core.err=-4; }
{ void (*cb)(s32,s32)=p->cmdBlkCB;
if(cb && p->statusReqBusy) {
 cb(chan,0);
 p->cmdBlkCB=NULL;
}
}
p->statusReqBusy=0;
OSRestoreInterrupts(level);
}
#pragma opt_propagation off

void __a1_21_user_data(s32 arg0,u8 *arg1,WPADRxStatus *arg2){
 s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);
 void DEBUGPrint(s32,...);M2C_UNK memcpy(void*,void*,s32);
 void WPADiDecode(s32,void*,u16,s32);
 void __wpadGetDevConfig(s32,s32);void __wpadGetExtConfig(s32,s32);void __wpadGetExtType(s32,s32);void __wpadGetGameInfo(s32,s32,s32);
 void **table;
 u8 *strings;
 s32 index;
 WPADControlBlock *p;
 s32 level;
 u32 word;
 u16 high;
 u32 address;
 u16 low;
 u8 count;
 s16 offset;
 WPADControlBlock *q;
 void (*callback)(s32,s32);
 index=(u8)arg0*4;
 strings=(u8*)lbl_804178C0;
 p=*(WPADControlBlock **)((u8 *)lbl_804A6CD0+index);
 level=OSDisableInterrupts();
 if(arg1[3]&15){
 DEBUGPrint((s32)"read error happens!\n");p->wmReadHadError=-1;
 callback=p->cmdBlkCB;
 if(callback){
 if(!p->extensionCB || p->extensionCB!=callback)callback(arg0,-3);
 p->cmdBlkCB=0;
 }
 p->status=0;
 }
 word=p->wmReadAddress;low=word;high=word>>16;
 count=(arg1[3]>>4)+1;address=(arg1[4]<<8)|arg1[5];
 offset=address-low;
 if(address>=low && (u16)address<=low+p->wmReadLength){
 memcpy(p->wmReadDataPtr+offset,arg1+6,count);
 if(low+p->wmReadLength==(u16)address+count){
 s32 error;
 DEBUGPrint((s32)"base addr: %08x\n",p->wmReadAddress);
 DEBUGPrint((s32)"length   : %d\n",p->wmReadLength);
 error=p->wmReadHadError<0?-3:0;
 DEBUGPrint((s32)"i2c = %04x\n",high);
 DEBUGPrint((s32)"enc = %d\n",p->unk_0x98D);
 if(high==0x4a4){
 DEBUGPrint((s32)"Access to extension register.\n");
 if((u8)(p->unk_0x98D+0xfe)<=1){
 DEBUGPrint((s32)"Decode!!!!\n");
 DEBUGPrint((s32)"    len = %d, addr = %04x\n",count,low);
 WPADiDecode(arg0,p->wmReadDataPtr,count,low);
 }
 }
 word=p->wmReadAddress;
 if((word==0 && p->oldFw==0)||(word==0x176c && p->oldFw==1))__wpadGetDevConfig(arg0,error);
 if(p->wmReadAddress==0x4a40020)__wpadGetExtConfig(arg0,error);
 if(p->wmReadAddress==0x4a400fa)__wpadGetExtType(arg0,error);
 if(p->wmReadAddress==0x2a)__wpadGetGameInfo(arg0,error,0);
 if(p->wmReadAddress==0x62)__wpadGetGameInfo(arg0,error,1);
 callback=p->cmdBlkCB;
 if(callback){callback(arg0,error);p->cmdBlkCB=0;}
 p->status=0;
 }
 }else DEBUGPrint((s32)"received data is out of range!\n");
 q=*(WPADControlBlock **)((u8 *)lbl_804A6CD0+index);
 memcpy(arg2,&q->rxBufs[(u32)__cntlzw(q->rxBufIndex)>>5],0x60);
 arg2->core.button=(ReadButtons802C9010(arg1[1],arg1[2])&0x9f1f)|(arg2->core.button&0x6000);
 if(arg2->core.dev!=p->devType){arg2->core.dev=p->devType;arg2->core.err=-4;}
 OSRestoreInterrupts(level);
}
#pragma opt_propagation reset

#pragma global_optimizer off

void __a1_22_ack(s32 arg0,u8 *arg1,WPADRxStatus *arg2) {
 s32 OSDisableInterrupts(void);M2C_UNK OSRestoreInterrupts(s32);void DEBUGPrint(s32,...);M2C_UNK memcpy(void*,void*,s32);
 u8 *strings=(u8*)lbl_804178C0;s32 index=(u8)arg0*4;WPADControlBlock *p=*(WPADControlBlock **)((u8 *)lbl_804A6CD0+index);s32 level;WPADControlBlock *q;u8 id;u8 status;s32 error;u32 buttons;
 level=OSDisableInterrupts();DEBUGPrint((s32)"Received ack!\n");
 q=*(WPADControlBlock **)((u8 *)lbl_804A6CD0+index);memcpy(arg2,&q->rxBufs[q->rxBufIndex==0],0x60);
 buttons=(u32)arg1[1]|((u32)arg1[2]<<8);
 buttons&=0x9F1F;
 arg2->core.button=buttons|(arg2->core.button&0x6000);
 if(arg2->core.dev!=p->devType){arg2->core.dev=p->devType;arg2->core.err=-4;}
 status=arg1[4];id=arg1[3];error=(status==0)?0:-3;
 DEBUGPrint((s32)"ack --> report ID = %02x, error code = %d\n",id,status);
 if(p->lastReportID==id){
 if(p->cmdBlkCB){p->cmdBlkCB(arg0,error);p->cmdBlkCB=0;}
 p->status=0;
 }else DEBUGPrint((s32)"invalid ack!\n");
 OSRestoreInterrupts(level);
}

#pragma global_optimizer on

f64 sin(f64); f64 cos(f64);

void __parse_dpd_data(s32 chan, WPADRxStatus **out, u32 mode, void *arg3, s32 len) {
    WPADRxStatus** p_status = out;
    u8* p_data = (u8*)arg3;
    u8 i;
    u8 x;
    u8 y;
    u8 xy;
    f32 a;
    f32 b;

    if (lbl_804A6CD0[chan]->dpdBusy) {
        (*p_status)->core.err = -4;
        return;
    }

    if (mode == 3) {
        for (i = 0; i < 4; i++) {
            if (i * 3 + 2 < len) {
                x = *(p_data + i * 3);
                y = *(p_data + i * 3 + 1);
                xy = *(p_data + i * 3 + 2);

                (*p_status)->core.obj[i].x = (s16)((s16)((s16)(((u16)x) & 0xFF) | (u16)(((u16)xy & 0x30) << 4)));
                (*p_status)->core.obj[i].y = (s16)(768 - 1 - (s16)((s16)(((u16)y) & 0xFF) | (u16)(((u16)xy & 0xC0) << 2)));
                (*p_status)->core.obj[i].size = (u16)(((xy & 0xF) & 0xFF));
                (*p_status)->core.obj[i].size = (u8)((f32)((*p_status)->core.obj[i].size) * (f32)((*p_status)->core.obj[i].size) * 3.141592f);
                if ((*p_status)->core.obj[i].size == 0 || (*p_status)->core.obj[i].x == (s16)(1024 - 1) ||
                    (*p_status)->core.obj[i].y == (s16)(768 - 1)) {
                    (*p_status)->core.obj[i].x = (s16)0;
                    (*p_status)->core.obj[i].y = (s16)(768 - 1);
                    (*p_status)->core.obj[i].size = 0;
                }
                (*p_status)->core.obj[i].traceId = i;
            } else {
                (*p_status)->core.obj[i].x = (s16)0;
                (*p_status)->core.obj[i].y = (s16)(768 - 1);
                (*p_status)->core.obj[i].size = 0;
                (*p_status)->core.obj[i].traceId = i;
            }
        }
    } else if (mode == 1) {
        for (i = 0; i < 4; i++) {
            x = *(p_data + i * 3 - (i / 2));
            y = *(p_data + i * 3 - (i / 2) + 1);
            xy = *(p_data + (i / 2) * 5 + 2);

            if ((i % 2) == 0) {
                (*p_status)->core.obj[i].x = (s16)((s16)((s16)(((u16)x) & 0xFF) | (u16)(((u16)(xy & 0x30)) << 4)));
                (*p_status)->core.obj[i].y = (s16)(768 - 1 - (s16)((s16)(((u16)y) & 0xFF) | (u16)(((u16)(xy & 0xC0)) << 2)));
            } else {
                (*p_status)->core.obj[i].x = (s16)((s16)((s16)(((u16)x) & 0xFF) | (u16)(((u16)(xy & (u8)(0x30 >> 4))) << 8)));
                (*p_status)->core.obj[i].y = (s16)(768 - 1 - (s16)((s16)(((u16)y) & 0xFF) | (u16)(((u16)(xy & (u8)(0xC0 >> 4))) << 6)));
            }
            if ((*p_status)->core.obj[i].x == (s16)(1024 - 1) || (*p_status)->core.obj[i].y == (s16)(768 - 1)) {
                (*p_status)->core.obj[i].x = (s16)0;
                (*p_status)->core.obj[i].y = (s16)(768 - 1);
                (*p_status)->core.obj[i].size = 0;
            } else {
                (*p_status)->core.obj[i].size = 12;
            }
            (*p_status)->core.obj[i].traceId = i;
        }
    }

    for (i = 0; i < 4; i++) {
        if ((*p_status)->core.obj[i].x != 0 || (*p_status)->core.obj[i].y != (768 - 1)) {
            WPADRxStatus* p_cur = *p_status;
            a = (((f32)(*p_status)->core.obj[i].x) + lbl_804AA400[chan] - lbl_804AA420[chan]);
            b = (((f32)p_cur->core.obj[i].y) + lbl_804AA410[chan] - lbl_804AA430[chan]);
            p_cur->core.obj[i].x =
                (s16)((f32)((f32)a * (f32)cos(-1.0f * lbl_804AA440[chan])) - (f32)((f32)b * (f32)sin(-1.0f * lbl_804AA440[chan])) + lbl_804AA420[chan]);
            (*p_status)->core.obj[i].y =
                (s16)((f32)((f32)a * (f32)sin(-1.0f * lbl_804AA440[chan])) + (f32)((f32)b * (f32)cos(-1.0f * lbl_804AA440[chan])) + lbl_804AA430[chan]);
        }
    }
}
#pragma global_optimizer reset

#pragma push
#pragma global_optimizer on

void __parse_dpdex_data(s32 arg0,WPADRxStatus **arg1,s32 arg2,void *arg3,s32 arg4) {
extern const f32 lbl_80575320;
s8 *d=arg3;
u8 v;
DPDObjEx *p;
DPDObject *o;
WPADRxStatus *q;
s16 x;
s32 y;
x=(u16)(u8)d[0]; y=(d[2]<<4)&0x300;
(*arg1)->ex.obj[(u8)arg2].x=x|y;
x=(u16)(u8)d[1]; y=(d[2]<<2)&0x300;
(*arg1)->ex.obj[(u8)arg2].y=0x2FF-(s16)(x|y);
(*arg1)->ex.exp[arg2].pixel=((s16)((d[7]<<8)&0xFF00)|(u8)d[8])<<6;
(*arg1)->ex.exp[arg2].radius=d[2]&15;
v=(u8)d[3]; (*arg1)->ex.exp[arg2].range_x1=(s8)v==-1?0:v;
v=(u8)d[4]; (*arg1)->ex.exp[arg2].range_y1=(s8)v==-1?0:v;
v=(u8)d[5]; (*arg1)->ex.exp[arg2].range_x2=(s8)v==-1?0:v;
v=(u8)d[6]; (*arg1)->ex.exp[arg2].range_y2=(s8)v==-1?0:v;
p=&(*arg1)->ex.exp[arg2]; p->range_x1=p->range_x1*8;
(*arg1)->ex.exp[arg2].range_y1=0x2FF-(s16)((*arg1)->ex.exp[arg2].range_y1*8);
(*arg1)->ex.exp[arg2].range_x2*=8;
(*arg1)->ex.exp[arg2].range_y2=0x2FF-(s16)((*arg1)->ex.exp[arg2].range_y2*8);
v=(*arg1)->ex.exp[arg2].radius;
(*arg1)->ex.obj[(u8)arg2].size=(s16)(3.141592f*((f32)(s8)v*(f32)(s8)v));
q=*arg1;
o=&q->ex.obj[(u8)arg2];
if(!o->size || o->x==0x3FF || o->y==0x2FF || (s32)q->ex.exp[arg2].radius==15) {
(*arg1)->ex.obj[(u8)arg2].x=0;
(*arg1)->ex.obj[(u8)arg2].y=0x2FF;
(*arg1)->ex.obj[(u8)arg2].size=0;
(*arg1)->ex.exp[arg2].pixel=0;
(*arg1)->ex.exp[arg2].radius=0;
}
(*arg1)->ex.obj[(u8)arg2].traceId=arg2;
}

void __parse_cl_data(s32 chan, WPADRxStatus **status, u8 format, void *data, s32 len)
{
  extern WPADControlBlock *lbl_804A6CD0[];
  WPADControlBlock *p=lbl_804A6CD0[chan];
  u8 *d = data;
  s16 v;
  s16 t;
  switch (format)
  {
    case 2:
      (*status)->cl.clLStickX = (s16) (((s16) (((s16) (d[0] << 2)) & (~3))) | (d[4] & 3));
      (*status)->cl.clRStickX = (s16) (((s16) (((s16) (d[1] << 2)) & (~3))) | (((s16) (d[4] >> 2)) & 3));
      (*status)->cl.clLStickY = (s16) (((s16) (((s16) (d[2] << 2)) & (~3))) | (((s16) (d[4] >> 4)) & 3));
      (*status)->cl.clRStickY = (s16) (((s16) (((s16) (d[3] << 2)) & (~3))) | ((s16) (d[4] >> 6)));
      (*status)->cl.clTriggerL = d[5];
      (*status)->cl.clTriggerR = (((u32) len) < 9) ? (0) : (d[6]);
      (*status)->cl.clButton = (((u32) len) < 9) ? (0) : (((d[7] << 8) | d[8]) ^ 0xFFFF);
      break;

    case 3:
      (*status)->cl.clLStickX = ((s16) ((u16) d[0])) << 2;
      (*status)->cl.clRStickX = ((s16) ((u16) d[1])) << 2;
      (*status)->cl.clLStickY = ((s16) ((u16) d[2])) << 2;
      (*status)->cl.clRStickY = ((s16) ((u16) d[3])) << 2;
      (*status)->cl.clTriggerL = d[4];
      (*status)->cl.clTriggerR = d[5];
      (*status)->cl.clButton = (((u32) len) < 8) ? (0) : (((d[6] << 8) | d[7]) ^ 0xFFFF);
      break;

    default:
      (*status)->cl.clLStickX = (s16) ((d[0] & 0x3F) << 4);
      (*status)->cl.clLStickY = (s16) ((d[1] & 0x3F) << 4);
      { s16 a=d[0]>>3,b=d[1]>>5; a&=0x18; b&=6; (*status)->cl.clRStickX=(s16)((s16)(d[2]>>7)|(a|b))<<5; }
      (*status)->cl.clRStickY = (s16) ((d[2] & 0x1F) << 5);
      (*status)->cl.clTriggerL = (u8) (((((s16) (d[2] >> 2)) & 0x18) | (d[3] >> 5)) << 3);
      (*status)->cl.clTriggerR = (u8) ((d[3] & 0x1F) << 3);
      { u16 button; button = (u16)(d[4] * 256); button = (button & 0xFF00) | d[5]; (*status)->cl.clButton=button ^ 0xFFFF; }
      break;

  }

  if (p->devType == 2)
  {
    (*status)->cl.clLStickX -= 0x200;
    (*status)->cl.clLStickY -= 0x200;
    (*status)->cl.clRStickX -= 0x200;
    (*status)->cl.clRStickY -= 0x200;
  }
  else
  {
    (*status)->cl.clLStickX -= 0x200;
    (*status)->cl.clLStickY -= 0x200;
  }
  if (p->calibrated == 0)
  {
    p->calibrated = 1;
    p->extConfig.u.cl.lStickXCenter = (*status)->cl.clLStickX;
    p->extConfig.u.cl.lStickYCenter = (*status)->cl.clLStickY;
    if (p->devType == 2)
    {
      p->extConfig.u.cl.rStickXCenter = (*status)->cl.clRStickX;
      p->extConfig.u.cl.rStickYCenter = (*status)->cl.clRStickY;
      p->extConfig.u.cl.triggerLZero = (*status)->cl.clTriggerL;
      p->extConfig.u.cl.triggerRZero = (*status)->cl.clTriggerR;
    }
    else
    {
      p->extConfig.u.cl.rStickXCenter = 0;
      p->extConfig.u.cl.rStickYCenter = 0;
      p->extConfig.u.cl.triggerLZero = 0;
      p->extConfig.u.cl.triggerRZero = 0;
    }
  }
  v = (*status)->cl.clLStickX - (p->extConfig.u.cl.lStickXCenter);
  t = v;
  if (v < (-0x200))
  {
    t = -0x200;
  }
  if (v > 0x1FF)
  {
    t = 0x1FF;
  }
  (*status)->cl.clLStickX = t;
  v = (*status)->cl.clLStickY - (p->extConfig.u.cl.lStickYCenter);
  t = v;
  if (v < (-0x200))
  {
    t = -0x200;
  }
  if (v > 0x1FF)
  {
    t = 0x1FF;
  }
  (*status)->cl.clLStickY = t;
  if (p->devType == 2)
  {
    v = (*status)->cl.clRStickX - (p->extConfig.u.cl.rStickXCenter);
    t = v;
    if (v < (-0x200))
    {
      t = -0x200;
    }
    if (v > 0x1FF)
    {
      t = 0x1FF;
    }
    (*status)->cl.clRStickX = t;
    v = (*status)->cl.clRStickY - (p->extConfig.u.cl.rStickYCenter);
    t = v;
    if (v < (-0x200))
    {
      t = -0x200;
    }
    if (v > 0x1FF)
    {
      t = 0x1FF;
    }
    (*status)->cl.clRStickY = t;
    v = (*status)->cl.clTriggerL - p->extConfig.u.cl.triggerLZero;
    t = v;
    if (v < 0)
    {
      t = 0;
    }
    if (v > 0xFF)
    {
      t = 0xFF;
    }
    (*status)->cl.clTriggerL = t;
    v = (*status)->cl.clTriggerR - p->extConfig.u.cl.triggerRZero;
    t = v;
    if (v < 0)
    {
      t = 0;
    }
    if (v > 0xFF)
    {
      t = 0xFF;
    }
    (*status)->cl.clTriggerR = t;
  }
  if (_devCmpt[chan] != 0)
  {
    (*status)->cl.clRStickX = 0;
    (*status)->cl.clRStickY = 0;
    (*status)->cl.clTriggerL = 0;
    (*status)->cl.clTriggerR = 0;
  }
}

#pragma pop

void __parse_vs_data(s32 arg0, WPADRxStatus **arg1, u8 arg2, void *arg3, s32 len) {
u16 low, high;
u8 *data=arg3;
(*arg1)->vs.at_0x40=data[0];
(*arg1)->vs.at_0x36[0]=(u16)(data[1]<<2) | (data[6] >> 6);
{low=data[6];high=data[2];low>>=4;high<<=2;(*arg1)->vs.at_0x36[1]=(high&0xFFFC)|(low&3);}
{low=data[6];high=data[3];low>>=2;high<<=2;(*arg1)->vs.at_0x36[2]=(high&0xFFFC)|(low&3);}
(*arg1)->vs.at_0x36[3]=((data[4]*4)&0xFFFC) | ((data[6] >> 0)&3);
(*arg1)->vs.at_0x36[4]=(u16)(data[5]<<2) | (data[7] >> 6);
(*arg1)->vs.at_0x34=data[8];
(*arg1)->vs.at_0x2A[0]=(u16)(data[9]<<2) | (data[14] >> 6);
{low=data[14];high=data[10];low>>=4;high<<=2;(*arg1)->vs.at_0x2A[1]=(high&0xFFFC)|(low&3);}
{low=data[14];high=data[11];low>>=2;high<<=2;(*arg1)->vs.at_0x2A[2]=(high&0xFFFC)|(low&3);}
(*arg1)->vs.at_0x2A[3]=((data[12]*4)&0xFFFC) | ((data[14] >> 0)&3);
(*arg1)->vs.at_0x2A[4]=(u16)(data[13]<<2) | (data[15] >> 6);
(*arg1)->vs.at_0x42=((u16)(data[7]<<4)&0xF3F0)|((u16)(data[15]>>2)&15);
(*arg1)->vs.vsButton=data[15]&3;
if((u32)len<21){
(*arg1)->vs.at_0x44=0;
(*arg1)->vs.at_0x47=0;
(*arg1)->vs.at_0x48=0;
(*arg1)->vs.at_0x49=0;
}else{
(*arg1)->vs.at_0x44=(u16)(data[16]<<2)|(data[17]>>6);
(*arg1)->vs.at_0x47=data[18]&7;
(*arg1)->vs.at_0x48=data[19];
(*arg1)->vs.at_0x49=data[20];
}
}
#pragma scheduling 602

void __a1_30_data_type(u8 chan, u8 *data, WPADRxStatus *out) {
    WPADControlBlock *p = lbl_804A6CD0[chan];
    out->core.button = (data[1] | (data[2] << 8)) & 0x9F1F;
    out->core.dev = p->devType;
    if (((s32)p->dataFormat) == 0) out->core.err = 0;
    else out->core.err = -4;
    p->wpInfo.nearempty = (data[1] >> 7) & 1;
}
#pragma scheduling reset

void __a1_31_data_type(u8 chan, u8 *data, WPADRxStatus *out) {
    WPADControlBlock *p = lbl_804A6CD0[chan];
    WPADControlBlock *q;
    out->core.button = (u16)((u16)(((u16)((u16)(data[1]) & 0xFF) | (u16)((u16)(data[2] << 8) & 0xFF00))) & (u16)0x9F1F);
    out->core.dev = p->devType;
    if (p->dataFormat <= 1) out->core.err = 0;
    else out->core.err = -4;
    p->wpInfo.nearempty = (data[1] >> 7) & 1;
    q = lbl_804A6CD0[chan];
    out->core.accX = (s16)((s16)((s16)(data[3] << 2) & ~3) | ((data[1] >> 5) & 3)) - q->devConfig.accX0g;
    out->core.accY = (s16)((s16)((s16)(data[4] << 2) & ~3) | (s16)((data[2] >> 4) & 2)) - q->devConfig.accY0g;
    out->core.accZ = (s16)((s16)((s16)(data[5] << 2) & ~3) | (s16)((data[2] >> 5) & 2)) - q->devConfig.accZ0g;
}

/* unit-local structs (m2 fork A) */
void __a1_32_data_type(u8 chan,u8 *data,WPADRxStatus *arg2) {
 M2C_UNK memcpy(void*,void*,s32);
 s32 memcmp(void*,void*,s32);
 void WPADiDecode(s32,void*,u16,s32);
 void __parse_cl_data(s32,WPADRxStatus**,u8,void*,s32);
 WPADRxStatus *out=arg2;
 WPADControlBlock *p=lbl_804A6CD0[chan],*q;
 WPADRxStatus *dst;
 WPADRxStatus *dst2;
 WPADRxStatus *dst3;
 u32 state;
 s16 y,x,y2,x2;
 arg2->core.button=((data[2]<<8)|data[1])&0x9f1f;
 state=p->dataFormat;
 if(state==0 || state==3 || state==6 || state==10)arg2->core.err=0;
 else arg2->core.err=-4;
 arg2->core.dev=p->devType;
 p->wpInfo.nearempty=(data[1]>>7)&1;
 memcpy(lbl_804AA450,data+3,8);
 WPADiDecode(chan,data+3,8,0);
 if(p->wpInfo.attach!=0) {
 if(p->devType==1) {
 q=lbl_804A6CD0[chan];
 out->fs.fsStickX=data[3]; out->fs.fsStickY=data[4];
 out->fs.fsAccX=(s16)((s16)((s16)(data[5]<<2)&~3)|((s16)(data[8]>>2)&3))-q->extConfig.u.fs.accX0g;
 out->fs.fsAccY=(s16)((s16)((s16)(data[6]<<2)&~3)|((s16)(data[8]>>4)&3))-q->extConfig.u.fs.accY0g;
 out->fs.fsAccZ=(s16)((s16)((s16)(data[7]<<2)&~3)|(s16)(data[8]>>6))-q->extConfig.u.fs.accZ0g;
 out->core.button|=(~data[8]<<13)&0x6000;
 if(q->calibrated==0) {
 q->calibrated=1;
 q->extConfig.u.fs.stickXCenter=(s8)out->fs.fsStickX;
 q->extConfig.u.fs.stickYCenter=(s8)out->fs.fsStickY;
 }
 dst=out;
 x=(u8)dst->fs.fsStickX-(u8)q->extConfig.u.fs.stickXCenter;
 y=x; if(x<-128)y=-128; if(x>127)y=127; dst->fs.fsStickX=y;
 dst2=out;
 x2=(u8)dst2->fs.fsStickY-(u8)q->extConfig.u.fs.stickYCenter;
 y2=x2; if(x2<-128)y2=-128; if(x2>127)y2=127; dst2->fs.fsStickY=y2;
 }else if(p->devType==2)__parse_cl_data(chan,&out,p->devMode,data+3,8);
 else if(p->devType==16) {
 dst3=out;
 dst3->tr.brake=data[5];dst3->tr.mascon=data[6];
 dst3->tr.trButton=((data[9]<<8)|data[10])^0xffff;
 }
 if(memcmp(lbl_804AA450,(void*)lbl_803D7B60,8)==0 && arg2->core.err==0)arg2->core.err=-7;
 }
}

void __a1_33_data_type(u8 chan,u8 *data,WPADRxStatus *arg2) {
void __parse_dpd_data(s32,WPADRxStatus**,u32,void*,s32);
WPADRxStatus *out=arg2;
WPADControlBlock *p=lbl_804A6CD0[chan];
WPADControlBlock *q;
arg2->core.button=((data[2]<<8)|data[1])&0x9F1F;
out->core.dev=p->devType;
if(p->dataFormat<=2) out->core.err=0;
else out->core.err=-4;
p->wpInfo.nearempty=(data[1]>>7)&1;
q=lbl_804A6CD0[chan];
out->core.accX=(s16)((s16)((s16)(data[3]<<2)&~3)|((data[1]>>5)&3))-q->devConfig.accX0g;

out->core.accY=(s16)((s16)((s16)(data[4]<<2)&~3)|(s16)((data[2]>>4)&2))-q->devConfig.accY0g;

out->core.accZ=(s16)((s16)((s16)(data[5]<<2)&~3)|(s16)((data[2]>>5)&2))-q->devConfig.accZ0g;
__parse_dpd_data(chan,&out,p->currentDpdCommand,data+6,12);
}

void __a1_34_data_type(u8 chan, u8 *data, WPADRxStatus *out) {
    extern WPADControlBlock *lbl_804A6CD0[];
    extern u8 lbl_804AA450[];
    extern const u8 lbl_803D7B60[];
    M2C_UNK memcpy(void *, void *, s32);
    s32 memcmp(void *, void *, s32);
    void WPADiDecode(s32, void *, u16, s32);
    WPADControlBlock *p=lbl_804A6CD0[chan];
    s32 v;

    out->core.button = (u16)((data[2] << 8) | data[1]) & 0x9F1F;
    if (p->dataFormat == 12) {
        out->core.err = 0;
    } else {
        out->core.err = -4;
    }
    out->core.dev = p->devType;
    p->wpInfo.nearempty = (data[1] >> 7) & 1;
    memcpy(lbl_804AA450, data + 3, 0x13);
    WPADiDecode(chan, data + 3, 0x13, 0);
    if (p->wpInfo.attach != 0) {
        if (p->devType == 3) {
            out->bl.press[0] = (data[3] << 8) | data[4];
            out->bl.press[1] = (data[5] << 8) | data[6];
            out->bl.press[2] = (data[7] << 8) | data[8];
            out->bl.press[3] = (data[9] << 8) | data[10];
            out->bl.temp = data[11];
            out->bl.battery = data[13];
            v = out->bl.battery * 2;
            if (v >= 260) {
                p->unk_0x98F = 4;
            } else if ((u32)(v - 250) <= 9) {
                p->unk_0x98F = 3;
            } else if ((u32)(v - 240) <= 9) {
                p->unk_0x98F = 2;
            } else if ((u32)(v - 212) <= 27) {
                p->unk_0x98F = 1;
            } else {
                p->unk_0x98F = 0;
            }
            if (p->calibrated == 0) p->calibrated = 1;
        }
        if (memcmp(lbl_804AA450, (void *)lbl_803D7B60, 0x13) == 0 && out->core.err == 0) {
            out->core.err = -7;
        }
    }
}

/* unit-local structs (m2 fork A) */
void __a1_35_data_type(u8 chan,u8 *data,WPADRxStatus *arg2) {
 M2C_UNK memcpy(void*,void*,s32);
 s32 memcmp(void*,void*,s32);
 void WPADiDecode(s32,void*,u16,s32);
 void __parse_cl_data(s32,WPADRxStatus**,u8,void*,s32);
 WPADRxStatus *original=arg2;
 u32 index;
 WPADControlBlock *p=lbl_804A6CD0[chan],*q,*cal;
 WPADRxStatus *dst;
 WPADRxStatus *dst2;
 WPADRxStatus *dst3;
 u32 state;
 s16 y,x,y2,x2;
 original->core.button=((data[2]<<8)|data[1])&0x9f1f;
 state=p->dataFormat;
 if(state<=1 || state-3<=1 || state-6<=1 || state==13)original->core.err=0;
 else original->core.err=-4;
 original->core.dev=p->devType;
 p->wpInfo.nearempty=(data[1]>>7)&1;
 index=(u8)chan*4; cal=*(WPADControlBlock **)((u8 *)lbl_804A6CD0+index);
original->core.accX=(s16)((s16)((s16)(data[3]<<2)&~3)|((data[1]>>5)&3))-cal->devConfig.accX0g;
original->core.accY=(s16)((s16)((s16)(data[4]<<2)&~3)|(s16)((data[2]>>4)&2))-cal->devConfig.accY0g;
original->core.accZ=(s16)((s16)((s16)(data[5]<<2)&~3)|(s16)((data[2]>>5)&2))-cal->devConfig.accZ0g;
memcpy(lbl_804AA450,data+6,16);
 WPADiDecode(chan,data+6,16,0);
 if(p->wpInfo.attach!=0) {
 if(p->devType==1) {
 q=*(WPADControlBlock **)((u8 *)lbl_804A6CD0+index);
 arg2->fs.fsStickX=data[6]; arg2->fs.fsStickY=data[7];
 arg2->fs.fsAccX=(s16)((s16)((s16)(data[8]<<2)&~3)|((s16)(data[11]>>2)&3))-q->extConfig.u.fs.accX0g;
 arg2->fs.fsAccY=(s16)((s16)((s16)(data[9]<<2)&~3)|((s16)(data[11]>>4)&3))-q->extConfig.u.fs.accY0g;
 arg2->fs.fsAccZ=(s16)((s16)((s16)(data[10]<<2)&~3)|(s16)(data[11]>>6))-q->extConfig.u.fs.accZ0g;
 arg2->core.button|=(~data[11]<<13)&0x6000;
 if(q->calibrated==0) {
 q->calibrated=1;
 q->extConfig.u.fs.stickXCenter=(s8)arg2->fs.fsStickX;
 q->extConfig.u.fs.stickYCenter=(s8)arg2->fs.fsStickY;
 }
 dst=arg2;
 x=(u8)dst->fs.fsStickX-(u8)q->extConfig.u.fs.stickXCenter;
 y=x; if(x<-128)y=-128; if(x>127)y=127; dst->fs.fsStickX=y;
 dst2=arg2;
 x2=(u8)dst2->fs.fsStickY-(u8)q->extConfig.u.fs.stickYCenter;
 y2=x2; if(x2<-128)y2=-128; if(x2>127)y2=127; dst2->fs.fsStickY=y2;
 }else if(p->devType==2)__parse_cl_data(chan,&arg2,p->devMode,data+6,16);
 else if(p->devType==4) __parse_vs_data(chan,&arg2,(u8)p->dataFormat,data+6,16);
 if(memcmp(lbl_804AA450,(void*)lbl_803D7B60,16)==0 && original->core.err==0)original->core.err=-7;
 }
}

void __a1_36_data_type(u8 arg0,u8 *arg1,WPADRxStatus *arg2) {
void __parse_dpd_data(s32,WPADRxStatus**,u32,void*,s32);
void WPADiDecode(s32,void*,u16,s32);
M2C_UNK memcpy(void*,void*,s32);
s32 memcmp(void*,void*,s32);
WPADRxStatus *sp8=arg2;
WPADControlBlock *p=lbl_804A6CD0[(u8)arg0];
arg2->core.button=(u16)((u16)(((u16)((u16)(arg1[1]) & 0xFF) | (u16)((u16)(arg1[2] << 8) & 0xFF00))) & (u16)0x9F1F);
sp8->core.err=-4;
sp8->core.dev=p->devType;
p->wpInfo.nearempty=(arg1[1]>>7)&1;
__parse_dpd_data(arg0,&sp8,p->currentDpdCommand,(u8*)((s32)arg1+3),10);
memcpy(lbl_804AA450,arg1+13,9);
WPADiDecode(arg0,arg1+13,9,0);
if(p->wpInfo.attach && memcmp(lbl_804AA450,(void*)lbl_803D7B60,9)==0 && sp8->core.err==0) sp8->core.err=-7;
}
#pragma global_optimizer on

void __a1_37_data_type(u8 chan,u8 *data,WPADRxStatus *arg2) {
 void __parse_dpd_data(s32,WPADRxStatus**,u32,void*,s32);
 M2C_UNK memcpy(void*,void*,s32);
 s32 memcmp(void*,void*,s32);
 void WPADiDecode(s32,void*,u16,s32);
 void __parse_cl_data(s32,WPADRxStatus**,u8,void*,s32);
 WPADRxStatus *base;
 WPADRxStatus *out;
 WPADControlBlock *p,*q;
 WPADRxStatus *dst;
 WPADRxStatus *dst2;
 WPADRxStatus *dst3;
 u32 state;
 s16 y,x,y2,x2;
 out=arg2; base=arg2;
 p=lbl_804A6CD0[(s32)chan];
 arg2->core.button=((data[2]<<8)|data[1])&0x9f1f;
 state=p->dataFormat;
 if(state<=8 || state==11 || state==15)base->core.err=0;
 else base->core.err=-4;
 base->core.dev=p->devType;
 p->wpInfo.nearempty=(data[1]>>7)&1;
 q=lbl_804A6CD0[chan];
 base->core.accX=(s16)((s16)((s16)(data[3]<<2)&~3)|((data[1]>>5)&3))-q->devConfig.accX0g;
 base->core.accY=(s16)((s16)((s16)(data[4]<<2)&~3)|(s16)((data[2]>>4)&2))-q->devConfig.accY0g;
 base->core.accZ=(s16)((s16)((s16)(data[5]<<2)&~3)|(s16)((data[2]>>5)&2))-q->devConfig.accZ0g;
 __parse_dpd_data(chan,&base,p->currentDpdCommand,data+6,10);
 memcpy(lbl_804AA450,data+16,6);
 WPADiDecode(chan,data+16,6,0);
 if(p->wpInfo.attach!=0) {
 if(p->devType==1) {
 q=lbl_804A6CD0[chan];
 out->fs.fsStickX=data[16]; out->fs.fsStickY=data[17];
 out->fs.fsAccX=(s16)((s16)((s16)(data[18]<<2)&~3)|((s16)(data[21]>>2)&3))-q->extConfig.u.fs.accX0g;
 out->fs.fsAccY=(s16)((s16)((s16)(data[19]<<2)&~3)|((s16)(data[21]>>4)&3))-q->extConfig.u.fs.accY0g;
 out->fs.fsAccZ=(s16)((s16)((s16)(data[20]<<2)&~3)|(s16)(data[21]>>6))-q->extConfig.u.fs.accZ0g;
 out->core.button|=(~data[21]<<13)&0x6000;
 if(q->calibrated==0) {
 q->calibrated=1;
 q->extConfig.u.fs.stickXCenter=(s8)out->fs.fsStickX;
 q->extConfig.u.fs.stickYCenter=(s8)out->fs.fsStickY;
 }
 dst=out;
 x=(u8)dst->fs.fsStickX-(u8)q->extConfig.u.fs.stickXCenter;
 y=x; if(x<-128)y=-128; if(x>127)y=127; dst->fs.fsStickX=y;
 dst2=out;
 x2=(u8)dst2->fs.fsStickY-(u8)q->extConfig.u.fs.stickYCenter;
 y2=x2; if(x2<-128)y2=-128; if(x2>127)y2=127; dst2->fs.fsStickY=y2;
 }else if(p->devType==2 || (u8)(p->devType+0xef)<=1)__parse_cl_data(chan,&out,p->devMode,data+16,6);
 if(memcmp(lbl_804AA450,(void*)lbl_803D7B60,6)==0 && base->core.err==0)base->core.err=-7;
 }
}
#pragma global_optimizer reset

void __a1_3d_data_type(s32 arg0,u8 *arg1,WPADRxStatus *arg2) {
 void __parse_vs_data(s32,WPADRxStatus**,u8,void*,s32);
 void WPADiDecode(s32,void*,u16,s32);
 M2C_UNK memcpy(void*,void*,s32);
 s32 memcmp(void*,void*,s32);
 WPADRxStatus *sp8=arg2;
 WPADControlBlock *p=lbl_804A6CD0[(u8)arg0];
 if(p->dataFormat==0xE) arg2->core.err=0;
 else arg2->core.err=-4;
 arg2->core.dev=p->devType;
 memcpy(lbl_804AA450,arg1+1,0x15);
 WPADiDecode(arg0,arg1+1,0x15,0);
 if(p->wpInfo.attach) {
  if(p->devType==4) __parse_vs_data(arg0,&sp8,(u8)p->dataFormat,arg1+1,0x15);
  if(memcmp(lbl_804AA450,(void*)lbl_803D7B60,0x15)==0 && arg2->core.err==0) arg2->core.err=-7;
 }
}

void __a1_3e_data_type(s32 arg0,u8 *arg1,s32 input) {
M2C_UNK memset(void*,s32,s32);
void __parse_dpdex_data(s32,WPADRxStatus**,s32,void*,s32);
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
u8 *flags=_recv_3e;
WPADRxStatus *arg2=(WPADRxStatus *)input;

WPADRxStatus *out=arg2;
WPADControlBlock *p=lbl_804A6CD0[(u8)arg0];
WPADControlBlock *q;
s32 level;
u32 type;
if(!flags[arg0] && !_recv_3f[arg0]) memset((void*)arg2,0,0x60);
arg2->core.button=((arg1[2]<<8)|arg1[1])&0x9F1F;
type=p->dataFormat;
if(type<=1 || type==9) arg2->core.err=0;
else arg2->core.err=-4;
arg2->core.dev=p->devType;
p->wpInfo.nearempty=0;
q=lbl_804A6CD0[(u8)arg0];
arg2->core.accX=(s16)((s16)((s16)(arg1[3]<<2)&~3)|(s16)((arg1[1]>>6)&2))-q->devConfig.accX0g;
arg2->core.accZ=(s16)((s16)((s16)(arg1[2]<<3)&~255)|((arg1[1]<<1)&0xC0))|arg2->core.accZ;
__parse_dpdex_data(arg0,&out,0,arg1+4,0);
__parse_dpdex_data(arg0,&out,1,arg1+13,0);
level=OSDisableInterrupts();
flags[arg0]=1;
if(flags[arg0] && _recv_3f[arg0]) {
arg2->core.accZ-=p->devConfig.accZ0g;
p->rxBufIndex=!p->rxBufIndex;
_recv_3f[arg0]=0;
flags[arg0]=0;
}
OSRestoreInterrupts(level);
}

void __a1_3f_data_type(s32 arg0,u8 *arg1,s32 input) {
M2C_UNK memset(void*,s32,s32);
void __parse_dpdex_data(s32,WPADRxStatus**,s32,void*,s32);
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
u8 *flags=_recv_3e;
WPADRxStatus *arg2=(WPADRxStatus *)input;

WPADRxStatus *out=arg2;
WPADControlBlock *p=lbl_804A6CD0[(u8)arg0];
WPADControlBlock *q;
s32 level;
u32 type;
if(!flags[arg0] && !_recv_3f[arg0]) memset((void*)arg2,0,0x60);
arg2->core.button=((arg1[2]<<8)|arg1[1])&0x9F1F;
type=p->dataFormat;
if(type<=1 || type==9) arg2->core.err=0;
else arg2->core.err=-4;
arg2->core.dev=p->devType;
p->wpInfo.nearempty=0;
q=lbl_804A6CD0[(u8)arg0];
arg2->core.accY=(s16)((s16)((s16)(arg1[3]<<2)&~3)|(s16)((arg1[1]>>6)&2))-q->devConfig.accY0g;
arg2->core.accZ=(s16)(((arg1[2]>>1)&48)|((arg1[1]>>3)&12))|arg2->core.accZ;
__parse_dpdex_data(arg0,&out,2,arg1+4,0);
__parse_dpdex_data(arg0,&out,3,arg1+13,0);
level=OSDisableInterrupts();
_recv_3f[arg0]=1;
if(flags[arg0] && _recv_3f[arg0]) {
arg2->core.accZ-=p->devConfig.accZ0g;
p->rxBufIndex=!p->rxBufIndex;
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


