/* Functions from 0x801143CC to 0x801156CC, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const f32 lbl_80572820;
extern const f32 lbl_80572824;
extern const f32 lbl_80572828;
extern const f32 lbl_8057282C;
extern const f32 lbl_80572830;
extern const f32 lbl_80572834;

extern void *lbl_803FC658[];
extern void *lbl_803FC6B4[];
extern void *lbl_803FC6E0[];
extern void *lbl_803FC734[];

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

/* The pooled .rodata blob fn_8011EEE8 points four actor tables into. */

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

extern s32 lbl_8056FF6C;

extern void *lbl_8056FF40;
extern void *lbl_8056FFC8;

s32 fn_80188764(void);
void fn_801BFED8(void *, s16);

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

u32 fn_801B2D10(void *, s32);

extern const UnkVec4_1045 lbl_803BCF60;

typedef struct { u8 pad[0x4D4]; u32 kind; } KindView80114908;

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);

extern "C" M2C_UNK fn_8039E270(void *, void *);

extern "C" M2C_UNK fn_8037EDD0(s32, s32, s32);
extern "C" s32 fn_8000D760(s32);

extern "C" s32 fn_801B4334(s32, s32);
extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

extern "C" M2C_UNK fn_801A47CC(s32);
extern "C" M2C_UNK fn_8000ECA8(void *, ...);
extern "C" M2C_UNK fn_80147574(void *, s32);
extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_801B28A4(s32);

extern "C" M2C_UNK fn_801B3A84(s32, s32);
extern "C" M2C_UNK fn_803ABC68(void *);

extern "C" M2C_UNK fn_8036BD48(s32, s32, s32);

#pragma cplusplus reset

void fn_800F0240(void);

void fn_800F02D4(void);

void fn_800F02D8(void);

s32 fn_800F02DC(void);

s32 fn_800F02EC(void);

s32 fn_800F02F4(void *arg0);

void fn_800F0310(void);

void fn_800F0470(s32 arg0);

void fn_800F0478(s32 arg0);

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);
M2C_UNK fn_8039E338(void *a, void *b, void *c);
M2C_UNK fn_801C1B48(void *a, u8 *b);
void fn_8039E9C0(void *a, void *b, s32 c);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */

s32 fn_8039E1C8(s32);
const s32 lbl_803BCA40[];

M2C_UNK fn_801474CC(void *, s32, s32, s32);
M2C_UNK fn_801B3040(void *, s32, s32);

s32 fn_8019F2E8(s32, s32, s32);

void *fn_801143CC(void *arg0) {
    M2C_UNK fn_801A3E10(void *);
    M2C_UNK fn_801C1B48(void *, u8 *);
    M2C_UNK fn_801B2D98(s32, s32, s32);
    M2C_UNK fn_8036BD48(s32, s32, s32);
    s32 fn_8039E1C8(s32);
    s32 fn_8036B1F4(s32, s32, s32, s32);
    M2C_UNK fn_8039E28C();
    void fn_8039E9C0(void *, void *, s32);
    M2C_UNK fn_80114908(void *);
    
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    s32 temp_r31;

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803FC734);
    M2C_FIELD(arg0, void **, 0x34) = ((u8 *)lbl_803FC734) + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4D0) = -1;
    M2C_FIELD(arg0, s32 *, 0x4D4) = 7;
    ((M2C_UNK (*)(void *)) fn_801C1B48)(arg0);
    fn_801B2D98((s32) arg0, 0x1D, 1);
    fn_801B2D98((s32) arg0, 0x20, 1);
    fn_801B2D98((s32) arg0, 0x24, 1);
    fn_801B2D98((s32) arg0, 0x27, 1);
    fn_801B2D98((s32) arg0, 0x51, 1);
    fn_801B2D98((s32) arg0, 0x52, 1);
    fn_801B2D98((s32) arg0, 0x53, 1);
    fn_801B2D98((s32) arg0, 0x54, 1);
    fn_801B2D98((s32) arg0, 0x55, 1);
    fn_801B2D98((s32) arg0, 0x56, 1);
    fn_801B2D98((s32) arg0, 0x57, 1);
    fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x1A8), 0x5B, 1);
    fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x1A8), 0x5E, 1);
    M2C_FIELD(arg0, s32 *, 0x4CC) = fn_8039E1C8(8) << 0xD;
    temp_r31 = fn_8036B1F4(M2C_FIELD(arg0, s32 *, 0x1A8), 0x48, 0, 0);
    fn_8039E28C((void *) temp_r31);
    fn_8039E9C0((void *) temp_r31, (void *) temp_r31, M2C_FIELD(arg0, s32 *, 0x4CC));
    fn_80114908(arg0);
    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, s32 *, 0x244) = 0;
    }
    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, s32 *, 0x248) = 0;
    }
    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, s32 *, 0x24C) = 0;
    }
    return arg0;
}

void *fn_8011458C(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = ((u8 *)lbl_803FC658);
        M2C_FIELD(temp_r3, u8 **, 0x34) = ((u8 *)lbl_803FC658) + 0x38;
    }
    return temp_r3;
}

s32 fn_801145F0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 lbl_8056FFBC;
    void *fn_8001787C(s32);
    void *fn_80114B64();
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    
    M2C_UNK fn_8039EBA4();
    M2C_UNK fn_8039E338(void *, void *, void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK sp8[12];
    s32 old;
    s32 value;
    u32 index;
    void *table;
    void *entry;
    void *r;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    old = M2C_FIELD(arg0, s32 *, 0x4D0);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0 && M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32)(arg1 - 3) <= 3 || arg1 == 9) {
            M2C_FIELD(arg0, s32 *, 0x4D0) = 0x182B8;
        } else {
            M2C_FIELD(arg0, s32 *, 0x4D0) = -1;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x4D0) = -1;
    }
    if (old != M2C_FIELD(arg0, s32 *, 0x4D0)) {
        if (old >= 0) {
            fn_801B3A84((s32) arg0, 0x2B5C);
        }
        if (M2C_FIELD(arg0, s32 *, 0x4D0) >= 0) {
            if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                value = 0;
            } else {
                index = fn_801B2D10(arg0, 0x43);
                table = M2C_FIELD(arg0, void **, 0x21C);
                if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) {
                    entry = NULL;
                } else {
                    entry = (u8 *) M2C_FIELD(table, void **, 0x1C) + index * 12;
                }
                if (entry != NULL) {
                    if (M2C_FIELD(entry, u8 *, 9) == 0) {
                        value = 0;
                    } else {
                        value = M2C_FIELD(entry, s32 *, 4);
                    }
                } else {
                    value = 0;
                }
            }
            r = fn_801B3700(arg0, value, 0x2B5C, 1);
            if (r != NULL) {
                fn_8039EBA4(sp8);
                fn_8039E338(sp8, sp8, (u8 *) arg0 + 0xBC);
                fn_8039E270((u8 *) r + 0x114, sp8);
                M2C_FIELD(r, u32 *, 0xE8) |= 2;
            }
        }
    }
    if (arg1 == 0x15) {
        r = fn_8001787C(0x7C);
        if (r != NULL) {
            return (s32) fn_80114B64(r, arg0, arg1, arg2, arg3);
        }
        return (s32) r;
    }
    return 0;
}

void fn_801147B0(void *arg0) {
    M2C_UNK fn_80114908(void *);
    s32 fn_8019F2E8();
    M2C_UNK fn_803ABC68();
    extern s32 lbl_8056FFBC;

    fn_803ABC68();
    if (!(M2C_FIELD(arg0, u32 *, 0x4) & 0x40000000)) {
        fn_8019F2E8(lbl_8056FFBC + 0x64, 0xFB6, 0);
        fn_80114908(arg0);
        if (fn_8019F2E8(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x4D4) + 0xFA6, 0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x48) = 2;
            M2C_FIELD(arg0, s32 *, 0x54) &= 0xFFFFDFFF;
            M2C_FIELD(arg0, s32 *, 0x54) &= 0xFFF7FFFF;
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x48) = 1;
        M2C_FIELD(arg0, s32 *, 0x54) |= 0x2000;
        M2C_FIELD(arg0, s32 *, 0x54) |= 0x80000;
    }
}

s32 fn_80114858(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    fn_8037EDD0(arg1, arg0 + 0x4CC, 4);
    return 4;
}

s32 fn_8011488C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80114908(void *);
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    M2C_UNK fn_8036B1F4();
    M2C_UNK fn_8039E28C();
    void fn_8039E9C0(void *, void *, s32);
    void *temp_r31;

    fn_8037EDD0(arg0 + 0x4CC, arg1, 4);
    temp_r31 = (void *) fn_8036B1F4(M2C_FIELD(arg0, s32 *, 0x1A8), 0x48, 0, 0);
    fn_8039E28C(temp_r31);
    fn_8039E9C0(temp_r31, temp_r31, M2C_FIELD(arg0, s32 *, 0x4CC));
    fn_80114908((void *) arg0);
    return 4;
}

void fn_80114900(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x4CC) = arg1;
}

#pragma global_optimizer off
M2C_UNK fn_80114908(void *arg0);
M2C_UNK fn_80114908(void *arg0) {
M2C_UNK fn_8036B1F4();
M2C_UNK fn_8039E750();
M2C_UNK fn_8039E28C();
void fn_8039E9C0(void *, void *, s32);
M2C_UNK fn_801CAC58();
UnkVec4_1045 local;
void *p;
p=(void*)fn_8036B1F4(M2C_FIELD(arg0,void**,0x1A8),0x48,0,0);
local=lbl_803BCF60;
fn_8039E750(&local,p,&local);
if(local.z < lbl_80572820) ((KindView80114908 *)arg0)->kind=0;
else if(local.z < lbl_80572824 && local.x > lbl_80572828) ((KindView80114908 *)arg0)->kind=1;
else if(local.x > lbl_8057282C) ((KindView80114908 *)arg0)->kind=2;
else if(local.z > lbl_80572828 && local.x > lbl_80572828) ((KindView80114908 *)arg0)->kind=3;
else if(local.z > lbl_8057282C) ((KindView80114908 *)arg0)->kind=4;
else if(local.z > lbl_80572828 && local.x < lbl_80572824) ((KindView80114908 *)arg0)->kind=5;
else if(local.x < lbl_80572820) ((KindView80114908 *)arg0)->kind=6;
else ((KindView80114908 *)arg0)->kind=7;
if(M2C_FIELD(arg0,void**,0x184)) {
fn_8039E28C(M2C_FIELD(arg0,void**,0x184));
switch(((KindView80114908 *)arg0)->kind) {
case 0: fn_8039E9C0(M2C_FIELD(arg0,void**,0x184),M2C_FIELD(arg0,void**,0x184),32768); break;
case 1: fn_8039E9C0(M2C_FIELD(arg0,void**,0x184),M2C_FIELD(arg0,void**,0x184),24576); break;
case 2: fn_8039E9C0(M2C_FIELD(arg0,void**,0x184),M2C_FIELD(arg0,void**,0x184),16384); break;
case 3: fn_8039E9C0(M2C_FIELD(arg0,void**,0x184),M2C_FIELD(arg0,void**,0x184),8192); break;
case 4: fn_8039E9C0(M2C_FIELD(arg0,void**,0x184),M2C_FIELD(arg0,void**,0x184),0); break;
case 5: fn_8039E9C0(M2C_FIELD(arg0,void**,0x184),M2C_FIELD(arg0,void**,0x184),57344); break;
case 6: fn_8039E9C0(M2C_FIELD(arg0,void**,0x184),M2C_FIELD(arg0,void**,0x184),49152); break;
case 7: fn_8039E9C0(M2C_FIELD(arg0,void**,0x184),M2C_FIELD(arg0,void**,0x184),40960); break;
}
M2C_FIELD(arg0,u32*,0xA4)|=0x2000000;
M2C_FIELD(arg0,u32*,0xB0)|=0x40;
}
fn_801CAC58(arg0);
}

void fn_80114BB8(void *arg0);
void * fn_80114FB4(void *arg0, s32 arg1);
void fn_80115128(void *arg0);
s32 fn_80115458(s32 arg0, s32 arg1);
s32 fn_80115470(s32 arg0, s32 arg1);
s32 fn_80115488(void *arg0, s32 arg1);
M2C_UNK fn_801154E8(void *arg0, s32 arg1);
M2C_UNK fn_80115560(void *arg0, s32 arg1);
M2C_UNK fn_801155D0(s32 arg0, s32 arg1);
void fn_8011563C(s32 arg0, s32 arg1);
void fn_80115644(s32 arg0);
void fn_8011564C(s32 arg0, s32 arg1);
void fn_80115654(s32 arg0, s32 arg1);

M2C_UNK fn_801B7410(void *);
extern void fn_80192CA0();
extern void fn_80192CDC();
extern void fn_80192DD4();
extern void fn_8019379C();
extern void fn_801937C8();
extern void fn_8019A3D0();
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A5778();
extern void fn_801A57C0();
extern void fn_801A57C4();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
extern void fn_801A7E28();
extern void fn_801A8000();
extern void fn_801A80F4();
extern void fn_801A82DC();
extern void fn_801A8368();
extern void fn_801A8578();
extern void fn_801A86D4();
extern void fn_801A8AB8();
extern void fn_801A8D50();
extern void fn_801A8DE0();
extern void fn_801A8EBC();
extern void fn_801B2B30();
extern void fn_801B9138();
extern void fn_801BC2B8();
extern void fn_801BC388();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void fn_801C6278();
extern void fn_801C6308();
extern void fn_801C6584();
extern void fn_801C659C();
extern void fn_801C7CC8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FC658[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801155D0, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801C6308, (void *)fn_803ABC6C, (void *)fn_801C6584, (void *)fn_803ABC74, (void *)fn_801C659C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801C6278, (void *)0x00000000, (void *)0x00000000, (void *)fn_80115654, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80115488, (void *)fn_80115470, (void *)fn_80115458, (void *)fn_801C7CC8 };
void *lbl_803FC6B4[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80114FB4, (void *)0x00000000, (void *)0x00000000, (void *)fn_8011564C, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80115128, (void *)fn_800F02D8, (void *)fn_800F02D4 };
void *lbl_803FC6E0[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80115560, (void *)fn_80192DD4, (void *)fn_803ABC64, (void *)fn_80114BB8, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80192CA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_80115644, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC };
void *lbl_803FC734[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801154E8, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_801147B0, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_8011563C, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_801145F0, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_8011458C, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_80114858, (void *)fn_8011488C };

#pragma global_optimizer reset

void * fn_80114B64(void *arg0);
void *fn_80114B64(void *arg0) {
    M2C_UNK fn_80192BB8();

    fn_80192BB8(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_803FC6E0);
    M2C_FIELD(arg0, u8 **, 0x34) = ((u8 *)lbl_803FC6E0) + 0x38;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, f32 *, 0x78) = lbl_80572830;
    return arg0;
}

void fn_80114BB8(void *arg0) {
 M2C_UNK fn_803ABC68(void*); M2C_UNK fn_801B4100(s32,s32,s32); M2C_UNK fn_801B2D98(s32,s32,s32); M2C_UNK fn_8019F2E8();
 f32 step,time;
 s32 active;
 fn_803ABC68(arg0);
 active=fn_801B4334(M2C_FIELD(arg0,s32*,0x4c),4);
 if(M2C_FIELD(arg0,s32*,0x74)==0 && active!=0) {
 if(fn_8019F2E8(lbl_8056FFBC+0x64,0xfa2,0)==0)fn_801B4100(M2C_FIELD(arg0,s32*,0x4c),4,7);
 M2C_FIELD(arg0,s32*,0x74)=1;
 }
 if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5c),u32*,0x18)&0x0ed00000)==0x0ed00000)step=lbl_80572830;
 else step=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
 time=M2C_FIELD(arg0,f32*,0x78)+step;
 M2C_FIELD(arg0,f32*,0x78)=time;
 if(time>lbl_80572834) {
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x1,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x1c,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x1f,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x1d,0);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x20,0);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x23,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x26,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x24,0);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x27,0);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x39,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x3b,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x35,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x37,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x31,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x33,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x2d,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x2f,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x29,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x2b,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x45,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x47,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x41,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x43,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x3d,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x3f,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x4f,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x57,0);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x4d,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x55,0);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x4e,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x56,0);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x49,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x51,0);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x4a,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x52,0);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x4b,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x53,0);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x4c,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x54,0);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x5a,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x5b,0);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x5d,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x5e,0);
 }
}

void *fn_80114F28(void *arg0, void *arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    void *fn_800A6B60();
    
    extern const u8 lbl_803BCF70[];

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803FC6B4);
    M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_803FC6B4) + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x434B5542;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(fn_800A6B60(), s32 *, 0x18) |= 0x0EF08000;
    fn_8000ECA8(((u8 *)lbl_803BCF70));
    return arg0;
}

void *fn_80114FB4(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    void *fn_800A6B60();
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8039E338(void *, void *, void *);
    M2C_UNK fn_8039EBA4(void *);
    
    extern const u8 lbl_803BCF70[];
    f32 mtx[3][4];
    void *table;
    u32 index;
    s32 value;
    void *entry;
    void *obj;
    void *temp_r3;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803FC6B4);
        M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_803FC6B4) + 0xC;
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x2C), 0x4E20);
        obj = M2C_FIELD(arg0, void **, 0x2C);
        if (M2C_FIELD(obj, void **, 0x21C) == NULL) {
            value = 0;
        } else {
            index = fn_801B2D10(obj, 0x43);
            table = M2C_FIELD(obj, void **, 0x21C);
            if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) {
                entry = NULL;
            } else {
                entry = (u8 *) M2C_FIELD(table, void **, 0x1C) + index * 12;
            }
            if (entry != NULL) {
                if (M2C_FIELD(entry, u8 *, 9) == 0) {
                    value = 0;
                } else {
                    value = M2C_FIELD(entry, s32 *, 4);
                }
            } else {
                value = 0;
            }
        }
        obj = fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), value, 0x2B5C, 1);
        if (obj != NULL) {
            fn_8039EBA4(mtx);
            fn_8039E338(mtx, mtx, (u8 *)M2C_FIELD(arg0, void **, 0x2C) + 0xBC);
            fn_8039E270((u8 *)obj + 0x114, mtx);
            M2C_FIELD(obj, u32 *, 0xE8) |= 2;
        }
        temp_r3 = fn_800A6B60();
        M2C_FIELD(temp_r3, u32 *, 0x18) &= 0xF10F7FFF;
        fn_8000ECA8(((u8 *)lbl_803BCF70) + 0x25);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma push
#pragma cplusplus on
extern "C" void fn_80115128(void *arg0) {
 struct Obj80115128 {
  u8 pad[0x10];
  virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03() = 0;
  virtual void v04() = 0; virtual void v05() = 0; virtual void v06() = 0; virtual void v07() = 0;
  virtual void v08() = 0; virtual void v09() = 0; virtual void v10() = 0; virtual void v11() = 0;
  virtual void v12() = 0; virtual void v13() = 0; virtual void v14() = 0; virtual void v15() = 0;
  virtual void v16() = 0; virtual void v17() = 0; virtual void v18() = 0; virtual void v19() = 0;
  virtual void v20() = 0; virtual void v21() = 0; virtual void v22() = 0; virtual void v23() = 0;
  virtual void v24() = 0; virtual void v25() = 0; virtual void v26() = 0; virtual void v27() = 0;
  virtual void v28() = 0; virtual void v29() = 0; virtual void v30() = 0; virtual void v31() = 0;
  virtual void v32() = 0; virtual void v33() = 0; virtual void v34() = 0; virtual void v35() = 0;
  virtual void v36() = 0; virtual void v37() = 0; virtual void v38() = 0; virtual void v39() = 0;
  virtual void v40() = 0; virtual void v41() = 0; virtual void v42() = 0; virtual void v43() = 0;
  virtual void v44(s32,s32,s32) = 0;
 };
 u32 fn_801B2D10(void *,s32);
 void *fn_801B3700(void *,s32,s32,s32);
 M2C_UNK fn_801B27DC(void *,s32);
 M2C_UNK fn_801B3A84(s32,s32);
 M2C_UNK fn_801B3040(void *,s32,s32);
 void fn_801BFED8(void *,s16);
 void fn_801153D8(void *);
 M2C_UNK fn_801B28A4(s32);
 s32 fn_80188764(void);
 extern void *lbl_8056FF40;
 extern void *lbl_8056FF68;
 extern s32 lbl_8056FF6C;
 void *table,*entry,*p,*obj1,*obj2;
 u32 index;
 s32 name;
 void *namePtr;
 u32 ok;
 s32 count;

 switch(M2C_FIELD(arg0,s32*,0x34)) {
 case 0:
  obj1=M2C_FIELD(arg0,void**,0x2C);
  if(M2C_FIELD(obj1,void**,0x21C)==0) entry=0;
  else {
   index=fn_801B2D10(obj1,0x44);
   table=M2C_FIELD(obj1,void**,0x21C);
   if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=0;
   else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
   if(entry!=0) {
    if(M2C_FIELD(entry,u8*,8)==0) entry=0;
    else entry=M2C_FIELD(entry,void**,0);
   } else entry=0;
  }
  name=M2C_FIELD(entry,s32*,4);
  obj2=M2C_FIELD(arg0,void**,0x2C);
  if(M2C_FIELD(obj2,void**,0x21C)==0) namePtr=0;
  else {
   index=fn_801B2D10(obj2,0x43);
   table=M2C_FIELD(obj2,void**,0x21C);
   if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) p=0;
   else p=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
   if(p!=0) {
    if(M2C_FIELD(p,u8*,9)<=1) namePtr=0;
    else namePtr=(u8*)M2C_FIELD(p,s32*,4)+0xC;
   } else namePtr=0;
  }
  p=fn_801B3700(M2C_FIELD(arg0,void**,0x2C),(s32)namePtr,0x4E20,1);
  if(name==0) return;
  if(p==0) return;
  fn_801B27DC(M2C_FIELD(arg0,void**,0x2C),name);
  fn_801B3A84((s32)M2C_FIELD(arg0,void**,0x2C),0x2B5C);
  fn_801B3040(p,M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),s32*,0x90),-1);
  M2C_FIELD(arg0,s32*,0x38)=0;
  obj1=M2C_FIELD(arg0,void**,0x2C);
  fn_801BFED8(obj1,M2C_FIELD(obj1,s16*,0x7E));
  M2C_FIELD(arg0,s32*,0x34)=1;
 case 1:
  count=M2C_FIELD(arg0,s32*,0x38)+1;
  M2C_FIELD(arg0,s32*,0x38)=count;
  if(count==0x3A) {
   ((Obj80115128*)M2C_FIELD(arg0,void**,0x2C))->v44(0x19,1,-1);
  }
  if(M2C_FIELD(arg0,s32*,0x38)==0x96) {
   fn_801153D8(arg0);
   M2C_FIELD(arg0,s32*,0x3C)=1;
  }
  if(M2C_FIELD(arg0,s32*,0x38)<=0x103) {
   if(lbl_8056FF40==0 || fn_80188764()==0) ok=0;
   else ok=(M2C_FIELD(lbl_8056FF40,u64*,0x80)&0x200020ULL)!=0;
   if(ok==0) return;
   if(M2C_FIELD(lbl_8056FF68,s32*,0x254)!=1) return;
   if(M2C_FIELD(arg0,s32*,0x38)<=0xA) return;
  }
  fn_801B28A4((s32)M2C_FIELD(arg0,void**,0x2C));
  if(lbl_8056FF6C==0) M2C_FIELD(lbl_8056FF68,s32*,0x254)=1;
  if(M2C_FIELD(arg0,s32*,0x3C)==0) fn_801153D8(arg0);
  M2C_FIELD(arg0,s32*,0x34)=2;
  M2C_FIELD(arg0,u32*,4)|=0x08000000;
  break;
 }
}
#pragma pop
void fn_801153D8(void *arg0);
void fn_801153D8(void *arg0) {
    M2C_UNK fn_8036B1F4();
    M2C_UNK fn_8039E28C();
    s32 fn_8039E1C8();
    void fn_8039E9C0(void *, void *, s32);
    void *temp_r31;
    s32 temp_r30;

    temp_r31 = (void *) fn_8036B1F4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x1A8), 0x48, 0, 0);
    fn_8039E28C(temp_r31);
    temp_r30 = fn_8039E1C8(8) << 0xD;
    fn_8039E9C0(temp_r31, temp_r31, temp_r30);
    fn_80114900(M2C_FIELD(arg0, void **, 0x2C), temp_r30);
}

s32 fn_80115458(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8284();
}

s32 fn_80115470(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8110();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8110();
}

s32 fn_80115488(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    void *temp_r3;
    void *temp_r4;
    if (arg1 == 0xA) {
        temp_r3 = (void *) fn_8000D760(0x40);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *) arg0 + 0x34;
        }
        return (s32) fn_80114F28(temp_r3, temp_r4, M2C_FIELD(arg0, s32 *, 0x4C));
    }
    return 0;
out:
    return (s32) temp_r3;
}

M2C_UNK fn_801154E8(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_80115560(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_801155D0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void *p;

    p = (void *) arg0;
    if (p != NULL) {
        if (p != NULL) {
            fn_8019A2F0((char *) p + 0x34, 0);
            fn_80017824(p, 0);
        }
        if (arg1 > 0) {
            fn_80017884(p);
        }
    }
    return arg0;
}

void fn_8011563C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801154E8(void *, s32);
    fn_801154E8((void *)(arg0 - 0x34), arg1);
}

void fn_80115644(s32 arg0) {
    M2C_UNK fn_80115560();
    fn_80115560(arg0 - 0x34);
}

void fn_8011564C(s32 arg0, s32 arg1) {
    void *fn_80114FB4(void *, s32);
    fn_80114FB4((void *)(arg0 - 0x14), arg1);
}

void fn_80115654(s32 arg0, s32 arg1) {
    M2C_UNK fn_801155D0(s32, s32);
    fn_801155D0(arg0 - 0x34, arg1);
}

void fn_8011565C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_801156CC();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_801156CC(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_801156CC(void *arg0);

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_80572820 = -0.899999976f;  /* 0x80572820 */
const f32 lbl_80572824 = -0.100000001f;  /* 0x80572824 */
const f32 lbl_80572828 = 0.100000001f;  /* 0x80572828 */
const f32 lbl_8057282C = 0.899999976f;  /* 0x8057282C */
const f32 lbl_80572830 = 0.0f;  /* 0x80572830 */
const f32 lbl_80572834 = 180.0f;  /* 0x80572834 */

/* data (moved from auto_data/rodata_803BC810.c) */
const UnkVec4_1045 lbl_803BCF60 = { -0.71f, 0.0f, -0.71f, 0.0f };
const u8 lbl_803BCF70[72] = "[SLG][Think] Start Ukikumo Custom 1.\000[SLG][Think] End Ukikumo Custom 1.";
