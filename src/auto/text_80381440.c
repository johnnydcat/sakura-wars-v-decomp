/* Functions from 0x80381440 to 0x803815AC, a part of text_8037EDD0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */

extern s32 lbl_80570A58,lbl_80570A5C,lbl_80570A64,lbl_80570A68,lbl_8056FAC0;
extern void *lbl_80570A60;

#pragma cplusplus on
class StreamTarget;
typedef s32 (StreamTarget::*StreamMethod)();
class StreamTarget { public: u8 pad[0x3C]; StreamMethod method; };
#pragma cplusplus reset

;
;
;
;
;

#include "stdarg.h"

typedef struct ChainOwner {
    u8 pad0[0x1C];
    struct ChainObj *unk1C;
    struct ChainObj *unk20;
    struct ChainObj *unk24;
} ChainOwner;

typedef struct ChainObj {
    u8 pad0[4];
    s32 flags;
    u8 pad8[0x28];
    struct ChainObj *next;
    struct ChainObj *prev;
    u8 pad38[4];
    ChainOwner *owner;
    u32 unk40;
} ChainObj;

#pragma cplusplus on
struct V2Base68 { virtual void a0(); virtual void a1(); virtual void a2(); u32 p0, p1, p2; };
struct V2Sub68 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); };
struct V2Derived68 : V2Base68, V2Sub68 {};
extern "C" { static inline void CallV2Sub68b10(void *p) { ((V2Derived68 *) p)->b10(); } }
#pragma cplusplus reset

u8 lbl_80439320[];

#pragma cplusplus on

extern "C" s32 lbl_80570A58;
extern "C" s32 lbl_8056FAC0;
extern "C" s32 lbl_80570A5C;
extern "C" void *lbl_80570A60;

#pragma cplusplus reset

s32 fn_803760F0(void);

M2C_UNK fn_8037EEDC(void *arg0, s32 arg1, s32 arg2);

void fn_80381440(s32 arg0) {
    s32 strlen(s32);
    strlen(arg0);
}

void fn_80381444(void *arg0, s32 arg1) {
    M2C_UNK strcpy(void *, s32);
    strcpy(arg0, arg1);
}

void fn_80381448(void) {
    M2C_UNK fn_8021C530();
    fn_8021C530();
}

void fn_803A0434(void *, u32);
extern u8 lbl_8055B6A0[65536];
extern u32 lbl_8056FAC8[2];
/* The SDK's OSInitFastCast() (OSFastCast.h, as in the SS decomp, CC0): GQR2-5 for u8/u16/s8/s16 fast casts.
   mtspr of a GQR has no C form; the SDK itself writes it as inline asm. */
static inline void OSInitFastCast(void) {
    asm {
        li r3, 4
        oris r3, r3, 4
        mtspr 0x392, r3
        li r3, 5
        oris r3, r3, 5
        mtspr 0x393, r3
        li r3, 6
        oris r3, r3, 6
        mtspr 0x394, r3
        li r3, 7
        oris r3, r3, 7
        mtspr 0x395, r3
    }
}

s32 fn_8038144C(void) {
    OSInitFastCast();
    fn_803A0434(lbl_8055B6A0, *(u32 *)((u8 *)lbl_8056FAC8));
    return 1;
}

s32 fn_803814AC(void) {
    M2C_UNK fn_803A0484();
    fn_803A0484();
    return 1;
}

void fn_803814D0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80249700(s32, s32);
    M2C_UNK fn_80249794(s32 *);
    M2C_UNK fn_8037EEDC(void *, s32, s32);
    s32 sp8[4];

    if (arg1 != 0) {
        fn_8037EEDC(sp8, 0, 4);
        sp8[0] = 0;
        fn_80249794(sp8);
    } else {
        fn_80249794(NULL);
    }
    if (arg2 != 0) {
        fn_80249700(0, 0);
    }
}

void fn_80381540(void) {
    M2C_UNK fn_803760F0();
    fn_803760F0();
}

s32 fn_80381544(f32 farg0) {
    return (s32) farg0;
}

void fn_8038155C(void) {
    M2C_UNK __cvt_fp2unsigned();
    __cvt_fp2unsigned();
}

f32 fn_80381560(s32 arg0) {
    return (f32) arg0;
}

f32 fn_80381588(u32 arg0) {
    return (f32) arg0;
}

#pragma cplusplus on

extern "C" u8 lbl_80439724[];
extern "C" u8 lbl_80439778[];
extern "C" s32 lbl_80570AAC;

#pragma push
#pragma force_active on
u32 lbl_8056FAC8[2] = {
    0x00010000, 0
};  /* 0x8056FAC8 size 0x8 */
#pragma pop

#pragma push
#pragma force_active on
u8 lbl_8055B6A0[65536] = {0};  /* 0x8055B6A0 */
#pragma pop

/* globals used across the game: an identity 3x4 matrix (.data 0x804396A0) and a zero 16-byte vector (.bss 0x8056B6A0);
   both sit right where this file's .data/.bss belong (between its neighbours' sections) */
f32 lbl_804396A0[3][4] = { { 1.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 1.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 1.0f, 0.0f } };
u32 lbl_8056B6A0[4];
