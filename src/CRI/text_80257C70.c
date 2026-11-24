/* Functions from 0x80257C70 to 0x80257EB0, a part of text_802559F8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* T_S_criProcess8026E334_80257C70_20AC: what S_criProcess8026E334_80257C70.f20AC points to (struct conversion, step 5) */
/* S_criProcess8026E334_80257C70: first parameter of criProcess8026E334 */
/* S80257E4C: first parameter of MPV_RequestStop */
#define S80257E4C_MEMBERS \
    u8 p0[0xCFC]; \
    s32 fCFC; \
    u8 pD00[0xA8]; \
    s32 fDA8;
typedef struct S80257E4C { S80257E4C_MEMBERS } S80257E4C;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80257C74_q T_fn_80257C74_q;
typedef struct Blk80_80257C74 { u8 d[0x80]; } Blk80_80257C74;
#define T_fn_80257C74_q_MEMBERS \
    u8 p0[0x34]; \
    Blk80_80257C74 *f34; \
    s32 f38; \
    s32 f3C; \
    s16 f40;
struct T_fn_80257C74_q { T_fn_80257C74_q_MEMBERS }; /* 0x44 bytes, copied whole */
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

s32 MPVERR_SetCode(void *arg0, s32 arg1);

void MPVFRM_Init(void) {

}

typedef struct V_fn_80257C74_p {
    u8 p0[0xB5C];
    Blk80_80257C74 fB5C;
    u8 pBDC[0xC];
    s32 fBE8;
    s32 fBEC;
    T_fn_80257C74_q fBF0; /* fBF0.f40 is read as fC30 */
    u8 pC34[0xC8];
    s32 fCFC;
} V_fn_80257C74_p;
s32 MPV_DecodeFrmSj(V_fn_80257C74_p *arg0, s32 arg1, T_fn_80257C74_q *arg2) {
s32 MPVLIB_CheckHn();
s32 MPVM2V_DecodeFrm();
void fn_8025DFEC();
void MPVUMC_InitOutRfb(void *);
s32 fn_8026B0B4(void *, s32);
s32 ret;
V_fn_80257C74_p *p = arg0;
s32 a, b;
T_fn_80257C74_q *q = arg2;
if (MPVLIB_CheckHn(p) != 0) return MPVERR_SetCode(0, 0xFF030209);
if (p->fCFC == 2) return MPVM2V_DecodeFrm(p, arg1, q);
a = p->fBE8;
b = p->fBEC;
p->fBF0 = *q;
MPVUMC_InitOutRfb(p);
fn_80256080(p);
fn_802560C0(p);
fn_802559B8(p);
fn_802558C4(p);
ret = fn_8026B0B4(p, arg1);
fn_8025DFEC(p);
*q->f34 = p->fB5C;
q->f38 = p->fBE8 - a;
q->f3C = p->fBEC - b;
q->f40 = p->fBF0.f40;
return ret;
}

void MPV_SkipFrmSj(s32 arg0, s32 arg1) {
 M2C_UNK MPVERR_SetCode(); s32 MPVLIB_CheckHn(); s32 MPV_GoNextDelimSj(s32); s32 fn_80259860(s32,s32,s32);
 s32 handle = arg0; s32 code; s32 status;
 if(MPVLIB_CheckHn()){MPVERR_SetCode(0,0xFF03020A);return;}
 code=0xFF030305;
 do {status=MPV_GoNextDelimSj(arg1); if(!status)break; if(status&0xCC){code=0;break;}}while(fn_80259860(arg1,1,4)==4);
 MPVERR_SetCode(handle,code);
}

void MPV_RequestStop(S80257E4C *arg0) {
    M2C_UNK MPVERR_SetCode();
    s32 MPVLIB_CheckHn();
    void fn_802609A8();

    if (MPVLIB_CheckHn() != 0) {
        MPVERR_SetCode(NULL, 0xFF030211);
        return;
    }
    arg0->fDA8 = 1;
    if (arg0->fCFC == 2) {
        fn_802609A8(arg0);
    }
}

s32 MPV_GoNextDelimSj(s32 arg0);

s32 fn_80259860(s32 arg0, s32 arg1, s32 arg2);

s32 MPVLIB_CheckHn(void *arg0);

void MPVUMC_InitOutRfb(void *arg0);

void fn_8025DFEC(void);

s32 MPVM2V_DecodeFrm(void);

void fn_802609A8(void);

s32 fn_8026B0B4(void *arg0, s32 arg1p);

