/* Functions from 0x80381440 to 0x803815AC, a part of text_8037EDD0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_8056FAC0;
extern void *gIzAfsPartitionList;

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

u8 HyTexCapture_vtbl[];

s32 fn_803760F0(void);

M2C_UNK IzMemSet(void *arg0, s32 arg1, s32 arg2);

#ifdef TARGET_PC
u32 IzStrLen(const char *arg0) {
    __SIZE_TYPE__ strlen(const char *);
    return (u32)strlen(arg0); /* PC: r3 returned (tail call) */
}
#else
void IzStrLen(s32 arg0) {
    s32 strlen(s32);
    strlen(arg0);
}
#endif

#ifdef TARGET_PC
char *IzStrCpy(char *arg0, const char *arg1) {
    char *strcpy(char *, const char *);
    return strcpy(arg0, arg1); /* PC: r3 returned (tail call) */
}
#else
void IzStrCpy(void *arg0, s32 arg1) {
    M2C_UNK strcpy(void *, s32);
    strcpy(arg0, arg1);
}
#endif

#ifdef TARGET_PC
s32 IzStrCmp(const char *arg0, const char *arg1) {
    int strcmp(const char *, const char *);
    return strcmp(arg0, arg1); /* PC: r3/r4 passed through, r3 returned (tail call) */
}
#else
void IzStrCmp(void) {
    M2C_UNK strcmp();
    strcmp();
}
#endif

void IzSys_Init(void *, u32);
extern u8 lbl_8055B6A0[65536];
extern u32 lbl_8056FAC8[2];
/* The SDK's OSInitFastCast() (OSFastCast.h, as in the SS decomp, CC0): GQR2-5 for u8/u16/s8/s16 fast casts.
   mtspr of a GQR has no C form; the SDK itself writes it as inline asm. */
#ifdef TARGET_PC
/* PC: the GQR2-5 quantiser set-up has no host meaning (paired-single code is rewritten in C) */
static inline void OSInitFastCast(void) {
}
#else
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
#endif

s32 IzSystemInit(void) {
    OSInitFastCast();
    IzSys_Init(lbl_8055B6A0, *lbl_8056FAC8);
    return 1;
}

s32 IzSystemExit(void) {
    M2C_UNK IzSys_Exit();
    IzSys_Exit();
    return 1;
}

void fn_803814D0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80249700(s32, s32);
    M2C_UNK fn_80249794(s32 *);
    M2C_UNK IzMemSet(void *, s32, s32);
    s32 sp8[4];

    if (arg1 != 0) {
        IzMemSet(sp8, 0, 4);
        sp8[0] = 0;
        fn_80249794(sp8);
    } else {
        fn_80249794(NULL);
    }
    if (arg2 != 0) {
        fn_80249700(0, 0);
    }
}

#ifdef TARGET_PC
void * fn_80381540(void) { /* PC: callers read r3 */
#else
void fn_80381540(void) {
#endif
    M2C_UNK fn_803760F0();
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)fn_803760F0(); /* PC: the PPC returned its r3 */
#else
    fn_803760F0();
#endif
}

s32 IzFtoI(f32 farg0) {
    return (s32) farg0;
}

#ifdef TARGET_PC
u32 IzFtoU(f64 farg0) {
    u32 __cvt_fp2unsigned(f64);
    return __cvt_fp2unsigned(farg0); /* PC: f1 passed through, r3 returned (tail call) */
}
#else
void IzFtoU(void) {
    M2C_UNK __cvt_fp2unsigned();
    __cvt_fp2unsigned();
}
#endif

f32 IzItoF(s32 arg0) {
    return (f32) arg0;
}

f32 IzUtoF(u32 arg0) {
    return (f32) arg0;
}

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
f32 gIzIdentityMtx[3][4] = { { 1.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 1.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 1.0f, 0.0f } };
u32 lbl_8056B6A0[4];
