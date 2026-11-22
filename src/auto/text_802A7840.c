/* Functions from 0x802A7840 to 0x802A7B18, a part of text_802A6A80.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */

u8 lbl_8048C840[0x10] = { 0 };
u8 lbl_8048C850[816] = { 0 };
u8 lbl_8048CB80[0x155E0] = { 0 };

/* .sbss, in definition order */
 /* fn_802A7080's static table initialised flag */
u8 lbl_805701B0 = 0;
s32 lbl_805701B4 = 0;
extern s32 lbl_8056F5C8;
extern u8 lbl_8048C850[816];

typedef struct V_isPendingClear_fn_802939F0 {
    u8 p0[0x50];
    s32 f50;
} V_isPendingClear_fn_802939F0;
static inline BOOL isPendingClear(void) {
    void *fn_802939F0();

    return ((V_isPendingClear_fn_802939F0 *)(fn_802939F0()))->f50 == 0;
}

s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

void fn_802A7840(s32 arg0, s32 arg1) {
    void fn_802A7890(s32 *, u8 *, s32);
    extern u8 lbl_8048CB80[];
    s32 sp8[4];

    sp8[0] = arg0;
    sp8[2] = arg1;
    sp8[1] = 0x4000;
    sp8[3] = 0x4000;
    fn_802A7890(sp8, lbl_8048CB80, 0x155E0);
}

void fn_802A7890(s32 *arg0, u8 *arg1, s32 arg2);
void fn_802A7890(s32 *arg0, u8 *arg1, s32 arg2) {
    void *fn_802939F0();
    void *GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv();
    void *fn_802AF000();
    void *fn_8029A410();
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    u32 SCCheckStatus();
    u8 SCGetSoundMode();
    s32 fn_8035DB30();
    s32 GetRequiredMemSize__Q44nw4r3snd6detail14AxVoiceManagerFi();
    s32 fn_802AF0F0();
    s32 fn_8029A4F0();
    s32 size;
    u8 *cursor, *base;
    u8 mode;
    if (!lbl_805701B0) {
        lbl_805701B0 = 1;
        OSRegisterVersion(lbl_8056F5C8);
        fn_802939F0();
        fn_80293AE0();
        SCInit();
        while (SCCheckStatus() == 1U) {}
        mode = SCGetSoundMode();
        switch (mode) {
        case 0: fn_80294130(fn_802939F0(), 3); break;
        case 1: fn_80294130(fn_802939F0(), 0); break;
        case 2: fn_80294130(fn_802939F0(), 2); break;
        default: fn_80294130(fn_802939F0(), 0); break;
        }
        fn_8029EFE0();
        fn_8029F090();
        cursor = arg1 + arg0[3];
        base = cursor;
        cursor += arg0[1];
        lbl_805701B4 = fn_8035DB30();
        {
            u8 *block = cursor;
            cursor += GetRequiredMemSize__Q44nw4r3snd6detail14AxVoiceManagerFi(GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(), lbl_805701B4);
            size = GetRequiredMemSize__Q44nw4r3snd6detail14AxVoiceManagerFi(GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(), lbl_805701B4);
            Setup__Q44nw4r3snd6detail14AxVoiceManagerFPvUl(GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(), block, size);
        }
        {
            u8 *block = cursor;
            cursor += fn_802AF0F0(fn_802AF000(), lbl_805701B4);
            size = fn_802AF0F0(fn_802AF000(), lbl_805701B4);
            fn_802AF100(fn_802AF000(), block, size);
        }
        fn_8029A4F0(fn_8029A410(), lbl_805701B4);
        size = fn_8029A4F0(fn_8029A410(), lbl_805701B4);
        fn_8029A500(fn_8029A410(), cursor, size);
        fn_8029F370();
        fn_802AC640(lbl_8048C850, arg0[2], arg1, arg0[3]);
        Create__Q44nw4r3snd6detail11SoundThreadFlPvUl(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(), arg0[0], base, arg0[1]);
    }
}

s32 fn_802A7A40(void) {
    extern u8 lbl_805701B0;
    return lbl_805701B0;
}

void fn_802A7A50(void) {
    u32 OSGetTick();
    extern u8 lbl_805701B0;
    u32 start;

    if (lbl_805701B0 != 0) {
        start = OSGetTick();
        while (!isPendingClear()) {
            if ((OSGetTick() - start) / (*(u32 *) 0x800000F8 >> 2) != 0) {
                break;
            }
        }
    }
}

/* ---- was auto/text_802A7AD0.c ---- */

void fn_802A7AD0(void) {
    M2C_UNK __register_global_object(void *, void *, void *);
    M2C_UNK fn_802AC5A0(void *);
    M2C_UNK fn_802AC5C0();
    extern u8 lbl_8048C840[16];
    extern u8 lbl_8048C850[816];
    fn_802AC5A0(lbl_8048C850);
    __register_global_object(lbl_8048C850, fn_802AC5C0, lbl_8048C840);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31B0)(void) = fn_802A7AD0;
#pragma force_active reset

char lbl_80415DB8[70] = "<< NW4R    - SND \tfinal   build: Jun  9 2009 03:24:56 (0x4302_145) >>";

s32 lbl_8056F5C8 = (s32)&lbl_80415DB8;
