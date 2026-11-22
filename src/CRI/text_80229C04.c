/* Functions from 0x80229C04 to 0x8022CDB0, a part of text_80229AA0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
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
    void *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_80229C04 { S_criProcess8026E334_80229C04_MEMBERS } S_criProcess8026E334_80229C04;
/* S8022B43C: first parameter of fn_8022B43C */
#define S8022B43C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
typedef struct S8022B43C { S8022B43C_MEMBERS } S8022B43C;
/* S8022B7E4: first parameter of fn_8022B7E4, fn_8022BF7C, fn_8022C480 */
#define S8022B7E4_MEMBERS \
    u8 f0; \
    u8 f1; \
    s8 f2; \
    u8 p3[0x1]; \
    void *f4; \
    void *f8; \
    s32 fC; \
    s32 f10; \
    u8 p14[0x8]; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    u8 p28[0x4]; \
    s32 f2C; \
    s32 f30;
typedef struct S8022B7E4 { S8022B7E4_MEMBERS } S8022B7E4;
/* S8022BB2C: first parameter of fn_8022BB2C, fn_8022BC30 */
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
/* S8022C168: first parameter of fn_8022C168 */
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
/* S8022C70C: first parameter of fn_8022C70C */
#define S8022C70C_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x4]; \
    s32 fC;
typedef struct S8022C70C { S8022C70C_MEMBERS } S8022C70C;
/* S8022C808: first parameter of fn_8022C808 */
#define S8022C808_MEMBERS \
    u8 p0[0x1]; \
    s8 f1;
typedef struct S8022C808 { S8022C808_MEMBERS } S8022C808;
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

s32 fn_80242770(s32, s32, s32);

s32 fn_8027E748(s32, s32);

typedef struct { s32 unk0, unk4; void (*unk8)(s32); s32 unkC; void (*unk10)(s32); s32 unk14; } Unk8022CC64;
Unk8022CC64 lbl_80450DF8[1] = {0};
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
M2C_FIELD(*(void **)obj,void (**)(void *),0xC)(obj);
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

s32 fn_80229C04(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 fn_80229CAC(s32, s32, s32, s32, s32, s32, s32, void *, s32, s32, s32);
    s32 var_r31;

    fn_802371E4();
    var_r31 = fn_80229CAC(arg0, 0, 0, arg1, arg2, 0, 0xFFFFF, (void *)arg3, ((s32) lbl_8044ED78 + 0x1F) & ~0x1F, 0x800, 0);
    fn_802371E8();
    return var_r31;
}

#pragma use_lmw_stmw on
#pragma opt_common_subs off
s32 fn_80229CAC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, void *arg7, s32 a8, s32 a9, s32 a10);

s32 fn_80229CAC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, void *arg7, s32 a8, s32 a9, s32 a10) {
    M2C_UNK fn_80237FF8(s32);
    void *fn_8022B1B4(void);
    s32 fn_8022F00C(void *);
    s32 fn_8022F04C(void *);
    M2C_UNK fn_8022CC3C(void);
    s32 fn_8022BF7C(void *);
    void fn_8022EE88(void *);
    M2C_UNK fn_8022EA50();
    s32 fn_8022C98C(s32, s32, s32, s32, s32, s32, s32 *);
    void fn_8022ECA4(void *, s32, s32, s32, s64);
    void fn_80249920(s32, M2C_UNK, s32, s32);
    extern const u8 lbl_803CA7C8[];
    void *p;
    CriLogEntry *entry;
    void *handle;
    u8 *device;
    u16 serial;
    s32 ret;
    s32 size;
    s32 sp24, sp20, sp1C, sp18, sp14, sp10, spC, sp8;

    sp8 = arg4;
    if (lbl_8044ED6C == 2) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x61));
        return -1;
    }
    p = lbl_8044ED64;
    if (p != NULL) {
        entry = (CriLogEntry *) (lbl_8044EC38 + (lbl_8044ED58 % 16) * 16);
        serial = M2C_FIELD(lbl_8044ED38, u16 *, 6) + 1;
        M2C_FIELD(lbl_8044ED38, u16 *, 6) = serial;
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
                    fn_80237FF8((s32) (lbl_803CA7C8 + 0x9D));
                    ret = 0;
                } else {
                    ret = fn_8022F00C(M2C_FIELD(p, void **, 4));
                }
                if (ret == 1 || fn_8022F04C(M2C_FIELD(p, void **, 4)) == 0) {
                    break;
                }
                fn_8022CC3C();
            }
            if (M2C_FIELD(p, s8 *, 1) == 2) {
                fn_8022BF7C(p);
            }
            if (M2C_FIELD(p, void **, 4) != NULL) {
                M2C_FIELD(p, u8 *, 0) = 0;
                handle = M2C_FIELD(p, void **, 4);
                M2C_FIELD(p, void **, 4) = NULL;
                fn_8022EE88(handle);
                fn_8022EA50(handle);
            }
            memset(p, 0, 0x34);
            entry = (CriLogEntry *) (lbl_8044EC38 + (lbl_8044ED58 % 16) * 16);
            entry->type = 3;
            entry->phase = 1;
            entry->serial = M2C_FIELD(lbl_8044ED38, u16 *, 6);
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
        fn_80237FF8((s32) (lbl_803CA7C8 + 0xC3));
        lbl_8044ED6C = 4;
        return -3;
    }
    if (a9 <= 0) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0xEE));
        lbl_8044ED6C = 4;
        return -3;
    }
    if ((u32) arg0 > 0xFF) {
        fn_80237FF8((s32) lbl_803CA7C8);
        ret = -3;
    } else if ((void *) arg7 == NULL) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x37));
        ret = -3;
    } else {
        ret = 0;
    }
    if (ret < 0) {
        lbl_8044ED6C = 4;
        return ret;
    }
    if (lbl_8044ED68 >= 0) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x116));
        lbl_8044ED6C = 4;
        return -1;
    }
    lbl_8044ED6C = 2;
    lbl_8044ED68 = arg0;
    lbl_8044ED60 = 0;
    memset((void *) arg7, 0, 0x11C);
    lbl_8044E838[arg0] = (u8 *) arg7;
    M2C_FIELD(arg7, s32 *, 0) = 0;
    if (arg3 == 0) {
        entry = (CriLogEntry *) (lbl_8044EC38 + (lbl_8044ED58 % 16) * 16);
        serial = M2C_FIELD(lbl_8044ED38, u16 *, 4) + 1;
        M2C_FIELD(lbl_8044ED38, u16 *, 4) = serial;
        entry->type = 2;
        entry->phase = 0;
        entry->serial = serial;
        entry->object = (void *) arg1;
        entry->arg0 = arg2;
        entry->arg1 = -1;
        lbl_8044ED58 = lbl_8044ED58 % 16 + 1;
        p = fn_8022B1B4();
        if (p != NULL && fn_8022C98C(arg1, arg2, 0, (s32) &spC, (s32) &sp18, (s32) &sp14, (s32 *) &sp10) >= 0) {
            M2C_FIELD(p, s32 *, 0x2C) = sp18;
            M2C_FIELD(p, s32 *, 0x30) = spC;
            M2C_FIELD(p, s32 *, 0x10) = 0;
            device = (u8 *) M2C_FIELD(lbl_8044E838, s32 *, arg1 * 4);
            M2C_FIELD(p, s32 *, 0xC) = sp14;
            fn_8022ECA4(M2C_FIELD(p, void **, 4), (s32) (device + 0x10), M2C_FIELD(p, s32 *, 0x30), sp18, (s64) sp10);
        }
        entry = (CriLogEntry *) (lbl_8044EC38 + (lbl_8044ED58 % 16) * 16);
        entry->type = 2;
        entry->phase = 1;
        entry->serial = M2C_FIELD(lbl_8044ED38, u16 *, 4);
        entry->object = (void *) arg1;
        entry->arg0 = arg2;
        entry->arg1 = -1;
        lbl_8044ED58 = lbl_8044ED58 % 16 + 1;
        lbl_8044ED64 = p;
        if (p == NULL) {
            fn_80237FF8((s32) (lbl_803CA7C8 + 0x145));
            lbl_8044ED6C = 4;
            return -1;
        }
        ret = fn_8022C98C(arg1, arg2, (s32) ((u8 *) arg7 + 0x10), (s32) &sp8, (s32) &sp24, (s32) &sp20, (s32 *) &sp1C);
        if (ret < 0) {
            lbl_8044ED6C = 4;
            return ret;
        }
        M2C_FIELD(arg7, s32 *, 0x114) = sp24;
    } else {
        fn_80249920((s32) ((u8 *) arg7 + 0x10), 0x100, arg3, 0x100);
        size = sp8;
        entry = (CriLogEntry *) (lbl_8044EC38 + (lbl_8044ED58 % 16) * 16);
        serial = M2C_FIELD(lbl_8044ED38, u16 *, 2) + 1;
        M2C_FIELD(lbl_8044ED38, u16 *, 2) = serial;
        entry->type = 1;
        entry->phase = 0;
        entry->serial = serial;
        entry->object = (void *) ((u8 *) arg7 + 0x10);
        entry->arg0 = size;
        entry->arg1 = -1;
        lbl_8044ED58 = lbl_8044ED58 % 16 + 1;
        p = fn_8022B1B4();
        if (p != NULL) {
            M2C_FIELD(p, s32 *, 0x2C) = arg5;
            M2C_FIELD(p, s32 *, 0x30) = size;
            M2C_FIELD(p, s32 *, 0x10) = 0;
            M2C_FIELD(p, s32 *, 0xC) = arg6;
            fn_8022ECA4(M2C_FIELD(p, void **, 4), (s32) ((u8 *) arg7 + 0x10), size, arg5, (s64) arg6 << 11);
        }
        entry = (CriLogEntry *) (lbl_8044EC38 + (lbl_8044ED58 % 16) * 16);
        entry->type = 1;
        entry->phase = 1;
        entry->serial = M2C_FIELD(lbl_8044ED38, u16 *, 2);
        entry->object = (void *) ((u8 *) arg7 + 0x10);
        entry->arg0 = size;
        entry->arg1 = -1;
        lbl_8044ED58 = lbl_8044ED58 % 16 + 1;
        lbl_8044ED64 = p;
        if (p == NULL) {
            fn_80237FF8((s32) (lbl_803CA7C8 + 0x145));
            lbl_8044ED6C = 4;
            return -1;
        }
        M2C_FIELD(arg7, s32 *, 0x114) = arg5;
    }
    M2C_FIELD(arg7, s32 *, 0x110) = sp8;
    M2C_FIELD(arg7, u8 *, 0xE) = 0;
    M2C_FIELD(arg7, u8 *, 0xF) = (s8) a10;
    lbl_8044ED70 = a8;
    lbl_8044ED74 = a9 / 2048;
    M2C_FIELD(arg7, s32 *, 8) = 0;
    return 0;
}
#pragma opt_common_subs reset

s32 fn_8022A338(s32 arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_8022A378(s32);
    s32 temp_r31;

    fn_802371E4();
    temp_r31 = fn_8022A378(arg0);
    fn_802371E8();
    return temp_r31;
}

#pragma global_optimizer off
s32 fn_8022A378(s32 arg0);

s32 fn_8022A378(s32 arg0) {
extern const u8 lbl_803CA7C8[];
M2C_UNK fn_80237FF8(s32); void fn_802371E4(void); void fn_802371E8(void);
s32 fn_8022F00C(void*); s32 fn_8022F04C(void*); s32 fn_8022BF7C(void*);
M2C_UNK fn_8022CC3C(void); void fn_8022EE88(void*); M2C_UNK fn_8022EA50();
s32 fn_8022BC30(s32,s32,s32);
    u32 byte2;
    void *first;
    void *p;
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
        fn_80237FF8((s32)(lbl_803CA7C8 + 0x196));
        return -3;
    }
    active=lbl_8044ED64;
    if ((active == 0) && (game != -1)) {
        return lbl_8044ED6C;
    }
    if (lbl_8044ED64 == 0) {
        fn_80237FF8((s32)(lbl_803CA7C8 + 0x16F));
        var_r31 = -3;
    } else {
        var_r31 = M2C_FIELD(lbl_8044ED64,u8*,0x1);
        var_r31 = (s8)var_r31;
    }
    if (var_r31 == 4) {
        lbl_8044ED6C = 4;
        return 4;
    }
    var_r25 = (s32) lbl_8044ED64;
    fn_802371E4();
    if (var_r25 == 0) {
        fn_80237FF8((s32)(lbl_803CA7C8 + 0x9D));
        var_r25 = 0;
    } else {
        var_r25 = fn_8022F00C(M2C_FIELD((void*)var_r25,void**,0x4));
    }
    fn_802371E8();
    if (var_r25 == 0) {
        return lbl_8044ED6C;
    }
    if (var_r31 == 1) {
        readBuffer=lbl_8044ED70; readSize=lbl_8044ED74; readHandle=lbl_8044ED64;
        if (readBuffer & 0x1F) {
            fn_80237FF8((s32)(lbl_803CA7C8 + 0x1C9));
            var_r3 = -3;
        } else {
            var_r3 = fn_8022BC30((s32)readHandle,readSize,readBuffer);
        }
        if (var_r3 < 0) {
            first = lbl_8044ED64;
            temp_r7.value = lbl_8044ED58 % 16;
            temp_r6 = lbl_8044EC38 + (temp_r7.value * 0x10);
            temp_r4_2 = M2C_FIELD(lbl_8044ED38,u16*,6) + 1;
            M2C_FIELD(temp_r6,u8*,0x0) = 3;
            M2C_FIELD(temp_r6,u8*,0x1) = 0;
            M2C_FIELD(temp_r6,u16*,0x2) = temp_r4_2;
            M2C_FIELD(temp_r6,s32*,0x4) = (s32)first;
            M2C_FIELD(temp_r6,s32*,0x8) = -1;
            M2C_FIELD(lbl_8044ED38,u16*,6) = temp_r4_2;
            M2C_FIELD(temp_r6,s32*,0xC) = -1;
            lbl_8044ED58 = temp_r7.value + 1;
            if (first != 0) {
loop_22:
                if (first == 0) {
                    fn_80237FF8((s32)(lbl_803CA7C8 + 0x9D));
                    var_r3_2 = 0;
                } else {
                    var_r3_2 = fn_8022F00C(M2C_FIELD(first,void**,0x4));
                }
                if ((var_r3_2 != 1) && (fn_8022F04C(M2C_FIELD(first,void**,0x4)) != 0)) {
                    fn_8022CC3C();
                    goto loop_22;
                }
                if ((s32) M2C_FIELD(first,u8*,0x1) == 2) {
                    fn_8022BF7C(first);
                }
                if ((s32) M2C_FIELD(first,s32*,0x4) != 0) {
                    M2C_FIELD(first,u8*,0x0) = 0;
                    var_r25 = M2C_FIELD(first,s32*,0x4);
                    M2C_FIELD(first,s32*,0x4) = 0;
                    fn_8022EE88((void*)var_r25);
                    fn_8022EA50((void*)var_r25);
                }
                memset(first, 0, 0x34);
                temp_r8.value = lbl_8044ED58 % 16;
                temp_r7_2 = lbl_8044EC38 + (temp_r8.value * 0x10);
                M2C_FIELD(temp_r7_2,u8*,0x0) = 3;
                M2C_FIELD(temp_r7_2,u8*,0x1) = 1;
                M2C_FIELD(temp_r7_2,u16*,0x2) = (u16) M2C_FIELD(lbl_8044ED38,u16*,6);
                M2C_FIELD(temp_r7_2,s32*,0x4) = (s32)first;
                M2C_FIELD(temp_r7_2,s32*,0x8) = -1;
                M2C_FIELD(temp_r7_2,s32*,0xC) = -1;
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
    if ((s32) M2C_FIELD(temp_r30,u8*,0xF) == 1) {
        var_r27 = (s32*)((u8*)temp_r30 + 0x118);
        var_r26 = var_r27 + 1;
    } else {
        var_r29 = (s16*)((u8*)temp_r30 + 0x118);
        var_r28 = var_r29 + 1;
    }
    if ((s32) M2C_FIELD(temp_r30,s32*,0x8) == 0) {
        temp_r4 = lbl_8044ED70;
        if (memcmp((void*)temp_r4, (void*)(lbl_803CA7C8 + 0x1FD), 3) != 0) {
            fn_80237FF8((s32)(lbl_803CA7C8 + 0x201));
            lbl_8044ED6C = 4;
            p = lbl_8044ED64;
            temp_r7_3.value = lbl_8044ED58 % 16;
            temp_r9 = lbl_8044EC38 + (temp_r7_3.value * 0x10);
            temp_r4_5 = M2C_FIELD(lbl_8044ED38,u16*,6) + 1;
            M2C_FIELD(temp_r9,u8*,0x0) = 3;
            M2C_FIELD(temp_r9,u8*,0x1) = 0;
            M2C_FIELD(temp_r9,u16*,0x2) = temp_r4_5;
            M2C_FIELD(temp_r9,s32*,0x4) = (s32)p;
            M2C_FIELD(temp_r9,s32*,0x8) = -1;
            M2C_FIELD(lbl_8044ED38,u16*,6) = temp_r4_5;
            M2C_FIELD(temp_r9,s32*,0xC) = -1;
            lbl_8044ED58 = temp_r7_3.value + 1;
            if (p != 0) {
loop_43:
                if (p == 0) {
                    fn_80237FF8((s32)(lbl_803CA7C8 + 0x9D));
                    var_r3_3 = 0;
                } else {
                    var_r3_3 = fn_8022F00C(M2C_FIELD(p,void**,0x4));
                }
                if ((var_r3_3 != 1) && (fn_8022F04C(M2C_FIELD(p,void**,0x4)) != 0)) {
                    fn_8022CC3C();
                    goto loop_43;
                }
                if ((s32) M2C_FIELD(p,u8*,0x1) == 2) {
                    fn_8022BF7C(p);
                }
                if ((s32) M2C_FIELD(p,s32*,0x4) != 0) {
                    M2C_FIELD(p,u8*,0x0) = 0;
                    var_r25 = M2C_FIELD(p,s32*,0x4);
                    M2C_FIELD(p,s32*,0x4) = 0;
                    fn_8022EE88((void*)var_r25);
                    fn_8022EA50((void*)var_r25);
                }
                memset(p, 0, 0x34);
                temp_r8_2.value = lbl_8044ED58 % 16;
                temp_r7_4 = lbl_8044EC38 + (temp_r8_2.value * 0x10);
                M2C_FIELD(temp_r7_4,u8*,0x0) = 3;
                M2C_FIELD(temp_r7_4,u8*,0x1) = 1;
                M2C_FIELD(temp_r7_4,u16*,0x2) = (u16) M2C_FIELD(lbl_8044ED38,u16*,6);
                M2C_FIELD(temp_r7_4,s32*,0x4) = (s32)p;
                M2C_FIELD(temp_r7_4,s32*,0x8) = -1;
                M2C_FIELD(temp_r7_4,s32*,0xC) = -1;
                lbl_8044ED58 = temp_r8_2.value + 1;
            }
            lbl_8044ED64 = 0;
            lbl_8044ED60 = 0;
            lbl_8044ED74 = 0;
            return lbl_8044ED6C;
        }
        temp_r5 = __rlwimi(__rlwimi(__rlwimi(M2C_FIELD(temp_r4,u8*,4),M2C_FIELD(temp_r4,u8*,5),8,16,23),M2C_FIELD(temp_r4,u8*,6),16,8,15),M2C_FIELD(temp_r4,u8*,7),24,0,7);
        if (temp_r5 > 0x10000) {
            fn_80237FF8((s32)(lbl_803CA7C8 + 0x238));
            lbl_8044ED6C = 4;
            p = lbl_8044ED64;
            temp_r7_5.value = lbl_8044ED58 % 16;
            temp_r9_2 = lbl_8044EC38 + (temp_r7_5.value * 0x10);
            temp_r4_8 = M2C_FIELD(lbl_8044ED38,u16*,6) + 1;
            M2C_FIELD(temp_r9_2,u8*,0x0) = 3;
            M2C_FIELD(temp_r9_2,u8*,0x1) = 0;
            M2C_FIELD(temp_r9_2,u16*,0x2) = temp_r4_8;
            M2C_FIELD(temp_r9_2,s32*,0x4) = (s32)p;
            M2C_FIELD(temp_r9_2,s32*,0x8) = -1;
            M2C_FIELD(lbl_8044ED38,u16*,6) = temp_r4_8;
            M2C_FIELD(temp_r9_2,s32*,0xC) = -1;
            lbl_8044ED58 = temp_r7_5.value + 1;
            if (p != 0) {
loop_57:
                if (p == 0) {
                    fn_80237FF8((s32)(lbl_803CA7C8 + 0x9D));
                    var_r3_4 = 0;
                } else {
                    var_r3_4 = fn_8022F00C(M2C_FIELD(p,void**,0x4));
                }
                if ((var_r3_4 != 1) && (fn_8022F04C(M2C_FIELD(p,void**,0x4)) != 0)) {
                    fn_8022CC3C();
                    goto loop_57;
                }
                if ((s32) M2C_FIELD(p,u8*,0x1) == 2) {
                    fn_8022BF7C(p);
                }
                if ((s32) M2C_FIELD(p,s32*,0x4) != 0) {
                    M2C_FIELD(p,u8*,0x0) = 0;
                    var_r25 = M2C_FIELD(p,s32*,0x4);
                    M2C_FIELD(p,s32*,0x4) = 0;
                    fn_8022EE88((void*)var_r25);
                    fn_8022EA50((void*)var_r25);
                }
                memset(p, 0, 0x34);
                temp_r8_3.value = lbl_8044ED58 % 16;
                temp_r7_6 = lbl_8044EC38 + (temp_r8_3.value * 0x10);
                M2C_FIELD(temp_r7_6,u8*,0x0) = 3;
                M2C_FIELD(temp_r7_6,u8*,0x1) = 1;
                M2C_FIELD(temp_r7_6,u16*,0x2) = (u16) M2C_FIELD(lbl_8044ED38,u16*,6);
                M2C_FIELD(temp_r7_6,s32*,0x4) = (s32)p;
                M2C_FIELD(temp_r7_6,s32*,0x8) = -1;
                M2C_FIELD(temp_r7_6,s32*,0xC) = -1;
                lbl_8044ED58 = temp_r8_3.value + 1;
            }
            lbl_8044ED64 = 0;
            lbl_8044ED60 = 0;
            lbl_8044ED74 = 0;
            return lbl_8044ED6C;
        }
        M2C_FIELD(temp_r30,u16*,0xC) = temp_r5;
        M2C_FIELD(temp_r30,s32*,0x8) = (s32) (u16) temp_r5;
        if ((s32) M2C_FIELD(temp_r30,u8*,0xF) == 1) {
            M2C_FIELD(temp_r30,s32*,0x4) = (s32) ((((M2C_FIELD(temp_r30,s32*,0x8) + 1) * 4) + 0x11C) & 0xFFFFFFFC);
        } else {
            M2C_FIELD(temp_r30,s32*,0x4) = (s32) ((((M2C_FIELD(temp_r30,s32*,0x8) + 1) * 2) + 0x11A) & 0xFFFFFFFC);
        }
        if ((s32) M2C_FIELD(temp_r30,u8*,0xF) == 1) {
            *var_r27 = M2C_FIELD(lbl_8044ED70,u8*,0x8) | (M2C_FIELD(lbl_8044ED70,u8*,0x9) << 8) | (M2C_FIELD(lbl_8044ED70,u8*,0xA) << 0x10) | (M2C_FIELD(lbl_8044ED70,u8*,0xB) << 0x18);
        } else {
            *var_r29 = (s16) ((s32) (M2C_FIELD(lbl_8044ED70,u8*,0x8) | (M2C_FIELD(lbl_8044ED70,u8*,0x9) << 8) | (M2C_FIELD(lbl_8044ED70,u8*,0xA) << 0x10) | (M2C_FIELD(lbl_8044ED70,u8*,0xB) << 0x18)) / 2048);
        }
        var_r27_2 = 3;
        goto block_77;
    }
    var_r27_2 = 1;
block_77:
    var_r3_5 = var_r27_2 * 4;
    temp_r29 = (s32) (lbl_8044ED74 << 0xB) / 4;
    for (; var_r27_2 < temp_r29; var_r3_5 += 8, var_r27_2 += 2) {
        if ((s32) M2C_FIELD(temp_r30,u8*,0xF) == 1) {
            temp_r10 = (void*)(lbl_8044ED70 + var_r3_5);
            var_r26[lbl_8044ED60++] = (((((M2C_FIELD(lbl_8044ED70,u8*,var_r3_5) & ~0xFF00) | ((M2C_FIELD(temp_r10,u8*,0x1) << 8) & 0xFF00)) & ~0xFF0000) | ((M2C_FIELD(temp_r10,u8*,0x2) << 0x10) & 0xFF0000)) & ~0xFF000000) | (M2C_FIELD(temp_r10,u8*,0x3) << 0x18);
            goto block_97;
        }
        temp_r9_3 = (void*)(lbl_8044ED70 + var_r3_5);
        temp_r7_7 = (((((M2C_FIELD(temp_r9_3,u8*,0x0) & ~0xFF00) | ((M2C_FIELD(temp_r9_3,u8*,0x1) << 8) & 0xFF00)) & ~0xFF0000) | (((byte2 = M2C_FIELD(temp_r9_3,u8*,0x2)) << 0x10) & 0xFF0000)) & ~0xFF000000) | (M2C_FIELD(temp_r9_3,u8*,0x3) << 0x18);
        var_r7 = (s32)temp_r7_7 / 2048;
        if ((s32)temp_r7_7 % 2048 > 0) {
            var_r7 += 1;
        }
        if (var_r7 & 0xFFFF0000) {
            fn_80237FF8((s32)(lbl_803CA7C8 + 0x26E));
            lbl_8044ED6C = 4;
            p = lbl_8044ED64;
            temp_r7_8.value = lbl_8044ED58 % 16;
            temp_r9_4 = lbl_8044EC38 + (temp_r7_8.value * 0x10);
            temp_r4_11 = M2C_FIELD(lbl_8044ED38,u16*,6) + 1;
            M2C_FIELD(temp_r9_4,u8*,0x0) = 3;
            M2C_FIELD(temp_r9_4,u8*,0x1) = 0;
            M2C_FIELD(temp_r9_4,u16*,0x2) = temp_r4_11;
            M2C_FIELD(temp_r9_4,s32*,0x4) = (s32)p;
            M2C_FIELD(temp_r9_4,s32*,0x8) = -1;
            M2C_FIELD(lbl_8044ED38,u16*,6) = temp_r4_11;
            M2C_FIELD(temp_r9_4,s32*,0xC) = -1;
            lbl_8044ED58 = temp_r7_8.value + 1;
            if (p != 0) {
loop_84:
                if (p == 0) {
                    fn_80237FF8((s32)(lbl_803CA7C8 + 0x9D));
                    var_r3_6 = 0;
                } else {
                    var_r3_6 = fn_8022F00C(M2C_FIELD(p,void**,0x4));
                }
                if ((var_r3_6 != 1) && (fn_8022F04C(M2C_FIELD(p,void**,0x4)) != 0)) {
                    fn_8022CC3C();
                    goto loop_84;
                }
                if ((s32) M2C_FIELD(p,u8*,0x1) == 2) {
                    fn_8022BF7C(p);
                }
                if ((s32) M2C_FIELD(p,s32*,0x4) != 0) {
                    M2C_FIELD(p,u8*,0x0) = 0;
                    var_r25 = M2C_FIELD(p,s32*,0x4);
                    M2C_FIELD(p,s32*,0x4) = 0;
                    fn_8022EE88((void*)var_r25);
                    fn_8022EA50((void*)var_r25);
                }
                memset(p, 0, 0x34);
                temp_r8_4.value = lbl_8044ED58 % 16;
                temp_r7_9 = lbl_8044EC38 + (temp_r8_4.value * 0x10);
                M2C_FIELD(temp_r7_9,u8*,0x0) = 3;
                M2C_FIELD(temp_r7_9,u8*,0x1) = 1;
                M2C_FIELD(temp_r7_9,u16*,0x2) = (u16) M2C_FIELD(lbl_8044ED38,u16*,6);
                M2C_FIELD(temp_r7_9,s32*,0x4) = (s32)p;
                M2C_FIELD(temp_r7_9,s32*,0x8) = -1;
                M2C_FIELD(temp_r7_9,s32*,0xC) = -1;
                lbl_8044ED58 = temp_r8_4.value + 1;
            }
            lbl_8044ED64 = 0;
            lbl_8044ED60 = 0;
            lbl_8044ED74 = 0;
            return lbl_8044ED6C;
        }
        var_r28[lbl_8044ED60++] = (s16)var_r7;
block_97:
        if (lbl_8044ED60 >= (s32) M2C_FIELD(temp_r30,s32*,0x8)) {
            lbl_8044ED6C = 3;
            p = lbl_8044ED64;
            temp_r7_10.value = lbl_8044ED58 % 16;
            temp_r10_2 = lbl_8044EC38 + (temp_r7_10.value * 0x10);
            temp_r4_14 = M2C_FIELD(lbl_8044ED38,u16*,6) + 1;
            M2C_FIELD(temp_r10_2,u8*,0x0) = 3;
            M2C_FIELD(temp_r10_2,u8*,0x1) = 0;
            M2C_FIELD(temp_r10_2,u16*,0x2) = temp_r4_14;
            M2C_FIELD(temp_r10_2,s32*,0x4) = (s32)p;
            M2C_FIELD(temp_r10_2,s32*,0x8) = -1;
            M2C_FIELD(lbl_8044ED38,u16*,6) = temp_r4_14;
            M2C_FIELD(temp_r10_2,s32*,0xC) = -1;
            lbl_8044ED58 = temp_r7_10.value + 1;
            if (p != 0) {
loop_100:
                if (p == 0) {
                    fn_80237FF8((s32)(lbl_803CA7C8 + 0x9D));
                    var_r3_7 = 0;
                } else {
                    var_r3_7 = fn_8022F00C(M2C_FIELD(p,void**,0x4));
                }
                if ((var_r3_7 != 1) && (fn_8022F04C(M2C_FIELD(p,void**,0x4)) != 0)) {
                    fn_8022CC3C();
                    goto loop_100;
                }
                if ((s32) M2C_FIELD(p,u8*,0x1) == 2) {
                    fn_8022BF7C(p);
                }
                if ((s32) M2C_FIELD(p,s32*,0x4) != 0) {
                    M2C_FIELD(p,u8*,0x0) = 0;
                    var_r25 = M2C_FIELD(p,s32*,0x4);
                    M2C_FIELD(p,s32*,0x4) = 0;
                    fn_8022EE88((void*)var_r25);
                    fn_8022EA50((void*)var_r25);
                }
                memset(p, 0, 0x34);
                temp_r8_5.value = lbl_8044ED58 % 16;
                temp_r7_11 = lbl_8044EC38 + (temp_r8_5.value * 0x10);
                M2C_FIELD(temp_r7_11,u8*,0x0) = 3;
                M2C_FIELD(temp_r7_11,u8*,0x1) = 1;
                M2C_FIELD(temp_r7_11,u16*,0x2) = (u16) M2C_FIELD(lbl_8044ED38,u16*,6);
                M2C_FIELD(temp_r7_11,s32*,0x4) = (s32)p;
                M2C_FIELD(temp_r7_11,s32*,0x8) = -1;
                M2C_FIELD(temp_r7_11,s32*,0xC) = -1;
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
            fn_80237FF8((s32)(lbl_803CA7C8 + 0x1C9));
            var_r3_8 = -3;
        } else {
            var_r3_8 = fn_8022BC30((s32)readHandle,readSize,readBuffer);
        }
        if (var_r3_8 < 0) {
            lbl_8044ED6C = 4;
            p = lbl_8044ED64;
            temp_r7_12.value = lbl_8044ED58 % 16;
            temp_r9_5 = lbl_8044EC38 + (temp_r7_12.value * 0x10);
            temp_r4_17 = M2C_FIELD(lbl_8044ED38,u16*,6) + 1;
            M2C_FIELD(temp_r9_5,u8*,0x0) = 3;
            M2C_FIELD(temp_r9_5,u8*,0x1) = 0;
            M2C_FIELD(temp_r9_5,u16*,0x2) = temp_r4_17;
            M2C_FIELD(temp_r9_5,s32*,0x4) = (s32)p;
            M2C_FIELD(temp_r9_5,s32*,0x8) = -1;
            M2C_FIELD(lbl_8044ED38,u16*,6) = temp_r4_17;
            M2C_FIELD(temp_r9_5,s32*,0xC) = -1;
            lbl_8044ED58 = temp_r7_12.value + 1;
            if (p != 0) {
loop_120:
                if (p == 0) {
                    fn_80237FF8((s32)(lbl_803CA7C8 + 0x9D));
                    var_r3_9 = 0;
                } else {
                    var_r3_9 = fn_8022F00C(M2C_FIELD(p,void**,0x4));
                }
                if ((var_r3_9 != 1) && (fn_8022F04C(M2C_FIELD(p,void**,0x4)) != 0)) {
                    fn_8022CC3C();
                    goto loop_120;
                }
                if ((s32) M2C_FIELD(p,u8*,0x1) == 2) {
                    fn_8022BF7C(p);
                }
                if ((s32) M2C_FIELD(p,s32*,0x4) != 0) {
                    M2C_FIELD(p,u8*,0x0) = 0;
                    var_r25 = M2C_FIELD(p,s32*,0x4);
                    M2C_FIELD(p,s32*,0x4) = 0;
                    fn_8022EE88((void*)var_r25);
                    fn_8022EA50((void*)var_r25);
                }
                memset(p, 0, 0x34);
                temp_r8_6.value = lbl_8044ED58 % 16;
                temp_r7_13 = lbl_8044EC38 + (temp_r8_6.value * 0x10);
                M2C_FIELD(temp_r7_13,u8*,0x0) = 3;
                M2C_FIELD(temp_r7_13,u8*,0x1) = 1;
                M2C_FIELD(temp_r7_13,u16*,0x2) = (u16) M2C_FIELD(lbl_8044ED38,u16*,6);
                M2C_FIELD(temp_r7_13,s32*,0x4) = (s32)p;
                M2C_FIELD(temp_r7_13,s32*,0x8) = -1;
                M2C_FIELD(temp_r7_13,s32*,0xC) = -1;
                lbl_8044ED58 = temp_r8_6.value + 1;
            }
            lbl_8044ED64 = 0;
            lbl_8044ED60 = 0;
            lbl_8044ED74 = 0;
        } else {
            if (lbl_8044ED64 == 0) {
                fn_80237FF8((s32)(lbl_803CA7C8 + 0x16F));
                var_r0 = -3;
            } else {
                var_r0 = (s8) M2C_FIELD(lbl_8044ED64,u8*,0x1);
            }
            lbl_8044ED6C = (s32) var_r0;
        }
    }
    return lbl_8044ED6C;
}
#pragma global_optimizer reset

void * fn_8022B1B4(void);

void *fn_8022B1B4(void) {
    extern u8 lbl_8044E4F8[832];
    extern const u8 lbl_803CA7C8[];
    M2C_UNK fn_80237FF8(s32);
    s32 fn_8022E908(s32,s32);
    s32 i;
    u8 *scan;
    u8 *p = 0;
    for (i=0,scan=lbl_8044E4F8;i<16;scan+=0x34,i++) {
        if (*(s8 *)scan==0) {
            p=lbl_8044E4F8+i*0x34;
            break;
        }
    }
    if (!p) { fn_80237FF8((s32)(lbl_803CA7C8+0x2B2)); return 0; }
    M2C_FIELD(p,s32 *,4)=((s32 (*)(s32,s32))fn_8022E908)(0,0x100);
    if (!M2C_FIELD(p,s32 *,4)) { fn_80237FF8((s32)(lbl_803CA7C8+0x2E6)); return 0; }
    p[1]=1;
    M2C_FIELD(p,s32 *,0x14)=0;
    M2C_FIELD(p,s32 *,0x18)=0;
    M2C_FIELD(p,s32 *,0x1C)=0;
    M2C_FIELD(p,s32 *,0x28)=0x200;
    p[2]=0;
    M2C_FIELD(p,s32 *,8)=0;
    p[3]=0;
    p[0]=1;
    return p;
}

#pragma opt_common_subs off

void *fn_8022B2A0(s32 arg0,s32 arg1) {
 void fn_802371E4(void);
 void fn_802371E8(void);
 M2C_UNK fn_80237FF8(s32);
 void fn_8022ECA4(void*,s32,s32,s32,s64);
 extern const u8 lbl_803CA7C8[];
 void *result; u16 serial; s32 index; void *entry;
 fn_802371E4();
 if(!arg0) { fn_80237FF8((s32)(lbl_803CA7C8+0x3CD)); result=0; }
 else {
 index=lbl_8044ED58%16;
 entry=lbl_8044EC38+index*16;
 serial=M2C_FIELD(lbl_8044ED38,u16*,2)+1;
 M2C_FIELD(lbl_8044ED38,u16*,2)=serial;
 M2C_FIELD(entry,u8*,0)=1;
 M2C_FIELD(entry,u8*,1)=0;
 M2C_FIELD(entry,u16*,2)=serial;
 M2C_FIELD(entry,s32*,4)=arg0;
 M2C_FIELD(entry,s32*,8)=arg1;
 M2C_FIELD(entry,s32*,12)=-1;
 lbl_8044ED58=index+1;
 result=fn_8022B1B4();
 if(result) {
 if(!arg0) fn_80237FF8((s32)(lbl_803CA7C8+0x381));
 else {
 M2C_FIELD(result,s32*,0x30)=arg1;
 M2C_FIELD(result,s32*,0x10)=0;
 M2C_FIELD(result,s32*,0xC)=0xFFFFF;
 fn_8022ECA4(M2C_FIELD(result,void**,4),arg0,arg1,0,0x7FFFF800LL);
 }}
 index=lbl_8044ED58%16;
 entry=lbl_8044EC38+index*16;
 M2C_FIELD(entry,u8*,0)=1;
 M2C_FIELD(entry,u8*,1)=1;
 M2C_FIELD(entry,u16*,2)=M2C_FIELD(lbl_8044ED38,u16*,2);
 M2C_FIELD(entry,s32*,4)=arg0;
 M2C_FIELD(entry,s32*,8)=arg1;
 M2C_FIELD(entry,s32*,12)=-1;
 lbl_8044ED58=index+1;
 }
 fn_802371E8();
 return result;
}
#pragma opt_common_subs reset

s32 fn_8022B43C(S8022B43C *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    s32 fn_8022F00C(void *);
    extern const u8 lbl_803CA7C8[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x9D));
        var_r31 = 0;
    } else {
        var_r31 = fn_8022F00C(arg0->f4);
    }
    fn_802371E8();
    return var_r31;
}

#pragma opt_common_subs off

void *fn_8022B49C(s32 arg0,s32 arg1){
void fn_802371E4(void);void fn_802371E8(void);
M2C_UNK fn_80237FF8(s32);M2C_UNK fn_8022CC3C(void);s32 fn_8022BF7C(void*);
M2C_UNK fn_8022EA50();void fn_8022EE88(void*);s32 fn_8022F00C(void*);s32 fn_8022F04C(void*);s32 fn_8022F074(void*);
s32 fn_8022C98C(s32,s32,s32,s32,s32,s32,s32*);
void fn_8022ED38(void*,s32,s32,s32,s64);
extern u8 *lbl_8044E838[];extern const u8 lbl_803CA7C8[];
s32 sp14,sp10,spC,sp8;
u8 *device;
void *handle,*entry; s32 index; u16 serial;s32 status;void *p;
fn_802371E4();
{ void *entry; s32 index; u16 serial;
index=lbl_8044ED58%16; entry=lbl_8044EC38+index*16;
serial=M2C_FIELD(lbl_8044ED38,u16*,4)+1;M2C_FIELD(lbl_8044ED38,u16*,4)=serial;
M2C_FIELD(entry,u8*,0)=2;M2C_FIELD(entry,u8*,1)=0;
M2C_FIELD(entry,u16*,2)=serial;
M2C_FIELD(entry,s32*,4)=(s32)arg0;M2C_FIELD(entry,s32*,8)=arg1;
M2C_FIELD(entry,s32*,12)=-1;lbl_8044ED58=index+1;
}
p=fn_8022B1B4();
if(p){
if(fn_8022C98C(arg0,arg1,0,(s32)&sp8,(s32)&sp14,(s32)&sp10,&spC)<0)status=-3;
else{
M2C_FIELD(p,s32*,0x2C)=sp14;M2C_FIELD(p,s32*,0x30)=sp8;M2C_FIELD(p,s32*,0x10)=0;device=(u8 *)M2C_FIELD(lbl_8044E838,s32*,arg0*4);M2C_FIELD(p,s32*,0xC)=sp10;
fn_8022ED38(M2C_FIELD(p,void**,4),(s32)(device+16),M2C_FIELD(p,s32*,0x30),sp14,(s64)spC);
if(fn_8022F074(M2C_FIELD(p,void**,4))==4){fn_8022EE88(M2C_FIELD(p,void**,4));status=-1;}else status=0;
}
if(status<0){
u16 serial;
entry=lbl_8044EC38+(lbl_8044ED58%16)*16;
serial=M2C_FIELD(lbl_8044ED38,u16*,6)+1;
M2C_FIELD(entry,u8*,0)=3;M2C_FIELD(entry,u8*,1)=0;
M2C_FIELD(entry,u16*,2)=serial;
M2C_FIELD(entry,s32*,4)=(s32)p;M2C_FIELD(entry,s32*,8)=-1;
M2C_FIELD(lbl_8044ED38,u16*,6)=serial;
M2C_FIELD(entry,s32*,12)=-1;lbl_8044ED58=lbl_8044ED58%16+1;
if(p){
for(;;){
if(!p){fn_80237FF8((s32)(lbl_803CA7C8+0x9D));status=0;}else status=fn_8022F00C(M2C_FIELD(p,void**,4));
if(status==1||fn_8022F04C(M2C_FIELD(p,void**,4))==0)break;
fn_8022CC3C();
}
if((s32)M2C_FIELD(p,u8*,1)==2)fn_8022BF7C(p);
if(M2C_FIELD(p,void**,4)){M2C_FIELD(p,u8*,0)=0;handle=M2C_FIELD(p,void**,4);M2C_FIELD(p,void**,4)=0;fn_8022EE88(handle);fn_8022EA50(handle);}
memset(p,0,0x34);
entry=lbl_8044EC38+(lbl_8044ED58%16)*16;
M2C_FIELD(entry,u8*,0)=3;M2C_FIELD(entry,u8*,1)=1;
M2C_FIELD(entry,u16*,2)=M2C_FIELD(lbl_8044ED38,u16*,6);
M2C_FIELD(entry,s32*,4)=(s32)p;M2C_FIELD(entry,s32*,8)=-1;
M2C_FIELD(entry,s32*,12)=-1;lbl_8044ED58=lbl_8044ED58%16+1;
}
p=0;
}}
{
entry=lbl_8044EC38+(lbl_8044ED58%16)*16;
M2C_FIELD(entry,u8*,0)=2;M2C_FIELD(entry,u8*,1)=1;
M2C_FIELD(entry,u16*,2)=M2C_FIELD(lbl_8044ED38,u16*,4);
M2C_FIELD(entry,s32*,4)=(s32)arg0;M2C_FIELD(entry,s32*,8)=arg1;
M2C_FIELD(entry,s32*,12)=-1;lbl_8044ED58=lbl_8044ED58%16+1;
}
fn_802371E8();return p;
}
#pragma opt_common_subs reset

#pragma global_optimizer off

void fn_8022B7E4(S8022B7E4 *arg0) {
void fn_802371E4(void);
void fn_802371E8(void);
M2C_UNK fn_80237FF8(s32);
M2C_UNK fn_8022CC3C(void);
s32 fn_8022BF7C(void *);
M2C_UNK fn_8022EA50();
void fn_8022EE88(void *);
s32 fn_8022F00C(void *);
s32 fn_8022F04C(void *);
extern const u8 lbl_803CA7C8[];
void *handle;
s32 status;
u16 serial; void *entry;
fn_802371E4();
entry=lbl_8044EC38+(lbl_8044ED58%16)*16;
serial=M2C_FIELD(lbl_8044ED38,u16*,6)+1;
M2C_FIELD(entry,u8*,0)=3;
M2C_FIELD(entry,u8*,1)=0;
M2C_FIELD(entry,u16*,2)=serial;
M2C_FIELD(entry,void**,4)=arg0;
M2C_FIELD(entry,s32*,8)=-1;
M2C_FIELD(lbl_8044ED38,u16*,6)=serial;
M2C_FIELD(entry,s32*,12)=-1;
lbl_8044ED58=lbl_8044ED58%16+1;
if(arg0) {
for(;;) {
if(!arg0) {fn_80237FF8((s32)(lbl_803CA7C8+0x9D));status=0;}
else status=fn_8022F00C(arg0->f4);
if(status==1 || fn_8022F04C(arg0->f4)==0) break;
fn_8022CC3C();
}
if((s32)arg0->f1==2) fn_8022BF7C(arg0);
handle=arg0->f4;
if(handle) {
arg0->f0=0; arg0->f4=0;
fn_8022EE88(handle); fn_8022EA50(handle);
}
memset(arg0,0,0x34);
entry=lbl_8044EC38+(lbl_8044ED58%16)*16;
M2C_FIELD(entry,u8*,0)=3;
M2C_FIELD(entry,u8*,1)=1;
M2C_FIELD(entry,u16*,2)=M2C_FIELD(lbl_8044ED38,u16*,6);
M2C_FIELD(entry,void**,4)=arg0;
M2C_FIELD(entry,s32*,8)=-1;
M2C_FIELD(entry,s32*,12)=-1;
lbl_8044ED58=lbl_8044ED58%16+1;
}
fn_802371E8();
}

void fn_8022B988(void) {
void fn_802371E4(void); void fn_802371E8(void);
M2C_UNK fn_80237FF8(s32); M2C_UNK fn_8022CC3C(void); s32 fn_8022BF7C(void *);
M2C_UNK fn_8022EA50(); void fn_8022EE88(void *); s32 fn_8022F00C(void *); s32 fn_8022F04C(void *);
extern const u8 lbl_803CA7C8[]; extern u8 lbl_8044E4F8[];
void *handle; s32 status; u16 serial; void *entry; s32 i; u8 *p;
fn_802371E4();
for(i=0,p=lbl_8044E4F8;i<16;i++,p+=0x34) {
if((s32)M2C_FIELD(p,u8*,0)==1) {
entry=lbl_8044EC38+(lbl_8044ED58%16)*16;
serial=M2C_FIELD(lbl_8044ED38,u16*,6)+1;
M2C_FIELD(entry,u8*,0)=3;
M2C_FIELD(entry,u8*,1)=0;
M2C_FIELD(entry,u16*,2)=serial;
M2C_FIELD(entry,void**,4)=p;
M2C_FIELD(entry,s32*,8)=-1;
M2C_FIELD(lbl_8044ED38,u16*,6)=serial;
M2C_FIELD(entry,s32*,12)=-1;
lbl_8044ED58=lbl_8044ED58%16+1;
if(p) {
for(;;) {
if(!p){fn_80237FF8((s32)(lbl_803CA7C8+0x9D));status=0;} else status=fn_8022F00C(M2C_FIELD(p,void**,4));
if(status==1 || fn_8022F04C(M2C_FIELD(p,void**,4))==0)break;
fn_8022CC3C();
}
if((s32)M2C_FIELD(p,u8*,1)==2)fn_8022BF7C(p);
if(M2C_FIELD(p,void**,4)) {M2C_FIELD(p,u8*,0)=0;handle=M2C_FIELD(p,void**,4);M2C_FIELD(p,void**,4)=0;fn_8022EE88(handle);fn_8022EA50(handle);}
memset(p,0,0x34);
entry=lbl_8044EC38+(lbl_8044ED58%16)*16;
M2C_FIELD(entry,u8*,0)=3;M2C_FIELD(entry,u8*,1)=1;M2C_FIELD(entry,u16*,2)=M2C_FIELD(lbl_8044ED38,u16*,6);
M2C_FIELD(entry,void**,4)=p;M2C_FIELD(entry,s32*,8)=-1;M2C_FIELD(entry,s32*,12)=-1;lbl_8044ED58=lbl_8044ED58%16+1;
}
}
}
fn_802371E8();
}

#pragma global_optimizer reset

s32 fn_8022BB2C(S8022BB2C *arg0, s32 arg1, void *arg2) {
    s32 fn_8022F074(void *);
    s32 fn_8022F0B0(void *, s32);
    s32 fn_8022F1E0(void *, s32);
    void fn_8022F2E8();
    M2C_UNK fn_8022F418(s32, s32);
    s32 fn_8022FD14(void *, s32);
    void fn_8022FDD8(void *, u8);
    void fn_8022FE18(void *, void *);
    void fn_802371DC(void);
    void fn_802371E0(void);
    s32 n;
    s32 ret;

    if (fn_8022F074(arg0->f4) != 1) {
        fn_8022F2E8(M2C_FIELD(arg0, s32 *, 0x4));
    }
    fn_802371DC();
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
        fn_8022F418(M2C_FIELD(arg0, s32 *, 0x4), -1);
        fn_8022FE18(arg0->f4, arg2);
        fn_8022FD14(arg0->f4, arg0->f28);
        arg0->f1 = 2;
        arg0->f3 = 0;
        fn_8022FDD8(arg0->f4, 0);
        fn_8022F0B0(arg0->f4, arg0->f10);
        fn_8022F1E0(arg0->f4, arg0->f18);
        ret = arg0->f18;
    }
    fn_802371E0();
    return ret;
}

#pragma global_optimizer off
s32 fn_8022BC30(s32 arg0,s32 arg1,s32 arg2);

s32 fn_8022BC30(s32 arg0,s32 arg1,s32 arg2) {
s32 fn_8022F00C(void *);s32 fn_8022F04C(void *);
void fn_802371DC(void);void fn_802371E0(void);
M2C_UNK fn_80237FF8(s32);extern const u8 lbl_803CA7C8[];
void fn_8022CC38(s32,s32);
s32 fn_8022BB2C(S8022BB2C *,s32,void *);
u16 serial;s32 index;void *entry;s32 index2;void *entry2;
s32 status,active,bytes,result;void *buffer;void *child;
lbl_8044ED58%=16;index=lbl_8044ED58;entry=lbl_8044EC38+index*16;
serial=M2C_FIELD(lbl_8044ED38,u16 *,8)+1;
M2C_FIELD(lbl_8044ED38,u16 *,8)=serial;
M2C_FIELD(entry,u8 *,0)=4;M2C_FIELD(entry,u8 *,1)=0;
M2C_FIELD(entry,u16 *,2)=serial;
M2C_FIELD(entry,s32 *,4)=arg0;M2C_FIELD(entry,s32 *,8)=arg1;M2C_FIELD(entry,s32 *,12)=arg2;
lbl_8044ED58=index+1;
if(!arg0){fn_80237FF8((s32)(lbl_803CA7C8+0x46B));return -3;}
if(arg1<0){fn_80237FF8((s32)(lbl_803CA7C8+0x493));return -3;}
if(arg1>=0x100000){fn_80237FF8((s32)(lbl_803CA7C8+0x4BF));return -3;}
if(!arg2){fn_80237FF8((s32)(lbl_803CA7C8+0x4EE));return -3;}
if((s32)((S8022BB2C *)arg0)->f1==2)return 0;
fn_802371DC();
active=fn_8022F04C(((S8022BB2C *)arg0)->f4);
if(!arg0){fn_80237FF8((s32)(lbl_803CA7C8+0x9D));status=0;}else status=fn_8022F00C(((S8022BB2C *)arg0)->f4);
fn_802371E0();
if(!active && !status){((S8022BB2C *)arg0)->f1=4;return -1;}
fn_802371DC();
if(((S8022BB2C *)arg0)->f8){fn_80237FF8((s32)(lbl_803CA7C8+0x515));fn_802371E0();return -1;}
fn_802371E0();
bytes=arg1<<11;
buffer=(void *)fn_80242770(arg2,bytes,0);
if(!buffer)return -2;
fn_802371DC();
((S8022BB2C *)arg0)->f20=arg2;((S8022BB2C *)arg0)->f24=bytes;((S8022BB2C *)arg0)->f8=buffer;
if(lbl_8044ED5C==1)fn_8022CC38(arg2,bytes);
result=fn_8022BB2C((void *)arg0,arg1,((S8022BB2C *)arg0)->f8);
if(result<=0){
fn_802371DC();
child=((S8022BB2C *)arg0)->f8;
if(child){M2C_FIELD(*(void **)child,void (**)(void *),12)(child);((S8022BB2C *)arg0)->f8=0;}
fn_802371E0();
}
((S8022BB2C *)arg0)->f2=0;
fn_802371E0();
lbl_8044ED58%=16;index2=lbl_8044ED58;entry2=lbl_8044EC38+index2*16;
M2C_FIELD(entry2,u8 *,0)=4;M2C_FIELD(entry2,u8 *,1)=1;
M2C_FIELD(entry2,u16 *,2)=M2C_FIELD(lbl_8044ED38,u16 *,8);
M2C_FIELD(entry2,s32 *,4)=arg0;M2C_FIELD(entry2,s32 *,8)=arg1;M2C_FIELD(entry2,s32 *,12)=arg2;
lbl_8044ED58=index2+1;
return result;
}
#pragma global_optimizer reset

s32 fn_8022BEFC(s32 arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    s32 fn_8022BC30(s32, s32, s32);
    extern const u8 lbl_803CA7C8[];
    s32 var_r31;

    fn_802371E4();
    if (arg2 & 0x1F) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x1C9));
        var_r31 = -3;
    } else {
        var_r31 = fn_8022BC30(arg0, arg1, arg2);
    }
    fn_802371E8();
    return var_r31;
}

#pragma global_optimizer off
s32 fn_8022BF7C(void *arg0);

s32 fn_8022BF7C(void *arg0) {
 void fn_8022F2E8(); void fn_802371DC(void); void fn_802371E0(void);
 s32 fn_8022F108(void*); void fn_8022CC38(s32,s32);
 M2C_UNK fn_80237FF8(s32); extern const u8 lbl_803CA7C8[];
 u16 serial; void *entry; s32 index2; void *entry2; void *child; s8 state;
 entry=lbl_8044EC38+(lbl_8044ED58%16)*16;
 serial=M2C_FIELD(lbl_8044ED38,u16*,10)+1;
 M2C_FIELD(lbl_8044ED38,u16*,10)=serial;
 M2C_FIELD(entry,u8*,0)=5; M2C_FIELD(entry,u8*,1)=0;
 M2C_FIELD(entry,u16*,2)=serial; M2C_FIELD(entry,void**,4)=arg0;
 M2C_FIELD(entry,s32*,8)=-1; M2C_FIELD(entry,s32*,12)=-1; lbl_8044ED58=lbl_8044ED58%16+1;
 if(!arg0) {fn_80237FF8((s32)(lbl_803CA7C8+0x540));return -3;}
 state=M2C_FIELD(arg0,s8*,1);
 if(state==1) return ((S8022B7E4 *)arg0)->f10;
 if(state==3) {M2C_FIELD(arg0,s8*,1)=1;return ((S8022B7E4 *)arg0)->f10;}
 if(!M2C_FIELD(arg0,s32*,4)) {fn_80237FF8((s32)(lbl_803CA7C8+0x564));return -1;}
 fn_8022F2E8(M2C_FIELD(arg0,s32*,4)); fn_802371DC();
 ((S8022B7E4 *)arg0)->f1C=fn_8022F108(((S8022B7E4 *)arg0)->f4)-((S8022B7E4 *)arg0)->f10;
 if(((S8022B7E4 *)arg0)->f8 && ((S8022B7E4 *)arg0)->f2==0) {
 if(lbl_8044ED5C==1) fn_8022CC38(((S8022B7E4 *)arg0)->f20,((S8022B7E4 *)arg0)->f24);
 child=((S8022B7E4 *)arg0)->f8; ((S8022B7E4 *)arg0)->f8=0;
 M2C_FIELD(*(void**)child,void (**)(void*),12)(child);
 }
 M2C_FIELD(arg0,s8*,1)=1; fn_802371E0();
 index2=lbl_8044ED58%16; entry2=lbl_8044EC38+index2*16;
 M2C_FIELD(entry2,u8*,0)=5; M2C_FIELD(entry2,u8*,1)=1;
 M2C_FIELD(entry2,u16*,2)=M2C_FIELD(lbl_8044ED38,u16*,10);
 M2C_FIELD(entry2,void**,4)=arg0; M2C_FIELD(entry2,s32*,8)=-1; M2C_FIELD(entry2,s32*,12)=-1;
 lbl_8044ED58=index2+1;
 return ((S8022B7E4 *)arg0)->f10;
}

void fn_8022C168(u8 *arg0) {
s32 fn_8022F074(void *);s32 fn_8022F00C(void *);s32 fn_8022F108(void *);s32 fn_8022FDA0(void *);
void fn_8022CC38(s32,s32);
void *p;
s32 old,n;
u8 state;
if(fn_8022F074(((S8022C168 *)arg0)->f4)==4) {if (((S8022C168 *)arg0)->f8 && (s8)arg0[2]==0) {
if(lbl_8044ED5C==1) fn_8022CC38(((S8022C168 *)arg0)->f20,((S8022C168 *)arg0)->f24);
p=((S8022C168 *)arg0)->f8; ((S8022C168 *)arg0)->f8=0;
M2C_FIELD(*(void **)p,void (**)(void *),12)(p);
} arg0[1]=4;return;}
if((s32)arg0[1]==2) {
if(((S8022C168 *)arg0)->fC==0xFFFFF && fn_8022F00C(((S8022C168 *)arg0)->f4)!=0 && fn_8022FDA0(((S8022C168 *)arg0)->f4)<=((S8022C168 *)arg0)->f14) {
arg0[1]=3;if (((S8022C168 *)arg0)->f8 && (s8)arg0[2]==0) {
if(lbl_8044ED5C==1) fn_8022CC38(((S8022C168 *)arg0)->f20,((S8022C168 *)arg0)->f24);
p=((S8022C168 *)arg0)->f8; ((S8022C168 *)arg0)->f8=0;
M2C_FIELD(*(void **)p,void (**)(void *),12)(p);
} return;
}
arg0[1]=fn_8022F074(((S8022C168 *)arg0)->f4);
n=fn_8022F108(((S8022C168 *)arg0)->f4);
state=arg0[1];old=((S8022C168 *)arg0)->f10;n-=old;
((S8022C168 *)arg0)->f1C=n;
if((u8)(state-3)<=1) {((S8022C168 *)arg0)->f10=old+n;if (((S8022C168 *)arg0)->f8 && (s8)arg0[2]==0) {
if(lbl_8044ED5C==1) fn_8022CC38(((S8022C168 *)arg0)->f20,((S8022C168 *)arg0)->f24);
p=((S8022C168 *)arg0)->f8; ((S8022C168 *)arg0)->f8=0;
M2C_FIELD(*(void **)p,void (**)(void *),12)(p);
}}
}
if((s32)arg0[3]==1 && fn_8022F074(((S8022C168 *)arg0)->f4)==1) {
((S8022C168 *)arg0)->f1C=fn_8022F108(((S8022C168 *)arg0)->f4)-((S8022C168 *)arg0)->f10;
if (((S8022C168 *)arg0)->f8 && (s8)arg0[2]==0) {
if(lbl_8044ED5C==1) fn_8022CC38(((S8022C168 *)arg0)->f20,((S8022C168 *)arg0)->f24);
p=((S8022C168 *)arg0)->f8; ((S8022C168 *)arg0)->f8=0;
M2C_FIELD(*(void **)p,void (**)(void *),12)(p);
}
arg0[1]=1;arg0[3]=0;
}
}

#pragma global_optimizer reset

void fn_8022C3B4(void) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_8022C168(u8 *);
    extern u8 lbl_8044E4F8[832];
    s32 var_r31;
    u8 *var_r30;

    fn_802371E4();
    fn_802371DC();
    var_r31 = 0;
    var_r30 = lbl_8044E4F8;
    do {
        if ((s32) *var_r30 == 1) {
            fn_8022C168(var_r30);
        }
        var_r31 += 1;
        var_r30 += 0x34;
    } while (var_r31 < 0x10);
    fn_802371E0();
    fn_802371E8();
}

s32 fn_8022C420(s32 arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 fn_8022C480(s32, s32, s32);
    s32 temp_r31;

    fn_802371E4();
    temp_r31 = fn_8022C480(arg0, arg1, arg2);
    fn_802371E8();
    return temp_r31;
}

#pragma global_optimizer off
s32 fn_8022C480(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8022C480(s32 arg0, s32 arg1, s32 arg2) {
 M2C_UNK fn_80237FF8(s32); M2C_UNK fn_8022CC3C(void);
 s32 fn_8022BF7C(void *); s32 fn_8022F00C(void *); s32 fn_8022F04C(void *);
 s64 fn_8022FD58(void *);
 extern const u8 lbl_803CA7C8[];
 void *entry; s32 index; u16 serial;
 s32 result, status, pos, end;
 s32 index2; void *entry2;
 if(!arg0) {fn_80237FF8((s32)(lbl_803CA7C8+0x5DE));return -3;}
 lbl_8044ED58%=16;
 index=lbl_8044ED58;
 entry=lbl_8044EC38+index*16;
 serial=M2C_FIELD(lbl_8044ED38,u16*,12)+1;
 M2C_FIELD(entry,u8*,0)=6; M2C_FIELD(entry,u8*,1)=0;
 M2C_FIELD(entry,u16*,2)=serial; M2C_FIELD(entry,s32*,4)=arg0;
 M2C_FIELD(entry,s32*,8)=arg1;
 M2C_FIELD(lbl_8044ED38,u16*,12)=serial;
 M2C_FIELD(entry,s32*,12)=arg2; lbl_8044ED58=index+1;
 result=((S8022B7E4 *)arg0)->fC;
 if(result==0xFFFFF) {
 if(!arg0) {fn_80237FF8((s32)(lbl_803CA7C8+0x356));result=-3;}
 else {
 if(result==0xFFFFF) {
 for(;;) {
 if(!arg0){fn_80237FF8((s32)(lbl_803CA7C8+0x9D));status=0;}
 else status=fn_8022F00C(((S8022B7E4 *)arg0)->f4);
 if(status==1 || fn_8022F04C(((S8022B7E4 *)arg0)->f4)==0)break;
 fn_8022CC3C();
 }
 ((S8022B7E4 *)arg0)->fC=(fn_8022FD58(((S8022B7E4 *)arg0)->f4)+0x7FF)/0x800;
 result=((S8022B7E4 *)arg0)->fC;
 if(result>=0xFFFFF)result=-1;
 }
 }
 ((S8022B7E4 *)arg0)->fC=result;
 }
 if((s32)((S8022B7E4 *)arg0)->f1==2)fn_8022BF7C((void*)arg0);
 if(arg2==0)((S8022B7E4 *)arg0)->f10=arg1;
 else if(arg2==1)((S8022B7E4 *)arg0)->f10+=arg1;
 else if(arg2==2)((S8022B7E4 *)arg0)->f10=((S8022B7E4 *)arg0)->fC+arg1;
 else{fn_80237FF8((s32)(lbl_803CA7C8+0x602));return -3;}
 pos=((S8022B7E4 *)arg0)->f10;
 if(pos<0)((S8022B7E4 *)arg0)->f10=0;
 else {end=((S8022B7E4 *)arg0)->fC; if(pos>end)((S8022B7E4 *)arg0)->f10=end;}
 index2=lbl_8044ED58%16;entry2=lbl_8044EC38+index2*16;
 M2C_FIELD(entry2,u8*,0)=6;M2C_FIELD(entry2,u8*,1)=1;
 M2C_FIELD(entry2,u16*,2)=M2C_FIELD(lbl_8044ED38,u16*,12);
 M2C_FIELD(entry2,s32*,4)=arg0;M2C_FIELD(entry2,s32*,8)=arg1;M2C_FIELD(entry2,s32*,12)=arg2;
 lbl_8044ED58=index2+1;
 return ((S8022B7E4 *)arg0)->f10;
}
#pragma global_optimizer reset

s32 fn_8022C70C(S8022C70C *arg0) {
void fn_802371E4(void);
void fn_802371E8(void);
M2C_UNK fn_80237FF8(s32);
M2C_UNK fn_8022CC3C(void);
s32 fn_8022F00C(void *);
s32 fn_8022F04C(void *);
s64 fn_8022FD58(void *);
extern const u8 lbl_803CA7C8[];
s32 status, result;
fn_802371E4();
if(arg0==0) {
fn_80237FF8((s32)(lbl_803CA7C8+0x356));
result=-3;
} else {
result=arg0->fC;
if(result==0xFFFFF) {
for(;;) {
if(arg0==0) {fn_80237FF8((s32)(lbl_803CA7C8+0x9D));status=0;}
else status=fn_8022F00C(arg0->f4);
if(status==1 || fn_8022F04C(arg0->f4)==0) break;
fn_8022CC3C();
}
arg0->fC=(fn_8022FD58(arg0->f4)+0x7FF)/0x800;
result=arg0->fC;
if(result>=0xFFFFF) result=-1;
}
}
fn_802371E8();
return result;
}

s32 fn_8022C808(S8022C808 *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CA7C8[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x16F));
        var_r31 = -3;
    } else {
        var_r31 = arg0->f1;
    }
    fn_802371E8();
    return var_r31;
}

s32 fn_8022C864(u32 arg0, s32 arg1) {
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CA7C8[];
    extern u8 *lbl_8044E838[];
    u8 *temp_r3;
    s32 temp_r0;

    if (arg0 > 0xFF) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x706));
        return -3;
    }
    temp_r3 = lbl_8044E838[arg0];
    if (temp_r3 == NULL) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x706));
        return -3;
    }
    temp_r0 = M2C_FIELD(temp_r3, s32 *, 8);
    if (temp_r0 <= 0) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x72D));
        return -3;
    }
    if (arg1 < 0 || arg1 >= temp_r0) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x760));
        return -3;
    }
    return 0;
}

s32 fn_8022C920(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 fn_8022C98C(s32, s32, s32, s32, s32, s32, s32 *);
    s32 sp8[4];
    s32 temp_r31;

    fn_802371E4();
    temp_r31 = fn_8022C98C(arg0, arg1, arg2, arg3, arg4, arg5, sp8);
    fn_802371E8();
    return temp_r31;
}

s32 fn_8022C98C(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 *arg6);

s32 fn_8022C98C(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 *arg6) {
extern u8 *lbl_8044E838[];
void fn_80249920(s32,M2C_UNK,s32,s32);
u8 *entry;
s32 total,result;
s32 *p;
s32 n,blocks,i;
s32 *sizes;
u16 *shorts;
result=fn_8022C864(arg0,arg1);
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
n=M2C_FIELD(entry,s32 *,0x118);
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
total=M2C_FIELD(entry,u16 *,0x118);
shorts=(u16*)(entry+0x11A);
for(i=0;i<arg1;i++) total+=shorts[i];
*(s32*)arg5=shorts[arg1];
*arg6=shorts[arg1]<<11;
}
if(arg2) fn_80249920(arg2,0x100,(s32)(entry+0x10),0x100);
*(s32*)arg3=M2C_FIELD(entry,s32 *,0x110);
*(s32*)arg4=M2C_FIELD(entry,s32 *,0x114)+total;
return result;
}

void *fn_8022CBF0(s32 arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    extern u8 *lbl_8044E838[];
    void *var_r31;

    fn_802371E4();
    var_r31 = lbl_8044E838[arg0] + 0x10;
    fn_802371E8();
    return var_r31;
}

void fn_8022CC38(s32 arg0, s32 arg1);

void fn_8022CC38(s32 arg0, s32 arg1) {
    M2C_UNK DCInvalidateRange();
    DCInvalidateRange(arg0, arg1);
}

M2C_UNK fn_8022CC3C(void);

M2C_UNK fn_8022CC3C(void) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_8022CC64(void);

    fn_802371E4();
    fn_8022CC64();
    fn_802371E8();
}

void fn_802371DC(void);
void fn_802371E0(void);
void fn_8022FC94(void);
void fn_8022FC10(void);
void fn_8022FCBC(void);
void fn_8022CC64(void);

void fn_8022CC64(void) {
Unk8022CC64 *p = (Unk8022CC64 *)&lbl_80450DF8;
fn_802371DC();
if (p->unk0 != 0) { fn_802371E0(); return; }
p->unk0=1;
fn_802371E0();
if(p->unk8) p->unk8(p->unkC);
p->unk0=3; fn_8022FC94();
p->unk0=4; fn_8022FC10();
p->unk0=5; fn_8022C3B4();
p->unk0=6; fn_8022FC10();
p->unk0=7; fn_8022FC94();
p->unk0=9; fn_8022FCBC();
p->unk0=0;
if(p->unk10) p->unk10(p->unk14);
}

void fn_8022CD34(s32 arg0, s32 arg1) {
    M2C_UNK fn_80237FF8(s32);
    fn_80237FF8(arg1);
}

void fn_8022CD3C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80237FF8(s32);
    fn_80237FF8(arg1);
}

s32 fn_8022CD44(void) {
    void fn_8022D148(void);
    fn_8022D148();
    return 0;
}

s32 fn_8022CD68(void) {
    M2C_UNK fn_802318F8();
    fn_802318F8();
    return 0;
}

s32 fn_8022CD8C(void) {
    M2C_UNK fn_8022CC3C();
    fn_8022CC3C();
    return 0;
}

void fn_8022D148(void);

s32 fn_8022E908(s32 arg0, s32 arg1);
s32 fn_8022EA50();

void fn_8022ECA4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4);

void fn_8022ED38(void *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4);

void fn_8022EE88(void *arg0);

s32 fn_8022F00C(void *arg0);

s32 fn_8022F04C(void *arg0);

s32 fn_8022F074(void *arg0);

s32 fn_8022F0B0(void *arg0, s32 arg1);

s32 fn_8022F108(void *arg0);

s32 fn_8022F1E0(void *arg0, s32 arg1);

void fn_8022F2E8(void *arg0);

M2C_UNK fn_8022F418(s32 arg0, s32 arg1);

s32 fn_8022FD14(void *arg0, s32 arg1);

s64 fn_8022FD58(void *arg0);

s32 fn_8022FDA0(void *arg0);

void fn_8022FDD8(void *arg0, u8 arg1);

void fn_8022FE18(void *arg0, void *arg1);

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

M2C_UNK fn_802318F8(void);

void fn_802371E4(void);

void fn_802371E8(void);

M2C_UNK fn_80237FF8(s32 arg0);

void fn_80249920(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3);

#pragma cplusplus on
extern "C" {
static inline s32 criProcess8026E334(const void *arg0, s32 &ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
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
    ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80229C04 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    ofs = b;
    M2C_FIELD(vt, void (**)(void *, s32, s32, s32 *), 0x3C)((void *)arg0, a, b, &len);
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
        ((S_criProcess8026E334_80229C04 *)arg0)->f9C8 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9C8), M2C_FIELD(arg0, u32 *, 0x9CC), lo);
        ((S_criProcess8026E334_80229C04 *)arg0)->f9D0 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9D0), M2C_FIELD(arg0, u32 *, 0x9D4), hi);
        fn_80270A2C(M2C_FIELD(vt2, void **, 4), &lo, &hi);
        ((S_criProcess8026E334_80229C04 *)arg0)->f9E0 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E0), M2C_FIELD(arg0, u32 *, 0x9E4), lo);
        ((S_criProcess8026E334_80229C04 *)arg0)->f9E8 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E8), M2C_FIELD(arg0, u32 *, 0x9EC), hi);
    }
    return result.value;
}
}

extern "C" {
static inline s32 criIsReady8026E334(void *arg0) {
    s32 fn_80230D1C(void *);
    return fn_80230D1C(arg0) == 3;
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
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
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
    if (fn_802709D8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B8)) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, ofs);
mid:
    next = M2C_FIELD(arg0, s32 *, 0x20B8);
    cur = M2C_FIELD(arg0, s32 *, 0x20B4);
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*M2C_FIELD(arg0, void ***, 0x20AC));
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    h = M2C_FIELD(vt, void **, 0);
    r = fn_8027E748((s32)arg0, 0x1B);
    if (M2C_FIELD(vt, s32 *, 0x44) != r) {
        M2C_FIELD(vt, s32 *, 0x44) = r;
        fn_802316D0(h, r);
    }
    return result.value;
}
}

extern "C" s32 fn_8026E334(const void *input);
#pragma cplusplus reset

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
