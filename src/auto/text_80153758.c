/* Functions from 0x80153758 to 0x801550FC, a part of text_80153758.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#pragma readonly_strings on
#pragma pool_strings on
static inline s32 ActorStateBlocked(void *self) {
    if (M2C_FIELD(self, u32 *, 4) & 0x40000000) return 1;
    if (M2C_FIELD(self, s32 *, 0x4C) == 8) return 1;
    return 0;
}
typedef struct Vec4_801552D0 { f32 x, y, z, w; } Vec4_801552D0;

typedef struct Motion80156A84 {
    s32 type;
    f32 a,b,c,x,y;
} Motion80156A84;

extern const f32 lbl_80572FF0;

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct DelObj : ObjBase {
    virtual ~DelObj();
};
struct OwnerObj {
    u8 pad0[0x194];
    DelObj *list194[7];
    u8 pad1[0x1D4 - 0x1B0];
    DelObj *list1D4[6];
};
static inline void DeleteSlot55A90(DelObj **slot) { if (*slot) { delete *slot; *slot = 0; } }
static inline void DeleteOwnerSlot55A90(OwnerObj *owner) { if (owner->list1D4[0]) { delete owner->list1D4[0]; owner->list1D4[0] = 0; } }
extern "C" void fn_8000D82C(void *);
extern "C" void fn_801559E4(void *arg0);
extern "C" void fn_80155DF0(void *arg0);
extern "C" void fn_80156BDC(void *arg0);
extern "C" M2C_UNK fn_8000ECA8(const char *, ...);
extern "C" M2C_UNK fn_8014B6A0(void);
extern "C" M2C_UNK fn_80164E5C(s32);
struct TagObj : ObjBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void *find(u32);
};
#pragma cplusplus off

extern const char lbl_803C01DC[];

extern const f32 lbl_80573008;
static inline f32 GaugeRatio801566A4(s16 *p, f32 hi, f32 lo) {
    f32 fn_80381560(s32);
    s32 maximum = p[0];
    f32 ratio;
    if (maximum <= 0) {
        ratio = lbl_80573008;
    } else {
        s32 current = p[1];
        f32 denom = fn_80381560(maximum);
        ratio = fn_80381560(current) / denom;
        if (ratio > hi) ratio = hi;
        if (ratio < lo) ratio = lo;
    }
    return ratio;
}


void fn_80153758(s32 arg0);

void fn_80153760(s32 arg0);

#pragma function_align 4
void *fn_80153768(void *arg0, s32 arg1, s32 arg2, u32 *arg3, u32 arg4, u32 arg5) {
    M2C_UNK fn_8014B41C(void *,s32,s32,s32);
    
    extern void *lbl_80402370[];
    extern const f32 lbl_80572F98;
    s32 i;
    u32 j;
    fn_8014B41C(arg0,arg1,arg2,(s32)arg3);
    M2C_FIELD(arg0,void **,0x10)=((u8 *)lbl_80402370);
    M2C_FIELD(arg0,void **,0x34)=((u8 *)lbl_80402370)+0x38;
    M2C_FIELD(arg0,u32 *,0)=0x41494153;
    M2C_FIELD(arg0,s32 *,0x4C)=0;
    M2C_FIELD(arg0,u32 **,0x198)=arg3;
    M2C_FIELD(arg0,u32 *,0x194)=arg4;
    M2C_FIELD(arg0,u32 *,0x19C)=arg5;
    M2C_FIELD(arg0,s32 *,0x1A0)=0;
    for(i=0;i<100;i++) M2C_FIELD((u8 *)arg0+i*4,s32 *,0x1A4)=0;
    M2C_FIELD(arg0,s32 *,0x334)=0;
    M2C_FIELD(arg0,s32 *,0x338)=0;
    M2C_FIELD(arg0,f32 *,0x33C)=lbl_80572F98;
    M2C_FIELD(arg0,s32 *,0x344)=0;
    M2C_FIELD(arg0,s32 *,0x340)=0;
    for(j=0;j<arg4;j++,arg3++) { if(*arg3==arg5) break; }
    M2C_FIELD(arg0,u32 *,4)&=0xEFFFFFFF;
    fn_8000ECA8("[SLG][SlgArmsInfoActionOrder] Initialized.");
    return arg0;
}
#pragma push
#pragma auto_inline off
M2C_UNK fn_80153940(s32 arg0, s32 arg1) {
    void fn_80154FC4(void *);
    M2C_UNK fn_8014B4FC(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern void *lbl_80402370[];

    if (arg0 != 0) {
        M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80402370);
        M2C_FIELD(arg0, void **, 0x34) = ((u8 *)lbl_80402370) + 0x38;
        fn_80154FC4((void *) arg0);
        fn_8000ECA8("[SLG][SlgArmsInfoActionOrder] Released.");
        fn_8014B4FC((void *) arg0, 0);
        if (arg1 > 0) {
            fn_80017884((void *) arg0);
        }
    }
    return arg0;
}

void fn_801539C8(void *arg0) {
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
    void fn_801541F8(void *, s32);
    void fn_80155084(void *);
    void fn_80154E14(void *);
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
    void *obj;
    void *first;
    void *last;
    void *res;
    f32 y;
    f32 x;
    u32 flag;
    u32 key;
    s32 v;
    s32 idx;

    if ((M2C_FIELD(arg0, u32 *, 4) & 0x40000000) || M2C_FIELD(arg0, volatile s32 *, 0x4C) == 8) {
        return;
    }
    switch (flag = 0, M2C_FIELD(arg0, s32 *, 0x4C)) {
    case 0:
        if (!fn_801661D0(0)) break;
        fn_801541F8(arg0, M2C_FIELD(arg0, s32 *, 0x19C));
        M2C_FIELD(arg0, s32 *, 0x4C) = 1;
        M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572F9C;
        M2C_FIELD(arg0, u32 *, 4) |= 0x10000000;
        break;
    case 2:
        flag |= 1;
        break;
    case 1:
    case 3:
        flag |= 1;
        if (!fn_8014BFF0(arg0)) break;
        fn_80155084(arg0);
        if (M2C_FIELD(arg0, s32 *, 0x4C) == 3) {
            obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x10);
            M2C_FIELD(obj, f32 *, 0x9C) = lbl_80572FA0;
            M2C_FIELD(obj, u32 *, 0xF0) |= 0x80000000;
            obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x10);
            M2C_FIELD(obj, f32 *, 0xA0) = lbl_80572FA4;
            M2C_FIELD(obj, u32 *, 0xF0) |= 0x80000000;
        }
        M2C_FIELD(arg0, s32 *, 0x4C) = 2;
        break;
    case 4:
    case 5:
        flag |= 1;
        if (!fn_8014BFF0(arg0)) break;
        fn_80155084(arg0);
        idx = (M2C_FIELD(arg0, s32 *, 0x1A0) - 1) * 6 + 5;
        first = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x14);
        last = *(void **)(M2C_FIELD(arg0, u8 **, 0x60) + idx * 4);
        if (M2C_FIELD(arg0, s32 *, 0x4C) == 4) {
            tagA = 0x534C5443;
            key = __lwbrx(&tagA, 0);
#pragma cplusplus on
            res = ((TagObj *)last)->find(key);
#pragma cplusplus reset
            fn_80164F2C(last, M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x10), res);
            y = fn_80372FDC();
            y = (y * lbl_80572FA8 - lbl_80572FAC) - lbl_80572FB0 - lbl_80572FB4 * M2C_FIELD(arg0, f32 *, 0x33C);
            x = -(lbl_80572FB4 * fn_80381588(M2C_FIELD(arg0, s32 *, 0x1A0)) + lbl_80572FB8);
            m.a = lbl_80572F98;
            m.type = 1;
            m.x = x;
            m.y = y;
            m.b = lbl_80572FBC;
            m.c = lbl_80572F98;
        } else {
            tagB = 0x534C5443;
            key = __lwbrx(&tagB, 0);
#pragma cplusplus on
            res = ((TagObj *)first)->find(key);
#pragma cplusplus reset
            fn_80164F2C(first, M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x10), res);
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
        fn_8037EDD0((u8 *)M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0) + 0x16C, &m, 0x18);
        M2C_FIELD(arg0, s32 *, 0x4C) = 1;
        M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572FC0;
        break;
    case 6:
        if (M2C_FIELD(arg0, u32 *, 4) & 0x10000000) fn_80154E14(arg0);
        M2C_FIELD(arg0, s32 *, 0x4C) = 7;
        M2C_FIELD(arg0, f32 *, 0x54) = lbl_80572FC4;
        break;
    case 7:
        if (fn_8014BFF0(arg0)) M2C_FIELD(arg0, s32 *, 0x4C) = 8;
        break;
    }
    if ((flag & 1) && M2C_FIELD(arg0, void **, 0x60) &&
        M2C_FIELD(arg0, void ***, 0x60)[M2C_FIELD(arg0, s32 *, 0x340)] &&
        M2C_FIELD(arg0, void ***, 0x334) &&
        M2C_FIELD(arg0, void ***, 0x334)[M2C_FIELD(arg0, s32 *, 0x344)]) {
        obj = fn_800B8BF4(M2C_FIELD(arg0, void ***, 0x60)[M2C_FIELD(arg0, s32 *, 0x340)], 3);
        v = __cvt_fp2unsigned(lbl_80572FCC * (fn_80381588(M2C_FIELD(obj, u32 *, 0x90) >> 24) / lbl_80572FD0) + lbl_80572FC8);
        M2C_FIELD(M2C_FIELD(arg0, void ***, 0x334)[M2C_FIELD(arg0, s32 *, 0x344)], u32 *, 0x74) =
            0xFF000000 | ((u8)v << 16) | ((u8)v << 8) | (u8)v;
    }
}

#pragma pop

void fn_80153D60(void *arg0) {
void fn_8014B5B4(void *);
if ((M2C_FIELD(arg0,u32 *,4)&0x40000000) || M2C_FIELD(arg0,s32 *,0x4c)==8) return;
fn_8014B5B4(arg0);
}

#pragma global_optimizer on
void fn_80153D84(void *arg0) {
    s32 off;
    u32 i;
    if ((M2C_FIELD(arg0, u32 *, 4) & 0x40000000) || M2C_FIELD(arg0, s32 *, 0x4C) == 8 || M2C_FIELD(arg0, volatile s32 *, 0x4C) == 0) return;
    fn_8014B6A0();
    for (i = 0, off = 0; i < M2C_FIELD(arg0, u32 *, 0x1A0); off += 4, i++) {
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x334) + off, s32 *, 0) != 0) {
            fn_80164E5C(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x334) + off, s32 *, 0));
        }
    }
}
#pragma global_optimizer reset

#pragma global_optimizer off
void fn_80153E1C(void *arg0) {
M2C_UNK fn_8014B7F0();
if ((M2C_FIELD(arg0,u32 *,4)&0x40000000) || M2C_FIELD(arg0,s32 *,0x4c)==8 || M2C_FIELD(arg0,volatile s32 *,0x4c)==0) return;
fn_8014B7F0();
}

#pragma global_optimizer off
void fn_80153E4C(void *arg0,s32 arg1){
void fn_80154E14(void*);void fn_80155084(void*);
void fn_80165394(void*,s32,s32,s32,f32,f32);
void fn_801654C8(void*,s32,s32,f32,f32,f32);
void fn_80165530(void*,s32*,s32);
f32 fn_80372FDC(void);f32 fn_80381588(s32);M2C_UNK fn_8037EDD0(void*,void*,s32);
extern s32 lbl_8056F4E0,lbl_8056F4E4;
extern const f32 lbl_80572F98; extern const f32 lbl_80572FA0; extern const f32 lbl_80572FA4; extern const f32 lbl_80572FA8; extern const f32 lbl_80572FAC; extern const f32 lbl_80572FB0; extern const f32 lbl_80572FB4; extern const f32 lbl_80572FB8; extern const f32 lbl_80572FBC; extern const f32 lbl_80572FC0; extern const f32 lbl_80572FD4;
Motion80156A84 first,second,third;s32 commands[2];
u32 next,current,old,flags;void *obj;f32 y,x,t,position,offset,x3;
current=M2C_FIELD(arg0,u32*,0x338);next=current;
if(arg1>0){next=current+1;if(M2C_FIELD(arg0,u32*,0x1A0)<=next)next=0;}
else if(arg1<0){if(current)next=current-1;else next=M2C_FIELD(arg0,u32*,0x1A0)-1;}
if(current==next)return;
if(current>next){commands[0]=10;commands[1]=8;}else{commands[0]=9;commands[1]=8;}
fn_80165530(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,16),commands,2);
M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,16),f32*,0x124)=lbl_80572FD4;
obj=M2C_FIELD(arg0,void***,0x334)[M2C_FIELD(arg0,u32*,0x338)];
if(obj)M2C_FIELD(obj,s32*,0x74)=lbl_8056F4E0;
obj=M2C_FIELD(arg0,void***,0x334)[next];if(obj)M2C_FIELD(obj,s32*,0x74)=lbl_8056F4E4;
fn_8000ECA8("[SLG][SlgArmsInfoActionOrder] CharChange() old = %d, new = %d",M2C_FIELD(arg0,u32*,0x338),next);
old=M2C_FIELD(arg0,u32*,0x338);
if(old==0 && next==M2C_FIELD(arg0,u32*,0x1A0)-1){
fn_801654C8(M2C_FIELD(arg0,void***,0x60)[old*6+5],2,0,lbl_80572FC0,lbl_80572F98,lbl_80572F98);
fn_80154E14(arg0);M2C_FIELD(arg0,s32*,0x4C)=4;M2C_FIELD(arg0,f32*,0x54)=lbl_80572FC0;
}else if(old==M2C_FIELD(arg0,u32*,0x1A0)-1 && next==0){
fn_801654C8(M2C_FIELD(arg0,void***,0x60)[old*6+5],2,0,lbl_80572FC0,lbl_80572F98,lbl_80572F98);
t=fn_80381588(M2C_FIELD(arg0,u32*,0x1A0));
obj=M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,0);
x=M2C_FIELD(obj,f32*,0x9C);position=-(lbl_80572FB4*t+lbl_80572FB8);
first.a=lbl_80572F98;first.type=1;first.x=x;first.y=position;first.b=lbl_80572FBC;first.c=lbl_80572F98;
fn_8037EDD0((u8*)obj+0x16C,&first,0x18);
t=lbl_80572FB4*fn_80381588(M2C_FIELD(arg0,u32*,0x1A0)-1)+(lbl_80572FB0+position);
obj=M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,16);x=M2C_FIELD(obj,f32*,0x9C);

second.a=lbl_80572F98;second.type=1;second.x=x;second.y=t;second.b=lbl_80572FBC;second.c=lbl_80572F98;
fn_8037EDD0((u8*)obj+0x16C,&second,0x18);
M2C_FIELD(arg0,s32*,0x4C)=5;M2C_FIELD(arg0,f32*,0x54)=lbl_80572FC0;
}else{
fn_80165394(M2C_FIELD(arg0,void***,0x60)[old*6+5],2,0,-1,lbl_80572F98,lbl_80572F98);
fn_80155084(arg0);
obj=M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,16);
M2C_FIELD(obj,f32*,0x9C)=lbl_80572FA0;flags=M2C_FIELD(obj,u32*,0xF0);M2C_FIELD(obj,f32*,0xA0)=lbl_80572FA4;M2C_FIELD(obj,u32*,0xF0)=flags|0x80000000;
t=fn_80372FDC();position=(t*lbl_80572FA8-lbl_80572FAC)-lbl_80572FB0;
t=fn_80381588(next);obj=M2C_FIELD(M2C_FIELD(arg0,void**,0x60),void**,0);
y=position-lbl_80572FB4*t;x3=M2C_FIELD(obj,f32*,0x9C);
third.a=lbl_80572F98;third.type=1;third.x=x3;third.y=y;third.b=lbl_80572FBC;third.c=lbl_80572F98;
fn_8037EDD0((u8*)obj+0x16C,&third,0x18);
M2C_FIELD(arg0,s32*,0x4C)=3;M2C_FIELD(arg0,f32*,0x54)=lbl_80572FC0;
}
fn_80165394(M2C_FIELD(arg0,void***,0x60)[next*6+5],1,0,-1,lbl_80572F98,lbl_80572F98);
M2C_FIELD(arg0,u32*,0x338)=next;M2C_FIELD(arg0,f32*,0x33C)=fn_80381588(next);
}
#pragma global_optimizer reset

#pragma global_optimizer on
#pragma opt_common_subs off
void fn_801541F8(void *arg0, s32 arg1) {
    typedef struct Motion801541F8 {
        s32 type;
        f32 a;
        f32 b;
        f32 c;
        f32 x;
        f32 y;
    } Motion801541F8;
    typedef struct Party801541F8 {
        u8 pad0[0x60];
        void **parts;
        u32 numParts;
        u8 pad1[0x194 - 0x68];
        u32 count;
        void **members;
        u32 pad19C;
        u32 total;
        void *list[100];
        void **icons;
        u32 mine;
        f32 rate;
        s32 sel340;
        u32 pos;
    } Party801541F8;
    s32 fn_801BEBE8(void *);
    void fn_80154FC4(void *);
    void fn_80154EF4(void *);
    M2C_UNK fn_8014BEA0(void *);
    M2C_UNK fn_8014B810(void *, s32, void *, s32);
    void *fn_80166244(s32);
    void *fn_8000D7B8(s32);
    void *fn_80163DF0(void *, s32);
    f32 fn_80381588(s32);
    f32 fn_80372FDC(void);
    M2C_UNK fn_8037EDD0(void *, void *, s32);
    M2C_UNK fn_80164F2C(void *, void *, void *);
    void fn_80165394(void *, s32, s32, s32, f32, f32);
    M2C_UNK fn_800B8A9C(void *, s32);
    M2C_UNK fn_80165600(void *, s32, f32);
    extern void *lbl_8056FFBC;
    extern const f32 lbl_80572F98; extern const f32 lbl_80572FA8; extern const f32 lbl_80572FAC; extern const f32 lbl_80572FB0; extern const f32 lbl_80572FB4; extern const f32 lbl_80572FBC;
    extern const f32 lbl_80572FD8; extern const f32 lbl_80572FDC; extern const f32 lbl_80572FE0; extern const f32 lbl_80572FE4;
    extern s32 lbl_8056F4E8, lbl_8056F4EC, lbl_8056F4F0, lbl_8056F4F4, lbl_8056F4F8, lbl_8056F4FC;
    f32 fB, fA, fC, fD;
    f32 y, x;
    u32 idx;
    u32 key;
    void *res;
    void *obj;
    struct { void **p; } arrays;
    s32 sel, d;
    s32 n;
    u32 j, i, grp, k, group;
    struct { void *p; } player;
    struct { s32 value; } level;
    struct { void *p; } arg;
    u32 tag1, tag2, tag3, tag4, tag5, tag6, tag7, tag8, tag9, tag10, tag11, tag12, tag13;
    Motion801541F8 m;
    Party801541F8 *o = (Party801541F8 *)arg0;

    arg.p = (void *)arg1;
    player.p = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    level.value = fn_801BEBE8(player.p);
    fn_80154FC4(arg0);
    for (n = 0; n < 100; n++) {
        o->list[n] = (void *)1; /* dead store: the remainder's zero is created after the index (target order) */
        o->list[n] = 0;
    }
    o->pos = o->count;
    o->total = o->count + 1;
    for (i = 0, j = 0; i < o->count; j += 4, i++) {
        obj = *(void **)((u8 *)o->members + j);
        if (obj != player.p && level.value <= M2C_FIELD(obj, s32 *, 0x98)) {
            o->pos = i;
            break;
        }
    }
    for (i = 0, j = 0; i < o->total; i++) {
        if (i != o->pos) { o->list[i] = o->members[j]; ++j; }
        else o->list[i] = player.p;
    }
    fn_8014B810(arg0, o->total * 6 + 5, fn_80166244(0), 2);
    fn_80154EF4(arg0);
    fn_8014BEA0(arg0);
    fn_8000ECA8("[SLG][SlgArmsInfoActionOrder] m_uUnitNum = %d, m_uTurnOrderNext = %d", o->total, o->pos);
    sel = o->pos * 6 + 5;
    o->icons = fn_8000D7B8(o->total * 4);
    for (i = 0; i < o->total; i++) {
        o->icons[i] = fn_80163DF0(o->list[i], 0x29);
    }
    for (i = 0; i < o->total; i++) {
        u32 id = M2C_FIELD(o->list[i], u32 *, 0x90);
        if (id == M2C_FIELD(arg.p, u32 *, 0x90)) {
            o->mine = i;
            o->rate = fn_80381588(i);
            break;
        }
    }
    x = fn_80372FDC();
    y = (x * lbl_80572FA8 - lbl_80572FAC) - lbl_80572FB0 - lbl_80572FB4 * o->rate;
    x = fn_80372FDC();
    m.a = lbl_80572F98;
    m.type = 1;
    m.x = x;
    m.y = y;
    m.b = lbl_80572FBC;
    m.c = lbl_80572F98;
    fn_8037EDD0((u8 *)o->parts[0] + 0x16C, &m, 0x18);
    for (i = 0; i < o->total; i++) {
        if (i != o->mine && i != o->pos) {
            obj = o->icons[i];
            if (obj) M2C_FIELD(obj, s32 *, 0x74) = lbl_8056F4E8;
        }
    }
    grp = 0;
    n = 0;
 for (i = 0; i < o->numParts; i++) {
        switch (i) {
        case 0:
            fn_80165394(o->parts[i], 0, 0, -1, lbl_80572F98, lbl_80572F98);
            break;
        case 1:
            fn_80165394(o->parts[i], 3, 0, -1, lbl_80572F98, lbl_80572F98);
            break;
        case 2:
        case 3:
            fn_80165394(o->parts[i], 7, 0, -1, lbl_80572F98, lbl_80572F98);
            break;
        case 4:
            fn_80165394(o->parts[i], 8, 0, -1, lbl_80572F98, lbl_80572F98);
            M2C_FIELD(o->parts[i], u16 *, 0x128) |= 0x4000;
            break;
        default:
            if ((i - 5) % 6 == 0) {
                if (grp != o->mine) {
                    obj = o->parts[i];
                    fn_800B8A9C(obj, 2);
                    fn_80165600(obj, 2, M2C_FIELD(obj, f32 *, 0x124));
                    M2C_FIELD(obj, u32 *, 0x13C) = (M2C_FIELD(obj, u32 *, 0x13C) | 1) & ~2;
                } else {
                    fn_80165394(o->parts[i], 1, 0, -1, lbl_80572F98, lbl_80572F98);
                }
                if (grp != o->pos) {
                    n++;
                    d = (u32)n % 10;
                    fn_80165394(o->parts[i + 1], (u32)(n - d) / 10 + 0xC, 0, -1, lbl_80572F98, lbl_80572F98);
                    fn_80165394(o->parts[i + 2], d + 0xC, 0, -1, lbl_80572F98, lbl_80572F98);
                    fn_80165394(o->parts[i + 3], 0x16, 0, -1, lbl_80572F98, lbl_80572F98);
                    d = o->count % 10;
                    fn_80165394(o->parts[i + 4], (o->count - d) / 10 + 0xC, 0, -1, lbl_80572F98, lbl_80572F98);
                    fn_80165394(o->parts[i + 5], d + 0xC, 0, -1, lbl_80572F98, lbl_80572F98);
                    if (i == 5) {
                        M2C_FIELD(o->parts[i + 1], s32 *, 0x74) = lbl_8056F4EC;
                        M2C_FIELD(o->parts[i + 2], s32 *, 0x74) = lbl_8056F4F0;
                        M2C_FIELD(o->parts[i + 3], s32 *, 0x74) = lbl_8056F4F4;
                        M2C_FIELD(o->parts[i + 4], s32 *, 0x74) = lbl_8056F4F8;
                        M2C_FIELD(o->parts[i + 5], s32 *, 0x74) = lbl_8056F4FC;
                    }
                } else {
                    o->sel340 = i + 1;
                    fn_80165394(o->parts[i + 1], 0xB, 0, -1, lbl_80572F98, lbl_80572F98);
                    M2C_FIELD(o->parts[i + 1], u16 *, 0x128) |= 0x4000;
#pragma cplusplus on
                    if (o->parts[i + 2]) { delete (DelObj *)o->parts[i + 2]; o->parts[i + 2] = 0; }
                    if (o->parts[i + 3]) { delete (DelObj *)o->parts[i + 3]; o->parts[i + 3] = 0; }
                    if (o->parts[i + 4]) { delete (DelObj *)o->parts[i + 4]; o->parts[i + 4] = 0; }
                    if (o->parts[i + 5]) { delete (DelObj *)o->parts[i + 5]; o->parts[i + 5] = 0; }
#pragma cplusplus reset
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
    for (idx = 0; idx < o->numParts; idx++) {
        arrays.p = o->parts;
        if (arrays.p[idx] == 0 || idx == 0) continue;
        switch (idx) {
        case 1:
            d = o->count * 6 + 5;
            tag1 = 0x534C5442;
            key = __lwbrx(&tag1, 0);
            j = d * 4;
            obj = *(void **)((u8 *)arrays.p + j);
#pragma cplusplus on
            res = ((TagObj *)obj)->find(key);
#pragma cplusplus reset
            fn_80164F2C(*(void **)((u8 *)arrays.p + j), arrays.p[idx], res);
            break;
        case 2:
            tag2 = 0x534C5443;
            key = __lwbrx(&tag2, 0);
            obj = arrays.p[5];
#pragma cplusplus on
            res = ((TagObj *)obj)->find(key);
#pragma cplusplus reset
            fn_80164F2C(arrays.p[5], arrays.p[idx], res);
            obj = o->parts[idx];
            M2C_FIELD(obj, f32 *, 0x1E8) = fD;
            M2C_FIELD(obj, f32 *, 0x1EC) = fB;
            break;
        case 4:
            tag3 = 0x534C5443;
            key = __lwbrx(&tag3, 0);
            obj = arrays.p[(s32)(o->mine * 6) + 5];
#pragma cplusplus on
            res = ((TagObj *)obj)->find(key);
#pragma cplusplus reset
            fn_80164F2C(arrays.p[(s32)(o->mine * 6) + 5], arrays.p[idx], res);
            obj = o->parts[idx];
            M2C_FIELD(obj, f32 *, 0x1E8) = fC;
            M2C_FIELD(obj, f32 *, 0x1EC) = fB;
            break;
        case 3:
            tag4 = 0x534C5443;
            key = __lwbrx(&tag4, 0);
            obj = (*(void ** const *)&o->parts)[sel];
#pragma cplusplus on
            res = ((TagObj *)obj)->find(key);
#pragma cplusplus reset
            fn_80164F2C(obj, o->parts[idx], res);
            obj = o->parts[idx];
            M2C_FIELD(obj, f32 *, 0x1E8) = fA;
            M2C_FIELD(obj, f32 *, 0x1EC) = fB;
            break;
        default:
            if ((idx - 5) % 6 != 0) break;
            if (idx == 5) {
                tag5 = 0x534C5441;
                key = __lwbrx(&tag5, 0);
                obj = arrays.p[0];
#pragma cplusplus on
                res = ((TagObj *)obj)->find(key);
#pragma cplusplus reset
                fn_80164F2C(arrays.p[0], arrays.p[idx], res);
            } else {
                tag6 = 0x534C5442;
                key = __lwbrx(&tag6, 0);
                j = (idx - 6) * 4;
                obj = *(void **)((u8 *)arrays.p + j);
#pragma cplusplus on
                res = ((TagObj *)obj)->find(key);
#pragma cplusplus reset
                fn_80164F2C(*(void **)((u8 *)arrays.p + j), arrays.p[idx], res);
            }
            if (o->icons[k]) {
                tag7 = 0x534C5443;
                key = __lwbrx(&tag7, 0);
                obj = o->parts[idx];
#pragma cplusplus on
                res = ((TagObj *)obj)->find(key);
#pragma cplusplus reset
                fn_80164F2C(o->parts[idx], o->icons[k], res);
            }
            k++;
            if (group != o->pos) {
                tag8 = 0x534C5444;
                key = __lwbrx(&tag8, 0);
                arrays.p = o->parts + idx;
#pragma cplusplus on
                res = ((TagObj *)arrays.p[0])->find(key);
#pragma cplusplus reset
                fn_80164F2C(arrays.p[0], arrays.p[1], res);
                tag9 = 0x534C5445;
                key = __lwbrx(&tag9, 0);
                arrays.p = o->parts + idx;
#pragma cplusplus on
                res = ((TagObj *)arrays.p[0])->find(key);
#pragma cplusplus reset
                fn_80164F2C(arrays.p[0], arrays.p[2], res);
                tag10 = 0x534C5446;
                key = __lwbrx(&tag10, 0);
                arrays.p = o->parts + idx;
#pragma cplusplus on
                res = ((TagObj *)arrays.p[0])->find(key);
#pragma cplusplus reset
                fn_80164F2C(arrays.p[0], arrays.p[3], res);
                tag11 = 0x534C5447;
                key = __lwbrx(&tag11, 0);
                arrays.p = o->parts + idx;
#pragma cplusplus on
                res = ((TagObj *)arrays.p[0])->find(key);
#pragma cplusplus reset
                fn_80164F2C(arrays.p[0], arrays.p[4], res);
                tag12 = 0x534C5448;
                key = __lwbrx(&tag12, 0);
                arrays.p = o->parts + idx;
#pragma cplusplus on
                res = ((TagObj *)arrays.p[0])->find(key);
#pragma cplusplus reset
                fn_80164F2C(arrays.p[0], arrays.p[5], res);
            } else {
                tag13 = 0x534C5444;
                key = __lwbrx(&tag13, 0);
                arrays.p = o->parts + idx;
#pragma cplusplus on
                res = ((TagObj *)arrays.p[0])->find(key);
#pragma cplusplus reset
                fn_80164F2C(arrays.p[0], arrays.p[1], res);
            }
            group++;
            break;
        }
    }
}
#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma global_optimizer reset
void fn_80154E14(void *arg0) {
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
    void *obj;
    f32 y;
    f32 x;

    y = lbl_80572FE8 + fn_80372FDC();
    obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0);
    x = M2C_FIELD(obj, f32 *, 0x9C);
    first.a = lbl_80572F98;
    first.type = 1;
    first.x = x;
    first.y = y;
    first.b = lbl_80572FBC;
    first.c = lbl_80572F98;
    fn_8037EDD0((u8 *) obj + 0x16C, &first, 0x18);
    y = lbl_80572FE8 + fn_80372FDC();
    obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x10);
    x = M2C_FIELD(obj, f32 *, 0x9C);
    y = lbl_80572FB4 * M2C_FIELD(arg0, f32 *, 0x33C) + (lbl_80572FB0 + (lbl_80572FE0 + y));
    second.a = lbl_80572F98;
    second.type = 1;
    second.x = x;
    second.y = y;
    second.b = lbl_80572FBC;
    second.c = lbl_80572F98;
    fn_8037EDD0((u8 *) obj + 0x16C, &second, 0x18);
}

extern const f32 lbl_80572F98;
extern const f32 lbl_80572FB4;
void fn_80154EF4(void *arg0) {
    void *obj;
    s32 type;
    s32 off;
    s32 i;

    for (i = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x64); i++, off += 4) {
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
            obj = *(void **)(M2C_FIELD(arg0, u8 **, 0x60) + off);
            M2C_FIELD(obj, f32 *, 0x1F0) = lbl_80572FB4;
            M2C_FIELD(obj, f32 *, 0x1F4) = lbl_80572F98;
            M2C_FIELD(obj, s32 *, 0x13C) |= 0x20;
            break;
        }
        M2C_FIELD(*(void **)(M2C_FIELD(arg0, u8 **, 0x60) + off), s32 *, 0xE8) = type;
        M2C_FIELD(*(void **)(M2C_FIELD(arg0, u8 **, 0x60) + off), s32 *, 0xF0) |= 0x1000;
    }
}

#pragma push
#pragma cplusplus on
extern "C" void fn_80154FC4(void *arg0) {
    s32 zero;
    u32 i;

    zero = 0;
    if (M2C_FIELD(arg0, DelObj ***, 0x334) != NULL) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x1A0); i++) {
            if (M2C_FIELD(arg0, DelObj ***, 0x334)[i] != NULL) {
                delete M2C_FIELD(arg0, DelObj ***, 0x334)[i];
                M2C_FIELD(arg0, s32 **, 0x334)[i] = zero;
            }
        }
    }
    if (M2C_FIELD(arg0, void **, 0x334) != NULL) {
        fn_8000D82C(M2C_FIELD(arg0, void **, 0x334));
        M2C_FIELD(arg0, void **, 0x334) = NULL;
    }
    M2C_FIELD(arg0, u32 *, 0x1A0) = 0;
}
#pragma pop

void fn_80155084(void *arg0) {
    M2C_UNK fn_80164FE4(M2C_UNK, M2C_UNK);
    s32 off;
    s32 i;
    void *base;
    s32 val;

    for (off = 0, i = 0; i < M2C_FIELD(arg0, s32 *, 0x64); off += 4, i++) {
        base = M2C_FIELD(arg0, void **, 0x60);
        val = M2C_FIELD((u8 *) base + off, s32 *, 0);
        if (val != 0) {
            fn_80164FE4(val, M2C_FIELD(base, s32 *, 0x10));
        }
    }
}

void fn_801550F4(s32 arg0, s32 arg1) {
    M2C_UNK fn_80153940(s32, s32);
    fn_80153940(arg0 - 0x34, arg1);
}

void * fn_801550FC(void *arg0, s32 arg1, s32 arg2);

void fn_80155170(void *arg0);

void fn_80155180(void *arg0);

void fn_801551D4(void *arg0);

void fn_80155278(void *arg0);

void fn_801552CC(void *arg0);

void fn_801552D0(void *arg0);

void fn_80155788(void *arg0);

M2C_UNK fn_80155844(s32 arg0, s32 arg1);

#pragma cplusplus off

#pragma dont_inline on
void fn_801558AC(s32 arg0, s32 arg1);

void * fn_801558B4(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma dont_inline off

void * fn_8015598C(void *arg0, s32 arg1);

#pragma cplusplus on
void fn_801559E4(void *arg0);

#pragma cplusplus off
void fn_80155A90(void *arg0);
void fn_80155DCC(void *arg0);

#pragma cplusplus on
void fn_80155DF0(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_80155E9C(void *arg0);

void fn_80155EC8(void *arg0, s32 arg1);


#pragma opt_strength_reduction on
void fn_80155F00(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma opt_strength_reduction reset
void fn_801566A4(void *arg0, void *arg1, void **arg2);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

void fn_80156A84(void *arg0);

#pragma cplusplus on
void fn_80156BDC(void *arg0);

#pragma cplusplus on
extern "C" void fn_80156C54(void *arg0,s32 arg1);
#pragma cplusplus reset

extern "C" s32 fn_80156D7C(void *arg0, s32 arg1);

#pragma cplusplus reset


/* data (moved from auto_data/data_80402370.c) */
#pragma cplusplus off
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
extern void fn_8019A3D0();
extern void fn_800F0240();
#pragma explicit_zero_data on
void *lbl_80402370[20] = {
    0, 0, &fn_80153940, &fn_803ABC60,
    &fn_803ABC64, &fn_801539C8, &fn_80153D60, &fn_80153D84,
    &fn_80153E1C, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8, 0, 0,
    &fn_801550F4, &fn_8019A3D0, &fn_800F0240, 0
};
#pragma explicit_zero_data reset
#pragma cplusplus reset

/* data (moved from auto_data/sdata2_80572F98.c) */
#pragma cplusplus off
#pragma explicit_zero_data on
const f32 lbl_80572F98 = 0.0f;
const f32 lbl_80572F9C = 8.0f;
const f32 lbl_80572FA0 = 272.0f;
const f32 lbl_80572FA4 = 290.0f;
const f32 lbl_80572FA8 = 0.5f;
const f32 lbl_80572FAC = 46.5f;
const f32 lbl_80572FB0 = 18.0f;
const f32 lbl_80572FB4 = 93.0f;
const f32 lbl_80572FB8 = 36.0f;
const f32 lbl_80572FBC = 0.25f;
const f32 lbl_80572FC0 = 4.0f;
const f32 lbl_80572FC4 = 10.0f;
const f32 lbl_80572FC8 = 155.0f;
const f32 lbl_80572FCC = 100.0f;
const f32 lbl_80572FD0 = 255.0f;
const f32 lbl_80572FD4 = 5.0f;
const f32 lbl_80572FD8 = -7.0f;
const f32 lbl_80572FDC = -22.0f;
const f32 lbl_80572FE0 = -8.0f;
const f32 lbl_80572FE4 = -6.0f;
const f32 lbl_80572FE8 = 30.0f;
#pragma explicit_zero_data reset
#pragma cplusplus reset

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
s32 lbl_8056F4E0 = -10197916;
s32 lbl_8056F4E4 = -1;
s32 lbl_8056F4E8 = -10197916;
s32 lbl_8056F4EC = -4919041;
s32 lbl_8056F4F0 = -4919041;
s32 lbl_8056F4F4 = -4919041;
s32 lbl_8056F4F8 = -4919041;
s32 lbl_8056F4FC = -4919041;
#pragma pop
