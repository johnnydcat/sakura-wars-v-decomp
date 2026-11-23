/* Functions from 0x8024B954 to 0x8024BC5C, a part of text_8024B954.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* S_criProcess8026E334_8024B954: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */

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

void fn_8024B954(void *a, void *b, void *c) {
 f32 *arg0=a,*arg1=b,*arg2=c;
 s32 i;
 for(i=0;i<256;i++) {
 if(i<16) { f32 value=3.0f*(f32)i; arg0[i]=value/2.0f; }
 else if(i<176) arg0[i]=(f32)i/2.0f+16.0f;
 else if(i<192) arg0[i]=(f32)i-72.0f;
 else arg0[i]=2.0f*(f32)i-264.0f;
 if(i<=104) arg1[i]=15.0f*(f32)i/13.0f;
 else if(i<152) arg1[i]=120.0f+(f32)(i-104)/3.0f;
 else arg1[i]=136.0f+15.0f*(f32)(i-152)/13.0f;
 arg2[i]=arg1[i];
 }
}

extern f32 lbl_803CE9F0[];

void fn_8024BAC8(void *arg0, void *arg1) {
    f32 *m = arg0;
    f32 *out = arg1;
    f32 pos, m02m10, m00, m01, m10, m12, m20, m22;
    f32 m02, m11, m21, det, s;

    m01 = m[1];
    m10 = m[3];
    m12 = m[5];
    m20 = m[6];
    m00 = m[0];
    m11 = m[4];
    m02 = m[2];
    m21 = m[7];
    m22 = m[8];
    s = lbl_803CE9F0[0];
    m02m10 = m02 * m10;
    pos = (m21 * m02m10) + ((m22 * (m00 * m11)) + (m20 * (m01 * m12)));
    det = pos - ((m20 * (m02 * m11)) + ((m21 * (m00 * m12)) + (m22 * (m01 * m10))));
    out[0] = s * (((m11 * m22) - (m12 * m21)) / det);
    out[1] = s * (-((m01 * m22) - (m02 * m21)) / det);
    out[2] = s * (((m01 * m12) - (m02 * m11)) / det);
    out[3] = s * (-((m10 * m22) - (m12 * m20)) / det);
    out[4] = s * (((m00 * m22) - (m02 * m20)) / det);
    out[5] = s * (-((m00 * m12) - m02m10) / det);
    out[6] = s * (((m10 * m21) - (m11 * m20)) / det);
    out[7] = s * (-((m00 * m21) - (m01 * m20)) / det);
    out[8] = s * (((m00 * m11) - (m01 * m10)) / det);
}

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

/* unit-local structs (m2 fork A) */

/* .rodata of this file (0x803CE9C0-0x803CE9F8), in ROM order; after the code so that the functions see only their extern declarations */
__declspec(section ".rodata") f32 lbl_803CE9F0[2] = { 1.0f, 0.0f };

