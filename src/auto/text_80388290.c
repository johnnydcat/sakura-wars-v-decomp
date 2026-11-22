/* Functions from 0x80388290 to 0x80388B9C, a part of text_80387FCC.c cut where an original source file begins (its data is first in its sections); fn_80388A78 (the twin of fn_80388968, sharing its .sdata constant lbl_8056FB08) was a separate unit before. */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S80388290: first parameter of fn_80388290 */
#define S80388290_MEMBERS \
    u8 p0[0xC]; \
    s32 fC;
typedef struct S80388290 { S80388290_MEMBERS } S80388290;
/* S803882CC: first parameter of fn_803882CC, fn_80388408 */
#define S803882CC_MEMBERS \
    s32 f0; \
    s32 f4;
typedef struct S803882CC { S803882CC_MEMBERS } S803882CC;
/* S80388418: first parameter of fn_80388418 */
#define S80388418_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u32 fC; \
    u8 p10[0x10]; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C;
typedef struct S80388418 { S80388418_MEMBERS } S80388418;
/* S8038852C: first parameter of fn_8038852C, fn_80388700 */
#define S8038852C_MEMBERS \
    u8 p0[0x18]; \
    s32 f18; \
    s32 f1C; \
    u8 p20[0x38]; \
    s16 f58; \
    s16 f5A; \
    s32 f5C;
typedef struct S8038852C { S8038852C_MEMBERS } S8038852C;
/* S803885D4: first parameter of fn_803885D4, fn_803887BC */
#define S803885D4_MEMBERS \
    u32 f0; \
    s16 f4; \
    u8 p6[0x2]; \
    u16 *f8; \
    u8 *fC; \
    s32 f10; \
    s16 f14; \
    s16 f16;
typedef struct S803885D4 { S803885D4_MEMBERS } S803885D4;
/* S803886F0: first parameter of fn_803886F0 */
#define S803886F0_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
typedef struct S803886F0 { S803886F0_MEMBERS } S803886F0;
#include "cls/S8038F81C.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056E4A0 T_lbl_8056E4A0;
typedef struct T_lbl_8056EB40 T_lbl_8056EB40;
typedef struct T_fn_803882DC_data T_fn_803882DC_data;
typedef struct T_fn_80388418_temp_r5 T_fn_80388418_temp_r5;
typedef struct T_fn_80388700_obj T_fn_80388700_obj;
#define T_lbl_8056E4A0_MEMBERS \
    u8 p0[0xC]; \
    s32 fC;
struct T_lbl_8056E4A0 { T_lbl_8056E4A0_MEMBERS };
#define T_lbl_8056EB40_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_lbl_8056EB40 { T_lbl_8056EB40_MEMBERS };
#define T_fn_803882DC_data_MEMBERS \
    u32 f0; \
    f32 f4; \
    u64 *f8;
struct T_fn_803882DC_data { T_fn_803882DC_data_MEMBERS };
#define T_fn_80388418_temp_r5_MEMBERS \
    u8 p0[0x4]; \
    f32 f4; \
    s32 f8;
struct T_fn_80388418_temp_r5 { T_fn_80388418_temp_r5_MEMBERS };
#define T_fn_80388700_obj_MEMBERS \
    u8 p0[0xC]; \
    s32 fC;
struct T_fn_80388700_obj { T_fn_80388700_obj_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_803882DC_data_2 T_fn_803882DC_data_2;
#define T_fn_803882DC_data_2_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_803882DC_data_2 { T_fn_803882DC_data_2_MEMBERS };

extern s32 lbl_8056E020[];
extern u8 lbl_8056E4A0[];

M2C_UNK fn_803A1100(f32 *,f32 *);

extern s32 lbl_8056E500[];

extern u8 lbl_8056E420[128];

typedef struct EntryList {
    u32 count;
    u8 *entries;
} EntryList;

static inline u64 SwapU64LocalA(u64 v) {
    union { u64 q; u32 w[2]; } r;
    u32 a, b;
    u32 *pa = &a;
    u32 *pb = &b;
    a = ((u32 *)&v)[0];
    r.w[1] = __lwbrx(pa, 0);
    b = ((u32 *)&v)[1];
    r.w[0] = __lwbrx(pb, 0);
    return r.q;
}

s32 fn_80388290(S80388290 *arg0) {
    s32 result;
    u8 temp_r0;

    temp_r0 = arg0->fC;
    result = 0;
    if (temp_r0 == 1) {
        result = 3;
    } else if (temp_r0 == 2) {
        result = 4;
    } else if (temp_r0 == 0x12) {
        result = 7;
    }
    return result;
}

void fn_803882CC(S803882CC *arg0) {
    arg0->f0 = 0;
    arg0->f4 = 0;
}

#pragma push
#pragma opt_propagation off

typedef struct T803882DC_header {
    u8 p0[0xC];
    u16 fC;
} T803882DC_header;
s32 fn_803882DC(u32 *arg0, u8 *arg1) {
    s32 fn_8039B1D0(s32 *);
    u8 *fn_8039B1D8(u8 *);
    void fn_8039AFEC(u8 *, s32);
    void fn_80382D68(s32, s32);
    u8 *header;
    u8 *data;
    u32 x;
    f32 y;
    u64 *p;
    arg0[1] = 0;
    if (fn_8039B1D0((s32 *)arg1) == 0x484C4D54) {
        header = fn_8039B1D8(arg1);
        if (fn_8039B1D0((s32 *)header) == 0x4B464C4D) {
            data = fn_8039B1D8(header);
            if (!(((T803882DC_header *)header)->fC & 0x100)) fn_8039AFEC(header,1);
            x = ((T_fn_803882DC_data *)data)->f0;
            ((T_fn_803882DC_data *)data)->f0 = __lwbrx(&x,0);
            y = ((T_fn_803882DC_data *)data)->f4;
            ((T_fn_803882DC_data_2 *)data)->f4 = __lwbrx(&y,0);
            p = ((T_fn_803882DC_data *)data)->f8;
            if (p) {
                union { u64 q; u32 w[2]; } value;
                value.q = *p;
                *p = SwapU64LocalA(value.q);
            }
            arg0[0] = (u32)data;
            arg0[1] = (u32)arg1;
            return 1;
        }
    }
    fn_80382D68(3,13);
    return 0;
}
#pragma pop

void fn_80388408(S803882CC *arg0) {
    arg0->f0 = 0;
    arg0->f4 = 0;
}

void fn_80388418(S80388418 *arg0, void *const *arg1, f32 farg2) {
    M2C_UNK fn_803A1100(f32 *, f32 *);
    T_fn_80388418_temp_r5 *temp_r5 = *arg1;
    u32 type;
    f32 a;
    f32 aa;
    f32 bb;
    f32 b;
    f32 v[3];

    fn_8039EF84((s32)arg0, temp_r5->f8, farg2, temp_r5->f4);
    type = arg0->fC & 0xFF;
    if (type == 1) {
        v[0] = -arg0->f0;
        v[1] = -arg0->f4;
        v[2] = -arg0->f8;
        fn_803A1100(v, v);
        arg0->f0 = v[0];
        arg0->f4 = v[1];
        arg0->f8 = v[2];
    } else if (type == 2 || type == 0x12) {
        a = arg0->f20;
        b = arg0->f24;
        aa = a * a;
        bb = b * b;
        arg0->f28 = aa;
        arg0->f20 = 1.0f / a;
        arg0->f24 = 1.0f / b;
        arg0->f2C = bb;
    }
}

void fn_803884E8(s32 *arg0) {
    M2C_UNK fn_803A1C64();
    *arg0 = 0;
    fn_803A1C64();
}

void fn_803884F4(s32 *arg0) {
    void fn_803A1CF4(s32 *);

    fn_803A1CF4(arg0);
    *arg0 = 0;
}


void fn_80388528(void *arg0, void *arg1, s32 arg2, u32 arg3) {
    void fn_8038C190();
    fn_8038C190(arg0, arg1, arg2, arg3);
}


void fn_8038852C(u8 *arg0, u8 *arg1, s32 *arg2, s32 arg3) {
    typedef struct { s32 a; s32 b; } Slot;
    s32 fn_80392878(s32);
    s32 *obj;
    u32 i;
    Slot *slot;

    for (; arg0 != arg1; arg0 += 0x60) {
        if (((S8038852C *)arg0)->f18 != 0) {
            slot = (Slot *)(arg0 + 0x20);
            obj = arg2;
            for (i = 0; i < 3; i++) {
                if (slot[i].a != 0 && fn_80392878(obj[i]) != 0) {
                    fn_80388528((void *)obj[i], (void *)((s32)slot + i * 8), arg3, i);
                }
            }
        }
    }
}

void fn_803885D4(S803885D4 *arg0,void *arg1,void *arg2){
extern s32 lbl_80570BB0;
void fn_8039B420(s32*,s32*,s32*);
s32 fn_80390EEC(s32,s32,s32,s32,void*);
s32 fn_80390CDC(s32,s32,s32,s32,void*);
s32 saved[3];
s32 bytes;
s32 q;
u8 *p,*end;
s32 context=lbl_80570BB0+0xFC00;
s32 n,result;
fn_8039B420(&saved[0],&saved[1],&saved[2]);
p=arg0->fC;
q=(s32)arg1;
end=p+arg0->f4*0x60;
while(p!=end){
result=fn_80390EEC(context,q,((S8038852C *)p)->f5C,((S8038852C *)p)->f5A,lbl_8056E420);
if(result==1){s32 n; n=((S8038852C *)p)->f58+1;p+=n*0x60;q+=n*0x30;}
else if(result==0){n=((S8038852C *)p)->f58+1;bytes=n*0x60;fn_8038852C(p,p+bytes,saved,(s32)arg1);p+=bytes;q+=n*0x30;}
else{
if(((S8038852C *)p)->f18){
fn_80390CDC(context,q,((S8038852C *)p)->f1C,((S8038852C *)p)->f18,lbl_8056E420);
fn_8038852C(p,p+0x60,saved,(s32)arg1);}
p+=0x60;q+=0x30;
}
}
}

void fn_803886F0(S803886F0 *arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4, s32 arg5) {
    M2C_UNK fn_8038CCEC();

    fn_8038CCEC(arg0->f10, arg2, arg3);
}

void fn_80388700(u8 *arg0, u8 *arg1, void **arg2, s32 arg3, s32 arg4) {
    typedef struct { s32 a; s32 b; } Slot;
    s32 fn_80392878(s32);
    void **obj;
    s32 count;
    u32 i;
    Slot *slot;

    count = ((T_fn_80388700_obj *)arg2)->fC;
    for (; arg0 != arg1; arg0 += 0x60) {
        if (((S8038852C *)arg0)->f18 != 0) {
            slot = (Slot *)(arg0 + 0x20);
            obj = arg2;
            for (i = 0; i < 3; i++) {
                if (slot[i].a != 0 && fn_80392878(((S803886F0 *)obj[i])->f10) != 0) {
                    fn_803886F0(obj[i], count, (s32)slot + i * 8, arg3, i, arg4);
                }
            }
        }
    }
}

void fn_803887BC(S803885D4 *arg0, void *arg1, void *arg2) {
extern s32 lbl_80570BB0;
extern s32 lbl_80570C00;
extern s32 lbl_8056EB40[];
void fn_8039B500(s32*,s32*,s32*);
s32 fn_80390EEC(s32,s32,s32,s32,void*);
s32 fn_80390CDC(s32,s32,s32,s32,void*);

s32 saved[4];
s32 bytes;
u8 *p,*end;
s32 q;
s32 context=lbl_80570BB0+0xFC00;
s32 n,result;
saved[3]=lbl_80570C00;
if(lbl_8056E020[250]==30) {
if(((T_lbl_8056E4A0 *)lbl_8056E4A0)->fC&1) fn_8039B500(saved,saved+1,saved+2);
else saved[0]=saved[1]=saved[2]=((T_lbl_8056EB40 *)lbl_8056EB40)->f4;
} else fn_8039B500(saved,saved+1,saved+2);
p=arg0->fC; q=(s32)arg1;
end=p+arg0->f4*0x60;
while(p!=end){
result=fn_80390EEC(context,q,((S8038852C *)p)->f5C,((S8038852C *)p)->f5A,lbl_8056E420);
if(result==1){s32 n; n=((S8038852C *)p)->f58+1;p+=n*0x60;q+=n*0x30;}
else if(result==0){n=((S8038852C *)p)->f58+1;bytes=n*0x60;fn_80388700(p,p+bytes,(void**)saved,(s32)arg1,result);p+=bytes;q+=n*0x30;}
else{
if(((S8038852C *)p)->f18){
result=fn_80390CDC(context,q,((S8038852C *)p)->f1C,((S8038852C *)p)->f18,lbl_8056E420);
if(result==0)fn_80388700(p,p+0x60,(void**)saved,(s32)arg1,result);
else if(result!=1)fn_80388700(p,p+0x60,(void**)saved,(s32)arg1,result);
}
p+=0x60;q+=0x30;
}
}
}


void fn_80388968(void **arg0) {
void fn_80388C98(void);
s32 fn_80388CAC(s32);
void fn_8038E668(u16 *,u16 *,s32);
void fn_8038E8B8(s32,s32,s32,s32,s32,s32 *);
void fn_8038D0F4();
void fn_803885D4(S803885D4 *,void *,void *);
void fn_803887BC(S803885D4 *,void *,void *);
extern s32 lbl_8056E500[];
extern u8 lbl_8056EA30[48];
extern f32 lbl_8056FB08;
u8 *buf;
u8 *end;
s32 n;
u16 *idx;
S803885D4 *p;
f32 saved;
p=*arg0;
fn_80388C98();
n=p->f4+p->f14;
buf=(u8*)fn_80388CAC(n*0x60);
end=buf+n*0x30;
idx=(u16*)fn_80388CAC(p->f4*2);
fn_8038E668((u16*)idx,p->f8,p->f4);
fn_8038E8B8((s32)buf,p->f10,((s32)p->fC),(s32)idx,p->f4,(s32*)lbl_8056EA30);
saved=((f32*)lbl_8056E500)[16];
((f32*)lbl_8056E500)[16]=lbl_8056FB08;
((void (*)(void*))fn_8038D0F4)(buf+p->f16*0x30);
if(p->f0&0x8000) fn_803887BC(p,buf,end);
else fn_803885D4(p,buf,end);
((f32*)lbl_8056E500)[16]=saved;
}

void fn_80388A78(void **arg0, s32 arg1, s32 arg2) {
void fn_80388C98(void);
s32 fn_80388CAC(s32);
void fn_8038E668(u16*,u16*,s32);
void fn_8038E8B8(s32,s32,s32,s32,s32,s32*);
void fn_8038D0F4();
void fn_8039E2A8(s32,s32,s32);
extern u8 lbl_8056EA30[48];
extern f32 lbl_8056FB08;
extern s32 lbl_8056E500[];

s32 mtx[12];
f32 scale;
u8 *end;
u8 *buf2; /* copy of buf: its own variable (scheduling) */
s32 n;
u8 *buf;
s32 idx;
S803885D4 *p = *arg0;
fn_80388C98();
n = p->f4 + p->f14;
buf = (u8*)fn_80388CAC(n*0x60);
idx = fn_80388CAC(p->f4*2);
fn_8038E668((u16*)idx,p->f8,p->f4);
scale = ((f32*)lbl_8056E500)[16];
((f32*)lbl_8056E500)[16] = lbl_8056FB08;
end = buf+n*0x30;
buf2 = buf;
fn_8038D0F4(lbl_8056EA30);
while(arg2>0) {
fn_8039E2A8((s32)mtx,(s32)lbl_8056EA30,arg1);
fn_8038E8B8((s32)buf2,p->f10,((s32)p->fC),idx,p->f4,mtx);
if(p->f0&0x8000) fn_803887BC(p,buf2,end);
else fn_803885D4(p,buf2,end);
arg2--; arg1+=0x30;
}
((f32*)lbl_8056E500)[16] = scale;
}

void fn_80388C98(void);

s32 fn_80388CAC(s32 arg0);

void fn_8038C190(void *arg0, u32 * __restrict arg1, s32 arg2);

M2C_UNK fn_8038CCEC(s32 arg0, EntryList * __restrict arg1, s32 arg2);

void fn_8038D0F4(void *arg0);

void fn_8038E668(u16 *arg0, u16 *arg1, s32 arg2);

void fn_8038E8B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5);

s32 fn_80390CDC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);

s32 fn_80390EEC(s32 arg0_, s32 arg1, s32 arg2, s32 arg3_, void *arg4);

s32 fn_80392878(s32 arg0);

void fn_8039AFEC(u8 *arg0, s32 arg1);

s32 fn_8039B1D0(s32 *arg0);

u8 * fn_8039B1D8(u8 *arg0);

void fn_8039B420(s32 *arg0, s32 *arg1, s32 *arg2);

void fn_8039B500(s32 *arg0, s32 *arg1, s32 *arg2);

s32 fn_803A1C64(s32 *arg0, u8 *arg1);
void fn_803A1CF4(s32 *arg0);

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

#pragma force_active on
f32 lbl_8056FB08 = -900000.0f;  /* 0x8056FB08 size 0x8 */
