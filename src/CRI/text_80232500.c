/* Functions from 0x80232460 to 0x80233404, a part of text_80232500.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8022CFE0.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80232500: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80232500_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    struct Obj803D1C28_f20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_80232500 { S_criProcess8026E334_80232500_MEMBERS } S_criProcess8026E334_80232500;
/* S80232680: first parameter of fn_80232680 */
#define S80232680_MEMBERS \
    u8 p0[0x2]; \
    u8 f2; \
    u8 p3[0x1]; \
    void *f4; \
    s32 f8; \
    u8 pC[0x60]; \
    s8 f6C; \
    u8 p6D[0x53]; \
    s32 fC0;
typedef struct S80232680 { S80232680_MEMBERS } S80232680;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_fn_80232460_self T_fn_80232460_self;
typedef struct T_fn_80232500_self T_fn_80232500_self;
typedef struct T_fn_80232AA0_p T_fn_80232AA0_p;
typedef struct T_fn_8023317C_obj T_fn_8023317C_obj;
typedef struct T_fn_8023317C_obj_f0 T_fn_8023317C_obj_f0;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_fn_80232460_self_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x88]; \
    s32 f90;
struct T_fn_80232460_self { T_fn_80232460_self_MEMBERS };
#define T_fn_80232500_self_MEMBERS \
    u8 p0[0x2]; \
    u8 f2; \
    u8 p3[0x1]; \
    void *f4; \
    u8 p8[0xC]; \
    void **f14; \
    u8 p18[0x34]; \
    s32 f4C; \
    s32 f50; \
    u8 p54[0x18]; \
    s8 f6C; \
    u8 p6D[0x23]; \
    s32 f90;
struct T_fn_80232500_self { T_fn_80232500_self_MEMBERS };
#define T_fn_80232AA0_p_MEMBERS \
    void *f0;
struct T_fn_80232AA0_p { T_fn_80232AA0_p_MEMBERS };
#define T_fn_8023317C_obj_MEMBERS \
    struct T_fn_8023317C_obj_f0 *f0;
struct T_fn_8023317C_obj { T_fn_8023317C_obj_MEMBERS };
#define T_fn_8023317C_obj_f0_MEMBERS \
    u8 unused;
struct T_fn_8023317C_obj_f0 { T_fn_8023317C_obj_f0_MEMBERS };
/* .bss of this file (0x804536B8-0x804536C8), in ROM order */
void (*lbl_804536B8)(void*,s32,s32,s32) = 0;
s32 lbl_804536BC[1] = {0};
s32 lbl_804536C0[1] = {0};
s32 lbl_804536C4[1] = {0};

/* ---- moved from CRI/text_80230164.c ---- */
void fn_8022E5E8(void *arg0, s32 arg1);
void fn_8022E610(void *arg0, s32 arg1, s32 arg2);
void fn_8022E61C(void *arg0, s32 arg1);
void fn_8022E624(void *arg0, s32 arg1);
void fn_8022E62C(void *arg0, s32 arg1);
s32 fn_8022E66C(void *arg0);
s32 fn_8022E674(void *arg0);
s32 fn_8022E690(void *arg0);
void fn_8022E770(void *arg0);

void fn_80232500(void *arg0);
void fn_80232460(void *arg0) {
    extern void fn_80232500(void *);
    s32 temp_r31;
    s32 self;
    void *temp_r29;
    s32 temp_r28;
    s32 temp_r27;

    self = (s32) arg0;
    temp_r29 = ((T_fn_80232460_self *)self)->f4;
    temp_r28 = fn_8022E66C(temp_r29);
    temp_r27 = fn_8022E674(temp_r29);
    temp_r31 = fn_8022E690(temp_r29);
    fn_8022E770(temp_r29);
    fn_8022E624(temp_r29, 0);
    temp_r31 -= temp_r28;
    ((T_fn_80232460_self *)self)->f90 = temp_r31;
    fn_8022E61C(temp_r29, temp_r31);
    fn_8022E62C(temp_r29, temp_r27);
    fn_8022E5E8(temp_r29, temp_r28);
    fn_8022E610(temp_r29, (s32) fn_80232500, self);
}
/* ---- end of moved functions ---- */

extern u8 lbl_803CBC18[];
s32 fn_8027E748(s32, s32);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

typedef struct TReleaseSlot_8026FE60_vt {
    u8 p0[0xC];
    void (*fC)(void *);
} TReleaseSlot_8026FE60_vt;
static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((TReleaseSlot_8026FE60_vt *)(*(void **)obj))->fC(obj);
*slot=0;
}
}
}

typedef struct {
    s32 start;
    s32 size;
} BufRange;

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

void fn_802371DC(void);
void fn_802371E0(void);

M2C_UNK fn_8022D5FC(s32 arg0);

void fn_8022D614(void *arg0, s32 arg1);

void fn_8022D620(void *arg0);

void fn_8022D628(void *arg0);

void fn_8022D670(void *arg0);

void fn_8022E0C8(void *arg0);

s32 fn_8022E5D8(void *arg0);

s32 fn_8022E5E0(void *arg0);

s32 fn_8022E634(void *arg0);

s32 fn_8022E63C(void *arg0);

s32 fn_8022E644(void *arg0);

s32 fn_8022E64C(void *arg0);

s32 fn_8022E654(void *arg0);

s32 fn_8022E698(void *arg0);

s32 fn_8022E768(s32 arg0);

void fn_8022E778(void *arg0);

s32 fn_8022F074(void *arg0);

s32 fn_8022F0B0(void *arg0, s32 arg1);

s32 fn_8022F108(void *arg0);

void fn_8022F3C8(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_8022F418(s32 arg0, s32 arg1);

s32 fn_8022FDA0(void *arg0);

void fn_802309E4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

M2C_UNK fn_80230C80(void *arg0);

s32 fn_80230D1C(void *arg0);

s32 fn_80231304(void *arg0);

M2C_UNK fn_8023137C(void *arg0, s32 arg1, s32 arg2);

void fn_802315AC(u8 *arg0, s32 arg1);

void fn_802316D0(void *arg0,s32 arg1);
s32 fn_802317CC(void *arg0);

s32 fn_80231838(void *arg0, s32 arg1);

void fn_80231EF4(s32 arg0, s32 arg1, s32 arg2);

void fn_80231F18(void *arg0, s32 *arg1, s32 *arg2);

void fn_802320CC(void *arg0, s32 arg1);

void fn_80232500(void *arg0) {
    M2C_UNK fn_80237FF8(s32);
    s32 temp_r27;
    void *temp_r31;
    void **temp_r30;
    s32 temp_r26;
    s32 temp_r29;
    T_fn_80232500_self *self;
    struct { void *data; s32 size; } buf;

    self = arg0;
    temp_r31 = self->f4;
    temp_r30 = self->f14;
    temp_r26 = fn_8022E66C(temp_r31);
    temp_r29 = fn_8022E674(temp_r31);
    temp_r27 = fn_8022E690(temp_r31);
    if ((u8)(self->f2 - 2) <= 1 && self->f6C == 0) {
        fn_8022E61C(self->f4, -1);
        return;
    }
    (*(void (**)(void *, s32, s32, void *))((u8 *)*temp_r30 + 0x18))(temp_r30, 1, self->f50, &buf);
    if (buf.size < self->f50) {
        fn_80237FF8((s32)lbl_803CBC18);
    }
    (*(void (**)(void *, s32, void *))((u8 *)*temp_r30 + 0x20))(temp_r30, 0, &buf);
    fn_8022E624(temp_r31, 0);
    temp_r27 -= temp_r26;
    self->f90 = temp_r27;
    fn_8022E61C(temp_r31, temp_r27);
    fn_8022E62C(temp_r31, temp_r29);
    fn_8022E5E8(temp_r31, temp_r26);
    if ((s32)self->f2 == 2) {
        (*(void (**)(void *))((u8 *)*temp_r30 + 0x14))(temp_r30);
        (*(void (**)(void *, s32, s32, void *))((u8 *)*temp_r30 + 0x18))(temp_r30, 1, temp_r29, &buf);
        (*(void (**)(void *, s32, void *))((u8 *)*temp_r30 + 0x20))(temp_r30, 0, &buf);
    }
    fn_8022E778(temp_r31);
    self->f4C += 1;
}

void fn_80232680(S80232680 *arg0) {
    M2C_UNK fn_8022F418(s32, s32);
    s32 temp_r31;
    void *temp_r3;
    s32 var;

    temp_r31 = arg0->f8;
    temp_r3 = arg0->f4;
    if (!(temp_r31 != 0 && temp_r3 != NULL)) {
        return;
    }
    var = fn_8022E674(temp_r3);
    if ((s32) arg0->f2 == 4) {
        fn_8022F418(arg0->f8, 0x7FFFFFFF);
        return;
    }
    if (arg0->f6C == 0) {
        if (fn_8022E5D8(arg0->f4) >= arg0->fC0) {
            fn_8022E61C(arg0->f4, -1);
        }
        fn_8022F418(arg0->f8, 0x7FFFFFFF);
        return;
    }
    fn_8022F0B0((void *) temp_r31, var / 2048);
}

typedef struct T80232740_vt {
    u8 p0[0x18];
    void (*f18)(void *, s32, s32, BufRange *);
    void (*f1C)(void *, s32, BufRange *);
    void (*f20)(void *, s32, BufRange *);
} T80232740_vt;
void fn_80232740(u8 *arg0) {
    void fn_802371DC(void); void fn_802371E0(void);
    s32 fn_80237F30(u16 *, s32, s16 *);
    s32 fn_802370E0(u8 *, s32, s16 *); s32 fn_802379C8(u8 *, s32, s16 *);
    void fn_802320CC(void *, s32);
    void fn_802449D0(BufRange *, s32, BufRange *, BufRange *);
    BufRange a, c, b, d;
    s16 hdrA, hdrB;
    void *self=arg0;
    s32 n;
    s32 okA;
    s32 okB;
    s32 m;
    void *stream;
    void *sj;

    stream = ((S8022CFE0 *)self)->f4;
    sj = ((S8022CFE0 *)self)->f14;
    if (((S8022CFE0 *)self)->f98 == 0) return;
    hdrB = 0;
    hdrA = 0;
    fn_802371DC();
    ((T80232740_vt *)(*(void **)sj))->f18(sj, 1, 0x7FFFFFFF, &a);
    ((T80232740_vt *)(*(void **)sj))->f18(sj, 1, 0x7FFFFFFF, &b);
    if (((s32 (*)(void *))fn_8022E634)(stream) == 0 && fn_80237F30((u16 *)a.start, a.size, &hdrA) != 0) {
        fn_802320CC(self, 0);
        ((T80232740_vt *)(*(void **)sj))->f1C(sj, 1, &b);
        ((T80232740_vt *)(*(void **)sj))->f1C(sj, 1, &a);
        fn_802371E0();
        return;
    }
    n = hdrA;
    if (((s32 (*)(void *))fn_8022E634)(stream) == 1) {
        okA = fn_802370E0((u8 *)a.start + n, a.size - n, &hdrA);
        if (okA == 0) okB = -1;
        else okB = fn_802370E0((u8 *)b.start, b.size, &hdrB);
    } else {
        okA = fn_802379C8((u8 *)a.start + n, a.size - n, &hdrA);
        if (okA == 0) okB = -1;
        else okB = fn_802379C8((u8 *)b.start, b.size, &hdrB);
    }
    n += hdrA;
    m = hdrB;
    if (okA != 0 && okB != 0) {
        ((T80232740_vt *)(*(void **)sj))->f1C(sj, 1, &b);
        ((T80232740_vt *)(*(void **)sj))->f1C(sj, 1, &a);
        fn_802320CC(self, 0);
        fn_802371E0();
        return;
    }
    if (okA == 0) {
        ((T80232740_vt *)(*(void **)sj))->f1C(sj, 1, &b);
        fn_802449D0(&a, n, &a, &c);
        ((T80232740_vt *)(*(void **)sj))->f20(sj, 0, &a);
        ((T80232740_vt *)(*(void **)sj))->f1C(sj, 1, &c);
    } else {
        ((T80232740_vt *)(*(void **)sj))->f20(sj, 0, &a);
        fn_802449D0(&b, m, &b, &d);
        ((T80232740_vt *)(*(void **)sj))->f20(sj, 0, &b);
        ((T80232740_vt *)(*(void **)sj))->f1C(sj, 1, &d);
    }
    fn_802371E0();
    ((S8022CFE0 *)self)->fA4 += fn_8022E5E0(stream);
    fn_8022D670(stream);
    fn_8022D628(stream);
    fn_8022E0C8(stream);
    if ((s32)fn_8022D5FC((s32)stream) != 2) {
        fn_802320CC(self, 0);
        return;
    }
    fn_8022D614(stream, ((S8022CFE0 *)self)->f48);
    fn_8022E61C(stream, fn_8022E65C(stream));
    fn_8022E62C(stream, 0);
    fn_8022E624(stream, 0);
}
#pragma opt_common_subs off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

typedef struct T80232AA0_e {
    u8 p0[0x14];
    void (*f14)(void*);
} T80232AA0_e;
void fn_80232AA0(void *arg0) {
void fn_802383AC(s32,s32,s8*,s32);
M2C_UNK fn_8023807C(s32,s32);
void fn_802339FC(void*,s32);
void fn_802498D4();void fn_802498C8();void fn_802498C4();void fn_802498DC();s32 fn_802498E0();void fn_802498B0();
s32 a,b;
s8 message[32];
void *stream=((S8022CFE0 *)arg0)->f4;
T_fn_80232AA0_p *p;
s32 rate,mode,block,n,status,channels,samples,limit,padding,sectors,first;
a=0;b=0;
if(((S8022CFE0 *)arg0)->f2<=1 && (s32)((S8022CFE0 *)arg0)->fA8==1){
if(fn_8022F074(((S8022CFE0 *)arg0)->f8)==2)return;
p=(void *)((S8022CFE0 *)arg0)->f10;
if(p)((T80232AA0_e *)p->f0)->f14(p);
fn_802309E4(arg0,((S8022CFE0 *)arg0)->fB0,((S8022CFE0 *)arg0)->fB4,((S8022CFE0 *)arg0)->fB8,((S8022CFE0 *)arg0)->fBC);
((S8022CFE0 *)arg0)->fA8=0;
}
status=fn_8022D5FC((s32)stream);
if(status==2){
channels=fn_8022E644(stream);
{u8 channelByte=(u8)((S8022CFE0 *)arg0)->f3;limit=(s8)channelByte;}
if(channels>limit){
fn_802383AC(channels,limit,message,16);
fn_8023807C((s32)lbl_803CBC18+0x2A,(s32)message);
fn_80230C80(arg0);return;
}
rate=fn_8022E63C(stream);
mode=fn_8022E664(stream);
if(fn_8022E634(stream)==10){
((S8022CFE0 *)arg0)->f48=rate/((S8022CFE0 *)arg0)->f38;
block=fn_8022E654(stream);
}else{
if(mode>0)((S8022CFE0 *)arg0)->f48=(rate/((S8022CFE0 *)arg0)->f38)*3;
else ((S8022CFE0 *)arg0)->f48=((rate/((S8022CFE0 *)arg0)->f38)*3)/2;
block=fn_8022E654(stream)*2;
}
((S8022CFE0 *)arg0)->f48=block*((((S8022CFE0 *)arg0)->f48+block)/block);
fn_8022D614(stream,((S8022CFE0 *)arg0)->f48);
if(mode>0){
if((s32)((S8022CFE0 *)arg0)->f2==2)((S8022CFE0 *)arg0)->f50=0;
else{
n=fn_8022E698(stream);
((S8022CFE0 *)arg0)->f50=(2048-n%2048)%2048;
sectors=(n+2047)/2048;
((S8022CFE0 *)arg0)->f8C=sectors;
fn_8022F418((s32)((S8022CFE0 *)arg0)->f8,sectors);
fn_8022F3C8(((S8022CFE0 *)arg0)->f8,(s32)fn_80232680,(s32)arg0);
}
fn_8022E690(stream);
n=fn_8022E66C(stream);((S8022CFE0 *)arg0)->f90=n;
fn_8022E61C(stream,n);fn_8022E62C(stream,0);fn_8022E624(stream,0);
fn_8022E610(stream,(s32)fn_80232460,(s32)arg0);
}else{
if(((S8022CFE0 *)arg0)->f8)fn_8022F418((s32)((S8022CFE0 *)arg0)->f8,0x7FFFFFFF);
fn_8022E61C(stream,fn_8022E65C(stream));
fn_8022E62C(stream,0);fn_8022E624(stream,0);fn_8022E610(stream,(s32)fn_80232740,(s32)arg0);
}
rate=fn_8022E63C(stream);channels=fn_8022E644(stream);samples=fn_8022E65C(stream);
fn_802498D4(((S8022CFE0 *)arg0)->fC,fn_8022E64C(stream));
fn_802498C8(((S8022CFE0 *)arg0)->fC,rate);
fn_802498C4(((S8022CFE0 *)arg0)->fC,channels);
fn_802498DC(((S8022CFE0 *)arg0)->fC,samples);
fn_802315AC(arg0,((S8022CFE0 *)arg0)->f40);
fn_80231F18(arg0,&a,&b);
first=a;if(first || b)fn_80231EF4((s32)arg0,first,b);
if(fn_8022E644(((S8022CFE0 *)arg0)->f4)==1)fn_8023137C(arg0,0,((S8022CFE0 *)arg0)->f42);
else {fn_8023137C(arg0,0,((S8022CFE0 *)arg0)->f42);fn_8023137C(arg0,1,((S8022CFE0 *)arg0)->f44);}
if(((S8022CFE0 *)arg0)->f74)fn_802339FC(((S8022CFE0 *)arg0)->f74,rate);
if(fn_8022E634(stream)==2)fn_802498E0(((S8022CFE0 *)arg0)->fC,fn_8022E768((s32)stream));
fn_802498B0(((S8022CFE0 *)arg0)->fC,1);
if(lbl_804536B8)lbl_804536B8(arg0,rate,channels,samples);
((S8022CFE0 *)arg0)->f1=2;
}else if(status==4)((S8022CFE0 *)arg0)->f1=6;
}
#pragma opt_common_subs reset

void fn_80232ED0(void *arg0) {
    void fn_802498B4(void);
    void fn_802498B8(void);
    void fn_802498BC(void);
    s32 fn_8022E654(void *);
    M2C_UNK fn_8022D5FC(s32);
    s32 fn_80231304(void *);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80450E24[];
    struct { void *data; s32 size; } buf;
    s32 n, m, lim;
    void *stream;
    void *objp;
    s32 i;
    s32 size;
    u8 *p;
    void **obj;

    stream = (void *)((S8022CFE0 *)arg0)->fC;
    objp = ((S8022CFE0 *)arg0)->f4;
    n = ((s32 (*)(void *))fn_802498B8)(stream);
    m = ((s32 (*)(void *))fn_802498BC)(stream);
    lim = ((S8022CFE0 *)arg0)->f48 < 0x2000 ? ((S8022CFE0 *)arg0)->f48 : 0x2000;
    if (n >= lim || m <= fn_8022E654(objp) || fn_8022D5FC((s32)((S8022CFE0 *)arg0)->f4) == 3) {
        if (((S8022CFE0 *)arg0)->f70 == 0) {
            if (((S8022CFE0 *)arg0)->f72 == 0) {
                ((void (*)(void *, s32))fn_802498B4)(stream, 1);
                ((S8022CFE0 *)arg0)->f9C = 0;
                ((S8022CFE0 *)arg0)->fA0 = lbl_80450E24[0];
            }
            ((S8022CFE0 *)arg0)->f1 = 3;
        }
        ((S8022CFE0 *)arg0)->f71 = 1;
    }
    if (fn_8022D5FC((s32)((S8022CFE0 *)arg0)->f4) == 3) {
        n = fn_80231304(arg0);
        p = arg0;
        size = ((S8022CFE0 *)arg0)->f48 * n * 2;
        for (i = 0; i < n; i++) {
            obj = ((S8022CFE0 *)p)->f18;
            (*(void (**)(void *, s32, s32, void *))((u8 *)*obj + 0x18))(obj, 0, size, &buf);
            memset(buf.data, 0, buf.size);
            (*(void (**)(void *, s32, void *))((u8 *)*obj + 0x20))(obj, 1, &buf);
            p += 4;
        }
    }
    ((S8022CFE0 *)arg0)->f73 = 0;
}

void fn_802498B4(void);
void fn_802498B8(void);
void fn_802498BC(void);

void fn_80233038(S8022CFE0 *arg0) {
    void *r28;
    void *r27;
    s32 n;
    void *r30;
    s32 lim;
    s32 m;

    r28 = (void *)arg0->fC;
    r27 = arg0->f4;
    r30 = arg0->f8;
    if (((s8)arg0->f1) != 3) return;
    if (arg0->f73 == 0) {
        if (fn_802317CC(arg0) <= 1 && fn_80231838(arg0, 0) < 0x10) {
            ((void (*)(void *, s32))fn_802498B4)(r28, 0);
            arg0->f73 = 1;
        }
    } else {
        n = fn_8022FDA0(r30);
        n = n - fn_8022F108(r30);
        if (arg0->f3E < n) n = arg0->f3E;
        if (fn_802317CC(arg0) > n && fn_80231838(arg0, 0) > 0) {
            n = ((s32 (*)(void *))fn_802498B8)(r28);
            m = ((s32 (*)(void *))fn_802498BC)(r28);
            lim = arg0->f48 < 0x2000 ? arg0->f48 : 0x2000;
            if ((n >= lim || m <= fn_8022E654(r27) || fn_8022D5FC((s32)r27) == 3) && arg0->f72 == 0) {
                ((void (*)(void *, s32))fn_802498B4)(r28, 1);
                arg0->f73 = 0;
            }
        }
    }
}

typedef s32 (*Fn)(void *, s32);
typedef struct T8023317C_e {
    u8 p0[0x24];
    Fn f24;
} T8023317C_e;
void fn_8023317C(void *arg0) {
    void fn_80233038(S8022CFE0 *);
    void fn_802498B0();
    s32 n;
    u8 *p;
    s32 i;
    T_fn_8023317C_obj *obj;

    if (((s8)((S8022CFE0 *)arg0)->f6C) == 0 && ((S8022CFE0 *)arg0)->fC0 != 0 &&
        fn_8022E5D8(((S8022CFE0 *)arg0)->f4) >= ((S8022CFE0 *)arg0)->fC0) {
        fn_8022E61C(((S8022CFE0 *)arg0)->f4, -1);
    }
    if (fn_8022D5FC((s32)((S8022CFE0 *)arg0)->f4) == 3) {
        n = fn_8022E644(((S8022CFE0 *)arg0)->f4);
        lbl_804536BC[0] = n;
        p = arg0;
        for (i = 0; i < n; i++) {
            obj = (void *)((S8022CFE0 *)p)->f18;
            lbl_804536C0[0] = ((T8023317C_e *)obj->f0)->f24(obj, 1);
            if (lbl_804536C0[0] >= 0x40) {
                break;
            }
            p += 4;
        }
        if (i == n) {
            fn_802498B0(((S8022CFE0 *)arg0)->fC, 0);
            ((S8022CFE0 *)arg0)->f1 = 4;
        }
    }
    fn_80233038(arg0);
}

M2C_UNK fn_80233268(s32 arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_802332A0(S8022CFE0 *);

    fn_802371E4();
    fn_802332A0((void *)arg0);
    fn_802371E8();
}

void fn_802332A0(S8022CFE0 *arg0);
typedef struct S8022CFE0_80232500 {
    u8 p0[0x2];
    s8 f2;
} S8022CFE0_80232500;
void fn_802332A0(S8022CFE0 *arg0) {
 M2C_UNK fn_80237FF8(s32);
 void fn_80232AA0(void *);
 void fn_80232ED0(void *);
 s32 fn_80240A34(void *);
 s32 state;
 if(arg0==0) {fn_80237FF8((s32)(lbl_803CBC18+0x69));return;}
 state=(s8)arg0->f1;
 if(state==3) fn_8023317C(arg0);
 else if(state==1) fn_80232AA0(arg0);
 else if(state==2) fn_80232ED0(arg0);
 else if(state==4) {
 lbl_804536C4[0]=((s32 (*)(void*))fn_802498B8)((void *)arg0->fC);
 if(((s32 (*)(void*))fn_802498B8)((void *)arg0->fC)<=0) {
 ((void (*)(void*,s32))fn_802498B4)((void *)arg0->fC,0);
 arg0->f1=5;
 }
 }
 if(arg0->f8!=0 && fn_80230D1C(arg0)!=0) {
 switch(((S8022CFE0_80232500 *)arg0)->f2) {
 case 0:case 1:
 if(fn_8022F074(arg0->f8)==3) fn_8022D620(arg0->f4);
 break;
 case 2:fn_8022D620(arg0->f4);break;
 }
 }
 if(arg0->f8!=0 && fn_8022F074(arg0->f8)==4) {
 arg0->f60=-1;arg0->f1=6;
 }
 if(((void *)arg0->f94)!=0 && fn_80240A34((void *)arg0->f94)==3) {
 arg0->f60=-1;arg0->f1=6;
 }
}

void fn_802339FC(void *arg0, s32 arg1);

s32 fn_802370E0(u8 *arg0, s32 arg1, s16 *arg2);

void fn_802371E4(void);

void fn_802371E8(void);

s32 fn_802379C8(u8 *arg0, s32 arg1, s16 *arg2);

s32 fn_80237F30(u16 *arg0, s32 arg1, s16 *arg2);

M2C_UNK fn_80237FF8(s32 arg0);

M2C_UNK fn_8023807C(s32 arg0, s32 arg1);

void fn_802383AC(s32 arg0, s32 arg1, s8 *arg2, s32 arg3);

s32 fn_80240A34(void *arg0);

void fn_802449D0(BufRange *src, s32 max, BufRange *out, BufRange *rest);

void fn_802498B0(void);

void fn_802498C4(void);

void fn_802498C8(void);

void fn_802498D4(void);

void fn_802498DC(void);

s32 fn_802498E0(void);

typedef struct TcriProcess8026E334_vt {
    u8 p0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} TcriProcess8026E334_vt;
static inline s32 criProcess8026E334(const void *arg0, s32 *ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 pos[7];
    s32 info;
    s32 lo;
    s32 hi;
    s32 len;
    s32 r;
    s32 a;
    s32 b;
    void *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_80232500 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80232500 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((TcriProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80232500 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_80232500 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80232500 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80232500 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80232500 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_80232500 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80232500 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
    }
    return result.value;
}

static inline s32 criIsReady8026E334(void *arg0) {
    s32 fn_80230D1C(void *);
    return fn_80230D1C(arg0) == 3;
}
static inline s32 criUpdate8026E334(const void *input) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 ofs;
    struct Res8026E334 { s32 value; } result;
    s32 pos[7];
    s32 len;
    s32 hi;
    s32 lo;
    s32 info;
    void *obj;
    void *h;
    s32 cur;
    s32 next;
    s32 r;
    s32 diff;
    s32 a;
    s32 b;
    void *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((S8026EC24 *)arg0)->f20B8) == 1) {
   return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next =  ((S8026EC24 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*((S8026EC24 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S8026EC24 *)arg0)->f20AC;
    h = ((Obj803D1C28_f20AC *)vt)->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (((Obj803D1C28_f20AC *)vt)->f44 != r) {
        ((Obj803D1C28_f20AC *)vt)->f44 = r;
        fn_802316D0(h, r);
    }
    return result.value;
}

void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803CBC18-0x803CBCB0), in ROM order; after the code so that the functions see only their extern declarations */
__declspec(section ".rodata") u8 lbl_803CBC18[0x98] = "E8101201 adxt_trap_entry: not enough data\0E9081001 adxt_stat_decinfo: can't play this number of channels\0E02080842 adxt_ExecHndl: parameter error\0\0\0\0\0\0";

