/* Functions from 0x800BFEDC to 0x800C015C, a part of text_800BC65C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803EC888.h"
/* structs of this unit (struct conversion, hgen) */
/* S800BFF78: first parameter of fn_800BFF78 */
#define S800BFF78_MEMBERS \
    u8 p0[0x7C]; \
    f32 f7C;
typedef struct S800BFF78 { S800BFF78_MEMBERS } S800BFF78;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8043B210 T_lbl_8043B210;
#define T_lbl_8043B210_MEMBERS \
    u8 p0[0x44]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
extern void *lbl_803EC918[];

M2C_UNK fn_8037D388(s32, s32, s32);

typedef struct QuadVertex { f32 x, y, z, u, v; u32 color; } QuadVertex;

static inline void QuadVertex_Set(QuadVertex *p, f32 x, f32 y, f32 z, f32 u, f32 v, u32 color) {
 p->x=x; p->y=y; p->z=z; p->u=u; p->v=v; p->color=color;
}

extern M2C_UNK lbl_8043B210[24];




M2C_UNK fn_80017884(void *);


typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

u8 lbl_803EC7C0[];

M2C_UNK fn_800BF1D8(void *, s32);

M2C_UNK fn_800BF080(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803B9758[];
void fn_800BF260(void *arg0);

void fn_800BF2AC(void *arg0);

extern u8 lbl_803B9758[];

M2C_UNK fn_800BF56C(void *arg0);

u32 fn_800BF5A0(void *arg0, u32 arg1, u32 arg2, u32 arg3);

void *fn_800BFEDC(Obj803EC918 *arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_800BF080();

    fn_800BF080(arg0, arg1, arg2, arg3);
    arg0->f10 = lbl_803EC918;
    arg0->f7C = 60.0f;
    return arg0;
}

void *fn_800BFF20(void *arg0, s32 arg1) {
    M2C_UNK fn_800BF1D8(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_800BF1D8(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800BFF78(S800BFF78 *arg0, f32 farg0) {
    arg0->f7C = farg0;
}

void fn_800BFF80(void) {
    M2C_UNK fn_800BF56C();
    fn_800BF56C();
}

void fn_800BFF84(Obj803EC918 *arg0) {
u32 __cvt_fp2unsigned(f32);
extern M2C_UNK lbl_8043B210[24];

s32 state;
u32 value;
f32 time;
state=arg0->f38;
switch(state) {
case 0:
arg0->f74=255;
arg0->f78=255;
arg0->f80=arg0->f7C;
arg0->f38=state+1;
case 1:
time=arg0->f80-arg0->f60*((f32)(u32)lbl_8043B210[0]*((T_lbl_8043B210 *)lbl_8043B210)->f44);
arg0->f80=time;
if(time<0.0f) arg0->f80=0.0f;
value=__cvt_fp2unsigned(255.0f*(arg0->f80/arg0->f7C));
arg0->f78=fn_800BF5A0(arg0,arg0->f74,value,255);
arg0->f74=value;
if(0.0f==arg0->f80) arg0->f38++;
break;
case 2:
fn_800BF56C(arg0);
break;
}
}

void fn_800C0098(Obj803EC918 *arg0) {
M2C_UNK fn_80362420(QuadVertex *,s32,s32,s32);
QuadVertex v[4];
u32 color=(arg0->f78<<24)|0xFFFFFF;
QuadVertex_Set(&v[0],arg0->f3C,arg0->f40,arg0->f4C,arg0->f50,arg0->f54,color);
QuadVertex_Set(&v[1],arg0->f3C,arg0->f48,arg0->f4C,arg0->f50,arg0->f5C,color);
QuadVertex_Set(&v[2],arg0->f44,arg0->f40,arg0->f4C,arg0->f58,arg0->f54,color);
QuadVertex_Set(&v[3],arg0->f44,arg0->f48,arg0->f4C,arg0->f58,arg0->f5C,color);
fn_80362420(v,4,4,1);
}

/* .data 803EC918-803EC960 */
void fn_800074F8();
void fn_803ABC60();
void fn_803ABC64();
void fn_803ABC6C();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void *lbl_803EC918[18] = {
    0, 0, &fn_800BFF20, &fn_803ABC60,
    &fn_803ABC64, &fn_800BF260, &fn_803ABC6C, &fn_800BF2AC,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8, &fn_800BFF80, &fn_800BFF84,
    &fn_800C0098, 0
};
