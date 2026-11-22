/* Functions from 0x8038D268 to 0x8038DC78, a part of text_803866D0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8038D90C.h"
/* structs of this unit (struct conversion, hgen) */
/* S8038D4F8: first parameter of fn_8038D4F8, fn_8038DB3C, fn_8038DC1C */
#define S8038D4F8_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    s32 f8; \
    s16 fC; \
    s16 fE; \
    s16 *f10;
typedef struct S8038D4F8 { S8038D4F8_MEMBERS } S8038D4F8;
/* S8038DC5C: first parameter of fn_8038DC5C */
#define S8038DC5C_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8038DC5C { S8038DC5C_MEMBERS } S8038DC5C;

typedef u16 *E594Arg;

void fn_8038E6EC(s32, s32, s32, s32, s32);

typedef void *const *ObjRef;

void fn_80388C98(void);

s32 fn_80388CAC(s32 arg0);

void fn_8038D0F4(void *arg0);

typedef void Ret8038D124;
Ret8038D124 fn_8038D124(void *arg0, void *arg1, void *arg2, s32 arg3);

void fn_8038D268(s32 arg0) {
    void fn_8038E668(u16 *, u16 *, s32);
    void fn_8038E8B8(s32, s32, s32, s32, s32, s32 *);
    Ret8038D124 fn_8038D124(void *, void *, void *, s32);
    extern u8 lbl_8056EA30[48];
    u8 *buf;
    s32 n;
    s32 idx;
    void *p;

    p = *(void **) arg0;
    fn_80388C98();
    n = M2C_FIELD(p, s16 *, 4) + M2C_FIELD(p, s16 *, 0x14);
    buf = (u8 *) fn_80388CAC(n * 0x60);
    idx = fn_80388CAC(M2C_FIELD(p, s16 *, 4) * 2);
    fn_8038E668((u16 *) idx, M2C_FIELD(p, u16 **, 8), M2C_FIELD(p, s16 *, 4));
    fn_8038E8B8((s32) buf, M2C_FIELD(p, s32 *, 0x10), M2C_FIELD(p, s32 *, 0xC), idx, M2C_FIELD(p, s16 *, 4), (s32 *) lbl_8056EA30);
    ((void (*)(void *)) fn_8038D0F4)(buf + M2C_FIELD(p, s16 *, 0x16) * 0x30);
    fn_8038D124(p, buf, buf + n * 0x30, idx);
}

M2C_UNK fn_8038D328(ObjRef arg0, ObjRef arg1, f32 farg0) {
    M2C_UNK fn_8038DE88(s32, void *const *, void *const *, s32, f32);
    s32 fn_8038E7DC(void *, void *);
    void fn_8038E8B8(s32, s32, s32, s32, s32, s32 *);
    Ret8038D124 fn_8038D124(void *, void *, void *, s32);
    extern u8 lbl_8056EA30[48];
    u8 *buf;
    u8 *end;
    s32 n;
    s32 result;
    s32 idx;
    void *p;
    void *q;

    p = *arg0;
    q = *arg1;
    fn_80388C98();
    n = M2C_FIELD(p, s16 *, 4) + M2C_FIELD(p, s16 *, 0x14);
    buf = (u8 *) fn_80388CAC(n * 0x60);
    end = buf + n * 0x30;
    idx = fn_80388CAC(M2C_FIELD(p, s16 *, 4) * 2);
    result = fn_8038E7DC(p, q);
    fn_8038E6EC(idx, M2C_FIELD(p, s32 *, 8), M2C_FIELD(p, s16 *, 4), M2C_FIELD(q, s32 *, 0x10), result);
    fn_8038DE88((s32) end, arg0, arg1, result, farg0);
    fn_8038E8B8((s32) buf, (s32) end, M2C_FIELD(p, s32 *, 0xC), idx, M2C_FIELD(p, s16 *, 4), (s32 *) lbl_8056EA30);
    ((void (*)(void *)) fn_8038D0F4)(buf + M2C_FIELD(p, s16 *, 0x16) * 0x30);
    fn_8038D124(p, buf, end, idx);
}

void fn_8038D420(void * const *arg0, s32 arg1, s32 arg2) {
void fn_8038E668(u16 *, u16 *, s32);
void fn_8038E8B8(s32,s32,s32,s32,s32,s32 *);
Ret8038D124 fn_8038D124(void *,void *,void *,s32);
void fn_8039E2A8(s32,s32,s32);
extern u8 lbl_8056EA30[48];
s32 mtx[12]; u8 *end; u8 *buf; s32 idx; s32 n; void *p;
p=*arg0;
fn_80388C98();
n=M2C_FIELD(p,s16 *,4)+M2C_FIELD(p,s16 *,0x14);
buf=(u8 *)fn_80388CAC(n*0x60);
idx=fn_80388CAC(M2C_FIELD(p,s16 *,4)*2);
fn_8038E668((u16 *)idx,M2C_FIELD(p,u16 **,8),M2C_FIELD(p,s16 *,4));
end=buf+n*0x30;
((void (*)(void *))fn_8038D0F4)(buf+M2C_FIELD(p,s16 *,0x16)*0x30);
while(arg2>0){
fn_8039E2A8((s32)mtx,(s32)lbl_8056EA30,arg1);
fn_8038E8B8((s32)buf,M2C_FIELD(p,s32 *,0x10),M2C_FIELD(p,s32 *,0xC),idx,M2C_FIELD(p,s16 *,4),mtx);
fn_8038D124(p,buf,end,idx);arg2--;arg1+=0x30;
}
}

void fn_8038D4F8(S8038D4F8 *arg0, void *arg1) {
void fn_8039E2A8(s32,s32,s32);
void fn_8038E8B8(s32,s32,s32,s32,s32,s32*);
void fn_8038E668(u16*,u16*,s32);
s32 fn_8038DB3C(void*,f32);
extern u8 lbl_8056EA30[];
f32 mtx[12];
u8 *end,*buf;
s32 idx1,idx2,idx,index;
s16 *p;
void *node;
s32 n;
p=arg0->f10;
node=arg1;
fn_80388C98();
n=p[2]+p[10];
buf=(u8*)fn_80388CAC(n*96);
idx=(p[2]*2+63)&~63;
idx1=fn_80388CAC(idx);
idx2=fn_80388CAC(idx);
fn_8038E668((u16*)idx1,M2C_FIELD(p,u16**,8),p[2]);
end=buf+n*48;
index=0;
while(node) {
if(M2C_FIELD(node,s32*,8)) {
fn_8039E2A8((s32)mtx,(s32)lbl_8056EA30,M2C_FIELD(node,s32*,8));
if(arg0->f8) {
s32 next=fn_8038DB3C(arg0,mtx[11]);
if(index!=next) {
index=next;
p=((s16**)arg0)[next+4];
fn_8038E668((u16*)idx1,M2C_FIELD(p,u16**,8),p[2]);
}
}
if(!(M2C_FIELD(node,u32*,0)&0x40000000)) idx=idx1;
else {
s32 i;u16 *flag;u8 *entry;
fn_8038E668((u16*)idx2,(u16*)idx1,p[2]);
entry=M2C_FIELD(p,u8**,12);flag=(u16*)idx2;
for(i=0;i<p[2];i++,entry+=96,flag++) {
u32 v=(M2C_FIELD(entry,u32*,0x54)&M2C_FIELD(node,u32*,12))|M2C_FIELD(node,u32*,16);
if(v==M2C_FIELD(node,u32*,20)) *flag&=0xFFFB;
else *flag|=4;
}
idx=idx2;
}
((void (*)(void*))fn_8038D0F4)(mtx);
fn_8038E8B8((s32)buf,M2C_FIELD(p,s32*,16),M2C_FIELD(p,s32*,12),idx,p[2],(s32*)mtx);
fn_8038D124(p,buf,end,idx);
}
node=M2C_FIELD(node,void**,4);
}
}

void fn_8038D6C0(ObjRef arg0, ObjRef arg1, ObjRef arg2, f32 farg0, f32 farg1, f32 farg2) {
    void fn_8038E078(s32, s32, s32, s32, f32);
    void fn_8038E594(E594Arg, E594Arg, E594Arg, s32);
    M2C_UNK fn_8038DE88(s32, void *const *, void *const *, s32, f32);
    s32 fn_8038E7DC(void *, void *);
    void fn_8038E8B8(s32, s32, s32, s32, s32, s32 *);
    Ret8038D124 fn_8038D124(void *, void *, void *, s32);
    extern u8 lbl_8056EA30[48];
    s32 result1, result2, idx1, idx2;
    u8 *end;
    u8 *buf;
    void *p, *q, *r;
    p = *arg0;
    q = *arg1;
    r = *arg2;
    fn_80388C98();
    result1 = M2C_FIELD(p,s16*,4) + M2C_FIELD(p,s16*,0x14);
    buf = (u8*)fn_80388CAC(result1 * 0x60);
    end = buf + result1 * 0x30;
    result1 = (M2C_FIELD(p,s16*,4) * 2 + 63) & ~63;
    idx1 = fn_80388CAC(result1);
    idx2 = fn_80388CAC(result1);
    result1 = fn_8038E7DC(p,q);
    result2 = fn_8038E7DC(p,r);
    fn_8038E6EC(idx1,M2C_FIELD(p,s32*,8),M2C_FIELD(p,s16*,4),M2C_FIELD(q,s32*,0x10),result1);
    fn_8038E6EC(idx2,M2C_FIELD(p,s32*,8),M2C_FIELD(p,s16*,4),M2C_FIELD(r,s32*,0x10),result2);
    fn_8038E594((E594Arg)idx1,(E594Arg)idx1,(E594Arg)idx2,M2C_FIELD(p,s16*,4));
    fn_8038DE88((s32)buf,arg0,arg1,result1,farg0);
    fn_8038DE88((s32)end,arg0,arg2,result2,farg1);
    fn_8038E078((s32)end,(s32)buf,(s32)end,M2C_FIELD(p,s16*,4),farg2);
    fn_8038E8B8((s32)buf,(s32)end,M2C_FIELD(p,s32*,0xC),idx1,M2C_FIELD(p,s16*,4),(s32*)lbl_8056EA30);
    ((void (*)(void *))fn_8038D0F4)(buf + M2C_FIELD(p,s16*,0x16)*0x30);
    fn_8038D124(p,buf,end,idx1);
}

M2C_UNK fn_8038D85C(void *arg0, void *arg1) {
    extern u8 lbl_8056EA30[48];
    Ret8038D124 fn_8038D124(void *, void *, void *, s32);
    void fn_8039E2A8(s32, s32, s32);
    s32 i;
    u8 *dst;
    s32 src;
    u8 *buf;
    u8 *end;
    s32 n;
    u8 *p;

    p = *(u8 **) arg0;
    fn_80388C98();
    n = M2C_FIELD(p, s16 *, 4) + M2C_FIELD(p, s16 *, 0x14);
    buf = (u8 *) fn_80388CAC(n * 0x60);
    end = buf + n * 0x30;
    src = M2C_FIELD(arg1, s32 *, 4);
    dst = buf;
    for (i = M2C_FIELD(p, s16 *, 4); i > 0; i--) {
        fn_8039E2A8((s32) dst, (s32) lbl_8056EA30, src);
        dst += 0x30;
        src += 0x30;
    }
    ((void (*)(void *)) fn_8038D0F4)(buf + M2C_FIELD(p, s16 *, 0x16) * 0x30);
    fn_8038D124(p, buf, end, M2C_FIELD(arg1, s32 *, 8));
    return 1;
}

void fn_8038D90C(S8038D90C *arg0) {
u32 swapped;
u8 *a,*b,*c,*d;
u32 *previous,*current;
s32 outer, middle, inner, count;
outer=arg0->f4;
a=arg0->fC;
for(;outer>0;a+=0x60,outer--) {
b=M2C_FIELD(a,u8 **,0x24);
middle=M2C_FIELD(a,s32 *,0x20);
for(;middle>0;b+=0x10,middle--) {
c=M2C_FIELD(b,u8 **,12);
previous=0;
inner=M2C_FIELD(b,s32 *,8);
for(;inner>0;c+=12,inner--) {
d=M2C_FIELD(c,u8 **,8);
while((count=M2C_FIELD(d,u16 *,0)&0xFFF)!=0) {
u8 *data=M2C_FIELD(d,u8 **,4);
current=(u32 *)(data+12);
swapped=M2C_FIELD(data,u32 *,12);
M2C_FIELD(data,u32 *,12)=__lwbrx(&swapped,0);
for(;count>0;current+=4,count--) {
if(previous && !(*previous&0x4000) && (*current&0x4000)) *previous|=0xA000;
previous=current;
}
d+=(M2C_FIELD(d,u16 *,2)+1)*16;
}
}
if(previous) *previous|=0xB800;
}
}
}

void fn_8038DA18(s32 arg0, s32 arg1) {
    M2C_UNK fn_8039EBF0(M2C_UNK, M2C_UNK);
    M2C_UNK fn_803A19DC(s32, s32);
    fn_8039EBF0(arg0, 0x30);
    fn_803A19DC(arg0, arg1);
}

void fn_8038DA60(void) {
    void fn_803A1B84();
    fn_803A1B84();
}

s32 fn_8038DA64(u32 **arg0) {
    s32 ret = 0;
    u32 t = **arg0 >> 28;

    if (t == 0) {
        ret = 1;
    } else if (t == 4) {
        ret = 2;
    } else if (t == 2) {
        ret = 4;
    } else if (t == 3) {
        ret = 3;
    }
    return ret;
}

s32 fn_8038DAB0(void **arg0, s32 arg1, s32 arg2) {
    u16 *p = M2C_FIELD(*arg0, u16 **, 8);
    u32 v = p[arg1];

    p[arg1] = v | arg2;
    return 1;
}

s32 fn_8038DAD0(void **arg0, s32 arg1, s32 arg2) {
    u16 *p = M2C_FIELD(*arg0, u16 **, 8);

    p[arg1] &= (u16)~arg2;
    return 1;
}

s32 fn_8038DAF8(void **arg0, u32 arg1) {
    s32 i;
    s32 ret = -1;
    s32 n = M2C_FIELD(*arg0, s16 *, 4);
    u8 *p = M2C_FIELD(*arg0, u8 **, 0xC);

    for (i = 0; i < n; i++, p += 0x60) {
        if (M2C_FIELD(p, u32 *, 0x54) == arg1) {
            ret = i;
            break;
        }
    }
    return ret;
}

s32 fn_8038DB3C(void *arg0, f32 arg1);
s32 fn_8038DB3C(void *arg0, f32 arg1) {
    f32 fn_8039CD60();
    
    struct {
        u8 pad[0xC];
        s16 n;
        s16 pad2;
        u8 *e[4];
        f32 t[3];
    } *s = arg0;
    s32 var_r6;
    s32 i;

    arg1 *= 443.540009f / fn_8039CD60();
    for (var_r6 = 0; var_r6 < 3; var_r6++) {
        if (arg1 >= s->t[var_r6]) {
            break;
        }
    }
    for (i = 0; i < ((S8038D4F8 *)arg0)->fC; i++) {
        if (M2C_FIELD(s->e[i], s16 *, 0x1E) > var_r6) {
            if (i > 0) {
                i--;
            }
            break;
        }
    }
    if (i == s->n) {
        i--;
    }
    return i;
}

void fn_8038DC1C(S8038D4F8 *arg0, f32 arg1) {
    s32 fn_8038DB3C(void *, f32);
    s32 i = fn_8038DB3C(arg0, arg1);

    arg0->f0 = M2C_FIELD((s32 *)arg0 + i, s32 *, 0x10);
    arg0->fE = i;
}

void fn_8038DC5C(S8038DC5C *arg0, s32 arg1, f32 farg0) {
    if (arg0->f8 != 0) {
        M2C_FIELD((f32 *)arg0 + arg1, f32 *, 0x20) = farg0;
    }
}

M2C_UNK fn_8038DE88(s32 output, void *const *arg1, void *const *arg2, s32 inputCount, f32 arg4);

void fn_8038E078(s32 arg0, s32 arg1, s32 arg2, s32 count, f32 t);

void fn_8038E594(u16 *__restrict arg0, u16 *__restrict arg1, u16 *__restrict arg2, s32 arg3);

void fn_8038E668(u16 *arg0, u16 *arg1, s32 arg2);

s32 fn_8038E7DC(void *arg0, void *arg1);

void fn_8038E8B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5);

f32 fn_8039CD60(void);

void fn_8039E2A8(s32 arg0, s32 arg1, s32 arg2);

M2C_UNK fn_8039EBF0(M2C_UNK arg0, M2C_UNK arg1);

s32 fn_803A19DC(s32 arg0, s32 arg1);

void fn_803A1B84(void *arg0);

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

