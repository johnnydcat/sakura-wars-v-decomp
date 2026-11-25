/* Functions from 0x800D6868 to 0x800D7E74, a part of text_800D6868.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnkTask.h"
#include "cls/SysTaskBase.h"
typedef struct Str803BA128 { char s0[0x1D]; char s1D[0x1F]; char s3C[0x1C]; char s58[0x19]; char s71[0x29]; char s9A[0x1F]; char sB9[0x1F]; char sD8[0xF]; char sE7[0xF]; char sF6[0x12]; char s108[0x12]; char s11A[0x14]; char s12E[0x14]; char s142[0x15]; char s157[0x18]; char s16F[0x1E]; char s18D[0x21]; char s1AE[0x27]; char s1D5[0x18]; char s1ED[0x21]; char s20E[0x21]; char s22F[0x13]; char s242[0x13]; char s255[0x11]; char s266[0x13]; char s279[0x14]; char s28D[0x16]; char s2A3[0x13]; char s2B6[0x27]; char s2DD[0x18]; char s2F5[0x21]; char s316[0x19]; char s32F[0x16]; char s345[0x19]; char s35E[0x19]; char s377[0x21]; } Str803BA128; /* lbl_803BA128: string pool, one object */
/* structs of this unit (struct conversion, hgen) */
/* S800D74F0: first parameter of SysMemcardCheck_StateDataExistCheck, SysMemcardCheck_StateDataBrokenCheck, SysMemcardCheck_StateCapacityCheck, SysMemcardCheck_StateDataCreateCheck */
#define S800D74F0_MEMBERS \
    u8 p0[0x64]; \
    s32 f64; \
    u8 p68[0x4]; \
    s32 f6C; \
    Obj803ECB10 *f70;
typedef struct S800D74F0 { S800D74F0_MEMBERS } S800D74F0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_SysMemcardCheck_StateStart_pad T_SysMemcardCheck_StateStart_pad;
#define T_SysMemcardCheck_StateStart_pad_MEMBERS \
    u8 p0[0x40]; \
    s32 f40;
struct T_SysMemcardCheck_StateStart_pad { T_SysMemcardCheck_StateStart_pad_MEMBERS };
/* pointee structs (pointer analysis, s58) */
extern const Str803BA128 lbl_803BA128;

extern void *SysMemcardCheck_vtbl[];

M2C_UNK GnkTagPrintf(s32,void*,...);

s32 SysMemCardIsBusy(void);

M2C_UNK IzHeap_Free(s32, s32, s32);

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);


void SysSaveLoadBase_StartCmd(s32,void*,s32);

extern Obj803ED438_Ptmf SysOption_State1_pmf;

void SysMemcardCheck_StateStart(void*); void SysMemcardCheck_StateDataExistCheck(S800D74F0 *); void SysMemcardCheck_StateDataBrokenCheck(S800D74F0 *); void SysMemcardCheck_State3(void*); void SysMemcardCheck_StateCapacityCheck(S800D74F0 *); void SysMemcardCheck_StateDataCreateCheck(S800D74F0 *);
Obj803ED438_Ptmf SysMemcardCheck_StateTable={0,-1,(s32)SysMemcardCheck_StateStart};
static Obj803ED438_Ptmf menuStateD6918_1={0,-1,(s32)SysMemcardCheck_StateDataExistCheck};
static Obj803ED438_Ptmf menuStateD6918_2={0,-1,(s32)SysMemcardCheck_StateDataBrokenCheck};
static Obj803ED438_Ptmf menuStateD6918_3={0,-1,(s32)SysMemcardCheck_State3};
static Obj803ED438_Ptmf menuStateD6918_4={0,-1,(s32)SysMemcardCheck_StateCapacityCheck};
static Obj803ED438_Ptmf menuStateD6918_5={0,-1,(s32)SysMemcardCheck_StateDataCreateCheck};
static Obj803ED438_Ptmf menuStateD6918_6={0,-1,(s32)SysMemcardCheck_StateStart};
static Obj803ED438_Ptmf menuStateD6918_7={0,-1,(s32)SysMemcardCheck_StateStart};

u8 GnuMovie_vtbl[];

extern u8 lbl_803B9758[];

u8 lbl_803B9758[];

const char lbl_803B9A80[];

void SysCaution_ReqCmdPrint(void *arg0, s32 arg1, s32 arg2);

M2C_UNK SysCaution_ReqCmdClose(s32 arg0);

s32 SysCaution_GetResult(void *arg0);

s32 SysSaveLoadManager_IsBusy(void);

M2C_UNK SysSaveLoadBase_EndCmd(void *, s32);

M2C_UNK __ptmf_test(s32);

s32 SysSaveLoadManager_GetResult(void);

void SysSaveLoadManager_McSave(s32 arg0);

void SysSaveLoadManager_McLoad(s32 arg0);

void fn_800D6448(void);

void SysSaveLoadManager_BuildGameFile(void);

void fn_800D65D0(void);

void *SysMemcardCheck_ctor(SysMemcardCheck *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK SysSaveLoadBase_ctor(void *, s32);
    extern Obj803ED438_Ptmf SysMemcardCheck_StateTable;

    SysSaveLoadBase_ctor(arg0, arg1);
    arg0->f70 = arg2;
    arg0->f10 = SysMemcardCheck_vtbl;
    arg0->f0 = 0x434D4C53;
    arg0->f74 = arg3;
    arg0->f78 = arg4;
    arg0->f7C = 0;
    arg0->f80 = 0;
    arg0->f34 = SysMemcardCheck_StateTable;
    arg0->f4C = 0;
    arg0->f4 |= 0x80000000;
    return arg0;
}

/* the pads are cleared through an inline getter in a loop: the array base is then a late backend temp
   (the target colours it before the element loads) */
extern void *gGnkPads[4];
static inline void *GetPadD6918(s32 i) { return gGnkPads[i]; }
typedef struct T_SysMemcardCheck_StateStart_arg0 T_SysMemcardCheck_StateStart_arg0;
typedef struct T_SysMemcardCheck_StateStart_arg0 {
    u8 unused;
    u8 p1[0x3];
    s32 f4;
    u8 p8[0x2C];
    Obj803ED438_Ptmf f34;
    s32 f40;
    f32 f44;
    u8 p48[0x4];
    s32 f4C;
    Obj803ED438_Ptmf f50; /* the sub-state handler */
    u8 p5C[0x4];
    s32 f60;
    u8 p64[0xC];
    struct Obj803ECB10 *f70;
    s32 f74;
    s32 f78;
} T_SysMemcardCheck_StateStart_arg0;
void SysMemcardCheck_StateStart(void *self) {

extern Obj803ED438_Ptmf SysMemcardCheck_StateTable;

T_SysMemcardCheck_StateStart_arg0 *arg0=self;
u8 *data=(u8*)&SysMemcardCheck_StateTable;
Obj803ED438_Ptmf tmp0,tmp1,tmp2,tmp3,tmp4;
s32 __ptmf_test(s32);
void SysMemCardRequestCheckCard(void); void SysMemCardRequestCheckFile(void); s32 SysMemCardIsBusy(void); u64 SysMemCardGetNandStatus(void);
void SysSaveLoadBase_StartCmd(s32,void*,s32);
void SysCaution_ReqCmdPrint(void*,s32,s32); s32 SysCaution_GetResult(void*);
void GnkHbmReset(void);
extern void *gGnkPads[4]; extern s32 lbl_8056FCE4,lbl_8056FCE8;
extern const f32 lbl_80572088;
extern const f32 lbl_8057208C;
    f32 timer;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r3_10;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_7;
    s32 temp_r5;

    temp_r5 = arg0->f4C;
    switch (temp_r5) {
    case 0x0:
        GnkTagPrintf((s32)arg0,(void*)(lbl_803BA128.s0));
        if ((s32) arg0->f74 != 0) {
            fn_800D6448();
        }
        arg0->f4C = (s32) (arg0->f4C + 1);
        return;
    case 0x1:
        if (SysSaveLoadManager_IsBusy() == 0) {
            SysSaveLoadManager_BuildGameFile();
            arg0->f4C = 0x64;
        }
        return;
    case 0x64:
        arg0->f4C = (s32) (temp_r5 + 1);
    case 0x65:
        if (SysMemCardIsBusy() == 0) {
            SysMemCardRequestCheckCard();
            arg0->f4C = (s32) (arg0->f4C + 1);
            return;
        }
        break;
    case 0x66:
        if (SysMemCardIsBusy() == 0) {
            SysMemCardRequestCheckFile();
            arg0->f4C = (s32) (arg0->f4C + 1);
            return;
        }
        break;
    case 0x67:
        if(SysMemCardIsBusy()==0) {
            switch(SysMemCardGetNandStatus()) {
            case 0: arg0->f4C=0x12C; break;
            case 1: case 2: arg0->f4C=0xBB8; break;
            case 6: case 8: case 9: arg0->f4C=0xC80; break;
            default: arg0->f4C=0xC1C; break;
            }
        }
        break;
    case 0x12C:
        tmp0=menuStateD6918_1;
        SysSaveLoadBase_StartCmd((s32)arg0,&tmp0,0);
        arg0->f4C = (s32) (arg0->f4C + 1);
        return;
    case 0x12D:
        if (__ptmf_test((s32)&arg0->f50) == 0) {
            temp_r0 = arg0->f60;
            switch (temp_r0) {
            case 9:
                arg0->f4C = 0x190;
                return;
            case 10:
                arg0->f4C = 0x3E8;
                return;
            }
        }
        break;
    case 0x190:
        tmp1=menuStateD6918_2;
        SysSaveLoadBase_StartCmd((s32)arg0,&tmp1,0);
        arg0->f4C = (s32) (arg0->f4C + 1);
        return;
    case 0x191:
        if (__ptmf_test((s32)&arg0->f50) == 0) {
            temp_r0_2 = arg0->f60;
            switch (temp_r0_2) {
            case 11:
                arg0->f4C = 0x1F4;
                return;
            case 12:
                arg0->f4C = (s32) (arg0->f4C + 1);
                return;
            case 13:
                arg0->f4C = 0x834;
                return;
            default:
                switch(SysMemCardGetNandStatus()) {
                case 6: case 8: case 9: arg0->f4C=0xC80; break;
                default: arg0->f4C=0xC1C; break;
                }
                return;
            }
        }
        break;
    case 0x192:
        if (SysMemCardIsBusy() == 0) {
            SysMemCardRequestCheckFile();
            arg0->f4C = (s32) (arg0->f4C + 1);
            return;
        }
        break;
    case 0x193:
        if(SysMemCardIsBusy()==0) {
            switch(SysMemCardGetNandStatus()) {
            case 0: arg0->f4C=0x194; break;
            case 1: case 2: arg0->f4C=0xBB8; break;
            case 6: case 8: case 9: arg0->f4C=0xC80; break;
            default: arg0->f4C=0xC1C; break;
            }
        }
        break;
    case 0x194:
        tmp2=menuStateD6918_3;
        SysSaveLoadBase_StartCmd((s32)arg0,&tmp2,0);
        arg0->f4C = (s32) (arg0->f4C + 1);
        return;
    case 0x195:
        if (__ptmf_test((s32)&arg0->f50) == 0) {
            temp_r0_3 = arg0->f60;
            switch (temp_r0_3) {
            case 7:
                arg0->f4C = 0x514;
                return;
            case 8:
                arg0->f4C = 0x7D0;
                return;
            }
        }
        break;
    case 0x1F4:
        if ((s32) arg0->f74 == 0) {
            SysCaution_ReqCmdPrint(arg0->f70, 0, -1);
            arg0->f4C = 0x8FC;
            return;
        }
        fn_800D65D0();
        arg0->f4C = (s32) (arg0->f4C + 1);
        return;
    case 0x1F5:
        SysCaution_ReqCmdPrint(arg0->f70, 0, 0x2F);
        arg0->f4C = (s32) (arg0->f4C + 1);
        return;
    case 0x1F6:
        if (!(arg0->f70->f4 & 0x80000000)) {
            arg0->f40 = 0;
            arg0->f44 = lbl_80572088;
            arg0->f4C = (s32) (temp_r5 + 1);
            return;
        }
        break;
    case 0x1F7:
        timer=arg0->f44;
        if (!(lbl_8057208C < timer)) {
            SysCaution_ReqCmdPrint(arg0->f70, 0, -1);
            arg0->f4C = 0x8FC;
            return;
        }
        break;
    case 0x3E8:
        tmp3=menuStateD6918_4;
        SysSaveLoadBase_StartCmd((s32)arg0,&tmp3,0);
        arg0->f4C = (s32) (arg0->f4C + 1);
        return;
    case 0x3E9:
        if (__ptmf_test((s32)&arg0->f50) == 0) {
            temp_r0_4 = arg0->f60;
            switch (temp_r0_4) {
            case 7:
                arg0->f4C = 0x44C;
                return;
            case 8:
                arg0->f4C = 0x7D0;
                return;
            }
        }
        break;
    case 0x44C:
        SysCaution_ReqCmdPrint(arg0->f70, 0, 0x2A);
        arg0->f4C = (s32) (arg0->f4C + 1);
        return;
    case 0x44D:
        temp_r3_4 = SysCaution_GetResult(arg0->f70);
        switch (temp_r3_4) {
        case 1:
            arg0->f4C = 0x514;
            return;
        case 2:
            arg0->f4C = 0x834;
            return;
        }
        break;
    case 0x514:
        tmp4=menuStateD6918_5;
        SysSaveLoadBase_StartCmd((s32)arg0,&tmp4,0);
        arg0->f4C = (s32) (arg0->f4C + 1);
        return;
    case 0x515:
        if (__ptmf_test((s32)&arg0->f50) == 0) {
            temp_r0_5 = arg0->f60;
            switch (temp_r0_5) {
            case 14:
                arg0->f4C = 0x8FC;
                return;
            case 15:
                arg0->f4C = 0x834;
                return;
            default:
                arg0->f4C = 0xC80;
                return;
            }
        }
        break;
    case 0x7D0:
        if (SysMemCardIsBusy() == 0) {
            if ((s32) arg0->f78 == 0) {
                arg0->f4C = 0x960;
                return;
            }
            arg0->f4C = (s32) (arg0->f4C + 1);
            return;
        }
        break;
    case 0x7D1:
        SysCaution_ReqCmdPrint(arg0->f70, 0, 0x30);
        arg0->f4C = (s32) (arg0->f4C + 1);
        return;
    case 0x7D2:
        temp_r3_5 = SysCaution_GetResult(arg0->f70);
        switch (temp_r3_5) {
        case 1:
            arg0->f4C = 0x960;
            return;
        case 2:
            arg0->f34=menuStateD6918_6;
            arg0->f4C = 0;
            return;
        }
        break;
    case 0x834:
        if (SysMemCardIsBusy() == 0) {
            if ((s32) arg0->f78 == 0) {
                arg0->f4C = 0x960;
                return;
            }
            arg0->f4C = (s32) (arg0->f4C + 1);
            return;
        }
        break;
    case 0x835:
        SysCaution_ReqCmdPrint(arg0->f70, 0, 0x2C);
        arg0->f4C = (s32) (arg0->f4C + 1);
        return;
    case 0x836:
        temp_r3_7 = SysCaution_GetResult(arg0->f70);
        switch (temp_r3_7) {
        case 1:
            arg0->f4C = 0x960;
            return;
        case 2:
            arg0->f34=menuStateD6918_7;
            arg0->f4C = 0;
            return;
        }
        break;
    case 0x8FC:
        SysCaution_ReqCmdPrint(arg0->f70, 0, -1);
        arg0->f4C = (s32) (arg0->f4C + 1);
        return;
    case 0x8FD:
        if (!(arg0->f70->f4 & 0x80000000)) {
            GnkTagPrintf((s32)arg0,(void*)(lbl_803BA128.s1D));
            arg0->f4 = (s32) (arg0->f4 & 0x3FFFFFFF);
            arg0->f4C = (s32) (arg0->f4C + 1);
            return;
        }
        break;
    case 0x960:
        SysCaution_ReqCmdPrint(arg0->f70, 0, -1);
        arg0->f4C = (s32) (arg0->f4C + 1);
        return;
    case 0x961:
        if (!(arg0->f70->f4 & 0x80000000)) {
            GnkTagPrintf((s32)arg0,(void*)(lbl_803BA128.s3C));
            arg0->f4 = (s32) ((arg0->f4 | 0x40000000) & 0x7FFFFFFF);
            arg0->f4C = (s32) (arg0->f4C + 1);
            return;
        }
        break;
    case 0xBB8:
        switch(SysMemCardGetNandStatus()) {
        case 1: SysCaution_ReqCmdPrint(arg0->f70,0,0x62); break;
        case 2: SysCaution_ReqCmdPrint(arg0->f70,0,0x63); break;
        }
        arg0->f4C++;
        return;
    case 0xBB9:
        temp_r3_10 = SysCaution_GetResult(arg0->f70);
        switch (temp_r3_10) {
        case 1:
            arg0->f4C = 0xBBB;
            return;
        case 2:
            arg0->f4C = 0xBBA;
            return;
        }
        break;
    case 0xBBA:
        if (!(arg0->f70->f4 & 0x80000000)) {
            GnkTagPrintf((s32)arg0,(void*)(lbl_803BA128.s58));
            arg0->f4C = 0x7D0;
            return;
        }
        break;
    case 0xBBB:
        if (!(arg0->f70->f4 & 0x80000000)) {
            lbl_8056FCE4 = 1;
            GnkTagPrintf((s32)arg0,(void*)(lbl_803BA128.s71));
            arg0->f4C = (s32) (arg0->f4C + 1);
            return;
        }
        break;
    case 0xC1C:
        SysMemCardGetNandStatus();
        arg0->f4C = (s32) (arg0->f4C + 1);
        return;
    case 0xC1D:
        if (!(arg0->f70->f4 & 0x80000000)) {
            GnkTagPrintf((s32)arg0,(void*)(lbl_803BA128.s9A));
            arg0->f4C = 0x834;
            return;
        }
        break;
    case 0xC80:
        switch(SysMemCardGetNandStatus()) {
        case 8: case 9: SysCaution_ReqCmdPrint(arg0->f70,0,0x61); break;
        case 6: SysCaution_ReqCmdPrint(arg0->f70,0,0x65); break;
        }
        arg0->f4C++;
        break;
    case 0xC81:
        if (!(arg0->f70->f4 & 0x80000000)) {
            GnkTagPrintf((s32)arg0,(void*)(lbl_803BA128.sB9));
            {s32 i; arg0->f4C++; for(i=0;i<4;i++){void *pad=GetPadD6918(i); T_SysMemcardCheck_StateStart_pad *tp=pad; tp->f40=0;}}
            lbl_8056FCE8 = 1;
            GnkHbmReset();
        }
        break;
    }
}
void SysMemcardCheck_StateDataExistCheck(S800D74F0 *arg0) {
s32 SysMemCardIsBusy();
s32 SysMemCardIsDataExist();
M2C_UNK GnkTagPrintf(s32, void *, ...);
M2C_UNK SysSaveLoadBase_EndCmd(void *, s32);

if(arg0->f6C==0 && SysMemCardIsBusy()==0) {
if(SysMemCardIsDataExist()!=0) {
GnkTagPrintf((s32)arg0,(void *)(lbl_803BA128.s11A));
SysSaveLoadBase_EndCmd(arg0,9);
} else {
GnkTagPrintf((s32)arg0,(void *)(lbl_803BA128.s12E));
SysSaveLoadBase_EndCmd(arg0,10);
}
}
}

void SysMemcardCheck_StateDataBrokenCheck(S800D74F0 *arg0) {
    s32 SysMemCardIsBusy();
    s32 SysMemCardIsDataBroken();
    s32 SysMemCardIsError();
    M2C_UNK SysMemCardRequestDelete();
    u64 SysMemCardGetNandStatus(void);
    s32 GnkGetBufferHeap();
    void SysSaveLoadManager_McLoad(s32);
    s32 SysSaveLoadManager_IsBusy(void);
    s32 SysSaveLoadManager_GetResult();
    M2C_UNK GnkTagPrintf(s32, void *, ...);
    M2C_UNK SysSaveLoadBase_EndCmd(void *, s32);
    void SysCaution_ReqCmdPrint(void *, s32, s32);
    s32 SysCaution_GetResult(void *);
    M2C_UNK SysCaution_ReqCmdClose(s32);
    M2C_UNK GnkSequenceLockHold();
    M2C_UNK GnkSequenceUnlock();
    M2C_UNK GnkHbmEnable();
    M2C_UNK GnkHbmDisable(M2C_UNK);

    extern s32 lbl_8056FCE8;

    switch (arg0->f6C) {
    case 0:
        if (SysMemCardIsBusy() != 0) {
            break;
        }
        if (SysMemCardIsDataBroken() != 0) {
            arg0->f6C = 0x12C;
        } else {
            SysSaveLoadManager_McLoad(GnkGetBufferHeap());
            arg0->f6C = arg0->f6C + 1;
        }
        break;
    case 1:
        if (SysSaveLoadManager_IsBusy() != 0) {
            break;
        }
        if (SysSaveLoadManager_GetResult() == 0) {
            GnkTagPrintf((s32)arg0, (void *)(lbl_803BA128.s142));
            SysSaveLoadBase_EndCmd(arg0, 0xB);
            break;
        }
        if (SysMemCardIsBusy() != 0) {
            break;
        }
        switch (SysMemCardGetNandStatus()) {
        case 8:
        case 9:
            GnkTagPrintf((s32)arg0, (void *)(lbl_803BA128.s157));
            SysSaveLoadBase_EndCmd(arg0, 0);
        case 6:
            GnkTagPrintf((s32)arg0, (void *)(lbl_803BA128.s16F));
            SysSaveLoadBase_EndCmd(arg0, 0);
            break;
        case 0:
        case 7:
            arg0->f6C = 0x12C;
            break;
        default:
            GnkTagPrintf((s32)arg0, (void *)(lbl_803BA128.s18D), SysMemCardGetNandStatus());
            arg0->f64 = 1;
            SysSaveLoadBase_EndCmd(arg0, 0);
            break;
        }
        break;
    case 0x12C:
        SysCaution_ReqCmdPrint(arg0->f70, 0, 0x36);
        arg0->f6C = arg0->f6C + 1;
        break;
    case 0x12D:
        if (SysCaution_GetResult(arg0->f70) == 1) {
            arg0->f6C = arg0->f6C + 1;
        }
        break;
    case 0x12E:
        SysCaution_ReqCmdPrint(arg0->f70, 0, 0x37);
        arg0->f6C = arg0->f6C + 1;
        break;
    case 0x12F:
        switch (SysCaution_GetResult(arg0->f70)) {
        case 1:
            arg0->f6C = 0x190;
            break;
        case 2:
            GnkTagPrintf((s32)arg0, (void *)(lbl_803BA128.s16F));
            SysSaveLoadBase_EndCmd(arg0, 0xD);
            break;
        }
        break;
    case 0x190:
        SysCaution_ReqCmdClose(((s32)arg0->f70));
        GnkSequenceLockHold();
        lbl_8056FCE8 = 1;
        GnkHbmDisable(1);
        arg0->f6C = arg0->f6C + 1;
        break;
    case 0x191:
        if (!(arg0->f70->f4 & 0x80000000)) {
            arg0->f6C = arg0->f6C + 1;
        }
        break;
    case 0x192:
        if (SysMemCardIsBusy() == 0) {
            SysMemCardRequestDelete();
            arg0->f6C = arg0->f6C + 1;
        }
        break;
    case 0x193:
        if (SysMemCardIsBusy() != 0) {
            break;
        }
        GnkSequenceUnlock();
        lbl_8056FCE8 = 0;
        GnkHbmEnable();
        if (SysMemCardIsError() == 0) {
            arg0->f6C = 0x1F4;
            break;
        }
        switch (SysMemCardGetNandStatus()) {
        case 0:
            GnkTagPrintf((s32)arg0, (void *)(lbl_803BA128.s1AE));
            break;
        case 6:
        case 8:
        case 9:
            GnkTagPrintf((s32)arg0, (void *)(lbl_803BA128.s1D5));
            SysSaveLoadBase_EndCmd(arg0, 0);
            break;
        default:
            GnkTagPrintf((s32)arg0, (void *)(lbl_803BA128.s1ED), SysMemCardGetNandStatus());
            SysSaveLoadBase_EndCmd(arg0, 0);
            arg0->f6C = 0x258;
            break;
        }
        break;
    case 0x1F4:
        SysCaution_ReqCmdPrint(arg0->f70, 0, 0x39);
        arg0->f6C = arg0->f6C + 1;
        break;
    case 0x1F5:
        if (SysCaution_GetResult(arg0->f70) == 1) {
            GnkTagPrintf((s32)arg0, (void *)(lbl_803BA128.s20E));
            SysSaveLoadBase_EndCmd(arg0, 0xC);
        }
        break;
    case 0x258:
        SysCaution_ReqCmdPrint(arg0->f70, 0, 0x3A);
        arg0->f6C = arg0->f6C + 1;
        break;
    case 0x259:
        if (SysCaution_GetResult(arg0->f70) == 1) {
            GnkTagPrintf((s32)arg0, (void *)(lbl_803BA128.s16F));
            SysSaveLoadBase_EndCmd(arg0, 0xD);
        }
        break;
    }
}

void SysMemcardCheck_State3(void *arg0) {
    void SysMemcardCheck_StateCapacityCheck(S800D74F0 *);
    SysMemcardCheck_StateCapacityCheck(arg0);
}

void SysMemcardCheck_StateCapacityCheck(S800D74F0 *arg0) {
    s32 SysMemCardIsBusy();
    s32 SysMemCardIsCapacityOk();
    M2C_UNK GnkTagPrintf(s32, void *, ...);
    M2C_UNK SysSaveLoadBase_EndCmd(void *, s32);
    void SysCaution_ReqCmdPrint(void *, s32, s32);
    s32 SysCaution_GetResult(void *);

    s32 temp_r0;

    temp_r0 = arg0->f6C;
    switch (temp_r0) {
    case 0:
        if (SysMemCardIsBusy() != 0) {
            break;
        }
        if (SysMemCardIsCapacityOk() != 0) {
            GnkTagPrintf((s32)arg0, (void *)(lbl_803BA128.s22F));
            SysSaveLoadBase_EndCmd(arg0, 7);
        } else {
            arg0->f6C = 0x64;
        }
        break;
    case 0x64:
        SysCaution_ReqCmdPrint(arg0->f70, 0, 0x2E);
        arg0->f6C = arg0->f6C + 1;
        break;
    case 0x65:
        if (SysCaution_GetResult(arg0->f70) == 1) {
            GnkTagPrintf((s32)arg0, (void *)(lbl_803BA128.s242));
            SysSaveLoadBase_EndCmd(arg0, 8);
        }
        break;
    }
}

void SysMemcardCheck_StateDataCreateCheck(S800D74F0 *arg0) {
    M2C_UNK GnkTagPrintf(s32, void *, ...);
    M2C_UNK SysSaveLoadBase_EndCmd(void *, s32);

    extern s32 lbl_8056FCE8;
    void SysCaution_ReqCmdPrint(void *, s32, s32);
    s32 SysCaution_GetResult(void *);
    s32 SysMemCardIsBusy(void);
    u64 SysMemCardGetNandStatus(void);
    M2C_UNK GnkSequenceLockHold();
    M2C_UNK GnkHbmDisable(M2C_UNK);
    s32 GnkGetBufferHeap();
#ifdef TARGET_PC
    void SysSaveLoadManager_McSave(s32);
#else
    void SysSaveLoadManager_McSave();
#endif
    s32 SysSaveLoadManager_IsBusy(void);
    M2C_UNK GnkSequenceUnlock();
    M2C_UNK GnkHbmEnable();
    s32 SysSaveLoadManager_GetResult();

    switch (arg0->f6C) {
    case 0:
        SysCaution_ReqCmdClose(((s32)arg0->f70));
        GnkSequenceLockHold();
        lbl_8056FCE8 = 1;
        GnkHbmDisable(1);
        arg0->f6C++;
        break;
    case 1:
        if (!(arg0->f70->f4 & 0x80000000)) {
            arg0->f6C++;
        }
        break;
    case 2:
        if (SysMemCardIsBusy() == 0) {
#ifdef TARGET_PC
            SysSaveLoadManager_McSave(GnkGetBufferHeap());
#else
            GnkGetBufferHeap();
            SysSaveLoadManager_McSave();
#endif
            arg0->f6C++;
        }
        break;
    case 3:
        if (SysSaveLoadManager_IsBusy() == 0) {
            GnkSequenceUnlock();
            lbl_8056FCE8 = 0;
            GnkHbmEnable();
            if (SysSaveLoadManager_GetResult() == 0) {
                arg0->f6C = 0x64;
                break;
            }
            switch (SysMemCardGetNandStatus()) {
            case 0:
                GnkTagPrintf((s32)arg0, (void *)(lbl_803BA128.s2B6));
                break;
            case 8:
            case 9:
                GnkTagPrintf((s32)arg0, (void *)(lbl_803BA128.s2DD));
                SysSaveLoadBase_EndCmd(arg0, 0);
                break;
            case 5:
            case 6:
            case 7:
                arg0->f6C = 0xC8;
                break;
            default:
                GnkTagPrintf((s32)arg0, (void *)(lbl_803BA128.s2F5), SysMemCardGetNandStatus());
                SysSaveLoadBase_EndCmd(arg0, 0);
                break;
            }
        }
        break;
    case 0x64:
        SysCaution_ReqCmdPrint(arg0->f70, 0, 0x2B);
        arg0->f6C++;
        break;
    case 0x65:
        if (SysCaution_GetResult(arg0->f70) == 1) {
            GnkTagPrintf((s32)arg0, (void *)(lbl_803BA128.s316));
            SysSaveLoadBase_EndCmd(arg0, 0xE);
        }
        break;
    case 0xC8:
        SysCaution_ReqCmdPrint(arg0->f70, 0, 0x3C);
        arg0->f6C++;
        break;
    case 0xC9:
        if (SysCaution_GetResult(arg0->f70) == 1) {
            GnkTagPrintf((s32)arg0, (void *)(lbl_803BA128.s32F));
            SysSaveLoadBase_EndCmd(arg0, 0xF);
        }
        break;
    }
}

void *SysMemcardCheck_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

M2C_UNK SysSaveLoadBase_ctor(void *arg0, s32 arg1);

M2C_UNK GnkHbmDisable(s32);

s32 GnkHbmEnable();

/* .data 803ED348-803ED380 */
void IzTask_Kill();

void SysTaskBase_Phase4Pre();
void SysTaskBase_Phase3Pre();
void SysTaskBase_Phase2Pre();
void SysSaveLoadBase_Phase1Pre();

void IzTask_Phase1Post();

void IzTask_Phase2Post();

void IzTask_Phase3Post();

void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
void *SysMemcardCheck_vtbl[14] = {
    0, 0, &SysMemcardCheck_dtor, &SysSaveLoadBase_Phase1Pre,
    &IzTask_Phase1Post, &SysTaskBase_Phase2Pre, &IzTask_Phase2Post, &SysTaskBase_Phase3Pre,
    &IzTask_Phase3Post, &SysTaskBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};

/* .rodata 803BA128-803BA4C0 */
const Str803BA128 lbl_803BA128 = { "Memcard Check Sequence Start", "Memcard Check Sequence Success", "Memcard Check Sequence Fail", "NAND ERROR : NOT VOLUME.", "NAND ERROR : Return to Wii Data Maneger.", "Nand ERROR RETURN TO WII MENU.", "NAND ERROR : State of holding.", "SlotCheck > OK", "SlotCheck > NG", "SlotCheck > Retry", "SlotCheck > Error", "DataExistCheck > OK", "DataExistCheck > NG", "DataBrokenCheck > OK", "DataBrokenCheck > Error", "DataBrokenCheck > Delete Fail", "DataBrokenCheck --> default (%d)", "DataDeleteCheck --> GNU_NAND_STATUS_OK", "DataDeleteCheck > Error", "DataDeleteCheck --> default (%d)", "DataBrokenCheck > Delete Success", "CapacityCheck > OK", "CapacityCheck > NG", "FormatCheck > OK", "FormatCheck > FAIL", "FormatCheck > Error", "FormatCheck > Success", "FormatCheck > Fail", "DataCreateCheck --> GNU_NAND_STATUS_OK", "DataCreateCheck > Error", "DataCreateCheck --> default (%d)", "GameFileCreate > Success", "GameFileCreate > Fail", "AnotherGameLink(%d) > OK", "AnotherGameLink(%d) > NG", "AnotherGameLink(%d) > Error" };

/* .sdata2 80572088-80572090 */
const f32 lbl_80572088 = 120.0f;
const f32 lbl_8057208C = 0.0f;
