/* Functions from 0x80078680 to 0x80078A28, a part of text_80076DB4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
void *fn_80078824(void *arg0, s32 arg1);
extern void *lbl_803E86D0[];
extern void *lbl_803E8748[];
extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern u8 lbl_8056F058[];
extern u8 lbl_8056F060[];
extern u8 lbl_8056F068[];
extern u8 lbl_8056F070[];
extern u8 lbl_8056F078[];
extern u8 lbl_8056F080[];
void *lbl_803E86D0[0x1E] = { (void *)0x00000001, (void *)&lbl_8056F058, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)&lbl_8056F060, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x010B1000, (void *)&lbl_8056F068, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x010B1001, (void *)&lbl_8056F070, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x010B1002, (void *)&lbl_8056F078, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F080, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *lbl_803E8748[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80078824, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0 };

#pragma cplusplus on

struct DelObj {
    u8 pad[0x10];
    virtual ~DelObj();
};

#pragma cplusplus off

void *fn_80078680(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80093C3C(void *, s32, s32);
    M2C_UNK fn_8009518C(void *, void *);
    void fn_80078818(void *);
    void *fn_8000D760(s32);
    void *fn_800B694C(void *);

    void *obj;

    fn_80093C3C(arg0, arg1, arg2);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803E8748);
    M2C_FIELD(arg0, s32 *, 0) = 0x52594C4D;
    fn_8009518C(arg0, ((u8 *)lbl_803E86D0));
    fn_80078818(arg0);
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0x98) = 1;
    M2C_FIELD(arg0, s32 *, 0xA4) = arg1;
    obj = fn_8000D760(0x110);
    if (obj != NULL) {
        obj = fn_800B694C(obj);
    }
    M2C_FIELD(arg0, void **, 0xA8) = obj;
    M2C_FIELD(obj, u32 *, 0xF0) &= ~0x2000;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xA8), u32 *, 0xF0) |= 0x1000;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    return arg0;
}

void fn_80078750(void *arg0, s32 arg1) {
    s32 fn_800787D8(void *);
    u32 fn_800787F8(void *);
    s32 a;
    s32 b;
    s32 c;

    a = fn_800787D8(arg0);
    b = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), s32 *, 0xA8);
    c = fn_800787F8(arg0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xA8), s32 *, 0xE8) = (a << 13) | (b << 11) | (c << 7) | (arg1 << 2) | M2C_FIELD(arg0, s32 *, 0x98);
}

s32 fn_800787D8(void *arg0);
s32 fn_800787D8(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x94);
    if (temp_r0 == 0) {
        return M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), s32 *, 0xA4);
    }
    return temp_r0;
}

u32 fn_800787F8(void *arg0);
u32 fn_800787F8(void *arg0) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x9C);
    if (temp_r0 == 0xFFU) {
        return M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), u32 *, 0xAC);
    }
    return temp_r0;
}

void fn_80078818(void *arg0);
void fn_80078818(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
}

#pragma cplusplus on
extern "C" void fn_800788BC(void);
extern "C" M2C_UNK fn_8007BB70(void *, void *);
extern "C" M2C_UNK fn_80093D04(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);

extern "C" void *fn_80078824(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_803E8748);
        fn_800788BC();
        delete M2C_FIELD(arg0, DelObj **, 0xA8);
        fn_8007BB70(M2C_FIELD(arg0, void **, 0xA4), arg0);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus off

void fn_800788BC(void) {

}

void fn_800788C0(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_800788EC(void *arg0) {
    void fn_800788BC(void);
    void fn_80078818(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_800788BC();
    fn_80078818(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80078934(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

/* ---- the file's static initialiser (was auto/text_80078960.c) ---- */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
static PtmfConst lbl_803E8788 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800788C0 };
static PtmfConst lbl_803E8794 = { 0x00000000, 0xFFFFFFFF, (u32)fn_800788EC };
static PtmfConst lbl_803E87A0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80078934 };
static PtmfConst lbl_803E87AC = { 0x00000000, 0xFFFFFFFF, (u32)fn_80078934 };
static PtmfConst lbl_803E87B8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80078934 };
extern const PtmfConst lbl_803C9750;

void fn_80078960(void) {
    *(PtmfConst *)((u8 *)lbl_803E86D0 + 0x8) = lbl_803E8788;
    *(PtmfConst *)((u8 *)lbl_803E86D0 + 0x1C) = lbl_803E8794;
    *(PtmfConst *)((u8 *)lbl_803E86D0 + 0x30) = lbl_803E87A0;
    *(PtmfConst *)((u8 *)lbl_803E86D0 + 0x44) = lbl_803E87AC;
    *(PtmfConst *)((u8 *)lbl_803E86D0 + 0x58) = lbl_803E87B8;
    *(PtmfConst *)((u8 *)lbl_803E86D0 + 0x6C) = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30A4)(void) = (void (*)(void))fn_80078960;
#pragma force_active reset

#pragma explicit_zero_data on
u8 lbl_8056F058[6] = "start";
u8 lbl_8056F060[5] = "stop";
u8 lbl_8056F068[8] = "command";
u8 lbl_8056F070[5] = "load";
u8 lbl_8056F078[5] = "lock";
u8 lbl_8056F080[8] = "\0\0\0\0\0\0\0";
