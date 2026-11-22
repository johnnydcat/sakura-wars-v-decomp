/* Functions from 0x8031A2A0 to 0x8031ABBC, a part of text_8031A2A0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80422AD8.h"
/* structs of this unit (struct conversion, hgen) */
/* S8031A510: first parameter of fn_8031A510, fn_8031A6B0 (merged: same object) */
#define S8031A510_MEMBERS \
    u8 p0[0x50]; \
    s32 f50; \
    u8 p54[0x4]; \
    s32 f58; \
    u8 p5C[0x5C]; \
    s32 fB8; \
    u8 pBC[0x4]; \
    s32 fC0; \
    u8 pC4[0x5C]; \
    s32 f120; \
    u8 p124[0x4]; \
    s32 f128; \
    u8 p12C[0x5C]; \
    s32 f188; \
    u8 p18C[0x4]; \
    s32 f190;
typedef struct S8031A510 { S8031A510_MEMBERS } S8031A510;
/* S8031AA20: first parameter of fn_8031AA20, fn_8031AAB0 (merged: same object) */
#define S8031AA20_MEMBERS \
    u8 p0[0x1EC]; \
    u8 f1EC;
typedef struct S8031AA20 { S8031AA20_MEMBERS } S8031AA20;
/* Obj80422B90: vtable lbl_80422B90 (HBM/text_8031A2A0.c); ctor/dtor fn_8031A540, fn_8031A600 */
#define Obj80422B90_MEMBERS \
    u8 p0[0x1EC]; \
    u8 f1EC; \
    u8 p1ED[0x3]; \
    void *f1F0;
typedef struct Obj80422B90 { Obj80422B90_MEMBERS } Obj80422B90;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8031A2A0_state T_fn_8031A2A0_state;
typedef struct T_fn_8031AA20_ch T_fn_8031AA20_ch;
typedef struct T_fn_8031AAB0_ch T_fn_8031AAB0_ch;
typedef struct T_fn_8031AB70_p T_fn_8031AB70_p;
#define T_fn_8031A2A0_state_MEMBERS \
    u8 p0[0x50]; \
    void *f50; \
    u32 f54; \
    s32 f58; \
    u8 f5C; \
    s8 f5D; \
    u8 f5E; \
    u8 p5F[0x3]; \
    u8 f62;
struct T_fn_8031A2A0_state { T_fn_8031A2A0_state_MEMBERS };
#define T_fn_8031AA20_ch_MEMBERS \
    u8 p0[0x30]; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    u8 p50[0xC]; \
    u8 f5C; \
    u8 p5D[0x5]; \
    u8 f62;
struct T_fn_8031AA20_ch { T_fn_8031AA20_ch_MEMBERS };
#define T_fn_8031AAB0_ch_MEMBERS \
    u8 p0[0x50]; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    u8 p5C[0x1]; \
    s8 f5D; \
    u8 f5E;
struct T_fn_8031AAB0_ch { T_fn_8031AAB0_ch_MEMBERS };
#define T_fn_8031AB70_p_MEMBERS \
    u8 p0[0x50]; \
    s32 f50; \
    u8 p54[0x4]; \
    s32 f58;
struct T_fn_8031AB70_p { T_fn_8031AB70_p_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8031A2A0_state_2 T_fn_8031A2A0_state_2;
#define T_fn_8031A2A0_state_2_MEMBERS \
    u8 p0[0x50]; \
    u8 *f50; \
    s32 f54;
struct T_fn_8031A2A0_state_2 { T_fn_8031A2A0_state_2_MEMBERS };

extern u8 lbl_80422AD8[];
extern u8 lbl_80422920[];

void * fn_8031A600(void *arg0, s32 arg1);
extern void *lbl_80422B90[];
extern void *lbl_80422BB8[];
extern char lbl_80422B9C[];
void *lbl_804E7348[2]; /* homebutton::RemoteSpk::spInstance */
void *lbl_80422B90[0x3] = { (void *)((u8 *)lbl_80422BB8), (void *)0x00000000, (void *)fn_8031A600 };
char lbl_80422B9C[] = "homebutton::RemoteSpk";
void *lbl_80422BB8[0x2] = { (void *)&lbl_80422B9C, (void *)0x00000000 };

s32 ARCGetStartAddrInMem(void *arg0);
s32 ARCGetLength(void *arg0);
s32 ARCClose(void *arg0);

void fn_8031A2A0(void){
 s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
 s32 fn_802C3C40(s32);s32 fn_802C5460(s32);
 M2C_UNK fn_802BF754(void*,s32,s16*,s32,void*);
 M2C_UNK fn_802C54F0(s32,void*,s32);
 extern void *lbl_804E7348[];
 s16 pcm[40];u8 encoded[20];u8 *state; s32 channel,level; s16 *src,*dst;u32 count; s32 volume; u32 samples; s32 i;
 state=lbl_804E7348[0];
 if(state){
 for(channel=0;channel<4;channel++,state+=0x68){
 if(((T_fn_8031A2A0_state *)state)->f50 && fn_802C3C40(channel)){
 level=OSDisableInterrupts();
 if(fn_802C5460(channel)){
 dst=pcm;volume=((T_fn_8031A2A0_state *)state)->f5D;
 samples=((T_fn_8031A2A0_state *)state)->f54>>1;
 src=((T_fn_8031A2A0_state *)state)->f50;
 count=samples>40?40:samples;
 for(i=0;i<count;i++)*dst++=(*src++*volume)/10;
 if(samples<=40){count=40-samples;for(i=0;i<count;i++)*dst++=0;}
 fn_802BF754(state+0x30,((T_fn_8031A2A0_state *)state)->f5C==0,pcm,40,encoded);
 fn_802C54F0(channel,encoded,20);
 ((T_fn_8031A2A0_state *)state)->f5C=0;((T_fn_8031A2A0_state *)state)->f5E=0;
 ((T_fn_8031A2A0_state_2 *)state)->f50+=0x50;
 if((((T_fn_8031A2A0_state_2 *)state)->f54-=0x50)<=0){
 ((T_fn_8031A2A0_state *)state)->f58=-1;((T_fn_8031A2A0_state *)state)->f50=NULL;
 }
 }else{
 ((T_fn_8031A2A0_state *)state)->f5E++;
 if((s8)((T_fn_8031A2A0_state *)state)->f5E>60)((T_fn_8031A2A0_state *)state)->f50=NULL;
 }
 OSRestoreInterrupts(level);
 }
 }
 }
}

void fn_8031A510(S8031A510 *arg0) {
    arg0->f50 = 0;
    arg0->f58 = -1;
    arg0->fB8 = 0;
    arg0->fC0 = -1;
    arg0->f120 = 0;
    arg0->f128 = -1;
    arg0->f188 = 0;
    arg0->f190 = -1;
}

void *fn_8031A540(void *arg0, s32 arg1) {
    M2C_UNK OSCreateAlarm(void *);
    s32 ARCInitHandle(s32, void *);
    
    extern void *lbl_804E7348[];
    u8 *p;
    s32 i;

    ((Obj80422B90 *)arg0)->f1F0 = ((u8 *)lbl_80422B90);
    lbl_804E7348[0] = arg0;
    if (arg1 != 0) {
        ((Obj80422B90 *)arg0)->f1EC = ARCInitHandle(arg1, (u8 *) arg0 + 0x1D0) != 0;
    } else {
        ((Obj80422B90 *)arg0)->f1EC = 0;
    }
    OSCreateAlarm((u8 *) arg0 + 0x1A0);
    p = arg0;
    for (i = 0; i < 4; i++) {
        OSCreateAlarm(p);
        ((T_fn_8031A2A0_state *)p)->f50 = 0;
        ((T_fn_8031A2A0_state *)p)->f58 = -1;
        ((T_fn_8031A2A0_state *)p)->f5C = 1;
        ((T_fn_8031A2A0_state *)p)->f62 = 1;
        p += 0x68;
    }
    return arg0;
}

void *fn_8031A600(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK OSCancelAlarm(void *);
    
    extern void *lbl_804E7348[];
    u8 *p;
    s32 i;

    if (arg0 != NULL) {
        ((Obj80422B90 *)arg0)->f1F0 = ((u8 *)lbl_80422B90);
        lbl_804E7348[0] = NULL;
        ((Obj80422B90 *)arg0)->f1EC = 0;
        OSCancelAlarm((u8 *) arg0 + 0x1A0);
        p = arg0;
        for (i = 0; i < 4; i++) {
            OSCancelAlarm(p);
            p += 0x68;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8031A6B0(u8 *arg0) {
    M2C_UNK OSCreateAlarm(void *);
    u64 OSGetTime();
    M2C_UNK OSSetPeriodicAlarm(void *, u64, u64, void *);
    void fn_8031A2A0();
    s32 i;

    if (arg0[0x1EC] != 0) {
        OSCreateAlarm(arg0 + 0x1A0);
        OSSetPeriodicAlarm(arg0 + 0x1A0, OSGetTime(), (*(u32 *) 0x800000F8 / 4 / 125000 * 6666667) / 8000, fn_8031A2A0);
        for (i = 0; i < 4; i++) {
            OSCreateAlarm(arg0);
            ((S8031A510 *)arg0)->f50 = 0;
            ((S8031A510 *)arg0)->f58 = -1;
            arg0[0x5C] = 1;
            arg0[0x62] = 1;
            arg0 += 0x68;
        }
    }
}

void fn_8031A790(void *arg0) {
    M2C_UNK OSCancelAlarm(void *);
    s32 i;

    OSCancelAlarm((u8 *)arg0 + 0x1A0);
    for (i = 0; i < 4; i++) {
        OSCancelAlarm(arg0);
        arg0 = (u8 *)arg0 + 0x68;
    }
}

void fn_8031A7F0(void) {
    s32 OSGetAlarmUserData(void);
    M2C_UNK fn_802C3C90(s32, M2C_UNK, M2C_UNK);
    void fn_8031A820(s32, s32);

    fn_802C3C90(OSGetAlarmUserData(), 1, (M2C_UNK) fn_8031A820);
}

void fn_8031A820(s32 arg0, s32 arg1);
void fn_8031A820(s32 arg0, s32 arg1) {
    extern void *lbl_804E7348[];
    M2C_UNK fn_802C3C90(s32, M2C_UNK, M2C_UNK);
    extern u8 fn_8031A930[];
    M2C_UNK OSCancelAlarm(void *);
    void OSSetAlarmUserData(void *, s32);
    void OSSetAlarm(void *, s64, void (*)(void *, void *));
    u8 *base = lbl_804E7348[0];
    u8 *p;

    if (base != NULL) {
        switch (arg1) {
        case 0:
            base[arg0 * 0x68 + 0x5C] = 1;
            fn_802C3C90(arg0, 4, (M2C_UNK) fn_8031A930);
            break;
        case -3:
            base[arg0 * 0x68 + 0x62] = 0;
            break;
        case -2:
            p = base + arg0 * 0x68;
            OSSetAlarmUserData(p, arg0);
            OSCancelAlarm(p);
            OSSetAlarm(p, (*(u32 *) 0x800000F8 / 4 / 1000) * 50, (void (*)(void *, void *)) fn_8031A7F0);
            break;
        }
    }
}

void fn_8031A900(void) {
    s32 OSGetAlarmUserData(void);
    M2C_UNK fn_802C3C90(s32, M2C_UNK, M2C_UNK);
    extern u8 fn_8031A930[];

    fn_802C3C90(OSGetAlarmUserData(), 4, (M2C_UNK) fn_8031A930);
}

void fn_8031A930(s32 arg0, s32 arg1);
void fn_8031A930(s32 arg0, s32 arg1) {
    void OSSetAlarm(void *, s64, void (*)(void *, void *));
    M2C_UNK OSCancelAlarm(void *);
    void OSSetAlarmUserData(void *, s32);
    void fn_8031A900();
    extern void *lbl_804E7348[];
    u8 *p;

    if (lbl_804E7348[0] != NULL) {
        switch (arg1) {
        case 0:
            M2C_FIELD((u8 *) lbl_804E7348[0] + arg0 * 0x68, u8 *, 0x62) = 1;
            break;
        case -3:
            M2C_FIELD((u8 *) lbl_804E7348[0] + arg0 * 0x68, u8 *, 0x62) = 0;
            break;
        case -1:
            M2C_FIELD((u8 *) lbl_804E7348[0] + arg0 * 0x68, u8 *, 0x62) = 0;
            break;
        case -2:
            p = (u8 *) lbl_804E7348[0] + arg0 * 0x68;
            OSSetAlarmUserData(p, arg0);
            OSCancelAlarm(p);
            OSSetAlarm(p, (*(u32 *) 0x800000F8 / 4 / 1000) * 50, fn_8031A900);
            break;
        }
    }
}

void fn_8031AA20(S8031AA20 *arg0, s32 arg1) {
    M2C_UNK fn_802C3C90(s32, M2C_UNK, M2C_UNK);
    void fn_8031A820(s32, s32);
    void *ch;

    if (arg0->f1EC != 0) {
        fn_802C3C90(arg1, 1, (M2C_UNK) fn_8031A820);
        ch = (u8 *) arg0 + arg1 * 0x68;
        ((T_fn_8031AA20_ch *)ch)->f30 = 0;
        ((T_fn_8031AA20_ch *)ch)->f34 = 0;
        ((T_fn_8031AA20_ch *)ch)->f38 = 0;
        ((T_fn_8031AA20_ch *)ch)->f3C = 0;
        ((T_fn_8031AA20_ch *)ch)->f40 = 0;
        ((T_fn_8031AA20_ch *)ch)->f44 = 0;
        ((T_fn_8031AA20_ch *)ch)->f48 = 0;
        ((T_fn_8031AA20_ch *)ch)->f4C = 0;
        ((T_fn_8031AA20_ch *)ch)->f5C = 1;
        ((T_fn_8031AA20_ch *)ch)->f62 = 0;
    }
}

void fn_8031AAB0(S8031AA20 *arg0, s32 arg1, s32 arg2, s8 arg3) {
    M2C_UNK ARCFastOpen(void *, s32, void *);
    u8 sp8[0x10];
    s32 addr;
    s32 len;
    void *ch;

    if (arg0->f1EC != 0) {
        ARCFastOpen((u8 *) arg0 + 0x1D0, arg2, sp8);
        addr = ARCGetStartAddrInMem(sp8);
        len = ARCGetLength(sp8);
        ARCClose(sp8);
        ch = (u8 *) arg0 + arg1 * 0x68;
        ((T_fn_8031AAB0_ch *)ch)->f5E = 0;
        ((T_fn_8031AAB0_ch *)ch)->f58 = arg2;
        ((T_fn_8031AAB0_ch *)ch)->f54 = len;
        ((T_fn_8031AAB0_ch *)ch)->f5D = arg3;
        ((T_fn_8031AAB0_ch *)ch)->f50 = addr;
    }
}

s32 fn_8031AB50(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x68)), s32 *, 0x50) != 0;
}

int fn_8031AB70(s32 arg0, s32 arg1, s32 arg2) {
    s32 p = arg0 + arg1 * 0x68;

    if (((T_fn_8031AB70_p *)p)->f50 != 0 && arg2 == ((T_fn_8031AB70_p *)p)->f58) {
        return 1;
    }
    return 0;
}

s32 fn_8031ABA0(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x68)), u8 *, 0x62) != 0;
}

M2C_UNK OSCancelAlarm(void *);
void OSSetAlarmUserData(void *, s32);
void OSSetAlarm(void *, s64, void (*)(void *, void *));

