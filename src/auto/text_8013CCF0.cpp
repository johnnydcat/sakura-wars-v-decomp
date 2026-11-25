/* Functions from 0x8013CCF0 to 0x8013DA50, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GnuMdlInfo.h"
#include "cls/SlgUnit.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/S80362BB0.h"
#include "cpp/SlgUnit.hpp"
#include "cls/GameGlobals.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_8013CCF0: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8013CCF0_MEMBERS \
    u8 p0[0x21C]; \
    struct GnuMdlInfo *f21C;
typedef struct S_SelValue8013AC4C_8013CCF0 { S_SelValue8013AC4C_8013CCF0_MEMBERS } S_SelValue8013AC4C_8013CCF0;
#include "cls/SlgMapSys.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF88_f9C T_lbl_8056FF88_f9C;
typedef struct T_fn_8013CE0C_other T_fn_8013CE0C_other;
typedef struct T_fn_8013D62C_entry T_fn_8013D62C_entry;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    struct SlgMapSys *f80; \
    u8 p84[0x4]; \
    void *f88; \
    u8 p8C[0x10]; \
    struct T_lbl_8056FF88_f9C *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FF88_f9C_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_lbl_8056FF88_f9C { T_lbl_8056FF88_f9C_MEMBERS };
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
#define T_fn_8013D62C_entry_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x3AC]; \
    u32 f454;
struct T_fn_8013D62C_entry { T_fn_8013D62C_entry_MEMBERS };

extern void *SlgUnitChar20059_vtbl[];
M2C_UNK SlgUnit_Vibrate(void *, s32);

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of SlgUnitRikarittaStateAtkSpecial_ctor and SlgUnitSagiittaStateAtkSpecial_ctor are built of these. */

s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_CreateThinker(void);
s32 SlgUnit_CreateState(void);
void SlgUnitChar20059_PreDraw(SlgUnitChar20059 *arg0);
void SlgUnitChar20059_Phase2Pre(SlgUnitChar20059 *arg0);
void SlgUnitChar20059_Phase3Pre(SlgUnitChar20059 *arg0);
void SlgUnitChar20059_OnMessage(SlgUnitChar20059 *arg0,s32 arg1);
s32 SlgUnitChar20059_SuspendChar(s32 arg0, s32 arg1);
s32 SlgUnitChar20059_ResumeChar(s32 arg0, s32 arg1);
void SlgUnitChar20059_EnableCollision(SlgUnitChar20059 *arg0);
void SlgUnitChar20059_DisableCollision(SlgUnitChar20059 *arg0);
M2C_UNK SlgUnitChar20059_dtor(SlgUnit *arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitChar20059_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitChar20059_dtorThunk(s32 arg0);
#endif
void SlgUnitChar20059_OnMessageThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK SlgUnit_SlotB0(void *);
extern void SlgUnit_Phase1Pre();
extern void SlgUnit_Phase1Post();
extern void SlgUnit_Phase2Post();
extern void SlgUnit_Phase3Post();
extern void SlgUnit_Phase4Post();
extern void SlgUnit_Slot74();
extern void SlgUnit_Slot78();
extern void SlgUnit_Slot7C();
extern void SlgUnit_Slot80();
extern void SlgUnit_Slot84();
extern void SlgUnit_SlotB4();
extern void SlgUnit_Slot88();
extern void SlgUnit_Slot8C();
extern void SlgUnit_Slot90();
extern void SlgUnit_Slot94();
extern void SlgUnit_Slot98();
extern void SlgUnit_Slot9C();
extern void SlgUnit_SlotA0();
extern void SlgUnit_SlotA4();
extern void SlgUnit_SlotA8();
extern void SlgUnit_SlotAC();
extern void SlgUnit_Draw();
extern void SlgUnit_Slot70();
extern void SlgUnit_BroadcastMessage();
extern void SlgUnit_SaveState();
extern void SlgUnit_LoadState();
extern void SlgUnit_PlaySe();
extern void SlgUnit_StopSe();
extern void SlgUnit_Slot60();
extern void SlgUnit_Slot64();
extern void SlgUnit_SlotD0();
extern void SlgUnit_Slot6C();
extern void IzTask_Phase4Pre();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitChar20059_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar20059_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)SlgUnitChar20059_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnitChar20059_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar20059_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitChar20059_OnMessageThunk, (void *)SlgUnitChar20059_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnitChar20059_PreDraw, (void *)SlgUnit_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnitChar20059_EnableCollision, (void *)SlgUnitChar20059_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnitChar20059_SuspendChar, (void *)SlgUnitChar20059_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);

f32 IzFRand(f32);

s32 SlgGetCharCategory(s32);
static inline BOOL IsTypeCategory(s32 type, s32 category) {
    return SlgGetCharCategory(type) == category;
}

typedef struct { s32 v[4]; } Vec4i_ED64;

extern s32 lbl_8056FF6C;

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

M2C_UNK IzMemCopy(s32, s32, s32);

void *GnkTask_New(s32);

extern T_lbl_8056FF88 *gSlgMain;

static inline void ClearField248Bits(s32 mask) {
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF6C;
    T_lbl_8056FF68 *p;
    s32 flag;
    s32 neg;
    s32 sum;
    s32 cur;

    p = gSlgFlag;
    cur = p->f248;
    if (cur & mask) {
        flag = lbl_8056FF6C;
        neg = -mask;
        if (flag == 0) {
            sum = neg + cur;
            if (flag == 0) {
                p->f248 = sum;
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

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif
M2C_UNK IzMtx_CopyTranslate(void *a, void *b, void *c);

s32 IzIRand(s32);
extern const s32 lbl_803BCA40[];

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

f32 GnuValue_GetFloat(s32);

f32 IzSinIdx(s32);

#pragma push

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8013CCF0 *owner, s32 id, s32 variant) {
    GnuMdlInfo_entry *entry;
    u32 index;
    GnuMdlInfo *table;

    if (owner->f21C == NULL) return 0;
    index = SlgUnit_RemapResId(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = 0;
    else entry = &table->f1C[index];
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

#pragma pop

#ifdef TARGET_PC
void *SlgUnitChar20059_ctor(SlgUnitChar20059 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
#else
void *SlgUnitChar20059_ctor(SlgUnitChar20059 *arg0) {
M2C_UNK SlgUnit_ctor(void*);
#endif
f32 IzFRand(f32);
s32 IzIRand(s32);

extern s32 lbl_8056FF6C;
extern T_lbl_8056FF68 *gSlgFlag;
#ifdef TARGET_PC
SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: PPC passed r3..r7 through */
#else
SlgUnit_ctor(arg0);
#endif
arg0->f10=((u8 *)SlgUnitChar20059_vtbl);
arg0->f34=&SlgUnitChar20059_vtbl[14];
arg0->f4CC=0;
arg0->f4D0=0;
arg0->f4D4=0.0f;
arg0->f4D8=IzFRand(1.0f);
arg0->f4DC=IzFRand(1.0f);
arg0->f4E4=0;
arg0->f4EC=IzIRand(0xB4);
arg0->f4E0=0;
switch(arg0->f94) {
case 0x4E5B: arg0->f4E8=8;break;
case 0x4E5C: arg0->f4E8=16;break;
case 0x4E5D: arg0->f4E8=32;break;
case 0x4E5E: arg0->f4E8=64;break;
default: arg0->f4E8=256;break;
}
if(!lbl_8056FF6C) gSlgFlag->f244=0;
if(!lbl_8056FF6C) gSlgFlag->f248=0;
return arg0;
}

void SlgUnitChar20059_PreDraw(SlgUnitChar20059 *arg0) {
M2C_UNK HyEnv_CommitAttr(void *);
M2C_UNK HyAttr_SetFlags(void *, s32, s32);
M2C_UNK SlgUnit_UpdateTransform(void *);
void *HyObject_GetNodeMatrixPtr(s32,s32);
M2C_UNK HyObject_SetNodeMatrix(void *, s32, s32);
M2C_UNK IzMtx_CopyTranslate(void *a, void *b, void *c);
f32 IzFAbs(f32);
f32 IzVec2_Length(f32,f32);
extern s32 gHyCurrentEnv;
extern T_lbl_8056FFBC *gSlgWork;

f32 matrix[12];
Vec4i_ED64 vec;
u32 count;
void **list;
S80362BB0 *manager;
u32 i;
T_fn_8013CE0C_other *other;
f32 dist,amount,nearest;
void *p;
manager=(S80362BB0 *)gHyCurrentEnv;
HyEnv_CommitAttr(manager);
HyAttr_SetFlags(manager->f120,-1,0x10);
arg0->f4E4=0;
nearest=10000.0f;
count=gSlgWork->f3B4;
list=gSlgWork->f64_s.f1C4;
for(i=0;i<count;list++,i++){
other=(T_fn_8013CE0C_other *)(*list);
if(!(other->f60&0x40))continue;
if(other->f94==0x1F4)continue;
if(other->f454!=0)continue;
if(IzFAbs(arg0->fBC-other->fBC)>30.0f)continue;
if(IzFAbs(arg0->fC4-other->fC4)>30.0f)continue;
if(other->fC0>0.1f)continue;
SlgUnit_UpdateTransform(other); SlgUnit_UpdateTransform(arg0);SlgUnit_UpdateTransform(other);SlgUnit_UpdateTransform(arg0);
dist=other->f264;
dist=IzVec2_Length(arg0->f268-other->f268,arg0->f270-other->f270)-dist;
if(gSlgWork->f64_s.f4==other && IsTypeCategory(other->f94,0) && dist<arg0->f264)arg0->f4E4=1;
if(dist<nearest){
nearest=dist;
if(dist<0.0f && arg0->f4E4!=0){nearest=0.0f;break;}
}
}
if(nearest>=arg0->f264)amount=0.0f;
else amount=(-2.5f)*(1.0f-nearest/arg0->f264);
if(amount!=arg0->f4D4){
p=(void*)HyObject_GetNodeMatrixPtr(arg0->f1A8,2);
dist=amount-arg0->f4D4;
vec.v[1]=0;vec.v[0]=0;vec.v[2]=0;vec.v[3]=0;
*(f32*)&vec.v[1]=dist;
IzMtx_CopyTranslate(matrix,p,&vec);
HyObject_SetNodeMatrix((void *)arg0->f1A8, 2, (s32)matrix);
arg0->f4D4=amount;
}
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void SlgUnitChar20059_Phase2Pre(SlgUnitChar20059 *arg0) {
M2C_UNK IzTask_Phase2Pre(void *);
M2C_UNK SlgSound_Play(s32,s32,s32,s32,s32,f32);
void fn_801BFED8(void *,s16);
M2C_UNK fn_801CAC58(void *);
M2C_UNK SlgUnit_SavePosition(s32);
u32 SlgUnit_RemapResId(void *,s32);
void *SlgUnit_CreateAbkFromDesc(void *,s32,s32,s32);
M2C_UNK SlgUnitAbk_AttachToUnit(void *,s32,s32);
s32 SlgMapSys_GetFieldGrid(void *,s32);
s32 SlgGrid_FindFreePos(void *,Vec4 *,void *,s32,s32,s32,s32,s32,s32,s32,f32);
M2C_UNK SlgUnit_RequestState(void *,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,f32);

extern T_lbl_8056FF68 *gSlgFlag;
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
    SlgFreeCursorUnit *temp_r31;
    T_lbl_8056FF88_f9C *temp_r3;
    T_lbl_8056FF88_f9C *temp_r3_3;
    GnuMdlInfo *temp_r5_2;
    GnuMdlInfo_entry *var_r3;
    Obj80406E20V *obj = (Obj80406E20V *)arg0;

    IzTask_Phase2Pre(arg0);
    temp_r31 = (SlgFreeCursorUnit *)gSlgWork->f64_s.f4;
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
                temp_r3 = gSlgMain->f9C;
                if (temp_r3 != 0) {
                    SlgSound_Play(temp_r3->f48, 0x48, 1, 1, -1, 0.0f);
                }
                fn_801BFED8(temp_r31, 0);
                fn_801CAC58(temp_r31);
                SlgUnit_SavePosition((s32)temp_r31);
                temp_r0_2 = arg0->f94;
                if ((temp_r0_2 >= 0x4E5B) && (temp_r0_2 <= 0x4E5E)) {
                    temp_r4 = arg0->f4E8;
                    temp_r5 = gSlgFlag->f248;
                    if (!(temp_r5 & temp_r4)) {
                        if (gSlgFlag->f24C & temp_r4) {
                            arg0->f4CC = 6U;
                        } else {
                            if(lbl_8056FF6C == 0) { sum = temp_r4 + temp_r5; if(lbl_8056FF6C == 0) gSlgFlag->f248=sum; }
                            gSlgWork->f8 = 1;
                        }
                    }
                    arg0->f4CC = 2U;
                    return;
                }
                gSlgWork->f8 = 1;
                arg0->f4CC = 3U;
                return;
            }
        state3:
            if (arg0->f21C == 0) {
                var_r4 = 0;
            } else {
                temp_r3_2 = SlgUnit_RemapResId(arg0, 0x43);
                temp_r5_2 = arg0->f21C;
                if (temp_r3_2 >= (u32) temp_r5_2->f18->f8) {
                    var_r3 = 0;
                } else {
                    var_r3 = &temp_r5_2->f1C[temp_r3_2];
                }
                if (var_r3 != 0) {
                    if ((s32) var_r3->f9 == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = var_r3->f4;
                    }
                } else {
                    var_r4 = 0;
                }
            }
            if ((effect=SlgUnit_CreateAbkFromDesc(arg0, var_r4, 0x4E20, 0)) != 0) {
                SlgUnitAbk_AttachToUnit(effect,arg0->f90, -1);
                arg0->f4E0 = 0;
                arg0->f4CC = 4U;
                temp_r3_3 = gSlgMain->f9C;
                if (temp_r3_3 != 0) {
                    SlgSound_Play(temp_r3_3->f48, 0x35, 1, 1, -1, 0.0f);
                }
                if (((s32)temp_r31->fAC) & 0x400) {
                    if ((void *) gSlgMain != 0) {
                        var_r3_2 = gSlgMain->f80;
                    } else {
                        var_r3_2 = 0;
                    }
                    projection=SlgMapSys_GetFieldGrid(var_r3_2, ((s32)temp_r31->f454));
#ifdef TARGET_PC
                    ((s32 (*)(s32,void *,s32,void *,s32,s32,s32,s32,s32,s32,f32))SlgGrid_FindFreePos)(projection,vec, temp_r31->f238 + 0x294, &arg0->fBC, 0, 0, 0, 0, 0, 0 /* arg6..arg9 unused by callee */, 1.1f);
#else
                    ((s32 (*)(s32,void *,s32,void *,s32,s32,f32))SlgGrid_FindFreePos)(projection,vec, temp_r31->f238 + 0x294, &arg0->fBC, 0, 0, 1.1f);
#endif
                    temp_r31->fBC = vec[0];
                    temp_r31->fC0 = vec[1];
                    temp_r31->fC4 = vec[2];
                    temp_r31->fC8 = vec[3];
                    temp_r31->fA4 = (s32) (((s32)temp_r31->fA4) | 0x02000000);
                    temp_r31->fB0 = (s32) (((s32)temp_r31->fB0) | 0x40);
                    fn_801CAC58(temp_r31);
                    temp_r31->fDC = (f32) temp_r31->fBC;
                    temp_r31->fE0 = (f32) temp_r31->fC0;
                    temp_r31->fE4 = (f32) temp_r31->fC4;
                    temp_r31->fE8 = (f32) temp_r31->fC8;
                    SlgUnit_SavePosition((s32)temp_r31);
                }
obj->m8019A3D0(0xC);
                if ((void *) gSlgMain != 0) {
                    var_r29 = gSlgMain->f88;
                } else {
                    var_r29 = 0;
                }
                SlgUnitSys_AddDamage(var_r29, arg0->f90, temp_r31->f90, 0, 1, 0.0f, fn_801AFD10(var_r29, arg0, temp_r31, 0, 0, 1), 0.0f);
                temp_r31->fA4 = (s32) (((s32)temp_r31->fA4) | 0x8000);
                if ((s32) lbl_8056FF6C == 0) {
                    gSlgFlag->f3C = 0;
                }
            state4:
                temp_r0_3 = arg0->f4E0 + 1;
                arg0->f4E0 = temp_r0_3;
                if (temp_r0_3 == 2) {
                    arg0->fB0 = (s32) (arg0->fB0 | 4);
                }
                if ((s32) arg0->f4E0 > 0x37) {
                    arg0->f4CC = 5U;
                    gSlgWork->f8 = 0;
                    SlgUnit_RequestState(temp_r31, 6, 0, 0, 1, 0.0f);
                    arg0->f4E0 = 0;
obj->m8019A3D0(0xD);
obj->m8019A3D0(0xE);
                state5:
                    if ((s32) gSlgWork->f10 != 2) {
                        temp_r4_2 = gSlgFlag->f248;
                        if (!(temp_r4_2 & 0x100)) {
                            if(lbl_8056FF6C == 0) { sum = temp_r4_2 + 0x100; if(lbl_8056FF6C == 0) gSlgFlag->f248=sum; }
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

void SlgUnitChar20059_Phase3Pre(SlgUnitChar20059 *arg0) {
M2C_UNK SlgUnit_Phase3Pre(void *);
M2C_UNK HyEnv_CommitAttr(void *);
#ifdef TARGET_PC
M2C_UNK HyAttr_SetFlags(void *, s32, s32);
#else
M2C_UNK HyAttr_SetFlags(s32,s32,s32);
#endif
f32 IzSinIdx(s32);
extern s32 gHyCurrentEnv;

f32 value,x,y,z; S80362BB0 *mgr;
value=0.7f*IzSinIdx((arg0->f4EC<<16)/360)+0.3f;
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
SlgUnit_Phase3Pre(arg0);
mgr=(S80362BB0 *)gHyCurrentEnv;
HyEnv_CommitAttr(mgr);
HyAttr_SetFlags(PC_CAST(void *)((s32)mgr->f120),-17,0);
}

void SlgUnitChar20059_OnMessage(SlgUnitChar20059 *arg0,s32 arg1) {
#ifdef TARGET_PC
 M2C_UNK SlgUnit_OnMessage(s32, s32);
#else
 M2C_UNK SlgUnit_OnMessage(s32);
#endif
 extern T_lbl_8056FFBC *gSlgWork;
 void **list;
 T_fn_8013D62C_entry *entry;
 s32 i,count;
#ifdef TARGET_PC
 SlgUnit_OnMessage((s32)arg0, arg1); /* PC: PPC passed r4 through */
#else
 SlgUnit_OnMessage((s32)arg0);
#endif
 switch(arg1) {
 case 8:
 ClearField248Bits(0x100);
 break;
 case 15:
 if(arg0->f4CC==0) {
 count=((s32)gSlgWork->f3B4);
 list=gSlgWork->f64_s.f1C4;
 for(i=0;i<count;i++,list++) {
 entry=(T_fn_8013D62C_entry *)(*list);
 if(entry->f94==0x4E4C && (entry->fA4&0x01000000)) {
 switch(entry->f454) {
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

s32 SlgUnitChar20059_SuspendChar(s32 arg0, s32 arg1) {
    M2C_UNK IzMemCopy(s32, s32, M2C_UNK);
    IzMemCopy(arg1, arg0 + 0x4CC, 8);
    return 8;
}

s32 SlgUnitChar20059_ResumeChar(s32 arg0, s32 arg1) {
    M2C_UNK IzMemCopy(s32, s32, s32);

    IzMemCopy(arg0 + 0x4CC, arg1, 8);
    return 8;
}

void SlgUnitChar20059_EnableCollision(SlgUnitChar20059 *arg0) {
    Obj80406E20V *self = (Obj80406E20V *)arg0;
    M2C_UNK SlgMapSys_GetFieldGrid(void *, s32);
    M2C_UNK SlgGrid_UpdateCollisionObj(s32, void *, s32, s32, s32);
    extern T_lbl_8056FF88 *gSlgMain;
    s32 var_r3;
    s32 temp_r3;
    s32 ret;

    if (!(arg0->fB4 & 0x20)) {
        if ((void *) gSlgMain != NULL) {
            var_r3 = ((s32)gSlgMain->f80);
        } else {
            var_r3 = 0;
        }
        if (var_r3 != 0) {
            temp_r3 = SlgMapSys_GetFieldGrid((void *) var_r3, arg0->f454);
            if (temp_r3 != 0) {
                if (self->m800F02F4() != 0) {
                    ret = SlgGrid_UpdateCollisionObj(temp_r3, &arg0->f2E0, 1, 1, 0x2000);
                    arg0->f350 = temp_r3;
                    if (ret != 0) {
                        arg0->fB4 |= 0x20;
                    }
                } else {
                    SlgGrid_UpdateCollisionObj(temp_r3, &arg0->f2E0, 0, 1, 0x2000);
                    arg0->f350 = 0;
                    arg0->fB4 = arg0->fB4 & 0xFFFFFFDF;
                }
            }
        }
    }
}
void SlgUnitChar20059_DisableCollision(SlgUnitChar20059 *arg0) {
    M2C_UNK SlgMapSys_GetFieldGrid(void *, s32);
    M2C_UNK SlgGrid_UpdateCollisionObj(s32, void *, s32, s32, s32);
    extern T_lbl_8056FF88 *gSlgMain;
    s32 var_r3;
    s32 temp_r3;

    if (arg0->fB4 & 0x20) {
        if ((void *) gSlgMain != NULL) {
            var_r3 = ((s32)gSlgMain->f80);
        } else {
            var_r3 = 0;
        }
        if (var_r3 != 0) {
            temp_r3 = SlgMapSys_GetFieldGrid((void *) var_r3, arg0->f454);
            if (temp_r3 != 0) {
                SlgGrid_UpdateCollisionObj(temp_r3, &arg0->f2E0, 0, 1, 0x2000);
                arg0->f350 = 0;
                arg0->fB4 = arg0->fB4 & 0xFFFFFFDF;
            }
        }
    }
}

M2C_UNK SlgUnitChar20059_dtor(SlgUnit *arg0, s32 arg1) {
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgCollisionObj_ctor2(&arg0->f2E0, -1);
            SlgMsgNode_dtor(&arg0->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#ifdef TARGET_PC
void SlgUnitChar20059_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitChar20059_dtor(SlgUnit *arg0, s32 arg1);
    SlgUnitChar20059_dtor((SlgUnit *)(arg0 - 0x34), arg1); /* PC: PPC passed r4 through */
#else
void SlgUnitChar20059_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitChar20059_dtor(SlgUnit *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))SlgUnitChar20059_dtor)(arg0 - 0x34);
#endif
}

void SlgUnitChar20059_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitChar20059_OnMessage(SlgUnitChar20059 *, s32);
    SlgUnitChar20059_OnMessage((SlgUnitChar20059 *)(arg0 - offsetof(SlgUnitChar20059, f34)), arg1);
}

#ifdef TARGET_PC
void * SlgUnitChar20044_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitChar20044_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitChar20044_ctor(void *, void *, s32, s32, s32);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4D0);
    if (temp_r3 != NULL) {
        SlgUnitChar20044_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitChar20044_ctor(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

s32 SlgGrid_FindFreePos(void *arg0, Vec4 *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, f32 angle);

s32 SlgGrid_UpdateCollisionObj(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

} /* extern "C" */
