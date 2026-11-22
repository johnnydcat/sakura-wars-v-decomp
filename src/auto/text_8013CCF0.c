/* Functions from 0x8013CCF0 to 0x8013DA50, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern void *lbl_80400830[];
M2C_UNK fn_801C19C8(void *, s32);

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0478(s32 arg0);
s32 fn_800F0554(void);
s32 fn_800F055C(void);
void fn_8013CE0C(void *arg0);
void fn_8013D074(void *arg0);
void fn_8013D4C4(void *arg0);
void fn_8013D62C(void *arg0,s32 arg1);
s32 fn_8013D780(s32 arg0, s32 arg1);
s32 fn_8013D7B4(s32 arg0, s32 arg1);
void fn_8013D7E0(void *arg0);
void fn_8013D8CC(void *arg0);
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

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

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

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);

extern "C" M2C_UNK fn_8037EDD0(s32, s32, s32);

extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);
struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };
struct ActorVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual s32 v18(s32 arg); virtual void v19();
    virtual s32 v20(); virtual s32 v21(); virtual void v22(); virtual void v23();
    virtual s32 v24(); virtual s32 v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual s32 v40(s32 arg); virtual void v41(); virtual void v42(); virtual void v43();
    virtual s32 v44(s32 arg0, s32 arg1, s32 arg2);
    virtual s32 v45(s32 arg);
    virtual void v46(); virtual void v47(s32 arg0, s32 arg1); virtual void v48(); virtual void v49();
    virtual void v50();
};

extern "C" M2C_UNK fn_803ABC68(void *);

#pragma cplusplus reset

extern M2C_UNK lbl_8056FF88;

static inline void ClearField248Bits(s32 mask) {
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    void *p;
    s32 flag;
    s32 neg;
    s32 sum;
    s32 cur;

    p = lbl_8056FF68;
    cur = M2C_FIELD(p, s32 *, 0x248);
    if (cur & mask) {
        flag = lbl_8056FF6C;
        neg = -mask;
        if (flag == 0) {
            sum = neg + cur;
            if (flag == 0) {
                M2C_FIELD(p, s32 *, 0x248) = sum;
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
const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801B3040(void *, s32, s32);

f32 fn_800B4758(s32);

f32 fn_8039DFA8(s32);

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
static inline s32 SelValue8013AC4C(void *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    void *table;

    if (M2C_FIELD(owner, void **, 0x21C) == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = M2C_FIELD(owner, void **, 0x21C);
    if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
    else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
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

void *fn_8013CCF0(void *arg0) {
M2C_UNK fn_801A3E10(void*);
f32 fn_8039E128(f32);
s32 fn_8039E1C8(s32);

extern s32 lbl_8056FF6C;
extern void *lbl_8056FF68;
fn_801A3E10(arg0);
M2C_FIELD(arg0,void**,0x10)=((u8 *)lbl_80400830);
M2C_FIELD(arg0,void**,0x34)=((u8 *)lbl_80400830)+0x38;
M2C_FIELD(arg0,s32*,0x4CC)=0;
M2C_FIELD(arg0,s32*,0x4D0)=0;
M2C_FIELD(arg0,f32*,0x4D4)=0.0f;
M2C_FIELD(arg0,f32*,0x4D8)=fn_8039E128(1.0f);
M2C_FIELD(arg0,f32*,0x4DC)=fn_8039E128(1.0f);
M2C_FIELD(arg0,s32*,0x4E4)=0;
M2C_FIELD(arg0,s32*,0x4EC)=fn_8039E1C8(0xB4);
M2C_FIELD(arg0,s32*,0x4E0)=0;
switch(M2C_FIELD(arg0,s32*,0x94)) {
case 0x4E5B: M2C_FIELD(arg0,s32*,0x4E8)=8;break;
case 0x4E5C: M2C_FIELD(arg0,s32*,0x4E8)=16;break;
case 0x4E5D: M2C_FIELD(arg0,s32*,0x4E8)=32;break;
case 0x4E5E: M2C_FIELD(arg0,s32*,0x4E8)=64;break;
default: M2C_FIELD(arg0,s32*,0x4E8)=256;break;
}
if(!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32*,0x244)=0;
if(!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32*,0x248)=0;
return arg0;
}

void fn_8013CE0C(void *arg0) {
M2C_UNK fn_80362BB0();
M2C_UNK fn_8035E06C();
M2C_UNK fn_801C8D28();
void *fn_8036B098(s32,s32);
M2C_UNK fn_8036B10C();
M2C_UNK fn_8039E338();
f32 fn_8039DF18(f32);
f32 fn_8039DF9C(f32,f32);
extern s32 lbl_805709A0;
extern s32 lbl_8056FFBC;

f32 matrix[12];
Vec4i_ED64 vec;
u32 count;
void **list;
void *manager;
u32 i;
void *other;
f32 dist,amount,nearest;
void *p;
manager=(void*)lbl_805709A0;
fn_80362BB0(manager);
fn_8035E06C(M2C_FIELD(manager,void**,0x120),-1,0x10);
M2C_FIELD(arg0,s32*,0x4E4)=0;
nearest=10000.0f;
count=M2C_FIELD(lbl_8056FFBC,u32*,0x3B4);
list=(void **)(lbl_8056FFBC+0x228);
for(i=0;i<count;list++,i++){
other=*list;
if(!(M2C_FIELD(other,u32*,0x60)&0x40))continue;
if(M2C_FIELD(other,s32*,0x94)==0x1F4)continue;
if(M2C_FIELD(other,s32*,0x454)!=0)continue;
if(fn_8039DF18(M2C_FIELD(arg0,f32*,0xBC)-M2C_FIELD(other,f32*,0xBC))>30.0f)continue;
if(fn_8039DF18(M2C_FIELD(arg0,f32*,0xC4)-M2C_FIELD(other,f32*,0xC4))>30.0f)continue;
if(M2C_FIELD(other,f32*,0xC0)>0.1f)continue;
fn_801C8D28(other); fn_801C8D28(arg0);fn_801C8D28(other);fn_801C8D28(arg0);
dist=M2C_FIELD(other,f32*,0x264);
dist=fn_8039DF9C(M2C_FIELD(arg0,f32*,0x268)-M2C_FIELD(other,f32*,0x268),M2C_FIELD(arg0,f32*,0x270)-M2C_FIELD(other,f32*,0x270))-dist;
if(M2C_FIELD(lbl_8056FFBC,void**,0x68)==other && IsTypeCategory(M2C_FIELD(other,s32*,0x94),0) && dist<M2C_FIELD(arg0,f32*,0x264))M2C_FIELD(arg0,s32*,0x4E4)=1;
if(dist<nearest){
nearest=dist;
if(dist<0.0f && M2C_FIELD(arg0,s32*,0x4E4)!=0){nearest=0.0f;break;}
}
}
if(nearest>=M2C_FIELD(arg0,f32*,0x264))amount=0.0f;
else amount=(-2.5f)*(1.0f-nearest/M2C_FIELD(arg0,f32*,0x264));
if(amount!=M2C_FIELD(arg0,f32*,0x4D4)){
p=(void*)fn_8036B098(M2C_FIELD(arg0,s32*,0x1A8),2);
dist=amount-M2C_FIELD(arg0,f32*,0x4D4);
vec.v[1]=0;vec.v[0]=0;vec.v[2]=0;vec.v[3]=0;
*(f32*)&vec.v[1]=dist;
fn_8039E338(matrix,p,&vec);
fn_8036B10C(M2C_FIELD(arg0,void**,0x1A8),2,matrix);
M2C_FIELD(arg0,f32*,0x4D4)=amount;
}
}

#pragma global_optimizer off

void fn_8013D074(void *arg0) {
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
    void *temp_r31;
    void *temp_r3;
    void *temp_r3_3;
    void *temp_r5_2;
    void *var_r3;

    fn_803ABC68(arg0);
    temp_r31 = M2C_FIELD(lbl_8056FFBC,void * *,0x68);
    if (temp_r31 != 0) {
        temp_r0 = M2C_FIELD(arg0,s32 *,0x4CC);
        if ((u32)temp_r0 <= 1) goto state01;
if(temp_r0==3) goto state3;
if(temp_r0==4) goto state4;
if(temp_r0==5) goto state5;
return;
{
        state01:
            if(M2C_FIELD(arg0,s32 *,0x4E4)==0) return;
if(!(M2C_FIELD(arg0,f32 *,0x4D4)<(-2.0f))) return;
{
                M2C_FIELD(arg0,s32 *,0x4D0) = 5;
                temp_r3 = M2C_FIELD(lbl_8056FF88,void * *,0x9C);
                if (temp_r3 != 0) {
                    fn_801A0C20(M2C_FIELD(temp_r3,s32 *,0x48), 0x48, 1, 1, -1, 0.0f);
                }
                fn_801BFED8(temp_r31, 0);
                fn_801CAC58(temp_r31);
                fn_801CBE8C((s32)temp_r31);
                temp_r0_2 = M2C_FIELD(arg0,s32 *,0x94);
                if ((temp_r0_2 >= 0x4E5B) && (temp_r0_2 <= 0x4E5E)) {
                    temp_r4 = M2C_FIELD(arg0,s32 *,0x4E8);
                    temp_r5 = M2C_FIELD(lbl_8056FF68,s32 *,0x248);
                    if (!(temp_r5 & temp_r4)) {
                        if (M2C_FIELD(lbl_8056FF68,s32 *,0x24C) & temp_r4) {
                            M2C_FIELD(arg0,s32 *,0x4CC) = 6U;
                        } else {
                            if(lbl_8056FF6C == 0) { sum = temp_r4 + temp_r5; if(lbl_8056FF6C == 0) M2C_FIELD(lbl_8056FF68,s32 *,0x248)=sum; }
                            M2C_FIELD(lbl_8056FFBC,s32 *,0x8) = 1;
                        }
                    }
                    M2C_FIELD(arg0,s32 *,0x4CC) = 2U;
                    return;
                }
                M2C_FIELD(lbl_8056FFBC,s32 *,0x8) = 1;
                M2C_FIELD(arg0,s32 *,0x4CC) = 3U;
                return;
            }
        state3:
            if ((void *) M2C_FIELD(arg0,void * *,0x21C) == 0) {
                var_r4 = 0;
            } else {
                temp_r3_2 = fn_801B2D10(arg0, 0x43);
                temp_r5_2 = M2C_FIELD(arg0,void * *,0x21C);
                if (temp_r3_2 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5_2,void **,0x18),u32 *,8)) {
                    var_r3 = 0;
                } else {
                    var_r3 = M2C_FIELD(temp_r5_2,u8 * *,0x1C) + (temp_r3_2 * 0xC);
                }
                if (var_r3 != 0) {
                    if ((s32) M2C_FIELD(var_r3,u8 *,0x9) == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = M2C_FIELD(var_r3,s32 *,0x4);
                    }
                } else {
                    var_r4 = 0;
                }
            }
            if ((effect=fn_801B3700(arg0, var_r4, 0x4E20, 0)) != 0) {
                fn_801B3040(effect,M2C_FIELD(arg0,s32 *,0x90), -1);
                M2C_FIELD(arg0,s32 *,0x4E0) = 0;
                M2C_FIELD(arg0,s32 *,0x4CC) = 4U;
                temp_r3_3 = M2C_FIELD(lbl_8056FF88,void * *,0x9C);
                if (temp_r3_3 != 0) {
                    fn_801A0C20(M2C_FIELD(temp_r3_3,s32 *,0x48), 0x35, 1, 1, -1, 0.0f);
                }
                if (M2C_FIELD(temp_r31,s32 *,0xAC) & 0x400) {
                    if ((void *) lbl_8056FF88 != 0) {
                        var_r3_2 = M2C_FIELD(lbl_8056FF88,void * *,0x80);
                    } else {
                        var_r3_2 = 0;
                    }
                    projection=fn_801866F0(var_r3_2, M2C_FIELD(temp_r31,s32 *,0x454));
                    ((s32 (*)(s32,void *,s32,void *,s32,s32,f32))fn_80142D94)(projection,vec, M2C_FIELD(temp_r31,s32 *,0x238) + 0x294, (u8 *)arg0 + 0xBC, 0, 0, 1.1f);
                    M2C_FIELD(temp_r31,f32 *,0xBC) = vec[0];
                    M2C_FIELD(temp_r31,f32 *,0xC0) = vec[1];
                    M2C_FIELD(temp_r31,f32 *,0xC4) = vec[2];
                    M2C_FIELD(temp_r31,f32 *,0xC8) = vec[3];
                    M2C_FIELD(temp_r31,s32 *,0xA4) = (s32) (M2C_FIELD(temp_r31,s32 *,0xA4) | 0x02000000);
                    M2C_FIELD(temp_r31,s32 *,0xB0) = (s32) (M2C_FIELD(temp_r31,s32 *,0xB0) | 0x40);
                    fn_801CAC58(temp_r31);
                    M2C_FIELD(temp_r31,f32 *,0xDC) = (f32) M2C_FIELD(temp_r31,f32 *,0xBC);
                    M2C_FIELD(temp_r31,f32 *,0xE0) = (f32) M2C_FIELD(temp_r31,f32 *,0xC0);
                    M2C_FIELD(temp_r31,f32 *,0xE4) = (f32) M2C_FIELD(temp_r31,f32 *,0xC4);
                    M2C_FIELD(temp_r31,f32 *,0xE8) = (f32) M2C_FIELD(temp_r31,f32 *,0xC8);
                    fn_801CBE8C((s32)temp_r31);
                }
                #pragma cplusplus on
((ActorVt *)arg0)->v18(0xC);
#pragma cplusplus reset
                if ((void *) lbl_8056FF88 != 0) {
                    var_r29 = M2C_FIELD(lbl_8056FF88,void * *,0x88);
                } else {
                    var_r29 = 0;
                }
                fn_801AF724(var_r29, M2C_FIELD(arg0,s32 *,0x90), M2C_FIELD(temp_r31,s32 *,0x90), 0, 1, 0.0f, fn_801AFD10(var_r29, arg0, temp_r31, 0, 0, 1), 0.0f);
                M2C_FIELD(temp_r31,s32 *,0xA4) = (s32) (M2C_FIELD(temp_r31,s32 *,0xA4) | 0x8000);
                if ((s32) lbl_8056FF6C == 0) {
                    M2C_FIELD(lbl_8056FF68,s32 *,0x3C) = 0;
                }
            state4:
                temp_r0_3 = M2C_FIELD(arg0,s32 *,0x4E0) + 1;
                M2C_FIELD(arg0,s32 *,0x4E0) = temp_r0_3;
                if (temp_r0_3 == 2) {
                    M2C_FIELD(arg0,s32 *,0xB0) = (s32) (M2C_FIELD(arg0,s32 *,0xB0) | 4);
                }
                if ((s32) M2C_FIELD(arg0,s32 *,0x4E0) > 0x37) {
                    M2C_FIELD(arg0,s32 *,0x4CC) = 5U;
                    M2C_FIELD(lbl_8056FFBC,s32 *,0x8) = 0;
                    fn_801A5B18(temp_r31, 6, 0, 0, 1, 0.0f);
                    M2C_FIELD(arg0,s32 *,0x4E0) = 0;
                    #pragma cplusplus on
((ActorVt *)arg0)->v18(0xD);
#pragma cplusplus reset
                    #pragma cplusplus on
((ActorVt *)arg0)->v18(0xE);
#pragma cplusplus reset
                state5:
                    if ((s32) M2C_FIELD(lbl_8056FFBC,s32 *,0x10) != 2) {
                        temp_r4_2 = M2C_FIELD(lbl_8056FF68,s32 *,0x248);
                        if (!(temp_r4_2 & 0x100)) {
                            if(lbl_8056FF6C == 0) { sum = temp_r4_2 + 0x100; if(lbl_8056FF6C == 0) M2C_FIELD(lbl_8056FF68,s32 *,0x248)=sum; }
                        }
                        M2C_FIELD(arg0,s32 *,0x4CC) = 6U;
                    }
                }
            }
            return;
        }
    }
}

#pragma global_optimizer reset

void fn_8013D4C4(void *arg0) {
M2C_UNK fn_801A5778(void *);
M2C_UNK fn_80362BB0(void *);
M2C_UNK fn_8035E06C(s32,s32,s32);
f32 fn_8039DFA8(s32);
extern s32 lbl_805709A0;

f32 value,x,y,z; void *mgr;
value=0.7f*fn_8039DFA8((M2C_FIELD(arg0,s32 *,0x4EC)<<16)/360)+0.3f;
switch(M2C_FIELD(arg0,s32 *,0x4D0)){
case 0: case 1: case 2: case 3: case 4:
M2C_FIELD(arg0,f32 *,0x1A4)=1.0f;
M2C_FIELD(arg0,f32 *,0x198)=value;
M2C_FIELD(arg0,f32 *,0x19C)=value;
M2C_FIELD(arg0,f32 *,0x1A0)=value;
break;
case 5:
x=M2C_FIELD(arg0,f32 *,0x198)-0.02f;
if(x<0.1f)x=0.1f;
y=M2C_FIELD(arg0,f32 *,0x19C)-0.02f;
if(y<0.1f)y=0.1f;
z=M2C_FIELD(arg0,f32 *,0x1A0)-0.02f;
if(z<0.1f)z=0.1f;
M2C_FIELD(arg0,f32 *,0x1A4)=1.0f;
M2C_FIELD(arg0,f32 *,0x198)=x;
M2C_FIELD(arg0,f32 *,0x19C)=y;
M2C_FIELD(arg0,f32 *,0x1A0)=z;
break;
}
if(M2C_FIELD(arg0,s32 *,0x4CC)>=2) M2C_FIELD(arg0,s32 *,0x4EC)=0;
else{
if(M2C_FIELD(arg0,s32 *,0x4CC)==0) M2C_FIELD(arg0,s32 *,0x4EC)+=4;
else M2C_FIELD(arg0,s32 *,0x4EC)+=5;
if(M2C_FIELD(arg0,s32 *,0x4EC)>=180) M2C_FIELD(arg0,s32 *,0x4EC)=0;
}
fn_801A5778(arg0);
mgr=(void *)lbl_805709A0;
fn_80362BB0(mgr);
fn_8035E06C(M2C_FIELD(mgr,s32 *,0x120),-17,0);
}

void fn_8013D62C(void *arg0,s32 arg1) {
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
 if(M2C_FIELD(arg0,s32*,0x4CC)==0) {
 count=M2C_FIELD(lbl_8056FFBC,s32*,0x3B4);
 list=(void**)((u8*)lbl_8056FFBC+0x228);
 for(i=0;i<count;i++,list++) {
 entry=*list;
 if(M2C_FIELD(entry,s32*,0x94)==0x4E4C && (M2C_FIELD(entry,u32*,0xA4)&0x01000000)) {
 switch(M2C_FIELD(entry,u32*,0x454)) {
 case 3: if(M2C_FIELD(arg0,s32*,0x94)==0x4E5B) {M2C_FIELD(arg0,s32*,0x4D0)=1;M2C_FIELD(arg0,s32*,0x4CC)=1;} break;
 case 4: if(M2C_FIELD(arg0,s32*,0x94)==0x4E5C) {M2C_FIELD(arg0,s32*,0x4D0)=2;M2C_FIELD(arg0,s32*,0x4CC)=1;} break;
 case 2: if(M2C_FIELD(arg0,s32*,0x94)==0x4E5D) {M2C_FIELD(arg0,s32*,0x4D0)=3;M2C_FIELD(arg0,s32*,0x4CC)=1;} break;
 case 1: if(M2C_FIELD(arg0,s32*,0x94)==0x4E5E) {M2C_FIELD(arg0,s32*,0x4D0)=4;M2C_FIELD(arg0,s32*,0x4CC)=1;} break;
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

#pragma cplusplus on
extern "C" void fn_8013D7E0(void *arg0) {
    M2C_UNK fn_801866F0(void *, s32);
    M2C_UNK fn_80143794(s32, void *, s32, s32, s32);
    extern M2C_UNK lbl_8056FF88;
    s32 var_r3;
    s32 temp_r3;
    s32 ret;

    if (!(M2C_FIELD(arg0, s32 *, 0xB4) & 0x20)) {
        if ((void *) lbl_8056FF88 != NULL) {
            var_r3 = M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x80);
        } else {
            var_r3 = 0;
        }
        if (var_r3 != 0) {
            temp_r3 = fn_801866F0((void *) var_r3, M2C_FIELD(arg0, s32 *, 0x454));
            if (temp_r3 != 0) {
                if (((ActorVt *)arg0)->v24() != 0) {
                    ret = fn_80143794(temp_r3, (char *) arg0 + 0x2E0, 1, 1, 0x2000);
                    M2C_FIELD(arg0, s32 *, 0x350) = temp_r3;
                    if (ret != 0) {
                        M2C_FIELD(arg0, s32 *, 0xB4) |= 0x20;
                    }
                } else {
                    fn_80143794(temp_r3, (char *) arg0 + 0x2E0, 0, 1, 0x2000);
                    M2C_FIELD(arg0, s32 *, 0x350) = 0;
                    M2C_FIELD(arg0, s32 *, 0xB4) = M2C_FIELD(arg0, s32 *, 0xB4) & 0xFFFFFFDF;
                }
            }
        }
    }
}
#pragma cplusplus reset
void fn_8013D8CC(void *arg0) {
    M2C_UNK fn_801866F0(void *, s32);
    M2C_UNK fn_80143794(s32, void *, s32, s32, s32);
    extern M2C_UNK lbl_8056FF88;
    s32 var_r3;
    s32 temp_r3;

    if (M2C_FIELD(arg0, s32 *, 0xB4) & 0x20) {
        if ((void *) lbl_8056FF88 != NULL) {
            var_r3 = M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x80);
        } else {
            var_r3 = 0;
        }
        if (var_r3 != 0) {
            temp_r3 = fn_801866F0((void *) var_r3, M2C_FIELD(arg0, s32 *, 0x454));
            if (temp_r3 != 0) {
                fn_80143794(temp_r3, (char *) arg0 + 0x2E0, 0, 1, 0x2000);
                M2C_FIELD(arg0, s32 *, 0x350) = 0;
                M2C_FIELD(arg0, s32 *, 0xB4) = M2C_FIELD(arg0, s32 *, 0xB4) & 0xFFFFFFDF;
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
    M2C_UNK fn_8013D958();
    fn_8013D958(arg0 - 0x34);
}

void fn_8013D9D8(s32 arg0, s32 arg1) {
    void fn_8013D62C(void *, s32);
    fn_8013D62C((void *)(arg0 - 0x34), arg1);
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

