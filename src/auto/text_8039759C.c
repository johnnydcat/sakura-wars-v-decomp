/* Functions from 0x8039759C to 0x80398158, a part of text_80396AC8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S8039762C: first parameter of fn_8039762C, fn_80397F90 */
#define S8039762C_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8;
typedef struct S8039762C { S8039762C_MEMBERS } S8039762C;
/* S803977B0: first parameter of fn_803977B0, fn_80398058 */
#define S803977B0_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u32 fC; \
    s32 f10; \
    u8 *f14; \
    s32 f18; \
    u8 *f1C;
typedef struct S803977B0 { S803977B0_MEMBERS } S803977B0;
/* S803980E8: first parameter of fn_803980E8 */
#define S803980E8_MEMBERS \
    u8 p0[0x18]; \
    f32 f18;
typedef struct S803980E8 { S803980E8_MEMBERS } S803980E8;
#include "cls/S8038F81C.h"
/* pointee structs (pointer analysis, s58) */
typedef struct S803977B0_f1C S803977B0_f1C;
typedef struct S803977B0_f1C_f14 S803977B0_f1C_f14;
typedef struct T_fn_803977B0_p T_fn_803977B0_p;
typedef struct T_fn_803977B0_q T_fn_803977B0_q;
typedef struct T_fn_80398004_p T_fn_80398004_p;
#define S803977B0_f1C_MEMBERS \
    u8 p0[0x14]; \
    struct S803977B0_f1C_f14 *f14;
struct S803977B0_f1C { S803977B0_f1C_MEMBERS };
#define S803977B0_f1C_f14_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct S803977B0_f1C_f14 { S803977B0_f1C_f14_MEMBERS };
#define T_fn_803977B0_p_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u8 *fC; \
    u32 f10; \
    u32 f14; \
    struct T_fn_803977B0_p *f18; \
    u16 f1C; \
    u16 f1E; \
    u32 f20; \
    u32 f24; \
    u32 f28; \
    u32 f2C; \
    u32 f30; \
    u32 f34; \
    u32 f38; \
    f32 f3C;
struct T_fn_803977B0_p { T_fn_803977B0_p_MEMBERS };
#define T_fn_803977B0_q_MEMBERS \
    u8 p0[0xC]; \
    f32 fC; \
    f32 f10; \
    f32 f14;
struct T_fn_803977B0_q { T_fn_803977B0_q_MEMBERS };
#define T_fn_80398004_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    s32 f8; \
    u8 pC[0x14]; \
    struct T_fn_80398004_p *f20;
struct T_fn_80398004_p { T_fn_80398004_p_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_803977B0_p_2 T_fn_803977B0_p_2;
typedef struct T_fn_803977B0_q_2 T_fn_803977B0_q_2;
#define T_fn_803977B0_p_2_MEMBERS \
    s16 f0; \
    u16 f2; \
    f32 f4; \
    f32 f8; \
    s16 fC; \
    s16 fE; \
    s16 f10; \
    u8 p12[0x6]; \
    struct T_fn_803977B0_p_2 *f18; \
    struct T_fn_803977B0_p_2 *f1C; \
    u8 p20[0x1C]; \
    u32 f3C;
struct T_fn_803977B0_p_2 { T_fn_803977B0_p_2_MEMBERS };
#define T_fn_803977B0_q_2_MEMBERS \
    u8 p0[0xC]; \
    u32 fC; \
    u32 f10; \
    u32 f14;
struct T_fn_803977B0_q_2 { T_fn_803977B0_q_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_803977B0_p_3 T_fn_803977B0_p_3;
#define T_fn_803977B0_p_3_MEMBERS \
    volatile u32 f0; \
    u8 p4[0x8]; \
    u32 fC; \
    f32 f10; \
    u8 p14[0x4]; \
    struct T_fn_803977B0_p_3 *f18;
struct T_fn_803977B0_p_3 { T_fn_803977B0_p_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_803977B0_p_4 T_fn_803977B0_p_4;
#define T_fn_803977B0_p_4_MEMBERS \
    f32 f0; \
    u8 p4[0x8]; \
    f32 fC; \
    u8 p10[0x8]; \
    struct T_fn_803977B0_p_4 *f18;
struct T_fn_803977B0_p_4 { T_fn_803977B0_p_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_803977B0_p_5 T_fn_803977B0_p_5;
#define T_fn_803977B0_p_5_MEMBERS \
    volatile s16 f0; \
    u8 p2[0x16]; \
    struct T_fn_803977B0_p_5 *f18;
struct T_fn_803977B0_p_5 { T_fn_803977B0_p_5_MEMBERS };

void fn_8039759C(void *arg0, const f32 *arg1) {
    void fn_8039EB40(void *arg0, const void *arg1);
    extern const f32 lbl_80575A10;
    extern const f32 lbl_80575A14;
    f32 t[16];
    f32 i, h, g, one, f, e, d, c, zero, b, a;

    zero = lbl_80575A10;
    a = arg1[0];
    b = arg1[4];
    c = arg1[8];
    d = arg1[1];
    e = arg1[5];
    f = arg1[9];
    one = lbl_80575A14;
    g = arg1[2];
    h = arg1[6];
    i = arg1[10];
    t[0] = a;
    t[1] = b;
    t[2] = zero;
    t[3] = c;
    t[4] = d;
    t[5] = e;
    t[6] = zero;
    t[7] = f;
    t[8] = zero;
    t[9] = zero;
    t[10] = one;
    t[11] = zero;
    t[12] = g;
    t[13] = h;
    t[14] = zero;
    t[15] = i;
    fn_8039EB40(arg0, t);
}

void fn_8039762C(S8039762C *arg0) {
    arg0->f0 = 0;
    arg0->f4 = 0;
    arg0->f8 = 0;
}

typedef struct T80397640_var_r31 {
    u8 p0[0xC];
    u16 fC;
} T80397640_var_r31;
s32 fn_80397640(u32 *arg0, u8 *arg1) {
    s32 fn_8039B1D0(s32 *);
    u8 *fn_8039B1D8(u8 *);
    void fn_8039AFEC(u8 *, s32);
    void fn_803977B0();
    void fn_80382D68(s32, s32);
    u8 *var_r31;

    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
    arg0[4] = 3;
    arg0[5] = 2;
    arg0[6] = 3;
    if (fn_8039B1D0((s32 *) arg1) == 0x48535052) {
        var_r31 = fn_8039B1D8(arg1);
        if (fn_8039B1D0((s32 *) var_r31) == 0x4B535052) {
            if (!(((T80397640_var_r31 *)var_r31)->fC & 0x100)) {
                fn_8039AFEC(var_r31, 1);
            }
            arg0[0] = (u32) fn_8039B1D8(var_r31);
            fn_803977B0();
            arg0[1] = (u32) arg1;
            return 1;
        }
    }
    fn_80382D68(3, 0x41);
    return 0;
}

void fn_80397718(s32 *arg0) {
    s32 w0, w1, w2;
    s16 h0, h1, h2, h3;

    w0 = arg0[0];
    arg0[0] = __lwbrx(&w0, 0);
    w1 = arg0[1];
    arg0[1] = __lwbrx(&w1, 0);
    w2 = arg0[2];
    arg0[2] = __lwbrx(&w2, 0);
    h0 = ((s16 *)arg0)[12];
    ((s16 *)arg0)[12] = __lhbrx(&h0, 0);
    h1 = ((s16 *)arg0)[13];
    ((s16 *)arg0)[13] = __lhbrx(&h1, 0);
    h2 = ((s16 *)arg0)[14];
    ((s16 *)arg0)[14] = __lhbrx(&h2, 0);
    h3 = ((s16 *)arg0)[15];
    ((s16 *)arg0)[15] = __lhbrx(&h3, 0);
}

void fn_803977B0(void *arg0);

typedef struct T803977B0_e {
    u8 p0[0x8];
    s32 f8;
    s16 fC;
    s16 fE;
    s16 f10;
    u8 p12[0x2];
    u8* f14;
    u8* f18;
    u8* f1C;
    u8* f20;
    u8* f24;
    u8* f28;
    u8* f2C;
    u8* f30;
} T803977B0_e;
void fn_803977B0(void *arg0){
void fn_80397718(s32*);
s32 group;
u32 swap0;
u32 swap1;
u32 swap2;
u32 swap3;
u32 swap4;
u32 swap5;
u32 swap6;
s16 swap7;
s16 swap8;
s16 swap9;
s16 swap10;
s16 swap11;
s16 swap12;
f32 swap13;
f32 swap14;
f32 swap15;
f32 swap16;
f32 swap17;
u32 swap18;
u32 swap19;
u16 swap20;
u16 swap21;
u32 swap22;
u32 swap23;
u32 swap24;
u32 swap25;
u32 swap26;
u32 swap27;
u32 swap28;
f32 swap29;
s16 swap30;
u32 swap31;
u32 swap32;
u32 swap33;
u32 swap34;
u32 swap35;
f32 swap36;
f32 swap37;
f32 swap38;
u32 swap39;
u32 swap40;
u32 swap41;
u16 swap42;
u16 swap43;
u32 swap44;
u32 swap45;
u32 swap46;
u16 swap47;
u32 swap48;
u32 swap49;
u32 swap50;
s32 groupOffset,offset,i,matrixOffset,objectOffset,halfOffset,wordOffset,object;
s32 trackOffset,offset3,trackIndex,index3;u32 *words;u8 *channel;s32 count;u32 bits;
s32 offset0,index0;
s32 offset1,index1;
s32 offset2,index2;

s32 offset4,index4;
s32 offset5,index5;
u8 *p,*q;u32 converted;
p=arg0;swap0=((T_fn_803977B0_p *)p)->f0;((T_fn_803977B0_p *)p)->f0=__lwbrx(&swap0,0);

p=arg0;swap1=((T_fn_803977B0_p *)p)->f8;((T_fn_803977B0_p *)p)->f8=__lwbrx(&swap1,0);

p=arg0;swap2=((T_fn_803977B0_p *)p)->f10;((T_fn_803977B0_p *)p)->f10=__lwbrx(&swap2,0);

p=arg0;swap3=((u32)((T_fn_803977B0_p *)p)->f18);((T_fn_803977B0_p *)p)->f18= (T_fn_803977B0_p *)(__lwbrx(&swap3,0));

for(group=0,groupOffset=0;group<((S803977B0 *)arg0)->f8;group++,groupOffset+=64){
p=(((u8*)((S803977B0 *)arg0)->fC)+groupOffset);swap4=((T_fn_803977B0_p *)p)->f0;((T_fn_803977B0_p *)p)->f0=__lwbrx(&swap4,0);

p=(((u8*)((S803977B0 *)arg0)->fC)+groupOffset);swap5=((T_fn_803977B0_p *)p)->f4;((T_fn_803977B0_p *)p)->f4=__lwbrx(&swap5,0);

p=(((u8*)((S803977B0 *)arg0)->fC)+groupOffset);swap6=((T_fn_803977B0_p *)p)->f8;((T_fn_803977B0_p *)p)->f8=__lwbrx(&swap6,0);

p=(((u8*)((S803977B0 *)arg0)->fC)+groupOffset);swap7=((T_fn_803977B0_p_2 *)p)->fC;((T_fn_803977B0_p_2 *)p)->fC=__lhbrx(&swap7,0);

p=(((u8*)((S803977B0 *)arg0)->fC)+groupOffset);swap8=((T_fn_803977B0_p_2 *)p)->fE;((T_fn_803977B0_p_2 *)p)->fE=__lhbrx(&swap8,0);

p=(((u8*)((S803977B0 *)arg0)->fC)+groupOffset);swap9=((T_fn_803977B0_p_2 *)p)->f10;((T_fn_803977B0_p_2 *)p)->f10=__lhbrx(&swap9,0);

for(index0=0,offset0=0;index0<((T803977B0_e *)(groupOffset+((S803977B0 *)arg0)->fC))->fC;index0++,offset0+=2){p=(((T803977B0_e *)(groupOffset+((S803977B0 *)arg0)->fC))->f14+offset0);swap10=((T_fn_803977B0_p_2 *)p)->f0;((T_fn_803977B0_p_2 *)p)->f0=__lhbrx(&swap10,0);
}
for(index1=0,offset1=0;index1<((T803977B0_e *)(groupOffset+((S803977B0 *)arg0)->fC))->fE;index1++,offset1+=2){p=(((T803977B0_e *)(groupOffset+((S803977B0 *)arg0)->fC))->f18+offset1);swap11=((T_fn_803977B0_p_2 *)p)->f0;((T_fn_803977B0_p_2 *)p)->f0=__lhbrx(&swap11,0);
}
for(index2=0,offset2=0;index2<((T803977B0_e *)(groupOffset+((S803977B0 *)arg0)->fC))->f10;index2++,offset2+=2){p=(((T803977B0_e *)(groupOffset+((S803977B0 *)arg0)->fC))->f1C+offset2);swap12=((T_fn_803977B0_p_2 *)p)->f0;((T_fn_803977B0_p_2 *)p)->f0=__lhbrx(&swap12,0);
}
for(object=0,matrixOffset=0,objectOffset=0,halfOffset=0,wordOffset=0;object<((T803977B0_e *)(groupOffset+((S803977B0 *)arg0)->fC))->f8;matrixOffset+=32,objectOffset+=64,halfOffset+=2,wordOffset+=4,object++){fn_80397718((s32*)(((T803977B0_e *)(groupOffset+((S803977B0 *)arg0)->fC))->f20+matrixOffset));
p=(((T803977B0_e *)(groupOffset+((S803977B0 *)arg0)->fC))->f24+objectOffset);swap13=((T_fn_803977B0_p_4 *)p)->f0;((T_fn_803977B0_p *)p)->f0=__lwbrx(&swap13,0);

p=(((T803977B0_e *)(groupOffset+((S803977B0 *)arg0)->fC))->f24+objectOffset);swap14=((T_fn_803977B0_p_2 *)p)->f4;((T_fn_803977B0_p *)p)->f4=__lwbrx(&swap14,0);

p=(((T803977B0_e *)(groupOffset+((S803977B0 *)arg0)->fC))->f24+objectOffset);swap15=((T_fn_803977B0_p_2 *)p)->f8;((T_fn_803977B0_p *)p)->f8=__lwbrx(&swap15,0);

p=(((T803977B0_e *)(groupOffset+((S803977B0 *)arg0)->fC))->f24+objectOffset);swap16=((T_fn_803977B0_p_4 *)p)->fC;((T_fn_803977B0_p_3 *)p)->fC=__lwbrx(&swap16,0);

p=(((T803977B0_e *)(groupOffset+((S803977B0 *)arg0)->fC))->f24+objectOffset);swap17=((T_fn_803977B0_p_3 *)p)->f10;((T_fn_803977B0_p *)p)->f10=__lwbrx(&swap17,0);

p=(((T803977B0_e *)(groupOffset+((S803977B0 *)arg0)->fC))->f24+objectOffset);swap18=((T_fn_803977B0_p *)p)->f14;((T_fn_803977B0_p *)p)->f14=__lwbrx(&swap18,0);

p=(((T803977B0_e *)(groupOffset+((S803977B0 *)arg0)->fC))->f24+objectOffset);swap19=((u32)((T_fn_803977B0_p *)p)->f18);((T_fn_803977B0_p *)p)->f18= (T_fn_803977B0_p *)(__lwbrx(&swap19,0));

p=(((T803977B0_e *)(groupOffset+((S803977B0 *)arg0)->fC))->f24+objectOffset);swap20=((T_fn_803977B0_p *)p)->f1C;((T_fn_803977B0_p *)p)->f1C=__lhbrx(&swap20,0);

p=(((T803977B0_e *)(groupOffset+((S803977B0 *)arg0)->fC))->f24+objectOffset);swap21=((T_fn_803977B0_p *)p)->f1E;((T_fn_803977B0_p *)p)->f1E=__lhbrx(&swap21,0);

p=(((T803977B0_e *)(groupOffset+((S803977B0 *)arg0)->fC))->f24+objectOffset);swap22=((T_fn_803977B0_p *)p)->f20;((T_fn_803977B0_p *)p)->f20=__lwbrx(&swap22,0);

p=(((T803977B0_e *)(groupOffset+((S803977B0 *)arg0)->fC))->f24+objectOffset);swap23=((T_fn_803977B0_p *)p)->f24;((T_fn_803977B0_p *)p)->f24=__lwbrx(&swap23,0);

p=(((T803977B0_e *)(groupOffset+((S803977B0 *)arg0)->fC))->f24+objectOffset);swap24=((T_fn_803977B0_p *)p)->f28;((T_fn_803977B0_p *)p)->f28=__lwbrx(&swap24,0);

p=(((T803977B0_e *)(groupOffset+((S803977B0 *)arg0)->fC))->f24+objectOffset);swap25=((T_fn_803977B0_p *)p)->f2C;((T_fn_803977B0_p *)p)->f2C=__lwbrx(&swap25,0);

p=(((T803977B0_e *)(groupOffset+((S803977B0 *)arg0)->fC))->f24+objectOffset);swap26=((T_fn_803977B0_p *)p)->f30;((T_fn_803977B0_p *)p)->f30=__lwbrx(&swap26,0);

p=(((T803977B0_e *)(groupOffset+((S803977B0 *)arg0)->fC))->f24+objectOffset);swap27=((T_fn_803977B0_p *)p)->f34;((T_fn_803977B0_p *)p)->f34=__lwbrx(&swap27,0);

p=(((T803977B0_e *)(groupOffset+((S803977B0 *)arg0)->fC))->f24+objectOffset);swap28=((T_fn_803977B0_p *)p)->f38;((T_fn_803977B0_p *)p)->f38=__lwbrx(&swap28,0);

p=(((T803977B0_e *)(groupOffset+((S803977B0 *)arg0)->fC))->f24+objectOffset);swap29=((T_fn_803977B0_p *)p)->f3C;((T_fn_803977B0_p_2 *)p)->f3C=__lwbrx(&swap29,0);

p=((T803977B0_e *)(groupOffset+((S803977B0 *)arg0)->fC))->f28+halfOffset;if(((T_fn_803977B0_p_5 *)p)->f0){swap30=((T_fn_803977B0_p_2 *)p)->f0;((T_fn_803977B0_p_2 *)p)->f0=__lhbrx(&swap30,0); /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */
}
p=((T803977B0_e *)(groupOffset+((S803977B0 *)arg0)->fC))->f2C+wordOffset;if(((T_fn_803977B0_p_3 *)p)->f0){swap31=((T_fn_803977B0_p *)p)->f0;((T_fn_803977B0_p *)p)->f0=__lwbrx(&swap31,0);
}
p=((T803977B0_e *)(groupOffset+((S803977B0 *)arg0)->fC))->f30+wordOffset;if(((T_fn_803977B0_p_3 *)p)->f0){swap32=((T_fn_803977B0_p *)p)->f0;((T_fn_803977B0_p *)p)->f0=__lwbrx(&swap32,0);
}
}}
for(trackIndex=0,trackOffset=0;trackIndex<((S803977B0 *)arg0)->f10;trackOffset+=32,trackIndex++){
p=(((S803977B0 *)arg0)->f14+trackOffset);swap33=((T_fn_803977B0_p *)p)->f0;((T_fn_803977B0_p *)p)->f0=__lwbrx(&swap33,0);

p=(((S803977B0 *)arg0)->f14+trackOffset);swap34=((T_fn_803977B0_p *)p)->f4;((T_fn_803977B0_p *)p)->f4=__lwbrx(&swap34,0);

p=(((S803977B0 *)arg0)->f14+trackOffset);swap35=((T_fn_803977B0_p *)p)->f8;((T_fn_803977B0_p *)p)->f8=__lwbrx(&swap35,0);

q=(((S803977B0 *)arg0)->f14+trackOffset);swap36=((T_fn_803977B0_q *)q)->fC;converted=__lwbrx(&swap36,0);((T_fn_803977B0_q_2 *)q)->fC=converted;

q=(((S803977B0 *)arg0)->f14+trackOffset);swap37=((T_fn_803977B0_q *)q)->f10;converted=__lwbrx(&swap37,0);((T_fn_803977B0_q_2 *)q)->f10=converted;

q=(((S803977B0 *)arg0)->f14+trackOffset);swap38=((T_fn_803977B0_q *)q)->f14;converted=__lwbrx(&swap38,0);((T_fn_803977B0_q_2 *)q)->f14=converted;

p=(((S803977B0 *)arg0)->f14+trackOffset);count=((s32)((T_fn_803977B0_p *)p)->f8);words=((u32*)((T_fn_803977B0_p *)p)->f18);channel=((u8*)((T_fn_803977B0_p_2 *)p)->f1C);for(;count>0;count--,words++){
p=(u8*)words;swap39=((T_fn_803977B0_p *)p)->f0;((T_fn_803977B0_p *)p)->f0=__lwbrx(&swap39,0);

bits=*words&0xFFFF0000;while(bits){if(bits&0x80000000){
p=channel;swap40=((T_fn_803977B0_p *)p)->f0;((T_fn_803977B0_p *)p)->f0=__lwbrx(&swap40,0);

p=channel;swap41=((T_fn_803977B0_p *)p)->f4;((T_fn_803977B0_p *)p)->f4=__lwbrx(&swap41,0);

for(index3=0,offset3=0;index3<=((s32)((T_fn_803977B0_p *)channel)->f4);offset3+=16){
p=(((T_fn_803977B0_p *)channel)->fC+offset3);swap42=((u16)((T_fn_803977B0_p_2 *)p)->f0);((T_fn_803977B0_p_2 *)p)->f0=__lhbrx(&swap42,0);

p=(((T_fn_803977B0_p *)channel)->fC+offset3);swap43=((T_fn_803977B0_p_2 *)p)->f2;((T_fn_803977B0_p_2 *)p)->f2=__lhbrx(&swap43,0);

p=(((T_fn_803977B0_p *)channel)->fC+offset3);swap44=((T_fn_803977B0_p *)p)->f4;((T_fn_803977B0_p *)p)->f4=__lwbrx(&swap44,0);

p=(((T_fn_803977B0_p *)channel)->fC+offset3);swap45=((T_fn_803977B0_p *)p)->f8;((T_fn_803977B0_p *)p)->f8=__lwbrx(&swap45,0);

p=(((T_fn_803977B0_p *)channel)->fC+offset3);swap46=((u32)((T_fn_803977B0_p *)p)->fC);index3++;((T_fn_803977B0_p_3 *)p)->fC=__lwbrx(&swap46,0);

}for(index4=0,offset4=0;index4<((s32)((T_fn_803977B0_p *)channel)->f4);index4++,offset4+=2){p=(((u8*)((T_fn_803977B0_p *)channel)->f8)+offset4);swap47=((u16)((T_fn_803977B0_p_2 *)p)->f0);((T_fn_803977B0_p_2 *)p)->f0=__lhbrx(&swap47,0);
}channel+=16;}bits<<=1;}}}
for(index5=0,offset5=0;index5<((S803977B0 *)arg0)->f18;offset5+=32){
p=(((S803977B0 *)arg0)->f1C+offset5);swap48=((T_fn_803977B0_p *)p)->f0;((T_fn_803977B0_p *)p)->f0=__lwbrx(&swap48,0);

p=(((S803977B0 *)arg0)->f1C+offset5);swap49=((T_fn_803977B0_p *)p)->f10;((T_fn_803977B0_p *)p)->f10=__lwbrx(&swap49,0);

p=(((S803977B0 *)arg0)->f1C+offset5);swap50=((u32)((T_fn_803977B0_p *)p)->f18);index5++;((T_fn_803977B0_p *)p)->f18= (T_fn_803977B0_p *)(__lwbrx(&swap50,0));

}
}

void fn_80397F90(S8039762C *arg0) {
    arg0->f0 = 0;
    arg0->f4 = 0;
    arg0->f8 = 0;
}

typedef struct T80397FA4_e {
    u8 p0[0x18];
    s32 f18;
    s32 f1C;
} T80397FA4_e;
s32 fn_80397FA4(void **arg0) {
    return ((T80397FA4_e *)(*arg0))->f18;
}

typedef struct T80397FB0_e {
    u8 p0[0xC];
    f32 fC;
    f32 f10;
} T80397FB0_e;
typedef struct T80397FB0_a_elem {
    u8 p0[0x14];
    void *f14;
    u8 p18[0x4];
    void *f1C;
} T80397FB0_a_elem;
f32 fn_80397FB0(void **arg0, s32 arg1) {
    return ((T80397FB0_e *)((T80397FB0_a_elem *)((T80397FA4_e *)(*arg0))->f1C)[arg1].f1C)->fC;
}

f32 fn_80397FCC(void **arg0, s32 arg1) {
    return ((T80397FB0_e *)((T80397FB0_a_elem *)((T80397FA4_e *)(*arg0))->f1C)[arg1].f1C)->f10;
}

typedef struct T80397FE8_e {
    u8 p0[0x8];
    s32 f8;
} T80397FE8_e;
s32 fn_80397FE8(void **arg0, s32 arg1) {
    return ((T80397FE8_e *)((T80397FB0_a_elem *)((T80397FA4_e *)(*arg0))->f1C)[arg1].f14)->f8;
}

typedef struct T80397FA4_e_2 {
    u8 p0[0x1C];
    u8 *f1C;
} T80397FA4_e_2;
typedef struct T80398004_a_elem {
    u8 p0[0x14];
    u8 *f14;
    u8 p18[0x8];
} T80398004_a_elem;
s32 fn_80398004(void **arg0, s32 arg1, u32 arg2) {
    s32 i;
    s32 ret = -1;
    u8 *p = ((T80398004_a_elem *)((T80397FA4_e_2 *)(*arg0))->f1C)[arg1].f14;
    s32 n = ((T_fn_80398004_p *)p)->f8;

    p = ((u8 *)((T_fn_80398004_p *)p)->f20);
    for (i = 0; i < n; i++, p += 0x20) {
        if (((T_fn_80398004_p *)p)->f4 == arg2) {
            ret = i;
            break;
        }
    }
    return ret;
}

s32 fn_80398058(S803977B0 *arg0) {
    s32 n;
    u8 *p;
    s32 max;
    s32 v;
    s32 i;

    n = arg0->f18;
    max = 0;
    p = arg0->f1C;
    for (i = 0; i < n; i++, p += 0x20) {
        v = ((S803977B0_f1C_f14 *)((u8 *)((S803977B0_f1C *)p)->f14))->f8;
        if (v > max) {
            max = v;
        }
    }
    return max;
}

s32 fn_80398094(void *const *arg0) {
    s32 n = fn_80398058(*arg0);

    return ((n * 0xA0 + 0xF) & ~0xF) + 0x30 + ((n * 0x40 + 0xF) & ~0xF) + ((n * 4 + 0xF) & ~0xF);
}

void fn_803980E8(s32 *arg0, void **arg1) {
    extern const f32 lbl_80575A18;
    s32 n = fn_80398058(*arg1);
    s32 a = ((s32) arg0 + 0x2F) & ~0xF;
    s32 b;
    s32 c;

    arg0[2] = a;
    b = a + n * 0xA0;
    c = b + (n << 6);
    arg0[3] = b;
    arg0[4] = c;
    arg0[0] = n;
    arg0[5] = -1;
    ((S803980E8 *)arg0)->f18 = lbl_80575A18;
    arg0[1] = 0;
}

void fn_8039AFEC(u8 *arg0, s32 arg1);

s32 fn_8039B1D0(s32 *arg0);

u8 * fn_8039B1D8(u8 *arg0);

void fn_8039EB40(void *arg0, const void *arg1);

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

/* .sdata2 0x80575A10-0x80575A20 (defined after every function = after the literal pool) */
#pragma force_active on

const f32 lbl_80575A10 = 0.0f;
const f32 lbl_80575A14 = 1.0f;
const f32 lbl_80575A18 = 0.0f;
