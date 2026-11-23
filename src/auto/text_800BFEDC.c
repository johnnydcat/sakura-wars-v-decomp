/* Functions from 0x800BFEDC to 0x800C015C, a part of text_800BC65C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnuWipe.h"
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

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef struct QuadVertex { f32 x, y, z, u, v; u32 color; } QuadVertex;

static inline void QuadVertex_Set(QuadVertex *p, f32 x, f32 y, f32 z, f32 u, f32 v, u32 color) {
 p->x=x; p->y=y; p->z=z; p->u=u; p->v=v; p->color=color;
}

extern T_lbl_8043B210 lbl_8043B210;




M2C_UNK GnkTask_Delete(void *);


typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

u8 GnuMovie_vtbl[];

M2C_UNK GnuWipe_dtor(void *, s32);

M2C_UNK GnuWipe_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803B9758[];
void GnuWipe_Phase2Pre(void *arg0);

void GnuWipe_Phase3Pre(void *arg0);

extern u8 lbl_803B9758[];

M2C_UNK GnuWipe_NextState(void *arg0);

u32 fn_800BF5A0(void *arg0, u32 arg1, u32 arg2, u32 arg3);

void *fn_800BFEDC(Obj803EC918 *arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK GnuWipe_ctor();

    GnuWipe_ctor(arg0, arg1, arg2, arg3);
    arg0->f10 = lbl_803EC918;
    arg0->f7C = 60.0f;
    return arg0;
}

void *fn_800BFF20(void *arg0, s32 arg1) {
    M2C_UNK GnuWipe_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        GnuWipe_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void fn_800BFF78(S800BFF78 *arg0, f32 farg0) {
    arg0->f7C = farg0;
}

void fn_800BFF80(void) {
    M2C_UNK GnuWipe_NextState();
    GnuWipe_NextState();
}

void fn_800BFF84(Obj803EC918 *arg0) {
u32 __cvt_fp2unsigned(f32);
extern T_lbl_8043B210 lbl_8043B210;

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
time=arg0->f80-arg0->f60*((f32)(u32)((M2C_UNK *)&lbl_8043B210)[0]*lbl_8043B210.f44);
arg0->f80=time;
if(time<0.0f) arg0->f80=0.0f;
value=__cvt_fp2unsigned(255.0f*(arg0->f80/arg0->f7C));
arg0->f78=fn_800BF5A0(arg0,arg0->f74,value,255);
arg0->f74=value;
if(0.0f==arg0->f80) arg0->f38++;
break;
case 2:
GnuWipe_NextState(arg0);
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
void IzTask_Kill();
void IzTask_Phase1Pre();
void IzTask_Phase1Post();
void IzTask_Phase2Post();
void IzTask_Phase3Post();
void IzTask_Phase4Pre();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
void *lbl_803EC918[18] = {
    0, 0, &fn_800BFF20, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &GnuWipe_Phase2Pre, &IzTask_Phase2Post, &GnuWipe_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill, &fn_800BFF80, &fn_800BFF84,
    &fn_800C0098, 0
};
