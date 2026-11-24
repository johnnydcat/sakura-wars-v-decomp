/* Functions from 0x80229C04 to 0x8022CDB0, a part of text_80229AA0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
#include "cri/svm.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80229C04: first parameter of criProcess8026E334 */
/* S8022B43C: first parameter of fn_8022B43C, ADXF_Close, adxf_Stop, adxf_Seek, ADXF_GetFsizeSct (merged) */
#define S8022B43C_MEMBERS \
    u8 f0; \
    union { u8 f1; s8 stat; }; \
    s8 f2; \
    u8 f3; \
    void *f4; \
    void *f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30;
typedef struct S8022B43C { S8022B43C_MEMBERS } S8022B43C;
/* S8022BB2C: first parameter of adxf_read_sj32, adxf_ReadNw32 */
/* S8022C168: first parameter of adxf_ExecOne */
/* S8022C808: first parameter of ADXF_GetStat */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8044ED38 T_lbl_8044ED38;
typedef struct T_lbl_8044ED70 T_lbl_8044ED70;
typedef struct T_fn_8022A378_temp_r6 T_fn_8022A378_temp_r6;
typedef struct T_fn_8022A378_temp_r7_2 T_fn_8022A378_temp_r7_2;
typedef struct T_fn_8022A378_temp_r9 T_fn_8022A378_temp_r9;
typedef struct T_fn_8022A378_temp_r7_4 T_fn_8022A378_temp_r7_4;
typedef struct T_fn_8022A378_temp_r9_2 T_fn_8022A378_temp_r9_2;
typedef struct T_fn_8022A378_temp_r7_6 T_fn_8022A378_temp_r7_6;
typedef struct T_fn_8022A378_temp_r10 T_fn_8022A378_temp_r10;
typedef struct T_fn_8022A378_temp_r9_3 T_fn_8022A378_temp_r9_3;
typedef struct T_fn_8022A378_temp_r9_4 T_fn_8022A378_temp_r9_4;
typedef struct T_fn_8022A378_temp_r7_9 T_fn_8022A378_temp_r7_9;
typedef struct T_fn_8022A378_temp_r10_2 T_fn_8022A378_temp_r10_2;
typedef struct T_fn_8022A378_temp_r7_11 T_fn_8022A378_temp_r7_11;
typedef struct T_fn_8022A378_temp_r9_5 T_fn_8022A378_temp_r9_5;
typedef struct T_fn_8022A378_temp_r7_13 T_fn_8022A378_temp_r7_13;
typedef struct T_fn_8022B2A0_entry T_fn_8022B2A0_entry;
typedef struct T_fn_8022B49C_entry T_fn_8022B49C_entry;
typedef struct T_fn_8022B7E4_entry T_fn_8022B7E4_entry;
typedef struct T_fn_8022B988_entry T_fn_8022B988_entry;
typedef struct T_fn_8022BC30_entry T_fn_8022BC30_entry;
typedef struct T_fn_8022BC30_entry2 T_fn_8022BC30_entry2;
typedef struct T_fn_8022BF7C_entry T_fn_8022BF7C_entry;
typedef struct T_fn_8022BF7C_entry2 T_fn_8022BF7C_entry2;
typedef struct T_fn_8022C480_entry T_fn_8022C480_entry;
typedef struct T_fn_8022C480_entry2 T_fn_8022C480_entry2;
typedef struct T_fn_8022C98C_entry T_fn_8022C98C_entry;
#define T_lbl_8044ED38_MEMBERS \
    u8 p0[0x2]; \
    u16 f2; \
    u16 f4; \
    u16 f6; \
    u16 f8; \
    u16 fA; \
    u16 fC;
struct T_lbl_8044ED38 { T_lbl_8044ED38_MEMBERS };
#define T_lbl_8044ED70_MEMBERS \
    u8 b[0x4]; \
    u8 f4; \
    u8 f5; \
    u8 f6; \
    u8 f7; \
    u8 f8; \
    u8 f9; \
    u8 fA; \
    u8 fB;
struct T_lbl_8044ED70 { T_lbl_8044ED70_MEMBERS };
#define T_fn_8022A378_temp_r6_MEMBERS \
    u8 f0; \
    u8 f1; \
    u16 f2; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_8022A378_temp_r6 { T_fn_8022A378_temp_r6_MEMBERS };
#define T_fn_8022A378_temp_r7_2_MEMBERS \
    u8 f0; \
    u8 f1; \
    u16 f2; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_8022A378_temp_r7_2 { T_fn_8022A378_temp_r7_2_MEMBERS };
#define T_fn_8022A378_temp_r9_MEMBERS \
    u8 f0; \
    u8 f1; \
    u16 f2; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_8022A378_temp_r9 { T_fn_8022A378_temp_r9_MEMBERS };
#define T_fn_8022A378_temp_r7_4_MEMBERS \
    u8 f0; \
    u8 f1; \
    u16 f2; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_8022A378_temp_r7_4 { T_fn_8022A378_temp_r7_4_MEMBERS };
#define T_fn_8022A378_temp_r9_2_MEMBERS \
    u8 f0; \
    u8 f1; \
    u16 f2; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_8022A378_temp_r9_2 { T_fn_8022A378_temp_r9_2_MEMBERS };
#define T_fn_8022A378_temp_r7_6_MEMBERS \
    u8 f0; \
    u8 f1; \
    u16 f2; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_8022A378_temp_r7_6 { T_fn_8022A378_temp_r7_6_MEMBERS };
#define T_fn_8022A378_temp_r10_MEMBERS \
    u8 p0[0x1]; \
    u8 f1; \
    u8 f2; \
    u8 f3;
struct T_fn_8022A378_temp_r10 { T_fn_8022A378_temp_r10_MEMBERS };
#define T_fn_8022A378_temp_r9_3_MEMBERS \
    u8 f0; \
    u8 f1; \
    u8 f2; \
    u8 f3;
struct T_fn_8022A378_temp_r9_3 { T_fn_8022A378_temp_r9_3_MEMBERS };
#define T_fn_8022A378_temp_r9_4_MEMBERS \
    u8 f0; \
    u8 f1; \
    u16 f2; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_8022A378_temp_r9_4 { T_fn_8022A378_temp_r9_4_MEMBERS };
#define T_fn_8022A378_temp_r7_9_MEMBERS \
    u8 f0; \
    u8 f1; \
    u16 f2; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_8022A378_temp_r7_9 { T_fn_8022A378_temp_r7_9_MEMBERS };
#define T_fn_8022A378_temp_r10_2_MEMBERS \
    u8 f0; \
    u8 f1; \
    u16 f2; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_8022A378_temp_r10_2 { T_fn_8022A378_temp_r10_2_MEMBERS };
#define T_fn_8022A378_temp_r7_11_MEMBERS \
    u8 f0; \
    u8 f1; \
    u16 f2; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_8022A378_temp_r7_11 { T_fn_8022A378_temp_r7_11_MEMBERS };
#define T_fn_8022A378_temp_r9_5_MEMBERS \
    u8 f0; \
    u8 f1; \
    u16 f2; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_8022A378_temp_r9_5 { T_fn_8022A378_temp_r9_5_MEMBERS };
#define T_fn_8022A378_temp_r7_13_MEMBERS \
    u8 f0; \
    u8 f1; \
    u16 f2; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_8022A378_temp_r7_13 { T_fn_8022A378_temp_r7_13_MEMBERS };
#define T_fn_8022B2A0_entry_MEMBERS \
    u8 f0; \
    u8 f1; \
    u16 f2; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_8022B2A0_entry { T_fn_8022B2A0_entry_MEMBERS };
#define T_fn_8022B49C_entry_MEMBERS \
    u8 f0; \
    u8 f1; \
    u16 f2; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_8022B49C_entry { T_fn_8022B49C_entry_MEMBERS };
#define T_fn_8022B7E4_entry_MEMBERS \
    u8 f0; \
    u8 f1; \
    u16 f2; \
    struct S8022B43C *f4; \
    s32 f8; \
    s32 fC;
struct T_fn_8022B7E4_entry { T_fn_8022B7E4_entry_MEMBERS };
#define T_fn_8022B988_entry_MEMBERS \
    u8 f0; \
    u8 f1; \
    u16 f2; \
    struct S8022B43C *f4; \
    s32 f8; \
    s32 fC;
struct T_fn_8022B988_entry { T_fn_8022B988_entry_MEMBERS };
#define T_fn_8022BC30_entry_MEMBERS \
    u8 f0; \
    u8 f1; \
    u16 f2; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_8022BC30_entry { T_fn_8022BC30_entry_MEMBERS };
#define T_fn_8022BC30_entry2_MEMBERS \
    u8 f0; \
    u8 f1; \
    u16 f2; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_8022BC30_entry2 { T_fn_8022BC30_entry2_MEMBERS };
#define T_fn_8022BF7C_entry_MEMBERS \
    u8 f0; \
    u8 f1; \
    u16 f2; \
    struct S8022B43C *f4; \
    s32 f8; \
    s32 fC;
struct T_fn_8022BF7C_entry { T_fn_8022BF7C_entry_MEMBERS };
#define T_fn_8022BF7C_entry2_MEMBERS \
    u8 f0; \
    u8 f1; \
    u16 f2; \
    struct S8022B43C *f4; \
    s32 f8; \
    s32 fC;
struct T_fn_8022BF7C_entry2 { T_fn_8022BF7C_entry2_MEMBERS };
#define T_fn_8022C480_entry_MEMBERS \
    u8 f0; \
    u8 f1; \
    u16 f2; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_8022C480_entry { T_fn_8022C480_entry_MEMBERS };
#define T_fn_8022C480_entry2_MEMBERS \
    u8 f0; \
    u8 f1; \
    u16 f2; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_8022C480_entry2 { T_fn_8022C480_entry2_MEMBERS };
#define T_fn_8022C98C_entry_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    u16 fC; \
    u8 fE; \
    u8 fF; \
    u8 f10[0x100]; \
    s32 f110; \
    s32 f114; \
    union { s32 f118; u16 f118h; s32 size32[1]; u16 size16[1]; };
struct T_fn_8022C98C_entry { T_fn_8022C98C_entry_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* .bss of this file (0x8044ED70-0x80450E10), in ROM order */
#pragma sdata_threshold 0
T_lbl_8044ED70 *lbl_8044ED70 = 0;
s32 lbl_8044ED74 = 0;
u8 lbl_8044ED78[0x2080] = {0};

extern s32 adxf_flno;
extern S8022B43C *adxf_ldptnw_hn;
extern s32 adxf_ldptnw_ptid;
extern s32 adxf_ldptnw_last_stat;
extern T_fn_8022C98C_entry *adxf_ptinfo[];

extern s32 adxf_ocbi_fg;

extern s32 adxf_hstry_no;
typedef struct CriLogEntry { u8 type, phase; u16 serial; void *object; s32 arg0, arg1; } CriLogEntry;
extern u8 adxf_cmd_hstry[256];
extern T_lbl_8044ED38 adxf_cmd_ncall;

s32 SJRBF_Create(s32, s32, s32);

typedef struct { s32 unk0, unk4; void (*unk8)(s32); s32 unkC; void (*unk10)(s32); s32 unk14; } Unk8022CC64;
Unk8022CC64 lbl_80450DF8[1] = {0};
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
struct SJ_OBJ *obj;
if(type==5) {
obj=*slot;
if(obj) {
SJ_Destroy(obj);
*slot=0;
}
}
}


static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

#pragma auto_inline off

s32 ADXF_LoadPartitionNw(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    s32 adxf_LoadPtBothNw(s32, s32, s32, s32, s32, s32, s32, T_fn_8022C98C_entry *, s32, s32, s32);
    s32 var_r31;

    ADXCRS_Enter();
    var_r31 = adxf_LoadPtBothNw(arg0, 0, 0, arg1, arg2, 0, 0xFFFFF, (void *)arg3, ((s32) lbl_8044ED78 + 0x1F) & ~0x1F, 0x800, 0);
    ADXCRS_Leave();
    return var_r31;
}

#pragma use_lmw_stmw on
#pragma opt_common_subs off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
s32 adxf_LoadPtBothNw(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, T_fn_8022C98C_entry *arg7, s32 a8, s32 a9, s32 a10);

typedef struct Str803CA7C8 {
    /* 0x000 */ char s0[0x37]; /* "E9040801:partition ID is range outside.(adxf_ChkPrmPt)" */
    /* 0x037 */ char s37[0x2A]; /* "E9040802:'ptinfo' is NULL.(adxf_ChkPrmPt)" */
    /* 0x061 */ char s61[0x3C]; /* "E20040917 : It is impossible to load AFS files in parallel." */
    /* 0x09D */ char s9D[0x26]; /* "E2005121504 : NULL pointer is passed." */
    /* 0x0C3 */ char sC3[0x2B]; /* "E1110701:'tmpbuf' is null.(load partition)" */
    /* 0x0EE */ char sEE[0x28]; /* "E1110702:'tbsize' <= 0.(load partition)" */
    /* 0x116 */ char s116[0x2F]; /* "E0042401:multi-load partition.(load partition)" */
    /* 0x145 */ char s145[0x2A]; /* "E9040804:can't open file.(load partition)" */
    /* 0x16F */ char s16F[0x27]; /* "E9040832:'adxf' is NULL.(adxf_GetStat)" */
    /* 0x196 */ char s196[0x33]; /* "E0041303:illigal parameter 'ptid'.(adxf_GetPtStat)" */
    /* 0x1C9 */ char s1C9[0x34]; /* "E0120401:'buf' isn't 32byte alignment.(adxf_ReadNw)" */
    /* 0x1FD */ char s1FD[0x4]; /* "AFS" */
    /* 0x201 */ char s201[0x37]; /* "E0040701:Unacceptable format(not AFS).(adxf_GetPtStat)" */
    /* 0x238 */ char s238[0x36]; /* "E0040702:Unacceptable number of file.(adxf_GetPtStat)" */
    /* 0x26E */ char s26E[0x44]; /* "E2122501:AFS file has 128MB or more of inside file.(adxf_Get" */
    /* 0x2B2 */ char s2B2[0x34]; /* "E04041201:not enough ADXF handle (adxf_CreateAdxFs)" */
    /* 0x2E6 */ char s2E6[0x35]; /* "E02111001:can't create stm handle (adxf_CreateAdxFs)" */
    /* 0x31B */ char s31B[0x3B]; /* "E9081901:illigal parameter fname=null.(adxf_SetFileInfoEx)" */
    /* 0x356 */ char s356[0x2B]; /* "E9040828:'adxf' is NULL.(adxf_GetFsizeSct)" */
    /* 0x381 */ char s381[0x26]; /* "E2005121501 : NULL pointer is passed." */
    /* 0x3A7 */ char s3A7[0x26]; /* "E2005121502 : NULL pointer is passed." */
    /* 0x3CD */ char s3CD[0x26]; /* "E2005121503 : NULL pointer is passed." */
    /* 0x3F3 */ char s3F3[0x28]; /* "E9040811:'adxf' is NULL.(adxf_ReadSj32)" */
    /* 0x41B */ char s41B[0x2B]; /* "E9040812:'nsct'is negative.(adxf_ReadSj32)" */
    /* 0x446 */ char s446[0x25]; /* "E9040813:'sj'is NULL.(adxf_ReadSj32)" */
    /* 0x46B */ char s46B[0x28]; /* "E9040816:'adxf' is NULL.(adxf_ReadNw32)" */
    /* 0x493 */ char s493[0x2C]; /* "E9040817:'nsct' is negative.(adxf_ReadNw32)" */
    /* 0x4BF */ char s4BF[0x2F]; /* "E2006080701:Buffer size must be less than 2GB." */
    /* 0x4EE */ char s4EE[0x27]; /* "E9040818:'buf' is NULL.(adxf_ReadNw32)" */
    /* 0x515 */ char s515[0x2B]; /* "E9040821:'sj' must be NULL.(adxf_ReadNw32)" */
    /* 0x540 */ char s540[0x24]; /* "E9040822:'adxf' is NULL.(adxf_Stop)" */
    /* 0x564 */ char s564[0x29]; /* "E9040823:'adxf->stm' is NULL.(adxf_Stop)" */
    /* 0x58D */ char s58D[0x26]; /* "E2092301:'adxf' is NULL.(adxf_StopNw)" */
    /* 0x5B3 */ char s5B3[0x2B]; /* "E2092302:'adxf->stm' is NULL.(adxf_StopNw)" */
    /* 0x5DE */ char s5DE[0x24]; /* "E9040825:'adxf' is NULL.(adxf_Seek)" */
    /* 0x602 */ char s602[0x27]; /* "E9040826:'type' is illigal.(adxf_Seek)" */
    /* 0x629 */ char s629[0x24]; /* "E9040827:'adxf' is NULL.(ADXF_Tell)" */
    /* 0x64D */ char s64D[0x2F]; /* "E2005101910:'adxf' is NULL.(adxf_GetFsizeByte)" */
    /* 0x67C */ char s67C[0x31]; /* "E2005101911:'adxf' is NULL.(adxf_GetFsizeByte64)" */
    /* 0x6AD */ char s6AD[0x2C]; /* "E9040830:'adxf' is NULL.(adxf_GetNumReqSct)" */
    /* 0x6D9 */ char s6D9[0x2D]; /* "E9040831:'adxf' is NULL.(adxf_GetNumReadSct)" */
    /* 0x706 */ char s706[0x27]; /* "E9040828:Partition ID is out of range." */
    /* 0x72D */ char s72D[0x33]; /* "E2008110501:Loading of partition is not completed." */
    /* 0x760 */ char s760[0x22]; /* "E9040828:File ID is out of range." */
    /* 0x782 */ char s782[0x2C]; /* "E0041201:state is reading(ADXF_SetReqRdSct)" */
    /* 0x7AE */ char s7AE[0x25]; /* "E2005072901: NULL pointer is passed." */
    /* 0x7D3 */ u8 pad7D3[0x5];
} Str803CA7C8;
s32 adxf_LoadPtBothNw(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, T_fn_8022C98C_entry *arg7, s32 a8, s32 a9, s32 a10) {
    M2C_UNK ADXERR_CallErrFunc1(s32);
    void *adxf_CreateAdxFs(void);
    s32 ADXSTM_IsOpened(void *);
    s32 fn_8022F04C(void *);
    M2C_UNK ADXT_ExecFsSvr(void);
    s32 adxf_Stop(S8022B43C *);
    void ADXSTM_ReleaseFile(void *);
    M2C_UNK ADXSTM_Destroy();
    s32 adxf_GetFnameRangeEx(s32, s32, s32, s32, s32, s32, s32 *);
    void ADXSTM_BindFileNw(void *, s32, s32, s32, s64);
    void CRICRW_Strncpy(s32, M2C_UNK, s32, s32);
    extern const Str803CA7C8 lbl_803CA7C8;
    S8022B43C *p;
    CriLogEntry *entry;
    void *handle;
    T_fn_8022C98C_entry *device;
    u16 serial;
    s32 ret;
    s32 size;
    s32 sp24, sp20, sp1C, sp18, sp14, sp10, spC, sp8;

    sp8 = arg4;
    if (adxf_ldptnw_last_stat == 2) {
        ADXERR_CallErrFunc1((s32) (lbl_803CA7C8.s61));
        return -1;
    }
    p = adxf_ldptnw_hn;
    if (p != NULL) {
        entry = (CriLogEntry *) (adxf_cmd_hstry + (adxf_hstry_no % 16) * 16);
        serial = adxf_cmd_ncall.f6 + 1;
        adxf_cmd_ncall.f6 = serial;
        entry->type = 3;
        entry->phase = 0;
        entry->serial = serial;
        entry->object = p;
        entry->arg0 = -1;
        entry->arg1 = -1;
        adxf_hstry_no = adxf_hstry_no % 16 + 1;
        if (p != NULL) {
            for (;;) {
                if (p == NULL) {
                    ADXERR_CallErrFunc1((s32) (lbl_803CA7C8.s9D));
                    ret = 0;
                } else {
                    ret = ADXSTM_IsOpened(p->f4);
                }
                if (ret == 1 || fn_8022F04C(p->f4) == 0) {
                    break;
                }
                ADXT_ExecFsSvr();
            }
            if (((s8)p->f1) == 2) {
                adxf_Stop((S8022B43C *)p);
            }
            if (p->f4 != NULL) {
                p->f0 = 0;
                handle = p->f4;
                p->f4 = NULL;
                ADXSTM_ReleaseFile(handle);
                ADXSTM_Destroy(handle);
            }
            memset(p, 0, 0x34);
            entry = (CriLogEntry *) (adxf_cmd_hstry + (adxf_hstry_no % 16) * 16);
            entry->type = 3;
            entry->phase = 1;
            entry->serial = adxf_cmd_ncall.f6;
            entry->object = p;
            entry->arg0 = -1;
            entry->arg1 = -1;
            adxf_hstry_no = adxf_hstry_no % 16 + 1;
        }
        adxf_ldptnw_hn = NULL;
    }
    adxf_ldptnw_ptid = -1;
    adxf_ldptnw_last_stat = 1;
    if (a8 == 0) {
        ADXERR_CallErrFunc1((s32) (lbl_803CA7C8.sC3));
        adxf_ldptnw_last_stat = 4;
        return -3;
    }
    if (a9 <= 0) {
        ADXERR_CallErrFunc1((s32) (lbl_803CA7C8.sEE));
        adxf_ldptnw_last_stat = 4;
        return -3;
    }
    if ((u32) arg0 > 0xFF) {
        ADXERR_CallErrFunc1((s32) lbl_803CA7C8.s0);
        ret = -3;
    } else if ((void *) arg7 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CA7C8.s37));
        ret = -3;
    } else {
        ret = 0;
    }
    if (ret < 0) {
        adxf_ldptnw_last_stat = 4;
        return ret;
    }
    if (adxf_ldptnw_ptid >= 0) {
        ADXERR_CallErrFunc1((s32) (lbl_803CA7C8.s116));
        adxf_ldptnw_last_stat = 4;
        return -1;
    }
    adxf_ldptnw_last_stat = 2;
    adxf_ldptnw_ptid = arg0;
    adxf_flno = 0;
    memset((void *) arg7, 0, 0x11C);
    adxf_ptinfo[arg0] = arg7;
    arg7->f0 = 0;
    if (arg3 == 0) {
        entry = (CriLogEntry *) (adxf_cmd_hstry + (adxf_hstry_no % 16) * 16);
        serial = adxf_cmd_ncall.f4 + 1;
        adxf_cmd_ncall.f4 = serial;
        entry->type = 2;
        entry->phase = 0;
        entry->serial = serial;
        entry->object = (void *) arg1;
        entry->arg0 = arg2;
        entry->arg1 = -1;
        adxf_hstry_no = adxf_hstry_no % 16 + 1;
        p = adxf_CreateAdxFs();
        if (p != NULL && adxf_GetFnameRangeEx(arg1, arg2, 0, (s32) &spC, (s32) &sp18, (s32) &sp14, (s32 *) &sp10) >= 0) {
            p->f2C = sp18;
            p->f30 = spC;
            p->f10 = 0;
            device = ((T_fn_8022C98C_entry * const *)adxf_ptinfo)[arg1];
            p->fC = sp14;
            ADXSTM_BindFileNw(p->f4, (s32) device->f10, p->f30, sp18, (s64) sp10);
        }
        entry = (CriLogEntry *) (adxf_cmd_hstry + (adxf_hstry_no % 16) * 16);
        entry->type = 2;
        entry->phase = 1;
        entry->serial = adxf_cmd_ncall.f4;
        entry->object = (void *) arg1;
        entry->arg0 = arg2;
        entry->arg1 = -1;
        adxf_hstry_no = adxf_hstry_no % 16 + 1;
        adxf_ldptnw_hn = p;
        if (p == NULL) {
            ADXERR_CallErrFunc1((s32) (lbl_803CA7C8.s145));
            adxf_ldptnw_last_stat = 4;
            return -1;
        }
        ret = adxf_GetFnameRangeEx(arg1, arg2, (s32) (arg7->f10), (s32) &sp8, (s32) &sp24, (s32) &sp20, (s32 *) &sp1C);
        if (ret < 0) {
            adxf_ldptnw_last_stat = 4;
            return ret;
        }
        arg7->f114 = sp24;
    } else {
        CRICRW_Strncpy((s32) (arg7->f10), 0x100, arg3, 0x100);
        size = sp8;
        entry = (CriLogEntry *) (adxf_cmd_hstry + (adxf_hstry_no % 16) * 16);
        serial = adxf_cmd_ncall.f2 + 1;
        adxf_cmd_ncall.f2 = serial;
        entry->type = 1;
        entry->phase = 0;
        entry->serial = serial;
        entry->object = (void *) (arg7->f10);
        entry->arg0 = size;
        entry->arg1 = -1;
        adxf_hstry_no = adxf_hstry_no % 16 + 1;
        p = adxf_CreateAdxFs();
        if (p != NULL) {
            p->f2C = arg5;
            p->f30 = size;
            p->f10 = 0;
            p->fC = arg6;
            ADXSTM_BindFileNw(p->f4, (s32) (arg7->f10), size, arg5, (s64) arg6 << 11);
        }
        entry = (CriLogEntry *) (adxf_cmd_hstry + (adxf_hstry_no % 16) * 16);
        entry->type = 1;
        entry->phase = 1;
        entry->serial = adxf_cmd_ncall.f2;
        entry->object = (void *) (arg7->f10);
        entry->arg0 = size;
        entry->arg1 = -1;
        adxf_hstry_no = adxf_hstry_no % 16 + 1;
        adxf_ldptnw_hn = p;
        if (p == NULL) {
            ADXERR_CallErrFunc1((s32) (lbl_803CA7C8.s145));
            adxf_ldptnw_last_stat = 4;
            return -1;
        }
        arg7->f114 = arg5;
    }
    arg7->f110 = sp8;
    arg7->fE = 0;
    arg7->fF = (s8) a10;
    lbl_8044ED70 = (T_lbl_8044ED70 *)a8;
    lbl_8044ED74 = a9 / 2048;
    arg7->f8 = 0;
    return 0;
}
#pragma opt_common_subs reset

s32 ADXF_GetPtStat(s32 arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK adxf_GetPtStat(s32);
    s32 temp_r31;

    ADXCRS_Enter();
    temp_r31 = adxf_GetPtStat(arg0);
    ADXCRS_Leave();
    return temp_r31;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
s32 adxf_GetPtStat(s32 arg0);

s32 adxf_GetPtStat(s32 arg0) {
extern const Str803CA7C8 lbl_803CA7C8;
M2C_UNK ADXERR_CallErrFunc1(s32); void ADXCRS_Enter(void); void ADXCRS_Leave(void);
s32 ADXSTM_IsOpened(void*); s32 fn_8022F04C(void*); s32 adxf_Stop(S8022B43C *);
M2C_UNK ADXT_ExecFsSvr(void); void ADXSTM_ReleaseFile(void*); M2C_UNK ADXSTM_Destroy();
s32 adxf_ReadNw32(S8022B43C *,s32,s32);
    u32 byte2;
    S8022B43C *first;
    S8022B43C *p;
    T_fn_8022C98C_entry *temp_r30;
    s16 *var_r29;
    s16 *var_r28;
    s32 *var_r27;
    s32 *var_r26;
    s32 readBuffer,readSize; void *readHandle;
    s32 temp_r5;
    s32 temp_r0_11;
    s32 temp_r0_13;
    s32 temp_r0_7;
    s32 var_r4;
    s32 var_r27_2;
    struct { s32 value; } temp_r7;
    struct { s32 value; } temp_r7_10;
    struct { s32 value; } temp_r7_12;
    struct { s32 value; } temp_r7_3;
    struct { s32 value; } temp_r7_5;
    struct { s32 value; } temp_r7_8;
    struct { s32 value; } temp_r8;
    struct { s32 value; } temp_r8_2;
    struct { s32 value; } temp_r8_3;
    struct { s32 value; } temp_r8_4;
    struct { s32 value; } temp_r8_5;
    struct { s32 value; } temp_r8_6;
    s32 var_r31;
    s32 temp_r29;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r3_4;
    s32 var_r3_5;
    s32 var_r3_6;
    s32 var_r3_7;
    s32 var_r3_8;
    s32 var_r3_9;
    s32 var_r7;
    s8 var_r0;
    u16 temp_r4_11;
    u16 temp_r4_14;
    u16 temp_r4_17;
    u16 temp_r4_2;
    u16 temp_r4_5;
    u16 temp_r4_8;
    u32 temp_r0;
    u32 temp_r0_10;
    u32 temp_r0_12;
    u32 temp_r0_14;
    u32 temp_r0_15;
    u32 temp_r0_16;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u32 temp_r0_5;
    u32 temp_r0_6;
    u32 temp_r0_8;
    u32 temp_r0_9;
    T_lbl_8044ED70 *temp_r4;
    u32 temp_r4_10;
    u32 temp_r4_12;
    u32 temp_r4_13;
    u32 temp_r4_15;
    u32 temp_r4_16;
    u32 temp_r4_18;
    u32 temp_r4_3;
    u32 temp_r4_4;
    u32 temp_r4_6;
    u32 temp_r4_7;
    u32 temp_r4_9;
    u32 temp_r6_2;
    u32 temp_r7_7;
    u32 var_ctr;
    T_fn_8022A378_temp_r10 *temp_r10;
    T_fn_8022A378_temp_r10_2 *temp_r10_2;
    s32 var_r25;
    S8022B43C *cur;
    T_fn_8022A378_temp_r6 *temp_r6;
    T_fn_8022A378_temp_r7_11 *temp_r7_11;
    T_fn_8022A378_temp_r7_13 *temp_r7_13;
    T_fn_8022A378_temp_r7_2 *temp_r7_2;
    T_fn_8022A378_temp_r7_4 *temp_r7_4;
    T_fn_8022A378_temp_r7_6 *temp_r7_6;
    T_fn_8022A378_temp_r7_9 *temp_r7_9;
    T_fn_8022A378_temp_r9 *temp_r9;
    T_fn_8022A378_temp_r9_2 *temp_r9_2;
    T_fn_8022A378_temp_r9_3 *temp_r9_3;
    T_fn_8022A378_temp_r9_4 *temp_r9_4;
    T_fn_8022A378_temp_r9_5 *temp_r9_5;
    s32 game;
    void *active;

    game = adxf_ldptnw_ptid;
    var_r28 = 0;
    var_r29 = 0;
    var_r26 = 0;
    var_r27 = 0;
    if (arg0 != game) {
        ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s196));
        return -3;
    }
    active=adxf_ldptnw_hn;
    if ((active == 0) && (game != -1)) {
        return adxf_ldptnw_last_stat;
    }
    if (adxf_ldptnw_hn == 0) {
        ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s16F));
        var_r31 = -3;
    } else {
        var_r31 = adxf_ldptnw_hn->f1;
        var_r31 = (s8)var_r31;
    }
    if (var_r31 == 4) {
        adxf_ldptnw_last_stat = 4;
        return 4;
    }
    cur = adxf_ldptnw_hn;
    ADXCRS_Enter();
    if (cur == 0) {
        ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s9D));
        var_r25 = 0;
    } else {
        var_r25 = ADXSTM_IsOpened(cur->f4);
    }
    ADXCRS_Leave();
    if (var_r25 == 0) {
        return adxf_ldptnw_last_stat;
    }
    if (var_r31 == 1) {
        readBuffer=(s32)lbl_8044ED70; readSize=lbl_8044ED74; readHandle=adxf_ldptnw_hn;
        if (readBuffer & 0x1F) {
            ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s1C9));
            var_r3 = -3;
        } else {
            var_r3 = adxf_ReadNw32((S8022B43C *)((s32)readHandle),readSize,readBuffer);
        }
        if (var_r3 < 0) {
            first = adxf_ldptnw_hn;
            temp_r7.value = adxf_hstry_no % 16;
            temp_r6 = (T_fn_8022A378_temp_r6 *)(adxf_cmd_hstry + (temp_r7.value * 0x10));
            temp_r4_2 = adxf_cmd_ncall.f6 + 1;
            temp_r6->f0 = 3;
            temp_r6->f1 = 0;
            temp_r6->f2 = temp_r4_2;
            temp_r6->f4 = (s32)first;
            temp_r6->f8 = -1;
            adxf_cmd_ncall.f6 = temp_r4_2;
            temp_r6->fC = -1;
            adxf_hstry_no = temp_r7.value + 1;
            if (first != 0) {
loop_22:
                if (first == 0) {
                    ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s9D));
                    var_r3_2 = 0;
                } else {
                    var_r3_2 = ADXSTM_IsOpened(first->f4);
                }
                if ((var_r3_2 != 1) && (fn_8022F04C(first->f4) != 0)) {
                    ADXT_ExecFsSvr();
                    goto loop_22;
                }
                if ((s32) first->f1 == 2) {
                    adxf_Stop((S8022B43C *)first);
                }
                if ((s32) first->f4 != 0) {
                    first->f0 = 0;
                    var_r25 = (s32)first->f4;
                    first->f4 = 0;
                    ADXSTM_ReleaseFile((void*)var_r25);
                    ADXSTM_Destroy((void*)var_r25);
                }
                memset(first, 0, 0x34);
                temp_r8.value = adxf_hstry_no % 16;
                temp_r7_2 = (T_fn_8022A378_temp_r7_2 *)(adxf_cmd_hstry + (temp_r8.value * 0x10));
                temp_r7_2->f0 = 3;
                temp_r7_2->f1 = 1;
                temp_r7_2->f2 = (u16) adxf_cmd_ncall.f6;
                temp_r7_2->f4 = (s32)first;
                temp_r7_2->f8 = -1;
                temp_r7_2->fC = -1;
                adxf_hstry_no = temp_r8.value + 1;
            }
            adxf_ldptnw_last_stat = 4;
            return 4;
        }
        return adxf_ldptnw_last_stat;
    }
    adxf_ldptnw_last_stat = (s32) var_r31;
    if (var_r31 != 3) {
        return (s32) var_r31;
    }
    temp_r30 = adxf_ptinfo[arg0];
    if ((s32) temp_r30->fF == 1) {
        var_r27 = temp_r30->size32;
        var_r26 = var_r27 + 1;
    } else {
        var_r29 = (s16*)temp_r30->size16;
        var_r28 = var_r29 + 1;
    }
    if ((s32) temp_r30->f8 == 0) {
        temp_r4 = lbl_8044ED70;
        if (memcmp((void*)temp_r4, lbl_803CA7C8.s1FD, 3) != 0) {
            ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s201));
            adxf_ldptnw_last_stat = 4;
            p = adxf_ldptnw_hn;
            temp_r7_3.value = adxf_hstry_no % 16;
            temp_r9 = (T_fn_8022A378_temp_r9 *)(adxf_cmd_hstry + (temp_r7_3.value * 0x10));
            temp_r4_5 = adxf_cmd_ncall.f6 + 1;
            temp_r9->f0 = 3;
            temp_r9->f1 = 0;
            temp_r9->f2 = temp_r4_5;
            temp_r9->f4 = (s32)p;
            temp_r9->f8 = -1;
            adxf_cmd_ncall.f6 = temp_r4_5;
            temp_r9->fC = -1;
            adxf_hstry_no = temp_r7_3.value + 1;
            if (p != 0) {
loop_43:
                if (p == 0) {
                    ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s9D));
                    var_r3_3 = 0;
                } else {
                    var_r3_3 = ADXSTM_IsOpened(p->f4);
                }
                if ((var_r3_3 != 1) && (fn_8022F04C(p->f4) != 0)) {
                    ADXT_ExecFsSvr();
                    goto loop_43;
                }
                if ((s32) p->f1 == 2) {
                    adxf_Stop((S8022B43C *)p);
                }
                if ((s32) p->f4 != 0) {
                    p->f0 = 0;
                    var_r25 = (s32)p->f4;
                    p->f4 = 0;
                    ADXSTM_ReleaseFile((void*)var_r25);
                    ADXSTM_Destroy((void*)var_r25);
                }
                memset(p, 0, 0x34);
                temp_r8_2.value = adxf_hstry_no % 16;
                temp_r7_4 = (T_fn_8022A378_temp_r7_4 *)(adxf_cmd_hstry + (temp_r8_2.value * 0x10));
                temp_r7_4->f0 = 3;
                temp_r7_4->f1 = 1;
                temp_r7_4->f2 = (u16) adxf_cmd_ncall.f6;
                temp_r7_4->f4 = (s32)p;
                temp_r7_4->f8 = -1;
                temp_r7_4->fC = -1;
                adxf_hstry_no = temp_r8_2.value + 1;
            }
            adxf_ldptnw_hn = 0;
            adxf_flno = 0;
            lbl_8044ED74 = 0;
            return adxf_ldptnw_last_stat;
        }
        temp_r5 = __rlwimi(__rlwimi(__rlwimi(temp_r4->f4,temp_r4->f5,8,16,23),temp_r4->f6,16,8,15),temp_r4->f7,24,0,7);
        if (temp_r5 > 0x10000) {
            ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s238));
            adxf_ldptnw_last_stat = 4;
            p = adxf_ldptnw_hn;
            temp_r7_5.value = adxf_hstry_no % 16;
            temp_r9_2 = (T_fn_8022A378_temp_r9_2 *)(adxf_cmd_hstry + (temp_r7_5.value * 0x10));
            temp_r4_8 = adxf_cmd_ncall.f6 + 1;
            temp_r9_2->f0 = 3;
            temp_r9_2->f1 = 0;
            temp_r9_2->f2 = temp_r4_8;
            temp_r9_2->f4 = (s32)p;
            temp_r9_2->f8 = -1;
            adxf_cmd_ncall.f6 = temp_r4_8;
            temp_r9_2->fC = -1;
            adxf_hstry_no = temp_r7_5.value + 1;
            if (p != 0) {
loop_57:
                if (p == 0) {
                    ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s9D));
                    var_r3_4 = 0;
                } else {
                    var_r3_4 = ADXSTM_IsOpened(p->f4);
                }
                if ((var_r3_4 != 1) && (fn_8022F04C(p->f4) != 0)) {
                    ADXT_ExecFsSvr();
                    goto loop_57;
                }
                if ((s32) p->f1 == 2) {
                    adxf_Stop((S8022B43C *)p);
                }
                if ((s32) p->f4 != 0) {
                    p->f0 = 0;
                    var_r25 = (s32)p->f4;
                    p->f4 = 0;
                    ADXSTM_ReleaseFile((void*)var_r25);
                    ADXSTM_Destroy((void*)var_r25);
                }
                memset(p, 0, 0x34);
                temp_r8_3.value = adxf_hstry_no % 16;
                temp_r7_6 = (T_fn_8022A378_temp_r7_6 *)(adxf_cmd_hstry + (temp_r8_3.value * 0x10));
                temp_r7_6->f0 = 3;
                temp_r7_6->f1 = 1;
                temp_r7_6->f2 = (u16) adxf_cmd_ncall.f6;
                temp_r7_6->f4 = (s32)p;
                temp_r7_6->f8 = -1;
                temp_r7_6->fC = -1;
                adxf_hstry_no = temp_r8_3.value + 1;
            }
            adxf_ldptnw_hn = 0;
            adxf_flno = 0;
            lbl_8044ED74 = 0;
            return adxf_ldptnw_last_stat;
        }
        temp_r30->fC = temp_r5;
        temp_r30->f8 = (s32) (u16) temp_r5;
        if ((s32) temp_r30->fF == 1) {
            temp_r30->f4 = (s32) ((((temp_r30->f8 + 1) * 4) + 0x11C) & 0xFFFFFFFC);
        } else {
            temp_r30->f4 = (s32) ((((temp_r30->f8 + 1) * 2) + 0x11A) & 0xFFFFFFFC);
        }
        if ((s32) temp_r30->fF == 1) {
            *var_r27 = lbl_8044ED70->f8 | (lbl_8044ED70->f9 << 8) | (lbl_8044ED70->fA << 0x10) | (lbl_8044ED70->fB << 0x18);
        } else {
            *var_r29 = (s16) ((s32) (lbl_8044ED70->f8 | (lbl_8044ED70->f9 << 8) | (lbl_8044ED70->fA << 0x10) | (lbl_8044ED70->fB << 0x18)) / 2048);
        }
        var_r27_2 = 3;
        goto block_77;
    }
    var_r27_2 = 1;
block_77:
    var_r3_5 = var_r27_2 * 4;
    temp_r29 = (s32) (lbl_8044ED74 << 0xB) / 4;
    for (; var_r27_2 < temp_r29; var_r3_5 += 8, var_r27_2 += 2) {
        if ((s32) temp_r30->fF == 1) {
            temp_r10 = (void*)&lbl_8044ED70->b[var_r3_5];
            var_r26[adxf_flno++] = (((((lbl_8044ED70->b[var_r3_5] & ~0xFF00) | ((temp_r10->f1 << 8) & 0xFF00)) & ~0xFF0000) | ((temp_r10->f2 << 0x10) & 0xFF0000)) & ~0xFF000000) | (temp_r10->f3 << 0x18);
            goto block_97;
        }
        temp_r9_3 = (void*)&lbl_8044ED70->b[var_r3_5];
        temp_r7_7 = (((((temp_r9_3->f0 & ~0xFF00) | ((temp_r9_3->f1 << 8) & 0xFF00)) & ~0xFF0000) | (((byte2 = temp_r9_3->f2) << 0x10) & 0xFF0000)) & ~0xFF000000) | (temp_r9_3->f3 << 0x18);
        var_r7 = (s32)temp_r7_7 / 2048;
        if ((s32)temp_r7_7 % 2048 > 0) {
            var_r7 += 1;
        }
        if (var_r7 & 0xFFFF0000) {
            ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s26E));
            adxf_ldptnw_last_stat = 4;
            p = adxf_ldptnw_hn;
            temp_r7_8.value = adxf_hstry_no % 16;
            temp_r9_4 = (T_fn_8022A378_temp_r9_4 *)(adxf_cmd_hstry + (temp_r7_8.value * 0x10));
            temp_r4_11 = adxf_cmd_ncall.f6 + 1;
            temp_r9_4->f0 = 3;
            temp_r9_4->f1 = 0;
            temp_r9_4->f2 = temp_r4_11;
            temp_r9_4->f4 = (s32)p;
            temp_r9_4->f8 = -1;
            adxf_cmd_ncall.f6 = temp_r4_11;
            temp_r9_4->fC = -1;
            adxf_hstry_no = temp_r7_8.value + 1;
            if (p != 0) {
loop_84:
                if (p == 0) {
                    ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s9D));
                    var_r3_6 = 0;
                } else {
                    var_r3_6 = ADXSTM_IsOpened(p->f4);
                }
                if ((var_r3_6 != 1) && (fn_8022F04C(p->f4) != 0)) {
                    ADXT_ExecFsSvr();
                    goto loop_84;
                }
                if ((s32) p->f1 == 2) {
                    adxf_Stop((S8022B43C *)p);
                }
                if ((s32) p->f4 != 0) {
                    p->f0 = 0;
                    var_r25 = (s32)p->f4;
                    p->f4 = 0;
                    ADXSTM_ReleaseFile((void*)var_r25);
                    ADXSTM_Destroy((void*)var_r25);
                }
                memset(p, 0, 0x34);
                temp_r8_4.value = adxf_hstry_no % 16;
                temp_r7_9 = (T_fn_8022A378_temp_r7_9 *)(adxf_cmd_hstry + (temp_r8_4.value * 0x10));
                temp_r7_9->f0 = 3;
                temp_r7_9->f1 = 1;
                temp_r7_9->f2 = (u16) adxf_cmd_ncall.f6;
                temp_r7_9->f4 = (s32)p;
                temp_r7_9->f8 = -1;
                temp_r7_9->fC = -1;
                adxf_hstry_no = temp_r8_4.value + 1;
            }
            adxf_ldptnw_hn = 0;
            adxf_flno = 0;
            lbl_8044ED74 = 0;
            return adxf_ldptnw_last_stat;
        }
        var_r28[adxf_flno++] = (s16)var_r7;
block_97:
        if (adxf_flno >= (s32) temp_r30->f8) {
            adxf_ldptnw_last_stat = 3;
            p = adxf_ldptnw_hn;
            temp_r7_10.value = adxf_hstry_no % 16;
            temp_r10_2 = (T_fn_8022A378_temp_r10_2 *)(adxf_cmd_hstry + (temp_r7_10.value * 0x10));
            temp_r4_14 = adxf_cmd_ncall.f6 + 1;
            temp_r10_2->f0 = 3;
            temp_r10_2->f1 = 0;
            temp_r10_2->f2 = temp_r4_14;
            temp_r10_2->f4 = (s32)p;
            temp_r10_2->f8 = -1;
            adxf_cmd_ncall.f6 = temp_r4_14;
            temp_r10_2->fC = -1;
            adxf_hstry_no = temp_r7_10.value + 1;
            if (p != 0) {
loop_100:
                if (p == 0) {
                    ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s9D));
                    var_r3_7 = 0;
                } else {
                    var_r3_7 = ADXSTM_IsOpened(p->f4);
                }
                if ((var_r3_7 != 1) && (fn_8022F04C(p->f4) != 0)) {
                    ADXT_ExecFsSvr();
                    goto loop_100;
                }
                if ((s32) p->f1 == 2) {
                    adxf_Stop((S8022B43C *)p);
                }
                if ((s32) p->f4 != 0) {
                    p->f0 = 0;
                    var_r25 = (s32)p->f4;
                    p->f4 = 0;
                    ADXSTM_ReleaseFile((void*)var_r25);
                    ADXSTM_Destroy((void*)var_r25);
                }
                memset(p, 0, 0x34);
                temp_r8_5.value = adxf_hstry_no % 16;
                temp_r7_11 = (T_fn_8022A378_temp_r7_11 *)(adxf_cmd_hstry + (temp_r8_5.value * 0x10));
                temp_r7_11->f0 = 3;
                temp_r7_11->f1 = 1;
                temp_r7_11->f2 = (u16) adxf_cmd_ncall.f6;
                temp_r7_11->f4 = (s32)p;
                temp_r7_11->f8 = -1;
                temp_r7_11->fC = -1;
                adxf_hstry_no = temp_r8_5.value + 1;
            }
            adxf_ldptnw_hn = 0;
            adxf_flno = 0;
            lbl_8044ED74 = 0;
            goto block_113;
        }
    }
block_113:
    if (var_r27_2 >= temp_r29) {
        readBuffer=(s32)lbl_8044ED70; readSize=lbl_8044ED74; readHandle=adxf_ldptnw_hn;
        if (readBuffer & 0x1F) {
            ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s1C9));
            var_r3_8 = -3;
        } else {
            var_r3_8 = adxf_ReadNw32((S8022B43C *)((s32)readHandle),readSize,readBuffer);
        }
        if (var_r3_8 < 0) {
            adxf_ldptnw_last_stat = 4;
            p = adxf_ldptnw_hn;
            temp_r7_12.value = adxf_hstry_no % 16;
            temp_r9_5 = (T_fn_8022A378_temp_r9_5 *)(adxf_cmd_hstry + (temp_r7_12.value * 0x10));
            temp_r4_17 = adxf_cmd_ncall.f6 + 1;
            temp_r9_5->f0 = 3;
            temp_r9_5->f1 = 0;
            temp_r9_5->f2 = temp_r4_17;
            temp_r9_5->f4 = (s32)p;
            temp_r9_5->f8 = -1;
            adxf_cmd_ncall.f6 = temp_r4_17;
            temp_r9_5->fC = -1;
            adxf_hstry_no = temp_r7_12.value + 1;
            if (p != 0) {
loop_120:
                if (p == 0) {
                    ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s9D));
                    var_r3_9 = 0;
                } else {
                    var_r3_9 = ADXSTM_IsOpened(p->f4);
                }
                if ((var_r3_9 != 1) && (fn_8022F04C(p->f4) != 0)) {
                    ADXT_ExecFsSvr();
                    goto loop_120;
                }
                if ((s32) p->f1 == 2) {
                    adxf_Stop((S8022B43C *)p);
                }
                if ((s32) p->f4 != 0) {
                    p->f0 = 0;
                    var_r25 = (s32)p->f4;
                    p->f4 = 0;
                    ADXSTM_ReleaseFile((void*)var_r25);
                    ADXSTM_Destroy((void*)var_r25);
                }
                memset(p, 0, 0x34);
                temp_r8_6.value = adxf_hstry_no % 16;
                temp_r7_13 = (T_fn_8022A378_temp_r7_13 *)(adxf_cmd_hstry + (temp_r8_6.value * 0x10));
                temp_r7_13->f0 = 3;
                temp_r7_13->f1 = 1;
                temp_r7_13->f2 = (u16) adxf_cmd_ncall.f6;
                temp_r7_13->f4 = (s32)p;
                temp_r7_13->f8 = -1;
                temp_r7_13->fC = -1;
                adxf_hstry_no = temp_r8_6.value + 1;
            }
            adxf_ldptnw_hn = 0;
            adxf_flno = 0;
            lbl_8044ED74 = 0;
        } else {
            if (adxf_ldptnw_hn == 0) {
                ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s16F));
                var_r0 = -3;
            } else {
                var_r0 = (s8) adxf_ldptnw_hn->f1;
            }
            adxf_ldptnw_last_stat = (s32) var_r0;
        }
    }
    return adxf_ldptnw_last_stat;
}
#pragma global_optimizer reset

void * adxf_CreateAdxFs(void);

void *adxf_CreateAdxFs(void) {
    extern S8022B43C adxf_obj[16];
    extern const Str803CA7C8 lbl_803CA7C8;
    M2C_UNK ADXERR_CallErrFunc1(s32);
    s32 ADXSTM_Create(s32,s32);
    s32 i;
    S8022B43C *scan;
    S8022B43C *p = 0;
    for (i=0,scan=adxf_obj;i<16;scan++,i++) {
        if ((s8)scan->f0==0) {
            p=&adxf_obj[i];
            break;
        }
    }
    if (!p) { ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s2B2)); return 0; }
    p->f4= (void *)(((s32 (*)(s32,s32))ADXSTM_Create)(0,0x100));
    if (!((s32)p->f4)) { ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s2E6)); return 0; }
    p->f1=1;
    p->f14=0;
    p->f18=0;
    p->f1C=0;
    p->f28=0x200;
    p->f2=0;
    p->f8=0;
    p->f3=0;
    p->f0=1;
    return p;
}

#pragma opt_common_subs off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

void *ADXF_Open(s32 arg0,s32 arg1) {
 void ADXCRS_Enter(void);
 void ADXCRS_Leave(void);
 M2C_UNK ADXERR_CallErrFunc1(s32);
 void ADXSTM_BindFileNw(void*,s32,s32,s32,s64);
 extern const Str803CA7C8 lbl_803CA7C8;
 S8022B43C *result; u16 serial; s32 index; T_fn_8022B2A0_entry *entry;
 ADXCRS_Enter();
 if(!arg0) { ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s3CD)); result=0; }
 else {
 index=adxf_hstry_no%16;
 entry=(T_fn_8022B2A0_entry *)(adxf_cmd_hstry+index*16);
 serial=adxf_cmd_ncall.f2+1;
 adxf_cmd_ncall.f2=serial;
 entry->f0=1;
 entry->f1=0;
 entry->f2=serial;
 entry->f4=arg0;
 entry->f8=arg1;
 entry->fC=-1;
 adxf_hstry_no=index+1;
 result=adxf_CreateAdxFs();
 if(result) {
 if(!arg0) ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s381));
 else {
 result->f30=arg1;
 result->f10=0;
 result->fC=0xFFFFF;
 ADXSTM_BindFileNw(result->f4,arg0,arg1,0,0x7FFFF800LL);
 }}
 index=adxf_hstry_no%16;
 entry=(T_fn_8022B2A0_entry *)(adxf_cmd_hstry+index*16);
 entry->f0=1;
 entry->f1=1;
 entry->f2=adxf_cmd_ncall.f2;
 entry->f4=arg0;
 entry->f8=arg1;
 entry->fC=-1;
 adxf_hstry_no=index+1;
 }
 ADXCRS_Leave();
 return result;
}
#pragma opt_common_subs reset

s32 fn_8022B43C(S8022B43C *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    s32 ADXSTM_IsOpened(void *);
    extern const Str803CA7C8 lbl_803CA7C8;
    s32 var_r31;

    ADXCRS_Enter();
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CA7C8.s9D));
        var_r31 = 0;
    } else {
        var_r31 = ADXSTM_IsOpened(arg0->f4);
    }
    ADXCRS_Leave();
    return var_r31;
}

#pragma opt_common_subs off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

void *ADXF_OpenAfs(s32 arg0,s32 arg1){
void ADXCRS_Enter(void);void ADXCRS_Leave(void);
M2C_UNK ADXERR_CallErrFunc1(s32);M2C_UNK ADXT_ExecFsSvr(void);s32 adxf_Stop(S8022B43C *);
M2C_UNK ADXSTM_Destroy();void ADXSTM_ReleaseFile(void*);s32 ADXSTM_IsOpened(void*);s32 fn_8022F04C(void*);s32 ADXSTM_GetStat(void*);
s32 adxf_GetFnameRangeEx(s32,s32,s32,s32,s32,s32,s32*);
void ADXSTM_BindFile(void*,s32,s32,s32,s64);
extern T_fn_8022C98C_entry *adxf_ptinfo[];extern const Str803CA7C8 lbl_803CA7C8;
s32 sp14,sp10,spC,sp8;
T_fn_8022C98C_entry *device;
void *handle; T_fn_8022B49C_entry *entry; s32 index; u16 serial;s32 status;S8022B43C *p;
ADXCRS_Enter();
{ T_fn_8022B49C_entry *entry; s32 index; u16 serial;
index=adxf_hstry_no%16; entry=(T_fn_8022B49C_entry *)(adxf_cmd_hstry+index*16);
serial=adxf_cmd_ncall.f4+1;adxf_cmd_ncall.f4=serial;
entry->f0=2;entry->f1=0;
entry->f2=serial;
entry->f4=(s32)arg0;entry->f8=arg1;
entry->fC=-1;adxf_hstry_no=index+1;
}
p=adxf_CreateAdxFs();
if(p){
if(adxf_GetFnameRangeEx(arg0,arg1,0,(s32)&sp8,(s32)&sp14,(s32)&sp10,&spC)<0)status=-3;
else{
p->f2C=sp14;p->f30=sp8;p->f10=0;device=((T_fn_8022C98C_entry * const *)adxf_ptinfo)[arg0];p->fC=sp10;
ADXSTM_BindFile(p->f4,(s32)device->f10,p->f30,sp14,(s64)spC);
if(ADXSTM_GetStat(p->f4)==4){ADXSTM_ReleaseFile(p->f4);status=-1;}else status=0;
}
if(status<0){
u16 serial;
entry=(T_fn_8022B49C_entry *)(adxf_cmd_hstry+(adxf_hstry_no%16)*16);
serial=adxf_cmd_ncall.f6+1;
entry->f0=3;entry->f1=0;
entry->f2=serial;
entry->f4=(s32)p;entry->f8=-1;
adxf_cmd_ncall.f6=serial;
entry->fC=-1;adxf_hstry_no=adxf_hstry_no%16+1;
if(p){
for(;;){
if(!p){ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s9D));status=0;}else status=ADXSTM_IsOpened(p->f4);
if(status==1||fn_8022F04C(p->f4)==0)break;
ADXT_ExecFsSvr();
}
if((s32)p->f1==2)adxf_Stop((S8022B43C *)p);
if(p->f4){p->f0=0;handle=p->f4;p->f4=0;ADXSTM_ReleaseFile(handle);ADXSTM_Destroy(handle);}
memset(p,0,0x34);
entry=(T_fn_8022B49C_entry *)(adxf_cmd_hstry+(adxf_hstry_no%16)*16);
entry->f0=3;entry->f1=1;
entry->f2=adxf_cmd_ncall.f6;
entry->f4=(s32)p;entry->f8=-1;
entry->fC=-1;adxf_hstry_no=adxf_hstry_no%16+1;
}
p=0;
}}
{
entry=(T_fn_8022B49C_entry *)(adxf_cmd_hstry+(adxf_hstry_no%16)*16);
entry->f0=2;entry->f1=1;
entry->f2=adxf_cmd_ncall.f4;
entry->f4=(s32)arg0;entry->f8=arg1;
entry->fC=-1;adxf_hstry_no=adxf_hstry_no%16+1;
}
ADXCRS_Leave();return p;
}
#pragma opt_common_subs reset

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void ADXF_Close(S8022B43C *arg0) {
void ADXCRS_Enter(void);
void ADXCRS_Leave(void);
M2C_UNK ADXERR_CallErrFunc1(s32);
M2C_UNK ADXT_ExecFsSvr(void);
s32 adxf_Stop(S8022B43C *);
M2C_UNK ADXSTM_Destroy();
void ADXSTM_ReleaseFile(void *);
s32 ADXSTM_IsOpened(void *);
s32 fn_8022F04C(void *);
extern const Str803CA7C8 lbl_803CA7C8;
void *handle;
s32 status;
u16 serial; T_fn_8022B7E4_entry *entry;
ADXCRS_Enter();
entry=(T_fn_8022B7E4_entry *)(adxf_cmd_hstry+(adxf_hstry_no%16)*16);
serial=adxf_cmd_ncall.f6+1;
entry->f0=3;
entry->f1=0;
entry->f2=serial;
entry->f4=arg0;
entry->f8=-1;
adxf_cmd_ncall.f6=serial;
entry->fC=-1;
adxf_hstry_no=adxf_hstry_no%16+1;
if(arg0) {
for(;;) {
if(!arg0) {ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s9D));status=0;}
else status=ADXSTM_IsOpened(arg0->f4);
if(status==1 || fn_8022F04C(arg0->f4)==0) break;
ADXT_ExecFsSvr();
}
if((s32)arg0->f1==2) adxf_Stop((S8022B43C *)arg0);
handle=arg0->f4;
if(handle) {
arg0->f0=0; arg0->f4=0;
ADXSTM_ReleaseFile(handle); ADXSTM_Destroy(handle);
}
memset(arg0,0,0x34);
entry=(T_fn_8022B7E4_entry *)(adxf_cmd_hstry+(adxf_hstry_no%16)*16);
entry->f0=3;
entry->f1=1;
entry->f2=adxf_cmd_ncall.f6;
entry->f4=arg0;
entry->f8=-1;
entry->fC=-1;
adxf_hstry_no=adxf_hstry_no%16+1;
}
ADXCRS_Leave();
}

void ADXF_CloseAll(void) {
void ADXCRS_Enter(void); void ADXCRS_Leave(void);
M2C_UNK ADXERR_CallErrFunc1(s32); M2C_UNK ADXT_ExecFsSvr(void); s32 adxf_Stop(S8022B43C *);
M2C_UNK ADXSTM_Destroy(); void ADXSTM_ReleaseFile(void *); s32 ADXSTM_IsOpened(void *); s32 fn_8022F04C(void *);
extern const Str803CA7C8 lbl_803CA7C8; extern S8022B43C adxf_obj[16];
void *handle; s32 status; u16 serial; T_fn_8022B988_entry *entry; s32 i; S8022B43C *p;
ADXCRS_Enter();
for(i=0,p=adxf_obj;i<16;i++,p++) {
if((s32)p->f0==1) {
entry=(T_fn_8022B988_entry *)(adxf_cmd_hstry+(adxf_hstry_no%16)*16);
serial=adxf_cmd_ncall.f6+1;
entry->f0=3;
entry->f1=0;
entry->f2=serial;
entry->f4=p;
entry->f8=-1;
adxf_cmd_ncall.f6=serial;
entry->fC=-1;
adxf_hstry_no=adxf_hstry_no%16+1;
if(p) {
for(;;) {
if(!p){ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s9D));status=0;} else status=ADXSTM_IsOpened(p->f4);
if(status==1 || fn_8022F04C(p->f4)==0)break;
ADXT_ExecFsSvr();
}
if((s32)p->f1==2)adxf_Stop(p);
if(p->f4) {p->f0=0;handle=p->f4;p->f4=0;ADXSTM_ReleaseFile(handle);ADXSTM_Destroy(handle);}
memset(p,0,0x34);
entry=(T_fn_8022B988_entry *)(adxf_cmd_hstry+(adxf_hstry_no%16)*16);
entry->f0=3;entry->f1=1;entry->f2=adxf_cmd_ncall.f6;
entry->f4=p;entry->f8=-1;entry->fC=-1;adxf_hstry_no=adxf_hstry_no%16+1;
}
}
}
ADXCRS_Leave();
}

#pragma global_optimizer reset

s32 adxf_read_sj32(S8022B43C *arg0, s32 arg1, void *arg2) {
    s32 ADXSTM_GetStat(void *);
    s32 ADXSTM_Seek(void *, s32);
    s32 ADXSTM_Start2(void *, s32);
    void ADXSTM_Stop();
    M2C_UNK ADXSTM_SetEos(s32, s32);
    s32 ADXSTM_SetReqRdSize(void *, s32);
    void ADXSTM_SetPause(void *, u8);
    void ADXSTM_SetSj(void *, void *);
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    s32 n;
    s32 ret;

    if (ADXSTM_GetStat(arg0->f4) != 1) {
        ADXSTM_Stop((s32)arg0->f4);
    }
    ADXCRS_Lock();
    arg0->f14 = arg0->f2C + arg0->f10;
    n = arg0->fC - arg0->f10;
    if (arg1 < n) {
        n = arg1;
    }
    arg0->f18 = n;
    arg0->f1C = 0;
    if (n == 0) {
        arg0->f1 = 3;
        ret = 0;
    } else {
        ADXSTM_SetEos((s32)arg0->f4, -1);
        ADXSTM_SetSj(arg0->f4, arg2);
        ADXSTM_SetReqRdSize(arg0->f4, arg0->f28);
        arg0->f1 = 2;
        arg0->f3 = 0;
        ADXSTM_SetPause(arg0->f4, 0);
        ADXSTM_Seek(arg0->f4, arg0->f10);
        ADXSTM_Start2(arg0->f4, arg0->f18);
        ret = arg0->f18;
    }
    ADXCRS_Unlock();
    return ret;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
s32 adxf_ReadNw32(S8022B43C *arg0,s32 arg1,s32 arg2);

s32 adxf_ReadNw32(S8022B43C *arg0,s32 arg1,s32 arg2) {
s32 ADXSTM_IsOpened(void *);s32 fn_8022F04C(void *);
void ADXCRS_Lock(void);void ADXCRS_Unlock(void);
M2C_UNK ADXERR_CallErrFunc1(s32);extern const Str803CA7C8 lbl_803CA7C8;
void ADXF_Ocbi(s32,s32);
s32 adxf_read_sj32(S8022B43C *,s32,void *);
u16 serial;s32 index;T_fn_8022BC30_entry *entry;s32 index2;T_fn_8022BC30_entry2 *entry2;
s32 status,active,bytes,result;void *buffer;struct SJ_OBJ *child;
adxf_hstry_no%=16;index=adxf_hstry_no;entry=(T_fn_8022BC30_entry *)(adxf_cmd_hstry+index*16);
serial=adxf_cmd_ncall.f8+1;
adxf_cmd_ncall.f8=serial;
entry->f0=4;entry->f1=0;
entry->f2=serial;
entry->f4=((s32)arg0);entry->f8=arg1;entry->fC=arg2;
adxf_hstry_no=index+1;
if(!((s32)arg0)){ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s46B));return -3;}
if(arg1<0){ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s493));return -3;}
if(arg1>=0x100000){ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s4BF));return -3;}
if(!arg2){ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s4EE));return -3;}
if((s32)arg0->f1==2)return 0;
ADXCRS_Lock();
active=fn_8022F04C(arg0->f4);
if(!((s32)arg0)){ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s9D));status=0;}else status=ADXSTM_IsOpened(arg0->f4);
ADXCRS_Unlock();
if(!active && !status){arg0->f1=4;return -1;}
ADXCRS_Lock();
if(arg0->f8){ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s515));ADXCRS_Unlock();return -1;}
ADXCRS_Unlock();
bytes=arg1<<11;
buffer=(void *)SJRBF_Create(arg2,bytes,0);
if(!buffer)return -2;
ADXCRS_Lock();
arg0->f20=arg2;arg0->f24=bytes;arg0->f8=buffer;
if(adxf_ocbi_fg==1)ADXF_Ocbi(arg2,bytes);
result=adxf_read_sj32((void *)((s32)arg0),arg1,arg0->f8);
if(result<=0){
ADXCRS_Lock();
child=arg0->f8;
if(child){SJ_Destroy(child);arg0->f8=0;}
ADXCRS_Unlock();
}
arg0->f2=0;
ADXCRS_Unlock();
adxf_hstry_no%=16;index2=adxf_hstry_no;entry2=(T_fn_8022BC30_entry2 *)(adxf_cmd_hstry+index2*16);
entry2->f0=4;entry2->f1=1;
entry2->f2=adxf_cmd_ncall.f8;
entry2->f4=((s32)arg0);entry2->f8=arg1;entry2->fC=arg2;
adxf_hstry_no=index2+1;
return result;
}
#pragma global_optimizer reset

s32 fn_8022BEFC(s32 arg0, s32 arg1, s32 arg2) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    s32 adxf_ReadNw32(S8022B43C *, s32, s32);
    extern const Str803CA7C8 lbl_803CA7C8;
    s32 var_r31;

    ADXCRS_Enter();
    if (arg2 & 0x1F) {
        ADXERR_CallErrFunc1((s32) (lbl_803CA7C8.s1C9));
        var_r31 = -3;
    } else {
        var_r31 = adxf_ReadNw32((S8022B43C *)arg0, arg1, arg2);
    }
    ADXCRS_Leave();
    return var_r31;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
s32 adxf_Stop(S8022B43C *arg0);

s32 adxf_Stop(S8022B43C *arg0) {
 void ADXSTM_Stop(); void ADXCRS_Lock(void); void ADXCRS_Unlock(void);
 s32 ADXSTM_Tell(void*); void ADXF_Ocbi(s32,s32);
 M2C_UNK ADXERR_CallErrFunc1(s32); extern const Str803CA7C8 lbl_803CA7C8;
 u16 serial; T_fn_8022BF7C_entry *entry; s32 index2; T_fn_8022BF7C_entry2 *entry2; struct SJ_OBJ *child; s8 state;
 entry=(T_fn_8022BF7C_entry *)(adxf_cmd_hstry+(adxf_hstry_no%16)*16);
 serial=adxf_cmd_ncall.fA+1;
 adxf_cmd_ncall.fA=serial;
 entry->f0=5; entry->f1=0;
 entry->f2=serial; entry->f4=arg0;
 entry->f8=-1; entry->fC=-1; adxf_hstry_no=adxf_hstry_no%16+1;
 if(!arg0) {ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s540));return -3;}
 state=(s8)arg0->f1;
 if(state==1) return arg0->f10;
 if(state==3) {arg0->f1=1;return arg0->f10;}
 if(!arg0->f4) {ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s564));return -1;}
 ADXSTM_Stop((s32)arg0->f4); ADXCRS_Lock();
 arg0->f1C=ADXSTM_Tell(arg0->f4)-arg0->f10;
 if(arg0->f8 && arg0->f2==0) {
 if(adxf_ocbi_fg==1) ADXF_Ocbi(arg0->f20,arg0->f24);
 child=arg0->f8; arg0->f8=0;
 SJ_Destroy(child);
 }
 arg0->f1=1; ADXCRS_Unlock();
 index2=adxf_hstry_no%16; entry2=(T_fn_8022BF7C_entry2 *)(adxf_cmd_hstry+index2*16);
 entry2->f0=5; entry2->f1=1;
 entry2->f2=adxf_cmd_ncall.fA;
 entry2->f4=arg0; entry2->f8=-1; entry2->fC=-1;
 adxf_hstry_no=index2+1;
 return arg0->f10;
}

void adxf_ExecOne(S8022B43C *arg0) {
s32 ADXSTM_GetStat(void *);s32 ADXSTM_IsOpened(void *);s32 ADXSTM_Tell(void *);s32 ADXSTM_GetFileSct(void *);
void ADXF_Ocbi(s32,s32);
struct SJ_OBJ *p;
s32 old,n;
u8 state;
if(ADXSTM_GetStat(arg0->f4)==4) {if (arg0->f8 && arg0->f2==0) {
if(adxf_ocbi_fg==1) ADXF_Ocbi(arg0->f20,arg0->f24);
p=arg0->f8; arg0->f8=0;
SJ_Destroy(p);
} arg0->f1=4;return;}
if((s32)arg0->f1==2) {
if((u32)arg0->fC==0xFFFFF && ADXSTM_IsOpened(arg0->f4)!=0 && ADXSTM_GetFileSct(arg0->f4)<=arg0->f14) {
arg0->f1=3;if (arg0->f8 && arg0->f2==0) {
if(adxf_ocbi_fg==1) ADXF_Ocbi(arg0->f20,arg0->f24);
p=arg0->f8; arg0->f8=0;
SJ_Destroy(p);
} return;
}
arg0->f1=ADXSTM_GetStat(arg0->f4);
n=ADXSTM_Tell(arg0->f4);
state=arg0->f1;old=arg0->f10;n-=old;
arg0->f1C=n;
if((u8)(state-3)<=1) {arg0->f10=old+n;if (arg0->f8 && arg0->f2==0) {
if(adxf_ocbi_fg==1) ADXF_Ocbi(arg0->f20,arg0->f24);
p=arg0->f8; arg0->f8=0;
SJ_Destroy(p);
}}
}
if((s32)arg0->f3==1 && ADXSTM_GetStat(arg0->f4)==1) {
arg0->f1C=ADXSTM_Tell(arg0->f4)-arg0->f10;
if (arg0->f8 && arg0->f2==0) {
if(adxf_ocbi_fg==1) ADXF_Ocbi(arg0->f20,arg0->f24);
p=arg0->f8; arg0->f8=0;
SJ_Destroy(p);
}
arg0->f1=1;arg0->f3=0;
}
}

#pragma global_optimizer reset

void ADXF_ExecServer(void) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    void adxf_ExecOne(S8022B43C *);
    extern S8022B43C adxf_obj[16];
    s32 var_r31;
    S8022B43C *var_r30;

    ADXCRS_Enter();
    ADXCRS_Lock();
    var_r31 = 0;
    var_r30 = adxf_obj;
    do {
        if ((s32) var_r30->f0 == 1) {
            adxf_ExecOne(var_r30);
        }
        var_r31 += 1;
        var_r30++;
    } while (var_r31 < 0x10);
    ADXCRS_Unlock();
    ADXCRS_Leave();
}

s32 ADXF_Seek(s32 arg0, s32 arg1, s32 arg2) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    s32 adxf_Seek(S8022B43C *, s32, s32);
    s32 temp_r31;

    ADXCRS_Enter();
    temp_r31 = adxf_Seek((S8022B43C *)arg0, arg1, arg2);
    ADXCRS_Leave();
    return temp_r31;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
s32 adxf_Seek(S8022B43C *arg0, s32 arg1, s32 arg2);

s32 adxf_Seek(S8022B43C *arg0, s32 arg1, s32 arg2) {
 M2C_UNK ADXERR_CallErrFunc1(s32); M2C_UNK ADXT_ExecFsSvr(void);
 s32 adxf_Stop(S8022B43C *); s32 ADXSTM_IsOpened(void *); s32 fn_8022F04C(void *);
 s64 fn_8022FD58(void *);
 extern const Str803CA7C8 lbl_803CA7C8;
 T_fn_8022C480_entry *entry; s32 index; u16 serial;
 s32 result, status, pos, end;
 s32 index2; T_fn_8022C480_entry2 *entry2;
 if(!((s32)arg0)) {ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s5DE));return -3;}
 adxf_hstry_no%=16;
 index=adxf_hstry_no;
 entry=(T_fn_8022C480_entry *)(adxf_cmd_hstry+index*16);
 serial=adxf_cmd_ncall.fC+1;
 entry->f0=6; entry->f1=0;
 entry->f2=serial; entry->f4=((s32)arg0);
 entry->f8=arg1;
 adxf_cmd_ncall.fC=serial;
 entry->fC=arg2; adxf_hstry_no=index+1;
 result=arg0->fC;
 if(result==0xFFFFF) {
 if(!((s32)arg0)) {ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s356));result=-3;}
 else {
 if(result==0xFFFFF) {
 for(;;) {
 if(!((s32)arg0)){ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s9D));status=0;}
 else status=ADXSTM_IsOpened(arg0->f4);
 if(status==1 || fn_8022F04C(arg0->f4)==0)break;
 ADXT_ExecFsSvr();
 }
 arg0->fC=(fn_8022FD58(arg0->f4)+0x7FF)/0x800;
 result=arg0->fC;
 if(result>=0xFFFFF)result=-1;
 }
 }
 arg0->fC=result;
 }
 if((s32)arg0->f1==2)adxf_Stop((S8022B43C *)((void*)((s32)arg0)));
 if(arg2==0)arg0->f10=arg1;
 else if(arg2==1)arg0->f10+=arg1;
 else if(arg2==2)arg0->f10=arg0->fC+arg1;
 else{ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s602));return -3;}
 pos=arg0->f10;
 if(pos<0)arg0->f10=0;
 else {end=arg0->fC; if(pos>end)arg0->f10=end;}
 index2=adxf_hstry_no%16;entry2=(T_fn_8022C480_entry2 *)(adxf_cmd_hstry+index2*16);
 entry2->f0=6;entry2->f1=1;
 entry2->f2=adxf_cmd_ncall.fC;
 entry2->f4=((s32)arg0);entry2->f8=arg1;entry2->fC=arg2;
 adxf_hstry_no=index2+1;
 return arg0->f10;
}
#pragma global_optimizer reset

s32 ADXF_GetFsizeSct(S8022B43C *arg0) {
void ADXCRS_Enter(void);
void ADXCRS_Leave(void);
M2C_UNK ADXERR_CallErrFunc1(s32);
M2C_UNK ADXT_ExecFsSvr(void);
s32 ADXSTM_IsOpened(void *);
s32 fn_8022F04C(void *);
s64 fn_8022FD58(void *);
extern const Str803CA7C8 lbl_803CA7C8;
s32 status, result;
ADXCRS_Enter();
if(arg0==0) {
ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s356));
result=-3;
} else {
result=arg0->fC;
if(result==0xFFFFF) {
for(;;) {
if(arg0==0) {ADXERR_CallErrFunc1((s32)(lbl_803CA7C8.s9D));status=0;}
else status=ADXSTM_IsOpened(arg0->f4);
if(status==1 || fn_8022F04C(arg0->f4)==0) break;
ADXT_ExecFsSvr();
}
arg0->fC=(fn_8022FD58(arg0->f4)+0x7FF)/0x800;
result=arg0->fC;
if(result>=0xFFFFF) result=-1;
}
}
ADXCRS_Leave();
return result;
}

s32 ADXF_GetStat(S8022B43C *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    extern const Str803CA7C8 lbl_803CA7C8;
    s32 var_r31;

    ADXCRS_Enter();
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CA7C8.s16F));
        var_r31 = -3;
    } else {
        var_r31 = arg0->stat;
    }
    ADXCRS_Leave();
    return var_r31;
}

s32 adxf_ChkPrmGfr(u32 arg0, s32 arg1) {
    M2C_UNK ADXERR_CallErrFunc1(s32);
    extern const Str803CA7C8 lbl_803CA7C8;
    extern T_fn_8022C98C_entry *adxf_ptinfo[];
    T_fn_8022C98C_entry *temp_r3;
    s32 temp_r0;

    if (arg0 > 0xFF) {
        ADXERR_CallErrFunc1((s32) (lbl_803CA7C8.s706));
        return -3;
    }
    temp_r3 = adxf_ptinfo[arg0];
    if (temp_r3 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CA7C8.s706));
        return -3;
    }
    temp_r0 = temp_r3->f8;
    if (temp_r0 <= 0) {
        ADXERR_CallErrFunc1((s32) (lbl_803CA7C8.s72D));
        return -3;
    }
    if (arg1 < 0 || arg1 >= temp_r0) {
        ADXERR_CallErrFunc1((s32) (lbl_803CA7C8.s760));
        return -3;
    }
    return 0;
}

s32 ADXF_GetFnameRangeEx(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    s32 adxf_GetFnameRangeEx(s32, s32, s32, s32, s32, s32, s32 *);
    s32 sp8[4];
    s32 temp_r31;

    ADXCRS_Enter();
    temp_r31 = adxf_GetFnameRangeEx(arg0, arg1, arg2, arg3, arg4, arg5, sp8);
    ADXCRS_Leave();
    return temp_r31;
}

s32 adxf_GetFnameRangeEx(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 *arg6);

s32 adxf_GetFnameRangeEx(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 *arg6) {
extern T_fn_8022C98C_entry *adxf_ptinfo[];
void CRICRW_Strncpy(s32,M2C_UNK,s32,s32);
T_fn_8022C98C_entry *entry;
s32 total,result;
s32 *p;
s32 n,blocks,i;
s32 *sizes;
u16 *shorts;
result=adxf_ChkPrmGfr(arg0,arg1);
if(result<0) {
if(arg2) *(s8*)arg2=0;
*(s32*)arg3=0;
*(s32*)arg4=-1;
*(s32*)arg5=-1;
*arg6=-1;
return result;
}
entry=adxf_ptinfo[arg0];
if((s32)entry->fF==1) {
n=entry->f118;
total=n/2048;
if(n%2048>0) total++;
sizes=&entry->size32[1];
p=sizes;
for(i=0;i<arg1;i++,p++) {
n=*p; blocks=n/2048;
if(n%2048>0) blocks++;
total+=blocks;
}
n=sizes[arg1]; blocks=n/2048;
if(n%2048>0) blocks++;
*(s32*)arg5=blocks;
*arg6=sizes[arg1];
} else {
total=entry->f118h;
shorts=&entry->size16[1];
for(i=0;i<arg1;i++) total+=shorts[i];
*(s32*)arg5=shorts[arg1];
*arg6=shorts[arg1]<<11;
}
if(arg2) CRICRW_Strncpy(arg2,0x100,(s32)entry->f10,0x100);
*(s32*)arg3=entry->f110;
*(s32*)arg4=entry->f114+total;
return result;
}

void *ADXF_GetFnameFromPt(s32 arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    extern T_fn_8022C98C_entry *adxf_ptinfo[];
    void *var_r31;

    ADXCRS_Enter();
    var_r31 = adxf_ptinfo[arg0]->f10;
    ADXCRS_Leave();
    return var_r31;
}

void ADXF_Ocbi(s32 arg0, s32 arg1);

void ADXF_Ocbi(s32 arg0, s32 arg1) {
    M2C_UNK DCInvalidateRange();
    DCInvalidateRange(arg0, arg1);
}

M2C_UNK ADXT_ExecFsSvr(void);

M2C_UNK ADXT_ExecFsSvr(void) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void adxt_ExecFsSvr(void);

    ADXCRS_Enter();
    adxt_ExecFsSvr();
    ADXCRS_Leave();
}

void ADXCRS_Lock(void);
void ADXCRS_Unlock(void);
void ADXSTM_ExecFsSvr(void);
void ADXSTM_ExecServer(void);
void ADXSTM_ExecFsIdle(void);
void adxt_ExecFsSvr(void);

void adxt_ExecFsSvr(void) {
Unk8022CC64 *p = (Unk8022CC64 *)&lbl_80450DF8;
ADXCRS_Lock();
if (p->unk0 != 0) { ADXCRS_Unlock(); return; }
p->unk0=1;
ADXCRS_Unlock();
if(p->unk8) p->unk8(p->unkC);
p->unk0=3; ADXSTM_ExecFsSvr();
p->unk0=4; ADXSTM_ExecServer();
p->unk0=5; ADXF_ExecServer();
p->unk0=6; ADXSTM_ExecServer();
p->unk0=7; ADXSTM_ExecFsSvr();
p->unk0=9; ADXSTM_ExecFsIdle();
p->unk0=0;
if(p->unk10) p->unk10(p->unk14);
}

void adxini_rnaerr_cbfn(s32 arg0, s32 arg1) {
    M2C_UNK ADXERR_CallErrFunc1(s32);
    ADXERR_CallErrFunc1(arg1);
}

void adxini_lscerr_cbfn(s32 arg0, s32 arg1) {
    M2C_UNK ADXERR_CallErrFunc1(s32);
    ADXERR_CallErrFunc1(arg1);
}

s32 adxt_exec_main_thrd(void) {
    void ADXT_ExecLscSvr(void);
    ADXT_ExecLscSvr();
    return 0;
}

s32 adxt_exec_tsvr(void) {
    M2C_UNK ADXT_ExecServer();
    ADXT_ExecServer();
    return 0;
}

s32 adxt_exec_fssvr(void) {
    M2C_UNK ADXT_ExecFsSvr();
    ADXT_ExecFsSvr();
    return 0;
}

void ADXT_ExecLscSvr(void);

s32 ADXSTM_Create(s32 arg0, s32 arg1);
s32 ADXSTM_Destroy();

void ADXSTM_BindFileNw(void *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4);

void ADXSTM_BindFile(void *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4);

void ADXSTM_ReleaseFile(void *arg0);

s32 ADXSTM_IsOpened(void *arg0);

s32 fn_8022F04C(void *arg0);

s32 ADXSTM_GetStat(void *arg0);

s32 ADXSTM_Seek(void *arg0, s32 arg1);

s32 ADXSTM_Tell(void *arg0);

s32 ADXSTM_Start2(void *arg0, s32 arg1);

void ADXSTM_Stop(void *arg0);

M2C_UNK ADXSTM_SetEos(s32 arg0, s32 arg1);

s32 ADXSTM_SetReqRdSize(void *arg0, s32 arg1);

s64 fn_8022FD58(void *arg0);

s32 ADXSTM_GetFileSct(void *arg0);

void ADXSTM_SetPause(void *arg0, u8 arg1);

void ADXSTM_SetSj(void *arg0, void *arg1);

M2C_UNK ADXT_ExecServer(void);

void ADXCRS_Enter(void);

void ADXCRS_Leave(void);

M2C_UNK ADXERR_CallErrFunc1(s32 arg0);

void CRICRW_Strncpy(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3);

const Str803CA7C8 lbl_803CA7C8 = {
    "E9040801:partition ID is range outside.(adxf_ChkPrmPt)",
    "E9040802:'ptinfo' is NULL.(adxf_ChkPrmPt)",
    "E20040917 : It is impossible to load AFS files in parallel.",
    "E2005121504 : NULL pointer is passed.",
    "E1110701:'tmpbuf' is null.(load partition)",
    "E1110702:'tbsize' <= 0.(load partition)",
    "E0042401:multi-load partition.(load partition)",
    "E9040804:can't open file.(load partition)",
    "E9040832:'adxf' is NULL.(adxf_GetStat)",
    "E0041303:illigal parameter 'ptid'.(adxf_GetPtStat)",
    "E0120401:'buf' isn't 32byte alignment.(adxf_ReadNw)",
    "AFS",
    "E0040701:Unacceptable format(not AFS).(adxf_GetPtStat)",
    "E0040702:Unacceptable number of file.(adxf_GetPtStat)",
    "E2122501:AFS file has 128MB or more of inside file.(adxf_GetPtStat)",
    "E04041201:not enough ADXF handle (adxf_CreateAdxFs)",
    "E02111001:can't create stm handle (adxf_CreateAdxFs)",
    "E9081901:illigal parameter fname=null.(adxf_SetFileInfoEx)",
    "E9040828:'adxf' is NULL.(adxf_GetFsizeSct)",
    "E2005121501 : NULL pointer is passed.",
    "E2005121502 : NULL pointer is passed.",
    "E2005121503 : NULL pointer is passed.",
    "E9040811:'adxf' is NULL.(adxf_ReadSj32)",
    "E9040812:'nsct'is negative.(adxf_ReadSj32)",
    "E9040813:'sj'is NULL.(adxf_ReadSj32)",
    "E9040816:'adxf' is NULL.(adxf_ReadNw32)",
    "E9040817:'nsct' is negative.(adxf_ReadNw32)",
    "E2006080701:Buffer size must be less than 2GB.",
    "E9040818:'buf' is NULL.(adxf_ReadNw32)",
    "E9040821:'sj' must be NULL.(adxf_ReadNw32)",
    "E9040822:'adxf' is NULL.(adxf_Stop)",
    "E9040823:'adxf->stm' is NULL.(adxf_Stop)",
    "E2092301:'adxf' is NULL.(adxf_StopNw)",
    "E2092302:'adxf->stm' is NULL.(adxf_StopNw)",
    "E9040825:'adxf' is NULL.(adxf_Seek)",
    "E9040826:'type' is illigal.(adxf_Seek)",
    "E9040827:'adxf' is NULL.(ADXF_Tell)",
    "E2005101910:'adxf' is NULL.(adxf_GetFsizeByte)",
    "E2005101911:'adxf' is NULL.(adxf_GetFsizeByte64)",
    "E9040830:'adxf' is NULL.(adxf_GetNumReqSct)",
    "E9040831:'adxf' is NULL.(adxf_GetNumReadSct)",
    "E9040828:Partition ID is out of range.",
    "E2008110501:Loading of partition is not completed.",
    "E9040828:File ID is out of range.",
    "E0041201:state is reading(ADXF_SetReqRdSct)",
    "E2005072901: NULL pointer is passed."
};
