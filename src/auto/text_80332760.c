/* Functions from 0x80332760 to 0x80337BC4, a part of text_8032F1C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

const f32 lbl_803D8520 = 0.0f;

M2C_UNK lbl_80425590 = 0x100;
M2C_UNK lbl_80425594 = 0x100;

u8 lbl_804E73F8[0xC] = { 0 };
u8 lbl_804E7404[0xC] = { 0 };
M2C_UNK lbl_804E7410 = 0;
M2C_UNK lbl_804E7414[1] = { 0 };
M2C_UNK lbl_804E7418 = 0;
M2C_UNK lbl_804E741C[1] = { 0 };
s8 lbl_804E7420 = 0;
s8 lbl_804E7421 = 0;
/* this game keeps every TextWriterBase function although nothing calls some of them */
#pragma force_active on

void fn_80336F20(void*,f32*,s32,s32);
M2C_UNK fn_80220720();
M2C_UNK fn_8032F9B0();

typedef struct TextColorBytes32F { u8 r,g,b,a; } TextColorBytes32F;
typedef union TextColor32F { u32 value; TextColorBytes32F c; } TextColor32F;
typedef struct TextState32F {
 TextColor32F colors[8];
 s32 gradient;
 f32 scaleX,scaleY,x,y,z;
 s32 wrapS,wrapT;
 u16 unknown;
 u8 alpha,flag;
 f32 width;
 void *font;
} TextState32F;

#include "stdarg.h"
#include "cls/S8032FA00.h"
/* structs of this unit (struct conversion, hgen) */
/* S80332760: first parameter of fn_80332760 */
#define S80332760_MEMBERS \
    u8 p0[0x4C]; \
    f32 f4C; \
    f32 f50; \
    s32 f54; \
    s32 f58; \
    M2C_UNK *f5C;
typedef struct S80332760 { S80332760_MEMBERS } S80332760;
/* S80332950: first parameter of fn_80332950 */
#define S80332950_MEMBERS \
    u8 p0[0x50]; \
    f32 f50;
typedef struct S80332950 { S80332950_MEMBERS } S80332950;
/* S80332960: first parameter of fn_80332960 */
#define S80332960_MEMBERS \
    u8 p0[0x4C]; \
    f32 f4C;
typedef struct S80332960 { S80332960_MEMBERS } S80332960;
/* S80332970: first parameter of fn_80332970 */
#define S80332970_MEMBERS \
    u8 p0[0x50]; \
    f32 f50;
typedef struct S80332970 { S80332970_MEMBERS } S80332970;
/* S80332980: first parameter of fn_80332980 */
#define S80332980_MEMBERS \
    u8 p0[0x4C]; \
    f32 f4C;
typedef struct S80332980 { S80332980_MEMBERS } S80332980;
/* S80332990: first parameter of fn_80332990 */
#define S80332990_MEMBERS \
    u8 p0[0x54]; \
    s32 f54;
typedef struct S80332990 { S80332990_MEMBERS } S80332990;
/* S803329A0: first parameter of fn_803329A0 */
#define S803329A0_MEMBERS \
    u8 p0[0x54]; \
    s32 f54;
typedef struct S803329A0 { S803329A0_MEMBERS } S803329A0;
/* S803329B0: first parameter of fn_803329B0 */
#define S803329B0_MEMBERS \
    u8 p0[0x58]; \
    s32 f58;
typedef struct S803329B0 { S803329B0_MEMBERS } S803329B0;
/* S803329C0: first parameter of fn_803329C0 */
#define S803329C0_MEMBERS \
    u8 p0[0x58]; \
    s32 f58;
typedef struct S803329C0 { S803329C0_MEMBERS } S803329C0;
/* S803329D0: first parameter of fn_803329D0 */
#define S803329D0_MEMBERS \
    u8 p0[0x5C]; \
    s32 f5C;
typedef struct S803329D0 { S803329D0_MEMBERS } S803329D0;
/* S803329E0: first parameter of fn_803329E0 */
#define S803329E0_MEMBERS \
    u8 p0[0x5C]; \
    M2C_UNK *f5C;
typedef struct S803329E0 { S803329E0_MEMBERS } S803329E0;
/* S803329F0: first parameter of fn_803329F0 */
#define S803329F0_MEMBERS \
    u8 p0[0x5C]; \
    s32 f5C;
typedef struct S803329F0 { S803329F0_MEMBERS } S803329F0;
/* S80332FD0: first parameter of fn_80332FD0 */
#define S80332FD0_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    u16 f40; \
    u8 f42; \
    u8 f43; \
    f32 f44; \
    s32 f48; \
    f32 f4C; \
    f32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C;
typedef struct S80332FD0 { S80332FD0_MEMBERS } S80332FD0;
/* S80333770: first parameter of fn_80333770 */
#define S80333770_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    u16 f40; \
    u8 f42; \
    u8 f43; \
    f32 f44; \
    s32 f48; \
    f32 f4C; \
    f32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C;
typedef struct S80333770 { S80333770_MEMBERS } S80333770;
/* S80333FF0: first parameter of fn_80333FF0 */
#define S80333FF0_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    u8 p24[0x10]; \
    s32 f34; \
    u8 p38[0x8]; \
    u16 f40; \
    u8 f42; \
    u8 f43; \
    f32 f44; \
    s32 f48; \
    f32 f4C; \
    f32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C;
typedef struct S80333FF0 { S80333FF0_MEMBERS } S80333FF0;
/* S80335100: first parameter of fn_80335100 */
#define S80335100_MEMBERS \
    u8 p0[0x58]; \
    s32 f58;
typedef struct S80335100 { S80335100_MEMBERS } S80335100;
/* S80335120: first parameter of fn_80335120 */
#define S80335120_MEMBERS \
    u8 p0[0x4C]; \
    f32 f4C; \
    f32 f50; \
    s32 f54; \
    s32 f58; \
    M2C_UNK *f5C;
typedef struct S80335120 { S80335120_MEMBERS } S80335120;
/* S80335310: first parameter of fn_80335310 */
#define S80335310_MEMBERS \
    u8 p0[0x50]; \
    f32 f50;
typedef struct S80335310 { S80335310_MEMBERS } S80335310;
/* S80335320: first parameter of fn_80335320 */
#define S80335320_MEMBERS \
    u8 p0[0x4C]; \
    f32 f4C;
typedef struct S80335320 { S80335320_MEMBERS } S80335320;
/* S80335330: first parameter of fn_80335330 */
#define S80335330_MEMBERS \
    u8 p0[0x50]; \
    f32 f50;
typedef struct S80335330 { S80335330_MEMBERS } S80335330;
/* S80335340: first parameter of fn_80335340 */
#define S80335340_MEMBERS \
    u8 p0[0x4C]; \
    f32 f4C;
typedef struct S80335340 { S80335340_MEMBERS } S80335340;
/* S80335350: first parameter of fn_80335350 */
#define S80335350_MEMBERS \
    u8 p0[0x54]; \
    s32 f54;
typedef struct S80335350 { S80335350_MEMBERS } S80335350;
/* S80335360: first parameter of fn_80335360 */
#define S80335360_MEMBERS \
    u8 p0[0x54]; \
    s32 f54;
typedef struct S80335360 { S80335360_MEMBERS } S80335360;
/* S80335370: first parameter of fn_80335370 */
#define S80335370_MEMBERS \
    u8 p0[0x58]; \
    s32 f58;
typedef struct S80335370 { S80335370_MEMBERS } S80335370;
/* S80335380: first parameter of fn_80335380 */
#define S80335380_MEMBERS \
    u8 p0[0x58]; \
    s32 f58;
typedef struct S80335380 { S80335380_MEMBERS } S80335380;
/* S80335390: first parameter of fn_80335390 */
#define S80335390_MEMBERS \
    u8 p0[0x5C]; \
    s32 f5C;
typedef struct S80335390 { S80335390_MEMBERS } S80335390;
/* S803353A0: first parameter of fn_803353A0 */
#define S803353A0_MEMBERS \
    u8 p0[0x5C]; \
    M2C_UNK *f5C;
typedef struct S803353A0 { S803353A0_MEMBERS } S803353A0;
/* S803353B0: first parameter of fn_803353B0 */
#define S803353B0_MEMBERS \
    u8 p0[0x5C]; \
    s32 f5C;
typedef struct S803353B0 { S803353B0_MEMBERS } S803353B0;
/* S80335990: first parameter of fn_80335990 */
#define S80335990_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    u16 f40; \
    u8 f42; \
    u8 f43; \
    f32 f44; \
    s32 f48; \
    f32 f4C; \
    f32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C;
typedef struct S80335990 { S80335990_MEMBERS } S80335990;
/* S803369B0: first parameter of fn_803369B0 */
#define S803369B0_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    u8 p24[0x10]; \
    s32 f34; \
    u8 p38[0x8]; \
    u16 f40; \
    u8 f42; \
    u8 f43; \
    f32 f44; \
    s32 f48; \
    f32 f4C; \
    f32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C;
typedef struct S803369B0 { S803369B0_MEMBERS } S803369B0;
/* S80337B00: first parameter of fn_80337B00 */
#define S80337B00_MEMBERS \
    u8 p0[0x58]; \
    s32 f58;
typedef struct S80337B00 { S80337B00_MEMBERS } S80337B00;

#pragma cplusplus on
struct VObj80332 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10();
    virtual s32 s11();
};
#pragma cplusplus reset

#pragma cplusplus on
struct CharIter;
typedef u16 (CharIter::*CharReadFn)();
struct CharIter {
    s32 pos;
    CharReadFn read;
};
struct FontObj80336 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual s32 s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual s32 lineHeight();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual s32 charWidth(u16);
    CharReadFn read;
};
struct Tagger80336 {
    virtual void s0(); virtual void s1(); virtual s32 process(f32 *, u16, void *);
};
#pragma cplusplus reset
typedef struct TagCtx80336 {
    void *printer;
    s32 pos;
    s32 a;
    s32 b;
    s32 c;
} TagCtx80336;

typedef struct {
    s32 head[16];
    u16 unk40;
    u8 unk42, unk43;
    f32 unk44;
    s32 unk48;
    f32 unk4C, unk50;
    s32 unk54, unk58, unk5C;
} Obj80333770;

typedef struct {
    s32 v[16];
} Head80333140;

typedef struct {
    Head80333140 head;
    u16 unk40;
    u8 unk42, unk43;
    f32 unk44;
    s32 unk48;
    f32 unk4C, unk50;
    s32 unk54, unk58, unk5C;
} Obj80333140;

typedef struct { s32 v[2]; } Pair80333CA0;

typedef struct Ctx3BF0 {
    void *printer;
    s32 pos;
    f32 x;
    f32 y;
    s32 flag;
} Ctx3BF0;

#pragma cplusplus on
struct Tagger3BF0 {
    virtual void s0();
    virtual s32 process(u16, Ctx3BF0 *);
};
#pragma cplusplus reset
f32 fn_80334C10(Obj80333770 *,f32 *,f32 *,s32,s32);

/* The SDK's fast float/u16 casts through the paired-single quantiser (GQR3), as in the SS decomp's OSFastCast.h (CC0). */

M2C_UNK fn_8032F620(TextState32F *s);

s32 fn_8032FA00(void *arg0);

f32 fn_80330680(void *arg0);

f32 fn_80330690(void *arg0);

f32 fn_80330850(void *arg0);

s32 fn_803308C0(void *arg0);

f32 fn_803308D0(void *arg0);

f32 fn_803308E0(void *arg0,s32 arg1);

void fn_80330A20(void *arg0, f32 farg0, f32 farg1);

void fn_80330A30(void *arg0, f32 farg0);

void fn_80330A40(void *arg0, f32 farg0);

void fn_80330A50(void *arg0, f32 farg0);

void fn_80330A60(void *arg0, f32 farg0);

f32 fn_80330A70(void *arg0);

f32 fn_80330A80(void *arg0);

void fn_80331CA0(void **arg0);

void * fn_80331CB0(void *arg0, s32 arg1);

void fn_80332200(void **arg0);

void * fn_80332210(void *arg0, s32 arg1);

void *fn_80332760(S80332760 *arg0) {
    M2C_UNK fn_8032F620();
    extern M2C_UNK lbl_804E7414[];
    extern const f32 lbl_803D8520;

    fn_8032F620();
    arg0->f4C = lbl_803D8520;
    arg0->f50 = lbl_803D8520;
    arg0->f54 = 4;
    arg0->f58 = 0;
    arg0->f5C = (M2C_UNK *) lbl_804E7414;
    return arg0;
}

void *fn_803327C0(void *arg0, s32 arg1) {
    M2C_UNK fn_8032F9B0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8032F9B0(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80332820(S8032FA00 *arg0, f32 farg0) {
    void *obj;
    register s32 v;
    f32 t;

    obj = (void *) fn_8032FA00(arg0);
    if (obj != NULL) {
#pragma cplusplus on
        v = ((VObj80332 *) obj)->s11();
#pragma cplusplus reset
    } else {
        v = 0;
    }
    t = (f32) v * fn_80330690(arg0);
    arg0->f50 = farg0 - t;
}

#pragma cplusplus on
struct VObj34 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual s32 slot11();
};
extern "C" f32 fn_803328C0(S8032FA00 *arg0) {
    VObj34 *obj;
    s32 v;
    f32 t;

    obj = (VObj34 *) fn_8032FA00(arg0);
    if (obj != NULL) {
        v = obj->slot11();
    } else {
        v = 0;
    }
    t = (f32) v * fn_80330690(arg0);
    return arg0->f50 + t;
}
#pragma cplusplus reset

void fn_80332950(S80332950 *arg0, f32 farg0) {
    arg0->f50 = farg0;
}

void fn_80332960(S80332960 *arg0, f32 farg0) {
    arg0->f4C = farg0;
}

f32 fn_80332970(S80332970 *arg0) {
    return arg0->f50;
}

f32 fn_80332980(S80332980 *arg0) {
    return arg0->f4C;
}

void fn_80332990(S80332990 *arg0, s32 arg1) {
    arg0->f54 = arg1;
}

s32 fn_803329A0(S803329A0 *arg0) {
    return arg0->f54;
}

void fn_803329B0(S803329B0 *arg0, s32 arg1) {
    arg0->f58 = arg1;
}

s32 fn_803329C0(S803329C0 *arg0) {
    return arg0->f58;
}

void fn_803329D0(S803329D0 *arg0, s32 arg1) {
    arg0->f5C = arg1;
}

void fn_803329E0(S803329E0 *arg0) {
    extern M2C_UNK lbl_804E7414[];

    arg0->f5C = (M2C_UNK *) lbl_804E7414;
}

s32 fn_803329F0(S803329F0 *arg0) {
    return arg0->f5C;
}

f32 fn_80332A00(const Obj80333770 *arg0, char *fmt, ...) {
M2C_UNK vsnprintf();
extern M2C_UNK lbl_80425590;
extern M2C_UNK lbl_804E7410;
extern const f32 lbl_803D8520;
M2C_UNK fn_80334540();
f32 rect[4];
va_list ap;
Obj80333770 obj;
s32 v58;
s32 v0;
s32 v5C;
s32 v54;
f32 v50;
f32 v4C;
s32 v48;
f32 v44;
s32 v43;
s32 v42;
s32 v40;
s32 v15;
s32 v14;
s32 v13;
s32 v12;
s32 v11;
s32 v10;
s32 v9;
s32 v8;
s32 v7;
s32 v6;
s32 v5;
s32 v4;
s32 v3;
s32 v2;
s32 v1;
s32 len;
char *buf;
rect[0] = lbl_803D8520;
rect[1] = lbl_803D8520;
rect[2] = lbl_803D8520;
rect[3] = lbl_803D8520;
__builtin_va_info(&ap);
if (lbl_804E7410 != 0) { buf = (char *)lbl_804E7410; } else { buf = (char *)__alloca(lbl_80425590); }
len = vsnprintf(buf, lbl_80425590, fmt, ap);
v0 = arg0->head[0];
v1 = arg0->head[1];
v2 = arg0->head[2];
v3 = arg0->head[3];
v4 = arg0->head[4];
v5 = arg0->head[5];
v6 = arg0->head[6];
v7 = arg0->head[7];
v8 = arg0->head[8];
v9 = arg0->head[9];
v10 = arg0->head[10];
v11 = arg0->head[11];
v12 = arg0->head[12];
v13 = arg0->head[13];
v14 = arg0->head[14];
v15 = arg0->head[15];
v40 = arg0->unk40;
v42 = arg0->unk42;
v43 = arg0->unk43;
v44 = arg0->unk44;
v48 = arg0->unk48;
v4C = arg0->unk4C;
v50 = arg0->unk50;
v54 = arg0->unk54;
v58 = arg0->unk58;
v5C = arg0->unk5C;
obj.head[0] = v0;
obj.head[1] = v1;
obj.head[2] = v2;
obj.head[3] = v3;
obj.head[4] = v4;
obj.head[5] = v5;
obj.head[6] = v6;
obj.head[7] = v7;
obj.head[8] = v8;
obj.head[9] = v9;
obj.head[10] = v10;
obj.head[11] = v11;
obj.head[12] = v12;
obj.head[13] = v13;
obj.head[14] = v14;
obj.head[15] = v15;
obj.unk40 = v40;
obj.unk42 = v42;
obj.unk43 = v43;
obj.unk44 = v44;
obj.unk48 = v48;
obj.unk4C = v4C;
obj.unk50 = v50;
obj.unk54 = v54;
obj.unk58 = v58;
obj.unk5C = v5C;
fn_80334540(&obj, rect, buf, len);
fn_8032F9B0(&obj, 0);
return rect[2] - rect[0];
}

f32 fn_80332C00(const Obj80333770 *arg0, char *fmt, ...) {
M2C_UNK vsnprintf();
extern M2C_UNK lbl_80425590;
extern M2C_UNK lbl_804E7410;
extern const f32 lbl_803D8520;
M2C_UNK fn_80334540();
f32 rect[4];
va_list ap;
Obj80333770 obj;
s32 v58;
s32 v0;
s32 v5C;
s32 v54;
f32 v50;
f32 v4C;
s32 v48;
f32 v44;
s32 v43;
s32 v42;
s32 v40;
s32 v15;
s32 v14;
s32 v13;
s32 v12;
s32 v11;
s32 v10;
s32 v9;
s32 v8;
s32 v7;
s32 v6;
s32 v5;
s32 v4;
s32 v3;
s32 v2;
s32 v1;
s32 len;
char *buf;
rect[0] = lbl_803D8520;
rect[1] = lbl_803D8520;
rect[2] = lbl_803D8520;
rect[3] = lbl_803D8520;
__builtin_va_info(&ap);
if (lbl_804E7410 != 0) { buf = (char *)lbl_804E7410; } else { buf = (char *)__alloca(lbl_80425590); }
len = vsnprintf(buf, lbl_80425590, fmt, ap);
v0 = arg0->head[0];
v1 = arg0->head[1];
v2 = arg0->head[2];
v3 = arg0->head[3];
v4 = arg0->head[4];
v5 = arg0->head[5];
v6 = arg0->head[6];
v7 = arg0->head[7];
v8 = arg0->head[8];
v9 = arg0->head[9];
v10 = arg0->head[10];
v11 = arg0->head[11];
v12 = arg0->head[12];
v13 = arg0->head[13];
v14 = arg0->head[14];
v15 = arg0->head[15];
v40 = arg0->unk40;
v42 = arg0->unk42;
v43 = arg0->unk43;
v44 = arg0->unk44;
v48 = arg0->unk48;
v4C = arg0->unk4C;
v50 = arg0->unk50;
v54 = arg0->unk54;
v58 = arg0->unk58;
v5C = arg0->unk5C;
obj.head[0] = v0;
obj.head[1] = v1;
obj.head[2] = v2;
obj.head[3] = v3;
obj.head[4] = v4;
obj.head[5] = v5;
obj.head[6] = v6;
obj.head[7] = v7;
obj.head[8] = v8;
obj.head[9] = v9;
obj.head[10] = v10;
obj.head[11] = v11;
obj.head[12] = v12;
obj.head[13] = v13;
obj.head[14] = v14;
obj.head[15] = v15;
obj.unk40 = v40;
obj.unk42 = v42;
obj.unk43 = v43;
obj.unk44 = v44;
obj.unk48 = v48;
obj.unk4C = v4C;
obj.unk50 = v50;
obj.unk54 = v54;
obj.unk58 = v58;
obj.unk5C = v5C;
fn_80334540(&obj, rect, buf, len);
fn_8032F9B0(&obj, 0);
return rect[3] - rect[1];
}

void fn_80332E00(const Obj80333770 *arg0, s32 arg1, char *fmt, ...) {
M2C_UNK vsnprintf();
extern M2C_UNK lbl_80425590;
extern M2C_UNK lbl_804E7410;
M2C_UNK fn_80334540();
va_list ap;
Obj80333770 obj;
s32 len;
char *buf;
__builtin_va_info(&ap);
if (lbl_804E7410 != 0) { buf = (char *)lbl_804E7410; } else { buf = (char *)__alloca(lbl_80425590); }
len = vsnprintf(buf, lbl_80425590, fmt, ap);
obj.head[0] = arg0->head[0];
obj.head[1] = arg0->head[1];
obj.head[2] = arg0->head[2];
obj.head[3] = arg0->head[3];
obj.head[4] = arg0->head[4];
obj.head[5] = arg0->head[5];
obj.head[6] = arg0->head[6];
obj.head[7] = arg0->head[7];
obj.head[8] = arg0->head[8];
obj.head[9] = arg0->head[9];
obj.head[10] = arg0->head[10];
obj.head[11] = arg0->head[11];
obj.head[12] = arg0->head[12];
obj.head[13] = arg0->head[13];
obj.head[14] = arg0->head[14];
obj.head[15] = arg0->head[15];
obj.unk40 = arg0->unk40;
obj.unk42 = arg0->unk42;
obj.unk43 = arg0->unk43;
obj.unk44 = arg0->unk44;
obj.unk48 = arg0->unk48;
obj.unk4C = arg0->unk4C;
obj.unk50 = arg0->unk50;
obj.unk54 = arg0->unk54;
obj.unk58 = arg0->unk58;
obj.unk5C = arg0->unk5C;
fn_80334540(&obj, arg1, buf, len);
fn_8032F9B0(&obj, 0);
}

void fn_80332FD0(Obj80333770 *arg0, s32 arg1, char *fmt, void *ap) {
M2C_UNK vsnprintf();
extern M2C_UNK lbl_80425590;
extern M2C_UNK lbl_804E7410;
M2C_UNK fn_80334540();
s32 obj[24];
s32 len;
s32 v5C;
s32 v58;
s32 v54;
f32 v50;
f32 v4C;
s32 v48;
f32 v44;
s32 v43;
s32 v42;
s32 v40;
s32 v15;
s32 v14;
s32 v13;
s32 v12;
s32 v11;
s32 v10;
s32 v9;
s32 v8;
s32 v7;
s32 v6;
s32 v5;
s32 v4;
s32 v3;
s32 v2;
s32 v1;
s32 v0;
char *buf;
if (lbl_804E7410 != 0) { buf = (char *)lbl_804E7410; } else { buf = (char *)__alloca(lbl_80425590); }
len = vsnprintf(buf, lbl_80425590, fmt, ap);
v0 = M2C_FIELD(arg0, volatile s32 *, 0);
v1 = M2C_FIELD(arg0, volatile s32 *, 4);
v2 = M2C_FIELD(arg0, volatile s32 *, 8);
v3 = M2C_FIELD(arg0, volatile s32 *, 12);
v4 = M2C_FIELD(arg0, volatile s32 *, 16);
v5 = M2C_FIELD(arg0, volatile s32 *, 20);
v6 = M2C_FIELD(arg0, volatile s32 *, 24);
v7 = M2C_FIELD(arg0, volatile s32 *, 28);
v8 = M2C_FIELD(arg0, volatile s32 *, 32);
v9 = M2C_FIELD(arg0, volatile s32 *, 36);
v10 = M2C_FIELD(arg0, volatile s32 *, 40);
v11 = M2C_FIELD(arg0, volatile s32 *, 44);
v12 = M2C_FIELD(arg0, volatile s32 *, 48);
v13 = M2C_FIELD(arg0, volatile s32 *, 52);
v14 = M2C_FIELD(arg0, volatile s32 *, 56);
v15 = M2C_FIELD(arg0, volatile s32 *, 60);
v40 = M2C_FIELD(arg0, volatile u16 *, 64);
v42 = M2C_FIELD(arg0, volatile u8 *, 66);
v43 = M2C_FIELD(arg0, volatile u8 *, 67);
v44 = M2C_FIELD(arg0, volatile f32 *, 68);
v48 = M2C_FIELD(arg0, volatile s32 *, 72);
v4C = M2C_FIELD(arg0, volatile f32 *, 76);
v50 = M2C_FIELD(arg0, volatile f32 *, 80);
v54 = M2C_FIELD(arg0, volatile s32 *, 84);
v58 = M2C_FIELD(arg0, volatile s32 *, 88);
v5C = M2C_FIELD(arg0, volatile s32 *, 92);
M2C_FIELD(obj, volatile s32 *, 0) = v0;
M2C_FIELD(obj, volatile s32 *, 4) = v1;
M2C_FIELD(obj, volatile s32 *, 8) = v2;
M2C_FIELD(obj, volatile s32 *, 12) = v3;
M2C_FIELD(obj, volatile s32 *, 16) = v4;
M2C_FIELD(obj, volatile s32 *, 20) = v5;
M2C_FIELD(obj, volatile s32 *, 24) = v6;
M2C_FIELD(obj, volatile s32 *, 28) = v7;
M2C_FIELD(obj, volatile s32 *, 32) = v8;
M2C_FIELD(obj, volatile s32 *, 36) = v9;
M2C_FIELD(obj, volatile s32 *, 40) = v10;
M2C_FIELD(obj, volatile s32 *, 44) = v11;
M2C_FIELD(obj, volatile s32 *, 48) = v12;
M2C_FIELD(obj, volatile s32 *, 52) = v13;
M2C_FIELD(obj, volatile s32 *, 56) = v14;
M2C_FIELD(obj, volatile s32 *, 60) = v15;
M2C_FIELD(obj, volatile u16 *, 64) = v40;
M2C_FIELD(obj, volatile u8 *, 66) = v42;
M2C_FIELD(obj, volatile u8 *, 67) = v43;
M2C_FIELD(obj, volatile f32 *, 68) = v44;
M2C_FIELD(obj, volatile s32 *, 72) = v48;
M2C_FIELD(obj, volatile f32 *, 76) = v4C;
M2C_FIELD(obj, volatile f32 *, 80) = v50;
M2C_FIELD(obj, volatile s32 *, 84) = v54;
M2C_FIELD(obj, volatile s32 *, 88) = v58;
M2C_FIELD(obj, volatile s32 *, 92) = v5C;
fn_80334540(obj, arg1, buf, len);
fn_8032F9B0(obj, 0);
}

f32 fn_80333140(const Obj80333140 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80334540();
    extern const f32 lbl_803D8520;
    M2C_UNK fn_8032F9B0();
    Obj80333140 obj;
    f32 rect[4];
    f32 zero;
    zero = lbl_803D8520;
    rect[0] = zero;
    rect[1] = zero;
    rect[2] = zero;
    rect[3] = zero;
    obj.head = arg0->head;
    obj.unk40 = arg0->unk40;
    obj.unk42 = arg0->unk42;
    obj.unk43 = arg0->unk43;
    obj.unk44 = arg0->unk44;
    obj.unk48 = arg0->unk48;
    obj.unk4C = arg0->unk4C;
    obj.unk50 = arg0->unk50;
    obj.unk54 = arg0->unk54;
    obj.unk58 = arg0->unk58;
    obj.unk5C = arg0->unk5C;
    fn_80334540(&obj, rect, arg1, arg2);
    fn_8032F9B0(&obj, 0);
    return rect[2] - rect[0];
}

f32 fn_80333280(const Obj80333770 *arg0, char *arg1) {
    M2C_UNK fn_80334540();
    M2C_UNK fn_8032F9B0();
    extern const f32 lbl_803D8520;
    f32 f[4];
    Obj80333770 obj;
    s32 len;
    s32 i;
    M2C_UNK strlen();
    len = strlen(arg1);
    f[0] = lbl_803D8520;
    f[1] = lbl_803D8520;
    f[2] = lbl_803D8520;
    f[3] = lbl_803D8520;
    obj.head[0] = arg0->head[0];
    obj.head[1] = arg0->head[1];
    obj.head[2] = arg0->head[2];
    obj.head[3] = arg0->head[3];
    obj.head[4] = arg0->head[4];
    obj.head[5] = arg0->head[5];
    obj.head[6] = arg0->head[6];
    obj.head[7] = arg0->head[7];
    obj.head[8] = arg0->head[8];
    obj.head[9] = arg0->head[9];
    obj.head[10] = arg0->head[10];
    obj.head[11] = arg0->head[11];
    obj.head[12] = arg0->head[12];
    obj.head[13] = arg0->head[13];
    obj.head[14] = arg0->head[14];
    obj.head[15] = arg0->head[15];
    obj.unk40 = arg0->unk40;
    obj.unk42 = arg0->unk42;
    obj.unk43 = arg0->unk43;
    obj.unk44 = arg0->unk44;
    obj.unk48 = arg0->unk48;
    obj.unk4C = arg0->unk4C;
    obj.unk50 = arg0->unk50;
    obj.unk54 = arg0->unk54;
    obj.unk58 = arg0->unk58;
    obj.unk5C = arg0->unk5C;
    fn_80334540(&obj, f, arg1, len);
    fn_8032F9B0(&obj, 0);
    return f[2] - f[0];
}

f32 fn_803333D0(const Obj80333140 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80334540(void *, f32 *, s32, s32);
    extern const f32 lbl_803D8520;
    Obj80333140 obj;
    f32 rect[4];
    f32 zero;
    zero = lbl_803D8520;
    rect[0] = zero;
    rect[1] = zero;
    rect[2] = zero;
    rect[3] = zero;
    obj.head = arg0->head;
    obj.unk40 = arg0->unk40;
    obj.unk42 = arg0->unk42;
    obj.unk43 = arg0->unk43;
    obj.unk44 = arg0->unk44;
    obj.unk48 = arg0->unk48;
    obj.unk4C = arg0->unk4C;
    obj.unk50 = arg0->unk50;
    obj.unk54 = arg0->unk54;
    obj.unk58 = arg0->unk58;
    obj.unk5C = arg0->unk5C;
    fn_80334540(&obj, rect, arg1, arg2);
    fn_8032F9B0(&obj, 0);
    return rect[3] - rect[1];
}

f32 fn_80333510(const Obj80333770 *arg0, char *arg1) {
    M2C_UNK fn_80334540();
    M2C_UNK fn_8032F9B0();
    M2C_UNK strlen();
    extern const f32 lbl_803D8520;
    f32 f[4];
    Obj80333770 obj;
    s32 len;
    len = strlen(arg1);
    f[0] = lbl_803D8520;
    f[1] = lbl_803D8520;
    f[2] = lbl_803D8520;
    f[3] = lbl_803D8520;
    obj.head[0] = arg0->head[0];
    obj.head[1] = arg0->head[1];
    obj.head[2] = arg0->head[2];
    obj.head[3] = arg0->head[3];
    obj.head[4] = arg0->head[4];
    obj.head[5] = arg0->head[5];
    obj.head[6] = arg0->head[6];
    obj.head[7] = arg0->head[7];
    obj.head[8] = arg0->head[8];
    obj.head[9] = arg0->head[9];
    obj.head[10] = arg0->head[10];
    obj.head[11] = arg0->head[11];
    obj.head[12] = arg0->head[12];
    obj.head[13] = arg0->head[13];
    obj.head[14] = arg0->head[14];
    obj.head[15] = arg0->head[15];
    obj.unk40 = arg0->unk40;
    obj.unk42 = arg0->unk42;
    obj.unk43 = arg0->unk43;
    obj.unk44 = arg0->unk44;
    obj.unk48 = arg0->unk48;
    obj.unk4C = arg0->unk4C;
    obj.unk50 = arg0->unk50;
    obj.unk54 = arg0->unk54;
    obj.unk58 = arg0->unk58;
    obj.unk5C = arg0->unk5C;
    fn_80334540(&obj, f, arg1, len);
    fn_8032F9B0(&obj, 0);
    return f[3] - f[1];
}

#pragma push
#pragma scheduling off

void fn_80333660(Obj80333770 *arg0,f32 *out,s32 text,s32 count){
M2C_UNK fn_80334540();
Obj80333770 obj;
Obj80333770 *copy;
s32 v5C;
s32 v58;
s32 v54;
f32 v50;
f32 v4C;
s32 v48;
f32 v44;
u8 v43;
u8 v42;
u16 v40;
s32 h15;
s32 h14;
s32 h13;
s32 h12;
s32 h11;
s32 h10;
s32 h9;
s32 h8;
s32 h7;
s32 h6;
s32 h5;
s32 h4;
s32 h3;
s32 h2;
s32 h1;
s32 h0;
h0=arg0->head[0];
h1=arg0->head[1];
h2=arg0->head[2];
h3=arg0->head[3];
h4=arg0->head[4];
h5=arg0->head[5];
h6=arg0->head[6];
h7=arg0->head[7];
h8=arg0->head[8];
h9=arg0->head[9];
h10=arg0->head[10];
h11=arg0->head[11];
h12=arg0->head[12];
h13=arg0->head[13];
h14=arg0->head[14];
h15=arg0->head[15];
v40=arg0->unk40;
v42=arg0->unk42;
v43=arg0->unk43;
v44=arg0->unk44;
v48=arg0->unk48;
v4C=arg0->unk4C;
v50=arg0->unk50;
v54=arg0->unk54;
v58=arg0->unk58;
v5C=arg0->unk5C;
copy=&obj;
obj.head[0]=h0;
obj.head[1]=h1;
obj.head[2]=h2;
obj.head[3]=h3;
obj.head[4]=h4;
obj.head[5]=h5;
obj.head[6]=h6;
obj.head[7]=h7;
obj.head[8]=h8;
obj.head[9]=h9;
obj.head[10]=h10;
obj.head[11]=h11;
obj.head[12]=h12;
obj.head[13]=h13;
obj.head[14]=h14;
obj.head[15]=h15;
obj.unk40=v40;
obj.unk42=v42;
obj.unk43=v43;
obj.unk44=v44;
obj.unk48=v48;
obj.unk4C=v4C;
obj.unk50=v50;
obj.unk54=v54;
obj.unk58=v58;
obj.unk5C=v5C;
fn_80334540(copy,out,text,count);
fn_8032F9B0(&obj,0);
}
#pragma pop

void fn_80333770(void *arg0, s32 arg1, char *arg2) {
M2C_UNK strlen();
M2C_UNK fn_80334540();
s32 obj[24];
s32 len;
s32 v5C;
s32 v58;
s32 v54;
f32 v50;
f32 v4C;
s32 v48;
f32 v44;
s32 v43;
s32 v42;
s32 v40;
s32 v15;
s32 v14;
s32 v13;
s32 v12;
s32 v11;
s32 v10;
s32 v9;
s32 v8;
s32 v7;
s32 v6;
s32 v5;
s32 v4;
s32 v3;
s32 v2;
s32 v1;
s32 v0;
len = strlen(arg2);
v0 = M2C_FIELD(arg0, volatile s32 *, 0);
v1 = M2C_FIELD(arg0, volatile s32 *, 4);
v2 = M2C_FIELD(arg0, volatile s32 *, 8);
v3 = M2C_FIELD(arg0, volatile s32 *, 12);
v4 = M2C_FIELD(arg0, volatile s32 *, 16);
v5 = M2C_FIELD(arg0, volatile s32 *, 20);
v6 = M2C_FIELD(arg0, volatile s32 *, 24);
v7 = M2C_FIELD(arg0, volatile s32 *, 28);
v8 = M2C_FIELD(arg0, volatile s32 *, 32);
v9 = M2C_FIELD(arg0, volatile s32 *, 36);
v10 = M2C_FIELD(arg0, volatile s32 *, 40);
v11 = M2C_FIELD(arg0, volatile s32 *, 44);
v12 = M2C_FIELD(arg0, volatile s32 *, 48);
v13 = M2C_FIELD(arg0, volatile s32 *, 52);
v14 = M2C_FIELD(arg0, volatile s32 *, 56);
v15 = M2C_FIELD(arg0, volatile s32 *, 60);
v40 = M2C_FIELD(arg0, volatile u16 *, 64);
v42 = M2C_FIELD(arg0, volatile u8 *, 66);
v43 = M2C_FIELD(arg0, volatile u8 *, 67);
v44 = M2C_FIELD(arg0, volatile f32 *, 68);
v48 = M2C_FIELD(arg0, volatile s32 *, 72);
v4C = M2C_FIELD(arg0, volatile f32 *, 76);
v50 = M2C_FIELD(arg0, volatile f32 *, 80);
v54 = M2C_FIELD(arg0, volatile s32 *, 84);
v58 = M2C_FIELD(arg0, volatile s32 *, 88);
v5C = M2C_FIELD(arg0, volatile s32 *, 92);
M2C_FIELD(obj, volatile s32 *, 0) = v0;
M2C_FIELD(obj, volatile s32 *, 4) = v1;
M2C_FIELD(obj, volatile s32 *, 8) = v2;
M2C_FIELD(obj, volatile s32 *, 12) = v3;
M2C_FIELD(obj, volatile s32 *, 16) = v4;
M2C_FIELD(obj, volatile s32 *, 20) = v5;
M2C_FIELD(obj, volatile s32 *, 24) = v6;
M2C_FIELD(obj, volatile s32 *, 28) = v7;
M2C_FIELD(obj, volatile s32 *, 32) = v8;
M2C_FIELD(obj, volatile s32 *, 36) = v9;
M2C_FIELD(obj, volatile s32 *, 40) = v10;
M2C_FIELD(obj, volatile s32 *, 44) = v11;
M2C_FIELD(obj, volatile s32 *, 48) = v12;
M2C_FIELD(obj, volatile s32 *, 52) = v13;
M2C_FIELD(obj, volatile s32 *, 56) = v14;
M2C_FIELD(obj, volatile s32 *, 60) = v15;
M2C_FIELD(obj, volatile u16 *, 64) = v40;
M2C_FIELD(obj, volatile u8 *, 66) = v42;
M2C_FIELD(obj, volatile u8 *, 67) = v43;
M2C_FIELD(obj, volatile f32 *, 68) = v44;
M2C_FIELD(obj, volatile s32 *, 72) = v48;
M2C_FIELD(obj, volatile f32 *, 76) = v4C;
M2C_FIELD(obj, volatile f32 *, 80) = v50;
M2C_FIELD(obj, volatile s32 *, 84) = v54;
M2C_FIELD(obj, volatile s32 *, 88) = v58;
M2C_FIELD(obj, volatile s32 *, 92) = v5C;
fn_80334540(obj, arg1, arg2, len);
fn_8032F9B0(obj, 0);
}

f32 fn_803338A0(S8032FA00 *arg0, char *fmt, ...) {
    f32 fn_80334660();
    M2C_UNK vsnprintf();
    extern M2C_UNK lbl_80425590;
    extern M2C_UNK lbl_804E7410;
    va_list ap;
    Obj80333770 obj;
    f32 y;
    f32 ret;
    s32 len;
    char *buf;

    __builtin_va_info(&ap);
    if (lbl_804E7410 != 0) { buf = (char *)lbl_804E7410; } else { buf = (char *)__alloca(lbl_80425590); }
    len = vsnprintf(buf, lbl_80425590, fmt, ap);
    M2C_FIELD(&obj, s32 *, 0) = arg0->f0;
    M2C_FIELD(&obj, s32 *, 4) = arg0->f4;
    M2C_FIELD(&obj, s32 *, 8) = arg0->f8;
    M2C_FIELD(&obj, s32 *, 12) = arg0->fC;
    M2C_FIELD(&obj, s32 *, 16) = arg0->f10;
    M2C_FIELD(&obj, s32 *, 20) = arg0->f14;
    M2C_FIELD(&obj, s32 *, 24) = arg0->f18;
    M2C_FIELD(&obj, s32 *, 28) = arg0->f1C;
    M2C_FIELD(&obj, s32 *, 32) = arg0->f20;
    M2C_FIELD(&obj, Pair80333CA0 *, 36) = M2C_FIELD(arg0, Pair80333CA0 *, 36);
    M2C_FIELD(&obj, Pair80333CA0 *, 44) = M2C_FIELD(arg0, Pair80333CA0 *, 44);
    M2C_FIELD(&obj, s32 *, 52) = arg0->f34;
    M2C_FIELD(&obj, Pair80333CA0 *, 56) = M2C_FIELD(arg0, Pair80333CA0 *, 56);
    M2C_FIELD(&obj, u16 *, 64) = arg0->f40;
    M2C_FIELD(&obj, u8 *, 66) = arg0->f42;
    M2C_FIELD(&obj, u8 *, 67) = arg0->f43;
    M2C_FIELD(&obj, f32 *, 68) = arg0->f44;
    M2C_FIELD(&obj, s32 *, 72) = arg0->f48;
    M2C_FIELD(&obj, f32 *, 76) = arg0->f4C;
    M2C_FIELD(&obj, f32 *, 80) = arg0->f50;
    M2C_FIELD(&obj, s32 *, 84) = arg0->f54;
    M2C_FIELD(&obj, s32 *, 88) = arg0->f58;
    M2C_FIELD(&obj, s32 *, 92) = arg0->f5C;
    ret = fn_80334660(&obj, buf, len, arg0->f38);
    y = fn_80330A80(&obj);
    fn_80330A20(arg0, fn_80330A70(&obj), y);
    fn_8032F9B0(&obj, 0);
    return ret;
}

f32 fn_80333AD0(S8032FA00 *arg0, char *arg1, void *arg2) {
    f32 fn_80334660();
    M2C_UNK vsnprintf();
    extern M2C_UNK lbl_80425590;
    extern M2C_UNK lbl_804E7410;
    Obj80333770 obj;
    f32 y;
    f32 ret;
    s32 len;
    char *buf;

    if (lbl_804E7410 != 0) { buf = (char *)lbl_804E7410; } else { buf = (char *)__alloca(lbl_80425590); }
    len = vsnprintf(buf, lbl_80425590, arg1, arg2);
    M2C_FIELD(&obj, s32 *, 0) = arg0->f0;
    M2C_FIELD(&obj, s32 *, 4) = arg0->f4;
    M2C_FIELD(&obj, s32 *, 8) = arg0->f8;
    M2C_FIELD(&obj, s32 *, 12) = arg0->fC;
    M2C_FIELD(&obj, s32 *, 16) = arg0->f10;
    M2C_FIELD(&obj, s32 *, 20) = arg0->f14;
    M2C_FIELD(&obj, s32 *, 24) = arg0->f18;
    M2C_FIELD(&obj, s32 *, 28) = arg0->f1C;
    M2C_FIELD(&obj, s32 *, 32) = arg0->f20;
    M2C_FIELD(&obj, Pair80333CA0 *, 36) = M2C_FIELD(arg0, Pair80333CA0 *, 36);
    M2C_FIELD(&obj, Pair80333CA0 *, 44) = M2C_FIELD(arg0, Pair80333CA0 *, 44);
    M2C_FIELD(&obj, s32 *, 52) = arg0->f34;
    M2C_FIELD(&obj, Pair80333CA0 *, 56) = M2C_FIELD(arg0, Pair80333CA0 *, 56);
    M2C_FIELD(&obj, u16 *, 64) = arg0->f40;
    M2C_FIELD(&obj, u8 *, 66) = arg0->f42;
    M2C_FIELD(&obj, u8 *, 67) = arg0->f43;
    M2C_FIELD(&obj, f32 *, 68) = arg0->f44;
    M2C_FIELD(&obj, s32 *, 72) = arg0->f48;
    M2C_FIELD(&obj, f32 *, 76) = arg0->f4C;
    M2C_FIELD(&obj, f32 *, 80) = arg0->f50;
    M2C_FIELD(&obj, s32 *, 84) = arg0->f54;
    M2C_FIELD(&obj, s32 *, 88) = arg0->f58;
    M2C_FIELD(&obj, s32 *, 92) = arg0->f5C;
    ret = fn_80334660(&obj, buf, len, arg0->f38);
    y = fn_80330A80(&obj);
    fn_80330A20(arg0, fn_80330A70(&obj), y);
    fn_8032F9B0(&obj, 0);
    return ret;
}

f32 fn_80333CA0(S8032FA00 *arg0, s32 arg1, s32 arg2) {
f32 fn_80334660();
Obj80333770 obj;
f32 y;
f32 ret;
M2C_FIELD(&obj, s32 *, 0) = arg0->f0;
M2C_FIELD(&obj, s32 *, 4) = arg0->f4;
M2C_FIELD(&obj, s32 *, 8) = arg0->f8;
M2C_FIELD(&obj, s32 *, 12) = arg0->fC;
M2C_FIELD(&obj, s32 *, 16) = arg0->f10;
M2C_FIELD(&obj, s32 *, 20) = arg0->f14;
M2C_FIELD(&obj, s32 *, 24) = arg0->f18;
M2C_FIELD(&obj, s32 *, 28) = arg0->f1C;
M2C_FIELD(&obj, s32 *, 32) = arg0->f20;
M2C_FIELD(&obj, Pair80333CA0 *, 36) = M2C_FIELD(arg0, Pair80333CA0 *, 36);
M2C_FIELD(&obj, Pair80333CA0 *, 44) = M2C_FIELD(arg0, Pair80333CA0 *, 44);
M2C_FIELD(&obj, s32 *, 52) = arg0->f34;
M2C_FIELD(&obj, Pair80333CA0 *, 56) = M2C_FIELD(arg0, Pair80333CA0 *, 56);
M2C_FIELD(&obj, u16 *, 64) = arg0->f40;
M2C_FIELD(&obj, u8 *, 66) = arg0->f42;
M2C_FIELD(&obj, u8 *, 67) = arg0->f43;
M2C_FIELD(&obj, f32 *, 68) = arg0->f44;
M2C_FIELD(&obj, s32 *, 72) = arg0->f48;
M2C_FIELD(&obj, f32 *, 76) = arg0->f4C;
M2C_FIELD(&obj, f32 *, 80) = arg0->f50;
M2C_FIELD(&obj, s32 *, 84) = arg0->f54;
M2C_FIELD(&obj, s32 *, 88) = arg0->f58;
M2C_FIELD(&obj, s32 *, 92) = arg0->f5C;
ret = fn_80334660(&obj, arg1, arg2);
y = fn_80330A80(&obj);
fn_80330A20(arg0, fn_80330A70(&obj), y);
fn_8032F9B0(&obj, 0);
return ret;
}

f32 fn_80333E00(S8032FA00 *arg0, char *arg1) {
    f32 fn_80334660();
    M2C_UNK strlen();
    Obj80333770 obj;
    f32 y;
    f32 ret;
    s32 len;

    len = strlen(arg1);
    M2C_FIELD(&obj, s32 *, 0) = arg0->f0;
    M2C_FIELD(&obj, s32 *, 4) = arg0->f4;
    M2C_FIELD(&obj, s32 *, 8) = arg0->f8;
    M2C_FIELD(&obj, s32 *, 12) = arg0->fC;
    M2C_FIELD(&obj, s32 *, 16) = arg0->f10;
    M2C_FIELD(&obj, s32 *, 20) = arg0->f14;
    M2C_FIELD(&obj, s32 *, 24) = arg0->f18;
    M2C_FIELD(&obj, s32 *, 28) = arg0->f1C;
    M2C_FIELD(&obj, s32 *, 32) = arg0->f20;
    M2C_FIELD(&obj, Pair80333CA0 *, 36) = M2C_FIELD(arg0, Pair80333CA0 *, 36);
    M2C_FIELD(&obj, Pair80333CA0 *, 44) = M2C_FIELD(arg0, Pair80333CA0 *, 44);
    M2C_FIELD(&obj, s32 *, 52) = arg0->f34;
    M2C_FIELD(&obj, Pair80333CA0 *, 56) = M2C_FIELD(arg0, Pair80333CA0 *, 56);
    M2C_FIELD(&obj, u16 *, 64) = arg0->f40;
    M2C_FIELD(&obj, u8 *, 66) = arg0->f42;
    M2C_FIELD(&obj, u8 *, 67) = arg0->f43;
    M2C_FIELD(&obj, f32 *, 68) = arg0->f44;
    M2C_FIELD(&obj, s32 *, 72) = arg0->f48;
    M2C_FIELD(&obj, f32 *, 76) = arg0->f4C;
    M2C_FIELD(&obj, f32 *, 80) = arg0->f50;
    M2C_FIELD(&obj, s32 *, 84) = arg0->f54;
    M2C_FIELD(&obj, s32 *, 88) = arg0->f58;
    M2C_FIELD(&obj, s32 *, 92) = arg0->f5C;
    ret = fn_80334660(&obj, arg1, len, arg0->f38);
    y = fn_80330A80(&obj);
    fn_80330A20(arg0, fn_80330A70(&obj), y);
    fn_8032F9B0(&obj, 0);
    return ret;
}

s32 fn_80333F70(s32 arg0, s32 arg1) {
    extern M2C_UNK lbl_80425590;
    extern M2C_UNK lbl_804E7410;
    M2C_UNK temp_r3;

    temp_r3 = lbl_804E7410;
    lbl_80425590 = arg1;
    lbl_804E7410 = arg0;
    return temp_r3;
}

s32 fn_80333F90(s32 arg0) {
    extern M2C_UNK lbl_80425590;
    extern M2C_UNK lbl_804E7410;
    M2C_UNK temp_r3;

    temp_r3 = lbl_804E7410;
    lbl_80425590 = arg0;
    lbl_804E7410 = 0;
    return temp_r3;
}

M2C_UNK *fn_80333FB0(void) {
    extern M2C_UNK lbl_80425590;

    return *(M2C_UNK **) &lbl_80425590;
}

M2C_UNK *fn_80333FC0(void) {
    extern M2C_UNK lbl_804E7410;

    return *(M2C_UNK **) &lbl_804E7410;
}

void fn_80333FD0(void) {
    M2C_UNK vsnprintf();
    vsnprintf();
}

void fn_80333FE0(void) {
    M2C_UNK strlen();
    strlen();
}

f32 fn_80333FF0(S80333FF0 *arg0, s32 arg1, s32 arg2) {
    s32 fn_80334160(void *, f32 *, u8 *, s32);
    extern const f32 lbl_803D8520;
    Obj80333770 obj;
    f32 f[4];
    f32 ret;
    f[0] = lbl_803D8520;
    f[1] = lbl_803D8520;
    f[2] = lbl_803D8520;
    f[3] = lbl_803D8520;
    M2C_FIELD(&obj, s32 *, 0) = arg0->f0;
    M2C_FIELD(&obj, s32 *, 4) = arg0->f4;
    M2C_FIELD(&obj, s32 *, 8) = arg0->f8;
    M2C_FIELD(&obj, s32 *, 12) = arg0->fC;
    M2C_FIELD(&obj, s32 *, 16) = arg0->f10;
    M2C_FIELD(&obj, s32 *, 20) = arg0->f14;
    M2C_FIELD(&obj, s32 *, 24) = arg0->f18;
    M2C_FIELD(&obj, s32 *, 28) = arg0->f1C;
    M2C_FIELD(&obj, s32 *, 32) = arg0->f20;
    M2C_FIELD(&obj, Pair80333CA0 *, 36) = M2C_FIELD(arg0, Pair80333CA0 *, 36);
    M2C_FIELD(&obj, Pair80333CA0 *, 44) = M2C_FIELD(arg0, Pair80333CA0 *, 44);
    M2C_FIELD(&obj, s32 *, 52) = arg0->f34;
    M2C_FIELD(&obj, Pair80333CA0 *, 56) = M2C_FIELD(arg0, Pair80333CA0 *, 56);
    M2C_FIELD(&obj, u16 *, 64) = arg0->f40;
    M2C_FIELD(&obj, u8 *, 66) = arg0->f42;
    M2C_FIELD(&obj, u8 *, 67) = arg0->f43;
    M2C_FIELD(&obj, f32 *, 68) = arg0->f44;
    M2C_FIELD(&obj, s32 *, 72) = arg0->f48;
    M2C_FIELD(&obj, f32 *, 76) = arg0->f4C;
    M2C_FIELD(&obj, f32 *, 80) = arg0->f50;
    M2C_FIELD(&obj, s32 *, 84) = arg0->f54;
    M2C_FIELD(&obj, s32 *, 88) = arg0->f58;
    M2C_FIELD(&obj, s32 *, 92) = arg0->f5C;
    fn_80330A20(&obj, lbl_803D8520, lbl_803D8520);
    fn_80334160(&obj, f, (u8*)arg1, arg2);
    ret = f[2] - f[0];
    fn_8032F9B0(&obj, 0);
    return ret;
}

#pragma push
#pragma fp_contract off
#pragma cplusplus on
extern "C" s32 fn_80334160(void *arg0, f32 *rect, u8 *str, s32 maxLen) {
    extern const f32 lbl_803D8520;
    TagCtx80336 ctx;
    CharIter it;
    f32 r[4];
    CharReadFn fn;
    FontObj80336 *font;
    s32 h;
    s32 res;
    f32 x;
    f32 t;
    f32 y;
 f32 width;
    u16 c;
    s32 flag;

    h=0;
    ctx.a = 0;
    ctx.b = 0;
    ctx.c = 0;
    ctx.printer = arg0;
    ctx.pos = (s32)str;
    font = (FontObj80336 *)fn_8032FA00(arg0);
    flag = 0;
    x = lbl_803D8520;
    fn = font->read;
    it.pos = 0;
    it.read = fn;
    rect[0] = x;
    rect[2] = x;
    font = (FontObj80336 *)fn_8032FA00(arg0);
    if(font != NULL) h=font->lineHeight();
    t = (f32)h * fn_80330690(arg0);
    y = ((S8032FA00 *)arg0)->f50 + t;
    rect[1] = lbl_803D8520 > y ? y : lbl_803D8520;
    font = (FontObj80336 *)fn_8032FA00(arg0);
    h = font != NULL ? font->lineHeight() : 0;
    t = (f32)h * fn_80330690(arg0);
    y = ((S8032FA00 *)arg0)->f50 + t;
    rect[3] = lbl_803D8520 < y ? y : lbl_803D8520;
    it.pos = (s32)str;
    c = (it.*it.read)();
    while ((it.pos - (s32)str) <= maxLen) {
        if ((s32)c < 0x20) {
            r[0] = x;
            r[1] = lbl_803D8520;
            r[2] = lbl_803D8520;
            r[3] = lbl_803D8520;
            ctx.pos = it.pos;
            ctx.c = flag == 0;
            fn_80330A30(arg0, x);
            res = M2C_FIELD(arg0, Tagger80336 **, 0x5C)->process(r, c, &ctx);
            it.pos = ctx.pos;
            rect[0] = rect[0] > r[0] ? r[0] : rect[0];
            rect[1] = rect[1] > r[1] ? r[1] : rect[1];
            rect[2] = rect[2] < r[2] ? r[2] : rect[2];
            rect[3] = rect[3] < r[3] ? r[3] : rect[3];
            x = fn_80330A70(arg0);
            if (res == 4) {
                return maxLen;
            } else if (res == 1) {
                flag = 0; goto next;
            } else if (res == 2) {
                flag = 1; goto next;
            } else if (res != 3) {
                goto next;
            } else { goto end; }
        } else {
            if (flag) {
                x += ((S8032FA00 *)arg0)->f4C;
            }
            flag = 1;
            if (fn_803308C0(arg0)) {
                x += fn_803308D0(arg0);
            } else {
                t = fn_80330680(arg0);
                width=(f32)((FontObj80336 *)fn_8032FA00(arg0))->charWidth(c);
 x += width*t;
            }
            rect[0] = rect[0] > x ? x : rect[0];
            rect[2] = rect[2] < x ? x : rect[2];
        }
next:
        c = (it.*it.read)();
    }
end:
    return (it.pos - (s32)str);
}
#pragma pop

M2C_UNK fn_80334540(void *arg0, f32 *out, u8 *text, s32 count);
M2C_UNK fn_80334540(void *arg0, f32 *out, u8 *text, s32 count) {
extern const f32 lbl_803D8520;
s32 fn_80334160(void *, f32 *, u8 *, s32);
f32 box[4];
s32 n;
f32 minx;
out[0]=lbl_803D8520;out[2]=lbl_803D8520;out[1]=lbl_803D8520;out[3]=lbl_803D8520;
fn_80330A20(arg0,lbl_803D8520,lbl_803D8520);
do {
box[0]=lbl_803D8520;box[1]=lbl_803D8520;box[2]=lbl_803D8520;box[3]=lbl_803D8520;
n=fn_80334160(arg0,box,text,count);
minx=box[0];text+=n;count-=n;
out[0]=out[0]>minx?minx:out[0];
out[1]=out[1]>box[1]?box[1]:out[1];
out[2]=out[2]<box[2]?box[2]:out[2];
out[3]=out[3]<box[3]?box[3]:out[3];
}while(count>0);
}

f32 fn_80334660(Obj80333770 *arg0, s32 arg1, s32 arg2);
f32 fn_80334660(Obj80333770 *arg0, s32 arg1, s32 arg2) {
#pragma cplusplus on
    extern const f32 lbl_803D8520;
    extern const f32 lbl_803D8530;
    extern const f64 lbl_803D8528;
    Obj80333770 obj;
    Obj80333770 obj2;
    Ctx3BF0 ctx;
    CharIter it;
    CharReadFn fn;
    u16 c;
    FontObj80336 *font;
    f64 v80;
    f32 r[4];
    f32 r2[4];
    f32 x, y, cur, t, dy, ret, base;
    f32 offset;
    f32 curGlyph;
    f32 adv;
    s32 res, flag;
    u32 m;
    x = fn_80330A70(arg0);
    y = fn_80330A80(arg0);
    base = y;
    flag = 0;
    ret = fn_80334C10(arg0, &x, &y, arg1, arg2);
    fn_80330A70(arg0);
    cur = fn_80330A80(arg0);
    M2C_FIELD(&ctx, s32 *, 8) = 0;
    M2C_FIELD(&ctx, s32 *, 0xC) = 0;
    M2C_FIELD(&ctx, s32 *, 0x10) = 0;
    ctx.printer = arg0;
    ctx.pos = arg1;
    M2C_FIELD(&ctx, f32 *, 8) = x;
    M2C_FIELD(&ctx, f32 *, 0xC) = y;
    dy = base - cur;
    fn = ((FontObj80336 *)fn_8032FA00(arg0))->read;
    it.read = fn;
    it.pos = arg1;
    c = (it.*it.read)();
    while ((it.pos - arg1) <= arg2) {
        if ((s32) c < 0x20) {
            ctx.pos = it.pos;
            M2C_FIELD(&ctx, s32 *, 0x10) = flag == 0;
            res = ((Tagger3BF0 *) arg0->unk5C)->process(c, &ctx);
            if (res == 3) {
                m = arg0->unk58 & 3;
                if (m == 1) {
                    flag = ctx.pos;
                    r[0] = lbl_803D8520;
                    r[1] = lbl_803D8520;
                    r[2] = lbl_803D8520;
                    r[3] = lbl_803D8520;
                    obj.head[0] = arg0->head[0];
                    obj.head[1] = arg0->head[1];
                    obj.head[2] = arg0->head[2];
                    obj.head[3] = arg0->head[3];
                    obj.head[4] = arg0->head[4];
                    obj.head[5] = arg0->head[5];
                    obj.head[6] = arg0->head[6];
                    obj.head[7] = arg0->head[7];
                    obj.head[8] = arg0->head[8];
                    *(Pair80333CA0 *) &obj.head[9] = *(Pair80333CA0 *) &arg0->head[9];
                    *(Pair80333CA0 *) &obj.head[11] = *(Pair80333CA0 *) &arg0->head[11];
                    obj.head[13] = arg0->head[13];
                    *(Pair80333CA0 *) &obj.head[14] = *(Pair80333CA0 *) &arg0->head[14];
                    obj.unk40 = arg0->unk40; obj.unk42 = arg0->unk42; obj.unk43 = arg0->unk43; obj.unk44 = arg0->unk44;
                    obj.unk48 = arg0->unk48; obj.unk4C = arg0->unk4C; obj.unk50 = arg0->unk50; obj.unk54 = arg0->unk54;
                    obj.unk58 = arg0->unk58; obj.unk5C = arg0->unk5C;
                    fn_80330A20(&obj, lbl_803D8520, lbl_803D8520);
                    fn_80334160(&obj, r, (u8 *)flag, arg2 - (flag - arg1));
                    t = r[2] - r[0];
                    fn_8032F9B0(&obj, 0);
                    offset=ret-t;
                    offset*=lbl_803D8530;
                    fn_80330A30(arg0, M2C_FIELD(&ctx, f32 *, 8) + offset);
                } else if (m == 2) {
                    flag = ctx.pos;
                    r2[0] = lbl_803D8520;
                    r2[1] = lbl_803D8520;
                    r2[2] = lbl_803D8520;
                    r2[3] = lbl_803D8520;
                    obj2.head[0] = arg0->head[0];
                    obj2.head[1] = arg0->head[1];
                    obj2.head[2] = arg0->head[2];
                    obj2.head[3] = arg0->head[3];
                    obj2.head[4] = arg0->head[4];
                    obj2.head[5] = arg0->head[5];
                    obj2.head[6] = arg0->head[6];
                    obj2.head[7] = arg0->head[7];
                    obj2.head[8] = arg0->head[8];
                    *(Pair80333CA0 *) &obj2.head[9] = *(Pair80333CA0 *) &arg0->head[9];
                    *(Pair80333CA0 *) &obj2.head[11] = *(Pair80333CA0 *) &arg0->head[11];
                    obj2.head[13] = arg0->head[13];
                    *(Pair80333CA0 *) &obj2.head[14] = *(Pair80333CA0 *) &arg0->head[14];
                    obj2.unk40 = arg0->unk40; obj2.unk42 = arg0->unk42; obj2.unk43 = arg0->unk43; obj2.unk44 = arg0->unk44;
                    obj2.unk48 = arg0->unk48; obj2.unk4C = arg0->unk4C; obj2.unk50 = arg0->unk50; obj2.unk54 = arg0->unk54;
                    obj2.unk58 = arg0->unk58; obj2.unk5C = arg0->unk5C;
                    fn_80330A20(&obj2, lbl_803D8520, lbl_803D8520);
                    fn_80334160(&obj2, r2, (u8 *)flag, arg2 - (flag - arg1));
                    t = r2[2] - r2[0];
                    fn_8032F9B0(&obj2, 0);
                    fn_80330A30(arg0, M2C_FIELD(&ctx, f32 *, 8) + (ret - t));
                } else {
                    t = fn_80330A70(arg0) - M2C_FIELD(&ctx, f32 *, 8);
                    ret = ret < t ? t : ret;
                    fn_80330A30(arg0, M2C_FIELD(&ctx, f32 *, 8));
                }
                flag = 0;
            } else if (res == 1) {
                flag = 0;
            } else if (res == 2) {
                flag = 1;
            } else if (res == 4) {
                break;
            }
            it.pos = ctx.pos;
        } else {
            curGlyph = fn_80330A80(arg0);
            if (flag) {
                fn_80330A50(arg0, arg0->unk4C);
            }
            flag = 1;
            font = (FontObj80336 *) fn_8032FA00(arg0);
            t = fn_80330690(arg0);
            adv = -font->s5();
            fn_80330A60(arg0, adv * t);
            fn_803308E0(arg0, c);
            fn_80330A40(arg0, curGlyph);
        }
        c = (it.*it.read)();
    }
    if (((u32)arg0->unk58 & 0x300) == 0x100 || ((u32)arg0->unk58 & 0x300) == 0x200) {
        fn_80330A40(arg0, base);
    } else {
        fn_80330A60(arg0, dy);
    }
    return ret;
#pragma cplusplus reset
}

f32 fn_80334C10(Obj80333770 *arg0, f32 *x, f32 *y, s32 arg3, s32 arg4) {
M2C_UNK fn_80334540();
s32 fn_80334160(void *, f32 *, u8 *, s32);
f32 fn_80330850(void *);
extern const f32 lbl_803D8520;
extern const f32 lbl_803D8530;
Obj80333770 obj1;
Obj80333770 obj2;
Obj80333770 obj3;
f32 r1[4];
f32 r2[4];
f32 r3[4];
f32 w, h, d, t;
u32 m;
w = lbl_803D8520;
h = w;
m = arg0->unk58 & 0x333;
if (m != 0x300 && m != 0) {
r1[0] = w; r1[1] = w; r1[2] = w; r1[3] = w;
obj1.head[0] = arg0->head[0]; obj1.head[1] = arg0->head[1]; obj1.head[2] = arg0->head[2]; obj1.head[3] = arg0->head[3];
obj1.head[4] = arg0->head[4]; obj1.head[5] = arg0->head[5]; obj1.head[6] = arg0->head[6]; obj1.head[7] = arg0->head[7];
obj1.head[8] = arg0->head[8];
*(Pair80333CA0 *)&obj1.head[9] = *(Pair80333CA0 *)&arg0->head[9];
*(Pair80333CA0 *)&obj1.head[11] = *(Pair80333CA0 *)&arg0->head[11];
obj1.head[13] = arg0->head[13];
*(Pair80333CA0 *)&obj1.head[14] = *(Pair80333CA0 *)&arg0->head[14];
obj1.unk40 = arg0->unk40; obj1.unk42 = arg0->unk42; obj1.unk43 = arg0->unk43; obj1.unk44 = arg0->unk44;
obj1.unk48 = arg0->unk48; obj1.unk4C = arg0->unk4C; obj1.unk50 = arg0->unk50; obj1.unk54 = arg0->unk54;
obj1.unk58 = arg0->unk58; obj1.unk5C = arg0->unk5C;
fn_80334540(&obj1, r1, arg3, arg4);
fn_8032F9B0(&obj1, 0);
w = r1[0] + r1[2];
h = r1[1] + r1[3];
}
m = arg0->unk58 & 0x30;
if (m == 0x10) {
t = w * lbl_803D8530;
*x -= t;
} else if (m == 0x20) {
*x -= w;
}
m = arg0->unk58 & 0x300;
if (m == 0x100) {
t = h * lbl_803D8530;
*y -= t;
} else if (m == 0x200) {
*y -= h;
}
m = arg0->unk58 & 3;
if (m == 1) {
r2[0] = lbl_803D8520; r2[1] = lbl_803D8520; r2[2] = lbl_803D8520; r2[3] = lbl_803D8520;
obj2.head[0] = arg0->head[0]; obj2.head[1] = arg0->head[1]; obj2.head[2] = arg0->head[2]; obj2.head[3] = arg0->head[3];
obj2.head[4] = arg0->head[4]; obj2.head[5] = arg0->head[5]; obj2.head[6] = arg0->head[6]; obj2.head[7] = arg0->head[7];
obj2.head[8] = arg0->head[8];
*(Pair80333CA0 *)&obj2.head[9] = *(Pair80333CA0 *)&arg0->head[9];
*(Pair80333CA0 *)&obj2.head[11] = *(Pair80333CA0 *)&arg0->head[11];
obj2.head[13] = arg0->head[13];
*(Pair80333CA0 *)&obj2.head[14] = *(Pair80333CA0 *)&arg0->head[14];
obj2.unk40 = arg0->unk40; obj2.unk42 = arg0->unk42; obj2.unk43 = arg0->unk43; obj2.unk44 = arg0->unk44;
obj2.unk48 = arg0->unk48; obj2.unk4C = arg0->unk4C; obj2.unk50 = arg0->unk50; obj2.unk54 = arg0->unk54;
obj2.unk58 = arg0->unk58; obj2.unk5C = arg0->unk5C;
fn_80330A20(&obj2, lbl_803D8520, lbl_803D8520);
fn_80334160(&obj2, r2, (u8*)arg3, arg4);
d = r2[2] - r2[0];
fn_8032F9B0(&obj2, 0);
d = w - d;
t = d * lbl_803D8530;
fn_80330A30(arg0, *x + t);
} else if (m == 2) {
r3[0] = lbl_803D8520; r3[1] = lbl_803D8520; r3[2] = lbl_803D8520; r3[3] = lbl_803D8520;
obj3.head[0] = arg0->head[0]; obj3.head[1] = arg0->head[1]; obj3.head[2] = arg0->head[2]; obj3.head[3] = arg0->head[3];
obj3.head[4] = arg0->head[4]; obj3.head[5] = arg0->head[5]; obj3.head[6] = arg0->head[6]; obj3.head[7] = arg0->head[7];
obj3.head[8] = arg0->head[8];
*(Pair80333CA0 *)&obj3.head[9] = *(Pair80333CA0 *)&arg0->head[9];
*(Pair80333CA0 *)&obj3.head[11] = *(Pair80333CA0 *)&arg0->head[11];
obj3.head[13] = arg0->head[13];
*(Pair80333CA0 *)&obj3.head[14] = *(Pair80333CA0 *)&arg0->head[14];
obj3.unk40 = arg0->unk40; obj3.unk42 = arg0->unk42; obj3.unk43 = arg0->unk43; obj3.unk44 = arg0->unk44;
obj3.unk48 = arg0->unk48; obj3.unk4C = arg0->unk4C; obj3.unk50 = arg0->unk50; obj3.unk54 = arg0->unk54;
obj3.unk58 = arg0->unk58; obj3.unk5C = arg0->unk5C;
fn_80330A20(&obj3, lbl_803D8520, lbl_803D8520);
fn_80334160(&obj3, r3, (u8*)arg3, arg4);
d = r3[2] - r3[0];
fn_8032F9B0(&obj3, 0);
fn_80330A30(arg0, *x + (w - d));
} else {
fn_80330A30(arg0, *x);
}
if ((u32)(arg0->unk58 & 0x300) == 0x300) {
fn_80330A40(arg0, *y);
} else {
fn_80330A40(arg0, *y + fn_80330850(arg0));
}
return w;
}

s32 fn_80335100(S80335100 *arg0, s32 arg1, s32 arg2) {
    return arg2 == (arg0->f58 & arg1);
}

void *fn_80335120(S80335120 *arg0) {
    M2C_UNK fn_8032F620();
    extern M2C_UNK lbl_804E741C[];
    extern const f32 lbl_803D8520;

    fn_8032F620();
    arg0->f4C = lbl_803D8520;
    arg0->f50 = lbl_803D8520;
    arg0->f54 = 4;
    arg0->f58 = 0;
    arg0->f5C = (M2C_UNK *) lbl_804E741C;
    return arg0;
}

void *fn_80335180(void *arg0, s32 arg1) {
    M2C_UNK fn_8032F9B0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8032F9B0(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_803351E0(S8032FA00 *arg0, f32 farg0) {
    void *obj;
    register s32 v;
    f32 t;

    obj = (void *) fn_8032FA00(arg0);
    if (obj != NULL) {
#pragma cplusplus on
        v = ((VObj80332 *) obj)->s11();
#pragma cplusplus reset
    } else {
        v = 0;
    }
    t = (f32) v * fn_80330690(arg0);
    arg0->f50 = farg0 - t;
}

f32 fn_80335280(S8032FA00 *arg0) {
    void *obj;
    s32 v;
    f32 t;

    obj = (void *) fn_8032FA00(arg0);
    if (obj != NULL) {
#pragma cplusplus on
        v = ((VObj80332 *) obj)->s11();
#pragma cplusplus reset
    } else {
        v = 0;
    }
    t = (f32) v * fn_80330690(arg0);
    return arg0->f50 + t;
}

void fn_80335310(S80335310 *arg0, f32 farg0) {
    arg0->f50 = farg0;
}

void fn_80335320(S80335320 *arg0, f32 farg0) {
    arg0->f4C = farg0;
}

f32 fn_80335330(S80335330 *arg0) {
    return arg0->f50;
}

f32 fn_80335340(S80335340 *arg0) {
    return arg0->f4C;
}

void fn_80335350(S80335350 *arg0, s32 arg1) {
    arg0->f54 = arg1;
}

s32 fn_80335360(S80335360 *arg0) {
    return arg0->f54;
}

void fn_80335370(S80335370 *arg0, s32 arg1) {
    arg0->f58 = arg1;
}

s32 fn_80335380(S80335380 *arg0) {
    return arg0->f58;
}

void fn_80335390(S80335390 *arg0, s32 arg1) {
    arg0->f5C = arg1;
}

void fn_803353A0(S803353A0 *arg0) {
    extern M2C_UNK lbl_804E741C[];

    arg0->f5C = (M2C_UNK *) lbl_804E741C;
}

s32 fn_803353B0(S803353B0 *arg0) {
    return arg0->f5C;
}

f32 fn_803353C0(const Obj80333770 *arg0, char *fmt, ...) {
M2C_UNK fn_80220694();
extern M2C_UNK lbl_80425594;
extern M2C_UNK lbl_804E7418;
extern const f32 lbl_803D8520;
f32 rect[4];
va_list ap;
Obj80333770 obj;
s32 v58;
s32 v0;
s32 v5C;
s32 v54;
f32 v50;
f32 v4C;
s32 v48;
f32 v44;
s32 v43;
s32 v42;
s32 v40;
s32 v15;
s32 v14;
s32 v13;
s32 v12;
s32 v11;
s32 v10;
s32 v9;
s32 v8;
s32 v7;
s32 v6;
s32 v5;
s32 v4;
s32 v3;
s32 v2;
s32 v1;
s32 len;
char *buf;
rect[0] = lbl_803D8520;
rect[1] = lbl_803D8520;
rect[2] = lbl_803D8520;
rect[3] = lbl_803D8520;
__builtin_va_info(&ap);
if (lbl_804E7418 != 0) { buf = (char *)lbl_804E7418; } else { buf = (char *)__alloca(lbl_80425594); }
len = fn_80220694(buf, lbl_80425594, fmt, ap);
v0 = arg0->head[0];
v1 = arg0->head[1];
v2 = arg0->head[2];
v3 = arg0->head[3];
v4 = arg0->head[4];
v5 = arg0->head[5];
v6 = arg0->head[6];
v7 = arg0->head[7];
v8 = arg0->head[8];
v9 = arg0->head[9];
v10 = arg0->head[10];
v11 = arg0->head[11];
v12 = arg0->head[12];
v13 = arg0->head[13];
v14 = arg0->head[14];
v15 = arg0->head[15];
v40 = arg0->unk40;
v42 = arg0->unk42;
v43 = arg0->unk43;
v44 = arg0->unk44;
v48 = arg0->unk48;
v4C = arg0->unk4C;
v50 = arg0->unk50;
v54 = arg0->unk54;
v58 = arg0->unk58;
v5C = arg0->unk5C;
obj.head[0] = v0;
obj.head[1] = v1;
obj.head[2] = v2;
obj.head[3] = v3;
obj.head[4] = v4;
obj.head[5] = v5;
obj.head[6] = v6;
obj.head[7] = v7;
obj.head[8] = v8;
obj.head[9] = v9;
obj.head[10] = v10;
obj.head[11] = v11;
obj.head[12] = v12;
obj.head[13] = v13;
obj.head[14] = v14;
obj.head[15] = v15;
obj.unk40 = v40;
obj.unk42 = v42;
obj.unk43 = v43;
obj.unk44 = v44;
obj.unk48 = v48;
obj.unk4C = v4C;
obj.unk50 = v50;
obj.unk54 = v54;
obj.unk58 = v58;
obj.unk5C = v5C;
fn_80336F20(&obj, rect, (s32)buf, len);
fn_8032F9B0(&obj, 0);
return rect[2] - rect[0];
}

f32 fn_803355C0(const Obj80333770 *arg0, char *fmt, ...) {
M2C_UNK fn_80220694();
extern M2C_UNK lbl_80425594;
extern M2C_UNK lbl_804E7418;
extern const f32 lbl_803D8520;
f32 rect[4];
va_list ap;
Obj80333770 obj;
s32 v58;
s32 v0;
s32 v5C;
s32 v54;
f32 v50;
f32 v4C;
s32 v48;
f32 v44;
s32 v43;
s32 v42;
s32 v40;
s32 v15;
s32 v14;
s32 v13;
s32 v12;
s32 v11;
s32 v10;
s32 v9;
s32 v8;
s32 v7;
s32 v6;
s32 v5;
s32 v4;
s32 v3;
s32 v2;
s32 v1;
s32 len;
char *buf;
rect[0] = lbl_803D8520;
rect[1] = lbl_803D8520;
rect[2] = lbl_803D8520;
rect[3] = lbl_803D8520;
__builtin_va_info(&ap);
if (lbl_804E7418 != 0) { buf = (char *)lbl_804E7418; } else { buf = (char *)__alloca(lbl_80425594); }
len = fn_80220694(buf, lbl_80425594, fmt, ap);
v0 = arg0->head[0];
v1 = arg0->head[1];
v2 = arg0->head[2];
v3 = arg0->head[3];
v4 = arg0->head[4];
v5 = arg0->head[5];
v6 = arg0->head[6];
v7 = arg0->head[7];
v8 = arg0->head[8];
v9 = arg0->head[9];
v10 = arg0->head[10];
v11 = arg0->head[11];
v12 = arg0->head[12];
v13 = arg0->head[13];
v14 = arg0->head[14];
v15 = arg0->head[15];
v40 = arg0->unk40;
v42 = arg0->unk42;
v43 = arg0->unk43;
v44 = arg0->unk44;
v48 = arg0->unk48;
v4C = arg0->unk4C;
v50 = arg0->unk50;
v54 = arg0->unk54;
v58 = arg0->unk58;
v5C = arg0->unk5C;
obj.head[0] = v0;
obj.head[1] = v1;
obj.head[2] = v2;
obj.head[3] = v3;
obj.head[4] = v4;
obj.head[5] = v5;
obj.head[6] = v6;
obj.head[7] = v7;
obj.head[8] = v8;
obj.head[9] = v9;
obj.head[10] = v10;
obj.head[11] = v11;
obj.head[12] = v12;
obj.head[13] = v13;
obj.head[14] = v14;
obj.head[15] = v15;
obj.unk40 = v40;
obj.unk42 = v42;
obj.unk43 = v43;
obj.unk44 = v44;
obj.unk48 = v48;
obj.unk4C = v4C;
obj.unk50 = v50;
obj.unk54 = v54;
obj.unk58 = v58;
obj.unk5C = v5C;
fn_80336F20(&obj, rect, (s32)buf, len);
fn_8032F9B0(&obj, 0);
return rect[3] - rect[1];
}

void fn_803357C0(const Obj80333770 *arg0, s32 arg1, char *fmt, ...) {
M2C_UNK fn_80220694();
extern M2C_UNK lbl_80425594;
extern M2C_UNK lbl_804E7418;
va_list ap;
Obj80333770 obj;
s32 len;
char *buf;
__builtin_va_info(&ap);
if (lbl_804E7418 != 0) { buf = (char *)lbl_804E7418; } else { buf = (char *)__alloca(lbl_80425594); }
len = fn_80220694(buf, lbl_80425594, fmt, ap);
obj.head[0] = arg0->head[0];
obj.head[1] = arg0->head[1];
obj.head[2] = arg0->head[2];
obj.head[3] = arg0->head[3];
obj.head[4] = arg0->head[4];
obj.head[5] = arg0->head[5];
obj.head[6] = arg0->head[6];
obj.head[7] = arg0->head[7];
obj.head[8] = arg0->head[8];
obj.head[9] = arg0->head[9];
obj.head[10] = arg0->head[10];
obj.head[11] = arg0->head[11];
obj.head[12] = arg0->head[12];
obj.head[13] = arg0->head[13];
obj.head[14] = arg0->head[14];
obj.head[15] = arg0->head[15];
obj.unk40 = arg0->unk40;
obj.unk42 = arg0->unk42;
obj.unk43 = arg0->unk43;
obj.unk44 = arg0->unk44;
obj.unk48 = arg0->unk48;
obj.unk4C = arg0->unk4C;
obj.unk50 = arg0->unk50;
obj.unk54 = arg0->unk54;
obj.unk58 = arg0->unk58;
obj.unk5C = arg0->unk5C;
fn_80336F20(&obj, (float *)arg1, (long)buf, len);
fn_8032F9B0(&obj, 0);
}

void fn_80335990(Obj80333770 *arg0, s32 arg1, char *fmt, void *ap) {
M2C_UNK fn_80220694();
extern M2C_UNK lbl_80425594;
extern M2C_UNK lbl_804E7418;
s32 obj[24];
s32 len;
s32 v5C;
s32 v58;
s32 v54;
f32 v50;
f32 v4C;
s32 v48;
f32 v44;
s32 v43;
s32 v42;
s32 v40;
s32 v15;
s32 v14;
s32 v13;
s32 v12;
s32 v11;
s32 v10;
s32 v9;
s32 v8;
s32 v7;
s32 v6;
s32 v5;
s32 v4;
s32 v3;
s32 v2;
s32 v1;
s32 v0;
char *buf;
if (lbl_804E7418 != 0) { buf = (char *)lbl_804E7418; } else { buf = (char *)__alloca(lbl_80425594); }
len = fn_80220694(buf, lbl_80425594, fmt, ap);
v0 = M2C_FIELD(arg0, volatile s32 *, 0);
v1 = M2C_FIELD(arg0, volatile s32 *, 4);
v2 = M2C_FIELD(arg0, volatile s32 *, 8);
v3 = M2C_FIELD(arg0, volatile s32 *, 12);
v4 = M2C_FIELD(arg0, volatile s32 *, 16);
v5 = M2C_FIELD(arg0, volatile s32 *, 20);
v6 = M2C_FIELD(arg0, volatile s32 *, 24);
v7 = M2C_FIELD(arg0, volatile s32 *, 28);
v8 = M2C_FIELD(arg0, volatile s32 *, 32);
v9 = M2C_FIELD(arg0, volatile s32 *, 36);
v10 = M2C_FIELD(arg0, volatile s32 *, 40);
v11 = M2C_FIELD(arg0, volatile s32 *, 44);
v12 = M2C_FIELD(arg0, volatile s32 *, 48);
v13 = M2C_FIELD(arg0, volatile s32 *, 52);
v14 = M2C_FIELD(arg0, volatile s32 *, 56);
v15 = M2C_FIELD(arg0, volatile s32 *, 60);
v40 = M2C_FIELD(arg0, volatile u16 *, 64);
v42 = M2C_FIELD(arg0, volatile u8 *, 66);
v43 = M2C_FIELD(arg0, volatile u8 *, 67);
v44 = M2C_FIELD(arg0, volatile f32 *, 68);
v48 = M2C_FIELD(arg0, volatile s32 *, 72);
v4C = M2C_FIELD(arg0, volatile f32 *, 76);
v50 = M2C_FIELD(arg0, volatile f32 *, 80);
v54 = M2C_FIELD(arg0, volatile s32 *, 84);
v58 = M2C_FIELD(arg0, volatile s32 *, 88);
v5C = M2C_FIELD(arg0, volatile s32 *, 92);
M2C_FIELD(obj, volatile s32 *, 0) = v0;
M2C_FIELD(obj, volatile s32 *, 4) = v1;
M2C_FIELD(obj, volatile s32 *, 8) = v2;
M2C_FIELD(obj, volatile s32 *, 12) = v3;
M2C_FIELD(obj, volatile s32 *, 16) = v4;
M2C_FIELD(obj, volatile s32 *, 20) = v5;
M2C_FIELD(obj, volatile s32 *, 24) = v6;
M2C_FIELD(obj, volatile s32 *, 28) = v7;
M2C_FIELD(obj, volatile s32 *, 32) = v8;
M2C_FIELD(obj, volatile s32 *, 36) = v9;
M2C_FIELD(obj, volatile s32 *, 40) = v10;
M2C_FIELD(obj, volatile s32 *, 44) = v11;
M2C_FIELD(obj, volatile s32 *, 48) = v12;
M2C_FIELD(obj, volatile s32 *, 52) = v13;
M2C_FIELD(obj, volatile s32 *, 56) = v14;
M2C_FIELD(obj, volatile s32 *, 60) = v15;
M2C_FIELD(obj, volatile u16 *, 64) = v40;
M2C_FIELD(obj, volatile u8 *, 66) = v42;
M2C_FIELD(obj, volatile u8 *, 67) = v43;
M2C_FIELD(obj, volatile f32 *, 68) = v44;
M2C_FIELD(obj, volatile s32 *, 72) = v48;
M2C_FIELD(obj, volatile f32 *, 76) = v4C;
M2C_FIELD(obj, volatile f32 *, 80) = v50;
M2C_FIELD(obj, volatile s32 *, 84) = v54;
M2C_FIELD(obj, volatile s32 *, 88) = v58;
M2C_FIELD(obj, volatile s32 *, 92) = v5C;
fn_80336F20(obj, (f32 *)arg1, (s32)buf, len);
fn_8032F9B0(obj, 0);
}

f32 fn_80335B00(const Obj80333140 *arg0, s32 arg1, s32 arg2) {
    void fn_80336F20(void *, f32 *, s32, s32);
    extern const f32 lbl_803D8520;
    Obj80333140 obj;
    f32 rect[4];
    f32 zero;
    zero = lbl_803D8520;
    rect[0] = zero;
    rect[1] = zero;
    rect[2] = zero;
    rect[3] = zero;
    obj.head = arg0->head;
    obj.unk40 = arg0->unk40;
    obj.unk42 = arg0->unk42;
    obj.unk43 = arg0->unk43;
    obj.unk44 = arg0->unk44;
    obj.unk48 = arg0->unk48;
    obj.unk4C = arg0->unk4C;
    obj.unk50 = arg0->unk50;
    obj.unk54 = arg0->unk54;
    obj.unk58 = arg0->unk58;
    obj.unk5C = arg0->unk5C;
    fn_80336F20(&obj, rect, arg1, arg2);
    fn_8032F9B0(&obj, 0);
    return rect[2] - rect[0];
}

f32 fn_80335C40(const Obj80333770 *arg0, char *arg1) {
    extern const f32 lbl_803D8520;
    f32 f[4];
    Obj80333770 obj;
    s32 len;
    len = fn_80220720(arg1);
    f[0] = lbl_803D8520;
    f[1] = lbl_803D8520;
    f[2] = lbl_803D8520;
    f[3] = lbl_803D8520;
    obj.head[0] = arg0->head[0];
    obj.head[1] = arg0->head[1];
    obj.head[2] = arg0->head[2];
    obj.head[3] = arg0->head[3];
    obj.head[4] = arg0->head[4];
    obj.head[5] = arg0->head[5];
    obj.head[6] = arg0->head[6];
    obj.head[7] = arg0->head[7];
    obj.head[8] = arg0->head[8];
    obj.head[9] = arg0->head[9];
    obj.head[10] = arg0->head[10];
    obj.head[11] = arg0->head[11];
    obj.head[12] = arg0->head[12];
    obj.head[13] = arg0->head[13];
    obj.head[14] = arg0->head[14];
    obj.head[15] = arg0->head[15];
    obj.unk40 = arg0->unk40;
    obj.unk42 = arg0->unk42;
    obj.unk43 = arg0->unk43;
    obj.unk44 = arg0->unk44;
    obj.unk48 = arg0->unk48;
    obj.unk4C = arg0->unk4C;
    obj.unk50 = arg0->unk50;
    obj.unk54 = arg0->unk54;
    obj.unk58 = arg0->unk58;
    obj.unk5C = arg0->unk5C;
    fn_80336F20(&obj, f, (s32)arg1, len);
    fn_8032F9B0(&obj, 0);
    return f[2] - f[0];
}

f32 fn_80335D90(const Obj80333140 *arg0, s32 arg1, s32 arg2) {
    extern const f32 lbl_803D8520;
    Obj80333140 obj;
    f32 rect[4];
    f32 zero;
    zero = lbl_803D8520;
    rect[0] = zero;
    rect[1] = zero;
    rect[2] = zero;
    rect[3] = zero;
    obj.head = arg0->head;
    obj.unk40 = arg0->unk40;
    obj.unk42 = arg0->unk42;
    obj.unk43 = arg0->unk43;
    obj.unk44 = arg0->unk44;
    obj.unk48 = arg0->unk48;
    obj.unk4C = arg0->unk4C;
    obj.unk50 = arg0->unk50;
    obj.unk54 = arg0->unk54;
    obj.unk58 = arg0->unk58;
    obj.unk5C = arg0->unk5C;
    fn_80336F20(&obj, rect, arg1, arg2);
    fn_8032F9B0(&obj, 0);
    return rect[3] - rect[1];
}

f32 fn_80335ED0(const Obj80333770 *arg0, char *arg1) {
    extern const f32 lbl_803D8520;
    f32 f[4];
    Obj80333770 obj;
    s32 len;
    len = fn_80220720(arg1);
    f[0] = lbl_803D8520;
    f[1] = lbl_803D8520;
    f[2] = lbl_803D8520;
    f[3] = lbl_803D8520;
    obj.head[0] = arg0->head[0];
    obj.head[1] = arg0->head[1];
    obj.head[2] = arg0->head[2];
    obj.head[3] = arg0->head[3];
    obj.head[4] = arg0->head[4];
    obj.head[5] = arg0->head[5];
    obj.head[6] = arg0->head[6];
    obj.head[7] = arg0->head[7];
    obj.head[8] = arg0->head[8];
    obj.head[9] = arg0->head[9];
    obj.head[10] = arg0->head[10];
    obj.head[11] = arg0->head[11];
    obj.head[12] = arg0->head[12];
    obj.head[13] = arg0->head[13];
    obj.head[14] = arg0->head[14];
    obj.head[15] = arg0->head[15];
    obj.unk40 = arg0->unk40;
    obj.unk42 = arg0->unk42;
    obj.unk43 = arg0->unk43;
    obj.unk44 = arg0->unk44;
    obj.unk48 = arg0->unk48;
    obj.unk4C = arg0->unk4C;
    obj.unk50 = arg0->unk50;
    obj.unk54 = arg0->unk54;
    obj.unk58 = arg0->unk58;
    obj.unk5C = arg0->unk5C;
    fn_80336F20(&obj, f, (s32)arg1, len);
    fn_8032F9B0(&obj, 0);
    return f[3] - f[1];
}

#pragma scheduling off

void fn_80336020(Obj80333770 *arg0,f32 *out,s32 text,s32 count){
void fn_80336F20(void*,f32*,s32,s32);
Obj80333770 obj;
Obj80333770 *copy;
s32 v5C;
s32 v58;
s32 v54;
f32 v50;
f32 v4C;
s32 v48;
f32 v44;
u8 v43;
u8 v42;
u16 v40;
s32 h15;
s32 h14;
s32 h13;
s32 h12;
s32 h11;
s32 h10;
s32 h9;
s32 h8;
s32 h7;
s32 h6;
s32 h5;
s32 h4;
s32 h3;
s32 h2;
s32 h1;
s32 h0;
h0=arg0->head[0];
h1=arg0->head[1];
h2=arg0->head[2];
h3=arg0->head[3];
h4=arg0->head[4];
h5=arg0->head[5];
h6=arg0->head[6];
h7=arg0->head[7];
h8=arg0->head[8];
h9=arg0->head[9];
h10=arg0->head[10];
h11=arg0->head[11];
h12=arg0->head[12];
h13=arg0->head[13];
h14=arg0->head[14];
h15=arg0->head[15];
v40=arg0->unk40;
v42=arg0->unk42;
v43=arg0->unk43;
v44=arg0->unk44;
v48=arg0->unk48;
v4C=arg0->unk4C;
v50=arg0->unk50;
v54=arg0->unk54;
v58=arg0->unk58;
v5C=arg0->unk5C;
copy=&obj;
obj.head[0]=h0;
obj.head[1]=h1;
obj.head[2]=h2;
obj.head[3]=h3;
obj.head[4]=h4;
obj.head[5]=h5;
obj.head[6]=h6;
obj.head[7]=h7;
obj.head[8]=h8;
obj.head[9]=h9;
obj.head[10]=h10;
obj.head[11]=h11;
obj.head[12]=h12;
obj.head[13]=h13;
obj.head[14]=h14;
obj.head[15]=h15;
obj.unk40=v40;
obj.unk42=v42;
obj.unk43=v43;
obj.unk44=v44;
obj.unk48=v48;
obj.unk4C=v4C;
obj.unk50=v50;
obj.unk54=v54;
obj.unk58=v58;
obj.unk5C=v5C;
fn_80336F20(copy,out,text,count);
fn_8032F9B0(&obj,0);
}
#pragma scheduling reset

void fn_80336130(const Obj80333140 *arg0, s32 arg1, char *arg2) {
    M2C_UNK fn_80220720();
    void fn_80336F20(void *, f32 *, s32, s32);
    Obj80333140 obj;
    s32 len;
    len = fn_80220720(arg2);
    obj.head = arg0->head;
    obj.unk40 = arg0->unk40;
    obj.unk42 = arg0->unk42;
    obj.unk43 = arg0->unk43;
    obj.unk44 = arg0->unk44;
    obj.unk48 = arg0->unk48;
    obj.unk4C = arg0->unk4C;
    obj.unk50 = arg0->unk50;
    obj.unk54 = arg0->unk54;
    obj.unk58 = arg0->unk58;
    obj.unk5C = arg0->unk5C;
    fn_80336F20(&obj, (f32 *) arg1, (s32) arg2, len);
    fn_8032F9B0(&obj, 0);
}

f32 fn_80336260(S8032FA00 *arg0, char *fmt, ...) {
    f32 fn_80337040();
    M2C_UNK fn_80220694();
    extern M2C_UNK lbl_80425594;
    extern M2C_UNK lbl_804E7418;
    va_list ap;
    Obj80333770 obj;
    f32 y;
    f32 ret;
    s32 len;
    char *buf;

    __builtin_va_info(&ap);
    if (lbl_804E7418 != 0) { buf = (char *)lbl_804E7418; } else { buf = (char *)__alloca(lbl_80425594); }
    len = fn_80220694(buf, lbl_80425594, fmt, ap);
    M2C_FIELD(&obj, s32 *, 0) = arg0->f0;
    M2C_FIELD(&obj, s32 *, 4) = arg0->f4;
    M2C_FIELD(&obj, s32 *, 8) = arg0->f8;
    M2C_FIELD(&obj, s32 *, 12) = arg0->fC;
    M2C_FIELD(&obj, s32 *, 16) = arg0->f10;
    M2C_FIELD(&obj, s32 *, 20) = arg0->f14;
    M2C_FIELD(&obj, s32 *, 24) = arg0->f18;
    M2C_FIELD(&obj, s32 *, 28) = arg0->f1C;
    M2C_FIELD(&obj, s32 *, 32) = arg0->f20;
    M2C_FIELD(&obj, Pair80333CA0 *, 36) = M2C_FIELD(arg0, Pair80333CA0 *, 36);
    M2C_FIELD(&obj, Pair80333CA0 *, 44) = M2C_FIELD(arg0, Pair80333CA0 *, 44);
    M2C_FIELD(&obj, s32 *, 52) = arg0->f34;
    M2C_FIELD(&obj, Pair80333CA0 *, 56) = M2C_FIELD(arg0, Pair80333CA0 *, 56);
    M2C_FIELD(&obj, u16 *, 64) = arg0->f40;
    M2C_FIELD(&obj, u8 *, 66) = arg0->f42;
    M2C_FIELD(&obj, u8 *, 67) = arg0->f43;
    M2C_FIELD(&obj, f32 *, 68) = arg0->f44;
    M2C_FIELD(&obj, s32 *, 72) = arg0->f48;
    M2C_FIELD(&obj, f32 *, 76) = arg0->f4C;
    M2C_FIELD(&obj, f32 *, 80) = arg0->f50;
    M2C_FIELD(&obj, s32 *, 84) = arg0->f54;
    M2C_FIELD(&obj, s32 *, 88) = arg0->f58;
    M2C_FIELD(&obj, s32 *, 92) = arg0->f5C;
    ret = fn_80337040(&obj, buf, len, arg0->f38);
    y = fn_80330A80(&obj);
    fn_80330A20(arg0, fn_80330A70(&obj), y);
    fn_8032F9B0(&obj, 0);
    return ret;
}

f32 fn_80336490(S8032FA00 *arg0, char *arg1, void *arg2) {
    f32 fn_80337040();
    M2C_UNK fn_80220694();
    extern M2C_UNK lbl_80425594;
    extern M2C_UNK lbl_804E7418;
    Obj80333770 obj;
    f32 y;
    f32 ret;
    s32 len;
    char *buf;

    if (lbl_804E7418 != 0) { buf = (char *)lbl_804E7418; } else { buf = (char *)__alloca(lbl_80425594); }
    len = fn_80220694(buf, lbl_80425594, arg1, arg2);
    M2C_FIELD(&obj, s32 *, 0) = arg0->f0;
    M2C_FIELD(&obj, s32 *, 4) = arg0->f4;
    M2C_FIELD(&obj, s32 *, 8) = arg0->f8;
    M2C_FIELD(&obj, s32 *, 12) = arg0->fC;
    M2C_FIELD(&obj, s32 *, 16) = arg0->f10;
    M2C_FIELD(&obj, s32 *, 20) = arg0->f14;
    M2C_FIELD(&obj, s32 *, 24) = arg0->f18;
    M2C_FIELD(&obj, s32 *, 28) = arg0->f1C;
    M2C_FIELD(&obj, s32 *, 32) = arg0->f20;
    M2C_FIELD(&obj, Pair80333CA0 *, 36) = M2C_FIELD(arg0, Pair80333CA0 *, 36);
    M2C_FIELD(&obj, Pair80333CA0 *, 44) = M2C_FIELD(arg0, Pair80333CA0 *, 44);
    M2C_FIELD(&obj, s32 *, 52) = arg0->f34;
    M2C_FIELD(&obj, Pair80333CA0 *, 56) = M2C_FIELD(arg0, Pair80333CA0 *, 56);
    M2C_FIELD(&obj, u16 *, 64) = arg0->f40;
    M2C_FIELD(&obj, u8 *, 66) = arg0->f42;
    M2C_FIELD(&obj, u8 *, 67) = arg0->f43;
    M2C_FIELD(&obj, f32 *, 68) = arg0->f44;
    M2C_FIELD(&obj, s32 *, 72) = arg0->f48;
    M2C_FIELD(&obj, f32 *, 76) = arg0->f4C;
    M2C_FIELD(&obj, f32 *, 80) = arg0->f50;
    M2C_FIELD(&obj, s32 *, 84) = arg0->f54;
    M2C_FIELD(&obj, s32 *, 88) = arg0->f58;
    M2C_FIELD(&obj, s32 *, 92) = arg0->f5C;
    ret = fn_80337040(&obj, buf, len, arg0->f38);
    y = fn_80330A80(&obj);
    fn_80330A20(arg0, fn_80330A70(&obj), y);
    fn_8032F9B0(&obj, 0);
    return ret;
}

f32 fn_80336660(S8032FA00 *arg0, s32 arg1, s32 arg2) {
f32 fn_80337040();
Obj80333770 obj;
f32 y;
f32 ret;
M2C_FIELD(&obj, s32 *, 0) = arg0->f0;
M2C_FIELD(&obj, s32 *, 4) = arg0->f4;
M2C_FIELD(&obj, s32 *, 8) = arg0->f8;
M2C_FIELD(&obj, s32 *, 12) = arg0->fC;
M2C_FIELD(&obj, s32 *, 16) = arg0->f10;
M2C_FIELD(&obj, s32 *, 20) = arg0->f14;
M2C_FIELD(&obj, s32 *, 24) = arg0->f18;
M2C_FIELD(&obj, s32 *, 28) = arg0->f1C;
M2C_FIELD(&obj, s32 *, 32) = arg0->f20;
M2C_FIELD(&obj, Pair80333CA0 *, 36) = M2C_FIELD(arg0, Pair80333CA0 *, 36);
M2C_FIELD(&obj, Pair80333CA0 *, 44) = M2C_FIELD(arg0, Pair80333CA0 *, 44);
M2C_FIELD(&obj, s32 *, 52) = arg0->f34;
M2C_FIELD(&obj, Pair80333CA0 *, 56) = M2C_FIELD(arg0, Pair80333CA0 *, 56);
M2C_FIELD(&obj, u16 *, 64) = arg0->f40;
M2C_FIELD(&obj, u8 *, 66) = arg0->f42;
M2C_FIELD(&obj, u8 *, 67) = arg0->f43;
M2C_FIELD(&obj, f32 *, 68) = arg0->f44;
M2C_FIELD(&obj, s32 *, 72) = arg0->f48;
M2C_FIELD(&obj, f32 *, 76) = arg0->f4C;
M2C_FIELD(&obj, f32 *, 80) = arg0->f50;
M2C_FIELD(&obj, s32 *, 84) = arg0->f54;
M2C_FIELD(&obj, s32 *, 88) = arg0->f58;
M2C_FIELD(&obj, s32 *, 92) = arg0->f5C;
ret = fn_80337040(&obj, arg1, arg2);
y = fn_80330A80(&obj);
fn_80330A20(arg0, fn_80330A70(&obj), y);
fn_8032F9B0(&obj, 0);
return ret;
}

f32 fn_803367C0(S8032FA00 *arg0, char *arg1) {
    f32 fn_80337040();
    M2C_UNK fn_80220720();
    Obj80333770 obj;
    f32 y;
    f32 ret;
    s32 len;

    len = fn_80220720(arg1);
    M2C_FIELD(&obj, s32 *, 0) = arg0->f0;
    M2C_FIELD(&obj, s32 *, 4) = arg0->f4;
    M2C_FIELD(&obj, s32 *, 8) = arg0->f8;
    M2C_FIELD(&obj, s32 *, 12) = arg0->fC;
    M2C_FIELD(&obj, s32 *, 16) = arg0->f10;
    M2C_FIELD(&obj, s32 *, 20) = arg0->f14;
    M2C_FIELD(&obj, s32 *, 24) = arg0->f18;
    M2C_FIELD(&obj, s32 *, 28) = arg0->f1C;
    M2C_FIELD(&obj, s32 *, 32) = arg0->f20;
    M2C_FIELD(&obj, Pair80333CA0 *, 36) = M2C_FIELD(arg0, Pair80333CA0 *, 36);
    M2C_FIELD(&obj, Pair80333CA0 *, 44) = M2C_FIELD(arg0, Pair80333CA0 *, 44);
    M2C_FIELD(&obj, s32 *, 52) = arg0->f34;
    M2C_FIELD(&obj, Pair80333CA0 *, 56) = M2C_FIELD(arg0, Pair80333CA0 *, 56);
    M2C_FIELD(&obj, u16 *, 64) = arg0->f40;
    M2C_FIELD(&obj, u8 *, 66) = arg0->f42;
    M2C_FIELD(&obj, u8 *, 67) = arg0->f43;
    M2C_FIELD(&obj, f32 *, 68) = arg0->f44;
    M2C_FIELD(&obj, s32 *, 72) = arg0->f48;
    M2C_FIELD(&obj, f32 *, 76) = arg0->f4C;
    M2C_FIELD(&obj, f32 *, 80) = arg0->f50;
    M2C_FIELD(&obj, s32 *, 84) = arg0->f54;
    M2C_FIELD(&obj, s32 *, 88) = arg0->f58;
    M2C_FIELD(&obj, s32 *, 92) = arg0->f5C;
    ret = fn_80337040(&obj, arg1, len, arg0->f38);
    y = fn_80330A80(&obj);
    fn_80330A20(arg0, fn_80330A70(&obj), y);
    fn_8032F9B0(&obj, 0);
    return ret;
}

s32 fn_80336930(s32 arg0, s32 arg1) {
    extern M2C_UNK lbl_80425594;
    extern M2C_UNK lbl_804E7418;
    M2C_UNK temp_r3;

    temp_r3 = lbl_804E7418;
    lbl_80425594 = arg1;
    lbl_804E7418 = arg0;
    return temp_r3;
}

s32 fn_80336950(s32 arg0) {
    extern M2C_UNK lbl_80425594;
    extern M2C_UNK lbl_804E7418;
    M2C_UNK temp_r3;

    temp_r3 = lbl_804E7418;
    lbl_80425594 = arg0;
    lbl_804E7418 = 0;
    return temp_r3;
}

M2C_UNK *fn_80336970(void) {
    extern M2C_UNK lbl_80425594;

    return *(M2C_UNK **) &lbl_80425594;
}

M2C_UNK *fn_80336980(void) {
    extern M2C_UNK lbl_804E7418;

    return *(M2C_UNK **) &lbl_804E7418;
}

void fn_80336990(void) {
    M2C_UNK fn_80220694();
    fn_80220694();
}

void fn_803369A0(void) {
    M2C_UNK fn_80220720();
    fn_80220720();
}

f32 fn_803369B0(S803369B0 *arg0, s32 arg1, s32 arg2) {
    s32 fn_80336B20(void *, f32 *, s32, s32);
    extern const f32 lbl_803D8520;
    Obj80333770 obj;
    f32 f[4];
    f32 ret;
    f[0] = lbl_803D8520;
    f[1] = lbl_803D8520;
    f[2] = lbl_803D8520;
    f[3] = lbl_803D8520;
    M2C_FIELD(&obj, s32 *, 0) = arg0->f0;
    M2C_FIELD(&obj, s32 *, 4) = arg0->f4;
    M2C_FIELD(&obj, s32 *, 8) = arg0->f8;
    M2C_FIELD(&obj, s32 *, 12) = arg0->fC;
    M2C_FIELD(&obj, s32 *, 16) = arg0->f10;
    M2C_FIELD(&obj, s32 *, 20) = arg0->f14;
    M2C_FIELD(&obj, s32 *, 24) = arg0->f18;
    M2C_FIELD(&obj, s32 *, 28) = arg0->f1C;
    M2C_FIELD(&obj, s32 *, 32) = arg0->f20;
    M2C_FIELD(&obj, Pair80333CA0 *, 36) = M2C_FIELD(arg0, Pair80333CA0 *, 36);
    M2C_FIELD(&obj, Pair80333CA0 *, 44) = M2C_FIELD(arg0, Pair80333CA0 *, 44);
    M2C_FIELD(&obj, s32 *, 52) = arg0->f34;
    M2C_FIELD(&obj, Pair80333CA0 *, 56) = M2C_FIELD(arg0, Pair80333CA0 *, 56);
    M2C_FIELD(&obj, u16 *, 64) = arg0->f40;
    M2C_FIELD(&obj, u8 *, 66) = arg0->f42;
    M2C_FIELD(&obj, u8 *, 67) = arg0->f43;
    M2C_FIELD(&obj, f32 *, 68) = arg0->f44;
    M2C_FIELD(&obj, s32 *, 72) = arg0->f48;
    M2C_FIELD(&obj, f32 *, 76) = arg0->f4C;
    M2C_FIELD(&obj, f32 *, 80) = arg0->f50;
    M2C_FIELD(&obj, s32 *, 84) = arg0->f54;
    M2C_FIELD(&obj, s32 *, 88) = arg0->f58;
    M2C_FIELD(&obj, s32 *, 92) = arg0->f5C;
    fn_80330A20(&obj, lbl_803D8520, lbl_803D8520);
    fn_80336B20(&obj, f, arg1, arg2);
    ret = f[2] - f[0];
    fn_8032F9B0(&obj, 0);
    return ret;
}

#pragma cplusplus on
extern "C" s32 fn_80336B20(void *arg0, f32 *rect, s32 str, s32 maxLen) {
    extern const f32 lbl_803D8520;
    TagCtx80336 ctx;
    CharIter it;
    f32 r[4];
    FontObj80336 *font;
    s32 h;
    s32 res;
    f32 x;
    f32 t;
    f32 y;
    u16 c;
    s32 flag;

    ctx.a = 0;
    ctx.b = 0;
    ctx.c = 0;
    ctx.printer = arg0;
    ctx.pos = str;
    {
        FontObj80336 *f = (FontObj80336 *)fn_8032FA00(arg0);
        x = lbl_803D8520;
        CharReadFn fn = f->read;
        flag = 0;
        it.pos = 0;
        it.read = fn;
    }
    rect[0] = x;
    rect[2] = x;
    font = (FontObj80336 *)fn_8032FA00(arg0);
    h = font != NULL ? font->lineHeight() : 0;
    t = (f32)h * fn_80330690(arg0);
    y = ((S8032FA00 *)arg0)->f50 + t;
    rect[1] = lbl_803D8520 > y ? y : lbl_803D8520;
    font = (FontObj80336 *)fn_8032FA00(arg0);
    h = font != NULL ? font->lineHeight() : 0;
    t = (f32)h * fn_80330690(arg0);
    y = ((S8032FA00 *)arg0)->f50 + t;
    rect[3] = lbl_803D8520 < y ? y : lbl_803D8520;
    it.pos = str;
    c = (it.*it.read)();
    while ((it.pos - str) / 2 <= maxLen) {
        if ((s32)c < 0x20) {
            r[0] = x;
            r[1] = lbl_803D8520;
            r[2] = lbl_803D8520;
            r[3] = lbl_803D8520;
            ctx.pos = it.pos;
            ctx.c = flag == 0;
            fn_80330A30(arg0, x);
            res = M2C_FIELD(arg0, Tagger80336 **, 0x5C)->process(r, c, &ctx);
            it.pos = ctx.pos;
            rect[0] = rect[0] > r[0] ? r[0] : rect[0];
            rect[1] = rect[1] > r[1] ? r[1] : rect[1];
            rect[2] = rect[2] < r[2] ? r[2] : rect[2];
            rect[3] = rect[3] < r[3] ? r[3] : rect[3];
            x = fn_80330A70(arg0);
            if (res == 4) {
                return maxLen;
            }
            if (res == 1) {
                flag = 0;
            } else if (res == 2) {
                flag = 1;
            } else if (res != 3) {
            } else {
                break;
            }
        } else {
            if (flag) {
                x += ((S8032FA00 *)arg0)->f4C;
            }
            flag = 1;
            if (fn_803308C0(arg0)) {
                x += fn_803308D0(arg0);
            } else {
                t = fn_80330680(arg0);
                h = ((FontObj80336 *)fn_8032FA00(arg0))->charWidth(c);
                x += (y = (f32)h * t);
            }
            rect[0] = rect[0] > x ? x : rect[0];
            rect[2] = rect[2] < x ? x : rect[2];
        }
        c = (it.*it.read)();
    }
    return (it.pos - str) / 2;
}
#pragma cplusplus reset

void fn_80336F20(void *arg0, f32 *out, s32 text, s32 count) {
extern const f32 lbl_803D8520;
s32 fn_80336B20(void *,f32 *,s32,s32);
f32 box[4]; s32 n; f32 minx;
out[0]=lbl_803D8520;out[2]=lbl_803D8520;out[1]=lbl_803D8520;out[3]=lbl_803D8520;
fn_80330A20(arg0,lbl_803D8520,lbl_803D8520);
do {
box[0]=lbl_803D8520;box[1]=lbl_803D8520;box[2]=lbl_803D8520;box[3]=lbl_803D8520;
n=fn_80336B20(arg0,box,text,count); minx=box[0]; text+=n*2;count-=n;
out[0]=out[0]>minx?minx:out[0];
out[1]=out[1]>box[1]?box[1]:out[1];
out[2]=out[2]<box[2]?box[2]:out[2];
out[3]=out[3]<box[3]?box[3]:out[3];
}while(count>0);
}

f32 fn_80337610(Obj80333770 *, f32 *, f32 *, s32, s32);
f32 fn_80337040(Obj80333770 *arg0, s32 arg1, s32 arg2);
f32 fn_80337040(Obj80333770 *arg0, s32 arg1, s32 arg2) {
#pragma cplusplus on
    extern const f32 lbl_803D8520;
    extern const f32 lbl_803D8530;
    extern const f64 lbl_803D8528;
    Obj80333770 obj;
    Obj80333770 obj2;
    Ctx3BF0 ctx;
    CharIter it;
    CharReadFn fn;
    u16 c;
    FontObj80336 *font;
    f64 v80;
    f32 r[4];
    f32 r2[4];
    f32 x, y, cur, t, dy, ret, base;
    f32 offset;
    f32 curGlyph;
    f32 adv;
    s32 res, flag, p;
    u32 m;
    x = fn_80330A70(arg0);
    y = fn_80330A80(arg0);
    base = y;
    flag = 0;
    ret = fn_80337610(arg0, &x, &y, arg1, arg2);
    fn_80330A70(arg0);
    cur = fn_80330A80(arg0);
    M2C_FIELD(&ctx, s32 *, 8) = 0;
    M2C_FIELD(&ctx, s32 *, 0xC) = 0;
    M2C_FIELD(&ctx, s32 *, 0x10) = 0;
    ctx.printer = arg0;
    ctx.pos = arg1;
    M2C_FIELD(&ctx, f32 *, 8) = x;
    M2C_FIELD(&ctx, f32 *, 0xC) = y;
    dy = base - cur;
    fn = ((FontObj80336 *)fn_8032FA00(arg0))->read;
    it.read = fn;
    it.pos = arg1;
    c = (it.*it.read)();
    while ((it.pos - arg1) / 2 <= arg2) {
        if ((s32) c < 0x20) {
            ctx.pos = it.pos;
            M2C_FIELD(&ctx, s32 *, 0x10) = flag == 0;
            res = ((Tagger3BF0 *) arg0->unk5C)->process(c, &ctx);
            if (res == 3) {
                m = arg0->unk58 & 3;
                if (m == 1) {
                    p = ctx.pos;
                    r[0] = lbl_803D8520;
                    r[1] = lbl_803D8520;
                    r[2] = lbl_803D8520;
                    r[3] = lbl_803D8520;
                    obj.head[0] = arg0->head[0];
                    obj.head[1] = arg0->head[1];
                    obj.head[2] = arg0->head[2];
                    obj.head[3] = arg0->head[3];
                    obj.head[4] = arg0->head[4];
                    obj.head[5] = arg0->head[5];
                    obj.head[6] = arg0->head[6];
                    obj.head[7] = arg0->head[7];
                    obj.head[8] = arg0->head[8];
                    *(Pair80333CA0 *) &obj.head[9] = *(Pair80333CA0 *) &arg0->head[9];
                    *(Pair80333CA0 *) &obj.head[11] = *(Pair80333CA0 *) &arg0->head[11];
                    obj.head[13] = arg0->head[13];
                    *(Pair80333CA0 *) &obj.head[14] = *(Pair80333CA0 *) &arg0->head[14];
                    obj.unk40 = arg0->unk40; obj.unk42 = arg0->unk42; obj.unk43 = arg0->unk43; obj.unk44 = arg0->unk44;
                    obj.unk48 = arg0->unk48; obj.unk4C = arg0->unk4C; obj.unk50 = arg0->unk50; obj.unk54 = arg0->unk54;
                    obj.unk58 = arg0->unk58; obj.unk5C = arg0->unk5C;
                    fn_80330A20(&obj, lbl_803D8520, lbl_803D8520);
                    fn_80336B20(&obj, r, p, arg2 - (p - arg1) / 2);
                    t = r[2] - r[0];
                    fn_8032F9B0(&obj, 0);
                    offset=ret-t;
                    offset*=lbl_803D8530;
                    fn_80330A30(arg0, M2C_FIELD(&ctx, f32 *, 8) + offset);
                } else if (m == 2) {
                    p = ctx.pos;
                    r2[0] = lbl_803D8520;
                    r2[1] = lbl_803D8520;
                    r2[2] = lbl_803D8520;
                    r2[3] = lbl_803D8520;
                    obj2.head[0] = arg0->head[0];
                    obj2.head[1] = arg0->head[1];
                    obj2.head[2] = arg0->head[2];
                    obj2.head[3] = arg0->head[3];
                    obj2.head[4] = arg0->head[4];
                    obj2.head[5] = arg0->head[5];
                    obj2.head[6] = arg0->head[6];
                    obj2.head[7] = arg0->head[7];
                    obj2.head[8] = arg0->head[8];
                    *(Pair80333CA0 *) &obj2.head[9] = *(Pair80333CA0 *) &arg0->head[9];
                    *(Pair80333CA0 *) &obj2.head[11] = *(Pair80333CA0 *) &arg0->head[11];
                    obj2.head[13] = arg0->head[13];
                    *(Pair80333CA0 *) &obj2.head[14] = *(Pair80333CA0 *) &arg0->head[14];
                    obj2.unk40 = arg0->unk40; obj2.unk42 = arg0->unk42; obj2.unk43 = arg0->unk43; obj2.unk44 = arg0->unk44;
                    obj2.unk48 = arg0->unk48; obj2.unk4C = arg0->unk4C; obj2.unk50 = arg0->unk50; obj2.unk54 = arg0->unk54;
                    obj2.unk58 = arg0->unk58; obj2.unk5C = arg0->unk5C;
                    fn_80330A20(&obj2, lbl_803D8520, lbl_803D8520);
                    fn_80336B20(&obj2, r2, p, arg2 - (p - arg1) / 2);
                    t = r2[2] - r2[0];
                    fn_8032F9B0(&obj2, 0);
                    fn_80330A30(arg0, M2C_FIELD(&ctx, f32 *, 8) + (ret - t));
                } else {
                    t = fn_80330A70(arg0) - M2C_FIELD(&ctx, f32 *, 8);
                    ret = ret < t ? t : ret;
                    fn_80330A30(arg0, M2C_FIELD(&ctx, f32 *, 8));
                }
                flag = 0;
            } else if (res == 1) {
                flag = 0;
            } else if (res == 2) {
                flag = 1;
            } else if (res == 4) {
                break;
            }
            it.pos = ctx.pos;
        } else {
            curGlyph = fn_80330A80(arg0);
            if (flag) {
                fn_80330A50(arg0, arg0->unk4C);
            }
            flag = 1;
            font = (FontObj80336 *) fn_8032FA00(arg0);
            t = fn_80330690(arg0);
            adv = -font->s5();
            fn_80330A60(arg0, adv * t);
            fn_803308E0(arg0, c);
            fn_80330A40(arg0, curGlyph);
        }
        c = (it.*it.read)();
    }
    if (((u32)arg0->unk58 & 0x300) == 0x100 || ((u32)arg0->unk58 & 0x300) == 0x200) {
        fn_80330A40(arg0, base);
    } else {
        fn_80330A60(arg0, dy);
    }
    return ret;
#pragma cplusplus reset
}

f32 fn_80337610(Obj80333770 *arg0, f32 *x, f32 *y, s32 arg3, s32 arg4) {
void fn_80336F20(void *, f32 *, s32, s32);
s32 fn_80336B20(void *, f32 *, s32, s32);
f32 fn_80330850(void *);
extern const f32 lbl_803D8520;
extern const f32 lbl_803D8530;
Obj80333770 obj1;
Obj80333770 obj2;
Obj80333770 obj3;
f32 r1[4];
f32 r2[4];
f32 r3[4];
f32 w, h, d, t;
u32 m;
w = lbl_803D8520;
h = w;
m = arg0->unk58 & 0x333;
if (m != 0x300 && m != 0) {
r1[0] = w; r1[1] = w; r1[2] = w; r1[3] = w;
obj1.head[0] = arg0->head[0]; obj1.head[1] = arg0->head[1]; obj1.head[2] = arg0->head[2]; obj1.head[3] = arg0->head[3];
obj1.head[4] = arg0->head[4]; obj1.head[5] = arg0->head[5]; obj1.head[6] = arg0->head[6]; obj1.head[7] = arg0->head[7];
obj1.head[8] = arg0->head[8];
*(Pair80333CA0 *)&obj1.head[9] = *(Pair80333CA0 *)&arg0->head[9];
*(Pair80333CA0 *)&obj1.head[11] = *(Pair80333CA0 *)&arg0->head[11];
obj1.head[13] = arg0->head[13];
*(Pair80333CA0 *)&obj1.head[14] = *(Pair80333CA0 *)&arg0->head[14];
obj1.unk40 = arg0->unk40; obj1.unk42 = arg0->unk42; obj1.unk43 = arg0->unk43; obj1.unk44 = arg0->unk44;
obj1.unk48 = arg0->unk48; obj1.unk4C = arg0->unk4C; obj1.unk50 = arg0->unk50; obj1.unk54 = arg0->unk54;
obj1.unk58 = arg0->unk58; obj1.unk5C = arg0->unk5C;
fn_80336F20(&obj1, r1, arg3, arg4);
fn_8032F9B0(&obj1, 0);
w = r1[0] + r1[2];
h = r1[1] + r1[3];
}
m = arg0->unk58 & 0x30;
if (m == 0x10) {
t = w * lbl_803D8530;
*x -= t;
} else if (m == 0x20) {
*x -= w;
}
m = arg0->unk58 & 0x300;
if (m == 0x100) {
t = h * lbl_803D8530;
*y -= t;
} else if (m == 0x200) {
*y -= h;
}
m = arg0->unk58 & 3;
if (m == 1) {
r2[0] = lbl_803D8520; r2[1] = lbl_803D8520; r2[2] = lbl_803D8520; r2[3] = lbl_803D8520;
obj2.head[0] = arg0->head[0]; obj2.head[1] = arg0->head[1]; obj2.head[2] = arg0->head[2]; obj2.head[3] = arg0->head[3];
obj2.head[4] = arg0->head[4]; obj2.head[5] = arg0->head[5]; obj2.head[6] = arg0->head[6]; obj2.head[7] = arg0->head[7];
obj2.head[8] = arg0->head[8];
*(Pair80333CA0 *)&obj2.head[9] = *(Pair80333CA0 *)&arg0->head[9];
*(Pair80333CA0 *)&obj2.head[11] = *(Pair80333CA0 *)&arg0->head[11];
obj2.head[13] = arg0->head[13];
*(Pair80333CA0 *)&obj2.head[14] = *(Pair80333CA0 *)&arg0->head[14];
obj2.unk40 = arg0->unk40; obj2.unk42 = arg0->unk42; obj2.unk43 = arg0->unk43; obj2.unk44 = arg0->unk44;
obj2.unk48 = arg0->unk48; obj2.unk4C = arg0->unk4C; obj2.unk50 = arg0->unk50; obj2.unk54 = arg0->unk54;
obj2.unk58 = arg0->unk58; obj2.unk5C = arg0->unk5C;
fn_80330A20(&obj2, lbl_803D8520, lbl_803D8520);
fn_80336B20(&obj2, r2, arg3, arg4);
d = r2[2] - r2[0];
fn_8032F9B0(&obj2, 0);
d = w - d;
t = d * lbl_803D8530;
fn_80330A30(arg0, *x + t);
} else if (m == 2) {
r3[0] = lbl_803D8520; r3[1] = lbl_803D8520; r3[2] = lbl_803D8520; r3[3] = lbl_803D8520;
obj3.head[0] = arg0->head[0]; obj3.head[1] = arg0->head[1]; obj3.head[2] = arg0->head[2]; obj3.head[3] = arg0->head[3];
obj3.head[4] = arg0->head[4]; obj3.head[5] = arg0->head[5]; obj3.head[6] = arg0->head[6]; obj3.head[7] = arg0->head[7];
obj3.head[8] = arg0->head[8];
*(Pair80333CA0 *)&obj3.head[9] = *(Pair80333CA0 *)&arg0->head[9];
*(Pair80333CA0 *)&obj3.head[11] = *(Pair80333CA0 *)&arg0->head[11];
obj3.head[13] = arg0->head[13];
*(Pair80333CA0 *)&obj3.head[14] = *(Pair80333CA0 *)&arg0->head[14];
obj3.unk40 = arg0->unk40; obj3.unk42 = arg0->unk42; obj3.unk43 = arg0->unk43; obj3.unk44 = arg0->unk44;
obj3.unk48 = arg0->unk48; obj3.unk4C = arg0->unk4C; obj3.unk50 = arg0->unk50; obj3.unk54 = arg0->unk54;
obj3.unk58 = arg0->unk58; obj3.unk5C = arg0->unk5C;
fn_80330A20(&obj3, lbl_803D8520, lbl_803D8520);
fn_80336B20(&obj3, r3, arg3, arg4);
d = r3[2] - r3[0];
fn_8032F9B0(&obj3, 0);
fn_80330A30(arg0, *x + (w - d));
} else {
fn_80330A30(arg0, *x);
}
if ((u32)(arg0->unk58 & 0x300) == 0x300) {
fn_80330A40(arg0, *y);
} else {
fn_80330A40(arg0, *y + fn_80330850(arg0));
}
return w;
}

s32 fn_80337B00(S80337B00 *arg0, s32 arg1, s32 arg2) {
    return arg2 == (arg0->f58 & arg1);
}

#pragma force_active reset

/* ---- 0x80337B20: static initializer of this file (was auto/text_80337B20.c) ---- */
#pragma push
#pragma pool_data off
void fn_80337B20(void) {
    M2C_UNK __register_global_object(void *, void *, void *);
    extern u8 lbl_804E73F8[];
    extern u8 lbl_804E7404[];
    extern M2C_UNK lbl_804E7414[];
    extern M2C_UNK lbl_804E741C[];
    extern s8 lbl_804E7420;
    extern s8 lbl_804E7421;
    if (lbl_804E7420 == 0) {
        fn_80331CA0((void **)lbl_804E7414);
        __register_global_object(lbl_804E7414, fn_80331CB0, lbl_804E73F8);
        lbl_804E7420 = 1;
    }
    if (lbl_804E7421 == 0) {
        fn_80332200((void **)lbl_804E741C);
        __register_global_object(lbl_804E741C, fn_80332210, lbl_804E7404);
        lbl_804E7421 = 1;
    }
}
#pragma pop

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31E4)(void) = fn_80337B20;

const f32 lbl_803D8530 = 0.5f;
