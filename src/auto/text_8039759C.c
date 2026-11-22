/* Functions from 0x8039759C to 0x80398158, a part of text_80396AC8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S8039762C: first parameter of fn_8039762C */
#define S8039762C_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8;
typedef struct S8039762C { S8039762C_MEMBERS } S8039762C;
/* S803977B0: first parameter of fn_803977B0 */
#define S803977B0_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u32 fC; \
    s32 f10; \
    u8 *f14; \
    s32 f18; \
    u8 *f1C;
typedef struct S803977B0 { S803977B0_MEMBERS } S803977B0;
/* S80397F90: first parameter of fn_80397F90 */
#define S80397F90_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8;
typedef struct S80397F90 { S80397F90_MEMBERS } S80397F90;
/* S80398058: first parameter of fn_80398058 */
#define S80398058_MEMBERS \
    u8 p0[0x18]; \
    s32 f18; \
    u8 *f1C;
typedef struct S80398058 { S80398058_MEMBERS } S80398058;
/* S803980E8: first parameter of fn_803980E8 */
#define S803980E8_MEMBERS \
    u8 p0[0x18]; \
    f32 f18;
typedef struct S803980E8 { S803980E8_MEMBERS } S803980E8;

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
            if (!(M2C_FIELD(var_r31, u16 *, 0xC) & 0x100)) {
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
p=arg0;swap0=M2C_FIELD(p,u32*,0);M2C_FIELD(p,u32*,0)=__lwbrx(&swap0,0);

p=arg0;swap1=M2C_FIELD(p,u32*,8);M2C_FIELD(p,u32*,8)=__lwbrx(&swap1,0);

p=arg0;swap2=M2C_FIELD(p,u32*,16);M2C_FIELD(p,u32*,16)=__lwbrx(&swap2,0);

p=arg0;swap3=M2C_FIELD(p,u32*,24);M2C_FIELD(p,u32*,24)=__lwbrx(&swap3,0);

for(group=0,groupOffset=0;group<((S803977B0 *)arg0)->f8;group++,groupOffset+=64){
p=(M2C_FIELD(arg0,u8**,12)+groupOffset);swap4=M2C_FIELD(p,u32*,0);M2C_FIELD(p,u32*,0)=__lwbrx(&swap4,0);

p=(M2C_FIELD(arg0,u8**,12)+groupOffset);swap5=M2C_FIELD(p,u32*,4);M2C_FIELD(p,u32*,4)=__lwbrx(&swap5,0);

p=(M2C_FIELD(arg0,u8**,12)+groupOffset);swap6=M2C_FIELD(p,u32*,8);M2C_FIELD(p,u32*,8)=__lwbrx(&swap6,0);

p=(M2C_FIELD(arg0,u8**,12)+groupOffset);swap7=M2C_FIELD(p,s16*,12);M2C_FIELD(p,s16*,12)=__lhbrx(&swap7,0);

p=(M2C_FIELD(arg0,u8**,12)+groupOffset);swap8=M2C_FIELD(p,s16*,14);M2C_FIELD(p,s16*,14)=__lhbrx(&swap8,0);

p=(M2C_FIELD(arg0,u8**,12)+groupOffset);swap9=M2C_FIELD(p,s16*,16);M2C_FIELD(p,s16*,16)=__lhbrx(&swap9,0);

for(index0=0,offset0=0;index0<M2C_FIELD(((u8*)(groupOffset+((S803977B0 *)arg0)->fC)),s16*,12);index0++,offset0+=2){p=(M2C_FIELD(((u8*)(groupOffset+((S803977B0 *)arg0)->fC)),u8**,20)+offset0);swap10=M2C_FIELD(p,s16*,0);M2C_FIELD(p,s16*,0)=__lhbrx(&swap10,0);
}
for(index1=0,offset1=0;index1<M2C_FIELD(((u8*)(groupOffset+((S803977B0 *)arg0)->fC)),s16*,14);index1++,offset1+=2){p=(M2C_FIELD(((u8*)(groupOffset+((S803977B0 *)arg0)->fC)),u8**,24)+offset1);swap11=M2C_FIELD(p,s16*,0);M2C_FIELD(p,s16*,0)=__lhbrx(&swap11,0);
}
for(index2=0,offset2=0;index2<M2C_FIELD(((u8*)(groupOffset+((S803977B0 *)arg0)->fC)),s16*,16);index2++,offset2+=2){p=(M2C_FIELD(((u8*)(groupOffset+((S803977B0 *)arg0)->fC)),u8**,28)+offset2);swap12=M2C_FIELD(p,s16*,0);M2C_FIELD(p,s16*,0)=__lhbrx(&swap12,0);
}
for(object=0,matrixOffset=0,objectOffset=0,halfOffset=0,wordOffset=0;object<M2C_FIELD(((u8*)(groupOffset+((S803977B0 *)arg0)->fC)),s32*,8);matrixOffset+=32,objectOffset+=64,halfOffset+=2,wordOffset+=4,object++){fn_80397718((s32*)(M2C_FIELD(((u8*)(groupOffset+((S803977B0 *)arg0)->fC)),u8**,32)+matrixOffset));
p=(M2C_FIELD(((u8*)(groupOffset+((S803977B0 *)arg0)->fC)),u8**,36)+objectOffset);swap13=M2C_FIELD(p,f32*,0);M2C_FIELD(p,u32*,0)=__lwbrx(&swap13,0);

p=(M2C_FIELD(((u8*)(groupOffset+((S803977B0 *)arg0)->fC)),u8**,36)+objectOffset);swap14=M2C_FIELD(p,f32*,4);M2C_FIELD(p,u32*,4)=__lwbrx(&swap14,0);

p=(M2C_FIELD(((u8*)(groupOffset+((S803977B0 *)arg0)->fC)),u8**,36)+objectOffset);swap15=M2C_FIELD(p,f32*,8);M2C_FIELD(p,u32*,8)=__lwbrx(&swap15,0);

p=(M2C_FIELD(((u8*)(groupOffset+((S803977B0 *)arg0)->fC)),u8**,36)+objectOffset);swap16=M2C_FIELD(p,f32*,12);M2C_FIELD(p,u32*,12)=__lwbrx(&swap16,0);

p=(M2C_FIELD(((u8*)(groupOffset+((S803977B0 *)arg0)->fC)),u8**,36)+objectOffset);swap17=M2C_FIELD(p,f32*,16);M2C_FIELD(p,u32*,16)=__lwbrx(&swap17,0);

p=(M2C_FIELD(((u8*)(groupOffset+((S803977B0 *)arg0)->fC)),u8**,36)+objectOffset);swap18=M2C_FIELD(p,u32*,20);M2C_FIELD(p,u32*,20)=__lwbrx(&swap18,0);

p=(M2C_FIELD(((u8*)(groupOffset+((S803977B0 *)arg0)->fC)),u8**,36)+objectOffset);swap19=M2C_FIELD(p,u32*,24);M2C_FIELD(p,u32*,24)=__lwbrx(&swap19,0);

p=(M2C_FIELD(((u8*)(groupOffset+((S803977B0 *)arg0)->fC)),u8**,36)+objectOffset);swap20=M2C_FIELD(p,u16*,28);M2C_FIELD(p,u16*,28)=__lhbrx(&swap20,0);

p=(M2C_FIELD(((u8*)(groupOffset+((S803977B0 *)arg0)->fC)),u8**,36)+objectOffset);swap21=M2C_FIELD(p,u16*,30);M2C_FIELD(p,u16*,30)=__lhbrx(&swap21,0);

p=(M2C_FIELD(((u8*)(groupOffset+((S803977B0 *)arg0)->fC)),u8**,36)+objectOffset);swap22=M2C_FIELD(p,u32*,32);M2C_FIELD(p,u32*,32)=__lwbrx(&swap22,0);

p=(M2C_FIELD(((u8*)(groupOffset+((S803977B0 *)arg0)->fC)),u8**,36)+objectOffset);swap23=M2C_FIELD(p,u32*,36);M2C_FIELD(p,u32*,36)=__lwbrx(&swap23,0);

p=(M2C_FIELD(((u8*)(groupOffset+((S803977B0 *)arg0)->fC)),u8**,36)+objectOffset);swap24=M2C_FIELD(p,u32*,40);M2C_FIELD(p,u32*,40)=__lwbrx(&swap24,0);

p=(M2C_FIELD(((u8*)(groupOffset+((S803977B0 *)arg0)->fC)),u8**,36)+objectOffset);swap25=M2C_FIELD(p,u32*,44);M2C_FIELD(p,u32*,44)=__lwbrx(&swap25,0);

p=(M2C_FIELD(((u8*)(groupOffset+((S803977B0 *)arg0)->fC)),u8**,36)+objectOffset);swap26=M2C_FIELD(p,u32*,48);M2C_FIELD(p,u32*,48)=__lwbrx(&swap26,0);

p=(M2C_FIELD(((u8*)(groupOffset+((S803977B0 *)arg0)->fC)),u8**,36)+objectOffset);swap27=M2C_FIELD(p,u32*,52);M2C_FIELD(p,u32*,52)=__lwbrx(&swap27,0);

p=(M2C_FIELD(((u8*)(groupOffset+((S803977B0 *)arg0)->fC)),u8**,36)+objectOffset);swap28=M2C_FIELD(p,u32*,56);M2C_FIELD(p,u32*,56)=__lwbrx(&swap28,0);

p=(M2C_FIELD(((u8*)(groupOffset+((S803977B0 *)arg0)->fC)),u8**,36)+objectOffset);swap29=M2C_FIELD(p,f32*,60);M2C_FIELD(p,u32*,60)=__lwbrx(&swap29,0);

p=M2C_FIELD(((u8*)(groupOffset+((S803977B0 *)arg0)->fC)),u8**,40)+halfOffset;if(M2C_FIELD(p,volatile s16*,0)){swap30=M2C_FIELD(p,s16*,0);M2C_FIELD(p,s16*,0)=__lhbrx(&swap30,0);
}
p=M2C_FIELD(((u8*)(groupOffset+((S803977B0 *)arg0)->fC)),u8**,44)+wordOffset;if(M2C_FIELD(p,volatile u32*,0)){swap31=M2C_FIELD(p,u32*,0);M2C_FIELD(p,u32*,0)=__lwbrx(&swap31,0);
}
p=M2C_FIELD(((u8*)(groupOffset+((S803977B0 *)arg0)->fC)),u8**,48)+wordOffset;if(M2C_FIELD(p,volatile u32*,0)){swap32=M2C_FIELD(p,u32*,0);M2C_FIELD(p,u32*,0)=__lwbrx(&swap32,0);
}
}}
for(trackIndex=0,trackOffset=0;trackIndex<((S803977B0 *)arg0)->f10;trackOffset+=32,trackIndex++){
p=(((S803977B0 *)arg0)->f14+trackOffset);swap33=M2C_FIELD(p,u32*,0);M2C_FIELD(p,u32*,0)=__lwbrx(&swap33,0);

p=(((S803977B0 *)arg0)->f14+trackOffset);swap34=M2C_FIELD(p,u32*,4);M2C_FIELD(p,u32*,4)=__lwbrx(&swap34,0);

p=(((S803977B0 *)arg0)->f14+trackOffset);swap35=M2C_FIELD(p,u32*,8);M2C_FIELD(p,u32*,8)=__lwbrx(&swap35,0);

q=(((S803977B0 *)arg0)->f14+trackOffset);swap36=M2C_FIELD(q,f32*,12);converted=__lwbrx(&swap36,0);M2C_FIELD(q,u32*,12)=converted;

q=(((S803977B0 *)arg0)->f14+trackOffset);swap37=M2C_FIELD(q,f32*,16);converted=__lwbrx(&swap37,0);M2C_FIELD(q,u32*,16)=converted;

q=(((S803977B0 *)arg0)->f14+trackOffset);swap38=M2C_FIELD(q,f32*,20);converted=__lwbrx(&swap38,0);M2C_FIELD(q,u32*,20)=converted;

p=(((S803977B0 *)arg0)->f14+trackOffset);count=M2C_FIELD(p,s32*,8);words=M2C_FIELD(p,u32**,24);channel=M2C_FIELD(p,u8**,28);for(;count>0;count--,words++){
p=(u8*)words;swap39=M2C_FIELD(p,u32*,0);M2C_FIELD(p,u32*,0)=__lwbrx(&swap39,0);

bits=*words&0xFFFF0000;while(bits){if(bits&0x80000000){
p=channel;swap40=M2C_FIELD(p,u32*,0);M2C_FIELD(p,u32*,0)=__lwbrx(&swap40,0);

p=channel;swap41=M2C_FIELD(p,u32*,4);M2C_FIELD(p,u32*,4)=__lwbrx(&swap41,0);

for(index3=0,offset3=0;index3<=M2C_FIELD(channel,s32*,4);offset3+=16){
p=(M2C_FIELD(channel,u8**,12)+offset3);swap42=M2C_FIELD(p,u16*,0);M2C_FIELD(p,u16*,0)=__lhbrx(&swap42,0);

p=(M2C_FIELD(channel,u8**,12)+offset3);swap43=M2C_FIELD(p,u16*,2);M2C_FIELD(p,u16*,2)=__lhbrx(&swap43,0);

p=(M2C_FIELD(channel,u8**,12)+offset3);swap44=M2C_FIELD(p,u32*,4);M2C_FIELD(p,u32*,4)=__lwbrx(&swap44,0);

p=(M2C_FIELD(channel,u8**,12)+offset3);swap45=M2C_FIELD(p,u32*,8);M2C_FIELD(p,u32*,8)=__lwbrx(&swap45,0);

p=(M2C_FIELD(channel,u8**,12)+offset3);swap46=M2C_FIELD(p,u32*,12);index3++;M2C_FIELD(p,u32*,12)=__lwbrx(&swap46,0);

}for(index4=0,offset4=0;index4<M2C_FIELD(channel,s32*,4);index4++,offset4+=2){p=(M2C_FIELD(channel,u8**,8)+offset4);swap47=M2C_FIELD(p,u16*,0);M2C_FIELD(p,u16*,0)=__lhbrx(&swap47,0);
}channel+=16;}bits<<=1;}}}
for(index5=0,offset5=0;index5<((S803977B0 *)arg0)->f18;offset5+=32){
p=(((S803977B0 *)arg0)->f1C+offset5);swap48=M2C_FIELD(p,u32*,0);M2C_FIELD(p,u32*,0)=__lwbrx(&swap48,0);

p=(((S803977B0 *)arg0)->f1C+offset5);swap49=M2C_FIELD(p,u32*,16);M2C_FIELD(p,u32*,16)=__lwbrx(&swap49,0);

p=(((S803977B0 *)arg0)->f1C+offset5);swap50=M2C_FIELD(p,u32*,24);index5++;M2C_FIELD(p,u32*,24)=__lwbrx(&swap50,0);

}
}

void fn_80397F90(S80397F90 *arg0) {
    arg0->f0 = 0;
    arg0->f4 = 0;
    arg0->f8 = 0;
}

s32 fn_80397FA4(void **arg0) {
    return M2C_FIELD(*arg0, s32 *, 0x18);
}

f32 fn_80397FB0(void **arg0, s32 arg1) {
    return M2C_FIELD(M2C_FIELD((M2C_FIELD(*arg0, s32 *, 0x1C) + (arg1 << 5)), void **, 0x1C), f32 *, 0xC);
}

f32 fn_80397FCC(void **arg0, s32 arg1) {
    return M2C_FIELD(M2C_FIELD((M2C_FIELD(*arg0, s32 *, 0x1C) + (arg1 << 5)), void **, 0x1C), f32 *, 0x10);
}

s32 fn_80397FE8(void **arg0, s32 arg1) {
    return M2C_FIELD(M2C_FIELD((M2C_FIELD(*arg0, s32 *, 0x1C) + (arg1 << 5)), void **, 0x14), s32 *, 8);
}

s32 fn_80398004(void **arg0, s32 arg1, u32 arg2) {
    s32 i;
    s32 ret = -1;
    u8 *p = M2C_FIELD(M2C_FIELD(*arg0, u8 **, 0x1C) + (arg1 << 5), u8 **, 0x14);
    s32 n = M2C_FIELD(p, s32 *, 8);

    p = M2C_FIELD(p, u8 **, 0x20);
    for (i = 0; i < n; i++, p += 0x20) {
        if (M2C_FIELD(p, u32 *, 4) == arg2) {
            ret = i;
            break;
        }
    }
    return ret;
}

s32 fn_80398058(S80398058 *arg0) {
    s32 n;
    u8 *p;
    s32 max;
    s32 v;
    s32 i;

    n = arg0->f18;
    max = 0;
    p = arg0->f1C;
    for (i = 0; i < n; i++, p += 0x20) {
        v = M2C_FIELD(M2C_FIELD(p, u8 **, 0x14), s32 *, 8);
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
