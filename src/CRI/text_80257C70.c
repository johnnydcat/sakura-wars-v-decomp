/* Functions from 0x80257C70 to 0x80257EB0, a part of text_802559F8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* T_S_criProcess8026E334_80257C70_20AC: what S_criProcess8026E334_80257C70.f20AC points to (struct conversion, step 5) */
/* S_criProcess8026E334_80257C70: first parameter of criProcess8026E334 */
/* S80257E4C: first parameter of fn_80257E4C */
#define S80257E4C_MEMBERS \
    u8 p0[0xCFC]; \
    s32 fCFC; \
    u8 pD00[0xA8]; \
    s32 fDA8;
typedef struct S80257E4C { S80257E4C_MEMBERS } S80257E4C;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80257C74_q T_fn_80257C74_q;
#define T_fn_80257C74_q_MEMBERS \
    u8 p0[0x34]; \
    void *f34; \
    s32 f38; \
    s32 f3C; \
    s16 f40;
struct T_fn_80257C74_q { T_fn_80257C74_q_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

/* Data-cache block instructions with no mwcc intrinsic (dcbi, dcbz_l), as one-instruction inline asm helpers,
   and CRI's locked-cache loops over them: when the saved HID2 has LCE set (bit 0x10000000), invalidate
   (and, for the allocating form, zero-allocate in the locked cache) n 32-byte blocks from p. */

void fn_802558C4(void *arg0);

void fn_802559B8(void *arg0);

void fn_80256080(void *arg0);

void fn_802560C0(void *arg0);

s32 fn_80257BE8(void *arg0, s32 arg1);

void fn_80257C70(void) {

}

typedef struct V_fn_80257C74_p {
    u8 p0[0xBE8];
    s32 fBE8;
    s32 fBEC;
    u8 pBF0[0x40];
    s16 fC30;
    u8 pC32[0xCA];
    s32 fCFC;
} V_fn_80257C74_p;
s32 fn_80257C74(u8 *arg0, s32 arg1, u8 *arg2) {
typedef struct { u8 d[0x44]; } Blk44;
typedef struct { u8 d[0x80]; } Blk80;
s32 fn_8025A390();
s32 fn_802609A0();
void fn_8025DFEC();
void fn_8025DEBC(void *);
s32 fn_8026B0B4(void *, s32);
s32 ret;
u8 *p = arg0;
s32 a, b;
u8 *q = arg2;
if (fn_8025A390(p) != 0) return fn_80257BE8(0, 0xFF030209);
if (((V_fn_80257C74_p *)p)->fCFC == 2) return fn_802609A0(p, arg1, q);
a = ((V_fn_80257C74_p *)p)->fBE8;
b = ((V_fn_80257C74_p *)p)->fBEC;
*(Blk44 *)(p + 0xBF0) = *(Blk44 *)q;
fn_8025DEBC(p);
fn_80256080(p);
fn_802560C0(p);
fn_802559B8(p);
fn_802558C4(p);
ret = fn_8026B0B4(p, arg1);
fn_8025DFEC(p);
*M2C_FIELD(q, Blk80 **, 0x34) = *(Blk80 *)(p + 0xB5C);
((T_fn_80257C74_q *)q)->f38 = ((V_fn_80257C74_p *)p)->fBE8 - a;
((T_fn_80257C74_q *)q)->f3C = ((V_fn_80257C74_p *)p)->fBEC - b;
((T_fn_80257C74_q *)q)->f40 = ((V_fn_80257C74_p *)p)->fC30;
return ret;
}

void fn_80257DA4(s32 arg0, s32 arg1) {
 M2C_UNK fn_80257BE8(); s32 fn_8025A390(); s32 fn_80259608(s32); s32 fn_80259860(s32,s32,s32);
 s32 handle = arg0; s32 code; s32 status;
 if(fn_8025A390()){fn_80257BE8(0,0xFF03020A);return;}
 code=0xFF030305;
 do {status=fn_80259608(arg1); if(!status)break; if(status&0xCC){code=0;break;}}while(fn_80259860(arg1,1,4)==4);
 fn_80257BE8(handle,code);
}

void fn_80257E4C(S80257E4C *arg0) {
    M2C_UNK fn_80257BE8();
    s32 fn_8025A390();
    void fn_802609A8();

    if (fn_8025A390() != 0) {
        fn_80257BE8(NULL, 0xFF030211);
        return;
    }
    arg0->fDA8 = 1;
    if (arg0->fCFC == 2) {
        fn_802609A8(arg0);
    }
}

s32 fn_80259608(s32 arg0);

s32 fn_80259860(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8025A390(void *arg0);

void fn_8025DEBC(void *arg0);

void fn_8025DFEC(void);

s32 fn_802609A0(void);

void fn_802609A8(void);

s32 fn_8026B0B4(void *arg0, s32 arg1p);

