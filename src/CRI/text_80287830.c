/* Functions from 0x80287830 to 0x80287C70, a part of text_802813A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80287830: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */

/* MWOBJ_80287: one handle of this module (0xA0 bytes, lbl_8048A048.obj[8]) */
typedef struct MWOBJ_80287 {
    /* 0x00 */ s32 used;
    /* 0x04 */ s32 f4;
    /* 0x08 */ s32 f8;
    /* 0x0C */ s32 fC;
    /* 0x10 */ u8 p10[0x14];
    /* 0x24 */ void *f24;  /* from fn_80287E70, freed by fn_80287EEC */
    /* 0x28 */ s32 f28;
    /* 0x2C */ s32 f2C;
    /* 0x30 */ void *f30;  /* from fn_80287CB8, freed by fn_80287D44 */
    /* 0x34 */ s32 f34;
    /* 0x38 */ u8 *buf[4]; /* four 0x400-byte buffers in the 32-byte aligned work */
    /* 0x48 */ u8 p48[0x8];
    /* 0x50 */ u8 *work;
    /* 0x54 */ s32 worksize;
    /* 0x58 */ s32 f58;
    /* 0x5C */ u8 p5C[0x8];
    /* 0x64 */ s32 f64;
    /* 0x68 */ u8 p68[0x38];
} MWOBJ_80287;

/* LIB_8048A048: this module's library work */
typedef struct LIB_8048A048 {
    /* 0x00 */ s32 nobj;
    /* 0x04 */ s32 maxobj;
    /* 0x08 */ s32 (*errfn)(s32 obj, const char *msg);
    /* 0x0C */ s32 errobj;
    /* 0x10 */ s32 nerr;
    /* 0x14 */ s32 f14;
    /* 0x18 */ MWOBJ_80287 obj[8];
    /* 0x518 */ u8 p518[0x10];
} LIB_8048A048;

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

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

void fn_8024BC5C(void);

void fn_8024BC70(void);

s32 lbl_8048A038 = 0;
s32 lbl_8048A03C = 0;
void *lbl_8048A040 = 0;
s32 lbl_8048A044 = 0;
LIB_8048A048 lbl_8048A048 = {0};

void fn_80287830(void) {
    extern u8 lbl_803D2460[];
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void fn_80289068(void);
    void fn_80287E20(void);
    void fn_80287C70(void);

    if (lbl_8048A038 < 1) {
        lbl_8048A040 = lbl_803D2460;
        memset(&lbl_8048A048, 0, sizeof(lbl_8048A048));
        lbl_8048A048.maxobj = 8;
        lbl_8048A048.f14 = 1;
        ((void (*)(void *))fn_8024BC5C)(&lbl_8048A048);
        fn_80289068();
        fn_80287E20();
        fn_80287C70();
        lbl_8048A03C = 0;
        lbl_8048A038 += 1;
    }
}

void fn_802878BC(void) {
    void fn_80287E6C(void);
    void fn_80287CB4(void);
    void fn_8028906C(void);

    if (lbl_8048A038 > 0) {
        fn_80287E6C();
        fn_80287CB4();
        fn_8028906C();
        fn_8024BC70();
        lbl_8048A038 -= 1;
    }
}

static inline MWOBJ_80287 *FindFree_80287920(void) {
    extern LIB_8048A048 lbl_8048A048;
    MWOBJ_80287 *p = lbl_8048A048.obj;
    s32 i;

    for (i = 0; i < lbl_8048A048.maxobj; i++) {
        if (p->used == 0) {
            return p;
        }
        p++;
    }
    return NULL;
}

static inline s32 CheckSize_80287920(s32 size) {
    return size >= 0x301F;
}

static inline s32 Error2_80287920(s32 arg0, s32 arg1, const char *msg) {
    extern LIB_8048A048 lbl_8048A048;
    s32 (*func)(s32, const char *);
    s32 ret;

    func = lbl_8048A048.errfn;
    ret = lbl_8048A048.errobj;
    lbl_8048A048.nerr++;
    if (func != NULL) {
        return func(ret, msg);
    }
    return ret;
}

static inline void Free_80287920(MWOBJ_80287 *arg0) {
    void fn_80287EEC(s32 *);
    void fn_80287D44(s32 *);
    extern LIB_8048A048 lbl_8048A048;
    s32 *tmp;

    if (arg0 != NULL) {
        s32 *h = arg0->f24;
        tmp = arg0->f30;
        arg0->used = 0;
        fn_80287EEC(h);
        fn_80287D44(tmp);
        lbl_8048A048.nobj -= 1;
    }
}

void fn_8028790C(void *arg0, s32 arg1) {
    extern LIB_8048A048 lbl_8048A048;
    lbl_8048A048.errfn = arg0;
    lbl_8048A048.errobj = arg1;
}

typedef struct Str803D2494 {
    /* 0x000 */ char s0[0x29]; /* "E201194: sfx_InitHn: work size is short." */
    /* 0x029 */ char s29[0x1F]; /* "E201281: SfxZHn: can't create." */
    /* 0x048 */ char s48[0x1F]; /* "E202011: SfxAHn: can't create." */
    /* 0x067 */ u8 pad67[0x5];
} Str803D2494;
s32 fn_80287920(u8 *arg0, s32 arg1) {
    extern LIB_8048A048 lbl_8048A048;
    extern Str803D2494 lbl_803D2494;
    u8 *fn_80287E70(void);
    u8 *fn_80287CB8(void);
    void fn_80287B1C(MWOBJ_80287 *, u8 *, s32);
    MWOBJ_80287 *p;
    u8 *r;

    p = FindFree_80287920();
    if (p == NULL) {
        return (s32)p;
    }
    if (CheckSize_80287920(arg1) != 1) {
        const char *msg = lbl_803D2494.s0;
        Error2_80287920(0, 0, msg);
        return 0;
    }
    fn_80287B1C(p, arg0, arg1);
    r = fn_80287E70();
    if (r == NULL) {
        const char *msg = lbl_803D2494.s29;
        Error2_80287920(0, 0, msg);
        Free_80287920(p);
        return 0;
    }
    p->f24 = r;
    r = fn_80287CB8();
    if (r == NULL) {
        const char *msg = lbl_803D2494.s48;
        Error2_80287920(0, 0, msg);
        Free_80287920(p);
        return 0;
    }
    p->f30 = r;
    lbl_8048A048.nobj += 1;
    return (s32)p;
}
void fn_80287B1C(MWOBJ_80287 *arg0, u8 *arg1, s32 arg2);

void fn_80287B1C(MWOBJ_80287 *arg0, u8 *arg1, s32 arg2) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    u8 *base;

    memset(arg0, 0, sizeof(MWOBJ_80287));
    base = (u8 *)(((u32)arg1 + 0x1F) & ~0x1F);
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f28 = 1;
    arg0->f2C = 0;
    arg0->f34 = 0;
    arg0->buf[0] = base;
    arg0->buf[1] = arg0->buf[0] + 0x400;
    arg0->buf[2] = arg0->buf[1] + 0x400;
    arg0->buf[3] = arg0->buf[2] + 0x400;
    arg0->work = arg1;
    arg0->worksize = arg2;
    arg0->f58 = -1;
    arg0->f64 = 0;
    if (arg0->f28) { arg0->used = 1; } else { return; }
}

void fn_80287BC4(MWOBJ_80287 *arg0) {
    void fn_80287EEC(s32 *);
    void fn_80287D44(s32 *);
    extern LIB_8048A048 lbl_8048A048;
    s32 *b;
    s32 *a;

    if (arg0 != NULL) {
        a = arg0->f24;
        b = arg0->f30;
        arg0->used = 0;
        fn_80287EEC(a);
        fn_80287D44(b);
        lbl_8048A048.nobj -= 1;
    }
}

s32 fn_80287C20(s32 arg0, s32 arg1, s32 arg2) {
    extern LIB_8048A048 lbl_8048A048;
    s32 (*func)(s32, const char *);
    s32 ret;

    func = lbl_8048A048.errfn;
    ret = lbl_8048A048.errobj;
    lbl_8048A048.nerr++;
    if (func != NULL) {
        return func(ret, (const char *)arg2);
    }
    return ret;
}

s32 fn_80287C54(void) {
    extern LIB_8048A048 lbl_8048A048;
    return lbl_8048A048.f14;
}

M2C_UNK *fn_80287C64(void) {
    return (M2C_UNK *) lbl_8048A03C;
}

void fn_80287C70(void);

void fn_80287CB4(void);

u8 * fn_80287CB8(void);

void fn_80287D44(s32 *arg0);

void fn_80287E20(void);

void fn_80287E6C(void);

u8 * fn_80287E70(void);

void fn_80287EEC(s32 *arg0);

void fn_80289068(void);

void fn_8028906C(void);

/* .rodata of this file (0x803D2460-0x803D2500), in ROM order; after the code so that the functions see only their extern declarations */
__declspec(section ".rodata") u8 lbl_803D2460[0x32] = "\nCRI SFX/WII Ver.2.48 Build:Oct 28 2009 11:38:06\n";
__declspec(section ".rodata") Str803D2494 lbl_803D2494 = {
    "E201194: sfx_InitHn: work size is short.",
    "E201281: SfxZHn: can't create.",
    "E202011: SfxAHn: can't create."
};
