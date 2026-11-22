/* Functions from 0x800BF600 to 0x800BFEDC, a part of text_800BC65C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803EC888.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct T_fn_800BFCB8_p T_fn_800BFCB8_p;
#define T_lbl_8043B210_MEMBERS \
    u8 p0[0x44]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define T_fn_800BFCB8_p_MEMBERS \
    u8 p0[0x5A0]; \
    s32 f5A0; \
    s32 f5A4; \
    s32 f5A8; \
    s32 f5AC;
struct T_fn_800BFCB8_p { T_fn_800BFCB8_p_MEMBERS };
extern const char lbl_803B9770[];
extern void *lbl_803EC8D0[];

f32 fn_8039DF20(f32);

M2C_UNK fn_8037D388(s32, s32, s32);

typedef struct QuadVertex { f32 x, y, z, u, v; u32 color; } QuadVertex;

extern M2C_UNK lbl_8043B210[24];




M2C_UNK fn_8000D82C(s32);

M2C_UNK fn_80017884(void *);

M2C_UNK fn_800179FC(s32, void *, ...);


typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;


typedef struct VoiceEntry18 {
    u8 pad[0x14];
    u32 field14;
} VoiceEntry18;


u8 lbl_803EC7C0[];

M2C_UNK fn_800BF1D8(void *, s32);

M2C_UNK fn_800BF080(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803B9758[];
void fn_800BF260(void *arg0);

void fn_800BF2AC(void *arg0);

u8 lbl_803B9758[];

M2C_UNK fn_800BF56C(void *arg0);

u32 fn_800BF5A0(void *arg0, u32 arg1, u32 arg2, u32 arg3);

const f32 lbl_80571EE0[1] = {0.5f};
void *fn_800BF600(Obj803EC8D0 *arg0) {
    M2C_UNK fn_800BF080();
    f32 fn_8039DF20(f32);

    f32 len;
    f32 dy;
    f32 k;
    f32 dx;
    f32 x;
    fn_800BF080(arg0);
    arg0->f10 = lbl_803EC8D0;
    dx = arg0->f44 - arg0->f3C;
    dy = arg0->f48 - arg0->f40;
    k = lbl_80571EE0[0];
    x = dx * k;
    dy *= k;
    arg0->f74 = x;
    arg0->f78 = dy;
    len = fn_8039DF20(x * x + dy * dy) / 30.0f;
    arg0->f80 = 1;
    arg0->f84 = 0;
    arg0->f90 = 0.0f;
    arg0->f88 = 0;
    arg0->f7C = len;
    arg0->f8C = 0;
    return arg0;
}

void *fn_800BF6A0(Obj803EC8D0 *arg0, s32 arg1) {

    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_800BF1D8(void *, s32);
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = (s32)arg0->f8C;
        arg0->f10 = lbl_803EC8D0;
        if (temp_r0 != 0) {
            fn_8000D82C(temp_r0);
            arg0->f8C = 0;
        }
        fn_800BF1D8(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800BF724(Obj803EC8D0 *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2) {
    f64 d = farg2;

    arg0->f74 = farg0;
    arg0->f78 = farg1;
    arg0->f80 = arg1;
    arg0->f7C = farg2;
    if ((f32)d < 5.0f) {
        arg0->f7C = 5.0f;
    }
    arg0->f84 = arg2;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct T800BF750_e {
    u8 p0[0x5A0];
    s32 f5A0;
    s32 f5A4;
    s32 f5A8;
    s32 f5AC;
} T800BF750_e;
void fn_800BF750(void *arg0) {
 s32 fn_8000D7B8(s32);
 M2C_UNK fn_800179FC(s32,void *,...);
 M2C_UNK fn_800BF56C(void *);
 f32 fn_8039DF20(f32);
 f32 fn_8039DFA8(s32);
 f32 fn_8039DFF4(s32);

 Obj803EC8D0 *self=arg0;
 s32 accum;
 f32 *tp;
 s32 angle,k;
 f32 trig[30][2];
 f32 radius,w,h,dx,dy,inner,outer,left,x,u,umax,y,s,c,top,v,vmax;
 s32 offset;
 s32 j;
s32 next;
 f32 *pair;
 QuadVertex *vertex;
 s32 i;
 w=self->f44;dx=self->f74;
 if(dx<w*lbl_80571EE0[0])dx=w-dx;
 h=self->f48;dy=self->f78;
 if(dy<h*lbl_80571EE0[0])dy=h-dy;
 radius=fn_8039DF20(dx*dx+dy*dy);
 tp=&trig[0][0];k=0;accum=0;
 for(;k<30;k++,accum+=0x10000,tp+=2){
 angle=accum/29;
 tp[0]=fn_8039DFF4(angle);
 tp[1]=fn_8039DFA8(angle);
 }
 if(self->f7C<radius)self->f88=(s32)(radius/self->f7C);
 else self->f88=1;
 self->f8C= (void *)(fn_8000D7B8(self->f88*0x5b0));
 if(!self->f8C){
 fn_800179FC((s32)self,(void *)lbl_803B9770);fn_800BF56C(self);return;
 }
 for(i=0,offset=0;i<self->f88;i++,offset+=0x5b0){
 inner=self->f7C*(f32)i;
 outer=self->f7C*(f32)(i+1);
 pair=&trig[0][0];
 for(j=0,next=1;j<60;j+=2,next+=2,pair+=2){
 c=pair[0];s=pair[1];
 vertex=(QuadVertex*)((((u8 *)((Obj803EC8D0 *)self)->f8C)+offset)+j*24);
 x=inner*c+(self->f3C+self->f74);
 vertex->x=x;
 y=inner*s+(self->f40+self->f78);
 vertex->y=y;vertex->z=0.0f;
 left=self->f3C;umax=self->f58;u=self->f50;
 vertex->u=(umax-u)*((x-left)/(self->f44-left))+u;
 top=self->f40;vmax=self->f5C;v=self->f54;
 vertex->v=(vmax-v)*((y-top)/(self->f48-top))+v;
 vertex->color=0xffffffff;
 vertex=(QuadVertex*)((((u8 *)((Obj803EC8D0 *)self)->f8C)+offset)+next*24);
 x=outer*c+(self->f3C+self->f74);
 vertex->x=x;
 y=outer*s+(self->f40+self->f78);
 vertex->y=y;vertex->z=0.0f;
 left=self->f3C;umax=self->f58;u=self->f50;
 vertex->u=(umax-u)*((x-left)/(self->f44-left))+u;
 top=self->f40;vmax=self->f5C;v=self->f54;
 vertex->v=(vmax-v)*((y-top)/(self->f48-top))+v;
 vertex->color=0xffffffff;
 }
 ((T800BF750_e *)(((u8 *)((Obj803EC8D0 *)self)->f8C)+offset))->f5A0=255;
 ((T800BF750_e *)(((u8 *)((Obj803EC8D0 *)self)->f8C)+offset))->f5A4=255;
 ((T800BF750_e *)(((u8 *)((Obj803EC8D0 *)self)->f8C)+offset))->f5A8=255;
 ((T800BF750_e *)(((u8 *)((Obj803EC8D0 *)self)->f8C)+offset))->f5AC=255;
 }
 fn_800BF56C(self);
}
#pragma global_optimizer reset

typedef struct T800BFA74_a_elem {
    u8 p0[0x5A0];
    s32 f5A0;
    s32 f5A4;
    u8 p5A8[0x8];
} T800BFA74_a_elem;
typedef struct T800BFA74_e {
    u8 p0[0x5A0];
    s32 f5A0;
    s32 f5A4;
} T800BFA74_e;
void fn_800BFA74(Obj803EC8D0 *arg0) {
u32 __cvt_fp2unsigned(f32);
f32 fn_80381588(s32);
s32 a,b,offset,done,i;
f32 x,y,denom;
done=0; i=0; offset=0;
arg0->f90=arg0->f60*((f32)(u32)lbl_8043B210[0]*((T_lbl_8043B210 *)lbl_8043B210)->f44)+arg0->f90;
while(i<arg0->f88) {
denom=fn_80381588(arg0->f80);
x=1.0f-(arg0->f90-fn_80381588(i))/denom;
denom=fn_80381588(arg0->f80);
y=1.0f-(arg0->f90-fn_80381588(i+1))/denom;
if(x<=0.0f && y<=0.0f) done++;
if(x<0.0f) x=0.0f;
if(1.0f<x) x=1.0f;
if(y<0.0f) y=0.0f;
if(1.0f<y) y=1.0f;
a=__cvt_fp2unsigned(255.0f*((3.0f-2.0f*x)*(x*x)));
b=__cvt_fp2unsigned(255.0f*((3.0f-2.0f*y)*(y*y)));
if(arg0->f84==0) {
((T800BFA74_e *)(((u8 *)arg0->f8C)+offset))->f5A0=a;
((T800BFA74_e *)(((u8 *)arg0->f8C)+offset))->f5A4=b;
} else {
((T800BFA74_a_elem *)arg0->f8C)[(arg0->f88-1-i)].f5A0=b;
((T800BFA74_a_elem *)arg0->f8C)[(arg0->f88-1-i)].f5A4=a;
}
offset+=0x5B0; i++;
}
if(arg0->f88==done) fn_800BF56C(arg0);
}

void fn_800BFCB8(Obj803EC8D0 *arg0) {
M2C_UNK fn_8036E2B0();
M2C_UNK fn_8036E3A4();
M2C_UNK fn_8036E4CC(s32,u32);
M2C_UNK fn_8036E564(s32);
M2C_UNK fn_8036E6F8(s32,s32,s32);
s32 offset;
s32 i;
VoiceEntry18 *base;
s32 n;
u32 a,b;
void *p;
fn_8036E2B0();
fn_8036E4CC(3,1);
fn_8036E564(arg0->f34);
for(i=0,offset=0;i<arg0->f88;offset+=0x5B0,i++){
p=(u8*)arg0->f8C+offset;
a=fn_800BF5A0(arg0,((T_fn_800BFCB8_p *)p)->f5A8,((T_fn_800BFCB8_p *)p)->f5A0,255);
p=(u8*)arg0->f8C+offset;
b=fn_800BF5A0(arg0,((T_fn_800BFCB8_p *)p)->f5AC,((T_fn_800BFCB8_p *)p)->f5A4,255);
p=(u8*)arg0->f8C+offset;
((T_fn_800BFCB8_p *)p)->f5A8=((T_fn_800BFCB8_p *)p)->f5A0;
p=(u8*)arg0->f8C+offset;
((T_fn_800BFCB8_p *)p)->f5AC=((T_fn_800BFCB8_p *)p)->f5A4;
if(a || b){
base=(VoiceEntry18*)((u8*)arg0->f8C+offset);
for(n=0;n<30;n++){
base[n<<1].field14=(a<<24)|(base[n<<1].field14&0xFFFFFF);
base[(n<<1)+1].field14=(b<<24)|(base[(n<<1)+1].field14&0xFFFFFF);
}
fn_8036E6F8((s32)arg0->f8C+offset,0x3C,0x3C);
}
}
fn_8036E3A4();
}

/* .data 803EC8D0-803EC918 */
void fn_800074F8();
void fn_803ABC60();
void fn_803ABC64();
void fn_803ABC6C();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void *lbl_803EC8D0[18] = {
    0, 0, &fn_800BF6A0, &fn_803ABC60,
    &fn_803ABC64, &fn_800BF260, &fn_803ABC6C, &fn_800BF2AC,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8, &fn_800BF750, &fn_800BFA74,
    &fn_800BFCB8, 0
};

/* .rodata 803B9770-803B9788 */
const char lbl_803B9770[24] = "Fail Create CircleStrip";
