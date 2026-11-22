/* Functions from 0x8013CCF0 to 0x8013DA50, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80406808.h"
#include "cls/S80362BB0.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_8013CCF0: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8013CCF0_MEMBERS \
    u8 p0[0x21C]; \
    struct S_SelValue8013AC4C_8013CCF0_f21C *f21C;
typedef struct S_SelValue8013AC4C_8013CCF0 { S_SelValue8013AC4C_8013CCF0_MEMBERS } S_SelValue8013AC4C_8013CCF0;
#include "cls/Obj804050C8.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct S_SelValue8013AC4C_8013CCF0_f21C S_SelValue8013AC4C_8013CCF0_f21C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct S_SelValue8013AC4C_8013CCF0_f21C_f18 S_SelValue8013AC4C_8013CCF0_f21C_f18;
typedef struct T_lbl_8056FF88_f9C T_lbl_8056FF88_f9C;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
typedef struct T_fn_8013CE0C_other T_fn_8013CE0C_other;
typedef struct T_fn_8013D074_temp_r5_2 T_fn_8013D074_temp_r5_2;
typedef struct T_fn_8013D074_temp_r5_2_f18 T_fn_8013D074_temp_r5_2_f18;
typedef struct T_fn_8013D074_var_r3 T_fn_8013D074_var_r3;
typedef struct T_fn_8013D62C_entry T_fn_8013D62C_entry;
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C; \
    u8 p40[0x204]; \
    s32 f244; \
    s32 f248; \
    s32 f24C;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define S_SelValue8013AC4C_8013CCF0_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct S_SelValue8013AC4C_8013CCF0_f21C_f18 *f18; \
    void *f1C;
struct S_SelValue8013AC4C_8013CCF0_f21C { S_SelValue8013AC4C_8013CCF0_f21C_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    u8 p14[0x54]; \
    void *f68; \
    u8 p6C[0x348]; \
    u32 f3B4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    struct Obj804050C8 *f80; \
    u8 p84[0x4]; \
    void *f88; \
    u8 p8C[0x10]; \
    struct T_lbl_8056FF88_f9C *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define S_SelValue8013AC4C_8013CCF0_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_SelValue8013AC4C_8013CCF0_f21C_f18 { S_SelValue8013AC4C_8013CCF0_f21C_f18_MEMBERS };
#define T_lbl_8056FF88_f9C_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_lbl_8056FF88_f9C { T_lbl_8056FF88_f9C_MEMBERS };
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };
#define T_fn_8013CE0C_other_MEMBERS \
    u8 p0[0x60]; \
    u32 f60; \
    u8 p64[0x30]; \
    s32 f94; \
    u8 p98[0x24]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    u8 pC8[0x19C]; \
    f32 f264; \
    f32 f268; \
    u8 p26C[0x4]; \
    f32 f270; \
    u8 p274[0x1E0]; \
    s32 f454;
struct T_fn_8013CE0C_other { T_fn_8013CE0C_other_MEMBERS };
#define T_fn_8013D074_temp_r5_2_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_8013D074_temp_r5_2_f18 *f18; \
    u8 *f1C;
struct T_fn_8013D074_temp_r5_2 { T_fn_8013D074_temp_r5_2_MEMBERS };
#define T_fn_8013D074_temp_r5_2_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_8013D074_temp_r5_2_f18 { T_fn_8013D074_temp_r5_2_f18_MEMBERS };
#define T_fn_8013D074_var_r3_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_8013D074_var_r3 { T_fn_8013D074_var_r3_MEMBERS };
#define T_fn_8013D62C_entry_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x3AC]; \
    u32 f454;
struct T_fn_8013D62C_entry { T_fn_8013D62C_entry_MEMBERS };

extern void *lbl_80400830[];
M2C_UNK fn_801C19C8(void *, s32);

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0478(s32 arg0);
s32 fn_800F0554(void);
s32 fn_800F055C(void);
void fn_8013CE0C(Obj80400830 *arg0);
void fn_8013D074(Obj80400830 *arg0);
void fn_8013D4C4(Obj80400830 *arg0);
void fn_8013D62C(Obj80400830 *arg0,s32 arg1);
s32 fn_8013D780(s32 arg0, s32 arg1);
s32 fn_8013D7B4(s32 arg0, s32 arg1);
void fn_8013D7E0(Obj80400830 *arg0);
void fn_8013D8CC(Obj80400830 *arg0);
M2C_UNK fn_8013D958(void *arg0, s32 arg1);
void fn_8013D9D0(s32 arg0);
void fn_8013D9D8(s32 arg0, s32 arg1);
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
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
extern void fn_801C0258();
extern void fn_801C03C4();
extern void fn_803ABC78();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80400830[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8013D958, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_8013D074, (void *)fn_801A5624, (void *)fn_8013D4C4, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_8013D9D0, (void *)fn_800F0478, (void *)fn_8013D9D8, (void *)fn_8013D62C, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_8013CE0C, (void *)fn_800F055C, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_8013D7E0, (void *)fn_8013D8CC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_8013D780, (void *)fn_8013D7B4, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);

f32 fn_8039E128(f32);

s32 fn_801CC084(s32);
static inline BOOL IsTypeCategory(s32 type, s32 category) {
    return fn_801CC084(type) == category;
}

typedef struct { s32 v[4]; } Vec4i_ED64;

extern s32 lbl_8056FF6C;

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_8037EDD0(s32, s32, s32);

void *fn_8001787C(s32);

extern T_lbl_8056FF88 *lbl_8056FF88;

static inline void ClearField248Bits(s32 mask) {
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    void *p;
    s32 flag;
    s32 neg;
    s32 sum;
    s32 cur;

    p = lbl_8056FF68;
    cur = ((T_lbl_8056FF68 *)p)->f248;
    if (cur & mask) {
        flag = lbl_8056FF6C;
        neg = -mask;
        if (flag == 0) {
            sum = neg + cur;
            if (flag == 0) {
                ((T_lbl_8056FF68 *)p)->f248 = sum;
            }
        }
    }
}

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

M2C_UNK fn_801A3E10(void *a);
M2C_UNK fn_8039E338(void *a, void *b, void *c);

s32 fn_8039E1C8(s32);
extern const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801B3040(void *, s32, s32);

f32 fn_800B4758(s32);

f32 fn_8039DFA8(s32);

#pragma push

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8013CCF0 *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    S_SelValue8013AC4C_8013CCF0_f21C *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = NULL;
    else entry = (u8 *)table->f1C + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (((T_SelValue8013AC4C_entry *)entry)->f9 <= 1) return 0;
        return ((T_SelValue8013AC4C_entry *)entry)->f4 + 12;
    }
    if (((T_SelValue8013AC4C_entry *)entry)->f9 == 0) return 0;
    return ((T_SelValue8013AC4C_entry *)entry)->f4;
}

#pragma pop

void *fn_8013CCF0(Obj80400830 *arg0) {
M2C_UNK fn_801A3E10(void*);
f32 fn_8039E128(f32);
s32 fn_8039E1C8(s32);

extern s32 lbl_8056FF6C;
extern void *lbl_8056FF68;
fn_801A3E10(arg0);
arg0->f10=((u8 *)lbl_80400830);
arg0->f34=((u8 *)lbl_80400830)+0x38;
arg0->f4CC=0;
arg0->f4D0=0;
arg0->f4D4=0.0f;
arg0->f4D8=fn_8039E128(1.0f);
arg0->f4DC=fn_8039E128(1.0f);
arg0->f4E4=0;
arg0->f4EC=fn_8039E1C8(0xB4);
arg0->f4E0=0;
switch(arg0->f94) {
case 0x4E5B: arg0->f4E8=8;break;
case 0x4E5C: arg0->f4E8=16;break;
case 0x4E5D: arg0->f4E8=32;break;
case 0x4E5E: arg0->f4E8=64;break;
default: arg0->f4E8=256;break;
}
if(!lbl_8056FF6C) ((T_lbl_8056FF68 *)lbl_8056FF68)->f244=0;
if(!lbl_8056FF6C) ((T_lbl_8056FF68 *)lbl_8056FF68)->f248=0;
return arg0;
}

void fn_8013CE0C(Obj80400830 *arg0) {
M2C_UNK fn_80362BB0(void *);
M2C_UNK fn_8035E06C(void *, s32, s32);
M2C_UNK fn_801C8D28(void *);
void *fn_8036B098(s32,s32);
M2C_UNK fn_8036B10C(void *, s32, s32);
M2C_UNK fn_8039E338(void *a, void *b, void *c);
f32 fn_8039DF18(f32);
f32 fn_8039DF9C(f32,f32);
extern s32 lbl_805709A0;
extern s32 lbl_8056FFBC;

f32 matrix[12];
Vec4i_ED64 vec;
u32 count;
void **list;
S80362BB0 *manager;
u32 i;
void *other;
f32 dist,amount,nearest;
void *p;
manager=(S80362BB0 *)(void*)lbl_805709A0;
fn_80362BB0(manager);
fn_8035E06C(manager->f120,-1,0x10);
arg0->f4E4=0;
nearest=10000.0f;
count=((T_lbl_8056FFBC *)lbl_8056FFBC)->f3B4;
list=(void **)(lbl_8056FFBC+0x228);
for(i=0;i<count;list++,i++){
other=*list;
if(!(((T_fn_8013CE0C_other *)other)->f60&0x40))continue;
if(((T_fn_8013CE0C_other *)other)->f94==0x1F4)continue;
if(((T_fn_8013CE0C_other *)other)->f454!=0)continue;
if(fn_8039DF18(arg0->fBC-((T_fn_8013CE0C_other *)other)->fBC)>30.0f)continue;
if(fn_8039DF18(arg0->fC4-((T_fn_8013CE0C_other *)other)->fC4)>30.0f)continue;
if(((T_fn_8013CE0C_other *)other)->fC0>0.1f)continue;
fn_801C8D28(other); fn_801C8D28(arg0);fn_801C8D28(other);fn_801C8D28(arg0);
dist=((T_fn_8013CE0C_other *)other)->f264;
dist=fn_8039DF9C(arg0->f268-((T_fn_8013CE0C_other *)other)->f268,arg0->f270-((T_fn_8013CE0C_other *)other)->f270)-dist;
if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f68==other && IsTypeCategory(((T_fn_8013CE0C_other *)other)->f94,0) && dist<arg0->f264)arg0->f4E4=1;
if(dist<nearest){
nearest=dist;
if(dist<0.0f && arg0->f4E4!=0){nearest=0.0f;break;}
}
}
if(nearest>=arg0->f264)amount=0.0f;
else amount=(-2.5f)*(1.0f-nearest/arg0->f264);
if(amount!=arg0->f4D4){
p=(void*)fn_8036B098(arg0->f1A8,2);
dist=amount-arg0->f4D4;
vec.v[1]=0;vec.v[0]=0;vec.v[2]=0;vec.v[3]=0;
*(f32*)&vec.v[1]=dist;
fn_8039E338(matrix,p,&vec);
fn_8036B10C((void *)arg0->f1A8, 2, (s32)matrix);
arg0->f4D4=amount;
}
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_8013D074(Obj80400830 *arg0) {
M2C_UNK fn_803ABC68(void *);
M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);
void fn_801BFED8(void *,s16);
M2C_UNK fn_801CAC58(void *);
M2C_UNK fn_801CBE8C(s32);
u32 fn_801B2D10(void *,s32);
void *fn_801B3700(void *,s32,s32,s32);
M2C_UNK fn_801B3040(void *,s32,s32);
s32 fn_801866F0(void *,s32);
s32 fn_80142D94(void *,Vec4 *,void *,s32,s32,s32,s32,s32,s32,s32,f32);
M2C_UNK fn_801A5B18(void *,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,f32);

extern void *lbl_8056FF68;
    f32 vec[4];
void *effect;
s32 projection;
s32 sum;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    void *var_r29;
    void *var_r3_2;
    s32 var_r4;
    s32 temp_r0;
    u32 temp_r3_2;
    Obj80406808 *temp_r31;
    T_lbl_8056FF88_f9C *temp_r3;
    T_lbl_8056FF88_f9C *temp_r3_3;
    void *temp_r5_2;
    void *var_r3;

    fn_803ABC68(arg0);
    temp_r31 = (Obj80406808 *)((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
    if (temp_r31 != 0) {
        temp_r0 = arg0->f4CC;
        if ((u32)temp_r0 <= 1) goto state01;
if(temp_r0==3) goto state3; /* goto ladder: a switch compiles to a different compare sequence */
if(temp_r0==4) goto state4;
if(temp_r0==5) goto state5;
return;
{
        state01:
            if(arg0->f4E4==0) return;
if(!(arg0->f4D4<(-2.0f))) return;
{
                arg0->f4D0 = 5;
                temp_r3 = lbl_8056FF88->f9C;
                if (temp_r3 != 0) {
                    fn_801A0C20(temp_r3->f48, 0x48, 1, 1, -1, 0.0f);
                }
                fn_801BFED8(temp_r31, 0);
                fn_801CAC58(temp_r31);
                fn_801CBE8C((s32)temp_r31);
                temp_r0_2 = arg0->f94;
                if ((temp_r0_2 >= 0x4E5B) && (temp_r0_2 <= 0x4E5E)) {
                    temp_r4 = arg0->f4E8;
                    temp_r5 = ((T_lbl_8056FF68 *)lbl_8056FF68)->f248;
                    if (!(temp_r5 & temp_r4)) {
                        if (((T_lbl_8056FF68 *)lbl_8056FF68)->f24C & temp_r4) {
                            arg0->f4CC = 6U;
                        } else {
                            if(lbl_8056FF6C == 0) { sum = temp_r4 + temp_r5; if(lbl_8056FF6C == 0) ((T_lbl_8056FF68 *)lbl_8056FF68)->f248=sum; }
                            ((T_lbl_8056FFBC *)lbl_8056FFBC)->f8 = 1;
                        }
                    }
                    arg0->f4CC = 2U;
                    return;
                }
                ((T_lbl_8056FFBC *)lbl_8056FFBC)->f8 = 1;
                arg0->f4CC = 3U;
                return;
            }
        state3:
            if ((void *) arg0->f21C == 0) {
                var_r4 = 0;
            } else {
                temp_r3_2 = fn_801B2D10(arg0, 0x43);
                temp_r5_2 = arg0->f21C;
                if (temp_r3_2 >= (u32) ((T_fn_8013D074_temp_r5_2 *)temp_r5_2)->f18->f8) {
                    var_r3 = 0;
                } else {
                    var_r3 = ((T_fn_8013D074_temp_r5_2 *)temp_r5_2)->f1C + (temp_r3_2 * 0xC);
                }
                if (var_r3 != 0) {
                    if ((s32) ((T_fn_8013D074_var_r3 *)var_r3)->f9 == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = ((T_fn_8013D074_var_r3 *)var_r3)->f4;
                    }
                } else {
                    var_r4 = 0;
                }
            }
            if ((effect=fn_801B3700(arg0, var_r4, 0x4E20, 0)) != 0) {
                fn_801B3040(effect,arg0->f90, -1);
                arg0->f4E0 = 0;
                arg0->f4CC = 4U;
                temp_r3_3 = lbl_8056FF88->f9C;
                if (temp_r3_3 != 0) {
                    fn_801A0C20(temp_r3_3->f48, 0x35, 1, 1, -1, 0.0f);
                }
                if (((s32)((Obj80406808 *)temp_r31)->fAC) & 0x400) {
                    if ((void *) lbl_8056FF88 != 0) {
                        var_r3_2 = lbl_8056FF88->f80;
                    } else {
                        var_r3_2 = 0;
                    }
                    projection=fn_801866F0(var_r3_2, ((s32)((Obj80406808 *)temp_r31)->f454));
                    ((s32 (*)(s32,void *,s32,void *,s32,s32,f32))fn_80142D94)(projection,vec, temp_r31->f238 + 0x294, (u8 *)arg0 + 0xBC, 0, 0, 1.1f);
                    temp_r31->fBC = vec[0];
                    temp_r31->fC0 = vec[1];
                    temp_r31->fC4 = vec[2];
                    temp_r31->fC8 = vec[3];
                    ((Obj80406808 *)temp_r31)->fA4 = (s32) (((s32)((Obj80406808 *)temp_r31)->fA4) | 0x02000000);
                    ((Obj80406808 *)temp_r31)->fB0 = (s32) (((s32)((Obj80406808 *)temp_r31)->fB0) | 0x40);
                    fn_801CAC58(temp_r31);
                    temp_r31->fDC = (f32) temp_r31->fBC;
                    temp_r31->fE0 = (f32) temp_r31->fC0;
                    temp_r31->fE4 = (f32) temp_r31->fC4;
                    temp_r31->fE8 = (f32) temp_r31->fC8;
                    fn_801CBE8C((s32)temp_r31);
                }
((Obj80406E20V *)arg0)->m8019A3D0(0xC);
                if ((void *) lbl_8056FF88 != 0) {
                    var_r29 = lbl_8056FF88->f88;
                } else {
                    var_r29 = 0;
                }
                fn_801AF724(var_r29, arg0->f90, temp_r31->f90, 0, 1, 0.0f, fn_801AFD10(var_r29, arg0, temp_r31, 0, 0, 1), 0.0f);
                ((Obj80406808 *)temp_r31)->fA4 = (s32) (((s32)((Obj80406808 *)temp_r31)->fA4) | 0x8000);
                if ((s32) lbl_8056FF6C == 0) {
                    ((T_lbl_8056FF68 *)lbl_8056FF68)->f3C = 0;
                }
            state4:
                temp_r0_3 = arg0->f4E0 + 1;
                arg0->f4E0 = temp_r0_3;
                if (temp_r0_3 == 2) {
                    arg0->fB0 = (s32) (arg0->fB0 | 4);
                }
                if ((s32) arg0->f4E0 > 0x37) {
                    arg0->f4CC = 5U;
                    ((T_lbl_8056FFBC *)lbl_8056FFBC)->f8 = 0;
                    fn_801A5B18(temp_r31, 6, 0, 0, 1, 0.0f);
                    arg0->f4E0 = 0;
((Obj80406E20V *)arg0)->m8019A3D0(0xD);
((Obj80406E20V *)arg0)->m8019A3D0(0xE);
                state5:
                    if ((s32) ((T_lbl_8056FFBC *)lbl_8056FFBC)->f10 != 2) {
                        temp_r4_2 = ((T_lbl_8056FF68 *)lbl_8056FF68)->f248;
                        if (!(temp_r4_2 & 0x100)) {
                            if(lbl_8056FF6C == 0) { sum = temp_r4_2 + 0x100; if(lbl_8056FF6C == 0) ((T_lbl_8056FF68 *)lbl_8056FF68)->f248=sum; }
                        }
                        arg0->f4CC = 6U;
                    }
                }
            }
            return;
        }
    }
}

#pragma global_optimizer reset

void fn_8013D4C4(Obj80400830 *arg0) {
M2C_UNK fn_801A5778(void *);
M2C_UNK fn_80362BB0(void *);
M2C_UNK fn_8035E06C(s32,s32,s32);
f32 fn_8039DFA8(s32);
extern s32 lbl_805709A0;

f32 value,x,y,z; void *mgr;
value=0.7f*fn_8039DFA8((arg0->f4EC<<16)/360)+0.3f;
switch(arg0->f4D0){
case 0: case 1: case 2: case 3: case 4:
arg0->f1A4=1.0f;
arg0->f198=value;
arg0->f19C=value;
arg0->f1A0=value;
break;
case 5:
x=arg0->f198-0.02f;
if(x<0.1f)x=0.1f;
y=arg0->f19C-0.02f;
if(y<0.1f)y=0.1f;
z=arg0->f1A0-0.02f;
if(z<0.1f)z=0.1f;
arg0->f1A4=1.0f;
arg0->f198=x;
arg0->f19C=y;
arg0->f1A0=z;
break;
}
if(arg0->f4CC>=2) arg0->f4EC=0;
else{
if(arg0->f4CC==0) arg0->f4EC+=4;
else arg0->f4EC+=5;
if(arg0->f4EC>=180) arg0->f4EC=0;
}
fn_801A5778(arg0);
mgr=(void *)lbl_805709A0;
fn_80362BB0(mgr);
fn_8035E06C(((s32)((S80362BB0 *)mgr)->f120),-17,0);
}

void fn_8013D62C(Obj80400830 *arg0,s32 arg1) {
 M2C_UNK fn_801BC2B8(s32);
 extern s32 lbl_8056FFBC;
 void **list;
 void *entry;
 s32 i,count;
 fn_801BC2B8((s32)arg0);
 switch(arg1) {
 case 8:
 ClearField248Bits(0x100);
 break;
 case 15:
 if(arg0->f4CC==0) {
 count=((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f3B4);
 list=(void**)((u8*)lbl_8056FFBC+0x228);
 for(i=0;i<count;i++,list++) {
 entry=*list;
 if(((T_fn_8013D62C_entry *)entry)->f94==0x4E4C && (((T_fn_8013D62C_entry *)entry)->fA4&0x01000000)) {
 switch(((T_fn_8013D62C_entry *)entry)->f454) {
 case 3: if(arg0->f94==0x4E5B) {arg0->f4D0=1;arg0->f4CC=1;} break;
 case 4: if(arg0->f94==0x4E5C) {arg0->f4D0=2;arg0->f4CC=1;} break;
 case 2: if(arg0->f94==0x4E5D) {arg0->f4D0=3;arg0->f4CC=1;} break;
 case 1: if(arg0->f94==0x4E5E) {arg0->f4D0=4;arg0->f4CC=1;} break;
 }
 }
 }
 }
 break;
 }
}

s32 fn_8013D780(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    fn_8037EDD0(arg1, arg0 + 0x4CC, 8);
    return 8;
}

s32 fn_8013D7B4(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, s32);

    fn_8037EDD0(arg0 + 0x4CC, arg1, 8);
    return 8;
}

void fn_8013D7E0(Obj80400830 *arg0) {
    M2C_UNK fn_801866F0(void *, s32);
    M2C_UNK fn_80143794(s32, void *, s32, s32, s32);
    extern T_lbl_8056FF88 *lbl_8056FF88;
    s32 var_r3;
    s32 temp_r3;
    s32 ret;

    if (!(arg0->fB4 & 0x20)) {
        if ((void *) lbl_8056FF88 != NULL) {
            var_r3 = ((s32)((T_lbl_8056FF88 *)((void *) lbl_8056FF88))->f80);
        } else {
            var_r3 = 0;
        }
        if (var_r3 != 0) {
            temp_r3 = fn_801866F0((void *) var_r3, arg0->f454);
            if (temp_r3 != 0) {
                if (((Obj80406E20V *)arg0)->m800F02F4() != 0) {
                    ret = fn_80143794(temp_r3, (char *) arg0 + 0x2E0, 1, 1, 0x2000);
                    arg0->f350 = temp_r3;
                    if (ret != 0) {
                        arg0->fB4 |= 0x20;
                    }
                } else {
                    fn_80143794(temp_r3, (char *) arg0 + 0x2E0, 0, 1, 0x2000);
                    arg0->f350 = 0;
                    arg0->fB4 = arg0->fB4 & 0xFFFFFFDF;
                }
            }
        }
    }
}
void fn_8013D8CC(Obj80400830 *arg0) {
    M2C_UNK fn_801866F0(void *, s32);
    M2C_UNK fn_80143794(s32, void *, s32, s32, s32);
    extern T_lbl_8056FF88 *lbl_8056FF88;
    s32 var_r3;
    s32 temp_r3;

    if (arg0->fB4 & 0x20) {
        if ((void *) lbl_8056FF88 != NULL) {
            var_r3 = ((s32)((T_lbl_8056FF88 *)((void *) lbl_8056FF88))->f80);
        } else {
            var_r3 = 0;
        }
        if (var_r3 != 0) {
            temp_r3 = fn_801866F0((void *) var_r3, arg0->f454);
            if (temp_r3 != 0) {
                fn_80143794(temp_r3, (char *) arg0 + 0x2E0, 0, 1, 0x2000);
                arg0->f350 = 0;
                arg0->fB4 = arg0->fB4 & 0xFFFFFFDF;
            }
        }
    }
}

M2C_UNK fn_8013D958(void *arg0, s32 arg1) {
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

void fn_8013D9D0(s32 arg0) {
    M2C_UNK fn_8013D958(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_8013D958)(arg0 - 0x34);
}

void fn_8013D9D8(s32 arg0, s32 arg1) {
    void fn_8013D62C(Obj80400830 *, s32);
    fn_8013D62C((Obj80400830 *)(arg0 - 0x34), arg1);
}

void fn_8013D9E0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8013DA50(void *, void *, s32, s32, s32);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_8013DA50(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_8013DA50(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_80142D94(void *arg0, Vec4 *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, f32 angle);

s32 fn_80143794(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

} /* extern "C" */
