/* Functions from 0x80153768 to 0x801550FC, a part of text_80153758.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
#include "cls/Obj803EC450.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x68]; \
    void *f68;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#pragma readonly_strings on
#pragma pool_strings on

typedef struct Motion80156A84 {
    s32 type;
    f32 a,b,c,x,y;
} Motion80156A84;

struct ObjBase {
    u8 pad[0x10];
};
void fn_8000D82C(void *);

M2C_UNK fn_8000ECA8(const char *, ...);
M2C_UNK fn_8014B6A0(void);
M2C_UNK fn_80164E5C(s32);
struct TagObj : ObjBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void *find(u32);
};

typedef struct V_fn_80153768_arg0_a4_e {
    s32 f0;
} V_fn_80153768_arg0_a4_e;
typedef struct V_fn_801539C8_arg0 {
    u32 f0;
    u32 f4;
    u8 p8[0x8];
    void *f10;
    u8 p14[0x20];
    void *f34;
    u8 p38[0x14];
    volatile s32 f4C;
    u8 p50[0x4];
    f32 f54;
    u8 p58[0x8];
    struct Obj80403420 **f60; /* the parts: [0], [4], [5 + 6 * k] */
    s32 f64;
    u8 p68[0x12C];
    u32 f194;
    union { u32 *f198; struct Obj80403420 **f198_o; };
    u32 f19C;
    u32 f1A0;
    union { V_fn_80153768_arg0_a4_e a[100]; struct Obj80403420 *list[100]; };
    union { s32 *f334; void *f334_1; struct Obj80403420 **f334_o; };
    u32 f338;
    f32 f33C;
    s32 f340;
    s32 f344;
} V_fn_801539C8_arg0;
void *fn_80153768(V_fn_801539C8_arg0 *arg0, s32 arg1, s32 arg2, u32 *arg3, u32 arg4, u32 arg5) {
    M2C_UNK fn_8014B41C(void *,s32,s32,s32);
    
    extern void *lbl_80402370[];
    extern const f32 lbl_80572F98;
    s32 i;
    u32 j;
    fn_8014B41C(arg0,arg1,arg2,(s32)arg3);
    arg0->f10=lbl_80402370;
    arg0->f34=((u8 *)lbl_80402370)+0x38;
    arg0->f0=0x41494153;
    arg0->f4C=0;
    arg0->f198=arg3;
    arg0->f194=arg4;
    arg0->f19C=arg5;
    arg0->f1A0=0;
    for(i=0;i<100;i++) arg0->a[i].f0=0;
    arg0->f334=0;
    arg0->f338=0;
    arg0->f33C=lbl_80572F98;
    arg0->f344=0;
    arg0->f340=0;
    for(j=0;j<arg4;j++,arg3++) { if(*arg3==arg5) break; }
    arg0->f4&=0xEFFFFFFF;
    fn_8000ECA8("[SLG][SlgArmsInfoActionOrder] Initialized.");
    return arg0;
}
#pragma push
M2C_UNK fn_80153940(V_fn_801539C8_arg0 *arg0, s32 arg1) {
    void fn_80154FC4(V_fn_801539C8_arg0 *);
    M2C_UNK fn_8014B4FC(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern void *lbl_80402370[];

    if (arg0 != 0) {
        arg0->f10 = lbl_80402370;
        arg0->f34 = ((u8 *)lbl_80402370) + 0x38;
        fn_80154FC4(arg0);
        fn_8000ECA8("[SLG][SlgArmsInfoActionOrder] Released.");
        fn_8014B4FC((void *) arg0, 0);
        if (arg1 > 0) {
            fn_80017884((void *) arg0);
        }
    }
    return (s32)arg0;
}

void fn_801539C8(V_fn_801539C8_arg0 *arg0) {
    typedef struct Motion801539C8 {
        s32 type;
        f32 a;
        f32 b;
        f32 c;
        f32 x;
        f32 y;
    } Motion801539C8;
    s32 fn_801661D0(s32);
    s32 fn_8014BFF0(void *);
    void fn_801541F8(V_fn_801539C8_arg0 *, s32);
    void fn_80155084(V_fn_801539C8_arg0 *);
    void fn_80154E14(V_fn_801539C8_arg0 *);
    M2C_UNK fn_80164F2C(void *, void *, void *);
    f32 fn_80372FDC(void);
    f32 fn_80381588(s32);
    M2C_UNK fn_8037EDD0(void *, void *, s32);
    void *fn_800B8BF4(void *, s32);
    s32 __cvt_fp2unsigned(f32);
    extern const f32 lbl_80572F98; extern const f32 lbl_80572F9C; extern const f32 lbl_80572FA0; extern const f32 lbl_80572FA4; extern const f32 lbl_80572FA8; extern const f32 lbl_80572FAC;
    extern const f32 lbl_80572FB0; extern const f32 lbl_80572FB4; extern const f32 lbl_80572FB8; extern const f32 lbl_80572FBC; extern const f32 lbl_80572FC0; extern const f32 lbl_80572FC4;
    extern const f32 lbl_80572FC8; extern const f32 lbl_80572FCC; extern const f32 lbl_80572FD0;
    Motion801539C8 m;
    u32 tagA;
    u32 tagB;
    Obj80403420 *obj;
    TagObj *first;
    TagObj *last;
    void *res;
    f32 y;
    f32 x;
    u32 flag;
    u32 key;
    s32 v;
    s32 idx;

    if ((arg0->f4 & 0x40000000) || arg0->f4C == 8) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        return;
    }
    switch (flag = 0, arg0->f4C) {
    case 0:
        if (!fn_801661D0(0)) break;
        fn_801541F8(arg0, (s32)arg0->f19C);
        arg0->f4C = 1;
        arg0->f54 = lbl_80572F9C;
        arg0->f4 |= 0x10000000;
        break;
    case 2:
        flag |= 1;
        break;
    case 1:
    case 3:
        flag |= 1;
        if (!fn_8014BFF0(arg0)) break;
        fn_80155084(arg0);
        if (arg0->f4C == 3) {
            obj = arg0->f60[4];
            obj->f9C = lbl_80572FA0;
            obj->fF0 |= 0x80000000;
            obj = arg0->f60[4];
            obj->fA0 = lbl_80572FA4;
            obj->fF0 |= 0x80000000;
        }
        arg0->f4C = 2;
        break;
    case 4:
    case 5:
        flag |= 1;
        if (!fn_8014BFF0(arg0)) break;
        fn_80155084(arg0);
        idx = ((s32)arg0->f1A0 - 1) * 6 + 5;
        first = (TagObj *)arg0->f60[5];
        last = (TagObj *)arg0->f60[idx];
        if (arg0->f4C == 4) {
            tagA = 0x534C5443;
            key = __lwbrx(&tagA, 0);
            res = last->find(key);
            fn_80164F2C(last, arg0->f60[4], res);
            y = fn_80372FDC();
            y = (y * lbl_80572FA8 - lbl_80572FAC) - lbl_80572FB0 - lbl_80572FB4 * arg0->f33C;
            x = -(lbl_80572FB4 * fn_80381588((s32)arg0->f1A0) + lbl_80572FB8);
            m.a = lbl_80572F98;
            m.type = 1;
            m.x = x;
            m.y = y;
            m.b = lbl_80572FBC;
            m.c = lbl_80572F98;
        } else {
            tagB = 0x534C5443;
            key = __lwbrx(&tagB, 0);
            res = first->find(key);
            fn_80164F2C(first, arg0->f60[4], res);
            y = fn_80372FDC();
            y = (y * lbl_80572FA8 - lbl_80572FAC) - lbl_80572FB0;
            x = fn_80372FDC();
            m.a = lbl_80572F98;
            m.type = 1;
            m.x = x;
            m.y = y;
            m.b = lbl_80572FBC;
            m.c = lbl_80572F98;
        }
        fn_8037EDD0(&arg0->f60[0]->f16C, &m, 0x18);
        arg0->f4C = 1;
        arg0->f54 = lbl_80572FC0;
        break;
    case 6:
        if (arg0->f4 & 0x10000000) fn_80154E14(arg0);
        arg0->f4C = 7;
        arg0->f54 = lbl_80572FC4;
        break;
    case 7:
        if (fn_8014BFF0(arg0)) arg0->f4C = 8;
        break;
    }
    if ((flag & 1) && arg0->f60 &&
        arg0->f60[arg0->f340] &&
        arg0->f334 &&
        arg0->f334[arg0->f344]) {
        obj = (Obj80403420 *)fn_800B8BF4(arg0->f60[arg0->f340], 3);
        v = __cvt_fp2unsigned(lbl_80572FCC * (fn_80381588(obj->f90 >> 24) / lbl_80572FD0) + lbl_80572FC8);
        arg0->f334_o[arg0->f344]->f74 =
            0xFF000000 | ((u8)v << 16) | ((u8)v << 8) | (u8)v;
    }
}

#pragma pop

void fn_80153D60(V_fn_801539C8_arg0 *arg0) {
void fn_8014B5B4(void *);
if ((arg0->f4&0x40000000) || arg0->f4C==8) return;
fn_8014B5B4(arg0);
}

void fn_80153D84(V_fn_801539C8_arg0 *arg0) {
    s32 off;
    u32 i;
    if ((arg0->f4 & 0x40000000) || arg0->f4C == 8 || arg0->f4C == 0) return; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
    fn_8014B6A0();
    for (i = 0, off = 0; i < arg0->f1A0; off += 4, i++) {
        if (arg0->f334[i] != 0) {
            fn_80164E5C(arg0->f334[i]);
        }
    }
}

void fn_80153E1C(V_fn_801539C8_arg0 *arg0) {
M2C_UNK fn_8014B7F0();
if ((arg0->f4&0x40000000) || arg0->f4C==8 || arg0->f4C==0) return; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
fn_8014B7F0();
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_80153E4C(V_fn_801539C8_arg0 *arg0,s32 arg1){
void fn_80154E14(V_fn_801539C8_arg0 *);void fn_80155084(V_fn_801539C8_arg0 *);
void fn_80165394(void*,s32,s32,s32,f32,f32);
void fn_801654C8(void*,s32,s32,f32,f32,f32);
void fn_80165530(void*,s32*,s32);
f32 fn_80372FDC(void);f32 fn_80381588(s32);M2C_UNK fn_8037EDD0(void*,void*,s32);
extern s32 lbl_8056F4E0;
extern s32 lbl_8056F4E4;
extern const f32 lbl_80572F98; extern const f32 lbl_80572FA0; extern const f32 lbl_80572FA4; extern const f32 lbl_80572FA8; extern const f32 lbl_80572FAC; extern const f32 lbl_80572FB0; extern const f32 lbl_80572FB4; extern const f32 lbl_80572FB8; extern const f32 lbl_80572FBC; extern const f32 lbl_80572FC0; extern const f32 lbl_80572FD4;
Motion80156A84 first,second,third;s32 commands[2];
u32 next,current,old,flags;Obj80403420 *obj;f32 y,x,t,position,offset,x3;
current=arg0->f338;next=current;
if(arg1>0){next=current+1;if(arg0->f1A0<=next)next=0;}
else if(arg1<0){if(current)next=current-1;else next=arg0->f1A0-1;}
if(current==next)return;
if(current>next){commands[0]=10;commands[1]=8;}else{commands[0]=9;commands[1]=8;}
fn_80165530(arg0->f60[4],commands,2);
(arg0->f60[4])->f124=lbl_80572FD4;
obj=arg0->f334_o[arg0->f338];
if(obj)obj->f74=lbl_8056F4E0;
obj=arg0->f334_o[next];if(obj)obj->f74=lbl_8056F4E4;
fn_8000ECA8("[SLG][SlgArmsInfoActionOrder] CharChange() old = %d, new = %d",arg0->f338,next);
old=arg0->f338;
if(old==0 && next==arg0->f1A0-1){
fn_801654C8(arg0->f60[old*6+5],2,0,lbl_80572FC0,lbl_80572F98,lbl_80572F98);
fn_80154E14(arg0);arg0->f4C=4;arg0->f54=lbl_80572FC0;
}else if(old==arg0->f1A0-1 && next==0){
fn_801654C8(arg0->f60[old*6+5],2,0,lbl_80572FC0,lbl_80572F98,lbl_80572F98);
t=fn_80381588(arg0->f1A0);
obj=arg0->f60[0];
x=obj->f9C;position=-(lbl_80572FB4*t+lbl_80572FB8);
first.a=lbl_80572F98;first.type=1;first.x=x;first.y=position;first.b=lbl_80572FBC;first.c=lbl_80572F98;
fn_8037EDD0(&obj->f16C,&first,0x18);
t=lbl_80572FB4*fn_80381588(arg0->f1A0-1)+(lbl_80572FB0+position);
obj=arg0->f60[4];x=obj->f9C;

second.a=lbl_80572F98;second.type=1;second.x=x;second.y=t;second.b=lbl_80572FBC;second.c=lbl_80572F98;
fn_8037EDD0(&obj->f16C,&second,0x18);
arg0->f4C=5;arg0->f54=lbl_80572FC0;
}else{
fn_80165394(arg0->f60[old*6+5],2,0,-1,lbl_80572F98,lbl_80572F98);
fn_80155084(arg0);
obj=arg0->f60[4];
obj->f9C=lbl_80572FA0;flags=obj->fF0;obj->fA0=lbl_80572FA4;obj->fF0=flags|0x80000000;
t=fn_80372FDC();position=(t*lbl_80572FA8-lbl_80572FAC)-lbl_80572FB0;
t=fn_80381588(next);obj=arg0->f60[0];
y=position-lbl_80572FB4*t;x3=obj->f9C;
third.a=lbl_80572F98;third.type=1;third.x=x3;third.y=y;third.b=lbl_80572FBC;third.c=lbl_80572F98;
fn_8037EDD0(&obj->f16C,&third,0x18);
arg0->f4C=3;arg0->f54=lbl_80572FC0;
}
fn_80165394(arg0->f60[next*6+5],1,0,-1,lbl_80572F98,lbl_80572F98);
arg0->f338=next;arg0->f33C=fn_80381588(next);
}
#pragma global_optimizer reset

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_801541F8(V_fn_801539C8_arg0 *arg0, s32 arg1) {
    typedef struct Motion801541F8 {
        s32 type;
        f32 a;
        f32 b;
        f32 c;
        f32 x;
        f32 y;
    } Motion801541F8;
    s32 fn_801BEBE8(void *);
    void fn_80154FC4(V_fn_801539C8_arg0 *);
    void fn_80154EF4(V_fn_801539C8_arg0 *);
    M2C_UNK fn_8014BEA0(void *);
    M2C_UNK fn_8014B810(void *, s32, void *, s32);
    void *fn_80166244(s32);
    void *fn_8000D7B8(s32);
    Obj80403420 *fn_80163DF0(void *, s32);
    f32 fn_80381588(s32);
    f32 fn_80372FDC(void);
    M2C_UNK fn_8037EDD0(void *, void *, s32);
    M2C_UNK fn_80164F2C(void *, void *, void *);
    void fn_80165394(void *, s32, s32, s32, f32, f32);
    M2C_UNK fn_800B8A9C(void *, s32);
    M2C_UNK fn_80165600(void *, s32, f32);
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    extern const f32 lbl_80572F98; extern const f32 lbl_80572FA8; extern const f32 lbl_80572FAC; extern const f32 lbl_80572FB0; extern const f32 lbl_80572FB4; extern const f32 lbl_80572FBC;
    extern const f32 lbl_80572FD8; extern const f32 lbl_80572FDC; extern const f32 lbl_80572FE0; extern const f32 lbl_80572FE4;
    extern s32 lbl_8056F4E8;
    extern s32 lbl_8056F4EC;
    extern s32 lbl_8056F4F0;
    extern s32 lbl_8056F4F4;
    extern s32 lbl_8056F4F8;
    extern s32 lbl_8056F4FC;
    f32 fB, fA, fC, fD;
    f32 y, x;
    u32 idx;
    u32 key;
    void *res;
    Obj80403420 *obj;
    struct { Obj80403420 **p; } arrays;
    s32 sel, d;
    s32 n;
    u32 j, i, grp, k, group;
    struct { Obj80403420 *p; } player;
    struct { s32 value; } level;
    struct { Obj80403420 *p; } arg;
    u32 tag1, tag2, tag3, tag4, tag5, tag6, tag7, tag8, tag9, tag10, tag11, tag12, tag13;
    Motion801541F8 m;
    V_fn_801539C8_arg0 *o = arg0;

    arg.p = (Obj80403420 *)arg1;
    player.p = (Obj80403420 *)lbl_8056FFBC->f68;
    level.value = fn_801BEBE8(player.p);
    fn_80154FC4(arg0);
    for (n = 0; n < 100; n++) {
        o->list[n] = (Obj80403420 *)1; /* dead store: the remainder's zero is created after the index (target order) */
        o->list[n] = 0;
    }
    o->f344 = o->f194;
    o->f1A0 = o->f194 + 1;
    for (i = 0; i < o->f194; i++) {
        obj = o->f198_o[i];
        if (obj != player.p && level.value <= obj->f98) {
            o->f344 = i;
            break;
        }
    }
    for (i = 0, j = 0; i < o->f1A0; i++) {
        if (i != o->f344) { o->list[i] = o->f198_o[j]; ++j; }
        else o->list[i] = player.p;
    }
    fn_8014B810(arg0, o->f1A0 * 6 + 5, fn_80166244(0), 2);
    fn_80154EF4(arg0);
    fn_8014BEA0(arg0);
    fn_8000ECA8("[SLG][SlgArmsInfoActionOrder] m_uUnitNum = %d, m_uTurnOrderNext = %d", o->f1A0, o->f344);
    sel = o->f344 * 6 + 5;
    o->f334_o = (Obj80403420 **)fn_8000D7B8(o->f1A0 * 4);
    for (i = 0; i < o->f1A0; i++) {
        o->f334_o[i] = fn_80163DF0(o->list[i], 0x29);
    }
    for (i = 0; i < o->f1A0; i++) {
        u32 id = o->list[i]->f90;
        if (id == arg.p->f90) {
            o->f338 = i;
            o->f33C = fn_80381588(i);
            break;
        }
    }
    x = fn_80372FDC();
    y = (x * lbl_80572FA8 - lbl_80572FAC) - lbl_80572FB0 - lbl_80572FB4 * o->f33C;
    x = fn_80372FDC();
    m.a = lbl_80572F98;
    m.type = 1;
    m.x = x;
    m.y = y;
    m.b = lbl_80572FBC;
    m.c = lbl_80572F98;
    fn_8037EDD0(&o->f60[0]->f16C, &m, 0x18);
    for (i = 0; i < o->f1A0; i++) {
        if (i != o->f338 && i != o->f344) {
            obj = (Obj80403420 *)o->f334_o[i];
            if (obj) obj->f74 = lbl_8056F4E8;
        }
    }
    grp = 0;
    n = 0;
 for (i = 0; i < o->f64; i++) {
        switch (i) {
        case 0:
            fn_80165394(o->f60[i], 0, 0, -1, lbl_80572F98, lbl_80572F98);
            break;
        case 1:
            fn_80165394(o->f60[i], 3, 0, -1, lbl_80572F98, lbl_80572F98);
            break;
        case 2:
        case 3:
            fn_80165394(o->f60[i], 7, 0, -1, lbl_80572F98, lbl_80572F98);
            break;
        case 4:
            fn_80165394(o->f60[i], 8, 0, -1, lbl_80572F98, lbl_80572F98);
            o->f60[i]->f128 |= 0x4000;
            break;
        default:
            if ((i - 5) % 6 == 0) {
                if (grp != o->f338) {
                    obj = (Obj80403420 *)o->f60[i];
                    fn_800B8A9C(obj, 2);
                    fn_80165600(obj, 2, obj->f124);
                    obj->f13C = (obj->f13C | 1) & ~2;
                } else {
                    fn_80165394(o->f60[i], 1, 0, -1, lbl_80572F98, lbl_80572F98);
                }
                if (grp != o->f344) {
                    n++;
                    d = (u32)n % 10;
                    fn_80165394(o->f60[i + 1], (u32)(n - d) / 10 + 0xC, 0, -1, lbl_80572F98, lbl_80572F98);
                    fn_80165394(o->f60[i + 2], d + 0xC, 0, -1, lbl_80572F98, lbl_80572F98);
                    fn_80165394(o->f60[i + 3], 0x16, 0, -1, lbl_80572F98, lbl_80572F98);
                    d = o->f194 % 10;
                    fn_80165394(o->f60[i + 4], (o->f194 - d) / 10 + 0xC, 0, -1, lbl_80572F98, lbl_80572F98);
                    fn_80165394(o->f60[i + 5], d + 0xC, 0, -1, lbl_80572F98, lbl_80572F98);
                    if (i == 5) {
                        o->f60[i + 1]->f74 = lbl_8056F4EC;
                        o->f60[i + 2]->f74 = lbl_8056F4F0;
                        o->f60[i + 3]->f74 = lbl_8056F4F4;
                        o->f60[i + 4]->f74 = lbl_8056F4F8;
                        o->f60[i + 5]->f74 = lbl_8056F4FC;
                    }
                } else {
                    o->f340 = i + 1;
                    fn_80165394(o->f60[i + 1], 0xB, 0, -1, lbl_80572F98, lbl_80572F98);
                    o->f60[i + 1]->f128 |= 0x4000;
                    if (o->f60[i + 2]) { delete (Obj803DFE00V *)o->f60[i + 2]; o->f60[i + 2] = 0; }
                    if (o->f60[i + 3]) { delete (Obj803DFE00V *)o->f60[i + 3]; o->f60[i + 3] = 0; }
                    if (o->f60[i + 4]) { delete (Obj803DFE00V *)o->f60[i + 4]; o->f60[i + 4] = 0; }
                    if (o->f60[i + 5]) { delete (Obj803DFE00V *)o->f60[i + 5]; o->f60[i + 5] = 0; }
                }
                grp++;
            }
            break;
        }
    }
    fA = lbl_80572FE4;
    fB = lbl_80572FDC;
    fC = lbl_80572FE0;
    fD = lbl_80572FD8;
    group = 0;
    k = 0;
    for (idx = 0; idx < o->f64; idx++) {
        arrays.p = o->f60;
        if (arrays.p[idx] == 0 || idx == 0) continue;
        switch (idx) {
        case 1:
            d = o->f194 * 6 + 5;
            tag1 = 0x534C5442;
            key = __lwbrx(&tag1, 0);
            j = d * 4;
            obj = (Obj80403420 *)(*(void **)((u8 *)arrays.p + j));
            res = ((TagObj *)obj)->find(key);
            fn_80164F2C(*(void **)((u8 *)arrays.p + j), arrays.p[idx], res);
            break;
        case 2:
            tag2 = 0x534C5443;
            key = __lwbrx(&tag2, 0);
            obj = (Obj80403420 *)arrays.p[5];
            res = ((TagObj *)obj)->find(key);
            fn_80164F2C(arrays.p[5], arrays.p[idx], res);
            obj = (Obj80403420 *)o->f60[idx];
            obj->f1E8 = fD;
            obj->f1EC = fB;
            break;
        case 4:
            tag3 = 0x534C5443;
            key = __lwbrx(&tag3, 0);
            obj = (Obj80403420 *)(arrays.p[(s32)(o->f338 * 6) + 5]);
            res = ((TagObj *)obj)->find(key);
            fn_80164F2C(arrays.p[(s32)(o->f338 * 6) + 5], arrays.p[idx], res);
            obj = (Obj80403420 *)o->f60[idx];
            obj->f1E8 = fC;
            obj->f1EC = fB;
            break;
        case 3:
            tag4 = 0x534C5443;
            key = __lwbrx(&tag4, 0);
            obj = (Obj80403420 *)((*(Obj80403420 ** const *)&o->f60)[sel]);
            res = ((TagObj *)obj)->find(key);
            fn_80164F2C(obj, o->f60[idx], res);
            obj = (Obj80403420 *)o->f60[idx];
            obj->f1E8 = fA;
            obj->f1EC = fB;
            break;
        default:
            if ((idx - 5) % 6 != 0) break;
            if (idx == 5) {
                tag5 = 0x534C5441;
                key = __lwbrx(&tag5, 0);
                obj = (Obj80403420 *)arrays.p[0];
                res = ((TagObj *)obj)->find(key);
                fn_80164F2C(arrays.p[0], arrays.p[idx], res);
            } else {
                tag6 = 0x534C5442;
                key = __lwbrx(&tag6, 0);
                j = (idx - 6) * 4;
                obj = (Obj80403420 *)(*(void **)((u8 *)arrays.p + j));
                res = ((TagObj *)obj)->find(key);
                fn_80164F2C(*(void **)((u8 *)arrays.p + j), arrays.p[idx], res);
            }
            if (o->f334_o[k]) {
                tag7 = 0x534C5443;
                key = __lwbrx(&tag7, 0);
                obj = (Obj80403420 *)o->f60[idx];
                res = ((TagObj *)obj)->find(key);
                fn_80164F2C(o->f60[idx], o->f334_o[k], res);
            }
            k++;
            if (group != o->f344) {
                tag8 = 0x534C5444;
                key = __lwbrx(&tag8, 0);
                arrays.p = o->f60 + idx;
                res = ((TagObj *)arrays.p[0])->find(key);
                fn_80164F2C(arrays.p[0], arrays.p[1], res);
                tag9 = 0x534C5445;
                key = __lwbrx(&tag9, 0);
                arrays.p = o->f60 + idx;
                res = ((TagObj *)arrays.p[0])->find(key);
                fn_80164F2C(arrays.p[0], arrays.p[2], res);
                tag10 = 0x534C5446;
                key = __lwbrx(&tag10, 0);
                arrays.p = o->f60 + idx;
                res = ((TagObj *)arrays.p[0])->find(key);
                fn_80164F2C(arrays.p[0], arrays.p[3], res);
                tag11 = 0x534C5447;
                key = __lwbrx(&tag11, 0);
                arrays.p = o->f60 + idx;
                res = ((TagObj *)arrays.p[0])->find(key);
                fn_80164F2C(arrays.p[0], arrays.p[4], res);
                tag12 = 0x534C5448;
                key = __lwbrx(&tag12, 0);
                arrays.p = o->f60 + idx;
                res = ((TagObj *)arrays.p[0])->find(key);
                fn_80164F2C(arrays.p[0], arrays.p[5], res);
            } else {
                tag13 = 0x534C5444;
                key = __lwbrx(&tag13, 0);
                arrays.p = o->f60 + idx;
                res = ((TagObj *)arrays.p[0])->find(key);
                fn_80164F2C(arrays.p[0], arrays.p[1], res);
            }
            group++;
            break;
        }
    }
}

void fn_80154E14(V_fn_801539C8_arg0 *arg0) {
    typedef struct Motion80154E14 {
        s32 type;
        f32 a;
        f32 b;
        f32 c;
        f32 x;
        f32 y;
    } Motion80154E14;
    f32 fn_80372FDC(void);
    M2C_UNK fn_8037EDD0(void *, void *, s32);
    extern const f32 lbl_80572F98;
    extern const f32 lbl_80572FB0;
    extern const f32 lbl_80572FB4;
    extern const f32 lbl_80572FBC;
    extern const f32 lbl_80572FE0;
    extern const f32 lbl_80572FE8;
    Motion80154E14 first;
    Motion80154E14 second;
    Obj80403420 *obj;
    f32 y;
    f32 x;

    y = lbl_80572FE8 + fn_80372FDC();
    obj = arg0->f60[0];
    x = obj->f9C;
    first.a = lbl_80572F98;
    first.type = 1;
    first.x = x;
    first.y = y;
    first.b = lbl_80572FBC;
    first.c = lbl_80572F98;
    fn_8037EDD0(&obj->f16C, &first, 0x18);
    y = lbl_80572FE8 + fn_80372FDC();
    obj = arg0->f60[4];
    x = obj->f9C;
    y = lbl_80572FB4 * arg0->f33C + (lbl_80572FB0 + (lbl_80572FE0 + y));
    second.a = lbl_80572F98;
    second.type = 1;
    second.x = x;
    second.y = y;
    second.b = lbl_80572FBC;
    second.c = lbl_80572F98;
    fn_8037EDD0(&obj->f16C, &second, 0x18);
}

extern const f32 lbl_80572F98;
extern const f32 lbl_80572FB4;
void fn_80154EF4(V_fn_801539C8_arg0 *arg0) {
    Obj80403420 *obj;
    s32 type;
    s32 off;
    s32 i;

    for (i = 0, off = 0; i < arg0->f64; i++, off += 4) {
        switch (i) {
        case 0:
        case 1:
            type = 0x28;
            break;
        case 2:
        case 3:
            type = 0x2A;
            break;
        case 4:
            type = 0x2B;
            break;
        default:
            type = (i - 5) % 6 == 0 ? 0x28 : 0x29;
            obj = *(Obj80403420 **)((u8 *)arg0->f60 + off);
            obj->f1F0 = lbl_80572FB4;
            obj->f1F4 = lbl_80572F98;
            obj->f13C |= 0x20;
            break;
        }
        arg0->f60[i]->fE8 = type;
        arg0->f60[i]->fF0 |= 0x1000;
    }
}

#pragma push
void fn_80154FC4(V_fn_801539C8_arg0 *arg0) {
    s32 zero;
    u32 i;

    zero = 0;
    if ((Obj803DFE00V * *)arg0->f334 != NULL) {
        for (i = 0; i < arg0->f1A0; i++) {
            if (((Obj803DFE00V * *)arg0->f334)[i] != NULL) {
                delete ((Obj803DFE00V * *)arg0->f334)[i];
                arg0->f334[i] = zero;
            }
        }
    }
    if (arg0->f334 != NULL) {
        fn_8000D82C(arg0->f334);
        arg0->f334_1 = NULL;
    }
    arg0->f1A0 = 0;
}
#pragma pop

void fn_80155084(V_fn_801539C8_arg0 *arg0) {
    M2C_UNK fn_80164FE4(Obj80403420 *, Obj80403420 *);
    s32 off;
    s32 i;
    Obj80403420 **base;
    Obj80403420 *val;

    for (off = 0, i = 0; i < arg0->f64; off += 4, i++) {
        base = arg0->f60;
        val = base[i];
        if (val != 0) {
            fn_80164FE4(val, base[4]);
        }
    }
}

void fn_801550F4(s32 arg0, s32 arg1) {
    M2C_UNK fn_80153940(V_fn_801539C8_arg0 *, s32);
    fn_80153940((V_fn_801539C8_arg0 *)(arg0 - 0x34), arg1);
}

/* data (moved from auto_data/data_80402370.c) */
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
extern void fn_8019A3D0();
extern void fn_800F0240();
void *lbl_80402370[20] = {
    0, 0, &fn_80153940, &fn_803ABC60,
    &fn_803ABC64, &fn_801539C8, &fn_80153D60, &fn_80153D84,
    &fn_80153E1C, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8, 0, 0,
    &fn_801550F4, &fn_8019A3D0, &fn_800F0240, 0
};

/* data (moved from auto_data/sdata2_80572F98.c) */
extern const f32 lbl_80572F98 = 0.0f;
extern const f32 lbl_80572F9C = 8.0f;
extern const f32 lbl_80572FA0 = 272.0f;
extern const f32 lbl_80572FA4 = 290.0f;
extern const f32 lbl_80572FA8 = 0.5f;
extern const f32 lbl_80572FAC = 46.5f;
extern const f32 lbl_80572FB0 = 18.0f;
extern const f32 lbl_80572FB4 = 93.0f;
extern const f32 lbl_80572FB8 = 36.0f;
extern const f32 lbl_80572FBC = 0.25f;
extern const f32 lbl_80572FC0 = 4.0f;
extern const f32 lbl_80572FC4 = 10.0f;
extern const f32 lbl_80572FC8 = 155.0f;
extern const f32 lbl_80572FCC = 100.0f;
extern const f32 lbl_80572FD0 = 255.0f;
extern const f32 lbl_80572FD4 = 5.0f;
extern const f32 lbl_80572FD8 = -7.0f;
extern const f32 lbl_80572FDC = -22.0f;
extern const f32 lbl_80572FE0 = -8.0f;
extern const f32 lbl_80572FE4 = -6.0f;
extern const f32 lbl_80572FE8 = 30.0f;

s32 lbl_8056F4E0 = -10197916;
s32 lbl_8056F4E4 = -1;
s32 lbl_8056F4E8 = -10197916;
s32 lbl_8056F4EC = -4919041;
s32 lbl_8056F4F0 = -4919041;
s32 lbl_8056F4F4 = -4919041;
s32 lbl_8056F4F8 = -4919041;
s32 lbl_8056F4FC = -4919041;

} /* extern "C" */
