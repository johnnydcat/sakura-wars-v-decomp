/* Functions from 0x8024B788 to 0x8024B954, a part of text_8024B788.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8024B788: first parameter of criProcess8026E334 */
/* S_criProcess8026E334_vt: pointer type inferred from use (tinf): criProcess8026E334:vt, criProcess8026E334:vt2, criUpdate8026E334:vt */
/* This file's data: the colour-conversion constants (0x803CE9A8), then in .bss (0x8046D908) the three 256-entry
   lookup tables and the matrix with the output-table pointers. The explicit zero initializers keep mwcc's .bss in
   declaration order (plain C tentative definitions are laid out differently). */
const f32 lbl_803CE9A8[6] = { 16.5f, 0.0f, 255.0f, 128.5f, 128.0f, 0.5f };
f32 sCriTableA[256] = {0};
f32 sCriTableB[256] = {0};
f32 sCriTableC[256] = {0};
f32 sCriMatrix[9] = {0};
f32 sCriMatrix2[9] = {0};
f32 *sCriOut0 = 0;
f32 *sCriOut1 = 0;
f32 *sCriOut2 = 0;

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

void fn_8024B788(s32 arg0) {
    void fn_8024B7D4(void);
    void fn_8024B954(void *, void *, void *);

    sCriOut0 = (f32 *) arg0;
    sCriOut1 = (f32 *) (arg0 + 0x1000);
    sCriOut2 = (f32 *) (arg0 + 0x2000);
    fn_8024B954(sCriTableA, sCriTableB, sCriTableC);
    fn_8024B7D4();
}

void fn_8024B7D4(void) {
extern u8 lbl_80412488[];
void fn_8024BAC8(void *,void *);
s32 i;
const f32 *k=lbl_803CE9A8;
fn_8024BAC8(lbl_80412488,sCriMatrix);
for(i=0;i<256;i++) {
sCriOut0[i*4+1]=sCriMatrix[0]*sCriTableA[i]+k[5];
sCriOut0[i*4+2]=sCriMatrix[3]*sCriTableA[i]+k[5];
sCriOut0[i*4+3]=sCriMatrix[6]*sCriTableA[i]+k[5];
sCriOut0[i*4]=k[2];
sCriOut1[i*4+1]=sCriMatrix[1]*(sCriTableB[i]-k[4]);
sCriOut1[i*4+2]=sCriMatrix[4]*(sCriTableB[i]-k[4]);
sCriOut1[i*4+3]=sCriMatrix[7]*(sCriTableB[i]-k[4]);
sCriOut2[i*4+1]=sCriMatrix[2]*(sCriTableC[i]-k[4]);
sCriOut2[i*4+2]=sCriMatrix[5]*(sCriTableC[i]-k[4]);
sCriOut2[i*4+3]=sCriMatrix[8]*(sCriTableC[i]-k[4]);
}
}

void fn_8024B954(void *a, void *b, void *c);

void fn_8024BAC8(void *arg0, void *arg1);

/* the same for the decoded run/level/sign in prm */

u8 lbl_80412488[40] = { 62, 154, 0, 0, 63, 22, 0, 0, 61, 232, 0, 0, 190, 48, 0, 0, 190, 174, 0, 0, 63, 3, 0, 0, 63, 3, 0, 0, 190, 220, 0, 0, 189, 168, 0, 0, 0, 0, 0, 0 };
