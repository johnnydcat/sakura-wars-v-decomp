/* Functions from 0x80064BD8 to 0x80065DF8, a part of text_80064BD8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern char lbl_803B7D78[];

extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void *lbl_803E7218[18];
extern void *lbl_803E7260[18];
extern void *lbl_803E72A8[18];
extern void *lbl_803E72F0[18];
extern void *lbl_803E7338[18];
extern void *lbl_803E7380[18];
extern void *lbl_803E73C8[18];

s32 fn_8038155C();

s32 fn_8000D760(s32);

extern s32 lbl_8056FDA0;

#include "stdarg.h"

typedef struct Unk80064A44Value { u32 value; s32 type; } Unk80064A44Value;
typedef struct Unk80064A44 { u8 pad[0xBC]; Unk80064A44Value current, lower, upper; u32 unkD4, unkD8; s32 unkDC; } Unk80064A44;

typedef struct Unk80065930Pair {
    s32 unk0;
    s32 unk4;
} Unk80065930Pair;

typedef struct Unk80065930 {
    s32 unk0;
    Unk80065930Pair unk4;
} Unk80065930;

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" M2C_UNK fn_80063E80(void *, s32);
extern "C" u8 lbl_803E7960[];

struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(void *); virtual void v15();
    virtual void v16();
};

struct VSelect65AAC {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(void *); virtual s32 v15(void *);
};

extern "C" s32 fn_800B4718(void *);
extern "C" f32 fn_800B4758(void *);

extern "C" M2C_UNK fn_80017884(void *);

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset

s32 fn_8000D810(void *arg0);

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

#pragma cplusplus off

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

#pragma cplusplus on
struct CollisionNode80060E50 { u8 pad[0x6C]; virtual s32 test(void *,s32)=0; };
extern "C" { static inline s32 TestCollision80060E50(void *a,void *b,s32 c) { return ((CollisionNode80060E50*)a)->test(b,c); } }
#pragma cplusplus reset

s32 fn_80063C24(void);

void fn_80063C2C(void *arg0, void *arg1);

u64 fn_80063C40(void *arg0);

void * fn_80063CA8(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4);

M2C_UNK fn_80063F04(void *arg0);

void fn_80063F18(void *arg0, void *fmt, ...);

void fn_800641FC(void *arg0);

s32 fn_80064378(void *arg0);

void fn_800643FC(void *arg0, s32 arg1);

void * fn_80064450(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4, s32 arg5);

void fn_800644A8(void *arg0);

void fn_800646FC(void *arg0, void *arg1);
void * fn_800647E0(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4, s32 arg5);

void fn_80064838(void *arg0);

void fn_80064A44(void *arg0, void *arg1);

void *fn_80064BD8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {

    fn_80063CA8(arg0, arg1, arg2, arg3, lbl_803B7D78);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E73C8;
    M2C_FIELD(arg0, s32 *, 0) = 0x53494447;
    return arg0;
}

void fn_80064C28(void *arg0) {
    void fn_800643FC(void *, s32);
    void *temp_r4 = M2C_FIELD(arg0, void **, 0x38);

    if (M2C_FIELD(temp_r4, s32 *, 0x38) == 0) {
        if ((M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x28), u64 *, 0x50) & 0x100010) != 0) {
            fn_800643FC(arg0, 1);
        }
    }
}

void fn_80064C5C(void *arg0) {
    M2C_UNK fn_80063F04(void *);
    s32 fn_80064378();
    void *temp_r4;

    if (fn_80064378() != 0) {
        fn_80063F04(arg0);
        temp_r4 = M2C_FIELD(arg0, void **, 0x38);
        M2C_FIELD(temp_r4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x1C) + M2C_FIELD(temp_r4, s32 *, 0xC));
    }
}

#pragma cplusplus on
extern "C" void *fn_80064CAC(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    
    Unk80064A44 *self = (Unk80064A44 *) arg0;
    Unk80064A44Value t5, t6, t7, t8, c1, c2;

    fn_80064450(arg0, arg1, arg2, arg3, arg4, arg9);
    t5.value = arg5;
    t5.type = 1;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E7380;
    M2C_FIELD(arg0, u32 *, 0) = 0x49494447;
    self->lower = t5;
    c1 = self->current;
    ((VTask *) arg0)->v14(&c1);
    t6.value = arg6;
    t6.type = 1;
    self->upper = t6;
    c2 = self->current;
    ((VTask *) arg0)->v14(&c2);
    t7.value = arg7;
    t7.type = 1;
    ((VTask *) arg0)->v14(&t7);
    t8.value = arg8;
    t8.type = 1;
    *(Unk80064A44Value *) &self->unkD4 = t8;
    return arg0;
}
#pragma cplusplus reset

void fn_80064DAC(void *arg0) {
    M2C_UNK fn_80063F04(void *);
    s32 fn_80064378();
    s32 fn_800B4718(void *);
    void fn_80063F18(void *, void *, ...);
    void *temp_r4;

    if (fn_80064378() != 0) {
        fn_80063F04(arg0);
        fn_80063F18(arg0, (u8 *) arg0 + 0x7C, fn_800B4718((u8 *) arg0 + 0xBC));
        temp_r4 = M2C_FIELD(arg0, void **, 0x38);
        M2C_FIELD(temp_r4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x1C) + M2C_FIELD(temp_r4, s32 *, 0xC));
    }
}

#pragma cplusplus on
extern "C" void *fn_80064E18(void *arg0, s32 a, s32 b, s32 c, char *d, s32 e, f32 x, f32 y, f32 z, f32 w) {
Unk80064A44Value vx, vy, vz, vw, cur1, cur2;
Unk80064A44 *self = (Unk80064A44 *)arg0;
fn_800647E0(arg0,a,b,c,d,e);
*(f32 *)&vx.value=x; vx.type=2;
M2C_FIELD(arg0,void **,0x10)=lbl_803E7338;
M2C_FIELD(arg0,u32 *,0)=0x46494447;
self->lower=vx;
cur1=self->current;
((VTask *)arg0)->v14(&cur1);
*(f32 *)&vy.value=y; vy.type=2;
self->upper=vy;
cur2=self->current;
((VTask *)arg0)->v14(&cur2);
*(f32 *)&vz.value=z; vz.type=2;
((VTask *)arg0)->v14(&vz);
*(f32 *)&vw.value=w; vw.type=2;
*(Unk80064A44Value *)((u8 *)arg0+0xD4)=vw;
return arg0;
}
#pragma cplusplus reset

void fn_80064F38(void *arg0) {
    M2C_UNK fn_80063F04(void *);
    s32 fn_80064378();
    f32 fn_800B4758(void *);
    void fn_80063F18(void *, void *, ...);
    void *temp_r4;

    if (fn_80064378() != 0) {
        fn_80063F04(arg0);
        fn_80063F18(arg0, (u8 *) arg0 + 0x7C, fn_800B4758((u8 *) arg0 + 0xBC));
        temp_r4 = M2C_FIELD(arg0, void **, 0x38);
        M2C_FIELD(temp_r4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x1C) + M2C_FIELD(temp_r4, s32 *, 0xC));
    }
}

#pragma cplusplus on
extern "C" void *fn_80064FA0(void *arg0,void *arg1,s32 arg2,const u8 *arg3,const u8 *arg4,s32 arg5,f32 farg0,f32 farg1,f32 farg2,f32 farg3) {
 
 Unk80064A44 *self=(Unk80064A44*)arg0;
 Unk80064A44Value t0,t1,t2,t3,c1,c2;
 fn_800647E0(arg0,(s32)arg1,arg2,(s32)arg3,(char*)arg4,arg5);
 M2C_FIELD(&t0,f32*,0)=farg0; t0.type=2;
 M2C_FIELD(arg0,void**,0x10)=lbl_803E72F0;
 M2C_FIELD(arg0,u32*,0)=0x47464447;
 self->lower=t0;
 c1=self->current;
 ((VTask*)arg0)->v14(&c1);
 M2C_FIELD(&t1,f32*,0)=farg1; t1.type=2;
 self->upper=t1;
 c2=self->current;
 ((VTask*)arg0)->v14(&c2);
 M2C_FIELD(&t2,f32*,0)=farg2; t2.type=2;
 ((VTask*)arg0)->v14(&t2);
 M2C_FIELD(&t3,f32*,0)=farg3; t3.type=2;
 *(Unk80064A44Value*)&self->unkD4=t3;
 return arg0;
}

#pragma cplusplus off

void fn_800650C0(void *arg0) {
    M2C_UNK fn_80063F04(void *);
    s32 fn_80064378();
    f32 fn_800B4758(void *);
    void fn_80063F18(void *, void *, ...);
    s32 fn_8038155C();
    M2C_UNK fn_8021C4E4(void *, void *, s32);
    u32 strlen(const char *);
    
    Unk80064A44 *self = (Unk80064A44 *)arg0;
    char buf[0x40];
    char *p;
    u32 i;
    u32 pos;
    void *temp_r4;

    if (fn_80064378() != 0) {
        if (fn_800B4758(&self->current) >= fn_800B4758(&self->upper)) {
            pos = 10;
        } else if (fn_800B4758(&self->current) <= fn_800B4758(&self->lower)) {
            pos = 0;
        } else {
            pos = fn_8038155C(10.0f * (fn_800B4758(&self->current) - fn_800B4758(&self->lower)) /
                              (fn_800B4758(&self->upper) - fn_800B4758(&self->lower)));
        }
        buf[0] = '|';
        p = buf + 1;
        for (i = 0; i < pos; i++) {
            *p++ = '>';
        }
        for (i = pos; i < 10; i++) {
            *p++ = '-';
        }
        *p++ = '|';
        *p = 0;
        fn_8021C4E4(buf, (u8 *)arg0 + 0x7C, 0x3F - strlen(buf));
        fn_80063F04(arg0);
        fn_80063F18(arg0, buf, fn_800B4758(&self->current));
        temp_r4 = M2C_FIELD(arg0, void **, 0x38);
        M2C_FIELD(temp_r4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x1C) + M2C_FIELD(temp_r4, s32 *, 0xC));
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

void *fn_80065304(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8006540C(void *);

    fn_80064450(arg0, arg1, arg2, arg3, lbl_803B7D78 + 1, arg4);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E72A8;
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    fn_8006540C(arg0);
    return arg0;
}

void *fn_80065364(void *arg0, s32 arg1, s32 arg2, s32 arg3, const Unk80065930 *arg4, u32 arg5, s32 arg6) {
    M2C_UNK fn_8006540C(void *);
    s32 fn_80065930(void *, const Unk80065930 *, u32);

    u32 i;

    fn_80064450(arg0, arg1, arg2, arg3, lbl_803B7D78 + 1, arg6);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E72A8;
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    fn_8006540C(arg0);
    for (i = 0; i < arg5; i++) {
        fn_80065930(arg0, &arg4[i], 1);
    }
    return arg0;
}

#pragma cplusplus on
#pragma global_optimizer off
extern "C" M2C_UNK fn_8006540C(void *arg0) {
 Unk80064A44Value sp20,sp18,sp10,sp8;
 M2C_FIELD(arg0,u32*,0)=0x53534447;
 M2C_FIELD(arg0,s32*,0xF0)=0;
 M2C_FIELD(arg0,u8*,0xF4)=0;
 M2C_FIELD(arg0,s32*,0x13C)=0;
 M2C_FIELD(arg0,s32*,0xC4)=-1;
 M2C_FIELD(arg0,s32*,0xC8)=1;
 sp18.value=fn_800B4718((char*)arg0+0xBC);
 sp18.type=1;
 ((VTask*)arg0)->v14(&sp18);
 M2C_FIELD(arg0,s32*,0xCC)=-1;
 M2C_FIELD(arg0,s32*,0xD0)=1;
 sp10.value=fn_800B4718((char*)arg0+0xBC);
 sp10.type=1;
 ((VTask*)arg0)->v14(&sp10);
 sp8.value=-1; sp8.type=1;
 ((VTask*)arg0)->v14(&sp8);
 M2C_FIELD(arg0,s32*,0xD4)=1;
 M2C_FIELD(arg0,s32*,0xD8)=1;
 sp20.value=1; sp20.type=1;
}
#pragma cplusplus reset
#pragma global_optimizer reset

M2C_UNK fn_800654F8(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_8006574C(void *);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E72A8;
        fn_8006574C(arg0);
        if (arg0 != NULL) {
            fn_80063E80(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8006556C(void *arg0) {
    M2C_UNK fn_80063F04(void *);
    s32 fn_80064378();
    void *fn_8006583C(void *);
    void fn_80063F18(void *, void *, ...);
    
    void *temp_r31;
    void *temp_r4;

    if (fn_80064378() != 0) {
        temp_r31 = fn_8006583C(arg0);
        fn_80063F04(arg0);
        if (temp_r31 != NULL) {
            fn_80063F18(arg0, (u8 *) arg0 + 0x7C, (u8 *) temp_r31 + 4);
        } else {
            fn_80063F18(arg0, (u8 *) arg0 + 0x7C, (u8 *) lbl_803B7D78 + 4);
        }
        temp_r4 = M2C_FIELD(arg0, void **, 0x38);
        M2C_FIELD(temp_r4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x1C) + M2C_FIELD(temp_r4, s32 *, 0xC));
    }
}

#pragma cplusplus on
#pragma global_optimizer off
extern "C" void *strncpy(void *,const void *,u32);
extern "C" s32 fn_8006560C(void *arg0, s32 index, char *name, void *value) {
Unk80064A44Value sp10,sp8;
void **link;
void *node;
void *old;
link=(void **)((u8 *)arg0+0xF0);
while(link && index>=0) {
if(index==0) {
old=*link;
node=(void *)fn_8000D760(0x4C);
if(node) {
M2C_FIELD(node,s32 *,0x44)=0;
M2C_FIELD(node,s32 *,0x48)=0;
}
*link=node;
if(!node) return 0;
M2C_FIELD(node,void **,0)=old;
strncpy((u8 *)node+4,name,0x3F);
M2C_FIELD(node,s32 *,0x44)=M2C_FIELD(value,s32 *,0);
M2C_FIELD(node,s32 *,0x48)=M2C_FIELD(value,s32 *,4);
M2C_FIELD(arg0,s32 *,0xC4)=0;
M2C_FIELD(arg0,s32 *,0xC8)=1;
sp10.value=fn_800B4718((u8 *)arg0+0xBC);sp10.type=1;
((VTask *)arg0)->v14(&sp10);
M2C_FIELD(arg0,s32 *,0xCC)=fn_800B4718((u8 *)arg0+0xCC)+1;
M2C_FIELD(arg0,s32 *,0xD0)=1;
sp8.value=fn_800B4718((u8 *)arg0+0xBC);sp8.type=1;
((VTask *)arg0)->v14(&sp8);
M2C_FIELD(arg0,s32 *,0x13C)++;
return 1;
}
link=(void **)*link;
index--;
}
return 0;
}
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma global_optimizer off
extern "C" M2C_UNK fn_8006574C(void *arg0) {
Unk80064A44Value sp18,sp10,sp8;
void *next;
void *node=M2C_FIELD(arg0,void **,0xF0);
while(node) { next=*(void **)node;fn_8000D810(node);node=next; }
M2C_FIELD(arg0,s32 *,0xF0)=0;
M2C_FIELD(arg0,u8 *,0xF4)=0;
M2C_FIELD(arg0,s32 *,0x13C)=0;
M2C_FIELD(arg0,s32 *,0xC4)=-1;
M2C_FIELD(arg0,s32 *,0xC8)=1;
sp18.value=fn_800B4718(&((Unk80064A44 *)arg0)->current);sp18.type=1;
((VTask *)arg0)->v14(&sp18);
M2C_FIELD(arg0,s32 *,0xCC)=-1;
M2C_FIELD(arg0,s32 *,0xD0)=1;
sp10.value=fn_800B4718(&((Unk80064A44 *)arg0)->current);sp10.type=1;
((VTask *)arg0)->v14(&sp10);
sp8.value=-1;sp8.type=1;
((VTask *)arg0)->v14(&sp8);
}
#pragma global_optimizer reset
#pragma cplusplus reset

void * fn_8006583C(void *arg0);

void *fn_8006583C(void *arg0) {
    s32 fn_800B4718(void *);
    void *node;
    s32 n;

    node = M2C_FIELD(arg0, void **, 0xF0);
    n = fn_800B4718((u8 *) arg0 + 0xBC);
    while (node != NULL && n-- > 0) {
        node = M2C_FIELD(node, void **, 0);
    }
    return node;
}

s64 fn_8006588C(void *arg0) {
    void *fn_8006583C(void *);
    return M2C_FIELD(fn_8006583C(arg0), s64 *, 0x44);
}

s32 fn_800658B8(const void *arg0, s32 arg1) {
    s32 fn_800B48AC(void *, s32);
    void *node;
    s32 i;
    s32 ret;

    node = M2C_FIELD(arg0, void **, 0xF0);
    i = 0;
    while (node != NULL && fn_800B48AC((u8 *) node + 0x44, arg1) != 0) {
        node = M2C_FIELD(node, void **, 0);
        i++;
    }
    ret = -1;
    if (node != NULL) {
        ret = i;
    }
    return ret;
}

s32 fn_80065930(void *arg0, const Unk80065930 *arg1, u32 arg2);

s32 fn_80065930(void *arg0, const Unk80065930 *arg1, u32 arg2) {
    s32 fn_8006560C(void *, s32, char *, void *);
    Unk80065930Pair sp8;
    const Unk80065930 *p;
    u32 i;
    s32 ret;

    p = arg1;
    ret = 1;
    for (i = 0; i < arg2; i++) {
        sp8 = p->unk4;
        ret = fn_8006560C(arg0, M2C_FIELD(arg0, s32 *, 0x13C), (char *)p->unk0, &sp8);
        if (ret == 0) {
            break;
        }
        p++;
    }
    return ret;
}

#pragma cplusplus on
extern "C" void *fn_800659C0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 fn_8006560C(void *, s32, char *, Unk80064A44Value *);

    Unk80064A44Value a,b,c,ta,tb;
    fn_80065304(arg0,arg1,arg2,arg3,arg5);
    M2C_FIELD(arg0,void **,0x10)=lbl_803E7260;
    M2C_FIELD(arg0,s32 *,0)=0x57534447;
    a.value=0; a.type=1; ta=a;
    fn_8006560C(arg0,M2C_FIELD(arg0,s32 *,0x13C),lbl_803B7D78+8,&ta);
    b.value=1; b.type=1; tb=b;
    fn_8006560C(arg0,M2C_FIELD(arg0,s32 *,0x13C),lbl_803B7D78+12,&tb);
    c.value=arg4!=0; c.type=1;
    ((VTask *)arg0)->v14(&c);
    return arg0;
}

extern "C" void *fn_80065AAC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 fn_8006560C(void *, s32, char *, Unk80064A44Value *);

    Unk80064A44Value a, b, c, d, ta, tb, tc, e, td;
    fn_80065304(arg0,arg1,arg2,arg3,arg5);
    M2C_FIELD(arg0,void **,0x10)=lbl_803E7218;
    M2C_FIELD(arg0,s32 *,0)=0x53334447;
    a.value=-1; a.type=1;
    ta=a;
    fn_8006560C(arg0,M2C_FIELD(arg0,s32 *,0x13C),lbl_803B7D78+15,&ta);
    b.value=0; b.type=1;
    tb=b;
    fn_8006560C(arg0,M2C_FIELD(arg0,s32 *,0x13C),lbl_803B7D78+8,&tb);
    c.value=1; c.type=1;
    tc=c;
    fn_8006560C(arg0,M2C_FIELD(arg0,s32 *,0x13C),lbl_803B7D78+12,&tc);
    d.value=arg4; d.type=1;
    td=d;
    e.value=((VSelect65AAC *)arg0)->v15(&td);
    e.type=1;
    ((VSelect65AAC *)arg0)->v14(&e);
    return arg0;
}
#pragma cplusplus off

void *fn_80065BDC(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80063E80(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_80065C34(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        if (arg0 != 0) {
            fn_80063E80(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_80065C90(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        if (arg0 != 0) {
            fn_80063E80(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_80065CEC(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        if (arg0 != 0) {
            fn_80063E80(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_80065D48(void *arg0, s32 arg1) {
    M2C_UNK fn_800654F8(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_800654F8(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_80065DA0(void *arg0, s32 arg1) {
    M2C_UNK fn_800654F8(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_800654F8(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E7218-0x803E7460 */
void *lbl_803E7218[18] = {
    0, 0, &fn_80065DA0, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_8006556C,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800641FC, &fn_800644A8, &fn_8006588C,
    &fn_800646FC, &fn_800658B8
};
void *lbl_803E7260[18] = {
    0, 0, &fn_80065D48, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_8006556C,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800641FC, &fn_800644A8, &fn_8006588C,
    &fn_800646FC, &fn_800658B8
};
void *lbl_803E72A8[18] = {
    0, 0, &fn_800654F8, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_8006556C,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800641FC, &fn_800644A8, &fn_8006588C,
    &fn_800646FC, &fn_800658B8
};
void *lbl_803E72F0[18] = {
    0, 0, &fn_80065CEC, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_800650C0,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800641FC, &fn_80064838, &fn_80063C40,
    &fn_80064A44, &fn_80063C24
};
void *lbl_803E7338[18] = {
    0, 0, &fn_80065C90, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_80064F38,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800641FC, &fn_80064838, &fn_80063C40,
    &fn_80064A44, &fn_80063C24
};
void *lbl_803E7380[18] = {
    0, 0, &fn_80065C34, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_80064DAC,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800641FC, &fn_800644A8, &fn_80063C40,
    &fn_800646FC, &fn_80063C24
};
void *lbl_803E73C8[18] = {
    0, 0, &fn_80065BDC, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_80064C5C,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800641FC, &fn_80064C28, &fn_80063C40,
    &fn_80063C2C, &fn_80063C24
};

/* .rodata 0x803B7D78-0x803B7F48 */
__declspec(section ".rodata") char lbl_803B7D78[0x18] =
    "\0%s\0???\0OFF\0ON\0DEFAULT";

