/* Functions from 0x8026B490 to 0x8026B7B4, a part of text_8025DE08.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* S_criProcess8026E334_8026B490: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */

/* This file's data (.rodata 0x803D1620-0x803D1648, .bss 0x80473A50-0x80473E58). */
typedef struct DctTable_ {s32 handle; s32 pad; f64 fwd[8][8]; f64 inv[8][8];} DctTable;

extern const f64 lbl_803D1620[4];
extern const f64 lbl_803D1640[1];

s32 lbl_80473A50;
f64 lbl_80473A58[2][8][8]; /* forward, inverse */

#pragma use_lmw_stmw on

const f64 lbl_803D1620[4] = { 0.3535533905932738, 0.5, 0.39269908169872414, 4503601774854144.0 };
const f64 lbl_803D1640[1] = { 0.0 };

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void fn_8026B490(void) {
s32 fn_8026C168(void);
f64 cos(f64);

f64 *inverse;
const f64 *k=lbl_803D1620;
DctTable *t=(DctTable *)&lbl_80473A50;
f64 *forward;
s32 offset;
f64 *row;
f64 *col;
f64 scale,v;
s32 i,j;
union {f64 d; s32 w[2];} uj, ui;
t->handle=fn_8026C168();
forward=&t->fwd[0][0];
inverse=&t->inv[0][0];

for(i=0,offset=0;i<8;i++,offset+=8){
scale=i==0?k[0]:k[1];
row=forward;
col=(f64 *)((u8 *)inverse+offset);
for(j=0;j<8;j++){
ui.w[1]=i^0x80000000; ui.w[0]=0x43300000;
uj.w[1]=j^0x80000000; uj.w[0]=0x43300000;
v=scale*cos(k[2]*(ui.d-k[3])*(k[1]+(uj.d-k[3])));
*row++=v;
*col=v;
col+=8;
}
forward+=8;
}
}
#pragma global_optimizer reset
void fn_8026B594(f64 *arg0, f64 *arg1, f64 mtx[8][8]);

/* The forward DCT: the worker below with the file's coefficient table (lbl_80473A58). */

void fn_8026B588(f64 *arg0, f64 *arg1) {
    
    fn_8026B594(arg0, arg1, lbl_80473A58[0]);
}

void fn_8026B594(f64 *arg0, f64 *arg1, f64 mtx[8][8]) {

f64 sum;
f64 tmp[64];
s32 i,j,k;
for(i=0;i<8;i++) { for(j=0;j<8;j++) { sum=lbl_803D1640[0]; for(k=0;k<8;k++) sum+=mtx[k][j]*arg0[i*8+k]; tmp[i*8+j]=sum; } }
for(i=0;i<8;i++) { for(j=0;j<8;j++) { sum=lbl_803D1640[0]; for(k=0;k<8;k++) sum+=mtx[k][j]*tmp[k*8+i]; arg1[j*8+i]=sum; } }
}

s32 fn_8026C168(void);

