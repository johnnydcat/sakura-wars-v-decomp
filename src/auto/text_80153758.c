/* Functions from 0x80153758 to 0x80156E50, found by decomp-toolkit. */
#include "common.h"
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
typedef struct SpritePosition80155F00 {
u8 pad0[0x9c];
f32 x,y;
u8 padA4[0x4c];
u32 flags;
} SpritePosition80155F00;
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


void fn_80153758(s32 arg0) {
    M2C_UNK fn_8014F2FC(s32);
    fn_8014F2FC(arg0 - 0x34);
}

void fn_80153760(s32 arg0) {
    M2C_UNK fn_80150858(s32);
    fn_80150858(arg0 - 0x34);
}

#pragma function_align 4
void *fn_80153768(void *arg0, s32 arg1, s32 arg2, u32 *arg3, u32 arg4, u32 arg5) {
    M2C_UNK fn_8014B41C(void *,s32,s32,s32);
    
    extern u8 lbl_80402370[];
    extern const char lbl_803C00D0[];
    extern const f32 lbl_80572F98;
    s32 i;
    u32 j;
    fn_8014B41C(arg0,arg1,arg2,(s32)arg3);
    M2C_FIELD(arg0,void **,0x10)=lbl_80402370;
    M2C_FIELD(arg0,void **,0x34)=lbl_80402370+0x38;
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
    fn_8000ECA8(lbl_803C00D0);
    return arg0;
}
#pragma push
#pragma auto_inline off
M2C_UNK fn_80153940(s32 arg0, s32 arg1) {
    void fn_80154FC4(void *);
    M2C_UNK fn_8014B4FC(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern u8 lbl_80402370[];
    extern const char lbl_803C00D0[];

    if (arg0 != 0) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80402370;
        M2C_FIELD(arg0, void **, 0x34) = lbl_80402370 + 0x38;
        fn_80154FC4((void *) arg0);
        fn_8000ECA8(lbl_803C00D0 + 0x2B);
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
    s32 fn_802158B4(f32);
    extern const f32 lbl_80572F98, lbl_80572F9C, lbl_80572FA0, lbl_80572FA4, lbl_80572FA8, lbl_80572FAC;
    extern const f32 lbl_80572FB0, lbl_80572FB4, lbl_80572FB8, lbl_80572FBC, lbl_80572FC0, lbl_80572FC4;
    extern const f32 lbl_80572FC8, lbl_80572FCC, lbl_80572FD0;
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

    if ((M2C_FIELD(arg0, u32 *, 4) & 0x40000000) || M2C_FIELD(arg0, s32 *, 0x4C) == 8) {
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
        v = fn_802158B4(lbl_80572FCC * (fn_80381588(M2C_FIELD(obj, u32 *, 0x90) >> 24) / lbl_80572FD0) + lbl_80572FC8);
        M2C_FIELD(M2C_FIELD(arg0, void ***, 0x334)[M2C_FIELD(arg0, s32 *, 0x344)], u32 *, 0x74) =
            0xFF000000 | ((u8)v << 16) | ((u8)v << 8) | (u8)v;
    }
}

#pragma pop

void fn_80153D60(void *arg0) {
    void fn_8014B5B4(void *);

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x4c) != 8) {
        goto do_call;
    }
    return;
do_call:
    fn_8014B5B4(arg0);
}

void fn_80153D84(void *arg0) {
    s32 off;
    u32 i;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 8) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 0) {
        return;
    }
    goto do_call;
do_call:
    fn_8014B6A0();
    for (i = 0, off = 0; i < M2C_FIELD(arg0, u32 *, 0x1A0); off += 4, i++) {
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x334) + off, s32 *, 0) != 0) {
            fn_80164E5C(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x334) + off, s32 *, 0));
        }
    }
}

void fn_80153E1C(void *arg0) {
    M2C_UNK fn_8014B7F0();

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
    case 8:
    case 0:
        return;
    default:
        fn_8014B7F0();
    }
}

#pragma global_optimizer off
void fn_80153E4C(void *arg0,s32 arg1){
void fn_80154E14(void*);void fn_80155084(void*);
void fn_80165394(void*,s32,s32,s32,f32,f32);
void fn_801654C8(void*,s32,s32,f32,f32,f32);
void fn_80165530(void*,s32*,s32);
f32 fn_80372FDC(void);f32 fn_80381588(s32);M2C_UNK fn_8037EDD0(void*,void*,s32);
extern const char lbl_803C00D0[];extern s32 lbl_8056F4E0,lbl_8056F4E4;
extern const f32 lbl_80572FD4,lbl_80572F98,lbl_80572FC0,lbl_80572FB4,lbl_80572FB8,lbl_80572FBC,lbl_80572FB0,lbl_80572FA0,lbl_80572FA4,lbl_80572FA8,lbl_80572FAC;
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
fn_8000ECA8(lbl_803C00D0+0x53,M2C_FIELD(arg0,u32*,0x338),next);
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

void *fn_801550FC(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8();
    M2C_UNK fn_8019A248(s32, s32);
    extern M2C_UNK lbl_804023C0[20];

    fn_800177E8();
    fn_8019A248((s32) arg0 + 0x34, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_804023C0;
    M2C_FIELD(arg0, void **, 0x34) = lbl_804023C0 + 14;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_80572FF0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    return arg0;
}

void fn_80155170(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x80000000);
}

void fn_80155180(void *arg0) {
    void fn_801552CC(void *);
    s32 fn_801C113C(s32);
    s32 temp;
    s32 flag;

    temp = M2C_FIELD(arg0, s32 *, 0x48);
    if (temp != 0) {
        flag = (fn_801C113C(temp) - 1) == 0;
        if (flag) {
            fn_801552CC(arg0);
        }
    }
}

void fn_801551D4(void *arg0) {
    extern s32 lbl_805709A0;
    M2C_UNK fn_80362BB0();
    s32 fn_801C113C(s32);
    void fn_801552D0(void *);
    void *temp_r31;
    void *temp_r4;
    u64 temp_r30;
    s32 flag;

    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        temp_r31 = (void *) lbl_805709A0;
        temp_r4 = M2C_FIELD(temp_r31, void **, 0x120);
        temp_r30 = M2C_FIELD(temp_r4, u16 *, 0x42);
        fn_80362BB0(temp_r31, temp_r4);
        M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42) = 0x1B58;
        flag = (fn_801C113C(M2C_FIELD(arg0, s32 *, 0x48)) - 1) == 0;
        if (flag != 0) {
            fn_801552D0(arg0);
        }
        temp_r31 = (void *) lbl_805709A0;
        fn_80362BB0(temp_r31);
        M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42) = temp_r30 & 0xFFFF;
    }
}

void fn_80155278(void *arg0) {
    void fn_80155788(void *);
    s32 fn_801C113C(s32);
    s32 temp;
    s32 flag;

    temp = M2C_FIELD(arg0, s32 *, 0x48);
    if (temp != 0) {
        flag = (fn_801C113C(temp) - 1) == 0;
        if (flag) {
            fn_80155788(arg0);
        }
    }
}

void fn_801552CC(void *arg0) {

}

void fn_801552D0(void *arg0) {
 void *fn_801C116C(void *);
 s32 fn_801699B4(void *);
 f32 fn_800B4758(void *);
 void fn_801C8D28(void *);
 void fn_8039E270(void *,void *);
 void fn_8039E544(void *,void *);
 void fn_803A12B0(void *,void *,f32);
 s32 fn_80381544(f32);
 f32 fn_80381560(s32);
 f32 fn_8036EC88(void *);
 void fn_8000FC28(void);void fn_8000FC40(void);void fn_8000FB90(s32);
 M2C_UNK fn_80362BB0();void fn_80362950(void *);void fn_80362980(void *);void fn_80362968(void *);
 void fn_8039E28C(void);void fn_8036E2B0(void);void fn_8036E3A4(void);
 void fn_8036E4CC(s32,s32);void fn_8036E4D0(s32,s32);void fn_8036E664(s32);void fn_8036E93C(s32);void fn_8036E950(void);
 u32 fn_803A0C8C(u32,u32,f32);
 void fn_8036E95C(u32,void *,f32,f32,f32,f32,f32);
 extern void *lbl_8056FFBC,*lbl_8056FF68;
 extern s32 lbl_805709A0;
 extern const f32 lbl_80572FF4,lbl_80572FF8;
 f32 matrix[12];
 Vec4_801552D0 pos,delta,temp;
 void *actor,*data,*info,*context;
 s32 fixed;
 u32 flags,color0,color1;
 s32 count;
 u64 saved;
 u32 color;
 s32 i;
 f32 size,length,step,spacing,phase,depth,t,dt,screen,nearPlane,half,scale;
 if(!M2C_FIELD(arg0,s32*,0x4C)) return;
 info=fn_801C116C(M2C_FIELD(arg0,void**,0x48));
 actor=M2C_FIELD(arg0,void**,0x48);
 data=M2C_FIELD(actor,void**,0x238);
 flags=M2C_FIELD(data,u32*,0x40);
 fixed=0;
 size=lbl_80572FF0;
 switch(M2C_FIELD(arg0,s32*,0x54)) {
 case 0:
 fixed=flags&8;size=M2C_FIELD(data,f32*,0x2F4);
 if(M2C_FIELD(actor,s32*,0x45C)==2){color0=0xFF40FFFF;color1=0x40FFFF;}
 else{color0=0x40FFFF;color1=0xFF40FFFF;}
 break;
 case 3:
 if(M2C_FIELD(actor,s32*,0x94)==1){
 if(fn_801699B4(M2C_FIELD(lbl_8056FFBC,void**,0x50))==1)
 size=fn_800B4758((u8*)M2C_FIELD(M2C_FIELD(arg0,void**,0x48),void**,0x238)+0x7AC);
 else if(fn_801699B4(M2C_FIELD(lbl_8056FFBC,void**,0x50))==2)
 size=fn_800B4758((u8*)M2C_FIELD(M2C_FIELD(arg0,void**,0x48),void**,0x238)+0x7B4);
 else size=M2C_FIELD(data,f32*,0x304);
 }else size=M2C_FIELD(data,f32*,0x304);
 fixed=flags&0x200;color0=0xCC2220FF;color1=0x2220FF;
 actor=M2C_FIELD(arg0,void**,0x48);
 break;
 }
 if(lbl_80572FF0==size)return;
 if(M2C_FIELD(actor,s32*,0x45C)==2){
 length=M2C_FIELD(info,f32*,0x6C);count=7;
 fn_801C8D28(actor);fn_8039E270(matrix,(u8*)actor+0x404);
 }else{
 count=fn_80381544(lbl_80572FF4*M2C_FIELD(info,f32*,0x48)/M2C_FIELD(info,f32*,0x6C));
 length=M2C_FIELD(info,f32*,0x6C)-M2C_FIELD(info,f32*,0x48);
 actor=M2C_FIELD(arg0,void**,0x48);
 fn_801C8D28(actor);
 pos.x=M2C_FIELD(actor,f32*,0x4AC);pos.y=M2C_FIELD(actor,f32*,0x4B0);pos.z=M2C_FIELD(actor,f32*,0x4B4);pos.w=M2C_FIELD(actor,f32*,0x4B8);
 fn_803A12B0(&temp,(u8*)M2C_FIELD(arg0,void**,0x48)+0x434,-length);
 delta=temp;pos.x+=delta.x;pos.y+=delta.y;pos.z+=delta.z;
 actor=M2C_FIELD(arg0,void**,0x48);
 fn_801C8D28(actor);fn_8039E270(matrix,(u8*)actor+0x404);fn_8039E544(matrix,&pos);
 }
 step=lbl_80572FF8/fn_80381560(count);
 M2C_FIELD(arg0,f32*,0x58)=step;
 phase=step-M2C_FIELD(arg0,f32*,0x50);
 spacing=length*step;
 t=lbl_80572FF8-phase;depth=t*length;dt=t/fn_80381560(count-1);
 screen=fn_8036EC88(M2C_FIELD(lbl_805709A0,void**,0x28));
 context=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),void**,0x20);
 context=M2C_FIELD((u8*)context+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C,void**,0x140);
 nearPlane=-M2C_FIELD(context,f32*,0x14);
 fn_8000FC28();fn_8000FB90(1);
 context=(void*)lbl_805709A0;saved=M2C_FIELD(M2C_FIELD(context,void**,0x120),u16*,0x42);
 fn_80362BB0(context);M2C_FIELD(M2C_FIELD(context,void**,0x120),u16*,0x42)=0x1B58;
 fn_80362950((void*)lbl_805709A0);fn_80362980((void*)lbl_805709A0);fn_8039E28C();fn_8036E2B0();fn_8036E4CC(1,1);
 fn_8036E4D0(M2C_FIELD(arg0,s32*,0x4C),0);fn_8036E664(3);fn_8036E93C(4);
 for(i=0;i<count;i++){
 if(fixed)scale=lbl_80572FF8;else scale=(nearPlane+depth)/screen;
 half=size*scale;
 color=fn_803A0C8C(color0,color1,t);
 fn_8036E95C(color,matrix,-half,half,depth,lbl_80572FF0,lbl_80572FF0);
 fn_8036E95C(color,matrix,-half,-half,depth,lbl_80572FF0,lbl_80572FF8);
 fn_8036E95C(color,matrix,half,half,depth,lbl_80572FF8,lbl_80572FF0);
 fn_8036E95C(color,matrix,half,-half,depth,lbl_80572FF8,lbl_80572FF8);
 depth-=spacing;t-=dt;phase+=M2C_FIELD(arg0,f32*,0x58);
 }
 fn_8036E950();fn_8036E3A4();fn_80362968((void*)lbl_805709A0);
 context=(void*)lbl_805709A0;fn_80362BB0(context);M2C_FIELD(M2C_FIELD(context,void**,0x120),u16*,0x42)=saved&0xFFFF;
 fn_8000FC40();
}

void fn_80155788(void *arg0) {
    extern void *lbl_8056FFC8;
    extern f32 lbl_80572FFC;
    f32 v;
    f32 var_f3;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x45C) == 2) {
        var_f3 = ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000)
                     ? lbl_80572FF0 : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        v = lbl_80572FFC * var_f3 + M2C_FIELD(arg0, f32 *, 0x50);
        M2C_FIELD(arg0, f32 *, 0x50) = v;
        if (v >= M2C_FIELD(arg0, f32 *, 0x58)) {
            M2C_FIELD(arg0, f32 *, 0x50) = v - M2C_FIELD(arg0, f32 *, 0x58);
        }
    } else {
        var_f3 = ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000)
                     ? lbl_80572FF0 : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        v = M2C_FIELD(arg0, f32 *, 0x50) - lbl_80572FFC * var_f3;
        M2C_FIELD(arg0, f32 *, 0x50) = v;
        if (v <= lbl_80572FF0) {
            M2C_FIELD(arg0, f32 *, 0x50) = v + M2C_FIELD(arg0, f32 *, 0x58);
        }
    }
}

M2C_UNK fn_80155844(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        fn_8019A2F0((void *) (arg0 + 0x34), 0);
        fn_80017824((void *) arg0, 0);
        if (arg1 > 0) {
            fn_80017884((void *) arg0);
        }
    }
    return arg0;
}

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
#pragma cplusplus off

#pragma dont_inline on
void fn_801558AC(s32 arg0, s32 arg1) {
    M2C_UNK fn_80155844(s32, s32);
    fn_80155844(arg0 - 0x34, arg1);
}

void *fn_801558B4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8014B41C(void *, s32, s32, s32);
    extern const char lbl_803C01DC[];
    extern u8 lbl_804026CC[];

    fn_8014B41C(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, void **, 0x10) = lbl_804026CC;
    M2C_FIELD(arg0, void **, 0x34) = lbl_804026CC + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x43494153;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x198) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x19C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = arg3;
    M2C_FIELD(arg0, s32 *, 0x1D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E8) = 0;
    M2C_FIELD(arg0, u32 *, 4) &= ~0x10000000;
    fn_8000ECA8(lbl_803C01DC);
    return arg0;
}

#pragma dont_inline off

void *fn_8015598C(void *arg0, s32 arg1) {
    M2C_UNK fn_8014B4FC(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8014B4FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
void fn_801559E4(void *arg0) {
    OwnerObj *self = (OwnerObj *) arg0;
    u32 i;

    fn_8000ECA8(lbl_803C01DC + 0x24);
    for (i = 0; i < 6; i++) {
        if (self->list1D4[i] != 0) {
            delete self->list1D4[i];
            self->list1D4[i] = 0;
        }
    }
    fn_80156BDC(arg0);
    M2C_FIELD(arg0, u32 *, 0x18) |= 0x80000000;
}

#pragma cplusplus off
void fn_80155A90(void *arg0) {
 s32 fn_801661D0(s32);
 void *fn_80166244(s32);
 M2C_UNK fn_8014B810(void*,s32,void*,s32);
 M2C_UNK fn_8014BF38(void*,const char*,...);
 s32 fn_8014BFF0(void*);
 void fn_80155F00();
 void fn_80156A84(void*);
 void fn_80156C54(void*,s32);
 void *fn_8000D760(u32);
 void *fn_801645E4(void*,void*,s32);
 u32 fn_801CC49C(void*,s32*);
 extern const f32 lbl_80573000,lbl_80573004;
 s32 p[8];
 void *context;
 u32 i;
 void *obj,*res;
 if((M2C_FIELD(arg0,u32*,4)&0x40000000) || M2C_FIELD(arg0,s32*,0x4C)==5) return;
 switch(M2C_FIELD(arg0,s32*,0x4C)) {
 case 0:
 if(!fn_801661D0(0)) return;
 p[0]=0;p[2]=-1;p[3]=8;p[4]=-1;p[6]=-1;p[7]=4;p[1]=7;p[5]=1;
 M2C_FIELD(arg0,u32*,0x1D0)=fn_801CC49C((u8*)arg0+0x1B4,p);
 if(!M2C_FIELD(arg0,u32*,0x1D0)) {
 M2C_FIELD(arg0,u32*,4)|=0x40000000;M2C_FIELD(arg0,s32*,0x4C)=5;return;
 }
 context=fn_80166244(0);
 fn_8014B810(arg0,24,context,1);
 switch(M2C_FIELD(arg0,u32*,0x1D0)) {
 case 1: fn_80156C54(arg0,0);fn_80156C54(arg0,1);fn_80156C54(arg0,2);fn_80156C54(arg0,3);fn_80156C54(arg0,4);break;
 case 2: fn_80156C54(arg0,0);fn_80156C54(arg0,1);fn_80156C54(arg0,3);fn_80156C54(arg0,4);break;
 case 3: fn_80156C54(arg0,0);fn_80156C54(arg0,2);fn_80156C54(arg0,4);break;
 case 4: fn_80156C54(arg0,0);fn_80156C54(arg0,4);break;
 case 5: fn_80156C54(arg0,4);break;
 case 6:break;
 default:fn_8014BF38(arg0,lbl_803C01DC+0x45,M2C_FIELD(arg0,u32*,0x1D0));return;
 }
 for(i=0;i<6;i++) {
 DeleteOwnerSlot55A90((struct OwnerObj*)((u8*)arg0+i*4));
 obj=fn_8000D760(0x200);
 if(obj) {
 res=M2C_FIELD(context,void**,0x3C);
 if(!res || M2C_FIELD(context,u32*,0x40)<=3) res=0;
 else res=M2C_FIELD(res,void**,12);
 obj=fn_801645E4(obj,res,-1);
 }
 M2C_FIELD((u8*)arg0+i*4,void**,0x1D4)=obj;
 if(obj) {
 M2C_FIELD(obj,s32*,0xE8)=94;
 obj=M2C_FIELD((u8*)arg0+i*4,void**,0x1D4);
 M2C_FIELD(obj,u32*,0xF0)|=0x1000;
 }
 }
 fn_80155F00(arg0);
 M2C_FIELD(arg0,s32*,0x4C)=1;
 M2C_FIELD(arg0,f32*,0x54)=lbl_80573000;
 M2C_FIELD(arg0,u32*,4)|=0x10000000;
 case 1:
 if(fn_8014BFF0(arg0)) M2C_FIELD(arg0,s32*,0x4C)=2;
 break;
 case 3:
 if(M2C_FIELD(arg0,u32*,4)&0x10000000) fn_80156A84(arg0);
 M2C_FIELD(arg0,s32*,0x4C)=4;M2C_FIELD(arg0,f32*,0x54)=lbl_80573004;break;
 case 4:if(fn_8014BFF0(arg0)) M2C_FIELD(arg0,s32*,0x4C)=5;break;
 }
}
void fn_80155DCC(void *arg0) {
    void fn_8014B5B4(void *);

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 5) {
        return;
    }
    fn_8014B5B4(arg0);
    return;
}

#pragma cplusplus on
void fn_80155DF0(void *arg0) {
    u32 i;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
    case 5:
    case 0:
        return;
    default:
        fn_8014B6A0();
        for (i = 0; i < 6; i++) {
            if (((OwnerObj *) arg0)->list1D4[i] != 0) {
                fn_80164E5C((s32) ((OwnerObj *) arg0)->list1D4[i]);
            }
        }
        for (i = 0; i < 7; i++) {
            if (((OwnerObj *) arg0)->list194[i] != 0) {
                fn_80164E5C((s32) ((OwnerObj *) arg0)->list194[i]);
            }
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus off
void fn_80155E9C(void *arg0) {
    M2C_UNK fn_8014B7F0();
    s32 v;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    v = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (v) {
    case 5:
    case 0:
        return;
    default:
        fn_8014B7F0();
    }
}

void fn_80155EC8(void *arg0, s32 arg1) {
    void fn_80155F00();
    M2C_FIELD(arg0, s32 *, 0x1B0) = arg1;
    fn_80155F00();
    M2C_FIELD(arg0, s32 *, 0x4C) = 2;
}

#pragma push
#pragma optimization_level 3
#pragma cplusplus off
void fn_80155F00(void *arg0){
M2C_UNK fn_8014BEA0(void*);
M2C_UNK fn_8014B938(void*,void*);
void fn_801566A4(void*,void*,void**);
s32 fn_80156D7C(void*,s32);
void *fn_80163DF0(void*,s32);
M2C_UNK fn_80164F2C(void*,void*,void*);
void fn_80165394(void*,s32,s32,s32,f32,f32);
s32 fn_80169A2C(void*,s32,s32);
M2C_UNK fn_8037EDD0(void*,void*,s32);
extern u8 lbl_80402410[];
extern void *lbl_8056FFBC;
extern s32 lbl_8056F500,lbl_8056F504;
extern const f32 lbl_80573008,lbl_8057300C,lbl_80573010,lbl_80573014,lbl_80573018,lbl_8057301C,lbl_80573020;
void *members[5];
s32 ready[5];
Motion80156A84 m1,m2,m3,m4,m5;
u32 tagA,tagB,tagC,tagD;
void *owner,*obj,*walk,*res,*context;
void **out,**mp;
s32 *rp;
s32 count,mainReady,i,j,level,priority,index,key,n;
s32 memberCount;
u32 k,flags;
f32 py;
f32 y;
owner=M2C_FIELD(arg0,void**,0x1b0);count=0;
fn_8014BEA0(arg0);fn_8014B938(arg0,lbl_80402410);
for(i=0;i<6;i++){obj=M2C_FIELD((u8*)arg0+i*4,void**,0x1d4);if(obj)M2C_FIELD(obj,u32*,0xf0)&=~0x8000;}
for(i=0;i<5;i++){members[i]=0;ready[i]=0;}
context=lbl_8056FFBC;
mainReady=M2C_FIELD(owner,s16*,0x74)>=M2C_FIELD(M2C_FIELD(context,void**,0x50),s16*,0xbc);
out=members;rp=ready;
for(k=0;k<M2C_FIELD(arg0,u32*,0x1d0);k++){
obj=M2C_FIELD((u8*)arg0+k*4,void**,0x1b4);
if(M2C_FIELD(obj,u32*,0x90)!=M2C_FIELD(owner,u32*,0x90)){
members[count]=obj;
ready[count]=M2C_FIELD(obj,s16*,0x74)>=M2C_FIELD(M2C_FIELD(context,void**,0x50),s16*,0xbe);count++;
}}
for(i=0;i<M2C_FIELD(arg0,s32*,0x64);i++){
obj=M2C_FIELD(arg0,void***,0x60)[i];if(obj){
if(i<=4||i==21)priority=60;else if(i<=9)priority=50;else if(i<=19||(u32)(i-22)<=1)priority=70;else priority=60;
M2C_FIELD(obj,s32*,0xe8)=priority;
M2C_FIELD(M2C_FIELD(arg0,void***,0x60)[i],u32*,0xf0)|=0x1000;
M2C_FIELD(M2C_FIELD(arg0,void***,0x60)[i],u16*,0x128)|=0x4000;
}}
y=lbl_80573008;
i=5;j=0;do{
obj=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x60)+j,void**,0);if(obj){M2C_FIELD(obj,f32*,0x9c)=lbl_8057300C;py=lbl_80573014*y+lbl_80573010;flags=M2C_FIELD(obj,u32*,0xf0);M2C_FIELD(obj,f32*,0xa0)=py;M2C_FIELD(obj,u32*,0xf0)=flags|0x80000000;}y+=lbl_80573018;j+=4;
}while(--i);
memberCount=0;
for(i=5,j=0,priority=3;i<10;i++,j++,priority+=4){
index=priority+17;
obj=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x60)+index,void**,0);if(obj){
M2C_FIELD(obj,f32*,0x9c)=lbl_8057300C;M2C_FIELD(obj,u32*,0xf0)|=0x80000000;
level=fn_80169A2C(M2C_FIELD(lbl_8056FFBC,void**,0x50),M2C_FIELD(owner,s32*,0x94),M2C_FIELD(members[memberCount],s32*,0x94));
if(level>4)level=4;if(level<0)level=0;
if(level>=4)fn_80165394(M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x60)+index,void**,0),j+20,0,-1,lbl_80573008,lbl_80573008);
else fn_80165394(M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x60)+index,void**,0),priority-level,0,-1,lbl_80573008,lbl_80573008);
memberCount++;
}}
obj=M2C_FIELD(arg0,void***,0x60)[21];M2C_FIELD(obj,f32*,0x9c)=lbl_8057300C;M2C_FIELD(obj,u32*,0xf0)|=0x80000000;
obj=M2C_FIELD(arg0,void***,0x60)[20];M2C_FIELD(obj,f32*,0x9c)=lbl_8057300C;M2C_FIELD(obj,u32*,0xf0)|=0x80000000;
if(!mainReady){
M2C_FIELD(M2C_FIELD(arg0,void**,0x1e8),u16*,0x128)|=0x4000;
fn_80165394(M2C_FIELD(arg0,void**,0x1e8),0,0,-1,lbl_80573008,lbl_80573008);
tagA=0x534c4c48;key=__lwbrx(&tagA,0);
#pragma cplusplus on
res=M2C_FIELD(arg0,TagObj***,0x60)[21]->find(key);
#pragma cplusplus reset
fn_80164F2C(M2C_FIELD(arg0,void***,0x60)[21],M2C_FIELD(arg0,void**,0x1e8),res);

}
walk=arg0;rp=ready;
for(i=0,j=0;i<5;i++,j+=4,walk=(u8*)walk+4){
obj=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x60)+j,void**,0);if(obj){
if(*rp){m1.x=M2C_FIELD(obj,f32*,0x9c);m1.a=lbl_80573008;m1.type=1;m1.y=lbl_80573008;m1.b=lbl_8057301C;m1.c=lbl_80573008;fn_8037EDD0((u8*)obj+0x16c,&m1,0x18);
}else{
m2.x=M2C_FIELD(obj,f32*,0x9c);m2.a=lbl_80573008;m2.type=1;m2.y=lbl_80573020;m2.b=lbl_8057301C;m2.c=lbl_80573008;fn_8037EDD0((u8*)obj+0x16c,&m2,0x18);

obj=M2C_FIELD(walk,void**,0x1d4);if(obj){
M2C_FIELD(obj,u16*,0x128)|=0x4000;
fn_80165394(M2C_FIELD(walk,void**,0x1d4),0,0,-1,lbl_80573008,lbl_80573008);
tagB=0x534c4c42;key=__lwbrx(&tagB,0);
#pragma cplusplus on
res=M2C_FIELD(arg0,TagObj***,0x60)[i]->find(key);
#pragma cplusplus reset
fn_80164F2C(M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x60)+j,void**,0),M2C_FIELD(walk,void**,0x1d4),res);

}}
rp++;
}}
for(i=5;i<10;i++){obj=M2C_FIELD(arg0,void***,0x60)[i];if(obj){m3.x=M2C_FIELD(obj,f32*,0x9c);m3.a=lbl_80573008;m3.type=1;m3.y=lbl_80573008;m3.b=lbl_8057301C;m3.c=lbl_80573008;fn_8037EDD0((u8*)obj+0x16c,&m3,0x18);
}}
obj=M2C_FIELD(arg0,void***,0x60)[20];m4.x=M2C_FIELD(obj,f32*,0x9c);m4.a=lbl_80573008;m4.type=1;m4.y=lbl_80573008;m4.b=lbl_8057301C;m4.c=lbl_80573008;fn_8037EDD0((u8*)obj+0x16c,&m4,0x18);

obj=M2C_FIELD(arg0,void***,0x60)[21];m5.x=M2C_FIELD(obj,f32*,0x9c);m5.a=lbl_80573008;m5.type=1;m5.y=lbl_80573008;m5.b=lbl_8057301C;m5.c=lbl_80573008;fn_8037EDD0((u8*)obj+0x16c,&m5,0x18);

n=0;fn_80156BDC(arg0);

for(i=0;i<count;i++){
obj=fn_80163DF0(members[i],0x3d);M2C_FIELD((u8*)arg0+i*4,void**,0x194)=obj;
if(obj){
index=fn_80156D7C(arg0,n);if(index>=0){
tagC=0x534c4c41;key=__lwbrx(&tagC,0);
#pragma cplusplus on
res=M2C_FIELD(arg0,TagObj***,0x60)[index]->find(key);
#pragma cplusplus reset
fn_80164F2C(M2C_FIELD(arg0,void***,0x60)[index],M2C_FIELD((u8*)arg0+i*4,void**,0x194),res);

if(!ready[i]||M2C_FIELD(owner,u32*,0x454)!=M2C_FIELD(members[i],u32*,0x454)||(M2C_FIELD(members[i],u32*,0xac)&1))
M2C_FIELD(M2C_FIELD((u8*)arg0+i*4,void**,0x194),s32*,0x74)=lbl_8056F500;
}n++;
}
}
walk=(u8*)arg0+i*4;
obj=fn_80163DF0(owner,0x3d);M2C_FIELD(walk,void**,0x194)=obj;
if(obj){tagD=0x534c4c47;key=__lwbrx(&tagD,0);
#pragma cplusplus on
res=M2C_FIELD(arg0,TagObj***,0x60)[21]->find(key);
#pragma cplusplus reset
fn_80164F2C(M2C_FIELD(arg0,void***,0x60)[21],M2C_FIELD(walk,void**,0x194),res);

if(!mainReady)M2C_FIELD(M2C_FIELD(walk,void**,0x194),s32*,0x74)=lbl_8056F504;
}
((void(*)(void*,void*,void**,s32,s32*))fn_801566A4)(arg0,owner,members,mainReady,ready);
}
#pragma pop
void fn_801566A4(void *arg0, void *arg1, void **arg2) {
    typedef struct { s32 v[8]; } Rect801566A4;
    M2C_UNK fn_8014BD84(void *, s32);
    M2C_UNK fn_8014BE10(void *, s32);
    M2C_UNK fn_800B7980(void *, void *, void *, void *, void *);
    M2C_UNK fn_801652EC(void *, void *, void *);
    M2C_UNK fn_8015D1F0(void *, s32, void *, f32);
    M2C_UNK fn_8015D498(void *, s32, void *, f32);
    s32 fn_80156D7C(void *, s32);
    f32 fn_80381560(s32);
    extern const Rect801566A4 lbl_803C01A8;
    extern const f32 lbl_80573018;
    Rect801566A4 rect;
    u32 tagA, tagB, tagC, tagD;
    s32 i;
    s32 count;
    s32 idx;
    s32 key;
    void *res;
    void **parts;
    f32 lo, hi, ratio;

    fn_8014BD84(arg0, M2C_FIELD(arg0, s32 *, 0x1D0) * 2);
    fn_8014BE10(arg0, 1);
    rect = lbl_803C01A8;
    fn_800B7980(*M2C_FIELD(arg0, void ***, 0x70), &rect.v[0], &rect.v[2], &rect.v[4], &rect.v[6]);
    hi = lbl_80573018;
    lo = lbl_80573008;
    count = 0;
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x6C); i += 2) {
        M2C_FIELD(M2C_FIELD(arg0, void ***, 0x68)[i], void **, 0x1C) = *M2C_FIELD(arg0, void ***, 0x70);
        M2C_FIELD(M2C_FIELD(arg0, void ***, 0x68)[i + 1], void **, 0x1C) = *M2C_FIELD(arg0, void ***, 0x70);
        if (i == 0) {
            {
                s32 maximum = M2C_FIELD(arg1, s16 *, 0x6C);
                if (maximum <= 0) ratio = lbl_80573008;
                else {
                    s32 current = M2C_FIELD(arg1, s16 *, 0x6E);
                    f32 denom = fn_80381560(maximum);
                    ratio = fn_80381560(current) / denom;
                    if (ratio > hi) ratio = hi;
                    if (ratio < lo) ratio = lo;
                }
                fn_8015D1F0(M2C_FIELD(arg0, void ***, 0x68)[i], 0x3E, arg1, ratio);
            }
            {
                s32 maximum = M2C_FIELD(arg1, s16 *, 0x72);
                if (maximum <= 0) ratio = lbl_80573008;
                else {
                    s32 current = M2C_FIELD(arg1, s16 *, 0x74);
                    f32 denom = fn_80381560(maximum);
                    ratio = fn_80381560(current) / denom;
                    if (ratio > hi) ratio = hi;
                    if (ratio < lo) ratio = lo;
                }
                fn_8015D498(M2C_FIELD(arg0, void ***, 0x68)[i + 1], 0x3E, arg1, ratio);
            }
            tagA = 0x534C4C48;
            key = __lwbrx(&tagA, 0);
#pragma cplusplus on
            res = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), TagObj **, 0x54)->find(key);
#pragma cplusplus reset
            fn_801652EC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x54), M2C_FIELD(arg0, void ***, 0x68)[i], res);
            tagB = 0x534C4C4B;
            key = __lwbrx(&tagB, 0);
#pragma cplusplus on
            res = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), TagObj **, 0x54)->find(key);
#pragma cplusplus reset
            fn_801652EC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x54), M2C_FIELD(arg0, void ***, 0x68)[i + 1], res);
        } else {
            {
                s32 maximum = M2C_FIELD(*arg2, s16 *, 0x6C);
                if (maximum <= 0) ratio = lbl_80573008;
                else {
                    s32 current = M2C_FIELD(*arg2, s16 *, 0x6E);
                    f32 denom = fn_80381560(maximum);
                    ratio = fn_80381560(current) / denom;
                    if (ratio > hi) ratio = hi;
                    if (ratio < lo) ratio = lo;
                }
                fn_8015D1F0(M2C_FIELD(arg0, void ***, 0x68)[i], 0x3E, *arg2, ratio);
            }
            {
                s32 maximum = M2C_FIELD(*arg2, s16 *, 0x72);
                if (maximum <= 0) ratio = lbl_80573008;
                else {
                    s32 current = M2C_FIELD(*arg2, s16 *, 0x74);
                    f32 denom = fn_80381560(maximum);
                    ratio = fn_80381560(current) / denom;
                    if (ratio > hi) ratio = hi;
                    if (ratio < lo) ratio = lo;
                }
                fn_8015D498(M2C_FIELD(arg0, void ***, 0x68)[i + 1], 0x3E, *arg2, ratio);
            }
            idx = fn_80156D7C(arg0, count);
            if (idx >= 0) {
                tagC = 0x534C4C42;
                key = __lwbrx(&tagC, 0);
#pragma cplusplus on
                res = M2C_FIELD(arg0, TagObj ***, 0x60)[idx]->find(key);
#pragma cplusplus reset
                fn_801652EC(M2C_FIELD(arg0, void ***, 0x60)[idx], M2C_FIELD(arg0, void ***, 0x68)[i], res);
                tagD = 0x534C4C45;
                key = __lwbrx(&tagD, 0);
#pragma cplusplus on
                res = M2C_FIELD(arg0, TagObj ***, 0x60)[idx]->find(key);
#pragma cplusplus reset
                fn_801652EC(M2C_FIELD(arg0, void ***, 0x60)[idx], M2C_FIELD(arg0, void ***, 0x68)[i + 1], res);
            }
            arg2++;
            count++;
        }
    }
}

void fn_80156A84(void *arg0) {
M2C_UNK fn_8037EDD0(void *,void *,s32);
extern const f32 lbl_80573008;
extern const f32 lbl_8057300C;
extern const f32 lbl_8057301C;
Motion80156A84 first,second,third;
void *obj;
s32 offset,i;
f32 x;
for(i=0,offset=0;i<10;i++,offset+=4) {
obj=M2C_FIELD((u8 *)M2C_FIELD(arg0,void **,0x60)+offset,void **,0);
if(obj){
first.x=M2C_FIELD(obj,f32 *,0x9C);
first.a=lbl_80573008;
first.type=1;
first.y=lbl_8057300C;
first.b=lbl_8057301C;
first.c=lbl_80573008;
fn_8037EDD0((u8 *)obj+0x16C,&first,0x18);
}
}
obj=M2C_FIELD(M2C_FIELD(arg0,void **,0x60),void **,0x50);
x=M2C_FIELD(obj,f32 *,0x9C);
second.a=lbl_80573008;
second.type=1;
second.x=x;
second.y=lbl_8057300C;
second.b=lbl_8057301C;
second.c=lbl_80573008;
fn_8037EDD0((u8 *)obj+0x16C,&second,0x18);
obj=M2C_FIELD(M2C_FIELD(arg0,void **,0x60),void **,0x54);
x=M2C_FIELD(obj,f32 *,0x9C);
third.a=lbl_80573008;
third.type=1;
third.x=x;
third.y=lbl_8057300C;
third.b=lbl_8057301C;
third.c=lbl_80573008;
fn_8037EDD0((u8 *)obj+0x16C,&third,0x18);
}

#pragma cplusplus on
void fn_80156BDC(void *arg0) {
    OwnerObj *self = (OwnerObj *) arg0;
    s32 i;

    for (i = 0; i < 7; i++) {
        if (self->list194[i] != 0) {
            delete self->list194[i];
            self->list194[i] = 0;
        }
    }
}

#pragma cplusplus on
extern "C" void fn_80156C54(void *arg0,s32 arg1) {
DelObj *p;
s32 index;
index=arg1;
p=M2C_FIELD(arg0,DelObj ***,0x60)[index];
if(p){delete p;M2C_FIELD(arg0,DelObj ***,0x60)[index]=0;}
index=arg1+5;
p=M2C_FIELD(arg0,DelObj ***,0x60)[index];
if(p){delete p;M2C_FIELD(arg0,DelObj ***,0x60)[index]=0;}
index=arg1+10;
p=M2C_FIELD(arg0,DelObj ***,0x60)[index];
if(p){delete p;M2C_FIELD(arg0,DelObj ***,0x60)[index]=0;}
index=arg1+15;
p=M2C_FIELD(arg0,DelObj ***,0x60)[index];
if(p){delete p;M2C_FIELD(arg0,DelObj ***,0x60)[index]=0;}
}
#pragma cplusplus reset

extern "C" s32 fn_80156D7C(void *arg0, s32 arg1) {
    extern const s32 lbl_803C01C8[5];
    s32 a = lbl_803C01C8[0];
    s32 b = lbl_803C01C8[1];
    s32 c = lbl_803C01C8[2];
    s32 d = lbl_803C01C8[3];
    s32 e = lbl_803C01C8[4];

    if (M2C_FIELD(arg0, s32 **, 0x60)[a] != 0 && --arg1 < 0) {
        return a;
    }
    if (M2C_FIELD(arg0, s32 **, 0x60)[b] != 0 && --arg1 < 0) {
        return b;
    }
    if (M2C_FIELD(arg0, s32 **, 0x60)[c] != 0 && --arg1 < 0) {
        return c;
    }
    if (M2C_FIELD(arg0, s32 **, 0x60)[d] != 0 && --arg1 < 0) {
        return d;
    }
    if (M2C_FIELD(arg0, s32 **, 0x60)[e] != 0 && --arg1 < 0) {
        return e;
    }
    return -1;
}

#pragma cplusplus reset

