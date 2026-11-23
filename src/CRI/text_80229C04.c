/* Functions from 0x80229C04 to 0x8022CDB0, a part of text_80229AA0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80229C04: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80229C04_MEMBERS \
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
typedef struct S_criProcess8026E334_80229C04 { S_criProcess8026E334_80229C04_MEMBERS } S_criProcess8026E334_80229C04;
/* S8022B43C: first parameter of fn_8022B43C, ADXF_Close, fn_8022BF7C, adxf_Seek, ADXF_GetFsizeSct (merged) */
#define S8022B43C_MEMBERS \
    u8 f0; \
    u8 f1; \
    s8 f2; \
    u8 p3[0x1]; \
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
/* S8022BB2C: first parameter of adxf_read_sj32, fn_8022BC30 */
#define S8022BB2C_MEMBERS \
    u8 p0[0x1]; \
    u8 f1; \
    u8 f2; \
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
    s32 f2C;
typedef struct S8022BB2C { S8022BB2C_MEMBERS } S8022BB2C;
/* S8022C168: first parameter of adxf_ExecOne */
#define S8022C168_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    void *f8; \
    u32 fC; \
    s32 f10; \
    s32 f14; \
    u8 p18[0x4]; \
    s32 f1C; \
    s32 f20; \
    s32 f24;
typedef struct S8022C168 { S8022C168_MEMBERS } S8022C168;
/* S8022C808: first parameter of ADXF_GetStat */
#define S8022C808_MEMBERS \
    u8 p0[0x1]; \
    s8 f1;
typedef struct S8022C808 { S8022C808_MEMBERS } S8022C808;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8044ED38 T_lbl_8044ED38;
typedef struct T_lbl_8044ED70 T_lbl_8044ED70;
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_fn_8022A378_var_r25 T_fn_8022A378_var_r25;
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
    u8 p0[0x4]; \
    u8 f4; \
    u8 f5; \
    u8 f6; \
    u8 f7; \
    u8 f8; \
    u8 f9; \
    u8 fA; \
    u8 fB;
struct T_lbl_8044ED70 { T_lbl_8044ED70_MEMBERS };
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_fn_8022A378_var_r25_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct T_fn_8022A378_var_r25 { T_fn_8022A378_var_r25_MEMBERS };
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
    u8 p10[0x100]; \
    s32 f110; \
    s32 f114; \
    s32 f118;
struct T_fn_8022C98C_entry { T_fn_8022C98C_entry_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8022B988_entry_2 T_fn_8022B988_entry_2;
typedef struct T_fn_8022C98C_entry_2 T_fn_8022C98C_entry_2;
#define T_fn_8022B988_entry_2_MEMBERS \
    u8 p0[0x4]; \
    struct S8022B43C *f4;
struct T_fn_8022B988_entry_2 { T_fn_8022B988_entry_2_MEMBERS };
#define T_fn_8022C98C_entry_2_MEMBERS \
    u8 p0[0x118]; \
    u16 f118;
struct T_fn_8022C98C_entry_2 { T_fn_8022C98C_entry_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8022B988_entry_3 T_fn_8022B988_entry_3;
#define T_fn_8022B988_entry_3_MEMBERS \
    u8 p0[0x4]; \
    struct S8022B43C *f4;
struct T_fn_8022B988_entry_3 { T_fn_8022B988_entry_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8022B988_entry_4 T_fn_8022B988_entry_4;
#define T_fn_8022B988_entry_4_MEMBERS \
    u8 p0[0x4]; \
    struct S8022B43C *f4;
struct T_fn_8022B988_entry_4 { T_fn_8022B988_entry_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8022B988_entry_5 T_fn_8022B988_entry_5;
#define T_fn_8022B988_entry_5_MEMBERS \
    u8 p0[0x4]; \
    struct S8022B43C *f4;
struct T_fn_8022B988_entry_5 { T_fn_8022B988_entry_5_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8022B988_entry_6 T_fn_8022B988_entry_6;
#define T_fn_8022B988_entry_6_MEMBERS \
    u8 p0[0x4]; \
    struct S8022B43C *f4;
struct T_fn_8022B988_entry_6 { T_fn_8022B988_entry_6_MEMBERS };
/* .bss of this file (0x8044ED70-0x80450E10), in ROM order */
#pragma sdata_threshold 0
s32 lbl_8044ED70 = 0;
s32 lbl_8044ED74 = 0;
u8 lbl_8044ED78[0x2080] = {0};

extern s32 lbl_8044ED60;
extern void *lbl_8044ED64;
extern s32 lbl_8044ED68;
extern s32 lbl_8044ED6C;
extern u8 *lbl_8044E838[];

extern s32 lbl_8044ED5C;

extern s32 lbl_8044ED58;
typedef struct CriLogEntry { u8 type, phase; u16 serial; void *object; s32 arg0, arg1; } CriLogEntry;
extern u8 lbl_8044EC38[256];
extern u8 lbl_8044ED38[32];

s32 SJRBF_Create(s32, s32, s32);

s32 fn_8027E748(s32, s32);

typedef struct { s32 unk0, unk4; void (*unk8)(s32); s32 unkC; void (*unk10)(s32); s32 unk14; } Unk8022CC64;
Unk8022CC64 lbl_80450DF8[1] = {0};
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

typedef struct TReleaseSlot_8026FE60_vt {
    u8 p0[0xC];
    void (*fC)(void *);
} TReleaseSlot_8026FE60_vt;
static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((TReleaseSlot_8026FE60_vt *)(*(void **)obj))->fC(obj);
*slot=0;
}
}
}

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

#pragma auto_inline off

s32 ADXF_LoadPartitionNw(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    s32 adxf_LoadPtBothNw(s32, s32, s32, s32, s32, s32, s32, void *, s32, s32, s32);
    s32 var_r31;

    ADXCRS_Enter();
    var_r31 = adxf_LoadPtBothNw(arg0, 0, 0, arg1, arg2, 0, 0xFFFFF, (void *)arg3, ((s32) lbl_8044ED78 + 0x1F) & ~0x1F, 0x800, 0);
    ADXCRS_Leave();
    return var_r31;
}

#pragma use_lmw_stmw on
#pragma opt_common_subs off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
s32 adxf_LoadPtBothNw(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, void *arg7, s32 a8, s32 a9, s32 a10);

typedef struct T80229CAC_a {
    s32 f0[1];
} T80229CAC_a;
s32 adxf_LoadPtBothNw(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, void *arg7, s32 a8, s32 a9, s32 a10) {
    M2C_UNK ADXERR_CallErrFunc1(s32);
    void *adxf_CreateAdxFs(void);
    s32 fn_8022F00C(void *);
    s32 fn_8022F04C(void *);
    M2C_UNK ADXT_ExecFsSvr(void);
    s32 fn_8022BF7C(void *);
    void ADXSTM_ReleaseFile(void *);
    M2C_UNK ADXSTM_Destroy();
    s32 adxf_GetFnameRangeEx(s32, s32, s32, s32, s32, s32, s32 *);
    void ADXSTM_BindFileNw(void *, s32, s32, s32, s64);
    void fn_80249920(s32, M2C_UNK, s32, s32);
    extern const u8 lbl_803CA7C8[];
    S8022B43C *p;
    CriLogEntry *entry;
    void *handle;
    u8 *device;
    u16 serial;
    s32 ret;
    s32 size;
    s32 sp24, sp20, sp1C, sp18, sp14, sp10, spC, sp8;

    sp8 = arg4;
    if (lbl_8044ED6C == 2) {
        ADXERR_CallErrFunc1((s32) (lbl_803CA7C8 + 0x61));
        return -1;
    }
    p = lbl_8044ED64;
    if (p != NULL) {
        entry = (CriLogEntry *) (lbl_8044EC38 + (lbl_8044ED58 % 16) * 16);
        serial = ((T_lbl_8044ED38 *)lbl_8044ED38)->f6 + 1;
        ((T_lbl_8044ED38 *)lbl_8044ED38)->f6 = serial;
        entry->type = 3;
        entry->phase = 0;
        entry->serial = serial;
        entry->object = p;
        entry->arg0 = -1;
        entry->arg1 = -1;
        lbl_8044ED58 = lbl_8044ED58 % 16 + 1;
        if (p != NULL) {
            for (;;) {
                if (p == NULL) {
                    ADXERR_CallErrFunc1((s32) (lbl_803CA7C8 + 0x9D));
                    ret = 0;
                } else {
                    ret = fn_8022F00C(p->f4);
                }
                if (ret == 1 || fn_8022F04C(p->f4) == 0) {
                    break;
                }
                ADXT_ExecFsSvr();
            }
            if (((s8)p->f1) == 2) {
                fn_8022BF7C(p);
            }
            if (p->f4 != NULL) {
                p->f0 = 0;
                handle = p->f4;
                p->f4 = NULL;
                ADXSTM_ReleaseFile(handle);
                ADXSTM_Destroy(handle);
            }
            memset(p, 0, 0x34);
            entry = (CriLogEntry *) (lbl_8044EC38 + (lbl_8044ED58 % 16) * 16);
            entry->type = 3;
            entry->phase = 1;
            entry->serial = ((T_lbl_8044ED38 *)lbl_8044ED38)->f6;
            entry->object = p;
            entry->arg0 = -1;
            entry->arg1 = -1;
            lbl_8044ED58 = lbl_8044ED58 % 16 + 1;
        }
        lbl_8044ED64 = NULL;
    }
    lbl_8044ED68 = -1;
    lbl_8044ED6C = 1;
    if (a8 == 0) {
        ADXERR_CallErrFunc1((s32) (lbl_803CA7C8 + 0xC3));
        lbl_8044ED6C = 4;
        return -3;
    }
    if (a9 <= 0) {
        ADXERR_CallErrFunc1((s32) (lbl_803CA7C8 + 0xEE));
        lbl_8044ED6C = 4;
        return -3;
    }
    if ((u32) arg0 > 0xFF) {
        ADXERR_CallErrFunc1((s32) lbl_803CA7C8);
        ret = -3;
    } else if ((void *) arg7 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CA7C8 + 0x37));
        ret = -3;
    } else {
        ret = 0;
    }
    if (ret < 0) {
        lbl_8044ED6C = 4;
        return ret;
    }
    if (lbl_8044ED68 >= 0) {
        ADXERR_CallErrFunc1((s32) (lbl_803CA7C8 + 0x116));
        lbl_8044ED6C = 4;
        return -1;
    }
    lbl_8044ED6C = 2;
    lbl_8044ED68 = arg0;
    lbl_8044ED60 = 0;
    memset((void *) arg7, 0, 0x11C);
    lbl_8044E838[arg0] = (u8 *) arg7;
    ((T_fn_8022C98C_entry *)arg7)->f0 = 0;
    if (arg3 == 0) {
        entry = (CriLogEntry *) (lbl_8044EC38 + (lbl_8044ED58 % 16) * 16);
        serial = ((T_lbl_8044ED38 *)lbl_8044ED38)->f4 + 1;
        ((T_lbl_8044ED38 *)lbl_8044ED38)->f4 = serial;
        entry->type = 2;
        entry->phase = 0;
        entry->serial = serial;
        entry->object = (void *) arg1;
        entry->arg0 = arg2;
        entry->arg1 = -1;
        lbl_8044ED58 = lbl_8044ED58 % 16 + 1;
        p = adxf_CreateAdxFs();
        if (p != NULL && adxf_GetFnameRangeEx(arg1, arg2, 0, (s32) &spC, (s32) &sp18, (s32) &sp14, (s32 *) &sp10) >= 0) {
            p->f2C = sp18;
            p->f30 = spC;
            p->f10 = 0;
            device = (u8 *) ((T80229CAC_a *)lbl_8044E838)->f0[arg1];
            p->fC = sp14;
            ADXSTM_BindFileNw(p->f4, (s32) (device + 0x10), p->f30, sp18, (s64) sp10);
        }
        entry = (CriLogEntry *) (lbl_8044EC38 + (lbl_8044ED58 % 16) * 16);
        entry->type = 2;
        entry->phase = 1;
        entry->serial = ((T_lbl_8044ED38 *)lbl_8044ED38)->f4;
        entry->object = (void *) arg1;
        entry->arg0 = arg2;
        entry->arg1 = -1;
        lbl_8044ED58 = lbl_8044ED58 % 16 + 1;
        lbl_8044ED64 = p;
        if (p == NULL) {
            ADXERR_CallErrFunc1((s32) (lbl_803CA7C8 + 0x145));
            lbl_8044ED6C = 4;
            return -1;
        }
        ret = adxf_GetFnameRangeEx(arg1, arg2, (s32) ((u8 *) arg7 + 0x10), (s32) &sp8, (s32) &sp24, (s32) &sp20, (s32 *) &sp1C);
        if (ret < 0) {
            lbl_8044ED6C = 4;
            return ret;
        }
        ((T_fn_8022C98C_entry *)arg7)->f114 = sp24;
    } else {
        fn_80249920((s32) ((u8 *) arg7 + 0x10), 0x100, arg3, 0x100);
        size = sp8;
        entry = (CriLogEntry *) (lbl_8044EC38 + (lbl_8044ED58 % 16) * 16);
        serial = ((T_lbl_8044ED38 *)lbl_8044ED38)->f2 + 1;
        ((T_lbl_8044ED38 *)lbl_8044ED38)->f2 = serial;
        entry->type = 1;
        entry->phase = 0;
        entry->serial = serial;
        entry->object = (void *) ((u8 *) arg7 + 0x10);
        entry->arg0 = size;
        entry->arg1 = -1;
        lbl_8044ED58 = lbl_8044ED58 % 16 + 1;
        p = adxf_CreateAdxFs();
        if (p != NULL) {
            p->f2C = arg5;
            p->f30 = size;
            p->f10 = 0;
            p->fC = arg6;
            ADXSTM_BindFileNw(p->f4, (s32) ((u8 *) arg7 + 0x10), size, arg5, (s64) arg6 << 11);
        }
        entry = (CriLogEntry *) (lbl_8044EC38 + (lbl_8044ED58 % 16) * 16);
        entry->type = 1;
        entry->phase = 1;
        entry->serial = ((T_lbl_8044ED38 *)lbl_8044ED38)->f2;
        entry->object = (void *) ((u8 *) arg7 + 0x10);
        entry->arg0 = size;
        entry->arg1 = -1;
        lbl_8044ED58 = lbl_8044ED58 % 16 + 1;
        lbl_8044ED64 = p;
        if (p == NULL) {
            ADXERR_CallErrFunc1((s32) (lbl_803CA7C8 + 0x145));
            lbl_8044ED6C = 4;
            return -1;
        }
        ((T_fn_8022C98C_entry *)arg7)->f114 = arg5;
    }
    ((T_fn_8022C98C_entry *)arg7)->f110 = sp8;
    ((T_fn_8022C98C_entry *)arg7)->fE = 0;
    ((T_fn_8022C98C_entry *)arg7)->fF = (s8) a10;
    lbl_8044ED70 = a8;
    lbl_8044ED74 = a9 / 2048;
    ((T_fn_8022C98C_entry *)arg7)->f8 = 0;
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
extern const u8 lbl_803CA7C8[];
M2C_UNK ADXERR_CallErrFunc1(s32); void ADXCRS_Enter(void); void ADXCRS_Leave(void);
s32 fn_8022F00C(void*); s32 fn_8022F04C(void*); s32 fn_8022BF7C(void*);
M2C_UNK ADXT_ExecFsSvr(void); void ADXSTM_ReleaseFile(void*); M2C_UNK ADXSTM_Destroy();
s32 fn_8022BC30(s32,s32,s32);
    u32 byte2;
    S8022B43C *first;
    S8022B43C *p;
    void *temp_r30;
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
    u32 temp_r4;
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
    void *temp_r10;
    void *temp_r10_2;
    s32 var_r25;
    void *temp_r6;
    void *temp_r7_11;
    void *temp_r7_13;
    void *temp_r7_2;
    void *temp_r7_4;
    void *temp_r7_6;
    void *temp_r7_9;
    void *temp_r9;
    void *temp_r9_2;
    void *temp_r9_3;
    void *temp_r9_4;
    void *temp_r9_5;
    s32 game;
    void *active;

    game = lbl_8044ED68;
    var_r28 = 0;
    var_r29 = 0;
    var_r26 = 0;
    var_r27 = 0;
    if (arg0 != game) {
        ADXERR_CallErrFunc1((s32)(lbl_803CA7C8 + 0x196));
        return -3;
    }
    active=lbl_8044ED64;
    if ((active == 0) && (game != -1)) {
        return lbl_8044ED6C;
    }
    if (lbl_8044ED64 == 0) {
        ADXERR_CallErrFunc1((s32)(lbl_803CA7C8 + 0x16F));
        var_r31 = -3;
    } else {
        var_r31 = ((S8022B43C *)lbl_8044ED64)->f1;
        var_r31 = (s8)var_r31;
    }
    if (var_r31 == 4) {
        lbl_8044ED6C = 4;
        return 4;
    }
    var_r25 = (s32) lbl_8044ED64;
    ADXCRS_Enter();
    if (var_r25 == 0) {
        ADXERR_CallErrFunc1((s32)(lbl_803CA7C8 + 0x9D));
        var_r25 = 0;
    } else {
        var_r25 = fn_8022F00C(((T_fn_8022A378_var_r25 *)((void*)var_r25))->f4);
    }
    ADXCRS_Leave();
    if (var_r25 == 0) {
        return lbl_8044ED6C;
    }
    if (var_r31 == 1) {
        readBuffer=lbl_8044ED70; readSize=lbl_8044ED74; readHandle=lbl_8044ED64;
        if (readBuffer & 0x1F) {
            ADXERR_CallErrFunc1((s32)(lbl_803CA7C8 + 0x1C9));
            var_r3 = -3;
        } else {
            var_r3 = fn_8022BC30((s32)readHandle,readSize,readBuffer);
        }
        if (var_r3 < 0) {
            first = lbl_8044ED64;
            temp_r7.value = lbl_8044ED58 % 16;
            temp_r6 = lbl_8044EC38 + (temp_r7.value * 0x10);
            temp_r4_2 = ((T_lbl_8044ED38 *)lbl_8044ED38)->f6 + 1;
            ((T_fn_8022A378_temp_r6 *)temp_r6)->f0 = 3;
            ((T_fn_8022A378_temp_r6 *)temp_r6)->f1 = 0;
            ((T_fn_8022A378_temp_r6 *)temp_r6)->f2 = temp_r4_2;
            ((T_fn_8022A378_temp_r6 *)temp_r6)->f4 = (s32)first;
            ((T_fn_8022A378_temp_r6 *)temp_r6)->f8 = -1;
            ((T_lbl_8044ED38 *)lbl_8044ED38)->f6 = temp_r4_2;
            ((T_fn_8022A378_temp_r6 *)temp_r6)->fC = -1;
            lbl_8044ED58 = temp_r7.value + 1;
            if (first != 0) {
loop_22:
                if (first == 0) {
                    ADXERR_CallErrFunc1((s32)(lbl_803CA7C8 + 0x9D));
                    var_r3_2 = 0;
                } else {
                    var_r3_2 = fn_8022F00C(first->f4);
                }
                if ((var_r3_2 != 1) && (fn_8022F04C(first->f4) != 0)) {
                    ADXT_ExecFsSvr();
                    goto loop_22;
                }
                if ((s32) first->f1 == 2) {
                    fn_8022BF7C(first);
                }
                if ((s32) first->f4 != 0) {
                    first->f0 = 0;
                    var_r25 = (s32)first->f4;
                    first->f4 = 0;
                    ADXSTM_ReleaseFile((void*)var_r25);
                    ADXSTM_Destroy((void*)var_r25);
                }
                memset(first, 0, 0x34);
                temp_r8.value = lbl_8044ED58 % 16;
                temp_r7_2 = lbl_8044EC38 + (temp_r8.value * 0x10);
                ((T_fn_8022A378_temp_r7_2 *)temp_r7_2)->f0 = 3;
                ((T_fn_8022A378_temp_r7_2 *)temp_r7_2)->f1 = 1;
                ((T_fn_8022A378_temp_r7_2 *)temp_r7_2)->f2 = (u16) ((T_lbl_8044ED38 *)lbl_8044ED38)->f6;
                ((T_fn_8022A378_temp_r7_2 *)temp_r7_2)->f4 = (s32)first;
                ((T_fn_8022A378_temp_r7_2 *)temp_r7_2)->f8 = -1;
                ((T_fn_8022A378_temp_r7_2 *)temp_r7_2)->fC = -1;
                lbl_8044ED58 = temp_r8.value + 1;
            }
            lbl_8044ED6C = 4;
            return 4;
        }
        return lbl_8044ED6C;
    }
    lbl_8044ED6C = (s32) var_r31;
    if (var_r31 != 3) {
        return (s32) var_r31;
    }
    temp_r30 = lbl_8044E838[arg0];
    if ((s32) ((T_fn_8022C98C_entry *)temp_r30)->fF == 1) {
        var_r27 = (s32*)((u8*)temp_r30 + 0x118);
        var_r26 = var_r27 + 1;
    } else {
        var_r29 = (s16*)((u8*)temp_r30 + 0x118);
        var_r28 = var_r29 + 1;
    }
    if ((s32) ((T_fn_8022C98C_entry *)temp_r30)->f8 == 0) {
        temp_r4 = lbl_8044ED70;
        if (memcmp((void*)temp_r4, (void*)(lbl_803CA7C8 + 0x1FD), 3) != 0) {
            ADXERR_CallErrFunc1((s32)(lbl_803CA7C8 + 0x201));
            lbl_8044ED6C = 4;
            p = lbl_8044ED64;
            temp_r7_3.value = lbl_8044ED58 % 16;
            temp_r9 = lbl_8044EC38 + (temp_r7_3.value * 0x10);
            temp_r4_5 = ((T_lbl_8044ED38 *)lbl_8044ED38)->f6 + 1;
            ((T_fn_8022A378_temp_r9 *)temp_r9)->f0 = 3;
            ((T_fn_8022A378_temp_r9 *)temp_r9)->f1 = 0;
            ((T_fn_8022A378_temp_r9 *)temp_r9)->f2 = temp_r4_5;
            ((T_fn_8022A378_temp_r9 *)temp_r9)->f4 = (s32)p;
            ((T_fn_8022A378_temp_r9 *)temp_r9)->f8 = -1;
            ((T_lbl_8044ED38 *)lbl_8044ED38)->f6 = temp_r4_5;
            ((T_fn_8022A378_temp_r9 *)temp_r9)->fC = -1;
            lbl_8044ED58 = temp_r7_3.value + 1;
            if (p != 0) {
loop_43:
                if (p == 0) {
                    ADXERR_CallErrFunc1((s32)(lbl_803CA7C8 + 0x9D));
                    var_r3_3 = 0;
                } else {
                    var_r3_3 = fn_8022F00C(p->f4);
                }
                if ((var_r3_3 != 1) && (fn_8022F04C(p->f4) != 0)) {
                    ADXT_ExecFsSvr();
                    goto loop_43;
                }
                if ((s32) p->f1 == 2) {
                    fn_8022BF7C(p);
                }
                if ((s32) p->f4 != 0) {
                    p->f0 = 0;
                    var_r25 = (s32)p->f4;
                    p->f4 = 0;
                    ADXSTM_ReleaseFile((void*)var_r25);
                    ADXSTM_Destroy((void*)var_r25);
                }
                memset(p, 0, 0x34);
                temp_r8_2.value = lbl_8044ED58 % 16;
                temp_r7_4 = lbl_8044EC38 + (temp_r8_2.value * 0x10);
                ((T_fn_8022A378_temp_r7_4 *)temp_r7_4)->f0 = 3;
                ((T_fn_8022A378_temp_r7_4 *)temp_r7_4)->f1 = 1;
                ((T_fn_8022A378_temp_r7_4 *)temp_r7_4)->f2 = (u16) ((T_lbl_8044ED38 *)lbl_8044ED38)->f6;
                ((T_fn_8022A378_temp_r7_4 *)temp_r7_4)->f4 = (s32)p;
                ((T_fn_8022A378_temp_r7_4 *)temp_r7_4)->f8 = -1;
                ((T_fn_8022A378_temp_r7_4 *)temp_r7_4)->fC = -1;
                lbl_8044ED58 = temp_r8_2.value + 1;
            }
            lbl_8044ED64 = 0;
            lbl_8044ED60 = 0;
            lbl_8044ED74 = 0;
            return lbl_8044ED6C;
        }
        temp_r5 = __rlwimi(__rlwimi(__rlwimi(((T_lbl_8044ED70 *)temp_r4)->f4,((T_lbl_8044ED70 *)temp_r4)->f5,8,16,23),((T_lbl_8044ED70 *)temp_r4)->f6,16,8,15),((T_lbl_8044ED70 *)temp_r4)->f7,24,0,7);
        if (temp_r5 > 0x10000) {
            ADXERR_CallErrFunc1((s32)(lbl_803CA7C8 + 0x238));
            lbl_8044ED6C = 4;
            p = lbl_8044ED64;
            temp_r7_5.value = lbl_8044ED58 % 16;
            temp_r9_2 = lbl_8044EC38 + (temp_r7_5.value * 0x10);
            temp_r4_8 = ((T_lbl_8044ED38 *)lbl_8044ED38)->f6 + 1;
            ((T_fn_8022A378_temp_r9_2 *)temp_r9_2)->f0 = 3;
            ((T_fn_8022A378_temp_r9_2 *)temp_r9_2)->f1 = 0;
            ((T_fn_8022A378_temp_r9_2 *)temp_r9_2)->f2 = temp_r4_8;
            ((T_fn_8022A378_temp_r9_2 *)temp_r9_2)->f4 = (s32)p;
            ((T_fn_8022A378_temp_r9_2 *)temp_r9_2)->f8 = -1;
            ((T_lbl_8044ED38 *)lbl_8044ED38)->f6 = temp_r4_8;
            ((T_fn_8022A378_temp_r9_2 *)temp_r9_2)->fC = -1;
            lbl_8044ED58 = temp_r7_5.value + 1;
            if (p != 0) {
loop_57:
                if (p == 0) {
                    ADXERR_CallErrFunc1((s32)(lbl_803CA7C8 + 0x9D));
                    var_r3_4 = 0;
                } else {
                    var_r3_4 = fn_8022F00C(p->f4);
                }
                if ((var_r3_4 != 1) && (fn_8022F04C(p->f4) != 0)) {
                    ADXT_ExecFsSvr();
                    goto loop_57;
                }
                if ((s32) p->f1 == 2) {
                    fn_8022BF7C(p);
                }
                if ((s32) p->f4 != 0) {
                    p->f0 = 0;
                    var_r25 = (s32)p->f4;
                    p->f4 = 0;
                    ADXSTM_ReleaseFile((void*)var_r25);
                    ADXSTM_Destroy((void*)var_r25);
                }
                memset(p, 0, 0x34);
                temp_r8_3.value = lbl_8044ED58 % 16;
                temp_r7_6 = lbl_8044EC38 + (temp_r8_3.value * 0x10);
                ((T_fn_8022A378_temp_r7_6 *)temp_r7_6)->f0 = 3;
                ((T_fn_8022A378_temp_r7_6 *)temp_r7_6)->f1 = 1;
                ((T_fn_8022A378_temp_r7_6 *)temp_r7_6)->f2 = (u16) ((T_lbl_8044ED38 *)lbl_8044ED38)->f6;
                ((T_fn_8022A378_temp_r7_6 *)temp_r7_6)->f4 = (s32)p;
                ((T_fn_8022A378_temp_r7_6 *)temp_r7_6)->f8 = -1;
                ((T_fn_8022A378_temp_r7_6 *)temp_r7_6)->fC = -1;
                lbl_8044ED58 = temp_r8_3.value + 1;
            }
            lbl_8044ED64 = 0;
            lbl_8044ED60 = 0;
            lbl_8044ED74 = 0;
            return lbl_8044ED6C;
        }
        ((T_fn_8022C98C_entry *)temp_r30)->fC = temp_r5;
        ((T_fn_8022C98C_entry *)temp_r30)->f8 = (s32) (u16) temp_r5;
        if ((s32) ((T_fn_8022C98C_entry *)temp_r30)->fF == 1) {
            ((T_fn_8022C98C_entry *)temp_r30)->f4 = (s32) ((((((T_fn_8022C98C_entry *)temp_r30)->f8 + 1) * 4) + 0x11C) & 0xFFFFFFFC);
        } else {
            ((T_fn_8022C98C_entry *)temp_r30)->f4 = (s32) ((((((T_fn_8022C98C_entry *)temp_r30)->f8 + 1) * 2) + 0x11A) & 0xFFFFFFFC);
        }
        if ((s32) ((T_fn_8022C98C_entry *)temp_r30)->fF == 1) {
            *var_r27 = ((T_lbl_8044ED70 *)lbl_8044ED70)->f8 | (((T_lbl_8044ED70 *)lbl_8044ED70)->f9 << 8) | (((T_lbl_8044ED70 *)lbl_8044ED70)->fA << 0x10) | (((T_lbl_8044ED70 *)lbl_8044ED70)->fB << 0x18);
        } else {
            *var_r29 = (s16) ((s32) (((T_lbl_8044ED70 *)lbl_8044ED70)->f8 | (((T_lbl_8044ED70 *)lbl_8044ED70)->f9 << 8) | (((T_lbl_8044ED70 *)lbl_8044ED70)->fA << 0x10) | (((T_lbl_8044ED70 *)lbl_8044ED70)->fB << 0x18)) / 2048);
        }
        var_r27_2 = 3;
        goto block_77;
    }
    var_r27_2 = 1;
block_77:
    var_r3_5 = var_r27_2 * 4;
    temp_r29 = (s32) (lbl_8044ED74 << 0xB) / 4;
    for (; var_r27_2 < temp_r29; var_r3_5 += 8, var_r27_2 += 2) {
        if ((s32) ((T_fn_8022C98C_entry *)temp_r30)->fF == 1) {
            temp_r10 = (void*)(lbl_8044ED70 + var_r3_5);
            var_r26[lbl_8044ED60++] = (((((M2C_FIELD(lbl_8044ED70,u8*,var_r3_5) & ~0xFF00) | ((((T_fn_8022A378_temp_r10 *)temp_r10)->f1 << 8) & 0xFF00)) & ~0xFF0000) | ((((T_fn_8022A378_temp_r10 *)temp_r10)->f2 << 0x10) & 0xFF0000)) & ~0xFF000000) | (((T_fn_8022A378_temp_r10 *)temp_r10)->f3 << 0x18);
            goto block_97;
        }
        temp_r9_3 = (void*)(lbl_8044ED70 + var_r3_5);
        temp_r7_7 = (((((((T_fn_8022A378_temp_r9_3 *)temp_r9_3)->f0 & ~0xFF00) | ((((T_fn_8022A378_temp_r9_3 *)temp_r9_3)->f1 << 8) & 0xFF00)) & ~0xFF0000) | (((byte2 = ((T_fn_8022A378_temp_r9_3 *)temp_r9_3)->f2) << 0x10) & 0xFF0000)) & ~0xFF000000) | (((T_fn_8022A378_temp_r9_3 *)temp_r9_3)->f3 << 0x18);
        var_r7 = (s32)temp_r7_7 / 2048;
        if ((s32)temp_r7_7 % 2048 > 0) {
            var_r7 += 1;
        }
        if (var_r7 & 0xFFFF0000) {
            ADXERR_CallErrFunc1((s32)(lbl_803CA7C8 + 0x26E));
            lbl_8044ED6C = 4;
            p = lbl_8044ED64;
            temp_r7_8.value = lbl_8044ED58 % 16;
            temp_r9_4 = lbl_8044EC38 + (temp_r7_8.value * 0x10);
            temp_r4_11 = ((T_lbl_8044ED38 *)lbl_8044ED38)->f6 + 1;
            ((T_fn_8022A378_temp_r9_4 *)temp_r9_4)->f0 = 3;
            ((T_fn_8022A378_temp_r9_4 *)temp_r9_4)->f1 = 0;
            ((T_fn_8022A378_temp_r9_4 *)temp_r9_4)->f2 = temp_r4_11;
            ((T_fn_8022A378_temp_r9_4 *)temp_r9_4)->f4 = (s32)p;
            ((T_fn_8022A378_temp_r9_4 *)temp_r9_4)->f8 = -1;
            ((T_lbl_8044ED38 *)lbl_8044ED38)->f6 = temp_r4_11;
            ((T_fn_8022A378_temp_r9_4 *)temp_r9_4)->fC = -1;
            lbl_8044ED58 = temp_r7_8.value + 1;
            if (p != 0) {
loop_84:
                if (p == 0) {
                    ADXERR_CallErrFunc1((s32)(lbl_803CA7C8 + 0x9D));
                    var_r3_6 = 0;
                } else {
                    var_r3_6 = fn_8022F00C(p->f4);
                }
                if ((var_r3_6 != 1) && (fn_8022F04C(p->f4) != 0)) {
                    ADXT_ExecFsSvr();
                    goto loop_84;
                }
                if ((s32) p->f1 == 2) {
                    fn_8022BF7C(p);
                }
                if ((s32) p->f4 != 0) {
                    p->f0 = 0;
                    var_r25 = (s32)p->f4;
                    p->f4 = 0;
                    ADXSTM_ReleaseFile((void*)var_r25);
                    ADXSTM_Destroy((void*)var_r25);
                }
                memset(p, 0, 0x34);
                temp_r8_4.value = lbl_8044ED58 % 16;
                temp_r7_9 = lbl_8044EC38 + (temp_r8_4.value * 0x10);
                ((T_fn_8022A378_temp_r7_9 *)temp_r7_9)->f0 = 3;
                ((T_fn_8022A378_temp_r7_9 *)temp_r7_9)->f1 = 1;
                ((T_fn_8022A378_temp_r7_9 *)temp_r7_9)->f2 = (u16) ((T_lbl_8044ED38 *)lbl_8044ED38)->f6;
                ((T_fn_8022A378_temp_r7_9 *)temp_r7_9)->f4 = (s32)p;
                ((T_fn_8022A378_temp_r7_9 *)temp_r7_9)->f8 = -1;
                ((T_fn_8022A378_temp_r7_9 *)temp_r7_9)->fC = -1;
                lbl_8044ED58 = temp_r8_4.value + 1;
            }
            lbl_8044ED64 = 0;
            lbl_8044ED60 = 0;
            lbl_8044ED74 = 0;
            return lbl_8044ED6C;
        }
        var_r28[lbl_8044ED60++] = (s16)var_r7;
block_97:
        if (lbl_8044ED60 >= (s32) ((T_fn_8022C98C_entry *)temp_r30)->f8) {
            lbl_8044ED6C = 3;
            p = lbl_8044ED64;
            temp_r7_10.value = lbl_8044ED58 % 16;
            temp_r10_2 = lbl_8044EC38 + (temp_r7_10.value * 0x10);
            temp_r4_14 = ((T_lbl_8044ED38 *)lbl_8044ED38)->f6 + 1;
            ((T_fn_8022A378_temp_r10_2 *)temp_r10_2)->f0 = 3;
            ((T_fn_8022A378_temp_r10_2 *)temp_r10_2)->f1 = 0;
            ((T_fn_8022A378_temp_r10_2 *)temp_r10_2)->f2 = temp_r4_14;
            ((T_fn_8022A378_temp_r10_2 *)temp_r10_2)->f4 = (s32)p;
            ((T_fn_8022A378_temp_r10_2 *)temp_r10_2)->f8 = -1;
            ((T_lbl_8044ED38 *)lbl_8044ED38)->f6 = temp_r4_14;
            ((T_fn_8022A378_temp_r10_2 *)temp_r10_2)->fC = -1;
            lbl_8044ED58 = temp_r7_10.value + 1;
            if (p != 0) {
loop_100:
                if (p == 0) {
                    ADXERR_CallErrFunc1((s32)(lbl_803CA7C8 + 0x9D));
                    var_r3_7 = 0;
                } else {
                    var_r3_7 = fn_8022F00C(p->f4);
                }
                if ((var_r3_7 != 1) && (fn_8022F04C(p->f4) != 0)) {
                    ADXT_ExecFsSvr();
                    goto loop_100;
                }
                if ((s32) p->f1 == 2) {
                    fn_8022BF7C(p);
                }
                if ((s32) p->f4 != 0) {
                    p->f0 = 0;
                    var_r25 = (s32)p->f4;
                    p->f4 = 0;
                    ADXSTM_ReleaseFile((void*)var_r25);
                    ADXSTM_Destroy((void*)var_r25);
                }
                memset(p, 0, 0x34);
                temp_r8_5.value = lbl_8044ED58 % 16;
                temp_r7_11 = lbl_8044EC38 + (temp_r8_5.value * 0x10);
                ((T_fn_8022A378_temp_r7_11 *)temp_r7_11)->f0 = 3;
                ((T_fn_8022A378_temp_r7_11 *)temp_r7_11)->f1 = 1;
                ((T_fn_8022A378_temp_r7_11 *)temp_r7_11)->f2 = (u16) ((T_lbl_8044ED38 *)lbl_8044ED38)->f6;
                ((T_fn_8022A378_temp_r7_11 *)temp_r7_11)->f4 = (s32)p;
                ((T_fn_8022A378_temp_r7_11 *)temp_r7_11)->f8 = -1;
                ((T_fn_8022A378_temp_r7_11 *)temp_r7_11)->fC = -1;
                lbl_8044ED58 = temp_r8_5.value + 1;
            }
            lbl_8044ED64 = 0;
            lbl_8044ED60 = 0;
            lbl_8044ED74 = 0;
            goto block_113;
        }
    }
block_113:
    if (var_r27_2 >= temp_r29) {
        readBuffer=lbl_8044ED70; readSize=lbl_8044ED74; readHandle=lbl_8044ED64;
        if (readBuffer & 0x1F) {
            ADXERR_CallErrFunc1((s32)(lbl_803CA7C8 + 0x1C9));
            var_r3_8 = -3;
        } else {
            var_r3_8 = fn_8022BC30((s32)readHandle,readSize,readBuffer);
        }
        if (var_r3_8 < 0) {
            lbl_8044ED6C = 4;
            p = lbl_8044ED64;
            temp_r7_12.value = lbl_8044ED58 % 16;
            temp_r9_5 = lbl_8044EC38 + (temp_r7_12.value * 0x10);
            temp_r4_17 = ((T_lbl_8044ED38 *)lbl_8044ED38)->f6 + 1;
            ((T_fn_8022A378_temp_r9_5 *)temp_r9_5)->f0 = 3;
            ((T_fn_8022A378_temp_r9_5 *)temp_r9_5)->f1 = 0;
            ((T_fn_8022A378_temp_r9_5 *)temp_r9_5)->f2 = temp_r4_17;
            ((T_fn_8022A378_temp_r9_5 *)temp_r9_5)->f4 = (s32)p;
            ((T_fn_8022A378_temp_r9_5 *)temp_r9_5)->f8 = -1;
            ((T_lbl_8044ED38 *)lbl_8044ED38)->f6 = temp_r4_17;
            ((T_fn_8022A378_temp_r9_5 *)temp_r9_5)->fC = -1;
            lbl_8044ED58 = temp_r7_12.value + 1;
            if (p != 0) {
loop_120:
                if (p == 0) {
                    ADXERR_CallErrFunc1((s32)(lbl_803CA7C8 + 0x9D));
                    var_r3_9 = 0;
                } else {
                    var_r3_9 = fn_8022F00C(p->f4);
                }
                if ((var_r3_9 != 1) && (fn_8022F04C(p->f4) != 0)) {
                    ADXT_ExecFsSvr();
                    goto loop_120;
                }
                if ((s32) p->f1 == 2) {
                    fn_8022BF7C(p);
                }
                if ((s32) p->f4 != 0) {
                    p->f0 = 0;
                    var_r25 = (s32)p->f4;
                    p->f4 = 0;
                    ADXSTM_ReleaseFile((void*)var_r25);
                    ADXSTM_Destroy((void*)var_r25);
                }
                memset(p, 0, 0x34);
                temp_r8_6.value = lbl_8044ED58 % 16;
                temp_r7_13 = lbl_8044EC38 + (temp_r8_6.value * 0x10);
                ((T_fn_8022A378_temp_r7_13 *)temp_r7_13)->f0 = 3;
                ((T_fn_8022A378_temp_r7_13 *)temp_r7_13)->f1 = 1;
                ((T_fn_8022A378_temp_r7_13 *)temp_r7_13)->f2 = (u16) ((T_lbl_8044ED38 *)lbl_8044ED38)->f6;
                ((T_fn_8022A378_temp_r7_13 *)temp_r7_13)->f4 = (s32)p;
                ((T_fn_8022A378_temp_r7_13 *)temp_r7_13)->f8 = -1;
                ((T_fn_8022A378_temp_r7_13 *)temp_r7_13)->fC = -1;
                lbl_8044ED58 = temp_r8_6.value + 1;
            }
            lbl_8044ED64 = 0;
            lbl_8044ED60 = 0;
            lbl_8044ED74 = 0;
        } else {
            if (lbl_8044ED64 == 0) {
                ADXERR_CallErrFunc1((s32)(lbl_803CA7C8 + 0x16F));
                var_r0 = -3;
            } else {
                var_r0 = (s8) ((S8022B43C *)lbl_8044ED64)->f1;
            }
            lbl_8044ED6C = (s32) var_r0;
        }
    }
    return lbl_8044ED6C;
}
#pragma global_optimizer reset

void * adxf_CreateAdxFs(void);

void *adxf_CreateAdxFs(void) {
    extern u8 lbl_8044E4F8[832];
    extern const u8 lbl_803CA7C8[];
    M2C_UNK ADXERR_CallErrFunc1(s32);
    s32 ADXSTM_Create(s32,s32);
    s32 i;
    u8 *scan;
    u8 *p = 0;
    for (i=0,scan=lbl_8044E4F8;i<16;scan+=0x34,i++) {
        if (*(s8 *)scan==0) {
            p=lbl_8044E4F8+i*0x34;
            break;
        }
    }
    if (!p) { ADXERR_CallErrFunc1((s32)(lbl_803CA7C8+0x2B2)); return 0; }
    ((S8022B43C *)p)->f4= (void *)(((s32 (*)(s32,s32))ADXSTM_Create)(0,0x100));
    if (!((s32)((S8022B43C *)p)->f4)) { ADXERR_CallErrFunc1((s32)(lbl_803CA7C8+0x2E6)); return 0; }
    p[1]=1;
    ((S8022B43C *)p)->f14=0;
    ((S8022B43C *)p)->f18=0;
    ((S8022B43C *)p)->f1C=0;
    ((S8022B43C *)p)->f28=0x200;
    p[2]=0;
    ((S8022B43C *)p)->f8=0;
    p[3]=0;
    p[0]=1;
    return p;
}

#pragma opt_common_subs off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

void *ADXF_Open(s32 arg0,s32 arg1) {
 void ADXCRS_Enter(void);
 void ADXCRS_Leave(void);
 M2C_UNK ADXERR_CallErrFunc1(s32);
 void ADXSTM_BindFileNw(void*,s32,s32,s32,s64);
 extern const u8 lbl_803CA7C8[];
 void *result; u16 serial; s32 index; void *entry;
 ADXCRS_Enter();
 if(!arg0) { ADXERR_CallErrFunc1((s32)(lbl_803CA7C8+0x3CD)); result=0; }
 else {
 index=lbl_8044ED58%16;
 entry=lbl_8044EC38+index*16;
 serial=((T_lbl_8044ED38 *)lbl_8044ED38)->f2+1;
 ((T_lbl_8044ED38 *)lbl_8044ED38)->f2=serial;
 ((T_fn_8022B2A0_entry *)entry)->f0=1;
 ((T_fn_8022B2A0_entry *)entry)->f1=0;
 ((T_fn_8022B2A0_entry *)entry)->f2=serial;
 ((T_fn_8022B2A0_entry *)entry)->f4=arg0;
 ((T_fn_8022B2A0_entry *)entry)->f8=arg1;
 ((T_fn_8022B2A0_entry *)entry)->fC=-1;
 lbl_8044ED58=index+1;
 result=adxf_CreateAdxFs();
 if(result) {
 if(!arg0) ADXERR_CallErrFunc1((s32)(lbl_803CA7C8+0x381));
 else {
 ((S8022B43C *)result)->f30=arg1;
 ((S8022B43C *)result)->f10=0;
 ((S8022B43C *)result)->fC=0xFFFFF;
 ADXSTM_BindFileNw(((S8022B43C *)result)->f4,arg0,arg1,0,0x7FFFF800LL);
 }}
 index=lbl_8044ED58%16;
 entry=lbl_8044EC38+index*16;
 ((T_fn_8022B2A0_entry *)entry)->f0=1;
 ((T_fn_8022B2A0_entry *)entry)->f1=1;
 ((T_fn_8022B2A0_entry *)entry)->f2=((T_lbl_8044ED38 *)lbl_8044ED38)->f2;
 ((T_fn_8022B2A0_entry *)entry)->f4=arg0;
 ((T_fn_8022B2A0_entry *)entry)->f8=arg1;
 ((T_fn_8022B2A0_entry *)entry)->fC=-1;
 lbl_8044ED58=index+1;
 }
 ADXCRS_Leave();
 return result;
}
#pragma opt_common_subs reset

s32 fn_8022B43C(S8022B43C *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    s32 fn_8022F00C(void *);
    extern const u8 lbl_803CA7C8[];
    s32 var_r31;

    ADXCRS_Enter();
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CA7C8 + 0x9D));
        var_r31 = 0;
    } else {
        var_r31 = fn_8022F00C(arg0->f4);
    }
    ADXCRS_Leave();
    return var_r31;
}

#pragma opt_common_subs off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

void *ADXF_OpenAfs(s32 arg0,s32 arg1){
void ADXCRS_Enter(void);void ADXCRS_Leave(void);
M2C_UNK ADXERR_CallErrFunc1(s32);M2C_UNK ADXT_ExecFsSvr(void);s32 fn_8022BF7C(void*);
M2C_UNK ADXSTM_Destroy();void ADXSTM_ReleaseFile(void*);s32 fn_8022F00C(void*);s32 fn_8022F04C(void*);s32 ADXSTM_GetStat(void*);
s32 adxf_GetFnameRangeEx(s32,s32,s32,s32,s32,s32,s32*);
void ADXSTM_BindFile(void*,s32,s32,s32,s64);
extern u8 *lbl_8044E838[];extern const u8 lbl_803CA7C8[];
s32 sp14,sp10,spC,sp8;
u8 *device;
void *handle,*entry; s32 index; u16 serial;s32 status;void *p;
ADXCRS_Enter();
{ void *entry; s32 index; u16 serial;
index=lbl_8044ED58%16; entry=lbl_8044EC38+index*16;
serial=((T_lbl_8044ED38 *)lbl_8044ED38)->f4+1;((T_lbl_8044ED38 *)lbl_8044ED38)->f4=serial;
((T_fn_8022B49C_entry *)entry)->f0=2;((T_fn_8022B49C_entry *)entry)->f1=0;
((T_fn_8022B49C_entry *)entry)->f2=serial;
((T_fn_8022B49C_entry *)entry)->f4=(s32)arg0;((T_fn_8022B49C_entry *)entry)->f8=arg1;
((T_fn_8022B49C_entry *)entry)->fC=-1;lbl_8044ED58=index+1;
}
p=adxf_CreateAdxFs();
if(p){
if(adxf_GetFnameRangeEx(arg0,arg1,0,(s32)&sp8,(s32)&sp14,(s32)&sp10,&spC)<0)status=-3;
else{
((S8022B43C *)p)->f2C=sp14;((S8022B43C *)p)->f30=sp8;((S8022B43C *)p)->f10=0;device=(u8 *)((T80229CAC_a *)lbl_8044E838)->f0[arg0];((S8022B43C *)p)->fC=sp10;
ADXSTM_BindFile(((S8022B43C *)p)->f4,(s32)(device+16),((S8022B43C *)p)->f30,sp14,(s64)spC);
if(ADXSTM_GetStat(((S8022B43C *)p)->f4)==4){ADXSTM_ReleaseFile(((S8022B43C *)p)->f4);status=-1;}else status=0;
}
if(status<0){
u16 serial;
entry=lbl_8044EC38+(lbl_8044ED58%16)*16;
serial=((T_lbl_8044ED38 *)lbl_8044ED38)->f6+1;
((T_fn_8022B49C_entry *)entry)->f0=3;((T_fn_8022B49C_entry *)entry)->f1=0;
((T_fn_8022B49C_entry *)entry)->f2=serial;
((T_fn_8022B49C_entry *)entry)->f4=(s32)p;((T_fn_8022B49C_entry *)entry)->f8=-1;
((T_lbl_8044ED38 *)lbl_8044ED38)->f6=serial;
((T_fn_8022B49C_entry *)entry)->fC=-1;lbl_8044ED58=lbl_8044ED58%16+1;
if(p){
for(;;){
if(!p){ADXERR_CallErrFunc1((s32)(lbl_803CA7C8+0x9D));status=0;}else status=fn_8022F00C(((S8022B43C *)p)->f4);
if(status==1||fn_8022F04C(((S8022B43C *)p)->f4)==0)break;
ADXT_ExecFsSvr();
}
if((s32)((S8022B43C *)p)->f1==2)fn_8022BF7C(p);
if(((S8022B43C *)p)->f4){((S8022B43C *)p)->f0=0;handle=((S8022B43C *)p)->f4;((S8022B43C *)p)->f4=0;ADXSTM_ReleaseFile(handle);ADXSTM_Destroy(handle);}
memset(p,0,0x34);
entry=lbl_8044EC38+(lbl_8044ED58%16)*16;
((T_fn_8022B49C_entry *)entry)->f0=3;((T_fn_8022B49C_entry *)entry)->f1=1;
((T_fn_8022B49C_entry *)entry)->f2=((T_lbl_8044ED38 *)lbl_8044ED38)->f6;
((T_fn_8022B49C_entry *)entry)->f4=(s32)p;((T_fn_8022B49C_entry *)entry)->f8=-1;
((T_fn_8022B49C_entry *)entry)->fC=-1;lbl_8044ED58=lbl_8044ED58%16+1;
}
p=0;
}}
{
entry=lbl_8044EC38+(lbl_8044ED58%16)*16;
((T_fn_8022B49C_entry *)entry)->f0=2;((T_fn_8022B49C_entry *)entry)->f1=1;
((T_fn_8022B49C_entry *)entry)->f2=((T_lbl_8044ED38 *)lbl_8044ED38)->f4;
((T_fn_8022B49C_entry *)entry)->f4=(s32)arg0;((T_fn_8022B49C_entry *)entry)->f8=arg1;
((T_fn_8022B49C_entry *)entry)->fC=-1;lbl_8044ED58=lbl_8044ED58%16+1;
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
s32 fn_8022BF7C(void *);
M2C_UNK ADXSTM_Destroy();
void ADXSTM_ReleaseFile(void *);
s32 fn_8022F00C(void *);
s32 fn_8022F04C(void *);
extern const u8 lbl_803CA7C8[];
void *handle;
s32 status;
u16 serial; void *entry;
ADXCRS_Enter();
entry=lbl_8044EC38+(lbl_8044ED58%16)*16;
serial=((T_lbl_8044ED38 *)lbl_8044ED38)->f6+1;
((T_fn_8022B7E4_entry *)entry)->f0=3;
((T_fn_8022B7E4_entry *)entry)->f1=0;
((T_fn_8022B7E4_entry *)entry)->f2=serial;
((T_fn_8022B7E4_entry *)entry)->f4=arg0;
((T_fn_8022B7E4_entry *)entry)->f8=-1;
((T_lbl_8044ED38 *)lbl_8044ED38)->f6=serial;
((T_fn_8022B7E4_entry *)entry)->fC=-1;
lbl_8044ED58=lbl_8044ED58%16+1;
if(arg0) {
for(;;) {
if(!arg0) {ADXERR_CallErrFunc1((s32)(lbl_803CA7C8+0x9D));status=0;}
else status=fn_8022F00C(arg0->f4);
if(status==1 || fn_8022F04C(arg0->f4)==0) break;
ADXT_ExecFsSvr();
}
if((s32)arg0->f1==2) fn_8022BF7C(arg0);
handle=arg0->f4;
if(handle) {
arg0->f0=0; arg0->f4=0;
ADXSTM_ReleaseFile(handle); ADXSTM_Destroy(handle);
}
memset(arg0,0,0x34);
entry=lbl_8044EC38+(lbl_8044ED58%16)*16;
((T_fn_8022B7E4_entry *)entry)->f0=3;
((T_fn_8022B7E4_entry *)entry)->f1=1;
((T_fn_8022B7E4_entry *)entry)->f2=((T_lbl_8044ED38 *)lbl_8044ED38)->f6;
((T_fn_8022B7E4_entry *)entry)->f4=arg0;
((T_fn_8022B7E4_entry *)entry)->f8=-1;
((T_fn_8022B7E4_entry *)entry)->fC=-1;
lbl_8044ED58=lbl_8044ED58%16+1;
}
ADXCRS_Leave();
}

typedef struct T8022B988_entry {
    u8 p0[0x4];
    void* f4;
} T8022B988_entry;
void ADXF_CloseAll(void) {
void ADXCRS_Enter(void); void ADXCRS_Leave(void);
M2C_UNK ADXERR_CallErrFunc1(s32); M2C_UNK ADXT_ExecFsSvr(void); s32 fn_8022BF7C(void *);
M2C_UNK ADXSTM_Destroy(); void ADXSTM_ReleaseFile(void *); s32 fn_8022F00C(void *); s32 fn_8022F04C(void *);
extern const u8 lbl_803CA7C8[]; extern u8 lbl_8044E4F8[];
void *handle; s32 status; u16 serial; void *entry; s32 i; u8 *p;
ADXCRS_Enter();
for(i=0,p=lbl_8044E4F8;i<16;i++,p+=0x34) {
if((s32)((S8022B43C *)p)->f0==1) {
entry=lbl_8044EC38+(lbl_8044ED58%16)*16;
serial=((T_lbl_8044ED38 *)lbl_8044ED38)->f6+1;
((T_fn_8022B988_entry *)entry)->f0=3;
((T_fn_8022B988_entry *)entry)->f1=0;
((T_fn_8022B988_entry *)entry)->f2=serial;
((T8022B988_entry *)entry)->f4=p;
((T_fn_8022B988_entry *)entry)->f8=-1;
((T_lbl_8044ED38 *)lbl_8044ED38)->f6=serial;
((T_fn_8022B988_entry *)entry)->fC=-1;
lbl_8044ED58=lbl_8044ED58%16+1;
if(p) {
for(;;) {
if(!p){ADXERR_CallErrFunc1((s32)(lbl_803CA7C8+0x9D));status=0;} else status=fn_8022F00C(((S8022B43C *)p)->f4);
if(status==1 || fn_8022F04C(((S8022B43C *)p)->f4)==0)break;
ADXT_ExecFsSvr();
}
if((s32)((S8022B43C *)p)->f1==2)fn_8022BF7C(p);
if(((S8022B43C *)p)->f4) {((S8022B43C *)p)->f0=0;handle=((S8022B43C *)p)->f4;((S8022B43C *)p)->f4=0;ADXSTM_ReleaseFile(handle);ADXSTM_Destroy(handle);}
memset(p,0,0x34);
entry=lbl_8044EC38+(lbl_8044ED58%16)*16;
((T_fn_8022B988_entry *)entry)->f0=3;((T_fn_8022B988_entry *)entry)->f1=1;((T_fn_8022B988_entry *)entry)->f2=((T_lbl_8044ED38 *)lbl_8044ED38)->f6;
((T8022B988_entry *)entry)->f4=p;((T_fn_8022B988_entry *)entry)->f8=-1;((T_fn_8022B988_entry *)entry)->fC=-1;lbl_8044ED58=lbl_8044ED58%16+1;
}
}
}
ADXCRS_Leave();
}

#pragma global_optimizer reset

s32 adxf_read_sj32(S8022BB2C *arg0, s32 arg1, void *arg2) {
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
s32 fn_8022BC30(s32 arg0,s32 arg1,s32 arg2);

typedef struct T8022BC30_vt {
    u8 p0[0xC];
    void (*fC)(void *);
} T8022BC30_vt;
s32 fn_8022BC30(s32 arg0,s32 arg1,s32 arg2) {
s32 fn_8022F00C(void *);s32 fn_8022F04C(void *);
void ADXCRS_Lock(void);void ADXCRS_Unlock(void);
M2C_UNK ADXERR_CallErrFunc1(s32);extern const u8 lbl_803CA7C8[];
void ADXF_Ocbi(s32,s32);
s32 adxf_read_sj32(S8022BB2C *,s32,void *);
u16 serial;s32 index;void *entry;s32 index2;void *entry2;
s32 status,active,bytes,result;void *buffer;void *child;
lbl_8044ED58%=16;index=lbl_8044ED58;entry=lbl_8044EC38+index*16;
serial=((T_lbl_8044ED38 *)lbl_8044ED38)->f8+1;
((T_lbl_8044ED38 *)lbl_8044ED38)->f8=serial;
((T_fn_8022BC30_entry *)entry)->f0=4;((T_fn_8022BC30_entry *)entry)->f1=0;
((T_fn_8022BC30_entry *)entry)->f2=serial;
((T_fn_8022BC30_entry *)entry)->f4=arg0;((T_fn_8022BC30_entry *)entry)->f8=arg1;((T_fn_8022BC30_entry *)entry)->fC=arg2;
lbl_8044ED58=index+1;
if(!arg0){ADXERR_CallErrFunc1((s32)(lbl_803CA7C8+0x46B));return -3;}
if(arg1<0){ADXERR_CallErrFunc1((s32)(lbl_803CA7C8+0x493));return -3;}
if(arg1>=0x100000){ADXERR_CallErrFunc1((s32)(lbl_803CA7C8+0x4BF));return -3;}
if(!arg2){ADXERR_CallErrFunc1((s32)(lbl_803CA7C8+0x4EE));return -3;}
if((s32)((S8022BB2C *)arg0)->f1==2)return 0;
ADXCRS_Lock();
active=fn_8022F04C(((S8022BB2C *)arg0)->f4);
if(!arg0){ADXERR_CallErrFunc1((s32)(lbl_803CA7C8+0x9D));status=0;}else status=fn_8022F00C(((S8022BB2C *)arg0)->f4);
ADXCRS_Unlock();
if(!active && !status){((S8022BB2C *)arg0)->f1=4;return -1;}
ADXCRS_Lock();
if(((S8022BB2C *)arg0)->f8){ADXERR_CallErrFunc1((s32)(lbl_803CA7C8+0x515));ADXCRS_Unlock();return -1;}
ADXCRS_Unlock();
bytes=arg1<<11;
buffer=(void *)SJRBF_Create(arg2,bytes,0);
if(!buffer)return -2;
ADXCRS_Lock();
((S8022BB2C *)arg0)->f20=arg2;((S8022BB2C *)arg0)->f24=bytes;((S8022BB2C *)arg0)->f8=buffer;
if(lbl_8044ED5C==1)ADXF_Ocbi(arg2,bytes);
result=adxf_read_sj32((void *)arg0,arg1,((S8022BB2C *)arg0)->f8);
if(result<=0){
ADXCRS_Lock();
child=((S8022BB2C *)arg0)->f8;
if(child){((T8022BC30_vt *)(*(void **)child))->fC(child);((S8022BB2C *)arg0)->f8=0;}
ADXCRS_Unlock();
}
((S8022BB2C *)arg0)->f2=0;
ADXCRS_Unlock();
lbl_8044ED58%=16;index2=lbl_8044ED58;entry2=lbl_8044EC38+index2*16;
((T_fn_8022BC30_entry2 *)entry2)->f0=4;((T_fn_8022BC30_entry2 *)entry2)->f1=1;
((T_fn_8022BC30_entry2 *)entry2)->f2=((T_lbl_8044ED38 *)lbl_8044ED38)->f8;
((T_fn_8022BC30_entry2 *)entry2)->f4=arg0;((T_fn_8022BC30_entry2 *)entry2)->f8=arg1;((T_fn_8022BC30_entry2 *)entry2)->fC=arg2;
lbl_8044ED58=index2+1;
return result;
}
#pragma global_optimizer reset

s32 fn_8022BEFC(s32 arg0, s32 arg1, s32 arg2) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    s32 fn_8022BC30(s32, s32, s32);
    extern const u8 lbl_803CA7C8[];
    s32 var_r31;

    ADXCRS_Enter();
    if (arg2 & 0x1F) {
        ADXERR_CallErrFunc1((s32) (lbl_803CA7C8 + 0x1C9));
        var_r31 = -3;
    } else {
        var_r31 = fn_8022BC30(arg0, arg1, arg2);
    }
    ADXCRS_Leave();
    return var_r31;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
s32 fn_8022BF7C(void *arg0);

typedef struct T8022BF7C_vt {
    u8 p0[0xC];
    void (*fC)(void*);
} T8022BF7C_vt;
s32 fn_8022BF7C(void *arg0) {
 void ADXSTM_Stop(); void ADXCRS_Lock(void); void ADXCRS_Unlock(void);
 s32 ADXSTM_Tell(void*); void ADXF_Ocbi(s32,s32);
 M2C_UNK ADXERR_CallErrFunc1(s32); extern const u8 lbl_803CA7C8[];
 u16 serial; void *entry; s32 index2; void *entry2; void *child; s8 state;
 entry=lbl_8044EC38+(lbl_8044ED58%16)*16;
 serial=((T_lbl_8044ED38 *)lbl_8044ED38)->fA+1;
 ((T_lbl_8044ED38 *)lbl_8044ED38)->fA=serial;
 ((T_fn_8022BF7C_entry *)entry)->f0=5; ((T_fn_8022BF7C_entry *)entry)->f1=0;
 ((T_fn_8022BF7C_entry *)entry)->f2=serial; ((T_fn_8022BF7C_entry *)entry)->f4=arg0;
 ((T_fn_8022BF7C_entry *)entry)->f8=-1; ((T_fn_8022BF7C_entry *)entry)->fC=-1; lbl_8044ED58=lbl_8044ED58%16+1;
 if(!arg0) {ADXERR_CallErrFunc1((s32)(lbl_803CA7C8+0x540));return -3;}
 state=(s8)((S8022B43C *)arg0)->f1;
 if(state==1) return ((S8022B43C *)arg0)->f10;
 if(state==3) {((S8022B43C *)arg0)->f1=1;return ((S8022B43C *)arg0)->f10;}
 if(!((S8022B43C *)arg0)->f4) {ADXERR_CallErrFunc1((s32)(lbl_803CA7C8+0x564));return -1;}
 ADXSTM_Stop((s32)((S8022B43C *)arg0)->f4); ADXCRS_Lock();
 ((S8022B43C *)arg0)->f1C=ADXSTM_Tell(((S8022B43C *)arg0)->f4)-((S8022B43C *)arg0)->f10;
 if(((S8022B43C *)arg0)->f8 && ((S8022B43C *)arg0)->f2==0) {
 if(lbl_8044ED5C==1) ADXF_Ocbi(((S8022B43C *)arg0)->f20,((S8022B43C *)arg0)->f24);
 child=((S8022B43C *)arg0)->f8; ((S8022B43C *)arg0)->f8=0;
 ((T8022BF7C_vt *)(*(void**)child))->fC(child);
 }
 ((S8022B43C *)arg0)->f1=1; ADXCRS_Unlock();
 index2=lbl_8044ED58%16; entry2=lbl_8044EC38+index2*16;
 ((T_fn_8022BF7C_entry2 *)entry2)->f0=5; ((T_fn_8022BF7C_entry2 *)entry2)->f1=1;
 ((T_fn_8022BF7C_entry2 *)entry2)->f2=((T_lbl_8044ED38 *)lbl_8044ED38)->fA;
 ((T_fn_8022BF7C_entry2 *)entry2)->f4=arg0; ((T_fn_8022BF7C_entry2 *)entry2)->f8=-1; ((T_fn_8022BF7C_entry2 *)entry2)->fC=-1;
 lbl_8044ED58=index2+1;
 return ((S8022B43C *)arg0)->f10;
}

typedef struct T8022C168_vt {
    u8 p0[0xC];
    void (*fC)(void *);
} T8022C168_vt;
void adxf_ExecOne(u8 *arg0) {
s32 ADXSTM_GetStat(void *);s32 fn_8022F00C(void *);s32 ADXSTM_Tell(void *);s32 fn_8022FDA0(void *);
void ADXF_Ocbi(s32,s32);
void *p;
s32 old,n;
u8 state;
if(ADXSTM_GetStat(((S8022C168 *)arg0)->f4)==4) {if (((S8022C168 *)arg0)->f8 && (s8)arg0[2]==0) {
if(lbl_8044ED5C==1) ADXF_Ocbi(((S8022C168 *)arg0)->f20,((S8022C168 *)arg0)->f24);
p=((S8022C168 *)arg0)->f8; ((S8022C168 *)arg0)->f8=0;
((T8022C168_vt *)(*(void **)p))->fC(p);
} arg0[1]=4;return;}
if((s32)arg0[1]==2) {
if(((S8022C168 *)arg0)->fC==0xFFFFF && fn_8022F00C(((S8022C168 *)arg0)->f4)!=0 && fn_8022FDA0(((S8022C168 *)arg0)->f4)<=((S8022C168 *)arg0)->f14) {
arg0[1]=3;if (((S8022C168 *)arg0)->f8 && (s8)arg0[2]==0) {
if(lbl_8044ED5C==1) ADXF_Ocbi(((S8022C168 *)arg0)->f20,((S8022C168 *)arg0)->f24);
p=((S8022C168 *)arg0)->f8; ((S8022C168 *)arg0)->f8=0;
((T8022C168_vt *)(*(void **)p))->fC(p);
} return;
}
arg0[1]=ADXSTM_GetStat(((S8022C168 *)arg0)->f4);
n=ADXSTM_Tell(((S8022C168 *)arg0)->f4);
state=arg0[1];old=((S8022C168 *)arg0)->f10;n-=old;
((S8022C168 *)arg0)->f1C=n;
if((u8)(state-3)<=1) {((S8022C168 *)arg0)->f10=old+n;if (((S8022C168 *)arg0)->f8 && (s8)arg0[2]==0) {
if(lbl_8044ED5C==1) ADXF_Ocbi(((S8022C168 *)arg0)->f20,((S8022C168 *)arg0)->f24);
p=((S8022C168 *)arg0)->f8; ((S8022C168 *)arg0)->f8=0;
((T8022C168_vt *)(*(void **)p))->fC(p);
}}
}
if((s32)arg0[3]==1 && ADXSTM_GetStat(((S8022C168 *)arg0)->f4)==1) {
((S8022C168 *)arg0)->f1C=ADXSTM_Tell(((S8022C168 *)arg0)->f4)-((S8022C168 *)arg0)->f10;
if (((S8022C168 *)arg0)->f8 && (s8)arg0[2]==0) {
if(lbl_8044ED5C==1) ADXF_Ocbi(((S8022C168 *)arg0)->f20,((S8022C168 *)arg0)->f24);
p=((S8022C168 *)arg0)->f8; ((S8022C168 *)arg0)->f8=0;
((T8022C168_vt *)(*(void **)p))->fC(p);
}
arg0[1]=1;arg0[3]=0;
}
}

#pragma global_optimizer reset

void ADXF_ExecServer(void) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    void adxf_ExecOne(u8 *);
    extern u8 lbl_8044E4F8[832];
    s32 var_r31;
    u8 *var_r30;

    ADXCRS_Enter();
    ADXCRS_Lock();
    var_r31 = 0;
    var_r30 = lbl_8044E4F8;
    do {
        if ((s32) *var_r30 == 1) {
            adxf_ExecOne(var_r30);
        }
        var_r31 += 1;
        var_r30 += 0x34;
    } while (var_r31 < 0x10);
    ADXCRS_Unlock();
    ADXCRS_Leave();
}

s32 ADXF_Seek(s32 arg0, s32 arg1, s32 arg2) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    s32 adxf_Seek(s32, s32, s32);
    s32 temp_r31;

    ADXCRS_Enter();
    temp_r31 = adxf_Seek(arg0, arg1, arg2);
    ADXCRS_Leave();
    return temp_r31;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
s32 adxf_Seek(s32 arg0, s32 arg1, s32 arg2);

s32 adxf_Seek(s32 arg0, s32 arg1, s32 arg2) {
 M2C_UNK ADXERR_CallErrFunc1(s32); M2C_UNK ADXT_ExecFsSvr(void);
 s32 fn_8022BF7C(void *); s32 fn_8022F00C(void *); s32 fn_8022F04C(void *);
 s64 fn_8022FD58(void *);
 extern const u8 lbl_803CA7C8[];
 void *entry; s32 index; u16 serial;
 s32 result, status, pos, end;
 s32 index2; void *entry2;
 if(!arg0) {ADXERR_CallErrFunc1((s32)(lbl_803CA7C8+0x5DE));return -3;}
 lbl_8044ED58%=16;
 index=lbl_8044ED58;
 entry=lbl_8044EC38+index*16;
 serial=((T_lbl_8044ED38 *)lbl_8044ED38)->fC+1;
 ((T_fn_8022C480_entry *)entry)->f0=6; ((T_fn_8022C480_entry *)entry)->f1=0;
 ((T_fn_8022C480_entry *)entry)->f2=serial; ((T_fn_8022C480_entry *)entry)->f4=arg0;
 ((T_fn_8022C480_entry *)entry)->f8=arg1;
 ((T_lbl_8044ED38 *)lbl_8044ED38)->fC=serial;
 ((T_fn_8022C480_entry *)entry)->fC=arg2; lbl_8044ED58=index+1;
 result=((S8022B43C *)arg0)->fC;
 if(result==0xFFFFF) {
 if(!arg0) {ADXERR_CallErrFunc1((s32)(lbl_803CA7C8+0x356));result=-3;}
 else {
 if(result==0xFFFFF) {
 for(;;) {
 if(!arg0){ADXERR_CallErrFunc1((s32)(lbl_803CA7C8+0x9D));status=0;}
 else status=fn_8022F00C(((S8022B43C *)arg0)->f4);
 if(status==1 || fn_8022F04C(((S8022B43C *)arg0)->f4)==0)break;
 ADXT_ExecFsSvr();
 }
 ((S8022B43C *)arg0)->fC=(fn_8022FD58(((S8022B43C *)arg0)->f4)+0x7FF)/0x800;
 result=((S8022B43C *)arg0)->fC;
 if(result>=0xFFFFF)result=-1;
 }
 }
 ((S8022B43C *)arg0)->fC=result;
 }
 if((s32)((S8022B43C *)arg0)->f1==2)fn_8022BF7C((void*)arg0);
 if(arg2==0)((S8022B43C *)arg0)->f10=arg1;
 else if(arg2==1)((S8022B43C *)arg0)->f10+=arg1;
 else if(arg2==2)((S8022B43C *)arg0)->f10=((S8022B43C *)arg0)->fC+arg1;
 else{ADXERR_CallErrFunc1((s32)(lbl_803CA7C8+0x602));return -3;}
 pos=((S8022B43C *)arg0)->f10;
 if(pos<0)((S8022B43C *)arg0)->f10=0;
 else {end=((S8022B43C *)arg0)->fC; if(pos>end)((S8022B43C *)arg0)->f10=end;}
 index2=lbl_8044ED58%16;entry2=lbl_8044EC38+index2*16;
 ((T_fn_8022C480_entry2 *)entry2)->f0=6;((T_fn_8022C480_entry2 *)entry2)->f1=1;
 ((T_fn_8022C480_entry2 *)entry2)->f2=((T_lbl_8044ED38 *)lbl_8044ED38)->fC;
 ((T_fn_8022C480_entry2 *)entry2)->f4=arg0;((T_fn_8022C480_entry2 *)entry2)->f8=arg1;((T_fn_8022C480_entry2 *)entry2)->fC=arg2;
 lbl_8044ED58=index2+1;
 return ((S8022B43C *)arg0)->f10;
}
#pragma global_optimizer reset

s32 ADXF_GetFsizeSct(S8022B43C *arg0) {
void ADXCRS_Enter(void);
void ADXCRS_Leave(void);
M2C_UNK ADXERR_CallErrFunc1(s32);
M2C_UNK ADXT_ExecFsSvr(void);
s32 fn_8022F00C(void *);
s32 fn_8022F04C(void *);
s64 fn_8022FD58(void *);
extern const u8 lbl_803CA7C8[];
s32 status, result;
ADXCRS_Enter();
if(arg0==0) {
ADXERR_CallErrFunc1((s32)(lbl_803CA7C8+0x356));
result=-3;
} else {
result=arg0->fC;
if(result==0xFFFFF) {
for(;;) {
if(arg0==0) {ADXERR_CallErrFunc1((s32)(lbl_803CA7C8+0x9D));status=0;}
else status=fn_8022F00C(arg0->f4);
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

s32 ADXF_GetStat(S8022C808 *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    extern const u8 lbl_803CA7C8[];
    s32 var_r31;

    ADXCRS_Enter();
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CA7C8 + 0x16F));
        var_r31 = -3;
    } else {
        var_r31 = arg0->f1;
    }
    ADXCRS_Leave();
    return var_r31;
}

s32 adxf_ChkPrmGfr(u32 arg0, s32 arg1) {
    M2C_UNK ADXERR_CallErrFunc1(s32);
    extern const u8 lbl_803CA7C8[];
    extern u8 *lbl_8044E838[];
    u8 *temp_r3;
    s32 temp_r0;

    if (arg0 > 0xFF) {
        ADXERR_CallErrFunc1((s32) (lbl_803CA7C8 + 0x706));
        return -3;
    }
    temp_r3 = lbl_8044E838[arg0];
    if (temp_r3 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CA7C8 + 0x706));
        return -3;
    }
    temp_r0 = ((T_fn_8022C98C_entry *)temp_r3)->f8;
    if (temp_r0 <= 0) {
        ADXERR_CallErrFunc1((s32) (lbl_803CA7C8 + 0x72D));
        return -3;
    }
    if (arg1 < 0 || arg1 >= temp_r0) {
        ADXERR_CallErrFunc1((s32) (lbl_803CA7C8 + 0x760));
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
extern u8 *lbl_8044E838[];
void fn_80249920(s32,M2C_UNK,s32,s32);
u8 *entry;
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
entry=lbl_8044E838[arg0];
if((s32)entry[0xF]==1) {
n=((T_fn_8022C98C_entry *)entry)->f118;
total=n/2048;
if(n%2048>0) total++;
sizes=(s32*)(entry+0x11C);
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
total=((T_fn_8022C98C_entry_2 *)entry)->f118;
shorts=(u16*)(entry+0x11A);
for(i=0;i<arg1;i++) total+=shorts[i];
*(s32*)arg5=shorts[arg1];
*arg6=shorts[arg1]<<11;
}
if(arg2) fn_80249920(arg2,0x100,(s32)(entry+0x10),0x100);
*(s32*)arg3=((T_fn_8022C98C_entry *)entry)->f110;
*(s32*)arg4=((T_fn_8022C98C_entry *)entry)->f114+total;
return result;
}

void *fn_8022CBF0(s32 arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    extern u8 *lbl_8044E838[];
    void *var_r31;

    ADXCRS_Enter();
    var_r31 = lbl_8044E838[arg0] + 0x10;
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
void fn_8022FC94(void);
void ADXSTM_ExecServer(void);
void fn_8022FCBC(void);
void adxt_ExecFsSvr(void);

void adxt_ExecFsSvr(void) {
Unk8022CC64 *p = (Unk8022CC64 *)&lbl_80450DF8;
ADXCRS_Lock();
if (p->unk0 != 0) { ADXCRS_Unlock(); return; }
p->unk0=1;
ADXCRS_Unlock();
if(p->unk8) p->unk8(p->unkC);
p->unk0=3; fn_8022FC94();
p->unk0=4; ADXSTM_ExecServer();
p->unk0=5; ADXF_ExecServer();
p->unk0=6; ADXSTM_ExecServer();
p->unk0=7; fn_8022FC94();
p->unk0=9; fn_8022FCBC();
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

s32 fn_8022F00C(void *arg0);

s32 fn_8022F04C(void *arg0);

s32 ADXSTM_GetStat(void *arg0);

s32 ADXSTM_Seek(void *arg0, s32 arg1);

s32 ADXSTM_Tell(void *arg0);

s32 ADXSTM_Start2(void *arg0, s32 arg1);

void ADXSTM_Stop(void *arg0);

M2C_UNK ADXSTM_SetEos(s32 arg0, s32 arg1);

s32 ADXSTM_SetReqRdSize(void *arg0, s32 arg1);

s64 fn_8022FD58(void *arg0);

s32 fn_8022FDA0(void *arg0);

void ADXSTM_SetPause(void *arg0, u8 arg1);

void ADXSTM_SetSj(void *arg0, void *arg1);

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

M2C_UNK ADXT_ExecServer(void);

void ADXCRS_Enter(void);

void ADXCRS_Leave(void);

M2C_UNK ADXERR_CallErrFunc1(s32 arg0);

void fn_80249920(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3);

typedef struct TcriProcess8026E334_vt {
    u8 p0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} TcriProcess8026E334_vt;
static inline s32 criProcess8026E334(const void *arg0, s32 *ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 pos[7];
    s32 info;
    s32 lo;
    s32 hi;
    s32 len;
    s32 r;
    s32 a;
    s32 b;
    void *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_80229C04 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80229C04 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((TcriProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80229C04 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_80229C04 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80229C04 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80229C04 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80229C04 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_80229C04 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80229C04 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
    }
    return result.value;
}

static inline s32 criIsReady8026E334(void *arg0) {
    s32 ADXT_GetStat(void *);
    return ADXT_GetStat(arg0) == 3;
}
static inline s32 criUpdate8026E334(const void *input) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 ofs;
    struct Res8026E334 { s32 value; } result;
    s32 pos[7];
    s32 len;
    s32 hi;
    s32 lo;
    s32 info;
    void *obj;
    void *h;
    s32 cur;
    s32 next;
    s32 r;
    s32 diff;
    s32 a;
    s32 b;
    void *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((S8026EC24 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((S8026EC24 *)arg0)->f20B8;
    cur = ((S8026EC24 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*((S8026EC24 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S8026EC24 *)arg0)->f20AC;
    h = ((Obj803D1C28_f20AC *)vt)->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (((Obj803D1C28_f20AC *)vt)->f44 != r) {
        ((Obj803D1C28_f20AC *)vt)->f44 = r;
        ADXT_SetSvrFreq(h, r);
    }
    return result.value;
}


void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

typedef 

void fn_8026EC24(s32 arg0, s32 arg1);

const u8 lbl_803CA7C8[2008] = 
    "E9040801:partition ID is range outside.(adxf_ChkPrmPt)\0"
    "E9040802:'ptinfo' is NULL.(adxf_ChkPrmPt)\0"
    "E20040917 : It is impossible to load AFS files in parallel.\0"
    "E2005121504 : NULL pointer is passed.\0"
    "E1110701:'tmpbuf' is null.(load partition)\0"
    "E1110702:'tbsize' <= 0.(load partition)\0"
    "E0042401:multi-load partition.(load partition)\0"
    "E9040804:can't open file.(load partition)\0"
    "E9040832:'adxf' is NULL.(adxf_GetStat)\0"
    "E0041303:illigal parameter 'ptid'.(adxf_GetPtStat)\0"
    "E0120401:'buf' isn't 32byte alignment.(adxf_ReadNw)\0"
    "AFS\0"
    "E0040701:Unacceptable format(not AFS).(adxf_GetPtStat)\0"
    "E0040702:Unacceptable number of file.(adxf_GetPtStat)\0"
    "E2122501:AFS file has 128MB or more of inside file.(adxf_GetPtStat)\0"
    "E04041201:not enough ADXF handle (adxf_CreateAdxFs)\0"
    "E02111001:can't create stm handle (adxf_CreateAdxFs)\0"
    "E9081901:illigal parameter fname=null.(adxf_SetFileInfoEx)\0"
    "E9040828:'adxf' is NULL.(adxf_GetFsizeSct)\0"
    "E2005121501 : NULL pointer is passed.\0"
    "E2005121502 : NULL pointer is passed.\0"
    "E2005121503 : NULL pointer is passed.\0"
    "E9040811:'adxf' is NULL.(adxf_ReadSj32)\0"
    "E9040812:'nsct'is negative.(adxf_ReadSj32)\0"
    "E9040813:'sj'is NULL.(adxf_ReadSj32)\0"
    "E9040816:'adxf' is NULL.(adxf_ReadNw32)\0"
    "E9040817:'nsct' is negative.(adxf_ReadNw32)\0"
    "E2006080701:Buffer size must be less than 2GB.\0"
    "E9040818:'buf' is NULL.(adxf_ReadNw32)\0"
    "E9040821:'sj' must be NULL.(adxf_ReadNw32)\0"
    "E9040822:'adxf' is NULL.(adxf_Stop)\0"
    "E9040823:'adxf->stm' is NULL.(adxf_Stop)\0"
    "E2092301:'adxf' is NULL.(adxf_StopNw)\0"
    "E2092302:'adxf->stm' is NULL.(adxf_StopNw)\0"
    "E9040825:'adxf' is NULL.(adxf_Seek)\0"
    "E9040826:'type' is illigal.(adxf_Seek)\0"
    "E9040827:'adxf' is NULL.(ADXF_Tell)\0"
    "E2005101910:'adxf' is NULL.(adxf_GetFsizeByte)\0"
    "E2005101911:'adxf' is NULL.(adxf_GetFsizeByte64)\0"
    "E9040830:'adxf' is NULL.(adxf_GetNumReqSct)\0"
    "E9040831:'adxf' is NULL.(adxf_GetNumReadSct)\0"
    "E9040828:Partition ID is out of range.\0"
    "E2008110501:Loading of partition is not completed.\0"
    "E9040828:File ID is out of range.\0"
    "E0041201:state is reading(ADXF_SetReqRdSct)\0"
    "E2005072901: NULL pointer is passed.\0\0\0\0\0";
