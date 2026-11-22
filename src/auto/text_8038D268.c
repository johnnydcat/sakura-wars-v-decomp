/* Functions from 0x8038D268 to 0x8038DC78, a part of text_803866D0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8038D90C.h"
#include "cls/S8038E7DC.h"
/* structs of this unit (struct conversion, hgen) */
/* S8038D4F8: first parameter of fn_8038D4F8, fn_8038DB3C, fn_8038DC1C, fn_8038DC5C (merged) */
#define S8038D4F8_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    s32 f8; \
    s16 fC; \
    s16 fE; \
    s16 *f10;
typedef struct S8038D4F8 { S8038D4F8_MEMBERS } S8038D4F8;
/* pointee structs (pointer analysis, s58) */
typedef struct S8038D4F8_f10 S8038D4F8_f10;
typedef struct S8038D90C_fC S8038D90C_fC;
typedef struct S8038D4F8_f10_fC S8038D4F8_f10_fC;
typedef struct S8038D90C_fC_f24 S8038D90C_fC_f24;
typedef struct S8038D90C_fC_f24_fC S8038D90C_fC_f24_fC;
typedef struct S8038D90C_fC_f24_fC_f8 S8038D90C_fC_f24_fC_f8;
typedef struct S8038D90C_fC_f24_fC_f8_f4 S8038D90C_fC_f24_fC_f8_f4;
typedef struct T_fn_8038D268_p T_fn_8038D268_p;
typedef struct T_fn_8038D328_q T_fn_8038D328_q;
typedef struct T_fn_8038D420_p T_fn_8038D420_p;
typedef struct T_fn_8038D4F8_node T_fn_8038D4F8_node;
typedef struct T_fn_8038D6C0_q T_fn_8038D6C0_q;
typedef struct T_fn_8038D6C0_r T_fn_8038D6C0_r;
typedef struct T_fn_8038D85C_p T_fn_8038D85C_p;
typedef struct T_fn_8038D85C_arg1 T_fn_8038D85C_arg1;
typedef struct T_fn_8038DAF8_p T_fn_8038DAF8_p;
#define S8038D4F8_f10_MEMBERS \
    u8 p0[0x8]; \
    u16 *f8; \
    struct S8038D4F8_f10_fC *fC; \
    s32 f10;
struct S8038D4F8_f10 { S8038D4F8_f10_MEMBERS };
#define S8038D90C_fC_MEMBERS \
    u8 p0[0x20]; \
    s32 f20; \
    struct S8038D90C_fC_f24 *f24;
struct S8038D90C_fC { S8038D90C_fC_MEMBERS };
#define S8038D4F8_f10_fC_MEMBERS \
    u8 p0[0x54]; \
    u32 f54;
struct S8038D4F8_f10_fC { S8038D4F8_f10_fC_MEMBERS };
#define S8038D90C_fC_f24_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    struct S8038D90C_fC_f24_fC *fC;
struct S8038D90C_fC_f24 { S8038D90C_fC_f24_MEMBERS };
#define S8038D90C_fC_f24_fC_MEMBERS \
    u8 p0[0x8]; \
    struct S8038D90C_fC_f24_fC_f8 *f8;
struct S8038D90C_fC_f24_fC { S8038D90C_fC_f24_fC_MEMBERS };
#define S8038D90C_fC_f24_fC_f8_MEMBERS \
    u16 f0; \
    u16 f2; \
    struct S8038D90C_fC_f24_fC_f8_f4 *f4;
struct S8038D90C_fC_f24_fC_f8 { S8038D90C_fC_f24_fC_f8_MEMBERS };
#define S8038D90C_fC_f24_fC_f8_f4_MEMBERS \
    u8 p0[0xC]; \
    u32 fC;
struct S8038D90C_fC_f24_fC_f8_f4 { S8038D90C_fC_f24_fC_f8_f4_MEMBERS };
#define T_fn_8038D268_p_MEMBERS \
    u8 p0[0x4]; \
    s16 f4; \
    u8 p6[0x2]; \
    u16 *f8; \
    s32 fC; \
    s32 f10; \
    s16 f14; \
    s16 f16;
struct T_fn_8038D268_p { T_fn_8038D268_p_MEMBERS };
#define T_fn_8038D328_q_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct T_fn_8038D328_q { T_fn_8038D328_q_MEMBERS };
#define T_fn_8038D420_p_MEMBERS \
    u8 p0[0x4]; \
    s16 f4; \
    u8 p6[0x2]; \
    u16 *f8; \
    s32 fC; \
    s32 f10; \
    s16 f14; \
    s16 f16;
struct T_fn_8038D420_p { T_fn_8038D420_p_MEMBERS };
#define T_fn_8038D4F8_node_MEMBERS \
    u32 f0; \
    struct T_fn_8038D4F8_node *f4; \
    s32 f8; \
    u32 fC; \
    u32 f10; \
    u32 f14;
struct T_fn_8038D4F8_node { T_fn_8038D4F8_node_MEMBERS };
#define T_fn_8038D6C0_q_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct T_fn_8038D6C0_q { T_fn_8038D6C0_q_MEMBERS };
#define T_fn_8038D6C0_r_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct T_fn_8038D6C0_r { T_fn_8038D6C0_r_MEMBERS };
#define T_fn_8038D85C_p_MEMBERS \
    u8 p0[0x4]; \
    s16 f4; \
    u8 p6[0xE]; \
    s16 f14; \
    s16 f16;
struct T_fn_8038D85C_p { T_fn_8038D85C_p_MEMBERS };
#define T_fn_8038D85C_arg1_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
struct T_fn_8038D85C_arg1 { T_fn_8038D85C_arg1_MEMBERS };
#define T_fn_8038DAF8_p_MEMBERS \
    u8 p0[0x54]; \
    u32 f54;
struct T_fn_8038DAF8_p { T_fn_8038DAF8_p_MEMBERS };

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
    T_fn_8038D268_p *p;

    p = *(void **) arg0;
    fn_80388C98();
    n = p->f4 + p->f14;
    buf = (u8 *) fn_80388CAC(n * 0x60);
    idx = fn_80388CAC(p->f4 * 2);
    fn_8038E668((u16 *) idx, p->f8, p->f4);
    fn_8038E8B8((s32) buf, p->f10, p->fC, idx, p->f4, (s32 *) lbl_8056EA30);
    ((void (*)(void *)) fn_8038D0F4)(buf + p->f16 * 0x30);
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
    S8038E7DC *p;
    T_fn_8038D328_q *q;

    p = *arg0;
    q = *arg1;
    fn_80388C98();
    n = p->f4 + p->f14;
    buf = (u8 *) fn_80388CAC(n * 0x60);
    end = buf + n * 0x30;
    idx = fn_80388CAC(p->f4 * 2);
    result = fn_8038E7DC(p, q);
    fn_8038E6EC(idx, p->f8, p->f4, q->f10, result);
    fn_8038DE88((s32) end, arg0, arg1, result, farg0);
    fn_8038E8B8((s32) buf, (s32) end, p->fC, idx, p->f4, (s32 *) lbl_8056EA30);
    ((void (*)(void *)) fn_8038D0F4)(buf + p->f16 * 0x30);
    fn_8038D124(p, buf, end, idx);
}

void fn_8038D420(void * const *arg0, s32 arg1, s32 arg2) {
void fn_8038E668(u16 *, u16 *, s32);
void fn_8038E8B8(s32,s32,s32,s32,s32,s32 *);
Ret8038D124 fn_8038D124(void *,void *,void *,s32);
void fn_8039E2A8(s32,s32,s32);
extern u8 lbl_8056EA30[48];
s32 mtx[12]; u8 *end; u8 *buf; s32 idx; s32 n; T_fn_8038D420_p *p;
p=*arg0;
fn_80388C98();
n=p->f4+p->f14;
buf=(u8 *)fn_80388CAC(n*0x60);
idx=fn_80388CAC(p->f4*2);
fn_8038E668((u16 *)idx,p->f8,p->f4);
end=buf+n*0x30;
((void (*)(void *))fn_8038D0F4)(buf+p->f16*0x30);
while(arg2>0){
fn_8039E2A8((s32)mtx,(s32)lbl_8056EA30,arg1);
fn_8038E8B8((s32)buf,p->f10,p->fC,idx,p->f4,mtx);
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
T_fn_8038D4F8_node *node;
s32 n;
p=arg0->f10;
node=arg1;
fn_80388C98();
n=p[2]+p[10];
buf=(u8*)fn_80388CAC(n*96);
idx=(p[2]*2+63)&~63;
idx1=fn_80388CAC(idx);
idx2=fn_80388CAC(idx);
fn_8038E668((u16*)idx1,((S8038D4F8_f10 *)p)->f8,p[2]);
end=buf+n*48;
index=0;
while(node) {
if(node->f8) {
fn_8039E2A8((s32)mtx,(s32)lbl_8056EA30,node->f8);
if(arg0->f8) {
s32 next=fn_8038DB3C(arg0,mtx[11]);
if(index!=next) {
index=next;
p=((s16**)arg0)[next+4];
fn_8038E668((u16*)idx1,((S8038D4F8_f10 *)p)->f8,p[2]);
}
}
if(!(node->f0&0x40000000)) idx=idx1;
else {
s32 i;u16 *flag;u8 *entry;
fn_8038E668((u16*)idx2,(u16*)idx1,p[2]);
entry=((u8*)((S8038D4F8_f10 *)p)->fC);flag=(u16*)idx2;
for(i=0;i<p[2];i++,entry+=96,flag++) {
u32 v=(((S8038D4F8_f10_fC *)entry)->f54&node->fC)|node->f10;
if(v==node->f14) *flag&=0xFFFB;
else *flag|=4;
}
idx=idx2;
}
((void (*)(void*))fn_8038D0F4)(mtx);
fn_8038E8B8((s32)buf,((S8038D4F8_f10 *)p)->f10,((s32)((S8038D4F8_f10 *)p)->fC),idx,p[2],(s32*)mtx);
fn_8038D124(p,buf,end,idx);
}
node=node->f4;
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
    result1 = ((S8038E7DC *)p)->f4 + ((S8038E7DC *)p)->f14;
    buf = (u8*)fn_80388CAC(result1 * 0x60);
    end = buf + result1 * 0x30;
    result1 = (((S8038E7DC *)p)->f4 * 2 + 63) & ~63;
    idx1 = fn_80388CAC(result1);
    idx2 = fn_80388CAC(result1);
    result1 = fn_8038E7DC(p,q);
    result2 = fn_8038E7DC(p,r);
    fn_8038E6EC(idx1,((S8038E7DC *)p)->f8,((S8038E7DC *)p)->f4,((T_fn_8038D6C0_q *)q)->f10,result1);
    fn_8038E6EC(idx2,((S8038E7DC *)p)->f8,((S8038E7DC *)p)->f4,((T_fn_8038D6C0_r *)r)->f10,result2);
    fn_8038E594((E594Arg)idx1,(E594Arg)idx1,(E594Arg)idx2,((S8038E7DC *)p)->f4);
    fn_8038DE88((s32)buf,arg0,arg1,result1,farg0);
    fn_8038DE88((s32)end,arg0,arg2,result2,farg1);
    fn_8038E078((s32)end,(s32)buf,(s32)end,((S8038E7DC *)p)->f4,farg2);
    fn_8038E8B8((s32)buf,(s32)end,((S8038E7DC *)p)->fC,idx1,((S8038E7DC *)p)->f4,(s32*)lbl_8056EA30);
    ((void (*)(void *))fn_8038D0F4)(buf + ((S8038E7DC *)p)->f16*0x30);
    fn_8038D124(p,buf,end,idx1);
}

M2C_UNK fn_8038D85C(void *arg0, T_fn_8038D85C_arg1 *arg1) {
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
    n = ((T_fn_8038D85C_p *)p)->f4 + ((T_fn_8038D85C_p *)p)->f14;
    buf = (u8 *) fn_80388CAC(n * 0x60);
    end = buf + n * 0x30;
    src = arg1->f4;
    dst = buf;
    for (i = ((T_fn_8038D85C_p *)p)->f4; i > 0; i--) {
        fn_8039E2A8((s32) dst, (s32) lbl_8056EA30, src);
        dst += 0x30;
        src += 0x30;
    }
    ((void (*)(void *)) fn_8038D0F4)(buf + ((T_fn_8038D85C_p *)p)->f16 * 0x30);
    fn_8038D124(p, buf, end, arg1->f8);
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
b=((u8 *)((S8038D90C_fC *)a)->f24);
middle=((S8038D90C_fC *)a)->f20;
for(;middle>0;b+=0x10,middle--) {
c=((u8 *)((S8038D90C_fC_f24 *)b)->fC);
previous=0;
inner=((S8038D90C_fC_f24 *)b)->f8;
for(;inner>0;c+=12,inner--) {
d=((u8 *)((S8038D90C_fC_f24_fC *)c)->f8);
while((count=((S8038D90C_fC_f24_fC_f8 *)d)->f0&0xFFF)!=0) {
u8 *data=((u8 *)((S8038D90C_fC_f24_fC_f8 *)d)->f4);
current=(u32 *)(data+12);
swapped=((S8038D90C_fC_f24_fC_f8_f4 *)data)->fC;
((S8038D90C_fC_f24_fC_f8_f4 *)data)->fC=__lwbrx(&swapped,0);
for(;count>0;current+=4,count--) {
if(previous && !(*previous&0x4000) && (*current&0x4000)) *previous|=0xA000;
previous=current;
}
d+=(((S8038D90C_fC_f24_fC_f8 *)d)->f2+1)*16;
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

typedef struct T_fn_8038DAB0_deref_arg0 {
    u8 pad0[0x8];
    u16 * f8;
} T_fn_8038DAB0_deref_arg0;
s32 fn_8038DAB0(void **arg0, s32 arg1, s32 arg2) {
    u16 *p = ((T_fn_8038DAB0_deref_arg0 *)(*arg0))->f8;
    u32 v = p[arg1];

    p[arg1] = v | arg2;
    return 1;
}

typedef struct T_fn_8038DAD0_deref_arg0 {
    u8 pad0[0x8];
    u16 * f8;
} T_fn_8038DAD0_deref_arg0;
s32 fn_8038DAD0(void **arg0, s32 arg1, s32 arg2) {
    u16 *p = ((T_fn_8038DAD0_deref_arg0 *)(*arg0))->f8;

    p[arg1] &= (u16)~arg2;
    return 1;
}

typedef struct T_fn_8038DAF8_deref_arg0 {
    u8 pad0[0x4];
    s16 f4;
    u8 pad6[0x6];
    u8 * fC;
} T_fn_8038DAF8_deref_arg0;
s32 fn_8038DAF8(void **arg0, u32 arg1) {
    s32 i;
    s32 ret = -1;
    s32 n = ((T_fn_8038DAF8_deref_arg0 *)(*arg0))->f4;
    u8 *p = ((T_fn_8038DAF8_deref_arg0 *)(*arg0))->fC;

    for (i = 0; i < n; i++, p += 0x60) {
        if (((T_fn_8038DAF8_p *)p)->f54 == arg1) {
            ret = i;
            break;
        }
    }
    return ret;
}

s32 fn_8038DB3C(void *arg0, f32 arg1);
typedef struct T_fn_8038DB3C_i {
    u8 pad0[0x1E];
    s16 f1E;
} T_fn_8038DB3C_i;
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
        if (((T_fn_8038DB3C_i *)s->e[i])->f1E > var_r6) {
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

typedef struct T_fn_8038DC1C_i {
    u8 pad0[0x10];
    s32 f10;
} T_fn_8038DC1C_i;
void fn_8038DC1C(S8038D4F8 *arg0, f32 arg1) {
    s32 fn_8038DB3C(void *, f32);
    s32 i = fn_8038DB3C(arg0, arg1);

    arg0->f0 = ((T_fn_8038DC1C_i *)((s32 *)arg0 + i))->f10;
    arg0->fE = i;
}

typedef struct T_fn_8038DC5C_arg1 {
    u8 pad0[0x20];
    f32 f20;
} T_fn_8038DC5C_arg1;
void fn_8038DC5C(S8038D4F8 *arg0, s32 arg1, f32 farg0) {
    if (arg0->f8 != 0) {
        ((T_fn_8038DC5C_arg1 *)((f32 *)arg0 + arg1))->f20 = farg0;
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

