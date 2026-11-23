/* Functions from 0x80238790 to 0x8023A20C, a part of text_802379C8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80243920.h"
/* structs of this unit (struct conversion, hgen) */
/* T_S_criProcess8026E334_80238790_20AC: what S_criProcess8026E334_80238790.f20AC points to (struct conversion, step 5) */
#define T_S_criProcess8026E334_80238790_20AC_MEMBERS \
    void *f0; \
    S80243920 *f4; \
    u8 p8[0x34]; \
    void *f3C; \
    u8 p40[0x4]; \
    s32 f44;
typedef struct T_S_criProcess8026E334_80238790_20AC { T_S_criProcess8026E334_80238790_20AC_MEMBERS } T_S_criProcess8026E334_80238790_20AC;
/* S_criProcess8026E334_80238790: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80238790_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    T_S_criProcess8026E334_80238790_20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4; \
    s32 f20B8;
typedef struct S_criProcess8026E334_80238790 { S_criProcess8026E334_80238790_MEMBERS } S_criProcess8026E334_80238790;
/* S80239304: first parameter of fn_80239304 */
#define S80239304_MEMBERS \
    u8 p0[0x180]; \
    f32 f180; \
    u8 p184[0x7C]; \
    f32 f200; \
    u8 p204[0x17C]; \
    f32 f380; \
    u8 p384[0x7C]; \
    f32 f400; \
    u8 p404[0x17C]; \
    f32 f580; \
    u8 p584[0x7C]; \
    f32 f600; \
    u8 p604[0x17C]; \
    f32 f780; \
    u8 p784[0x7C]; \
    f32 f800; \
    u8 p804[0x17C]; \
    f32 f980; \
    u8 p984[0x7C]; \
    f32 fA00;
typedef struct S80239304 { S80239304_MEMBERS } S80239304;
/* S8023A148: first parameter of fn_8023A148 */
#define S8023A148_MEMBERS \
    u8 p0[0xC]; \
    s32 fC; \
    s32 f10;
typedef struct S8023A148 { S8023A148_MEMBERS } S8023A148;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80239304_arg0 T_fn_80239304_arg0;
typedef struct T_fn_8023A148_slot T_fn_8023A148_slot;
#define T_fn_80239304_arg0_MEMBERS \
    u8 unused;
struct T_fn_80239304_arg0 { T_fn_80239304_arg0_MEMBERS };
#define T_fn_8023A148_slot_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_8023A148_slot { T_fn_8023A148_slot_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80239304_arg0_2 T_fn_80239304_arg0_2;
#define T_fn_80239304_arg0_2_MEMBERS \
    u8 unused;
struct T_fn_80239304_arg0_2 { T_fn_80239304_arg0_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80239304_arg0_3 T_fn_80239304_arg0_3;
#define T_fn_80239304_arg0_3_MEMBERS \
    u8 unused;
struct T_fn_80239304_arg0_3 { T_fn_80239304_arg0_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80239304_arg0_4 T_fn_80239304_arg0_4;
#define T_fn_80239304_arg0_4_MEMBERS \
    u8 unused;
struct T_fn_80239304_arg0_4 { T_fn_80239304_arg0_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80239304_arg0_5 T_fn_80239304_arg0_5;
#define T_fn_80239304_arg0_5_MEMBERS \
    u8 unused;
struct T_fn_80239304_arg0_5 { T_fn_80239304_arg0_5_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80239304_arg0_6 T_fn_80239304_arg0_6;
#define T_fn_80239304_arg0_6_MEMBERS \
    u8 unused;
struct T_fn_80239304_arg0_6 { T_fn_80239304_arg0_6_MEMBERS };

static u32 s_savedInfo[9];
static u8 s_saved28[8];
static u8 s_saved30[0x40];
static s32 s_saved70[1];
static s32 s_saved74;
static s32 s_saved78;
static s32 s_saved7C;

s32 fn_8027E748(s32, s32);

extern const f32 lbl_803CC6E0[4];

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
#
typedef struct HookState {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 depth;
    /* 0x08 */ s32 state;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ HookCallback callbacks[2];
    /* 0x020 */ u8 message[0x100];
    /* 0x120 */ struct {
        void (*fn)(s32, void *);
        s32 arg;
    } report;
    /* 0x128 */ struct HookSlot {
        s32 (*fn)(s32);
        s32 arg;
        s32 unk8;
    } slots[8][6];
    /* 0x368 */ HookCallback pad368[8];
    /* 0x3A8 */ s32 running[8];
    /* 0x3C8 */ s32 counts[8];
    /* 0x3E8 */ HookCallback extra[2];
    /* 0x3F8 */ s32 unk3F8;
} HookState;

static s32 lbl_80460E48[0x46];
static struct HookSlot s_slots[8][6];
static HookCallback lbl_804611A0[8];
static s32 s_running[8];
static s32 s_counts[8];

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

extern const f32 lbl_803CC6D8[];

void fn_80238790(f32 *in, f32 *c, f32 *out) {
    f32 *base = c;
    f32 *lo = out;
    f32 *hi = out + 32;
    f32 *lo2 = out + 33;
    f32 *hi2 = out + 63;
    f32 *a;
    s32 i;
    f32 total;
    f32 s;

    i = 16;
    do {
        a = in;
        s = *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        *lo++ = s;
        *hi-- = -s;
    } while (--i);
    c = base + 0x420;
    out[16] = lbl_803CC6D8[0];
    i = 15;
    do {
        a = in;
        s = *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        s += *a++ * *c++;
        *lo2++ = s;
        *hi2-- = s;
    } while (--i);
    total = in[0];
    total += in[1];
    total += in[2];
    total += in[3];
    total += in[4];
    total += in[5];
    total += in[6];
    total += in[7];
    total += in[8];
    total += in[9];
    total += in[10];
    total += in[11];
    total += in[12];
    total += in[13];
    total += in[14];
    total += in[15];
    total += in[16];
    total += in[17];
    total += in[18];
    total += in[19];
    total += in[20];
    total += in[21];
    total += in[22];
    total += in[23];
    total += in[24];
    total += in[25];
    total += in[26];
    total += in[27];
    total += in[28];
    total += in[29];
    total += in[30];
    total += in[31];
    out[48] = -total;
}

void fn_80238C88(f32 *arg0, f32 *arg1, s16 *arg2) {
    const f32 *c = lbl_803CC6E0;
    s32 i = 32;
    f32 s;
    do {
        s = c[0];
        s += arg1[0] * arg0[0];
        s += arg1[1] * arg0[0x60];
        s += arg1[2] * arg0[0x80];
        s += arg1[3] * arg0[0xE0];
        s += arg1[4] * arg0[0x100];
        s += arg1[5] * arg0[0x160];
        s += arg1[6] * arg0[0x180];
        s += arg1[7] * arg0[0x1E0];
        s += arg1[8] * arg0[0x200];
        s += arg1[9] * arg0[0x260];
        s += arg1[10] * arg0[0x280];
        s += arg1[11] * arg0[0x2E0];
        s += arg1[12] * arg0[0x300];
        s += arg1[13] * arg0[0x360];
        s += arg1[14] * arg0[0x380];
        s += arg1[15] * arg0[0x3E0];
        arg1 += 16;
        arg0++;
        if (s > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (s < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s32)s >> 16;
        }
    } while (--i);
}

void fn_80238DD4(f32 *a, f32 *b, s16 *out) { const f32 *limits=lbl_803CC6E0; s32 n=32; f32 sum, lower=limits[2], upper=limits[1]; do { sum=limits[0]; sum += b[0]*a[0]; sum += b[1]*a[96]; sum += b[2]*a[128]; sum += b[3]*a[224]; sum += b[4]*a[256]; sum += b[5]*a[352]; sum += b[6]*a[384]; sum += b[7]*a[480]; sum += b[8]*a[512]; sum += b[9]*a[608]; sum += b[10]*a[640]; sum += b[11]*a[736]; sum += b[12]*a[768]; sum += b[13]*a[864]; sum += b[14]*a[896]; sum += b[15]*a[-32]; b+=16; a++; if(sum>upper) *out++=32767; else if(sum<lower) *out++=-32768; else *out++=(s32)sum>>16; } while(--n); }

void fn_80238F20(f32 *arg0, f32 *arg1, s16 *arg2) {
    const f32 *c = lbl_803CC6E0;
    s32 i = 32;
    f32 s;
    do {
        s = c[0];
        s += arg1[0] * arg0[0];
        s += arg1[1] * arg0[0x60];
        s += arg1[2] * arg0[0x80];
        s += arg1[3] * arg0[0xE0];
        s += arg1[4] * arg0[0x100];
        s += arg1[5] * arg0[0x160];
        s += arg1[6] * arg0[0x180];
        s += arg1[7] * arg0[0x1E0];
        s += arg1[8] * arg0[0x200];
        s += arg1[9] * arg0[0x260];
        s += arg1[10] * arg0[0x280];
        s += arg1[11] * arg0[0x2E0];
        s += arg1[12] * arg0[0x300];
        s += arg1[13] * arg0[0x360];
        s += arg1[14] * arg0[-0x80];
        s += arg1[15] * arg0[-0x20];
        arg1 += 16;
        arg0++;
        if (s > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (s < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s32)s >> 16;
        }
    } while (--i);
}

void fn_8023906C(f32 *arg0, f32 *arg1, s16 *arg2) {
 f32 *c=(f32*)lbl_803CC6E0;
 s32 count=32;
 f32 sum;
 do {
 sum=c[0];
 sum += arg1[0]*arg0[0];
sum += arg1[1]*arg0[96];
sum += arg1[2]*arg0[128];
sum += arg1[3]*arg0[224];
sum += arg1[4]*arg0[256];
sum += arg1[5]*arg0[352];
sum += arg1[6]*arg0[384];
sum += arg1[7]*arg0[480];
sum += arg1[8]*arg0[512];
sum += arg1[9]*arg0[608];
sum += arg1[10]*arg0[640];
sum += arg1[11]*arg0[736];
sum += arg1[12]*arg0[768];
sum += arg1[13]*arg0[-160];
sum += arg1[14]*arg0[-128];
sum += arg1[15]*arg0[-32];
 arg1+=16;arg0++;
 if(sum>c[1]) *arg2++=32767;
 else if(sum<c[2]) *arg2++=-32768;
 else *arg2++=(s32)sum>>16;
 } while(--count);
}

void fn_802391B8(f32 *arg0,f32 *arg1,s16 *arg2) { const f32 *c=lbl_803CC6E0; s32 count=32; do { f32 sum=c[0];
sum += arg1[0]*arg0[0];
sum += arg1[1]*arg0[96];
sum += arg1[2]*arg0[128];
sum += arg1[3]*arg0[224];
sum += arg1[4]*arg0[256];
sum += arg1[5]*arg0[352];
sum += arg1[6]*arg0[384];
sum += arg1[7]*arg0[480];
sum += arg1[8]*arg0[512];
sum += arg1[9]*arg0[608];
sum += arg1[10]*arg0[640];
sum += arg1[11]*arg0[736];
sum += arg1[12]*arg0[-256];
sum += arg1[13]*arg0[-160];
sum += arg1[14]*arg0[-128];
sum += arg1[15]*arg0[-32];
arg1+=16;arg0++;
if(sum>c[1]) *arg2++=32767; else if(sum<c[2]) *arg2++=-32768; else *arg2++=(s32)sum>>16;
} while(--count); }

void fn_80239304(f32 *arg0, f32 *arg1, s16 *arg2) {
    extern const f32 lbl_803CC6E0[];
    const f32 *c = lbl_803CC6E0;
    s32 n;
    f32 sum;

    n = 0x20;
    do {
        sum = c[0];
        sum += arg1[0] * arg0[0];
        sum += arg1[1] * ((S80239304 *)arg0)->f180;
        sum += arg1[2] * ((S80239304 *)arg0)->f200;
        sum += arg1[3] * ((S80239304 *)arg0)->f380;
        sum += arg1[4] * ((S80239304 *)arg0)->f400;
        sum += arg1[5] * ((S80239304 *)arg0)->f580;
        sum += arg1[6] * ((S80239304 *)arg0)->f600;
        sum += arg1[7] * ((S80239304 *)arg0)->f780;
        sum += arg1[8] * ((S80239304 *)arg0)->f800;
        sum += arg1[9] * ((S80239304 *)arg0)->f980;
        sum += arg1[10] * ((S80239304 *)arg0)->fA00;
        sum += arg1[11] * arg0[-0x120];
        sum += arg1[12] * arg0[-0x100];
        sum += arg1[13] * arg0[-0xA0];
        sum += arg1[14] * arg0[-0x80];
        sum += arg1[15] * arg0[-0x20];
        arg0++;
        arg1 += 16;
        if (sum > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (sum < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s16)((s32)sum >> 16);
        }
    } while (--n);
}

void fn_80239450(f32 *arg0, f32 *arg1, s16 *arg2) {
    const f32 *c = lbl_803CC6E0;
    s32 i = 32;
    f32 s;
    do {
        s = c[0];
        s += arg1[0] * arg0[0];
        s += arg1[1] * arg0[0x60];
        s += arg1[2] * arg0[0x80];
        s += arg1[3] * arg0[0xE0];
        s += arg1[4] * arg0[0x100];
        s += arg1[5] * arg0[0x160];
        s += arg1[6] * arg0[0x180];
        s += arg1[7] * arg0[0x1E0];
        s += arg1[8] * arg0[0x200];
        s += arg1[9] * arg0[0x260];
        s += arg1[10] * arg0[-0x180];
        s += arg1[11] * arg0[-0x120];
        s += arg1[12] * arg0[-0x100];
        s += arg1[13] * arg0[-0xA0];
        s += arg1[14] * arg0[-0x80];
        s += arg1[15] * arg0[-0x20];
        arg1 += 16;
        arg0++;
        if (s > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (s < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s32)s >> 16;
        }
    } while (--i);
}

void fn_8023959C(f32 *arg0, f32 *arg1, s16 *arg2) {
    const f32 *c = lbl_803CC6E0;
    s32 i = 32;
    f32 s;
    do {
        s = c[0];
        s += arg1[0] * arg0[0];
        s += arg1[1] * arg0[0x60];
        s += arg1[2] * arg0[0x80];
        s += arg1[3] * arg0[0xE0];
        s += arg1[4] * arg0[0x100];
        s += arg1[5] * arg0[0x160];
        s += arg1[6] * arg0[0x180];
        s += arg1[7] * arg0[0x1E0];
        s += arg1[8] * arg0[0x200];
        s += arg1[9] * arg0[-0x1A0];
        s += arg1[10] * arg0[-0x180];
        s += arg1[11] * arg0[-0x120];
        s += arg1[12] * arg0[-0x100];
        s += arg1[13] * arg0[-0xA0];
        s += arg1[14] * arg0[-0x80];
        s += arg1[15] * arg0[-0x20];
        arg1 += 16;
        arg0++;
        if (s > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (s < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s32)s >> 16;
        }
    } while (--i);
}

void fn_802396E8(f32 *arg0, f32 *arg1, s16 *arg2) {
    const f32 *c = lbl_803CC6E0;
    s32 i = 32;
    f32 s;
    do {
        s = c[0];
        s += arg1[0] * arg0[0];
        s += arg1[1] * arg0[0x60];
        s += arg1[2] * arg0[0x80];
        s += arg1[3] * arg0[0xE0];
        s += arg1[4] * arg0[0x100];
        s += arg1[5] * arg0[0x160];
        s += arg1[6] * arg0[0x180];
        s += arg1[7] * arg0[0x1E0];
        s += arg1[8] * arg0[-0x200];
        s += arg1[9] * arg0[-0x1A0];
        s += arg1[10] * arg0[-0x180];
        s += arg1[11] * arg0[-0x120];
        s += arg1[12] * arg0[-0x100];
        s += arg1[13] * arg0[-0xA0];
        s += arg1[14] * arg0[-0x80];
        s += arg1[15] * arg0[-0x20];
        arg1 += 16;
        arg0++;
        if (s > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (s < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s32)s >> 16;
        }
    } while (--i);
}

void fn_80239834(f32 *arg0, f32 *arg1, s16 *arg2) {
    const f32 *c = lbl_803CC6E0;
    s32 i = 32;
    f32 s;
    do {
        s = c[0];
        s += arg1[0] * arg0[0];
        s += arg1[1] * arg0[0x60];
        s += arg1[2] * arg0[0x80];
        s += arg1[3] * arg0[0xE0];
        s += arg1[4] * arg0[0x100];
        s += arg1[5] * arg0[0x160];
        s += arg1[6] * arg0[0x180];
        s += arg1[7] * arg0[-0x220];
        s += arg1[8] * arg0[-0x200];
        s += arg1[9] * arg0[-0x1A0];
        s += arg1[10] * arg0[-0x180];
        s += arg1[11] * arg0[-0x120];
        s += arg1[12] * arg0[-0x100];
        s += arg1[13] * arg0[-0xA0];
        s += arg1[14] * arg0[-0x80];
        s += arg1[15] * arg0[-0x20];
        arg1 += 16;
        arg0++;
        if (s > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (s < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s32)s >> 16;
        }
    } while (--i);
}

void fn_80239980(f32 *arg0, f32 *arg1, s16 *arg2) {
 const f32 *c=lbl_803CC6E0;
 s32 i=32;
 f32 s;
 do {
 s=c[0];
 s += arg1[0] * arg0[0];
 s += arg1[1] * arg0[96];
 s += arg1[2] * arg0[128];
 s += arg1[3] * arg0[224];
 s += arg1[4] * arg0[256];
 s += arg1[5] * arg0[352];
 s += arg1[6] * arg0[-640];
 s += arg1[7] * arg0[-544];
 s += arg1[8] * arg0[-512];
 s += arg1[9] * arg0[-416];
 s += arg1[10] * arg0[-384];
 s += arg1[11] * arg0[-288];
 s += arg1[12] * arg0[-256];
 s += arg1[13] * arg0[-160];
 s += arg1[14] * arg0[-128];
 s += arg1[15] * arg0[-32];
 arg1+=16;
 arg0++;
 if(s>c[1]) *arg2++=0x7FFF;
 else if(s<c[2]) *arg2++=-0x8000;
 else *arg2++=(s32)s>>16;
 } while(--i);
}

void fn_80239ACC(f32 *arg0, f32 *arg1, s16 *arg2) {
    const f32 *c = lbl_803CC6E0;
    s32 i = 32;
    f32 s;
    do {
        s = c[0];
        s += arg1[0] * arg0[0];
        s += arg1[1] * arg0[0x60];
        s += arg1[2] * arg0[0x80];
        s += arg1[3] * arg0[0xE0];
        s += arg1[4] * arg0[0x100];
        s += arg1[5] * arg0[-0x2A0];
        s += arg1[6] * arg0[-0x280];
        s += arg1[7] * arg0[-0x220];
        s += arg1[8] * arg0[-0x200];
        s += arg1[9] * arg0[-0x1A0];
        s += arg1[10] * arg0[-0x180];
        s += arg1[11] * arg0[-0x120];
        s += arg1[12] * arg0[-0x100];
        s += arg1[13] * arg0[-0xA0];
        s += arg1[14] * arg0[-0x80];
        s += arg1[15] * arg0[-0x20];
        arg1 += 16;
        arg0++;
        if (s > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (s < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s32)s >> 16;
        }
    } while (--i);
}

void fn_80239C18(f32 *arg0,f32 *arg1,s16 *arg2) {
const f32 *c=lbl_803CC6E0;
s32 i=32;
f32 s;
do {
s=c[0];
s+=arg1[0]*arg0[0];
s+=arg1[1]*arg0[96];
s+=arg1[2]*arg0[128];
s+=arg1[3]*arg0[224];
s+=arg1[4]*arg0[-768];
s+=arg1[5]*arg0[-672];
s+=arg1[6]*arg0[-640];
s+=arg1[7]*arg0[-544];
s+=arg1[8]*arg0[-512];
s+=arg1[9]*arg0[-416];
s+=arg1[10]*arg0[-384];
s+=arg1[11]*arg0[-288];
s+=arg1[12]*arg0[-256];
s+=arg1[13]*arg0[-160];
s+=arg1[14]*arg0[-128];
s+=arg1[15]*arg0[-32];
arg1+=16; arg0++;
if(s>c[1]) *arg2++=0x7FFF;
else if(s<c[2]) *arg2++=-0x8000;
else *arg2++=(s32)s>>16;
} while(--i);
}

void fn_80239D64(f32 *arg0, f32 *arg1, s16 *arg2) {
    const f32 *c = lbl_803CC6E0;
    s32 i = 32;
    f32 s;
    do {
        s = c[0];
        s += arg1[0] * arg0[0];
        s += arg1[1] * arg0[0x60];
        s += arg1[2] * arg0[0x80];
        s += arg1[3] * arg0[-0x320];
        s += arg1[4] * arg0[-0x300];
        s += arg1[5] * arg0[-0x2A0];
        s += arg1[6] * arg0[-0x280];
        s += arg1[7] * arg0[-0x220];
        s += arg1[8] * arg0[-0x200];
        s += arg1[9] * arg0[-0x1A0];
        s += arg1[10] * arg0[-0x180];
        s += arg1[11] * arg0[-0x120];
        s += arg1[12] * arg0[-0x100];
        s += arg1[13] * arg0[-0xA0];
        s += arg1[14] * arg0[-0x80];
        s += arg1[15] * arg0[-0x20];
        arg1 += 16;
        arg0++;
        if (s > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (s < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s32)s >> 16;
        }
    } while (--i);
}

void fn_80239EB0(f32 *arg0, f32 *arg1, s16 *arg2) {
    const f32 *c = lbl_803CC6E0;
    s32 i = 32;
    f32 s;
    do {
        s = c[0];
        s += arg1[0] * arg0[0];
        s += arg1[1] * arg0[0x60];
        s += arg1[2] * arg0[-0x380];
        s += arg1[3] * arg0[-0x320];
        s += arg1[4] * arg0[-0x300];
        s += arg1[5] * arg0[-0x2A0];
        s += arg1[6] * arg0[-0x280];
        s += arg1[7] * arg0[-0x220];
        s += arg1[8] * arg0[-0x200];
        s += arg1[9] * arg0[-0x1A0];
        s += arg1[10] * arg0[-0x180];
        s += arg1[11] * arg0[-0x120];
        s += arg1[12] * arg0[-0x100];
        s += arg1[13] * arg0[-0xA0];
        s += arg1[14] * arg0[-0x80];
        s += arg1[15] * arg0[-0x20];
        arg1 += 16;
        arg0++;
        if (s > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (s < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s32)s >> 16;
        }
    } while (--i);
}

void fn_80239FFC(f32 *arg0, f32 *arg1, s16 *arg2) {
    const f32 *c = lbl_803CC6E0;
    s32 i = 32;
    f32 s;
    do {
        s = c[0];
        s += arg1[0] * arg0[0];
        s += arg1[1] * arg0[-0x3A0];
        s += arg1[2] * arg0[-0x380];
        s += arg1[3] * arg0[-0x320];
        s += arg1[4] * arg0[-0x300];
        s += arg1[5] * arg0[-0x2A0];
        s += arg1[6] * arg0[-0x280];
        s += arg1[7] * arg0[-0x220];
        s += arg1[8] * arg0[-0x200];
        s += arg1[9] * arg0[-0x1A0];
        s += arg1[10] * arg0[-0x180];
        s += arg1[11] * arg0[-0x120];
        s += arg1[12] * arg0[-0x100];
        s += arg1[13] * arg0[-0xA0];
        s += arg1[14] * arg0[-0x80];
        s += arg1[15] * arg0[-0x20];
        arg1 += 16;
        arg0++;
        if (s > c[1]) {
            *arg2++ = 0x7FFF;
        } else if (s < c[2]) {
            *arg2++ = -0x8000;
        } else {
            *arg2++ = (s32)s >> 16;
        }
    } while (--i);
}

extern void (*lbl_8040E498[])(void *,s32,u8 *);

M2C_UNK fn_8023A148(s32 arg0, s32 arg1, s32 arg2, u8 *arg3) {
void *slot;
char *base;
s32 n, input;
void *dest;
slot=(char *)arg0+arg2*4;
n=((T_fn_8023A148_slot *)slot)->f4-64;
base=(char *)(arg0+(arg2<<12)+20);
((T_fn_8023A148_slot *)slot)->f4=n&1023;
input=((S8023A148 *)arg0)->fC;
dest=base+((n*4)&4092);
if((arg1&31)||(input&31)) {for(;;) {}}
fn_80238790((f32 *)arg1,(f32 *)input,dest);
n=((T_fn_8023A148_slot *)slot)->f4;
lbl_8040E498[n>>6](base+n*4,((S8023A148 *)arg0)->f10,arg3);
}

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
    T_S_criProcess8026E334_80238790_20AC *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_80238790 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80238790 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((void (*)(void *, s32, s32, s32 *))vt->f3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80238790 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        T_S_criProcess8026E334_80238790_20AC *vt2 = ((S_criProcess8026E334_80238790 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80238790 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80238790 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80238790 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_80238790 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80238790 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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
    T_S_criProcess8026E334_80238790_20AC *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((S_criProcess8026E334_80238790 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((S_criProcess8026E334_80238790 *)arg0)->f20B8;
    cur = ((S_criProcess8026E334_80238790 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*(void **)((S_criProcess8026E334_80238790 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S_criProcess8026E334_80238790 *)arg0)->f20AC;
    h = vt->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (vt->f44 != r) {
        vt->f44 = r;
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

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803CC6D8-0x803CC6F0), in ROM order; after the code so that the functions see only their extern declarations */
__declspec(section ".rodata") const f32 lbl_803CC6D8[2] = { 0.0f, 0.0f };
const f32 lbl_803CC6E0[4] = { 0.0f, 2.1474836e+09f, -2.1474836e+09f, 0.0f };

void (*lbl_8040E498[16])(void *,s32,u8 *) = { (void (*)(void *,s32,u8 *))fn_80238C88, (void (*)(void *,s32,u8 *))fn_80238DD4, (void (*)(void *,s32,u8 *))fn_80238F20, (void (*)(void *,s32,u8 *))fn_8023906C, (void (*)(void *,s32,u8 *))fn_802391B8, (void (*)(void *,s32,u8 *))fn_80239304, (void (*)(void *,s32,u8 *))fn_80239450, (void (*)(void *,s32,u8 *))fn_8023959C, (void (*)(void *,s32,u8 *))fn_802396E8, (void (*)(void *,s32,u8 *))fn_80239834, (void (*)(void *,s32,u8 *))fn_80239980, (void (*)(void *,s32,u8 *))fn_80239ACC, (void (*)(void *,s32,u8 *))fn_80239C18, (void (*)(void *,s32,u8 *))fn_80239D64, (void (*)(void *,s32,u8 *))fn_80239EB0, (void (*)(void *,s32,u8 *))fn_80239FFC };
