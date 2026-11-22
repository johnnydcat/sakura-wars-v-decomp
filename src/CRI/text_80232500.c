/* Functions from 0x80232500 to 0x80233404, a part of text_80232500.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* .bss of this file (0x804536B8-0x80454AC8), in ROM order */
#pragma sdata_threshold 0
void (*lbl_804536B8)(void*,s32,s32,s32) = 0;
s32 lbl_804536BC[1] = {0};
s32 lbl_804536C0[1] = {0};
s32 lbl_804536C4[1] = {0};

/* ---- moved from CRI/text_80230164.c ---- */
#pragma use_lmw_stmw on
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
    temp_r29 = M2C_FIELD(self, void **, 4);
    temp_r28 = fn_8022E66C(temp_r29);
    temp_r27 = fn_8022E674(temp_r29);
    temp_r31 = fn_8022E690(temp_r29);
    fn_8022E770(temp_r29);
    fn_8022E624(temp_r29, 0);
    temp_r31 -= temp_r28;
    M2C_FIELD(self, s32 *, 0x90) = temp_r31;
    fn_8022E61C(temp_r29, temp_r31);
    fn_8022E62C(temp_r29, temp_r27);
    fn_8022E5E8(temp_r29, temp_r28);
    fn_8022E610(temp_r29, (s32) fn_80232500, self);
}
/* ---- end of moved functions ---- */

extern u8 lbl_803CBC18[];
s32 fn_8027E748(s32, s32);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
M2C_FIELD(*(void **)obj,void (**)(void *),0xC)(obj);
*slot=0;
}
}
}

#include "stdarg.h"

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
    u8 *self;
    struct { void *data; s32 size; } buf;

    self = arg0;
    temp_r31 = M2C_FIELD(self, void **, 4);
    temp_r30 = M2C_FIELD(self, void ***, 0x14);
    temp_r26 = fn_8022E66C(temp_r31);
    temp_r29 = fn_8022E674(temp_r31);
    temp_r27 = fn_8022E690(temp_r31);
    if ((u8)(M2C_FIELD(self, u8 *, 2) - 2) <= 1 && M2C_FIELD(self, s8 *, 0x6C) == 0) {
        fn_8022E61C(M2C_FIELD(self, void **, 4), -1);
        return;
    }
    (*(void (**)(void *, s32, s32, void *))((u8 *)*temp_r30 + 0x18))(temp_r30, 1, M2C_FIELD(self, s32 *, 0x50), &buf);
    if (buf.size < M2C_FIELD(self, s32 *, 0x50)) {
        fn_80237FF8((s32)lbl_803CBC18);
    }
    (*(void (**)(void *, s32, void *))((u8 *)*temp_r30 + 0x20))(temp_r30, 0, &buf);
    fn_8022E624(temp_r31, 0);
    temp_r27 -= temp_r26;
    M2C_FIELD(self, s32 *, 0x90) = temp_r27;
    fn_8022E61C(temp_r31, temp_r27);
    fn_8022E62C(temp_r31, temp_r29);
    fn_8022E5E8(temp_r31, temp_r26);
    if ((s32)M2C_FIELD(self, u8 *, 2) == 2) {
        (*(void (**)(void *))((u8 *)*temp_r30 + 0x14))(temp_r30);
        (*(void (**)(void *, s32, s32, void *))((u8 *)*temp_r30 + 0x18))(temp_r30, 1, temp_r29, &buf);
        (*(void (**)(void *, s32, void *))((u8 *)*temp_r30 + 0x20))(temp_r30, 0, &buf);
    }
    fn_8022E778(temp_r31);
    M2C_FIELD(self, s32 *, 0x4C) += 1;
}

void fn_80232680(void *arg0) {
    M2C_UNK fn_8022F418(s32, s32);
    s32 temp_r31;
    void *temp_r3;
    s32 var;

    temp_r31 = M2C_FIELD(arg0, s32 *, 8);
    temp_r3 = M2C_FIELD(arg0, void **, 4);
    if (!(temp_r31 != 0 && temp_r3 != NULL)) {
        return;
    }
    var = fn_8022E674(temp_r3);
    if ((s32) M2C_FIELD(arg0, u8 *, 2) == 4) {
        fn_8022F418(M2C_FIELD(arg0, s32 *, 8), 0x7FFFFFFF);
        return;
    }
    if (M2C_FIELD(arg0, s8 *, 0x6C) == 0) {
        if (fn_8022E5D8(M2C_FIELD(arg0, void **, 4)) >= M2C_FIELD(arg0, s32 *, 0xC0)) {
            fn_8022E61C(M2C_FIELD(arg0, void **, 4), -1);
        }
        fn_8022F418(M2C_FIELD(arg0, s32 *, 8), 0x7FFFFFFF);
        return;
    }
    fn_8022F0B0((void *) temp_r31, var / 2048);
}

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

    stream = M2C_FIELD(self, void **, 4);
    sj = M2C_FIELD(self, void **, 0x14);
    if (M2C_FIELD(self, s8 *, 0x98) == 0) return;
    hdrB = 0;
    hdrA = 0;
    fn_802371DC();
    M2C_FIELD(*(void **)sj, void (**)(void *, s32, s32, BufRange *), 0x18)(sj, 1, 0x7FFFFFFF, &a);
    M2C_FIELD(*(void **)sj, void (**)(void *, s32, s32, BufRange *), 0x18)(sj, 1, 0x7FFFFFFF, &b);
    if (((s32 (*)(void *))fn_8022E634)(stream) == 0 && fn_80237F30((u16 *)a.start, a.size, &hdrA) != 0) {
        fn_802320CC(self, 0);
        M2C_FIELD(*(void **)sj, void (**)(void *, s32, BufRange *), 0x1C)(sj, 1, &b);
        M2C_FIELD(*(void **)sj, void (**)(void *, s32, BufRange *), 0x1C)(sj, 1, &a);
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
        M2C_FIELD(*(void **)sj, void (**)(void *, s32, BufRange *), 0x1C)(sj, 1, &b);
        M2C_FIELD(*(void **)sj, void (**)(void *, s32, BufRange *), 0x1C)(sj, 1, &a);
        fn_802320CC(self, 0);
        fn_802371E0();
        return;
    }
    if (okA == 0) {
        M2C_FIELD(*(void **)sj, void (**)(void *, s32, BufRange *), 0x1C)(sj, 1, &b);
        fn_802449D0(&a, n, &a, &c);
        M2C_FIELD(*(void **)sj, void (**)(void *, s32, BufRange *), 0x20)(sj, 0, &a);
        M2C_FIELD(*(void **)sj, void (**)(void *, s32, BufRange *), 0x1C)(sj, 1, &c);
    } else {
        M2C_FIELD(*(void **)sj, void (**)(void *, s32, BufRange *), 0x20)(sj, 0, &a);
        fn_802449D0(&b, m, &b, &d);
        M2C_FIELD(*(void **)sj, void (**)(void *, s32, BufRange *), 0x20)(sj, 0, &b);
        M2C_FIELD(*(void **)sj, void (**)(void *, s32, BufRange *), 0x1C)(sj, 1, &d);
    }
    fn_802371E0();
    M2C_FIELD(self, s32 *, 0xA4) += fn_8022E5E0(stream);
    fn_8022D670(stream);
    fn_8022D628(stream);
    fn_8022E0C8(stream);
    if ((s32)fn_8022D5FC((s32)stream) != 2) {
        fn_802320CC(self, 0);
        return;
    }
    fn_8022D614(stream, M2C_FIELD(self, s32 *, 0x48));
    fn_8022E61C(stream, fn_8022E65C(stream));
    fn_8022E62C(stream, 0);
    fn_8022E624(stream, 0);
}
#pragma opt_common_subs off

void fn_80232AA0(void *arg0) {
void fn_802383AC(s32,s32,s8*,s32);
M2C_UNK fn_8023807C(s32,s32);
void fn_802339FC(void*,s32);
void fn_802498D4();void fn_802498C8();void fn_802498C4();void fn_802498DC();s32 fn_802498E0();void fn_802498B0();
s32 a,b;
s8 message[32];
void *stream=M2C_FIELD(arg0,void**,4);
void *p;
s32 rate,mode,block,n,status,channels,samples,limit,padding,sectors,first;
a=0;b=0;
if(M2C_FIELD(arg0,u8*,2)<=1 && (s32)M2C_FIELD(arg0,u8*,0xA8)==1){
if(fn_8022F074(M2C_FIELD(arg0,void**,8))==2)return;
p=M2C_FIELD(arg0,void**,0x10);
if(p)M2C_FIELD(M2C_FIELD(p,void**,0),void(**)(void*),0x14)(p);
fn_802309E4(arg0,M2C_FIELD(arg0,s32*,0xB0),M2C_FIELD(arg0,s32*,0xB4),M2C_FIELD(arg0,s32*,0xB8),M2C_FIELD(arg0,s32*,0xBC));
M2C_FIELD(arg0,u8*,0xA8)=0;
}
status=fn_8022D5FC((s32)stream);
if(status==2){
channels=fn_8022E644(stream);
{u8 channelByte=M2C_FIELD(arg0,u8*,3);limit=(s8)channelByte;}
if(channels>limit){
fn_802383AC(channels,limit,message,16);
fn_8023807C((s32)lbl_803CBC18+0x2A,(s32)message);
fn_80230C80(arg0);return;
}
rate=fn_8022E63C(stream);
mode=fn_8022E664(stream);
if(fn_8022E634(stream)==10){
M2C_FIELD(arg0,s32*,0x48)=rate/M2C_FIELD(arg0,s32*,0x38);
block=fn_8022E654(stream);
}else{
if(mode>0)M2C_FIELD(arg0,s32*,0x48)=(rate/M2C_FIELD(arg0,s32*,0x38))*3;
else M2C_FIELD(arg0,s32*,0x48)=((rate/M2C_FIELD(arg0,s32*,0x38))*3)/2;
block=fn_8022E654(stream)*2;
}
M2C_FIELD(arg0,s32*,0x48)=block*((M2C_FIELD(arg0,s32*,0x48)+block)/block);
fn_8022D614(stream,M2C_FIELD(arg0,s32*,0x48));
if(mode>0){
if((s32)M2C_FIELD(arg0,u8*,2)==2)M2C_FIELD(arg0,s32*,0x50)=0;
else{
n=fn_8022E698(stream);
M2C_FIELD(arg0,s32*,0x50)=(2048-n%2048)%2048;
sectors=(n+2047)/2048;
M2C_FIELD(arg0,s32*,0x8C)=sectors;
fn_8022F418(M2C_FIELD(arg0,s32*,8),sectors);
fn_8022F3C8(M2C_FIELD(arg0,void**,8),(s32)fn_80232680,(s32)arg0);
}
fn_8022E690(stream);
n=fn_8022E66C(stream);M2C_FIELD(arg0,s32*,0x90)=n;
fn_8022E61C(stream,n);fn_8022E62C(stream,0);fn_8022E624(stream,0);
fn_8022E610(stream,(s32)fn_80232460,(s32)arg0);
}else{
if(M2C_FIELD(arg0,s32*,8))fn_8022F418(M2C_FIELD(arg0,s32*,8),0x7FFFFFFF);
fn_8022E61C(stream,fn_8022E65C(stream));
fn_8022E62C(stream,0);fn_8022E624(stream,0);fn_8022E610(stream,(s32)fn_80232740,(s32)arg0);
}
rate=fn_8022E63C(stream);channels=fn_8022E644(stream);samples=fn_8022E65C(stream);
fn_802498D4(M2C_FIELD(arg0,s32*,0xC),fn_8022E64C(stream));
fn_802498C8(M2C_FIELD(arg0,s32*,0xC),rate);
fn_802498C4(M2C_FIELD(arg0,s32*,0xC),channels);
fn_802498DC(M2C_FIELD(arg0,s32*,0xC),samples);
fn_802315AC(arg0,M2C_FIELD(arg0,s16*,0x40));
fn_80231F18(arg0,&a,&b);
first=a;if(first || b)fn_80231EF4((s32)arg0,first,b);
if(fn_8022E644(M2C_FIELD(arg0,void**,4))==1)fn_8023137C(arg0,0,M2C_FIELD(arg0,s16*,0x42));
else {fn_8023137C(arg0,0,M2C_FIELD(arg0,s16*,0x42));fn_8023137C(arg0,1,M2C_FIELD(arg0,s16*,0x44));}
if(M2C_FIELD(arg0,void**,0x74))fn_802339FC(M2C_FIELD(arg0,void**,0x74),rate);
if(fn_8022E634(stream)==2)fn_802498E0(M2C_FIELD(arg0,s32*,0xC),fn_8022E768((s32)stream));
fn_802498B0(M2C_FIELD(arg0,s32*,0xC),1);
if(lbl_804536B8)lbl_804536B8(arg0,rate,channels,samples);
M2C_FIELD(arg0,u8*,1)=2;
}else if(status==4)M2C_FIELD(arg0,u8*,1)=6;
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

    stream = M2C_FIELD(arg0, void **, 0xC);
    objp = M2C_FIELD(arg0, void **, 0x4);
    n = ((s32 (*)(void *))fn_802498B8)(stream);
    m = ((s32 (*)(void *))fn_802498BC)(stream);
    lim = M2C_FIELD(arg0, s32 *, 0x48) < 0x2000 ? M2C_FIELD(arg0, s32 *, 0x48) : 0x2000;
    if (n >= lim || m <= fn_8022E654(objp) || fn_8022D5FC(M2C_FIELD(arg0, s32 *, 0x4)) == 3) {
        if (M2C_FIELD(arg0, s8 *, 0x70) == 0) {
            if (M2C_FIELD(arg0, s8 *, 0x72) == 0) {
                ((void (*)(void *, s32))fn_802498B4)(stream, 1);
                M2C_FIELD(arg0, s32 *, 0x9C) = 0;
                M2C_FIELD(arg0, s32 *, 0xA0) = lbl_80450E24[0];
            }
            M2C_FIELD(arg0, s8 *, 0x1) = 3;
        }
        M2C_FIELD(arg0, s8 *, 0x71) = 1;
    }
    if (fn_8022D5FC(M2C_FIELD(arg0, s32 *, 0x4)) == 3) {
        n = fn_80231304(arg0);
        p = arg0;
        size = M2C_FIELD(arg0, s32 *, 0x48) * n * 2;
        for (i = 0; i < n; i++) {
            obj = M2C_FIELD(p, void ***, 0x18);
            (*(void (**)(void *, s32, s32, void *))((u8 *)*obj + 0x18))(obj, 0, size, &buf);
            memset(buf.data, 0, buf.size);
            (*(void (**)(void *, s32, void *))((u8 *)*obj + 0x20))(obj, 1, &buf);
            p += 4;
        }
    }
    M2C_FIELD(arg0, s8 *, 0x73) = 0;
}

void fn_802498B4(void);
void fn_802498B8(void);
void fn_802498BC(void);

void fn_80233038(void *arg0) {
    void *r28;
    void *r27;
    s32 n;
    void *r30;
    s32 lim;
    s32 m;

    r28 = M2C_FIELD(arg0, void **, 0xC);
    r27 = M2C_FIELD(arg0, void **, 0x4);
    r30 = M2C_FIELD(arg0, void **, 0x8);
    if (M2C_FIELD(arg0, s8 *, 1) != 3) return;
    if (M2C_FIELD(arg0, s8 *, 0x73) == 0) {
        if (fn_802317CC(arg0) <= 1 && fn_80231838(arg0, 0) < 0x10) {
            ((void (*)(void *, s32))fn_802498B4)(r28, 0);
            M2C_FIELD(arg0, s8 *, 0x73) = 1;
        }
    } else {
        n = fn_8022FDA0(r30);
        n = n - fn_8022F108(r30);
        if (M2C_FIELD(arg0, s16 *, 0x3E) < n) n = M2C_FIELD(arg0, s16 *, 0x3E);
        if (fn_802317CC(arg0) > n && fn_80231838(arg0, 0) > 0) {
            n = ((s32 (*)(void *))fn_802498B8)(r28);
            m = ((s32 (*)(void *))fn_802498BC)(r28);
            lim = M2C_FIELD(arg0, s32 *, 0x48) < 0x2000 ? M2C_FIELD(arg0, s32 *, 0x48) : 0x2000;
            if ((n >= lim || m <= fn_8022E654(r27) || fn_8022D5FC((s32)r27) == 3) && M2C_FIELD(arg0, s8 *, 0x72) == 0) {
                ((void (*)(void *, s32))fn_802498B4)(r28, 1);
                M2C_FIELD(arg0, s8 *, 0x73) = 0;
            }
        }
    }
}

void fn_8023317C(void *arg0) {
    void fn_80233038(void *);
    void fn_802498B0();
    typedef s32 (*Fn)(void *, s32);
    s32 n;
    u8 *p;
    s32 i;
    void *obj;

    if (M2C_FIELD(arg0, s8 *, 0x6C) == 0 && M2C_FIELD(arg0, s32 *, 0xC0) != 0 &&
        fn_8022E5D8(M2C_FIELD(arg0, void **, 4)) >= M2C_FIELD(arg0, s32 *, 0xC0)) {
        fn_8022E61C(M2C_FIELD(arg0, void **, 4), -1);
    }
    if (fn_8022D5FC(M2C_FIELD(arg0, s32 *, 4)) == 3) {
        n = fn_8022E644(M2C_FIELD(arg0, void **, 4));
        lbl_804536BC[0] = n;
        p = arg0;
        for (i = 0; i < n; i++) {
            obj = M2C_FIELD(p, void **, 0x18);
            lbl_804536C0[0] = M2C_FIELD(M2C_FIELD(obj, void **, 0), Fn *, 0x24)(obj, 1);
            if (lbl_804536C0[0] >= 0x40) {
                break;
            }
            p += 4;
        }
        if (i == n) {
            fn_802498B0(M2C_FIELD(arg0, s32 *, 0xC), 0);
            M2C_FIELD(arg0, s8 *, 1) = 4;
        }
    }
    fn_80233038(arg0);
}

M2C_UNK fn_80233268(s32 arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_802332A0(void *);

    fn_802371E4();
    fn_802332A0((void *)arg0);
    fn_802371E8();
}

void fn_802332A0(void *arg0);
void fn_802332A0(void *arg0) {
 M2C_UNK fn_80237FF8(s32);
 void fn_80232AA0(void *);
 void fn_80232ED0(void *);
 s32 fn_80240A34(void *);
 s32 state;
 if(arg0==0) {fn_80237FF8((s32)(lbl_803CBC18+0x69));return;}
 state=M2C_FIELD(arg0,s8*,1);
 if(state==3) fn_8023317C(arg0);
 else if(state==1) fn_80232AA0(arg0);
 else if(state==2) fn_80232ED0(arg0);
 else if(state==4) {
 lbl_804536C4[0]=((s32 (*)(void*))fn_802498B8)(M2C_FIELD(arg0,void**,12));
 if(((s32 (*)(void*))fn_802498B8)(M2C_FIELD(arg0,void**,12))<=0) {
 ((void (*)(void*,s32))fn_802498B4)(M2C_FIELD(arg0,void**,12),0);
 M2C_FIELD(arg0,s8*,1)=5;
 }
 }
 if(M2C_FIELD(arg0,void**,8)!=0 && fn_80230D1C(arg0)!=0) {
 switch(M2C_FIELD(arg0,s8*,2)) {
 case 0:case 1:
 if(fn_8022F074(M2C_FIELD(arg0,void**,8))==3) fn_8022D620(M2C_FIELD(arg0,void**,4));
 break;
 case 2:fn_8022D620(M2C_FIELD(arg0,void**,4));break;
 }
 }
 if(M2C_FIELD(arg0,void**,8)!=0 && fn_8022F074(M2C_FIELD(arg0,void**,8))==4) {
 M2C_FIELD(arg0,s16*,0x60)=-1;M2C_FIELD(arg0,u8*,1)=6;
 }
 if(M2C_FIELD(arg0,void**,0x94)!=0 && fn_80240A34(M2C_FIELD(arg0,void**,0x94))==3) {
 M2C_FIELD(arg0,s16*,0x60)=-1;M2C_FIELD(arg0,u8*,1)=6;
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

/* CRI Sofdec, MPEG video: the 8x8 block decoders (fn_802609C4 and fn_80264004 intra, fn_80267624 non-intra). The coefficient
   VLCs are MPEG-2 table B.14; the switch takes the next 8 bits, so most cases decode one or two whole codes, the
   EOB ("10") after a coefficient included. mpv (r3): bit reader at 0x980..0x98C, VLC tables 0x990..0x9A8, scan
   order 0x9AC, IDCT prescale 0x9B4. prm (r4): run/level/sign/length of the last code (0x0..0xC), first and last
   scan position (0x10, 0x14), coefficients (0x1C), quantiser matrix (0x20) and scale (0x24). Returns the last
   position, negated when the block has more than one coefficient. */

/* the dequantised (forced odd) coefficient of a constant level factor f = 2 * level + 1 at prm->last */

/* the same for the decoded run/level/sign in prm */

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

#pragma cplusplus on
extern "C" {
static inline s32 criProcess8026E334(const void *arg0, s32 &ofs) {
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
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    ofs = 0;
    r = fn_80270350((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    ofs = b;
    M2C_FIELD(vt, void (**)(void *, s32, s32, s32 *), 0x3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = M2C_FIELD(arg0, void **, 0x20AC);
        fn_8027089C((void *)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), &info);
        fn_80270A2C((void *)info, &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9C8) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9C8), M2C_FIELD(arg0, u32 *, 0x9CC), lo);
        M2C_FIELD(arg0, s64 *, 0x9D0) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9D0), M2C_FIELD(arg0, u32 *, 0x9D4), hi);
        fn_80270A2C(M2C_FIELD(vt2, void **, 4), &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9E0) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E0), M2C_FIELD(arg0, u32 *, 0x9E4), lo);
        M2C_FIELD(arg0, s64 *, 0x9E8) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E8), M2C_FIELD(arg0, u32 *, 0x9EC), hi);
    }
    return result.value;
}
}

extern "C" {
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
    if (fn_802709D8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B8)) == 1) {
   return result.value;
    }
    result.value = criProcess8026E334(arg0, ofs);
mid:
    next =  M2C_FIELD(arg0, s32 *, 0x20B4);
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*M2C_FIELD(arg0, void ***, 0x20AC));
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    h = M2C_FIELD(vt, void **, 0);
    r = fn_8027E748((s32)arg0, 0x1B);
    if (M2C_FIELD(vt, s32 *, 0x44) != r) {
        M2C_FIELD(vt, s32 *, 0x44) = r;
        fn_802316D0(h, r);
    }
    return result.value;
}
}

extern "C" s32 fn_8026E334(const void *input);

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

/* .rodata of this file (0x803CBC18-0x803CC5F8), in ROM order; after the code so that the functions see only their extern declarations */
__declspec(section ".rodata") u8 lbl_803CBC18[0x98] = "E8101201 adxt_trap_entry: not enough data\0E9081001 adxt_stat_decinfo: can't play this number of channels\0E02080842 adxt_ExecHndl: parameter error\0\0\0\0\0\0";

