/* Functions from 0x800D6868 to 0x800D7E74, a part of text_800D6868.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803ED438.h"
/* structs of this unit (struct conversion, hgen) */
/* S800D74F0: first parameter of fn_800D74F0, fn_800D7588, fn_800D7A78, fn_800D7B60 */
#define S800D74F0_MEMBERS \
    u8 p0[0x64]; \
    s32 f64; \
    u8 p68[0x4]; \
    s32 f6C; \
    Obj803ECB10 *f70;
typedef struct S800D74F0 { S800D74F0_MEMBERS } S800D74F0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800D6918_arg0 T_fn_800D6918_arg0;
typedef struct T_fn_800D6918_pad T_fn_800D6918_pad;
#define T_fn_800D6918_arg0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x38]; \
    s32 f40; \
    f32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60; \
    u8 p64[0xC]; \
    struct Obj803ECB10 *f70; \
    s32 f74; \
    s32 f78;
struct T_fn_800D6918_arg0 { T_fn_800D6918_arg0_MEMBERS };
#define T_fn_800D6918_pad_MEMBERS \
    u8 p0[0x40]; \
    s32 f40;
struct T_fn_800D6918_pad { T_fn_800D6918_pad_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800D6918_arg0_2 T_fn_800D6918_arg0_2;
#define T_fn_800D6918_arg0_2_MEMBERS \
    u8 unused;
struct T_fn_800D6918_arg0_2 { T_fn_800D6918_arg0_2_MEMBERS };
extern const char lbl_803BA128[];

extern void *lbl_803ED348[];

M2C_UNK fn_8001788C(s32,void*,...);

s32 fn_8000C10C(void);

M2C_UNK fn_8037D388(s32, s32, s32);

M2C_UNK fn_80017824(void *, s32);
M2C_UNK fn_80017884(void *);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

void fn_800D8064(s32,void*,s32);

extern Triple lbl_803ECFAC;

void fn_800D6918(void*); void fn_800D74F0(S800D74F0 *); void fn_800D7588(S800D74F0 *); void fn_800D7A74(void*); void fn_800D7A78(S800D74F0 *); void fn_800D7B60(S800D74F0 *);
Triple lbl_803ED2E8={0,-1,(s32)fn_800D6918};
static Triple menuStateD6918_1={0,-1,(s32)fn_800D74F0};
static Triple menuStateD6918_2={0,-1,(s32)fn_800D7588};
static Triple menuStateD6918_3={0,-1,(s32)fn_800D7A74};
static Triple menuStateD6918_4={0,-1,(s32)fn_800D7A78};
static Triple menuStateD6918_5={0,-1,(s32)fn_800D7B60};
static Triple menuStateD6918_6={0,-1,(s32)fn_800D6918};
static Triple menuStateD6918_7={0,-1,(s32)fn_800D6918};

u8 lbl_803EC7C0[];

extern u8 lbl_803B9758[];

u8 lbl_803B9758[];

const char lbl_803B9A80[];

void fn_800C9F20(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_800C9F70(s32 arg0);

s32 fn_800C9FA4(void *arg0);

s32 fn_800D62DC(void);

M2C_UNK fn_800D80E4(void *, s32);

M2C_UNK __ptmf_test(s32);

s32 fn_800D62E8(void);

void fn_800D63C0(s32 arg0);

void fn_800D63CC(s32 arg0);

void fn_800D6448(void);

void fn_800D6588(void);

void fn_800D65D0(void);

typedef struct Obj803ED348_800D6868 {
    u8 p0[0x34];
    Triple f34;
} Obj803ED348_800D6868;
void *fn_800D6868(Obj803ED348 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_800D7FE8(void *, s32);
    extern Triple lbl_803ED2E8;

    fn_800D7FE8(arg0, arg1);
    arg0->f70 = arg2;
    arg0->f10 = lbl_803ED348;
    arg0->f0 = 0x434D4C53;
    arg0->f74 = arg3;
    arg0->f78 = arg4;
    arg0->f7C = 0;
    arg0->f80 = 0;
    ((Obj803ED348_800D6868 *)arg0)->f34 = lbl_803ED2E8;
    arg0->f4C = 0;
    arg0->f4 |= 0x80000000;
    return arg0;
}

/* the pads are cleared through an inline getter in a loop: the array base is then a late backend temp
   (the target colours it before the element loads) */
extern void *lbl_8043B948[4];
static inline void *GetPadD6918(s32 i) { return lbl_8043B948[i]; }
typedef struct T_fn_800D6918_arg0_2_800D6868 {
    u8 p0[0x34];
    Triple f34;
} T_fn_800D6918_arg0_2_800D6868;
void fn_800D6918(void *self) {

extern Triple lbl_803ED2E8;

T_fn_800D6918_arg0_2 *arg0=self;
u8 *data=(u8*)&lbl_803ED2E8;
Triple tmp0,tmp1,tmp2,tmp3,tmp4;
s32 __ptmf_test(s32);
void fn_8000BE78(void); void fn_8000BF20(void); s32 fn_8000C10C(void); u64 fn_8000C3EC(void);
void fn_800D8064(s32,void*,s32);
void fn_800C9F20(void*,s32,s32); s32 fn_800C9FA4(void*);
void fn_80019518(void);
extern void *lbl_8043B948[4]; extern s32 lbl_8056FCE4,lbl_8056FCE8;
extern const f32 lbl_80572088;
extern const f32 lbl_8057208C;
    f32 timer;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r3_10;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_7;
    s32 temp_r5;

    temp_r5 = ((T_fn_800D6918_arg0 *)arg0)->f4C;
    switch (temp_r5) {
    case 0x0:
        fn_8001788C((s32)arg0,(void*)(lbl_803BA128));
        if ((s32) ((T_fn_800D6918_arg0 *)arg0)->f74 != 0) {
            fn_800D6448();
        }
        ((T_fn_800D6918_arg0 *)arg0)->f4C = (s32) (((T_fn_800D6918_arg0 *)arg0)->f4C + 1);
        return;
    case 0x1:
        if (fn_800D62DC() == 0) {
            fn_800D6588();
            ((T_fn_800D6918_arg0 *)arg0)->f4C = 0x64;
        }
        return;
    case 0x64:
        ((T_fn_800D6918_arg0 *)arg0)->f4C = (s32) (temp_r5 + 1);
    case 0x65:
        if (fn_8000C10C() == 0) {
            fn_8000BE78();
            ((T_fn_800D6918_arg0 *)arg0)->f4C = (s32) (((T_fn_800D6918_arg0 *)arg0)->f4C + 1);
            return;
        }
        break;
    case 0x66:
        if (fn_8000C10C() == 0) {
            fn_8000BF20();
            ((T_fn_800D6918_arg0 *)arg0)->f4C = (s32) (((T_fn_800D6918_arg0 *)arg0)->f4C + 1);
            return;
        }
        break;
    case 0x67:
        if(fn_8000C10C()==0) {
            switch(fn_8000C3EC()) {
            case 0: ((T_fn_800D6918_arg0 *)arg0)->f4C=0x12C; break;
            case 1: case 2: ((T_fn_800D6918_arg0 *)arg0)->f4C=0xBB8; break;
            case 6: case 8: case 9: ((T_fn_800D6918_arg0 *)arg0)->f4C=0xC80; break;
            default: ((T_fn_800D6918_arg0 *)arg0)->f4C=0xC1C; break;
            }
        }
        break;
    case 0x12C:
        tmp0=menuStateD6918_1;
        fn_800D8064((s32)arg0,&tmp0,0);
        ((T_fn_800D6918_arg0 *)arg0)->f4C = (s32) (((T_fn_800D6918_arg0 *)arg0)->f4C + 1);
        return;
    case 0x12D:
        if (__ptmf_test((s32)arg0 + 0x50) == 0) {
            temp_r0 = ((T_fn_800D6918_arg0 *)arg0)->f60;
            switch (temp_r0) {
            case 9:
                ((T_fn_800D6918_arg0 *)arg0)->f4C = 0x190;
                return;
            case 10:
                ((T_fn_800D6918_arg0 *)arg0)->f4C = 0x3E8;
                return;
            }
        }
        break;
    case 0x190:
        tmp1=menuStateD6918_2;
        fn_800D8064((s32)arg0,&tmp1,0);
        ((T_fn_800D6918_arg0 *)arg0)->f4C = (s32) (((T_fn_800D6918_arg0 *)arg0)->f4C + 1);
        return;
    case 0x191:
        if (__ptmf_test((s32)arg0 + 0x50) == 0) {
            temp_r0_2 = ((T_fn_800D6918_arg0 *)arg0)->f60;
            switch (temp_r0_2) {
            case 11:
                ((T_fn_800D6918_arg0 *)arg0)->f4C = 0x1F4;
                return;
            case 12:
                ((T_fn_800D6918_arg0 *)arg0)->f4C = (s32) (((T_fn_800D6918_arg0 *)arg0)->f4C + 1);
                return;
            case 13:
                ((T_fn_800D6918_arg0 *)arg0)->f4C = 0x834;
                return;
            default:
                switch(fn_8000C3EC()) {
                case 6: case 8: case 9: ((T_fn_800D6918_arg0 *)arg0)->f4C=0xC80; break;
                default: ((T_fn_800D6918_arg0 *)arg0)->f4C=0xC1C; break;
                }
                return;
            }
        }
        break;
    case 0x192:
        if (fn_8000C10C() == 0) {
            fn_8000BF20();
            ((T_fn_800D6918_arg0 *)arg0)->f4C = (s32) (((T_fn_800D6918_arg0 *)arg0)->f4C + 1);
            return;
        }
        break;
    case 0x193:
        if(fn_8000C10C()==0) {
            switch(fn_8000C3EC()) {
            case 0: ((T_fn_800D6918_arg0 *)arg0)->f4C=0x194; break;
            case 1: case 2: ((T_fn_800D6918_arg0 *)arg0)->f4C=0xBB8; break;
            case 6: case 8: case 9: ((T_fn_800D6918_arg0 *)arg0)->f4C=0xC80; break;
            default: ((T_fn_800D6918_arg0 *)arg0)->f4C=0xC1C; break;
            }
        }
        break;
    case 0x194:
        tmp2=menuStateD6918_3;
        fn_800D8064((s32)arg0,&tmp2,0);
        ((T_fn_800D6918_arg0 *)arg0)->f4C = (s32) (((T_fn_800D6918_arg0 *)arg0)->f4C + 1);
        return;
    case 0x195:
        if (__ptmf_test((s32)arg0 + 0x50) == 0) {
            temp_r0_3 = ((T_fn_800D6918_arg0 *)arg0)->f60;
            switch (temp_r0_3) {
            case 7:
                ((T_fn_800D6918_arg0 *)arg0)->f4C = 0x514;
                return;
            case 8:
                ((T_fn_800D6918_arg0 *)arg0)->f4C = 0x7D0;
                return;
            }
        }
        break;
    case 0x1F4:
        if ((s32) ((T_fn_800D6918_arg0 *)arg0)->f74 == 0) {
            fn_800C9F20(((T_fn_800D6918_arg0 *)arg0)->f70, 0, -1);
            ((T_fn_800D6918_arg0 *)arg0)->f4C = 0x8FC;
            return;
        }
        fn_800D65D0();
        ((T_fn_800D6918_arg0 *)arg0)->f4C = (s32) (((T_fn_800D6918_arg0 *)arg0)->f4C + 1);
        return;
    case 0x1F5:
        fn_800C9F20(((T_fn_800D6918_arg0 *)arg0)->f70, 0, 0x2F);
        ((T_fn_800D6918_arg0 *)arg0)->f4C = (s32) (((T_fn_800D6918_arg0 *)arg0)->f4C + 1);
        return;
    case 0x1F6:
        if (!(((T_fn_800D6918_arg0 *)arg0)->f70->f4 & 0x80000000)) {
            ((T_fn_800D6918_arg0 *)arg0)->f40 = 0;
            ((T_fn_800D6918_arg0 *)arg0)->f44 = lbl_80572088;
            ((T_fn_800D6918_arg0 *)arg0)->f4C = (s32) (temp_r5 + 1);
            return;
        }
        break;
    case 0x1F7:
        timer=((T_fn_800D6918_arg0 *)arg0)->f44;
        if (!(lbl_8057208C < timer)) {
            fn_800C9F20(((T_fn_800D6918_arg0 *)arg0)->f70, 0, -1);
            ((T_fn_800D6918_arg0 *)arg0)->f4C = 0x8FC;
            return;
        }
        break;
    case 0x3E8:
        tmp3=menuStateD6918_4;
        fn_800D8064((s32)arg0,&tmp3,0);
        ((T_fn_800D6918_arg0 *)arg0)->f4C = (s32) (((T_fn_800D6918_arg0 *)arg0)->f4C + 1);
        return;
    case 0x3E9:
        if (__ptmf_test((s32)arg0 + 0x50) == 0) {
            temp_r0_4 = ((T_fn_800D6918_arg0 *)arg0)->f60;
            switch (temp_r0_4) {
            case 7:
                ((T_fn_800D6918_arg0 *)arg0)->f4C = 0x44C;
                return;
            case 8:
                ((T_fn_800D6918_arg0 *)arg0)->f4C = 0x7D0;
                return;
            }
        }
        break;
    case 0x44C:
        fn_800C9F20(((T_fn_800D6918_arg0 *)arg0)->f70, 0, 0x2A);
        ((T_fn_800D6918_arg0 *)arg0)->f4C = (s32) (((T_fn_800D6918_arg0 *)arg0)->f4C + 1);
        return;
    case 0x44D:
        temp_r3_4 = fn_800C9FA4(((T_fn_800D6918_arg0 *)arg0)->f70);
        switch (temp_r3_4) {
        case 1:
            ((T_fn_800D6918_arg0 *)arg0)->f4C = 0x514;
            return;
        case 2:
            ((T_fn_800D6918_arg0 *)arg0)->f4C = 0x834;
            return;
        }
        break;
    case 0x514:
        tmp4=menuStateD6918_5;
        fn_800D8064((s32)arg0,&tmp4,0);
        ((T_fn_800D6918_arg0 *)arg0)->f4C = (s32) (((T_fn_800D6918_arg0 *)arg0)->f4C + 1);
        return;
    case 0x515:
        if (__ptmf_test((s32)arg0 + 0x50) == 0) {
            temp_r0_5 = ((T_fn_800D6918_arg0 *)arg0)->f60;
            switch (temp_r0_5) {
            case 14:
                ((T_fn_800D6918_arg0 *)arg0)->f4C = 0x8FC;
                return;
            case 15:
                ((T_fn_800D6918_arg0 *)arg0)->f4C = 0x834;
                return;
            default:
                ((T_fn_800D6918_arg0 *)arg0)->f4C = 0xC80;
                return;
            }
        }
        break;
    case 0x7D0:
        if (fn_8000C10C() == 0) {
            if ((s32) ((T_fn_800D6918_arg0 *)arg0)->f78 == 0) {
                ((T_fn_800D6918_arg0 *)arg0)->f4C = 0x960;
                return;
            }
            ((T_fn_800D6918_arg0 *)arg0)->f4C = (s32) (((T_fn_800D6918_arg0 *)arg0)->f4C + 1);
            return;
        }
        break;
    case 0x7D1:
        fn_800C9F20(((T_fn_800D6918_arg0 *)arg0)->f70, 0, 0x30);
        ((T_fn_800D6918_arg0 *)arg0)->f4C = (s32) (((T_fn_800D6918_arg0 *)arg0)->f4C + 1);
        return;
    case 0x7D2:
        temp_r3_5 = fn_800C9FA4(((T_fn_800D6918_arg0 *)arg0)->f70);
        switch (temp_r3_5) {
        case 1:
            ((T_fn_800D6918_arg0 *)arg0)->f4C = 0x960;
            return;
        case 2:
            ((T_fn_800D6918_arg0_2_800D6868 *)arg0)->f34=menuStateD6918_6;
            ((T_fn_800D6918_arg0 *)arg0)->f4C = 0;
            return;
        }
        break;
    case 0x834:
        if (fn_8000C10C() == 0) {
            if ((s32) ((T_fn_800D6918_arg0 *)arg0)->f78 == 0) {
                ((T_fn_800D6918_arg0 *)arg0)->f4C = 0x960;
                return;
            }
            ((T_fn_800D6918_arg0 *)arg0)->f4C = (s32) (((T_fn_800D6918_arg0 *)arg0)->f4C + 1);
            return;
        }
        break;
    case 0x835:
        fn_800C9F20(((T_fn_800D6918_arg0 *)arg0)->f70, 0, 0x2C);
        ((T_fn_800D6918_arg0 *)arg0)->f4C = (s32) (((T_fn_800D6918_arg0 *)arg0)->f4C + 1);
        return;
    case 0x836:
        temp_r3_7 = fn_800C9FA4(((T_fn_800D6918_arg0 *)arg0)->f70);
        switch (temp_r3_7) {
        case 1:
            ((T_fn_800D6918_arg0 *)arg0)->f4C = 0x960;
            return;
        case 2:
            ((T_fn_800D6918_arg0_2_800D6868 *)arg0)->f34=menuStateD6918_7;
            ((T_fn_800D6918_arg0 *)arg0)->f4C = 0;
            return;
        }
        break;
    case 0x8FC:
        fn_800C9F20(((T_fn_800D6918_arg0 *)arg0)->f70, 0, -1);
        ((T_fn_800D6918_arg0 *)arg0)->f4C = (s32) (((T_fn_800D6918_arg0 *)arg0)->f4C + 1);
        return;
    case 0x8FD:
        if (!(((T_fn_800D6918_arg0 *)arg0)->f70->f4 & 0x80000000)) {
            fn_8001788C((s32)arg0,(void*)(lbl_803BA128 + 0x1D));
            ((T_fn_800D6918_arg0 *)arg0)->f4 = (s32) (((T_fn_800D6918_arg0 *)arg0)->f4 & 0x3FFFFFFF);
            ((T_fn_800D6918_arg0 *)arg0)->f4C = (s32) (((T_fn_800D6918_arg0 *)arg0)->f4C + 1);
            return;
        }
        break;
    case 0x960:
        fn_800C9F20(((T_fn_800D6918_arg0 *)arg0)->f70, 0, -1);
        ((T_fn_800D6918_arg0 *)arg0)->f4C = (s32) (((T_fn_800D6918_arg0 *)arg0)->f4C + 1);
        return;
    case 0x961:
        if (!(((T_fn_800D6918_arg0 *)arg0)->f70->f4 & 0x80000000)) {
            fn_8001788C((s32)arg0,(void*)(lbl_803BA128 + 0x3C));
            ((T_fn_800D6918_arg0 *)arg0)->f4 = (s32) ((((T_fn_800D6918_arg0 *)arg0)->f4 | 0x40000000) & 0x7FFFFFFF);
            ((T_fn_800D6918_arg0 *)arg0)->f4C = (s32) (((T_fn_800D6918_arg0 *)arg0)->f4C + 1);
            return;
        }
        break;
    case 0xBB8:
        switch(fn_8000C3EC()) {
        case 1: fn_800C9F20(((T_fn_800D6918_arg0 *)arg0)->f70,0,0x62); break;
        case 2: fn_800C9F20(((T_fn_800D6918_arg0 *)arg0)->f70,0,0x63); break;
        }
        ((T_fn_800D6918_arg0 *)arg0)->f4C++;
        return;
    case 0xBB9:
        temp_r3_10 = fn_800C9FA4(((T_fn_800D6918_arg0 *)arg0)->f70);
        switch (temp_r3_10) {
        case 1:
            ((T_fn_800D6918_arg0 *)arg0)->f4C = 0xBBB;
            return;
        case 2:
            ((T_fn_800D6918_arg0 *)arg0)->f4C = 0xBBA;
            return;
        }
        break;
    case 0xBBA:
        if (!(((T_fn_800D6918_arg0 *)arg0)->f70->f4 & 0x80000000)) {
            fn_8001788C((s32)arg0,(void*)(lbl_803BA128 + 0x58));
            ((T_fn_800D6918_arg0 *)arg0)->f4C = 0x7D0;
            return;
        }
        break;
    case 0xBBB:
        if (!(((T_fn_800D6918_arg0 *)arg0)->f70->f4 & 0x80000000)) {
            lbl_8056FCE4 = 1;
            fn_8001788C((s32)arg0,(void*)(lbl_803BA128 + 0x71));
            ((T_fn_800D6918_arg0 *)arg0)->f4C = (s32) (((T_fn_800D6918_arg0 *)arg0)->f4C + 1);
            return;
        }
        break;
    case 0xC1C:
        fn_8000C3EC();
        ((T_fn_800D6918_arg0 *)arg0)->f4C = (s32) (((T_fn_800D6918_arg0 *)arg0)->f4C + 1);
        return;
    case 0xC1D:
        if (!(((T_fn_800D6918_arg0 *)arg0)->f70->f4 & 0x80000000)) {
            fn_8001788C((s32)arg0,(void*)(lbl_803BA128 + 0x9A));
            ((T_fn_800D6918_arg0 *)arg0)->f4C = 0x834;
            return;
        }
        break;
    case 0xC80:
        switch(fn_8000C3EC()) {
        case 8: case 9: fn_800C9F20(((T_fn_800D6918_arg0 *)arg0)->f70,0,0x61); break;
        case 6: fn_800C9F20(((T_fn_800D6918_arg0 *)arg0)->f70,0,0x65); break;
        }
        ((T_fn_800D6918_arg0 *)arg0)->f4C++;
        break;
    case 0xC81:
        if (!(((T_fn_800D6918_arg0 *)arg0)->f70->f4 & 0x80000000)) {
            fn_8001788C((s32)arg0,(void*)(lbl_803BA128 + 0xB9));
            {s32 i; ((T_fn_800D6918_arg0 *)arg0)->f4C++; for(i=0;i<4;i++){void *pad=GetPadD6918(i); ((T_fn_800D6918_pad *)pad)->f40=0;}}
            lbl_8056FCE8 = 1;
            fn_80019518();
        }
        break;
    }
}
void fn_800D74F0(S800D74F0 *arg0) {
s32 fn_8000C10C();
s32 fn_8000C21C();
M2C_UNK fn_8001788C(s32, void *, ...);
M2C_UNK fn_800D80E4(void *, s32);

if(arg0->f6C==0 && fn_8000C10C()==0) {
if(fn_8000C21C()!=0) {
fn_8001788C((s32)arg0,(void *)(lbl_803BA128+0x11A));
fn_800D80E4(arg0,9);
} else {
fn_8001788C((s32)arg0,(void *)(lbl_803BA128+0x12E));
fn_800D80E4(arg0,10);
}
}
}

void fn_800D7588(S800D74F0 *arg0) {
    s32 fn_8000C10C();
    s32 fn_8000C2C4();
    s32 fn_8000C118();
    M2C_UNK fn_8000C0B8();
    u64 fn_8000C3EC(void);
    s32 fn_800116AC();
    void fn_800D63CC(s32);
    s32 fn_800D62DC(void);
    s32 fn_800D62E8();
    M2C_UNK fn_8001788C(s32, void *, ...);
    M2C_UNK fn_800D80E4(void *, s32);
    void fn_800C9F20(void *, s32, s32);
    s32 fn_800C9FA4(void *);
    M2C_UNK fn_800C9F70(s32);
    M2C_UNK fn_8001743C();
    M2C_UNK fn_800173EC();
    M2C_UNK fn_800193F8();
    M2C_UNK fn_8001941C(M2C_UNK);

    extern s32 lbl_8056FCE8;

    switch (arg0->f6C) {
    case 0:
        if (fn_8000C10C() != 0) {
            break;
        }
        if (fn_8000C2C4() != 0) {
            arg0->f6C = 0x12C;
        } else {
            fn_800D63CC(fn_800116AC());
            arg0->f6C = arg0->f6C + 1;
        }
        break;
    case 1:
        if (fn_800D62DC() != 0) {
            break;
        }
        if (fn_800D62E8() == 0) {
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x142));
            fn_800D80E4(arg0, 0xB);
            break;
        }
        if (fn_8000C10C() != 0) {
            break;
        }
        switch (fn_8000C3EC()) {
        case 8:
        case 9:
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x157));
            fn_800D80E4(arg0, 0);
        case 6:
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x16F));
            fn_800D80E4(arg0, 0);
            break;
        case 0:
        case 7:
            arg0->f6C = 0x12C;
            break;
        default:
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x18D), fn_8000C3EC());
            arg0->f64 = 1;
            fn_800D80E4(arg0, 0);
            break;
        }
        break;
    case 0x12C:
        fn_800C9F20(arg0->f70, 0, 0x36);
        arg0->f6C = arg0->f6C + 1;
        break;
    case 0x12D:
        if (fn_800C9FA4(arg0->f70) == 1) {
            arg0->f6C = arg0->f6C + 1;
        }
        break;
    case 0x12E:
        fn_800C9F20(arg0->f70, 0, 0x37);
        arg0->f6C = arg0->f6C + 1;
        break;
    case 0x12F:
        switch (fn_800C9FA4(arg0->f70)) {
        case 1:
            arg0->f6C = 0x190;
            break;
        case 2:
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x16F));
            fn_800D80E4(arg0, 0xD);
            break;
        }
        break;
    case 0x190:
        fn_800C9F70(((s32)arg0->f70));
        fn_8001743C();
        lbl_8056FCE8 = 1;
        fn_8001941C(1);
        arg0->f6C = arg0->f6C + 1;
        break;
    case 0x191:
        if (!(arg0->f70->f4 & 0x80000000)) {
            arg0->f6C = arg0->f6C + 1;
        }
        break;
    case 0x192:
        if (fn_8000C10C() == 0) {
            fn_8000C0B8();
            arg0->f6C = arg0->f6C + 1;
        }
        break;
    case 0x193:
        if (fn_8000C10C() != 0) {
            break;
        }
        fn_800173EC();
        lbl_8056FCE8 = 0;
        fn_800193F8();
        if (fn_8000C118() == 0) {
            arg0->f6C = 0x1F4;
            break;
        }
        switch (fn_8000C3EC()) {
        case 0:
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x1AE));
            break;
        case 6:
        case 8:
        case 9:
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x1D5));
            fn_800D80E4(arg0, 0);
            break;
        default:
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x1ED), fn_8000C3EC());
            fn_800D80E4(arg0, 0);
            arg0->f6C = 0x258;
            break;
        }
        break;
    case 0x1F4:
        fn_800C9F20(arg0->f70, 0, 0x39);
        arg0->f6C = arg0->f6C + 1;
        break;
    case 0x1F5:
        if (fn_800C9FA4(arg0->f70) == 1) {
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x20E));
            fn_800D80E4(arg0, 0xC);
        }
        break;
    case 0x258:
        fn_800C9F20(arg0->f70, 0, 0x3A);
        arg0->f6C = arg0->f6C + 1;
        break;
    case 0x259:
        if (fn_800C9FA4(arg0->f70) == 1) {
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x16F));
            fn_800D80E4(arg0, 0xD);
        }
        break;
    }
}

void fn_800D7A74(void *arg0) {
    void fn_800D7A78(S800D74F0 *);
    fn_800D7A78(arg0);
}

void fn_800D7A78(S800D74F0 *arg0) {
    s32 fn_8000C10C();
    s32 fn_8000C270();
    M2C_UNK fn_8001788C(s32, void *, ...);
    M2C_UNK fn_800D80E4(void *, s32);
    void fn_800C9F20(void *, s32, s32);
    s32 fn_800C9FA4(void *);

    s32 temp_r0;

    temp_r0 = arg0->f6C;
    switch (temp_r0) {
    case 0:
        if (fn_8000C10C() != 0) {
            break;
        }
        if (fn_8000C270() != 0) {
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x22F));
            fn_800D80E4(arg0, 7);
        } else {
            arg0->f6C = 0x64;
        }
        break;
    case 0x64:
        fn_800C9F20(arg0->f70, 0, 0x2E);
        arg0->f6C = arg0->f6C + 1;
        break;
    case 0x65:
        if (fn_800C9FA4(arg0->f70) == 1) {
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x242));
            fn_800D80E4(arg0, 8);
        }
        break;
    }
}

void fn_800D7B60(S800D74F0 *arg0) {
    M2C_UNK fn_8001788C(s32, void *, ...);
    M2C_UNK fn_800D80E4(void *, s32);

    extern s32 lbl_8056FCE8;
    void fn_800C9F20(void *, s32, s32);
    s32 fn_800C9FA4(void *);
    s32 fn_8000C10C(void);
    u64 fn_8000C3EC(void);
    M2C_UNK fn_8001743C();
    M2C_UNK fn_8001941C(M2C_UNK);
    s32 fn_800116AC();
    void fn_800D63C0();
    s32 fn_800D62DC(void);
    M2C_UNK fn_800173EC();
    M2C_UNK fn_800193F8();
    s32 fn_800D62E8();

    switch (arg0->f6C) {
    case 0:
        fn_800C9F70(((s32)arg0->f70));
        fn_8001743C();
        lbl_8056FCE8 = 1;
        fn_8001941C(1);
        arg0->f6C++;
        break;
    case 1:
        if (!(arg0->f70->f4 & 0x80000000)) {
            arg0->f6C++;
        }
        break;
    case 2:
        if (fn_8000C10C() == 0) {
            fn_800116AC();
            fn_800D63C0();
            arg0->f6C++;
        }
        break;
    case 3:
        if (fn_800D62DC() == 0) {
            fn_800173EC();
            lbl_8056FCE8 = 0;
            fn_800193F8();
            if (fn_800D62E8() == 0) {
                arg0->f6C = 0x64;
                break;
            }
            switch (fn_8000C3EC()) {
            case 0:
                fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x2B6));
                break;
            case 8:
            case 9:
                fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x2DD));
                fn_800D80E4(arg0, 0);
                break;
            case 5:
            case 6:
            case 7:
                arg0->f6C = 0xC8;
                break;
            default:
                fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x2F5), fn_8000C3EC());
                fn_800D80E4(arg0, 0);
                break;
            }
        }
        break;
    case 0x64:
        fn_800C9F20(arg0->f70, 0, 0x2B);
        arg0->f6C++;
        break;
    case 0x65:
        if (fn_800C9FA4(arg0->f70) == 1) {
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x316));
            fn_800D80E4(arg0, 0xE);
        }
        break;
    case 0xC8:
        fn_800C9F20(arg0->f70, 0, 0x3C);
        arg0->f6C++;
        break;
    case 0xC9:
        if (fn_800C9FA4(arg0->f70) == 1) {
            fn_8001788C((s32)arg0, (void *)(lbl_803BA128 + 0x32F));
            fn_800D80E4(arg0, 0xF);
        }
        break;
    }
}

void *fn_800D7E14(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_800D7FE8(void *arg0, s32 arg1);

M2C_UNK fn_8001941C(s32);

s32 fn_800193F8();

/* .data 803ED348-803ED380 */
void fn_800074F8();

void fn_8000C3FC();
void fn_8000C40C();
void fn_8000C41C();
void fn_8000C47C();

void fn_803ABC64();

void fn_803ABC6C();

void fn_803ABC74();

void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void *lbl_803ED348[14] = {
    0, 0, &fn_800D7E14, &fn_8000C47C,
    &fn_803ABC64, &fn_8000C41C, &fn_803ABC6C, &fn_8000C40C,
    &fn_803ABC74, &fn_8000C3FC, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};

/* .rodata 803BA128-803BA4C0 */
const char lbl_803BA128[920] = "Memcard Check Sequence Start\0Memcard Check Sequence Success\0Memcard Check Sequence Fail\0NAND ERROR : NOT VOLUME.\0NAND ERROR : Return to Wii Data Maneger.\0Nand ERROR RETURN TO WII MENU.\0NAND ERROR : State of holding.\0SlotCheck > OK\0SlotCheck > NG\0SlotCheck > Retry\0SlotCheck > Error\0" "DataExistCheck > OK\0" "DataExistCheck > NG\0" "DataBrokenCheck > OK\0" "DataBrokenCheck > Error\0" "DataBrokenCheck > Delete Fail\0" "DataBrokenCheck --> default (%d)\0" "DataDeleteCheck --> GNU_NAND_STATUS_OK\0" "DataDeleteCheck > Error\0" "DataDeleteCheck --> default (%d)\0" "DataBrokenCheck > Delete Success\0" "CapacityCheck > OK\0" "CapacityCheck > NG\0" "FormatCheck > OK\0" "FormatCheck > FAIL\0" "FormatCheck > Error\0" "FormatCheck > Success\0" "FormatCheck > Fail\0" "DataCreateCheck --> GNU_NAND_STATUS_OK\0" "DataCreateCheck > Error\0" "DataCreateCheck --> default (%d)\0GameFileCreate > Success\0GameFileCreate > Fail\0" "AnotherGameLink(%d) > OK\0" "AnotherGameLink(%d) > NG\0" "AnotherGameLink(%d) > Error";

/* .sdata2 80572088-80572090 */
const f32 lbl_80572088 = 120.0f;
const f32 lbl_8057208C = 0.0f;
