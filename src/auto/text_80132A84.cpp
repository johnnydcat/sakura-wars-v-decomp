/* Functions from 0x80132A84 to 0x80133BF4, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406E20.h"
#include "cls/S8019C7D0.h"
#include "cls/S8019F2E8.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80133174_arg0 { u8 p0[0x4D4]; void *f4D4; } Vfn_80133174_arg0;
typedef struct Vfn_80133174_out { u8 p0[0x4D8]; void *f4D8; } Vfn_80133174_out;
typedef struct Vfn_80132C2C_arg0 { u8 p0[0x4D4]; void*f4D4; } Vfn_80132C2C_arg0;
typedef struct Vfn_80132A84_arg0 { u8 p0[0x4D4]; s32 f4D4; s32 f4D8; s32 f4DC; } Vfn_80132A84_arg0;
/* Obj803FF5CC: vtable lbl_803FF5CC (auto/text_80132A84.c) */
#define Obj803FF5CC_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x38]; \
    s32 f88;
typedef struct Obj803FF5CC { Obj803FF5CC_MEMBERS } Obj803FF5CC;
#include "cls/Obj804070A8.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803FF628_e Obj803FF628_e;
typedef struct Obj803FF628_f4D4 Obj803FF628_f4D4;
typedef struct Obj803FF628_f238 Obj803FF628_f238;
typedef struct S8019F2E8_f4 S8019F2E8_f4;
typedef struct Obj803FF628_f21C Obj803FF628_f21C;
typedef struct Obj803FF628_f4D8 Obj803FF628_f4D8;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct Obj803FF628_f21C_f18 Obj803FF628_f21C_f18;
typedef struct T_fn_80132C2C_entry T_fn_80132C2C_entry;
typedef struct T_fn_80133688_var_r3 T_fn_80133688_var_r3;
typedef struct T_fn_8013397C_p T_fn_8013397C_p;
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x23C]; \
    u32 f248; \
    s32 f24C;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x5C]; \
    struct T_lbl_8056FFBC_f68 *f68; \
    u8 p6C[0x348]; \
    s32 f3B4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj803FF628_e_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    u8 p4C[0x8]; \
    u32 f54; \
    u8 p58[0x58]; \
    u32 fB0;
struct Obj803FF628_e { Obj803FF628_e_MEMBERS };
#define Obj803FF628_f4D4_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    u8 p4C[0x8]; \
    u32 f54; \
    u8 p58[0x16]; \
    s16 f6E; \
    u8 p70[0x12]; \
    s16 f82; \
    u8 p84[0xC]; \
    s32 f90; \
    s32 f94; \
    u8 p98[0x14]; \
    u32 fAC; \
    u32 fB0; \
    u8 pB4[0x3A0]; \
    s32 f454;
struct Obj803FF628_f4D4 { Obj803FF628_f4D4_MEMBERS };
#define Obj803FF628_f238_MEMBERS \
    u8 p0[0x7FC]; \
    f32 f7FC;
struct Obj803FF628_f238 { Obj803FF628_f238_MEMBERS };
#define S8019F2E8_f4_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct S8019F2E8_f4 { S8019F2E8_f4_MEMBERS };
#define Obj803FF628_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803FF628_f21C_f18 *f18; \
    void *f1C;
struct Obj803FF628_f21C { Obj803FF628_f21C_MEMBERS };
#define Obj803FF628_f4D8_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x3AC]; \
    u32 f454;
struct Obj803FF628_f4D8 { Obj803FF628_f4D8_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define Obj803FF628_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803FF628_f21C_f18 { Obj803FF628_f21C_f18_MEMBERS };
#define T_fn_80132C2C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80132C2C_entry { T_fn_80132C2C_entry_MEMBERS };
#define T_fn_80133688_var_r3_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80133688_var_r3 { T_fn_80133688_var_r3_MEMBERS };
#define T_fn_8013397C_p_MEMBERS \
    u8 p0[0x4CC]; \
    s32 f4CC;
struct T_fn_8013397C_p { T_fn_8013397C_p_MEMBERS };

extern void *lbl_803FF570[];
extern void *lbl_803FF5CC[];
extern void *lbl_803FF628[];
M2C_UNK fn_801C19C8(void *, s32);
s32 fn_8019F2E8(s32, s32, s32);

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

s32 fn_801CC084(s32);

extern s32 lbl_8056FF6C;

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_8018CC3C();

void fn_8018CEA4();

M2C_UNK fn_801B3A84(s32, s32);

void *fn_801B3700(void *, s32, s32, s32);

M2C_UNK fn_8037EDD0(s32, s32, s32);

s32 fn_801B4334(s32, s32);

void *fn_8001787C(s32);

static inline s32 ActorVt_IsActive(void *obj) { return ((Obj80406E20V *) obj)->m801C03C4(); }

M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_8000ECA8(const void *, ...);

M2C_UNK fn_8018CD3C(void *);

M2C_UNK fn_803ABC68(void *);

extern M2C_UNK lbl_8056FF88;

static inline void AddField24CMaskB(s32 shift) {
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    s32 sum;
    s32 flag;
    void *p;
    s32 mask;

    mask = 1 << shift;
    flag = lbl_8056FF6C;
    if (flag == 0) {
        p = lbl_8056FF68;
        sum = mask + ((T_lbl_8056FF68 *)p)->f24C;
        if (flag == 0) {
            ((T_lbl_8056FF68 *)p)->f24C = sum;
        }
    }
}

void fn_800F0240(void);

s32 fn_800F02DC(void);

s32 fn_800F02EC(void);

s32 fn_800F02F4(void *arg0);

void fn_800F0310(void);

void fn_800F0478(s32 arg0);

void fn_800F0D20(void);

s32 fn_800F453C(void);

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);

extern const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801B3040(void *, s32, s32);

f32 fn_800B4758(s32);

void *fn_80132A84(Obj803FF628 *arg0) {
    M2C_UNK fn_801A3E10(void *);

    fn_801A3E10(arg0);
    arg0->f10 = ((u8 *)lbl_803FF628);
    arg0->f34 = ((u8 *)lbl_803FF628) + 0x38;
    arg0->f4CC = 0;
    ((Vfn_80132A84_arg0 *)arg0)->f4D4 = 0;
    arg0->f4E8 = 0;
    arg0->f4EC = 0;
    arg0->f4F0 = 0;
    arg0->f4F4 = 0;
    ((Vfn_80132A84_arg0 *)arg0)->f4D8 = 0;
    ((Vfn_80132A84_arg0 *)arg0)->f4DC = 0;
    arg0->f4E0 = 0;
    arg0->f4E4 = 0;
    switch (arg0->f94) {
    case 0x2723:
        arg0->f4D0 = 3;
        break;
    case 0x2724:
        arg0->f4D0 = 4;
        break;
    case 0x2725:
        arg0->f4D0 = 5;
        break;
    case 0x2726:
        arg0->f4D0 = 6;
        break;
    }
    return arg0;
}
void *fn_80132B48(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        ((Obj804070A8 *)temp_r3)->f10 = ((u8 *)lbl_803FF570);
        ((Obj804070A8 *)temp_r3)->f34 = ((u8 *)lbl_803FF570) + 0x38;
    }
    return temp_r3;
}

void *fn_80132BAC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80133930(void *arg0, s32 unused1, s32 unused2, s32 unused3, s32 unused4);
    void *obj;

    if (arg1 == 0xE) {
        obj = fn_8001787C(0x8C);
        if (obj != NULL) {
            return fn_80133930(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_80132C2C(void *self) {
void fn_8013381C(Obj803FF628 *); void fn_80133688(Obj803FF628 *);
M2C_UNK fn_8019F2E8(void *, s32, s32);
M2C_UNK fn_801B4100(s32,s32,s32);
M2C_UNK fn_8019C7D0(void*,u32,s32);
M2C_UNK fn_8016F954(s32); M2C_UNK fn_8016FB80(s32);
M2C_UNK fn_801B3040(void *,s32,s32);
M2C_UNK fn_801B4074(s32,s32,s32,s32);
M2C_UNK fn_801A1880(s32);
M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
M2C_UNK fn_801C319C(s32);
extern s32 lbl_8056FF88;
extern void *lbl_8056FF68;

void *arg0=self;
s32 count;
void **list;
s32 i;
void *obj, *entry, *data, *effect;
s32 resource;
u32 index,mask;
struct { s32 value; } bit;
fn_803ABC68(arg0);
if(((Obj803FF628 *)arg0)->f4&0x40000000) return;
fn_8013381C((Obj803FF628 *)arg0);
if(((Obj803FF628 *)arg0)->f4CC==11) return;
obj=(void*)fn_8019F2E8((void *)(lbl_8056FFBC+0x64), ((Obj803FF628 *)arg0)->f4D0, 0);
((Vfn_80132C2C_arg0 *)arg0)->f4D4=obj;
if(!obj)return;
list=(void**)(lbl_8056FFBC+0x228);
count=((T_lbl_8056FFBC *)lbl_8056FFBC)->f3B4;
switch(((Obj803FF628 *)arg0)->f4CC){
case 0:
mask=((T_lbl_8056FF68 *)lbl_8056FF68)->f248;
if(obj){
bit.value=((Obj803FF628_f4D4 *)obj)->f94;
if(mask & (1<<bit.value)){
fn_801B4100((s32)arg0,20000,30); ((Obj803FF628 *)arg0)->f4CC=2;
break;
}
}
case 1:
if(((Obj803FF628 *)arg0)->f3F8!=14)fn_80133688((Obj803FF628 *)arg0);
break;
case 2:
((Obj803FF628 *)arg0)->f4E8=0;
fn_8019C7D0((void*)lbl_8056FF88,((Obj803FF628_f4D4 *)obj)->f454,0);
fn_8016F954(((Obj803FF628_f4D4 *)((Vfn_80132C2C_arg0 *)arg0)->f4D4)->f90); fn_8016FB80(2);
((Obj803FF628 *)arg0)->f4CC=3;
case 3:
if(++((Obj803FF628 *)arg0)->f4E8>60){
((Obj803FF628 *)arg0)->f4E8=0;
for(i=0;i<count;i++,list++){
obj=*list;
if(((Obj803FF628_f4D4 *)obj)->f94==0x4E4C && ((u32)((Obj803FF628_f4D4 *)obj)->f454)==((u32)((Obj803FF628 *)arg0)->f454)){
((Obj803FF628_f4D4 *)obj)->f82=0; ((Obj803FF628_f4D4 *)obj)->fAC&=~0x2000;
}}
((Obj803FF628 *)arg0)->f4CC=4;
}
break;
case 4:
((T_lbl_8056FFBC *)lbl_8056FFBC)->f8=0; ((Obj803FF628 *)arg0)->f4CC=1;break;
case 5:
fn_801B4100((s32)arg0,20000,-1);
if(!((Obj803FF628 *)arg0)->f21C)resource=0;
else{
index=fn_801B2D10(arg0,0x43);data=((Obj803FF628 *)arg0)->f21C;
if(index>=((Obj803FF628_f21C *)data)->f18->f8)entry=0;
else entry=(u8*)((Obj803FF628_f21C *)data)->f1C+index*12;
if(entry){if(((T_fn_80132C2C_entry *)entry)->f9<=1)resource=0;else resource=((T_fn_80132C2C_entry *)entry)->f4+12;}
else resource=0;
}
effect=fn_801B3700(arg0,resource,20001,0);
if(effect){
fn_801B3040(effect,((Obj803FF628 *)arg0)->f90,-1);
fn_801B4074((s32)arg0,20001,50,1);
fn_801A1880(81);fn_801A1880(82);fn_801A1818(78,0,1,-1,0.0f);
for(i=0,list=(void **)arg0,count=2;i<4;i++,list++){
if(list[0x4D8/4]){
((Obj803FF628_e *)list[0x4D8/4])->f54&=~0x2000;
((Obj803FF628_e *)list[0x4D8/4])->f54&=~0x10000;
((Obj80406E20V*)list[0x4D8/4])->m801C01AC();
((Obj803FF628_e *)list[0x4D8/4])->fB0|=4;
((Obj803FF628_e *)list[0x4D8/4])->f48=count;
}}
}
fn_8016F954(((Obj803FF628_f4D4 *)((Vfn_80132C2C_arg0 *)arg0)->f4D4)->f90);fn_8016FB80(2);
((Obj803FF628 *)arg0)->f4E8=0; ((Obj803FF628 *)arg0)->f4CC=6;
case 6:
if(++((Obj803FF628 *)arg0)->f4E8==78)fn_801A1818(31,0,1,-1,0.0f);
if(((Obj803FF628 *)arg0)->f4E8<=120)break;
fn_801B4100((s32)arg0,20001,-1);
((Obj803FF628_f4D4 *)((Vfn_80132C2C_arg0 *)arg0)->f4D4)->fB0&=~4;
((Obj803FF628_f4D4 *)((Vfn_80132C2C_arg0 *)arg0)->f4D4)->fAC&=~0x1000;
((Obj803FF628_f4D4 *)((Vfn_80132C2C_arg0 *)arg0)->f4D4)->fAC&=~0x200;
((Obj803FF628_f4D4 *)((Vfn_80132C2C_arg0 *)arg0)->f4D4)->f48=0;
((Obj803FF628 *)arg0)->f4E8=0; ((Obj803FF628 *)arg0)->f4CC=7;
case 7:
((Obj803FF628 *)arg0)->fB0|=4;
((Obj803FF628 *)arg0)->fAC|=0x200;
AddField24CMaskB(((Obj803FF628_f4D4 *)((Vfn_80132C2C_arg0 *)arg0)->f4D4)->f94);
fn_801C319C(lbl_8056FF88 ? ((s32)((S8019C7D0 *)lbl_8056FF88)->f88):0);
((T_lbl_8056FFBC *)lbl_8056FFBC)->f8=0; ((Obj803FF628 *)arg0)->f4CC=11;break;
case 8:
fn_801B3A84((s32)arg0,20000);
if(!((Obj803FF628 *)arg0)->f21C)resource=0;
else{
index=fn_801B2D10(arg0,0x43);data=((Obj803FF628 *)arg0)->f21C;
if(index>=((Obj803FF628_f21C *)data)->f18->f8)entry=0;
else entry=(u8*)((Obj803FF628_f21C *)data)->f1C+index*12;
if(entry){if(((T_fn_80132C2C_entry *)entry)->f9<=1)resource=0;else resource=((T_fn_80132C2C_entry *)entry)->f4+12;}
else resource=0;
}
effect=fn_801B3700(arg0,resource,20001,0);
if(!effect)break;
fn_801B3040(effect,((Obj803FF628 *)arg0)->f90,-1);
fn_801A1880(81);fn_801A1880(82);fn_801A1818(78,0,1,-1,0.0f);
((Obj803FF628 *)arg0)->f4E8=0;((Obj803FF628 *)arg0)->f4CC=9;
case 9:
if(++((Obj803FF628 *)arg0)->f4E8>60){
((Obj803FF628 *)arg0)->fB0|=4;
((Obj803FF628 *)arg0)->f4CC=11;
}break;
}
}

void fn_80133174(Obj803FF628 *arg0, s32 arg1);
s32 fn_80133628(s32 arg0, s32 arg1);
s32 fn_8013365C(s32 arg0, s32 arg1);
void fn_8013397C(Obj803FF5CC *arg0);
M2C_UNK fn_80133A10(void *arg0, s32 arg1);
M2C_UNK fn_80133A88(void *arg0, s32 arg1);
M2C_UNK fn_80133AF8(s32 arg0, s32 arg1);
void fn_80133B64(s32 arg0);
void fn_80133B6C(s32 arg0);
void fn_80133B74(s32 arg0);
void fn_80133B7C(s32 arg0, s32 arg1);

M2C_UNK fn_801B7410(void *);

extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_8018D578();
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
extern void fn_801C6278();
extern void fn_801C6308();
extern void fn_801C6584();
extern void fn_801C659C();
extern void fn_801C7CC8();
extern void fn_801C8284();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FF570[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80133AF8, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801C6308, (void *)fn_803ABC6C, (void *)fn_801C6584, (void *)fn_803ABC74, (void *)fn_801C659C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801C6278, (void *)0x00000000, (void *)0x00000000, (void *)fn_80133B7C, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_800F453C, (void *)fn_801C8110, (void *)fn_801C8284, (void *)fn_801C7CC8 };
void *lbl_803FF5CC[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80133A88, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_8013397C, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8018CC3C, (void *)0x00000000, (void *)0x00000000, (void *)fn_80133B74, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578 };
void *lbl_803FF628[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80133A10, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_80132C2C, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_80133B64, (void *)fn_800F0478, (void *)fn_80133B6C, (void *)fn_80133174, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_80132BAC, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_80132B48, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_80133628, (void *)fn_8013365C, (void *)0x00000000 };

#pragma global_optimizer reset

void fn_80133174(Obj803FF628 *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(void *, s32);
    M2C_UNK fn_8019F2E8(void *, s32, s32);
    void fn_80133688(Obj803FF628 *);
    M2C_UNK fn_801C6614(void *);
    M2C_UNK fn_801A1880(s32);
    extern const char lbl_803BF298[];
    u8 *out;
    void *item;
    void *temp;
    void *mg8;
    void *mgr;
    void **activeList;
    s32 activeCount;
    void **list;
    u8 *base;
    u32 flags;
    s32 count;
    s32 i;
    s32 n;
    s32 flag;

    fn_801BC2B8(arg0, arg1);
    if (arg0->f4CC == 0xB) {
        return;
    }
    switch (arg1) {
    case 0:
        temp = (void *) fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, arg0->f4D0, 0);
        ((Vfn_80133174_arg0 *)arg0)->f4D4 = temp;
        if (temp != NULL) {
            ((Obj803FF628_f4D4 *)temp)->fB0 |= 4;
            ((Obj803FF628_f4D4 *)((Vfn_80133174_arg0 *)arg0)->f4D4)->fAC |= 0x1000;
            ((Obj803FF628_f4D4 *)((Vfn_80133174_arg0 *)arg0)->f4D4)->fAC |= 0x200;
        } else {
            fn_8000ECA8((void *) lbl_803BF298);
        }
        out = (u8 *) arg0;
        count = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f3B4;
        list = (void **) ((u8 *) lbl_8056FFBC + 0x228);
        for (i = 0; i < count; i++) {
            item = list[i];
            if (((Obj803FF628_f4D8 *)item)->f94 == 0x4E4C && ((Obj803FF628_f4D8 *)item)->f454 == ((u32)arg0->f454)) {
                ((Vfn_80133174_out *)out)->f4D8 = item;
                out += 4;
            }
        }
        fn_80133688(arg0);
        return;
    case 8:
        temp = (void *) fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, arg0->f4D0, 0);
        ((Vfn_80133174_arg0 *)arg0)->f4D4 = temp;
        mg8 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
        if (temp == NULL) {
            return;
        }
        if (mg8 == arg0) {
            arg0->f4EC = ((s32)((Obj803FF628_f4D4 *)temp)->f54) & 0x10000;
            ((Obj803FF628_f4D4 *)temp)->f54 |= 0x10000;
            ((Obj803FF628_f4D4 *)((Vfn_80133174_arg0 *)arg0)->f4D4)->f48 = 0;
            count = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f3B4;
            list = (void **) ((u8 *) lbl_8056FFBC + 0x228);
            for (i = 0; i < count; i++) {
                ((Obj803FF628_f4D8 *)list[i])->fA4 &= ~0x01000000;
            }
            fn_801C6614(arg0);
            return;
        }
        flag = fn_801CC084(((T_lbl_8056FFBC_f68 *)mg8)->f94) == 0;
        if (flag) {
            ((Obj803FF628_f4D4 *)((Vfn_80133174_arg0 *)arg0)->f4D4)->f54 |= 0x10000;
            ((Obj803FF628_f4D4 *)((Vfn_80133174_arg0 *)arg0)->f4D4)->f48 = 0;
        } else {
            ((Obj803FF628_f4D4 *)((Vfn_80133174_arg0 *)arg0)->f4D4)->f48 = 2;
        }
        return;
    case 0x2C:
        base = (u8 *) lbl_8056FFBC + 0x64;
        if (((S8019F2E8 *)base)->f4 == arg0) {
            temp = (void *) fn_8019F2E8(base, arg0->f4D0, 0);
            ((Vfn_80133174_arg0 *)arg0)->f4D4 = temp;
            if (temp != NULL) {
                if (arg0->f4EC == 0) {
                    ((Obj803FF628_f4D4 *)temp)->f54 &= ~0x10000;
                }
                if ((f32) ((Obj803FF628_f4D4 *)((Vfn_80133174_arg0 *)arg0)->f4D4)->f6E <= ((Obj803FF628_f238 *)arg0->f238)->f7FC) {
                    arg0->f4F0 = 1;
                    return;
                }
            }
        }
        break;
    case 0x43:
        if (arg0->f4F0 != 0) {
            flags = (u32)arg0->fAC;
            arg0->f4CC = 8;
            arg0->fAC = flags | 0x200;
            return;
        }
        break;
    case 0xF:
        n = 0;
        base = (u8 *) lbl_8056FFBC + 0x64;
        mgr = ((S8019F2E8 *)base)->f4;
        activeList = (void **) (base + 0x1C4);
        activeCount = ((S8019F2E8 *)base)->f350;
        ((Vfn_80133174_arg0 *)arg0)->f4D4 = (void *) fn_8019F2E8(base, arg0->f4D0, 0);
        if (mgr == NULL) {
            return;
        }
        if (((Vfn_80133174_arg0 *)arg0)->f4D4 == NULL) {
            return;
        }
        flag = fn_801CC084(((S8019F2E8_f4 *)mgr)->f94) == 0;
        if (flag) {
            for (i = 0; i < activeCount; i++) {
                item = activeList[i];
                if (((Obj803FF628_f4D8 *)item)->f94 == 0x4E4C && ((Obj803FF628_f4D8 *)item)->f454 == ((u32)arg0->f454)) {
                    n++;
                }
            }
            if (n < 4) {
                arg0->f4CC = 5;
                ((T_lbl_8056FFBC *)lbl_8056FFBC)->f8 = 1;
                return;
            }
        }
        break;
    case 0xC:
    case 0x47:
    case 0x4B:
        fn_801A1880(0x51);
        fn_801A1880(0x52);
        arg0->f4F4 = 1;
        return;
    case 0xD:
    case 0x48:
    case 0x4F:
        arg0->f4F4 = 0;
        break;
    }
}

s32 fn_80133628(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    fn_8037EDD0(arg1, arg0 + 0x4CC, 4);
    return 4;
}

s32 fn_8013365C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, s32);

    fn_8037EDD0(arg0 + 0x4CC, arg1, 4);
    return 4;
}

void fn_80133688(Obj803FF628 *arg0) {
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    M2C_UNK fn_801A1880(s32);
    s32 fn_801A18C8(s32);
    u32 fn_801B2D10(void *, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B3688(s32, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    M2C_UNK fn_801B4100(s32, s32, s32);
    
    void *temp_r5;
    void *var_r3;
    void *p;
    u32 temp_r3;
    s32 var_r4;

    if (fn_801B3688((s32) arg0, 0x4E20) != 0) {
        if (arg0->f21C == NULL) {
            var_r4 = 0;
        } else {
            temp_r3 = fn_801B2D10(arg0, 0x43);
            temp_r5 = arg0->f21C;
            if (temp_r3 >= ((Obj803FF628_f21C *)temp_r5)->f18->f8) {
                var_r3 = NULL;
            } else {
                var_r3 = (u8 *) ((Obj803FF628_f21C *)temp_r5)->f1C + temp_r3 * 0xC;
            }
            if (var_r3 != NULL) {
                if (((T_fn_80133688_var_r3 *)var_r3)->f9 == 0) {
                    var_r4 = 0;
                } else {
                    var_r4 = ((T_fn_80133688_var_r3 *)var_r3)->f4;
                }
            } else {
                var_r4 = 0;
            }
        }
        p = fn_801B3700(arg0, var_r4, 0x4E20, 0);
        if (p != NULL) {
            fn_801B3040(p, arg0->f90, -1);
            switch (arg0->f4CC) {
            case 0:
                fn_801B4074((s32) arg0, 0x4E20, 0x1E, 1);
                fn_801A1880(0x52);
                if (fn_801A18C8(0x51) == 0) {
                    fn_801A1818(0x51, 1, 1, -1, 0.0f);
                }
                break;
            case 1:
                fn_801B4074((s32) arg0, 0x4E20, 0x28, 1);
                fn_801A1880(0x51);
                if (fn_801A18C8(0x52) == 0) {
                    fn_801A1818(0x52, 1, 1, -1, 0.0f);
                }
                break;
            default:
                fn_801B4100((s32) arg0, 0x4E20, -1);
                fn_801A1880(0x51);
                fn_801A1880(0x52);
                break;
            }
        }
    }
}

void fn_8013381C(Obj803FF628 *arg0) {
 M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
 M2C_UNK fn_801A1880(s32);
 s32 fn_801A18C8(s32);
 
 extern void *lbl_8056FF68;
 if(arg0->f4F4==0) {
 if(ActorVt_IsActive(arg0)!=0) {
 switch(arg0->f4CC) {
 case 2:case 3:case 0:
 fn_801A1880(0x52);
 if(fn_801A18C8(0x51)==0) fn_801A1818(0x51,1,1,-1,0.0f);
 break;
 case 1:case 4:
 fn_801A1880(0x51);
 if(fn_801A18C8(0x52)==0) fn_801A1818(0x52,1,1,-1,0.0f);
 break;
 default:fn_801A1880(0x51);fn_801A1880(0x52);break;
 }
 } else if(((T_lbl_8056FF68 *)lbl_8056FF68)->f8==0) {fn_801A1880(0x51);fn_801A1880(0x52);}
 }
}

void *fn_80133930(void *arg0, s32 unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK fn_8018C9F0();

    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FF5CC);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FF5CC) + 0x38;
    *(s32 *)((char *)arg0 + 0x88) = 0;
    return arg0;
}

void fn_8013397C(Obj803FF5CC *arg0) {
    M2C_UNK fn_803ABC68(void *);
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);

    fn_803ABC68(arg0);
    if (arg0->f88 == 0 && fn_801B4334(arg0->f4C, 0x16) != 0) {
        s32 p = arg0->f4C;

        switch (((T_fn_8013397C_p *)p)->f4CC) {
        case 0:
            fn_801B4074(p, 0x16, 0x1E, 1);
            break;
        case 1:
            fn_801B4074(p, 0x16, 0x28, 1);
            break;
        }
        arg0->f88 = 1;
    }
}

M2C_UNK fn_80133A10(void *arg0, s32 arg1) {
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

M2C_UNK fn_80133A88(void *arg0, s32 arg1) {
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

M2C_UNK fn_80133AF8(s32 arg0, s32 arg1) {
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

void fn_80133B64(s32 arg0) {
    M2C_UNK fn_80133A10(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_80133A10)(arg0 - 0x34);
}

void fn_80133B6C(s32 arg0) {
    void fn_80133174(Obj803FF628 *arg0, s32 arg1);
    ((void (*)(s32))fn_80133174)(arg0 - 0x34);
}

void fn_80133B74(s32 arg0) {
    M2C_UNK fn_80133A88(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_80133A88)(arg0 - 0x34);
}

void fn_80133B7C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80133AF8(s32, s32);
    fn_80133AF8(arg0 - 0x34, arg1);
}

void fn_80133B84(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80133BF4(void *arg0);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))fn_80133BF4)(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_80133BF4(void *arg0);

extern const char lbl_803BF298[33] = "[MAP] Could Not Find Target Star";

} /* extern "C" */
