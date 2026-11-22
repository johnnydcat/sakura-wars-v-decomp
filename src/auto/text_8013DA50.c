/* Functions from 0x8013DA50 to 0x8013DED0, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* T_S_SelValue8013AC4C_8013DA50_21C: what S_SelValue8013AC4C_8013DA50.f21C points to (struct conversion, step 5) */
#define T_S_SelValue8013AC4C_8013DA50_21C_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    void *f1C;
typedef struct T_S_SelValue8013AC4C_8013DA50_21C { T_S_SelValue8013AC4C_8013DA50_21C_MEMBERS } T_S_SelValue8013AC4C_8013DA50_21C;
/* S_SelValue8013AC4C_8013DA50: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8013DA50_MEMBERS \
    u8 p0[0x21C]; \
    struct T_S_SelValue8013AC4C_8013DA50_21C *f21C;
typedef struct S_SelValue8013AC4C_8013DA50 { S_SelValue8013AC4C_8013DA50_MEMBERS } S_SelValue8013AC4C_8013DA50;
/* Obj80400918: vtable lbl_80400918 (auto/text_8013DA50.c) */
#define Obj80400918_MEMBERS
typedef struct Obj80400918 { u8 unused; } Obj80400918;
/* Obj8040096C: vtable lbl_8040096C (auto/text_8013DA50.c); ctor/dtor fn_8013DA50; alloc size 0x4D0 */
#define Obj8040096C_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x6C]; \
    u32 fA4; \
    u8 pA8[0x4]; \
    u32 fAC; \
    s32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x388]; \
    u32 f454; \
    u8 p458[0x74]; \
    s32 f4CC;
typedef struct Obj8040096C { Obj8040096C_MEMBERS } Obj8040096C;

extern void *lbl_80400918[];
extern void *lbl_8040096C[];
M2C_UNK fn_801C19C8(void *, s32);

void fn_800F0240(void);
s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
s32 fn_8013DB50(Obj8040096C *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_8013DBF4(void);
void fn_8013DBF8(Obj8040096C *arg0, s32 arg1);
M2C_UNK fn_8013DD60(void *arg0, s32 arg1);
M2C_UNK fn_8013DDD8(void *arg0, s32 arg1);
void fn_8013DE48(s32 arg0);
void fn_8013DE50(s32 arg0, s32 arg1);
void fn_8013DE58(s32 arg0);
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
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
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80400918[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8013DDD8, (void *)fn_80192DD4, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80192CA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_8013DE58, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC };
void *lbl_8040096C[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8013DD60, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_8013DBF4, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_8013DE48, (void *)fn_800F0478, (void *)fn_8013DE50, (void *)fn_8013DBF8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_8013DB50, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C };

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

extern s32 lbl_8056FF6C;

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);

extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);
struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };

#pragma cplusplus reset

M2C_UNK fn_801A3E10(void *a);

const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

f32 fn_800B4758(s32);

#pragma push

#pragma cplusplus on
extern "C" {
u32 fn_801B2D10(void *, s32);
void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_8019C7D0(void *, u32, s32);
M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);
void fn_801BFED8(void *, s16);
void fn_801C16CC(void *, s32);
M2C_UNK fn_80186504(void *, s32);
s32 fn_801B3688(void *, s32);
M2C_UNK fn_801C19C8(void *, s32);
f32 fn_800B4758(s32);
M2C_UNK fn_801CE010(void *, void *);
M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
}
static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8013DA50 *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    T_S_SelValue8013AC4C_8013DA50_21C *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= M2C_FIELD(table->f18, u32 *, 8)) entry = NULL;
    else entry = (u8 *)table->f1C + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (M2C_FIELD(entry, u8 *, 9) <= 1) return 0;
        return M2C_FIELD(entry, s32 *, 4) + 12;
    }
    if (M2C_FIELD(entry, u8 *, 9) == 0) return 0;
    return M2C_FIELD(entry, s32 *, 4);
}

static inline s32 SeVolume8013AC4C(s32 mode) {
    s32 vol;
    switch (mode) {
    case 0:
        vol = 100;
        break;
    case 1:
        vol = 200;
        break;
    case 2:
        vol = 300;
        break;
    }
    return vol;
}
static inline void SetSeVol8013AC4C(void *se, s32 vol) {
    if (se) {
        ((V4 *)((u8 *)se + 0x14))->v03(vol, 1);
    }
}

extern "C" void fn_8013AC4C(void *arg0);

#pragma pop

#pragma explicit_zero_data on
const f32 lbl_80572E20[1] = {0.0f};
const f32 lbl_80572E24[1] = {10.0f};
const f32 lbl_80572E28[1] = {1.0f};
void *fn_8013DA50(Obj8040096C *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_801A3E10(void *);
    
    f32 f0;
    f32 f1;
    f32 f2;
    f32 f3;
    f32 f4;
    u32 flagsB0;
    u32 midB0;
    u32 flagsAC;
    u32 vt2;
    u32 vt;
    u32 type;

    ((M2C_UNK (*)(void *,void *,s32,s32,s32))fn_801A3E10)(arg0,arg1,arg2,arg3,arg4);
    vt = (u32)((u8 *)lbl_8040096C);
    vt2 = vt + 0x38;
    f2 = arg0->fC4;
    f1 = lbl_80572E20[0];
    f0 = arg0->fBC;
    f3 = f2 + f1;
    flagsB0 = (u32)arg0->fB0;
    f4 = f0 + f1;
    flagsAC = arg0->fAC | 0x2000;
    midB0 = flagsB0 | 0x08000000;
    f2 = arg0->fC0;
    f1 = f2 + lbl_80572E24[0];
    type = arg0->f454;
    arg0->f10 = (void *)vt;
    arg0->f34 = (void *)vt2;
    arg0->f34 = (void *)vt2;
    arg0->fAC = flagsAC;
    arg0->fBC = f4;
    arg0->fC0 = f1;
    arg0->fC4 = f3;
    arg0->fC8 = lbl_80572E28[0];
    arg0->fA4 = arg0->fA4 | 0x02000000;
    arg0->fB0 = midB0 | 0x40;
    switch (type) {
    case 1:
        arg0->f4CC = 0x40;
        break;
    case 2:
        arg0->f4CC = 0x20;
        break;
    case 3:
        arg0->f4CC = 8;
        break;
    case 4:
        arg0->f4CC = 0x10;
        break;
    default:
        arg0->f4CC = 0;
        break;
    }
    return arg0;
}

s32 fn_8013DB50(Obj8040096C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_8013DD10();
    void *temp_r3;

    switch (arg1) {
    case 2:
    case 20:
        arg0->fB0 |= 0x08000000;
        break;
    case 21:
        temp_r3 = fn_8001787C(0x74);
        if (temp_r3 != NULL) {
            temp_r3 = fn_8013DD10(temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    }
    return 0;
}

void fn_8013DBF4(void) {
    M2C_UNK fn_803ABC68();
    fn_803ABC68();
}

static inline void AddField244Bits(s32 mask) {
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    void *p;
    s32 cur;
    s32 sum;

    p = lbl_8056FF68;
    cur = M2C_FIELD(p, s32 *, 0x244);
    if (!(cur & mask) && lbl_8056FF6C == 0) {
        sum = mask + cur;
        if (lbl_8056FF6C == 0) M2C_FIELD(p, s32 *, 0x244) = sum;
    }
}

void fn_8013DBF8(Obj8040096C *arg0, s32 arg1)
{
  M2C_UNK fn_801BC2B8(s32);
  extern void *lbl_8056FF68;
  extern s32 lbl_8056FF6C;
  fn_801BC2B8((s32) arg0);
  switch (arg1)
  {
    case 0:
      if ((M2C_FIELD(lbl_8056FF68, s32 *, 0x248)) & (arg0->f4CC))
    {
      arg0->fAC &= ~0x2000;
    }
      break;

    case 12:
      if (((s32)arg0->fA4) & 0x01000000)
    {
      AddField244Bits(arg0->f4CC);
    }
      break;

    case 16:
    {
      f32 *v = (f32 *)((u8 *)arg0 + 0xBC);
      f32 z = v[2] + lbl_80572E20[0];
      f32 x = v[0] + lbl_80572E20[0];
      f32 y = v[1] + lbl_80572E24[0];
      v[0] = x;
      v[2] = z;
      v[1] = y;
      v[3] = lbl_80572E28[0];
      arg0->fA4 |= 0x02000000;
      arg0->fB0 |= 0x40;
      break;
    }

    case 17:
      arg0->fB0 |= 0x08000000;
      break;

  }

}
void * fn_8013DD10(void *arg0);
void *fn_8013DD10(void *arg0) {
    M2C_UNK fn_80192BB8();
    
    fn_80192BB8();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_80400918);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_80400918) + 0x38;
    *(s32 *)((char *)arg0 + 0x48) = *(s32 *)((char *)arg0 + 0x48) | 8;
    return arg0;
}

M2C_UNK fn_8013DD60(void *arg0, s32 arg1) {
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

M2C_UNK fn_8013DDD8(void *arg0, s32 arg1) {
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

void fn_8013DE48(s32 arg0) {
    M2C_UNK fn_8013DD60();
    fn_8013DD60(arg0 - 0x34);
}

void fn_8013DE50(s32 arg0, s32 arg1) {
    void fn_8013DBF8(Obj8040096C *, s32);
    fn_8013DBF8((void *) (arg0 - 0x34), arg1);
}

void fn_8013DE58(s32 arg0) {
    M2C_UNK fn_8013DDD8();
    fn_8013DDD8(arg0 - 0x34);
}

void fn_8013DE60(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8013DED0();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_8013DED0(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_8013DED0(void *arg0);

