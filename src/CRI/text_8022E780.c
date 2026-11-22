/* Functions from 0x8022E780 to 0x8022FF4C, a part of text_8022CFE0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8022E780: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8022E780_MEMBERS \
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
typedef struct S_criProcess8026E334_8022E780 { S_criProcess8026E334_8022E780_MEMBERS } S_criProcess8026E334_8022E780;
/* S8022E7F8: first parameter of fn_8022E7F8 */
#define S8022E7F8_MEMBERS \
    s8 f0; \
    s8 f1; \
    s8 f2; \
    u8 f3; \
    void *f4; \
    s32 f8; \
    s32 fC; \
    s64 f10; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    u8 p24[0xC]; \
    s32 f30; \
    s32 f34; \
    u8 p38[0xC]; \
    s32 f44; \
    s8 f48; \
    u8 p49[0x13]; \
    s32 f5C; \
    s32 f60;
typedef struct S8022E7F8 { S8022E7F8_MEMBERS } S8022E7F8;
/* S8022ECA4: first parameter of fn_8022ECA4, fn_8022EDE4, fn_8022F418 */
#define S8022ECA4_MEMBERS \
    u8 p0[0x1]; \
    u8 f1; \
    u8 f2; \
    u8 p3[0x9]; \
    s32 fC; \
    s64 f10; \
    s32 f18; \
    u8 p1C[0x18]; \
    s32 f34; \
    u8 p38[0x11]; \
    s8 f49; \
    u8 f4A; \
    u8 f4B; \
    u8 f4C; \
    u8 f4D; \
    u8 p4E[0x6]; \
    s32 f54; \
    s32 f58;
typedef struct S8022ECA4 { S8022ECA4_MEMBERS } S8022ECA4;
/* S8022ED38: first parameter of fn_8022ED38 */
#define S8022ED38_MEMBERS \
    u8 p0[0xC]; \
    s32 fC; \
    s64 f10; \
    s32 f18; \
    u8 p1C[0x2D]; \
    s8 f49; \
    u8 p4A[0xA]; \
    s32 f54; \
    s32 f58;
typedef struct S8022ED38 { S8022ED38_MEMBERS } S8022ED38;
/* S8022EE88: first parameter of fn_8022EE88 */
#define S8022EE88_MEMBERS \
    u8 p0[0x1]; \
    u8 f1; \
    u8 f2; \
    u8 p3[0x5]; \
    void *f8; \
    u8 pC[0x1C]; \
    s32 f28; \
    u8 p2C[0x1D]; \
    u8 f49; \
    u8 f4A; \
    u8 f4B; \
    u8 f4C; \
    u8 f4D;
typedef struct S8022EE88 { S8022EE88_MEMBERS } S8022EE88;
/* S8022F00C: first parameter of fn_8022F00C */
#define S8022F00C_MEMBERS \
    u8 p0[0x49]; \
    u8 f49; \
    u8 f4A; \
    u8 p4B[0x2]; \
    u8 f4D;
typedef struct S8022F00C { S8022F00C_MEMBERS } S8022F00C;
/* S8022F04C: first parameter of fn_8022F04C */
#define S8022F04C_MEMBERS \
    u8 p0[0x49]; \
    u8 f49; \
    u8 p4A[0x3]; \
    u8 f4D;
typedef struct S8022F04C { S8022F04C_MEMBERS } S8022F04C;
/* S8022F074: first parameter of fn_8022F074 */
#define S8022F074_MEMBERS \
    u8 p0[0x1]; \
    s8 f1;
typedef struct S8022F074 { S8022F074_MEMBERS } S8022F074;
/* S8022F0B0: first parameter of fn_8022F0B0 */
#define S8022F0B0_MEMBERS \
    u8 p0[0x18]; \
    s32 f18; \
    u8 p1C[0x40]; \
    s32 f5C;
typedef struct S8022F0B0 { S8022F0B0_MEMBERS } S8022F0B0;
/* S8022F108: first parameter of fn_8022F108 */
#define S8022F108_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x50]; \
    s32 f5C;
typedef struct S8022F108 { S8022F108_MEMBERS } S8022F108;
/* S8022F154: first parameter of fn_8022F154 */
#define S8022F154_MEMBERS \
    u8 p0[0x1]; \
    u8 f1; \
    u8 f2; \
    u8 p3[0x15]; \
    s32 f18; \
    u8 p1C[0xC]; \
    s32 f28; \
    s32 f2C; \
    u8 p30[0x8]; \
    s32 f38; \
    u8 p3C[0xF]; \
    u8 f4B; \
    u8 p4C[0x4]; \
    s32 f50; \
    u8 p54[0xC]; \
    s32 f60;
typedef struct S8022F154 { S8022F154_MEMBERS } S8022F154;
/* S8022F1E0: first parameter of fn_8022F1E0 */
#define S8022F1E0_MEMBERS \
    u8 p0[0x1]; \
    u8 f1; \
    u8 f2; \
    u8 p3[0x15]; \
    s32 f18; \
    u8 p1C[0xC]; \
    s32 f28; \
    s32 f2C; \
    u8 p30[0x8]; \
    s32 f38; \
    u8 p3C[0xF]; \
    u8 f4B; \
    u8 p4C[0x4]; \
    s32 f50; \
    u8 p54[0xC]; \
    s32 f60;
typedef struct S8022F1E0 { S8022F1E0_MEMBERS } S8022F1E0;
/* S8022F270: first parameter of fn_8022F270 */
#define S8022F270_MEMBERS \
    u8 p0[0x1]; \
    u8 f1; \
    u8 f2; \
    u8 p3[0x48]; \
    u8 f4B; \
    u8 f4C;
typedef struct S8022F270 { S8022F270_MEMBERS } S8022F270;
/* S8022F2E8: first parameter of fn_8022F2E8 */
#define S8022F2E8_MEMBERS \
    u8 p0[0x1]; \
    u8 f1; \
    u8 f2; \
    u8 p3[0x5]; \
    void *f8; \
    u8 pC[0x1C]; \
    s32 f28; \
    u8 p2C[0x1E]; \
    s8 f4A; \
    u8 f4B; \
    u8 f4C;
typedef struct S8022F2E8 { S8022F2E8_MEMBERS } S8022F2E8;
/* S8022F3C8: first parameter of fn_8022F3C8 */
#define S8022F3C8_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C; \
    s32 f40;
typedef struct S8022F3C8 { S8022F3C8_MEMBERS } S8022F3C8;
/* S8022F46C: first parameter of fn_8022F46C, fn_8022F8CC */
#define S8022F46C_MEMBERS \
    u8 p0[0x1]; \
    s8 f1; \
    s8 f2; \
    u8 p3[0x1]; \
    void *f4; \
    s32 f8; \
    s32 fC; \
    s64 f10; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    u8 p3C[0x4]; \
    s32 f40; \
    s32 f44; \
    s8 f48; \
    u8 f49; \
    u8 f4A; \
    u8 f4B; \
    u8 f4C; \
    u8 f4D; \
    u8 p4E[0x2]; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    u32 f60;
typedef struct S8022F46C { S8022F46C_MEMBERS } S8022F46C;
/* S8022FCC0: first parameter of fn_8022FCC0 */
#define S8022FCC0_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    s32 f20;
typedef struct S8022FCC0 { S8022FCC0_MEMBERS } S8022FCC0;
/* S8022FD14: first parameter of fn_8022FD14 */
#define S8022FD14_MEMBERS \
    u8 p0[0x30]; \
    s32 f30;
typedef struct S8022FD14 { S8022FD14_MEMBERS } S8022FD14;
/* S8022FD58: first parameter of fn_8022FD58 */
#define S8022FD58_MEMBERS \
    u8 p0[0x10]; \
    s64 f10;
typedef struct S8022FD58 { S8022FD58_MEMBERS } S8022FD58;
/* S8022FDA0: first parameter of fn_8022FDA0 */
#define S8022FDA0_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
typedef struct S8022FDA0 { S8022FDA0_MEMBERS } S8022FDA0;
/* S8022FDD8: first parameter of fn_8022FDD8 */
#define S8022FDD8_MEMBERS \
    u8 p0[0x48]; \
    u8 f48;
typedef struct S8022FDD8 { S8022FDD8_MEMBERS } S8022FDD8;
/* S8022FE18: first parameter of fn_8022FE18 */
#define S8022FE18_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x14]; \
    s32 f1C; \
    s32 f20; \
    u8 p24[0x20]; \
    s32 f44;
typedef struct S8022FE18 { S8022FE18_MEMBERS } S8022FE18;
/* .bss of this file (0x804525E0-0x80453638), in ROM order */
s32 lbl_804525E0[1] = {0};
s32 lbl_804525E4 = 0;
s32 lbl_804525E8[1] = {0};
s32 lbl_804525EC[1] = {0};
u8 lbl_804525F0[0x1040] = {0};
s32 lbl_80453630[2] = {0};

s32 fn_8027E748(s32, s32);

extern s32 lbl_8040C3E8[];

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

typedef struct {
    s32 start;
    s32 size;
} BufRange;

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

M2C_UNK fn_8022CC3C(void);

void fn_802371DC(void);
void fn_802371E0(void);

s32 fn_8022E780(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 temp_r0;

    temp_r0 = lbl_804525E0[0] + 1;
    lbl_804525E0[0] = temp_r0;
    if (temp_r0 == 1) {
        memset(lbl_804525F0, 0, 0x1040);
    }
    return 1;
}

void fn_8022E7CC(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    if (--lbl_804525E0[0] == 0) {
        memset(lbl_804525F0, 0, 0x1040);
    }
}

void fn_8022E7F8(void *arg0, s32 arg1, s32 arg2, s32 arg3, void **arg4) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    s32 blocks;
    s32 total;
    s32 first;

    fn_802371DC();
    ((S8022E7F8 *)arg0)->f1 = 1;
    ((S8022E7F8 *)arg0)->f2 = 0;
    ((S8022E7F8 *)arg0)->f4 = arg4;
    ((S8022E7F8 *)arg0)->f8 = arg1;
    ((S8022E7F8 *)arg0)->fC = arg2;
    ((S8022E7F8 *)arg0)->f10 = arg3;
    blocks = arg3 / 2048 + (arg3 % 2048 > 0);
    ((S8022E7F8 *)arg0)->f18 = blocks;
    ((S8022E7F8 *)arg0)->f30 = 0x200;
    ((S8022E7F8 *)arg0)->f5C = 0;
    ((S8022E7F8 *)arg0)->f60 = 0xFFFFF;
    ((S8022E7F8 *)arg0)->f34 = blocks;
    if (arg4 != NULL) {
        first = (*(s32 (**)(void *, s32))((u8 *) M2C_FIELD(arg4, void ***, 0) + 0x24))(arg4, 1);
        total = (*(s32 (**)(void *, s32))((u8 *) M2C_FIELD(arg4, void ***, 0) + 0x24))(arg4, 0);
        total += first;
        ((S8022E7F8 *)arg0)->f44 = total;
        ((S8022E7F8 *)arg0)->f1C = total;
        ((S8022E7F8 *)arg0)->f20 = total;
    }
    ((S8022E7F8 *)arg0)->f48 = 0;
    ((S8022E7F8 *)arg0)->f0 = 1;
    fn_802371E0();
}

s32 fn_8022E908(s32 arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 *stats;
    u8 *result;
    s32 offset;
    u8 *base;
    s32 i;
    s32 count;

    stats = lbl_8040C3E8;
    fn_802371E4();
    if (arg1 < 0x100) {
        count = stats[0];
        offset = lbl_804525E4 * 0x68;
        base = lbl_804525F0;
        result = NULL;
        for (i = 0; i < count; i++) {
            result = base + offset;
            if ((s8) base[offset] == 0) {
                break;
            }
            offset += 0x68;
        }
        if (i == count) {
            result = NULL;
        } else {
            fn_8022E7F8(result, 0, 0, 0, (void **) arg0);
            M2C_FIELD(result, u8 *, 3) = 1;
        }
    } else {
        s32 offset2;
        u8 *base2;
        s32 i2;
        s32 count2;
        offset2 = stats[1] * 0x68;
        count2 = stats[2];
        base2 = lbl_804525F0;
        result = NULL;
        for (i2 = 0; i2 < count2; i2++) {
            result = base2 + offset2;
            if ((s8) base2[offset2] == 0) {
                break;
            }
            offset2 += 0x68;
        }
        if (i2 == count2) {
            result = NULL;
        } else {
            fn_8022E7F8(result, 0, 0, 0, (void **) arg0);
            M2C_FIELD(result, u8 *, 3) = 0;
        }
    }
    fn_802371E8();
    return (s32)result;
}
s32 fn_8022EA50();

s32 fn_8022EA50(arg0)
void *arg0;
{
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_8023E184(void *);
    M2C_UNK fn_8022CC3C(void);
    void *p;

    fn_802371E4();
    if (arg0 != NULL) {
        fn_802371E4();
        p = M2C_FIELD(arg0, void **, 8);
        if (p != NULL && (s8) M2C_FIELD(arg0, u8 *, 0x4A) == 0) {
            fn_8023E184(p);
        }
        fn_802371DC();
        M2C_FIELD(arg0, u8 *, 1) = 1;
        M2C_FIELD(arg0, u8 *, 2) = 0;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        fn_802371E0();
        fn_802371E4();
        fn_802371DC();
        if ((s32) M2C_FIELD(arg0, u8 *, 1) == 2 && (s32) M2C_FIELD(arg0, u8 *, 2) == 1) {
            M2C_FIELD(arg0, u8 *, 0x4C) = 1;
            if ((s32) M2C_FIELD(arg0, u8 *, 0x4B) == 1) {
                M2C_FIELD(arg0, u8 *, 0x4B) = 0;
            }
        } else {
            M2C_FIELD(arg0, u8 *, 1) = 1;
        }
        fn_802371E0();
        fn_802371E8();
        for (;;) {
            if ((s32) M2C_FIELD(arg0, u8 *, 1) == 1) {
                if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
                    break;
                }
            }
            fn_8022CC3C();
        }
        fn_802371E8();
        fn_802371E4();
        fn_802371E4();
        p = M2C_FIELD(arg0, void **, 8);
        if (p != NULL && (s8) M2C_FIELD(arg0, u8 *, 0x4A) == 0) {
            fn_8023E184(p);
        }
        fn_802371DC();
        M2C_FIELD(arg0, u8 *, 1) = 1;
        M2C_FIELD(arg0, u8 *, 2) = 0;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        fn_802371E0();
        fn_802371E4();
        fn_802371DC();
        if ((s32) M2C_FIELD(arg0, u8 *, 1) == 2 && (s32) M2C_FIELD(arg0, u8 *, 2) == 1) {
            M2C_FIELD(arg0, u8 *, 0x4C) = 1;
            if ((s32) M2C_FIELD(arg0, u8 *, 0x4B) == 1) {
                M2C_FIELD(arg0, u8 *, 0x4B) = 0;
            }
        } else {
            M2C_FIELD(arg0, u8 *, 1) = 1;
        }
        fn_802371E0();
        fn_802371E8();
        for (;;) {
            if ((s32) M2C_FIELD(arg0, u8 *, 1) == 1) {
                if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
                    break;
                }
            }
            fn_8022CC3C();
        }
        fn_802371E8();
        fn_802371E4();
        fn_802371E4();
        fn_802371DC();
        if ((s32) M2C_FIELD(arg0, u8 *, 1) == 2 && (s32) M2C_FIELD(arg0, u8 *, 2) == 1) {
            M2C_FIELD(arg0, u8 *, 0x4C) = 1;
            if ((s32) M2C_FIELD(arg0, u8 *, 0x4B) == 1) {
                M2C_FIELD(arg0, u8 *, 0x4B) = 0;
            }
        } else {
            M2C_FIELD(arg0, u8 *, 1) = 1;
        }
        fn_802371E0();
        fn_802371E8();
        fn_802371DC();
        if ((s32) M2C_FIELD(arg0, u8 *, 0x4D) == 1) {
            M2C_FIELD(arg0, u8 *, 0x4A) = 1;
        }
        M2C_FIELD(arg0, u8 *, 0x49) = 0;
        fn_802371E0();
        fn_802371E8();
        for (;;) {
            if ((s8) M2C_FIELD(arg0, u8 *, 0x4D) == 0 && (s8) M2C_FIELD(arg0, u8 *, 0x4A) == 0) {
                break;
            }
            fn_8022CC3C();
        }
        fn_802371E8();
        M2C_FIELD(arg0, u8 *, 0) = 0;
        memset(arg0, 0, 0x68);
    }
    fn_802371E8();
}

void fn_8022ECA4(S8022ECA4 *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4);
void fn_8022ECA4(S8022ECA4 *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4);
void fn_8022ECA4(S8022ECA4 *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_802371DC();
    arg0->fC = arg3;
    arg0->f10 = arg4;
    arg0->f18 = (arg4 + 0x7FF) / 0x800;
    arg0->f54 = arg1;
    arg0->f58 = arg2;
    arg0->f49 = 1;
    fn_802371E0();
    fn_802371E8();
}

void fn_8022ED38(S8022ED38 *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_8022CC3C();

    fn_802371E4();
    fn_802371E4();
    fn_802371DC();
    arg0->fC = arg3;
    arg0->f10 = arg4;
    arg0->f18 = (arg4 + 0x7FF) / 0x800;
    arg0->f54 = arg1;
    arg0->f58 = arg2;
    arg0->f49 = 1;
    fn_802371E0();
    fn_802371E8();
    do {
        fn_8022CC3C();
    } while (arg0->f49 != 0);
    fn_802371E8();
}

M2C_UNK fn_8022EDE4(S8022ECA4 *arg0) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_802371E4();
    fn_802371DC();
    if ((s32) arg0->f1 == 2 && (s32) arg0->f2 == 1) {
        arg0->f4C = 1;
        if ((s32) arg0->f4B == 1) {
            arg0->f4B = 0;
        }
    } else {
        arg0->f1 = 1;
    }
    fn_802371E0();
    fn_802371E8();
    fn_802371DC();
    if ((s32) arg0->f4D == 1) {
        arg0->f4A = 1;
    }
    M2C_FIELD(arg0, u8 *, 0x49) = 0;
    fn_802371E0();
    fn_802371E8();
}

void fn_8022EE88(S8022EE88 *arg0) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_8023E184(void *);
    M2C_UNK fn_8022CC3C(void);
    void *p;

    fn_802371E4();
    fn_802371E4();
    p = arg0->f8;
    if (p != NULL && (s8) arg0->f4A == 0) {
        fn_8023E184(p);
    }
    fn_802371DC();
    arg0->f1 = 1;
    arg0->f2 = 0;
    arg0->f28 = 0;
    fn_802371E0();
    fn_802371E4();
    fn_802371DC();
    if ((s32) arg0->f1 == 2 && (s32) arg0->f2 == 1) {
        arg0->f4C = 1;
        if ((s32) arg0->f4B == 1) {
            arg0->f4B = 0;
        }
    } else {
        arg0->f1 = 1;
    }
    fn_802371E0();
    fn_802371E8();
    for (;;) {
        if ((s32) arg0->f1 == 1) {
            if (arg0->f28 == 0) {
                break;
            }
        }
        fn_8022CC3C();
    }
    fn_802371E8();
    fn_802371E4();
    fn_802371E4();
    fn_802371DC();
    if ((s32) arg0->f1 == 2 && (s32) arg0->f2 == 1) {
        arg0->f4C = 1;
        if ((s32) arg0->f4B == 1) {
            arg0->f4B = 0;
        }
    } else {
        arg0->f1 = 1;
    }
    fn_802371E0();
    fn_802371E8();
    fn_802371DC();
    if ((s32) arg0->f4D == 1) {
        arg0->f4A = 1;
    }
    arg0->f49 = 0;
    fn_802371E0();
    fn_802371E8();
    for (;;) {
        if ((s8) arg0->f4D == 0 && (s8) arg0->f4A == 0) {
            break;
        }
        fn_8022CC3C();
    }
    fn_802371E8();
}

s32 fn_8022F00C(S8022F00C *arg0) {
    if ((s8) arg0->f4A != 0) {
        return 1;
    }
    if ((s8) arg0->f49 != 0) {
        return 0;
    }
    return (s8) arg0->f4D != 0;
}

s32 fn_8022F04C(S8022F04C *arg0) {
    if (((s8) arg0->f49 == 0) && ((s8) arg0->f4D == 0)) {
        return 0;
    }
    return 1;
}

s32 fn_8022F074(S8022F074 *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 result;

    fn_802371E4();
    result = arg0->f1;
    fn_802371E8();
    return result;
}

s32 fn_8022F0B0(S8022F0B0 *arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 result;

    fn_802371E4();
    arg0->f5C = arg1;
    if (arg1 > arg0->f18) {
        arg0->f5C = arg0->f18;
    }
    result = arg0->f5C;
    fn_802371E8();
    return result;
}

s32 fn_8022F108(S8022F108 *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 result;

    fn_802371E4();
    if (arg0->f8 != 0) {
        result = arg0->f5C;
    } else {
        result = 0;
    }
    fn_802371E8();
    return result;
}

s32 fn_8022F154(S8022F154 *arg0) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_802371DC();
    arg0->f38 = 0;
    arg0->f50 = 0;
    if (arg0->f18 == 0) {
        arg0->f1 = 3;
    } else {
        arg0->f1 = 2;
    }
    arg0->f2 = 0;
    arg0->f28 = 0;
    arg0->f2C = 0;
    arg0->f4B = 1;
    arg0->f60 = 0xFFFFF;
    fn_802371E0();
    fn_802371E8();
    return 1;
}

s32 fn_8022F1E0(S8022F1E0 *arg0, s32 arg1) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_802371DC();
    arg0->f38 = 0;
    arg0->f50 = 0;
    if (arg0->f18 == 0) {
        arg0->f1 = 3;
    } else {
        arg0->f1 = 2;
    }
    arg0->f2 = 0;
    arg0->f28 = 0;
    arg0->f2C = 0;
    arg0->f4B = 1;
    arg0->f60 = arg1;
    fn_802371E0();
    fn_802371E8();
    return 1;
}

M2C_UNK fn_8022F270(S8022F270 *arg0) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_802371DC();
    if ((s32) arg0->f1 == 2 && (s32) arg0->f2 == 1) {
        arg0->f4C = 1;
        if ((s32) arg0->f4B == 1) {
            arg0->f4B = 0;
        }
    } else {
        arg0->f1 = 1;
    }
    fn_802371E0();
    fn_802371E8();
}

void fn_8022F2E8(S8022F2E8 *arg0) {
 void fn_802371DC(void); void fn_802371E0(void); void fn_802371E4(void); void fn_802371E8(void); void fn_8023E184(void *);
 fn_802371E4();
 if(arg0->f8 && !arg0->f4A) fn_8023E184(arg0->f8);
 fn_802371DC();
 arg0->f1=1; arg0->f2=0; arg0->f28=0;
 fn_802371E0(); fn_802371E4(); fn_802371DC();
 if((s32)arg0->f1==2 && (s32)arg0->f2==1) {
  arg0->f4C=1;
  if((s32)arg0->f4B==1) arg0->f4B=0;
 } else arg0->f1=1;
 fn_802371E0(); fn_802371E8();
 for (;;) { if((s32)arg0->f1==1 && arg0->f28==0) break; fn_8022CC3C(); }
 fn_802371E8();
}

void fn_8022F3C8(S8022F3C8 *arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    arg0->f3C = arg1;
    arg0->f40 = arg2;
    fn_802371E8();
}

M2C_UNK fn_8022F418(s32 arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    if (arg1 >= 0) {
        ((S8022ECA4 *)arg0)->f34 = arg1;
    } else {
        ((S8022ECA4 *)arg0)->f34 = ((S8022ECA4 *)arg0)->f18;
    }
    fn_802371E8();
}

#pragma push
#pragma global_optimizer off

void fn_8022F46C(S8022F46C *arg0) {
 void fn_802371DC(void);
 void fn_802371E0(void);
 void fn_802449D0(BufRange*,s32,BufRange*,BufRange*);
 s32 fn_8023E278(void*);
 s32 fn_8023ECFC(void*);
 s32 fn_8023E004(s32,s32,s32);
 s32 fn_8023E0C4(void*,s32,s32);
 BufRange sp18,sp10,sp8;
 void *obj;
 void (*cb)(s32);
 s32 ret,r28,t4,r3v,t5,r0v;
 u32 t6;
 obj=arg0->f4;
 ret=fn_8023E278((void*)arg0->f8);
 fn_802371DC();
 if(arg0->f2==1){
  if(ret==1){
   arg0->f2=0;
   fn_802371E0();
   r28=arg0->f24<<11;
   fn_802449D0((BufRange*)((u8*)arg0+0x28),r28,&sp18,&sp10);
   M2C_FIELD(*(void**)obj,void(**)(void*,s32,BufRange*),0x20)(obj,1,&sp18);
   M2C_FIELD(*(void**)obj,void(**)(void*,s32,BufRange*),0x1C)(obj,0,&sp10);
   t4=arg0->f5C+arg0->f24;
   arg0->f5C=t4;
   arg0->f38=arg0->f38+r28;
   r28=arg0->f18;
   arg0->f28=0;
   arg0->f2C=0;
   if(t4==arg0->f34){
    cb=M2C_FIELD(arg0,void(**)(s32),0x3C);
    if(cb)cb(arg0->f40);
   }
   if(arg0->f5C>=r28)arg0->f1=3;
   else{
    t6=arg0->f60;
    if(((u32)arg0->f38>>11)>=t6&&t6<0xFFFFF)arg0->f1=3;
   }
   arg0->f50=0;
  }else if(ret==3){
   arg0->f2=0;
   fn_802371E0();
   M2C_FIELD(*(void**)obj,void(**)(void*,s32,BufRange*),0x1C)(obj,0,(BufRange*)((u8*)arg0+0x28));
   arg0->f28=0;
   arg0->f2C=0;
   if(fn_8023ECFC((void*)arg0->f8)==0)arg0->f1=4;
   else if(lbl_804525EC[0]>=0&&arg0->f50>=lbl_804525EC[0])arg0->f1=4;
   else if(arg0->f50<0x7FFFFFFF)arg0->f50=arg0->f50+1;
  }else{
   fn_802371E0();
  }
 }else{
  fn_802371E0();
 }
 if(arg0->f1!=4){
  fn_802371DC();
  if(arg0->f2==0){
   arg0->f2=1;
   arg0->f28=0;
   arg0->f2C=0;
   fn_802371E0();
   if(arg0->f48==1||M2C_FIELD(arg0,s8*,0x4C)==1){
    arg0->f2=0;
    return;
   }
   if(arg0->f18==0){
    arg0->f2=0;
    arg0->f24=0;
    arg0->f1=3;
    return;
   }
   if(obj==0||M2C_FIELD(obj,void**,0)==0){
    arg0->f2=0;
    lbl_80453630[0]=lbl_80453630[0]+1;
    return;
   }
   if(arg0->f44-M2C_FIELD(*(void**)obj,s32(**)(void*,s32),0x24)(obj,0)>=arg0->f20){
    arg0->f2=0;
    return;
   }
   M2C_FIELD(*(void**)obj,void(**)(void*,s32,s32,BufRange*),0x18)(obj,0,arg0->f1C,&sp8);
   t4=arg0->f5C;
   t5=sp8.size/2048;
   r3v=arg0->f34-t4;
   if(t5<r3v)r3v=t5;
   r0v=arg0->f18-t4;
   if(r3v<r0v)r0v=r3v;
   ret=arg0->f30;
   if(r0v<ret)ret=r0v;
   fn_8023E004(arg0->f8,arg0->fC+t4,0);
   if(arg0->f60!=0xFFFFF){
    r0v=M2C_FIELD(arg0,s32*,0x60)-(arg0->f38/2048);
    if(ret<r0v)r0v=ret;
    ret=r0v;
   }
   r3v=fn_8023E0C4((void*)arg0->f8,ret,sp8.start);
   arg0->f24=r3v;
   arg0->f28=sp8.start;
   arg0->f2C=sp8.size;
   if(r3v<=0){
    M2C_FIELD(*(void**)obj,void(**)(void*,s32,BufRange*),0x1C)(obj,0,(BufRange*)((u8*)arg0+0x28));
    arg0->f28=0;
    arg0->f2C=0;
    arg0->f2=0;
    if(fn_8023E278((void*)arg0->f8)==3){
     if(fn_8023ECFC((void*)arg0->f8)==0){
      arg0->f1=4;
     }else if(lbl_804525EC[0]>=0&&arg0->f50>=lbl_804525EC[0]){
      arg0->f1=4;
     }else if(arg0->f50<0x7FFFFFFF){
      arg0->f50=arg0->f50+1;
     }
    }
   }
  }else{
   fn_802371E0();
  }
 }
}
#pragma pop

void fn_8022F8CC(void *arg0) {
    void fn_8022F46C(S8022F46C *);
   void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_8023DE84(s32);
    s32 fn_8023D7BC(s32, s32, s32);
    s32 fn_8023E338(s32);
    s32 fn_8023DF44(void *);
    s32 fn_8023E004(s32, s32, s32);
    s32 fn_8023E278(void *);
    M2C_UNK fn_8023807C(s32, s32);
    extern u8 lbl_803CB2D8[];
    s32 count;
    s64 value;
    void *p;

    if ((s8) M2C_FIELD(arg0, u8 *, 2) != 0) {
        goto end;
    }
    if ((s32) ((S8022F46C *)arg0)->f4C == 1) {
        ((S8022F46C *)arg0)->f4C = 0;
        if ((s8) ((S8022F46C *)arg0)->f4B == 0) {
            M2C_FIELD(arg0, u8 *, 1) = 1;
        }
    }
    if ((s32) ((S8022F46C *)arg0)->f4A == 1) {
        p = M2C_FIELD(arg0, void **, 8);
        if (p != NULL) {
            M2C_FIELD(arg0, void **, 8) = NULL;
            fn_8023DE84((s32) p);
        }
        fn_802371DC();
        ((S8022F46C *)arg0)->f4A = 0;
        ((S8022F46C *)arg0)->f4D = 0;
        fn_802371E0();
    }
    fn_802371DC();
    count = 0;
    if ((s32) ((S8022F46C *)arg0)->f49 == 1) {
        if ((s32) ((S8022F46C *)arg0)->f4A == 1) {
            return;
        }
        if ((s8) ((S8022F46C *)arg0)->f4D == 0) {
            ((S8022F46C *)arg0)->f4D = 1;
            fn_802371E0();
            count = 1;
            if (M2C_FIELD(arg0, void **, 8) == NULL) {
                p = (void *) fn_8023D7BC(((S8022F46C *)arg0)->f54, ((S8022F46C *)arg0)->f58, 0);
                M2C_FIELD(arg0, void **, 8) = p;
                if (p == NULL) {
                    fn_8023807C((s32) lbl_803CB2D8, ((S8022F46C *)arg0)->f54);
                    M2C_FIELD(arg0, u8 *, 1) = 4;
                    ((S8022F46C *)arg0)->f4D = 0;
                    ((S8022F46C *)arg0)->f49 = 0;
                    return;
                }
            }
        }
        if ((s32) ((S8022F46C *)arg0)->f4D != 1) {
            goto done;
        }
        if (count == 0) {
            fn_802371E0();
        }
        if ((s32) ((S8022F46C *)arg0)->f49 == 1 && (s32) ((S8022F46C *)arg0)->f4A == 1) {
            return;
        }
        if ((s32) ((S8022F46C *)arg0)->f58 == 0) {
            value = (s64) fn_8023E338(((S8022F46C *)arg0)->f54);
            if (value < 0) {
                value = (s64) fn_8023E338(((S8022F46C *)arg0)->f54);
            }
            count = (s32) ((value + 0x7FF) / 0x800);
            goto common;
        }
        fn_8023E004(((S8022F46C *)arg0)->f8, 0, 2);
        count = fn_8023DF44(M2C_FIELD(arg0, void **, 8));
        value = count << 11;
        fn_8023E004(((S8022F46C *)arg0)->f8, 0, 0);
common:
        if (((S8022F46C *)arg0)->f10 == 0x7FFFF800) {
            ((S8022F46C *)arg0)->f10 = value;
            ((S8022F46C *)arg0)->f18 = count;
        }
        if (((S8022F46C *)arg0)->fC > count) {
            ((S8022F46C *)arg0)->fC = count;
        }
        if (((S8022F46C *)arg0)->f18 + ((S8022F46C *)arg0)->fC > count) {
            ((S8022F46C *)arg0)->f18 = count - ((S8022F46C *)arg0)->fC;
            ((S8022F46C *)arg0)->f10 = (s64) ((S8022F46C *)arg0)->f18 * 0x800;
        }
        fn_802371E4();
        ((S8022F46C *)arg0)->f5C = 0;
        if (((S8022F46C *)arg0)->f5C > ((S8022F46C *)arg0)->f18) {
            ((S8022F46C *)arg0)->f5C = ((S8022F46C *)arg0)->f18;
        }
        fn_802371E8();
        ((S8022F46C *)arg0)->f49 = 0;
        if (fn_8023E278(M2C_FIELD(arg0, void **, 8)) == 3) {
            fn_8023807C((s32) (lbl_803CB2D8 + 0x29), ((S8022F46C *)arg0)->f54);
            p = M2C_FIELD(arg0, void **, 8);
            if (p != NULL) {
                M2C_FIELD(arg0, void **, 8) = NULL;
                fn_8023DE84((s32) p);
            }
            M2C_FIELD(arg0, u8 *, 1) = 4;
            ((S8022F46C *)arg0)->f4D = 0;
            ((S8022F46C *)arg0)->f49 = 0;
            return;
        }
    } else {
        fn_802371E0();
    }
done:
    if ((s32) ((S8022F46C *)arg0)->f4B == 1) {
        ((S8022F46C *)arg0)->f4B = 0;
    }
end:
    if ((s32) M2C_FIELD(arg0, u8 *, 1) == 2 && (s32) ((S8022F46C *)arg0)->f4D == 1 && (s8) ((S8022F46C *)arg0)->f49 == 0) {
        fn_8022F46C(arg0);
    }
}

void fn_8022FC10(void) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 fn_80245E70(s32 *);
    void fn_8022F8CC(void *);
    s32 var_r31;
    u8 *var_r30;

    fn_802371E4();
    if (fn_80245E70(lbl_804525E8) != 0) {
        var_r31 = 0;
        var_r30 = lbl_804525F0;
        do {
            if ((s32) *var_r30 == 1) {
                fn_8022F8CC(var_r30);
            }
            var_r31 += 1;
            var_r30 += 0x68;
        } while (var_r31 < 0x28);
        lbl_804525E8[0] = 0;
    }
    fn_802371E8();
}

void fn_8022FC94(void) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_8023E210(void);

    fn_802371E4();
    fn_8023E210();
    fn_802371E8();
}

void fn_8022FCBC(void) {

}

s32 fn_8022FCC0(S8022FCC0 *arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    arg0->f20 = arg1;
    arg0->f1C = arg2;
    fn_802371E8();
    return 1;
}

s32 fn_8022FD14(S8022FD14 *arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    arg0->f30 = arg1;
    fn_802371E8();
    return 1;
}

s64 fn_8022FD58(S8022FD58 *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s64 value;

    fn_802371E4();
    value = arg0->f10;
    fn_802371E8();
    return value;
}

s32 fn_8022FDA0(S8022FDA0 *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 value;

    fn_802371E4();
    value = arg0->f18;
    fn_802371E8();
    return value;
}

void fn_8022FDD8(S8022FDD8 *arg0, u8 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    arg0->f48 = arg1;
    fn_802371E8();
}

void fn_8022FE18(S8022FE18 *arg0, void *arg1) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 first;
    s32 second;
    s32 total;

    fn_802371E4();
    arg0->f4 = arg1;
    fn_802371DC();
    first = M2C_FIELD(*(void **)arg1, s32 (**)(void *, s32), 0x24)(arg1, 1);
    second = M2C_FIELD(*(void **)arg1, s32 (**)(void *, s32), 0x24)(arg1, 0);
    arg0->f44 = second + first;
    fn_802371E0();
    total = arg0->f44;
    arg0->f1C = total;
    arg0->f20 = total;
    fn_802371E8();
}

void fn_8022FEB0(s32 arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    lbl_804525EC[0] = arg0;
    fn_802371E8();
}

M2C_UNK fn_8022FEE8(s32 arg0) {
    return M2C_FIELD((void *)arg0, s8 *, 0x4D);
}

void fn_8022FEF4(void *arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_8022FF4C(void *, s32, s32);

    fn_802371E4();
    fn_8022FF4C(arg0, arg1, arg2);
    fn_802371E8();
}

void fn_8022FF4C(void *arg0, s32 arg1, s32 arg2);

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

void fn_802371E4(void);

void fn_802371E8(void);

M2C_UNK fn_8023807C(s32 arg0, s32 arg1);

s32 fn_8023D7BC(s32 a0, s32 arg1, s32 arg2);

void fn_8023DE84(s32 arg);

s32 fn_8023DF44(void *arg0);

s32 fn_8023E004(s32 arg, s32 arg1, s32 arg2);

M2C_UNK fn_8023E0C4(void *arg0, s32 arg1, s32 arg2);

void fn_8023E184(void *arg0);

void fn_8023E210(void);

s32 fn_8023E278(void *arg0);

s32 fn_8023E338(s32 a0);

s32 fn_8023ECFC(void *arg0);

void fn_802449D0(BufRange *src, s32 max, BufRange *out, BufRange *rest);

s32 fn_80245E70(s32 *arg0);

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
    vt = ((S_criProcess8026E334_8022E780 *)arg0)->f20AC;
    ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8022E780 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    ofs = b;
    M2C_FIELD(vt, void (**)(void *, s32, s32, s32 *), 0x3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8022E780 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_8022E780 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8022E780 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8022E780 *)arg0)->f9C8 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9C8), M2C_FIELD(arg0, u32 *, 0x9CC), lo);
        ((S_criProcess8026E334_8022E780 *)arg0)->f9D0 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9D0), M2C_FIELD(arg0, u32 *, 0x9D4), hi);
        fn_80270A2C(M2C_FIELD(vt2, void **, 4), &lo, &hi);
        ((S_criProcess8026E334_8022E780 *)arg0)->f9E0 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E0), M2C_FIELD(arg0, u32 *, 0x9E4), lo);
        ((S_criProcess8026E334_8022E780 *)arg0)->f9E8 = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E8), M2C_FIELD(arg0, u32 *, 0x9EC), hi);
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

void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

void fn_8026EC24(s32 arg0, s32 arg1);

__declspec(section ".rodata") u8 lbl_803CB2D8[88] = 
    "E02110501 adxstmf_stat_exec: can't open \0"
    "E05072801 adxstmf_stat_exec: can't open \0\0\0\0\0\0";

s32 lbl_8040C3E8[4] = { 24, 24, 16, 0 };
