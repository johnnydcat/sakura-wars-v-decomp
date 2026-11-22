/* Functions from 0x801F0194 to 0x801F0B34, a part of text_801EE264.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S801F0300: first parameter of fn_801F0300; merged: S801F0678, S801F072C */
#define S801F0300_MEMBERS \
    u8 p0[0x38]; \
    void *f38;
typedef struct S801F0300 { S801F0300_MEMBERS } S801F0300;
/* S801F0328: first parameter of fn_801F0328; merged: S801F0698, S801F077C */
#define S801F0328_MEMBERS \
    u8 p0[0x3C]; \
    void *f3C;
typedef struct S801F0328 { S801F0328_MEMBERS } S801F0328;
/* S801F03B8: first parameter of fn_801F03B8 */
#define S801F03B8_MEMBERS \
    u8 p0[0x38]; \
    s32 f38;
typedef struct S801F03B8 { S801F03B8_MEMBERS } S801F03B8;
/* S801F06B8: first parameter of fn_801F06B8 */
#define S801F06B8_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S801F06B8 { S801F06B8_MEMBERS } S801F06B8;
/* Obj80408AB8: vtable lbl_80408AB8 (auto/text_801F0194.c); ctor/dtor fn_801F0194, fn_801F0210; alloc size 0x4C */
#define Obj80408AB8_MEMBERS \
    s32 f0; \
    s32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x20]; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48;
typedef struct Obj80408AB8 { Obj80408AB8_MEMBERS } Obj80408AB8;
/* pointee structs (pointer analysis, s58) */
typedef struct S801F0300_f38 S801F0300_f38;
typedef struct S801F0328_f3C S801F0328_f3C;
typedef struct T_fn_801F05E8_slot T_fn_801F05E8_slot;
typedef struct T_fn_801F06B8_temp_r3 T_fn_801F06B8_temp_r3;
#define S801F0300_f38_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct S801F0300_f38 { S801F0300_f38_MEMBERS };
#define S801F0328_f3C_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct S801F0328_f3C { S801F0328_f3C_MEMBERS };
#define T_fn_801F05E8_slot_MEMBERS \
    u8 p0[0x40]; \
    s32 f40;
struct T_fn_801F05E8_slot { T_fn_801F05E8_slot_MEMBERS };
#define T_fn_801F06B8_temp_r3_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_801F06B8_temp_r3 { T_fn_801F06B8_temp_r3_MEMBERS };

/* lbl_803C7708[0..0x35F], kept only so the colours below stay at their original
   offsets (0x370/0x380) from lbl_803C76F8; nothing reads this. */

extern u8 lbl_803C6C70[];
extern u8 lbl_803C6C84[];
extern u8 lbl_803C6C98[];
extern u8 lbl_803C6CAC[];
extern u8 lbl_803C6CC0[];
extern u8 lbl_803C6CD4[];
extern u8 lbl_803C6CE8[];
extern u8 lbl_803C6CFC[];
extern u8 lbl_803C6D10[];
extern u8 lbl_803C6D24[];
extern u8 lbl_803C6D38[];
extern u8 lbl_803C6D4C[];
extern u8 lbl_803C6D60[];
extern u8 lbl_803C6D74[];
extern u8 lbl_803C6D88[];
extern u8 lbl_803C6D9C[];
extern u8 lbl_803C6DB0[];
extern u8 lbl_803C6DC4[];
extern u8 lbl_803C6DD8[];
extern u8 lbl_803C6DEC[];
static s32 lbl_80408A38[7] = {(s32)lbl_803C6C70,(s32)lbl_803C6C84,(s32)lbl_803C6C98,(s32)lbl_803C6CAC,(s32)lbl_803C6CC0,(s32)lbl_803C6CD4,(s32)lbl_803C6CE8};
static s32 lbl_80408A54[7] = {(s32)lbl_803C6CFC,(s32)lbl_803C6D10,(s32)lbl_803C6D24,(s32)lbl_803C6D38,(s32)lbl_803C6D4C,(s32)lbl_803C6D60,(s32)lbl_803C6D74};
static s32 lbl_80408A70[8] = {(s32)lbl_803C6D88,(s32)lbl_803C6D9C,(s32)lbl_803C6DB0,(s32)lbl_803C6DC4,(s32)lbl_803C6D4C,(s32)lbl_803C6DD8,(s32)lbl_803C6DEC,0};

#pragma cplusplus on
struct VChild {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void destroy();
};

extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);

extern "C" M2C_UNK lbl_80408A00[14];

typedef struct {
    u8 unk00[0x14];
    u8 unk14[0x288];
    void *unk29C;
    void *unk2A0;
    u8 unk2A4[0xC];
    void *unk2B0;
} Obj;

#pragma cplusplus off

extern void *lbl_80408A90[10];
extern void *lbl_80408AB8[14];

void *fn_801F0194(Obj80408AB8 *arg0, s32 arg1) {
    M2C_UNK fn_800177E8();

    fn_800177E8();
    arg0->f10 = lbl_80408AB8;
    arg0->f0 = 0x4C464D41;
    arg0->f34 = arg1;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f44 = 0;
    arg0->f48 = 0;
    arg0->f4 |= 0x20000000;
    return arg0;
}

#pragma cplusplus on
#pragma opt_strength_reduction off
extern "C" void *fn_801F0210(Obj80408AB8 *arg0, s32 arg1) {
    VChild *obj;
    s32 offset;
    s32 i;
    if (arg0 != NULL) {
        obj = M2C_FIELD(arg0, VChild **, 0x38);
        arg0->f10 = lbl_80408AB8;
        if (obj != NULL) {
            obj->destroy();
            M2C_FIELD(arg0, void **, 0x38) = NULL;
        }
        obj = M2C_FIELD(arg0, VChild **, 0x3C);
        if (obj != NULL) {
            obj->destroy();
            M2C_FIELD(arg0, void **, 0x3C) = NULL;
        }
        for (i = 0, offset = 0; i < 3; i++, offset += 4) {
            obj = M2C_FIELD((u8 *)arg0 + offset, VChild **, 0x40);
            if (obj != NULL) {
                obj->destroy();
                M2C_FIELD((u8 *)arg0 + offset, VChild **, 0x40) = 0;
            }
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) fn_80017884(arg0);
    }
    return arg0;
}
#pragma opt_strength_reduction reset
#pragma cplusplus reset

s32 fn_801F0300(S801F0300 *arg0) {
    S801F0300_f38 *temp_r3;

    temp_r3 = arg0->f38;
    if ((temp_r3 == NULL) || (temp_r3->f4 & 0x80000000)) {
        return 0;
    }
    return 1;
}

s32 fn_801F0328(S801F0328 *arg0) {
    S801F0328_f3C *temp_r3;

    temp_r3 = arg0->f3C;
    if ((temp_r3 != NULL) && (temp_r3->f4 & 0x80000000)) {
        return 0;
    }
    return 1;
}

s32 fn_801F0350(void *arg0) {
    typedef struct {
        u8 pad[0x40];
        void *child[3];
    } Obj;
    Obj *self = arg0;
    s32 i;

    for (i = 0; i < 3; i++) {
        if ((self->child[i] != NULL) && (M2C_FIELD(self->child[i], s32 *, 4) & 0x80000000)) {
            return 0;
        }
    }
    return 1;
}

void fn_801F03B8(S801F03B8 *arg0) {
    s32 fn_8001787C(s32);
    s32 fn_800AEEC0(s32, void *, void *, s32, s32, s32, s32);
    extern u8 lbl_803C6EC8[];
    extern s32 lbl_8056F560;
    s32 var_r3;

    if (arg0->f38 == 0) {
        var_r3 = fn_8001787C(0x168);
        if (var_r3 != 0) {
            var_r3 = fn_800AEEC0(var_r3, arg0, lbl_803C6EC8, lbl_8056F560, 0, 0, 0);
        }
        arg0->f38 = var_r3;
    }
}

void fn_801F0420(Obj80408AB8 *arg0,s32 arg1){
 s32 fn_8001787C(s32);
 s32 fn_800AEEC0(s32,void*,void*,s32,s32,s32,s32);
 s32 fn_801E7A80(s32);
 M2C_UNK fn_800179FC(void*,void*,...);
 M2C_UNK fn_8001788C(void*,void*,...);
 extern u8 lbl_803C6EC8[];
 s32 kind;
 if(arg0->f3C){fn_800179FC(arg0,lbl_803C6EC8+13);return;}
 kind=fn_801E7A80(arg0->f34);
 switch(kind){
 case 0:{
 s32 p=fn_8001787C(0x168);
 if(p) p=fn_800AEEC0(p,arg0,lbl_803C6EC8,lbl_80408A38[arg1],0,0,0);
 arg0->f3C=p;break;}
case 1:{
 s32 p=fn_8001787C(0x168);
 if(p) p=fn_800AEEC0(p,arg0,lbl_803C6EC8,lbl_80408A54[arg1],0,0,0);
 arg0->f3C=p;break;}
case 2:{
 s32 p=fn_8001787C(0x168);
 if(p) p=fn_800AEEC0(p,arg0,lbl_803C6EC8,lbl_80408A70[arg1],0,0,0);
 arg0->f3C=p;break;}
 default:arg0->f3C=0;fn_800179FC(arg0,lbl_803C6EC8+0x2E);break;
 }
 if(arg0->f3C)fn_8001788C(arg0,lbl_803C6EC8+0x41,arg1,kind);
 else fn_800179FC(arg0,lbl_803C6EC8+0x6F,arg1,kind);
}

void fn_801F05E8(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8001787C(s32);
    s32 fn_800AEEC0(s32, void *, void *, s32, s32, s32, s32);
    extern u8 lbl_803C6EC8[];
    
    s32 *slot;
    s32 var_r3;

    slot = (s32 *) ((u8 *) arg0 + arg2 * 4);
    if (((T_fn_801F05E8_slot *)slot)->f40 == 0) {
        var_r3 = fn_8001787C(0x168);
        if (var_r3 != 0) {
            var_r3 = fn_800AEEC0(var_r3, arg0, lbl_803C6EC8, (s32)lbl_80408A90[arg1], 0, 0, 0);
        }
        ((T_fn_801F05E8_slot *)slot)->f40 = var_r3;
    }
}

void *fn_801F0678(S801F0300 *arg0) {
    S801F0300_f38 *temp_r3;

    temp_r3 = arg0->f38;
    if ((temp_r3 == NULL) || !(temp_r3->f4 & 0x20000000)) {
        return NULL;
    }
    return temp_r3;
}

void *fn_801F0698(S801F0328 *arg0) {
    S801F0328_f3C *temp_r3;

    temp_r3 = arg0->f3C;
    if ((temp_r3 == NULL) || !(temp_r3->f4 & 0x20000000)) {
        return NULL;
    }
    return temp_r3;
}

void *fn_801F06B8(S801F06B8 *arg0, s32 arg1) {
    M2C_UNK fn_800179FC(void *, void *, ...);
    extern u8 lbl_803C6EC8[];
    T_fn_801F06B8_temp_r3 *temp_r3;

    temp_r3 = M2C_FIELD((u8 *) arg0 + arg1 * 4, void **, 0x40);
    if (temp_r3 != NULL && (temp_r3->f4 & 0x20000000)) {
        return temp_r3;
    }
    fn_800179FC(arg0, lbl_803C6EC8 + 0xA4);
    arg0->f4 |= 0x40000000;
    return NULL;
}

#pragma cplusplus on
extern "C" void fn_801F072C(S801F0300 *arg0) {
    VChild *child;

    child = M2C_FIELD(arg0, VChild **, 0x38);
    if (child != NULL) {
        child->destroy();
        arg0->f38 = NULL;
    }
}

extern "C" void fn_801F077C(S801F0328 *arg0) {
    VChild *child;

    child = M2C_FIELD(arg0, VChild **, 0x3C);
    if (child != NULL) {
        child->destroy();
        arg0->f3C = NULL;
    }
}

extern "C" void fn_801F07CC(void *arg0) {
    s32 zero;
    s32 i;

    zero = 0;
    for (i = 0; i < 3; i++) {
        if (M2C_FIELD((u8 *) arg0 + i * 4, VChild **, 0x40) != NULL) {
            M2C_FIELD((u8 *) arg0 + i * 4, VChild **, 0x40)->destroy();
            M2C_FIELD((u8 *) arg0 + i * 4, s32 *, 0x40) = zero;
        }
    }
}

#pragma cplusplus off

s32 fn_801F083C(s32 arg0) {
    switch (arg0) {                                 /* irregular */
    case 0x64:
        return 1;
    case 0x65:
        return 3;
    case 0x66:
        return 4;
    case 0x67:
        return 5;
    case 0x68:
        return 6;
    case 0x69:
        return 7;
    case 0x6A:
        return 2;
    case 0xBE:
        return 8;
    case 0xBF:
        return 9;
    case 0xC0:
        return 0xA;
    case 0xC8:
        return 0xC;
    case 0xC9:
        return 0xE;
    case 0xCA:
        return 0xF;
    case 0xCB:
        return 0x10;
    case 0xCC:
        return 0x11;
    case 0xCD:
        return 0x12;
    case 0xCE:
        return 0xD;
    case 0x122:
        return 0x13;
    case 0x123:
        return 0x14;
    case 0x124:
        return 0x15;
    case 0x12C:
        return 0x17;
    case 0x12D:
        return 0x18;
    case 0x12E:
        return 0x19;
    case 0x12F:
        return 0x1A;
    case 0x130:
        return 0x1B;
    case 0x190:
        return 0x1D;
    case 0x191:
        return 0x1E;
    case 0x192:
        return 0x1F;
    case 0x193:
        return 0x20;
    case 0x194:
        return 0x21;
    case 0x195:
        return 0x22;
    case 0x1F4:
        return 0x24;
    case 0x1F5:
        return 0x25;
    case 0x1F6:
        return 0x26;
    case 0x1F7:
        return 0x27;
    case 0x1F8:
        return 0x28;
    case 0x1F9:
        return 0x29;
    case 0x1FA:
        return 0x2B;
    case 0x258:
        return 0x2D;
    case 0x259:
        return 0x2E;
    case 0x25A:
        return 0x2F;
    case 0x25B:
        return 0x30;
    case 0x25C:
        return 0x31;
    case 0x25D:
        return 0x32;
    default:
        return -1;
    }
}

extern void fn_800074F8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern unsigned char lbl_803C6E00[];
extern unsigned char lbl_803C6E14[];
extern unsigned char lbl_803C6E28[];
extern unsigned char lbl_803C6E3C[];
extern unsigned char lbl_803C6E50[];
extern unsigned char lbl_803C6E64[];
extern unsigned char lbl_803C6E78[];
extern unsigned char lbl_803C6E8C[];
extern unsigned char lbl_803C6EA0[];
extern unsigned char lbl_803C6EB4[];
void *lbl_80408A90[10] = {
    &lbl_803C6E00, &lbl_803C6E14, &lbl_803C6E28, &lbl_803C6E3C,
    &lbl_803C6E50, &lbl_803C6E64, &lbl_803C6E78, &lbl_803C6E8C,
    &lbl_803C6EA0, &lbl_803C6EB4
};  /* 0x80408A90 size 0x28 */
void *lbl_80408AB8[14] = {
    0, 0, &fn_801F0210, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};  /* 0x80408AB8 size 0x38 */

const char lbl_803C6C60[14] = "AM_INI001.AMF";  /* 0x803C6C60 */  /* no declaration in owner */
__declspec(section ".rodata") u8 lbl_803C6C70[18] = "AM_MAP001_000.AMF";
__declspec(section ".rodata") u8 lbl_803C6C84[18] = "AM_MAP002_000.AMF";
__declspec(section ".rodata") u8 lbl_803C6C98[18] = "AM_MAP003_000.AMF";
__declspec(section ".rodata") u8 lbl_803C6CAC[18] = "AM_MAP004_000.AMF";
__declspec(section ".rodata") u8 lbl_803C6CC0[18] = "AM_MAP005_000.AMF";
__declspec(section ".rodata") u8 lbl_803C6CD4[18] = "AM_MAP006_000.AMF";
__declspec(section ".rodata") u8 lbl_803C6CE8[17] = "AM_WORLD_DAY.AMF";
__declspec(section ".rodata") u8 lbl_803C6CFC[18] = "AM_MAP001_001.AMF";
__declspec(section ".rodata") u8 lbl_803C6D10[18] = "AM_MAP002_001.AMF";
__declspec(section ".rodata") u8 lbl_803C6D24[18] = "AM_MAP003_001.AMF";
__declspec(section ".rodata") u8 lbl_803C6D38[18] = "AM_MAP004_001.AMF";
__declspec(section ".rodata") u8 lbl_803C6D4C[18] = "AM_MAP005_001.AMF";
__declspec(section ".rodata") u8 lbl_803C6D60[18] = "AM_MAP006_001.AMF";
__declspec(section ".rodata") u8 lbl_803C6D74[19] = "AM_WORLD_NIGHT.AMF";
__declspec(section ".rodata") u8 lbl_803C6D88[18] = "AM_MAP001_002.AMF";
__declspec(section ".rodata") u8 lbl_803C6D9C[18] = "AM_MAP002_002.AMF";
__declspec(section ".rodata") u8 lbl_803C6DB0[18] = "AM_MAP003_002.AMF";
__declspec(section ".rodata") u8 lbl_803C6DC4[18] = "AM_MAP004_002.AMF";
__declspec(section ".rodata") u8 lbl_803C6DD8[18] = "AM_MAP006_002.AMF";
__declspec(section ".rodata") u8 lbl_803C6DEC[17] = "AM_WORLD_FOG.AMF";
__declspec(section ".rodata") unsigned char lbl_803C6E00[17] = "AM_PUP001_01.AMF";
__declspec(section ".rodata") unsigned char lbl_803C6E14[17] = "AM_PUP001_04.AMF";
__declspec(section ".rodata") unsigned char lbl_803C6E28[17] = "AM_PUP001_99.AMF";
__declspec(section ".rodata") unsigned char lbl_803C6E3C[17] = "AM_PUP002_01.AMF";
__declspec(section ".rodata") unsigned char lbl_803C6E50[17] = "AM_PUP002_03.AMF";
__declspec(section ".rodata") unsigned char lbl_803C6E64[17] = "AM_PUP003_01.AMF";
__declspec(section ".rodata") unsigned char lbl_803C6E78[17] = "AM_PUP004_01.AMF";
__declspec(section ".rodata") unsigned char lbl_803C6E8C[17] = "AM_PUP005_01.AMF";
__declspec(section ".rodata") unsigned char lbl_803C6EA0[17] = "AM_PUP006_01.AMF";
__declspec(section ".rodata") unsigned char lbl_803C6EB4[17] = "AM_PUP007_01.AMF";
__declspec(section ".rodata") u8 lbl_803C6EC8[200] = 
    "def+ADV/MOVE\0"
    "[AMV] Load Map is Already Exist.\0"
    "[AMV] Bad MapType.\0"
    "[AMV] Load Map File. AreaID = %d MapType = %d\0"
    "[AMV] Load Map File Failed. AreaID = %d MapType = %d\0"
    "[AMV] AMFile Error (NO PUPPET FILE)";

s32 lbl_8056F560 = (s32)&lbl_803C6C60;
