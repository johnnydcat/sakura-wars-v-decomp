/* Functions from 0x8038FB08 to 0x8039099C, a part of text_8038E1F4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S8036F7C8: first parameter of fn_803900B8, fn_803900E0, fn_80390154, fn_80390234, fn_80390640 */
#define S8036F7C8_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8;
typedef struct S8036F7C8 { S8036F7C8_MEMBERS } S8036F7C8;
/* S8036F910: first parameter of fn_803907A8 */
#define S8036F910_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S8036F910 { S8036F910_MEMBERS } S8036F910;
/* S8036F914: first parameter of fn_803908F0 */
#define S8036F914_MEMBERS \
    u8 p0[0x4]; \
    u8 *f4; \
    s32 f8;
typedef struct S8036F914 { S8036F914_MEMBERS } S8036F914;
/* S8036F91C: first parameter of fn_8039040C, fn_80390434, fn_803904C0 */
#define S8036F91C_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8;
typedef struct S8036F91C { S8036F91C_MEMBERS } S8036F91C;
/* S8036FA74: first parameter of fn_803906C0 */
#define S8036FA74_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
typedef struct S8036FA74 { S8036FA74_MEMBERS } S8036FA74;
/* S803903D4: first parameter of fn_803903D4 */
#define S803903D4_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S803903D4 { S803903D4_MEMBERS } S803903D4;

typedef u16 *E594Arg;

void fn_8038E6EC(s32, s32, s32, s32, s32);

s32 fn_8039AE3C(f32 farg0);
f32 fn_8039AE58(s32 arg0);

extern const s32 lbl_803DB7A0[12];

M2C_UNK fn_8038DE88(s32 output, void *const *arg1, void *const *arg2, s32 inputCount, f32 arg4);

void fn_8038E078(s32 arg0, s32 arg1, s32 arg2, s32 count, f32 t);

void fn_8038E594(u16 *__restrict arg0, u16 *__restrict arg1, u16 *__restrict arg2, s32 arg3);

void fn_8038E668(u16 *arg0, u16 *arg1, s32 arg2);

s32 fn_8038E7DC(void *arg0, void *arg1);

void fn_8038E8B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5);

s32 fn_8038F4D8(M2C_UNK arg0);

void fn_8038F950(void *arg0, f32 farg0);

f32 fn_8038F9DC(void *arg0, s32 arg1, s32 arg2, f32 farg0);

void fn_8038F9FC(void *arg0, s32 arg1, s32 arg2);

void fn_8038FA48(s32 arg0, s32 arg1);

void fn_8038FA74(void *arg0, s32 arg1, void *arg2, f32 farg0);

void fn_8038FAA4(void *arg0, s32 arg1, void *arg2, void *arg3, f32 farg0, f32 farg1, f32 farg2);

s32 fn_8038FAD8(void *arg0, s32 arg1, void *arg2);

void fn_8038FB08(s32 arg0, const void *arg1, f32 farg0) {
    s32 fn_8038FD28(s32, void *, void *, s32 *, f32);
    extern s32 lbl_80570B48;
    u8 sp10[0x110];
    s32 sp8[2];

    if (fn_8038FD28((s32)sp10, M2C_FIELD(arg1, void **, 0x30), M2C_FIELD(arg1, void **, 0x34), sp8, farg0) != 0) {
        lbl_80570B48 = 1;
        fn_8038FA48(arg0, (s32) sp10);
        lbl_80570B48 = 0;
    }
}

void fn_8038FB6C(void *arg0, void *arg1, const void *arg2, f32 farg0, f32 farg1) {
    s32 fn_8038FD28(s32, void *, void *, s32 *, f32);
    extern s32 lbl_80570B48;
    u8 sp10[0x110];
    s32 sp8[2];

    if (fn_8038FD28((s32)sp10, M2C_FIELD(arg2, void **, 0x30), M2C_FIELD(arg2, void **, 0x34), sp8, farg1) != 0) {
        lbl_80570B48 = 1;
        fn_8038FA74(arg0, (s32) sp10, arg1, farg0);
        lbl_80570B48 = 0;
    }
}

void fn_8038FBF0(void *arg0, void *arg1, void *arg2, const void *arg3, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    s32 fn_8038FD28(s32, void *, void *, s32 *, f32);
    extern s32 lbl_80570B48;
    u8 sp10[0x110];
    s32 sp8[2];

    if (fn_8038FD28((s32)sp10, M2C_FIELD(arg3, void **, 0x30), M2C_FIELD(arg3, void **, 0x34), sp8, farg3) != 0) {
        lbl_80570B48 = 1;
        fn_8038FAA4(arg0, (s32) sp10, arg1, arg2, farg0, farg1, farg2);
        lbl_80570B48 = 0;
    }
}

s32 fn_8038FCA4(void *arg0, void *arg1, const void *arg2, f32 farg0) {
    s32 fn_8038FD28(s32, void *, void *, s32 *, f32);
    s32 fn_8038FAD8(void *, s32, void *);
    extern s32 lbl_80570B48;
    u8 sp10[0x110];
    s32 sp8[2];
    s32 ret;

    ret = 0;
    if (fn_8038FD28((s32)sp10, M2C_FIELD(arg2, void **, 0x30), M2C_FIELD(arg2, void **, 0x34), sp8, farg0) != 0) {
        lbl_80570B48 = 1;
        ret = fn_8038FAD8(arg0, (s32) sp10, arg1);
        lbl_80570B48 = 0;
    }
    return ret;
}

s32 fn_8038FD28(s32 arg0, void *arg1, void *arg2, s32 *arg3, f32 farg0);

s32 fn_8038FD28(s32 arg0, void *arg1, void *arg2, s32 *arg3, f32 farg0) {
extern const f32 lbl_80575960;
extern const f32 lbl_80575964;
extern const f32 lbl_80575968;
extern const f32 lbl_8057596C;
s32 fn_8039006C(s32*,s32);
u32 flags=M2C_FIELD(arg2,u32*,0);
f32 weights[2]={1.0f,0.0f}; u8 *curves[2]; s32 missing[2]; s32 indices[2];
u32 j; f32 *weight; s32 n; s32 *times; u8 *data; f32 *values; u32 i; s32 slot; s32 *write; u32 mask; s32 **nodes; s32 frame; s32 index; f32 span,t;

if((flags>>8)&3)return 0;
data=M2C_FIELD(arg2,u8**,0xC);
frame=fn_8039AE3C(farg0);index=fn_8039006C(M2C_FIELD(arg2,s32**,0x10),frame);
curves[0]=data+index*16;curves[1]=curves[0]+16;
weight=weights;
for(i=0;i<2;i++){
times=M2C_FIELD(curves[i],s32**,4);
values=M2C_FIELD(curves[i],f32**,8);
n=fn_8039006C(times,frame);
span=fn_8039AE58(times[n+1]-times[n]);
t=(farg0-fn_8039AE58(times[n]))/span;
weight[i]=t*(values[n+1]-values[n])+values[n];
}
nodes=M2C_FIELD(arg1,s32***,8);
missing[0]=index==0?1:M2C_FIELD(nodes,s32**,(u32)(index-1)*4)==0;
missing[1]=nodes[index]==0;
indices[0]=missing[0]?-1:index-1;
indices[1]=missing[1]?-1:index;
mask=0;
for(i=0;i<2;i++){if(!missing[i])mask|=(*nodes[indices[i]]>>8)&255;}
if(!fn_8038F4D8(arg0))return 0;
slot=1;write=arg3;
for(i=0;i<2;i++){
if(!missing[i]){arg3[i]=(s32)nodes[indices[i]];fn_8038F9FC((void*)arg0,slot,(s32)&write[i]);slot++;}
}
fn_8038F950((void*)arg0,lbl_80575968);
for(j=0;j!=6;j++){
if(mask&(1<<j)){
if(missing[0]){
if(missing[1])return 0;
fn_8038F9DC((void*)arg0,j,0,weights[0]);fn_8038F9DC((void*)arg0,j,1,weights[1]);
}else if(missing[1]){
fn_8038F9DC((void*)arg0,j,1,weights[0]);fn_8038F9DC((void*)arg0,j,0,weights[1]);
}else{
fn_8038F9DC((void*)arg0,j,0,lbl_8057596C);fn_8038F9DC((void*)arg0,j,1,weights[0]);fn_8038F9DC((void*)arg0,j,2,weights[1]);
}
}
}
return 1;
}
s32 fn_8039006C(s32 *arg0, s32 arg1);

s32 fn_8039006C(s32 *arg0, s32 arg1) {
    s32 *var_r5 = arg0;

    while (arg1 >= *var_r5) {
        var_r5++;
    }
    return ((u32)((u8 *)var_r5 - (u8 *)arg0) >> 2) - 1;
}

s32 fn_80390094(void **arg0) {
    s32 count = M2C_FIELD(*arg0, s16 *, 4);

    return ((count * 2 + 0xF) & ~0xF) + (count * 0x30 + 0x1C);
}

void fn_803900B8(S8036F7C8 *arg0, void **arg1) {
    s16 temp_r0;
    s32 temp_r5;

    temp_r5 = ((s32) arg0 + 0x1B) & 0xFFFFFFF0;
    temp_r0 = M2C_FIELD(*arg1, s16 *, 4);
    arg0->f0 = (s32) temp_r0;
    arg0->f4 = temp_r5;
    arg0->f8 = temp_r5 + temp_r0 * 0x30;
}

s32 fn_803900E0(S8036F7C8 *arg0, void *const *arg1) {
    void fn_8038E8B8(s32, s32, s32, s32, s32, s32 *);
    
    s32 count;
    void *hdr;

    hdr = *arg1;
    count = M2C_FIELD(hdr, s16 *, 4);
    fn_8038E668(M2C_FIELD(arg0, u16 **, 8), M2C_FIELD(hdr, u16 **, 8), count);
    fn_8038E8B8(arg0->f4, M2C_FIELD(hdr, s32 *, 0x10), M2C_FIELD(hdr, s32 *, 0xC), arg0->f8, count, ((s32 *)lbl_803DB7A0));
    return 1;
}

s32 fn_80390154(S8036F7C8 *arg0, void *const *arg1, void *const *arg2, f32 farg0) {
    M2C_UNK fn_8038DE88(s32, void *const *, void *const *, s32, f32);
    s32 fn_8038E7DC(void *, void *);
    void fn_8038E8B8(s32, s32, s32, s32, s32, s32 *);
    extern s32 lbl_80570BB0;
    
    s32 buf;
    u32 count;
    s32 result;
    void *a;
    void *b;

    a = *arg1;
    b = *arg2;
    count = M2C_FIELD(a, s16 *, 4);
    if (count > 0x155) {
        buf = (s32) __alloca(count * 0x30);
    } else {
        buf = lbl_80570BB0;
    }
    result = fn_8038E7DC(a, b);
    fn_8038E6EC(arg0->f8, M2C_FIELD(a, s32 *, 8), count, M2C_FIELD(b, s32 *, 0x10), result);
    fn_8038DE88(buf, arg1, arg2, result, farg0);
    fn_8038E8B8(arg0->f4, buf, M2C_FIELD(a, s32 *, 0xC), arg0->f8, count, ((s32 *)lbl_803DB7A0));
    return 1;
}

s32 fn_80390234(S8036F7C8 *arg0,void *const *arg1,void *const *arg2,void *const *arg3,f32 farg0,f32 farg1,f32 farg2) {
extern s32 lbl_80570BB0;

void fn_8038E8B8(s32,s32,s32,s32,s32,s32*);
s32 buf,count,other,first,second,idx1,idx2,size,remaining;
void *a,*b,*c;
a=*arg1;b=*arg2;c=*arg3;
count=M2C_FIELD(a,s16*,4);
buf=lbl_80570BB0;
size=count*2+63;
remaining=0x4000-((size*2)&~127);
idx1=buf+remaining*4;
idx2=idx1+((size*4)&~255);
if((u32)count>(u32)remaining/96)buf=(s32)__alloca(count*96);
other=buf+count*48;
first=fn_8038E7DC(a,b);second=fn_8038E7DC(a,c);
fn_8038E6EC(idx1,M2C_FIELD(a,s32*,8),count,M2C_FIELD(b,s32*,16),first);
fn_8038E6EC(idx2,M2C_FIELD(a,s32*,8),count,M2C_FIELD(c,s32*,16),second);
fn_8038E594((E594Arg)arg0->f8,(E594Arg)idx1,(E594Arg)idx2,count);
fn_8038DE88(buf,arg1,arg2,first,farg0);
fn_8038DE88(other,arg1,arg3,second,farg1);
fn_8038E078(other,buf,other,count,farg2);
fn_8038E8B8(arg0->f4,other,M2C_FIELD(a,s32*,12),arg0->f8,count,((s32 *)lbl_803DB7A0));
return 1;
}
s32 fn_803903D4(S803903D4 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3 = arg0->f8;
    fn_8038E594((E594Arg)temp_r3, (E594Arg)temp_r3, (E594Arg)arg1, arg2);
    return 1;
}

void fn_8039040C(S8036F91C *arg0, void **arg1) {
    s16 temp_r0;
    s32 temp_r5;

    temp_r5 = ((s32) arg0 + 0x1B) & 0xFFFFFFF0;
    temp_r0 = M2C_FIELD(*arg1, s16 *, 4);
    arg0->f0 = (s32) temp_r0;
    arg0->f4 = temp_r5;
    arg0->f8 = temp_r5 + temp_r0 * 0x30;
}

s32 fn_80390434(S8036F91C *arg0, void *const *arg1, void *const *arg2, f32 farg0) {
    M2C_UNK fn_8038DE88(s32, void *const *, void *const *, s32, f32);
    s32 fn_8038E7DC(void *, void *);
    s32 count;
    s32 result;
    void *a;
    void *b;

    a = *arg1;
    b = *arg2;
    count = M2C_FIELD(a, s16 *, 4);
    result = fn_8038E7DC(a, b);
    fn_8038E6EC(arg0->f8, M2C_FIELD(a, s32 *, 8), count, M2C_FIELD(b, s32 *, 0x10), result);
    fn_8038DE88(arg0->f4, arg1, arg2, result, farg0);
    return 1;
}

s32 fn_803904C0(S8036F91C *arg0,void *const *arg1,void *const *arg2,void *const *arg3,f32 farg0,f32 farg1,f32 farg2) {
extern s32 lbl_80570BB0;
s32 buf,count,other,first,second,idx1,idx2,size,remaining;
void *a,*b,*c;
a=*arg1;b=*arg2;c=*arg3;
count=M2C_FIELD(a,s16*,4);
buf=lbl_80570BB0;
size=count*2+63;
remaining=0x4000-((size*2)&~127);
idx1=buf+remaining*4;
idx2=idx1+((size*4)&~255);
if((u32)count>(u32)remaining/96)buf=(s32)__alloca(count*96);
other=buf+count*48;
first=fn_8038E7DC(a,b);second=fn_8038E7DC(a,c);
fn_8038E6EC(idx1,M2C_FIELD(a,s32*,8),count,M2C_FIELD(b,s32*,16),first);
fn_8038E6EC(idx2,M2C_FIELD(a,s32*,8),count,M2C_FIELD(c,s32*,16),second);
fn_8038E594((E594Arg)arg0->f8,(E594Arg)idx1,(E594Arg)idx2,count);
fn_8038DE88(buf,arg1,arg2,first,farg0);
fn_8038DE88(other,arg1,arg3,second,farg1);
fn_8038E078(arg0->f4,buf,other,count,farg2);
return 1;
}

s32 fn_80390640(S8036F7C8 *arg0, void *const *arg1, const void *arg2) {
    void fn_8038E8B8(s32, s32, s32, s32, s32, s32 *);
    
    s32 count;
    void *hdr;

    hdr = *arg1;
    count = M2C_FIELD(hdr, s16 *, 4);
    fn_8038E668(M2C_FIELD(arg0, u16 **, 8), M2C_FIELD(arg2, u16 *const *, 8), count);
    fn_8038E8B8(arg0->f4, M2C_FIELD(arg2, s32 *const, 4), M2C_FIELD(hdr, s32 *, 0xC), arg0->f8, count, ((s32 *)lbl_803DB7A0));
    return 1;
}

s32 fn_803906C0(S8036FA74 *arg0, void *const *arg1, void *arg2, void *const *arg3, f32 farg0, f32 farg1) {
    M2C_UNK fn_8038DE88(s32, void *const *, void *const *, s32, f32);
    void fn_8038E078(s32, s32, s32, s32, f32);
    s32 fn_8038E7DC(void *, void *);
    extern s32 lbl_80570BB0;
    s32 buf;
    u32 count;
    s32 result;
    void *a;
    void *b;

    a = *arg1;
    b = *arg3;
    count = M2C_FIELD(a, s16 *, 4);
    if (count > 0x155) {
        buf = (s32) __alloca(count * 0x30);
    } else {
        buf = lbl_80570BB0;
    }
    result = fn_8038E7DC(a, b);
    fn_8038E6EC(arg0->f8, M2C_FIELD(arg2, s32 *, 8), count, M2C_FIELD(b, s32 *, 0x10), result);
    fn_8038DE88(buf, arg1, arg3, result, farg0);
    fn_8038E078(arg0->f4, M2C_FIELD(arg2, s32 *, 4), buf, count, farg1);
    return 1;
}

s32 fn_803907A8(S8036F910 *arg0, s32 arg1) {
    return arg0->f4 + (arg1 * 0x30);
}

void fn_803907B8(u8 *arg0,s32 node,u8 *arg2,s32 flags,u8 *arg4) {
void fn_8039E270();
void fn_8039E2BC(s32,s32);
M2C_UNK fn_8039E37C(s32,s32);
void fn_8039E2A8(s32,s32,s32);
void fn_8039F7B4(f32*,const f32*);
void fn_8039F828();
extern s32 lbl_80570AE8;
f32 m[12];
f32 q[4];
u16 mask;
s32 dst,src,index;
while(node) {
index=M2C_FIELD(node,s32*,0);
mask=((u16*)flags)[index];
dst=(s32)arg0+index*0x30;
src=(s32)arg2+index*0x30;
fn_8039E270(dst,arg4);
if(mask&0x8000) fn_8039E2BC(dst,src);
if(mask&0x4000) {
f32 w,z,y,x;
x=M2C_FIELD(src,f32*,0x10);
y=M2C_FIELD(src,f32*,0x14);
z=M2C_FIELD(src,f32*,0x18);
w=M2C_FIELD(src,f32*,0x1C);
((volatile f32 *)q)[0]=x;
((volatile f32 *)q)[1]=y;
((volatile f32 *)q)[2]=z;
((volatile f32 *)q)[3]=w;
fn_8039F7B4(q,q);
fn_8039F828(m,q);
fn_8039E2A8(dst,dst,(s32)m);
}
if(mask&0x2000) fn_8039E37C(dst,src+0x20);
if((M2C_FIELD(node,u32*,4)&0xC0000)&&lbl_80570AE8) ((void (*)(s32,s32,s32))lbl_80570AE8)(index,dst,M2C_FIELD(node,s32*,0x50));
if(M2C_FIELD(node,s32*,0xC)) fn_803907B8(arg0,M2C_FIELD(node,s32*,0xC),arg2,flags,(u8*)dst);
node=M2C_FIELD(node,s32*,0x10);
}
}

s32 fn_803908F0(S8036F914 *arg0, const void *arg1, s32 arg2, s32 arg3) {
    void fn_8039E270(void);
    void fn_803907B8(u8 *, s32, u8 *, s32, u8 *);
    extern s32 lbl_80570AE8;
    u8 *base;
    u8 *p;
    u8 *p2;
    u8 *entry;
    s32 idx;
    u8 *hdr;

    hdr = M2C_FIELD(arg1, u8 **, 0);
    base = arg0->f4;
    entry = M2C_FIELD(hdr, u8 **, 0xC) + arg2 * 0x60;
    idx = *(s32 *)entry;
    p2 = M2C_FIELD(hdr, u8 **, 0x10) + idx * 0x30;
    p = base + idx * 0x30;

    ((void (*)(u8 *, s32))fn_8039E270)(p, arg3);
    if ((M2C_FIELD(entry, u32 *, 4) & 0xC0000) && lbl_80570AE8 != 0) {
        ((void (*)(s32, u8 *, s32))lbl_80570AE8)(idx, p, M2C_FIELD(entry, s32 *, 0x50));
    }
    if (M2C_FIELD(entry, s32 *, 0xC) != 0) {
        fn_803907B8(base, M2C_FIELD(entry, s32 *, 0xC), p2, arg0->f8, p);
    }
    return 1;
}

;
;

void fn_8039E270();

void fn_8039E2A8(s32 arg0, s32 arg1, s32 arg2);

void fn_8039E2BC(s32 arg0, s32 arg1);

M2C_UNK fn_8039E37C(s32 arg0, s32 arg1);

void fn_8039F7B4(f32 *arg0, const f32 *arg1);

void fn_8039F828(f32 *m, const f32 *q);

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

const f32 lbl_80575968 = 1.0f;  /* 0x80575968 */
const f32 lbl_8057596C = 0.0f;  /* 0x8057596C */

#pragma force_active on
s32 lbl_80570B48 = 0;  /* 0x80570B48 */
