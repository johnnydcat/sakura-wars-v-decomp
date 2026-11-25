/* Functions from 0x80195D74 to 0x801963BC, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
/* S_fn_80197728_80195D74: first parameter of fn_80197728 */
#define S_fn_80197728_80195D74_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_80195D74 { S_fn_80197728_80195D74_MEMBERS } S_fn_80197728_80195D74;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_Actor_SubResource_entry T_Actor_SubResource_entry;
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x1C4]; \
    f32 f1C4; \
    f32 f1C8;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_Actor_SubResource_entry_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_Actor_SubResource_entry { T_Actor_SubResource_entry_MEMBERS };

void SlgUnitAbk_AttachToUnit(void *, s32, s32);

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK IzTask_Phase2Pre();

extern void *gSlgMain;

s32 SlgUnit_RemapResId(void *, s32);

static inline void *Actor_SubResource(SlgFreeCursorUnit *p, s32 id) {
    GnuMdlInfo *table;
    T_Actor_SubResource_entry *entry;
    void *result;
    u32 index;
    if (!p->f21C) result = NULL;
    else {
        index = SlgUnit_RemapResId(p, id);
        table = p->f21C;
        if (index >= table->f18->f8) entry = (T_Actor_SubResource_entry *)NULL;
        else entry = (T_Actor_SubResource_entry *)&table->f1C[index];
        if (entry) {
            if (entry->f9 == 0) result = NULL;
            else result = entry->f4;
        } else result = NULL;
    }
    return result;
}

M2C_UNK IzTask_Phase1Pre();
void fn_801BFC14(s32);

#ifdef TARGET_PC
M2C_UNK SlgUnitStateBase_Kill(void *);
#else
M2C_UNK SlgUnitStateBase_Kill();
#endif
M2C_UNK SlgUnitStateBase_Phase4Pre();
M2C_UNK fn_801B43D8(void *, s32);
struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};

M2C_UNK IzVec_Sub(struct Quat *, s32, s32);

#ifdef TARGET_PC
static inline struct V4 V4_Sub(const struct V4 *a, const void *b) { struct V4 r; ((void (*)(void *, const void *, const void *))IzVec_Sub)(&r, a, b); return r; } /* PC: explicit out pointer (i386 sret ABI differs) */
#else
static inline struct V4 V4_Sub(const struct V4 *a, const void *b) { return ((struct V4 (*)(const void *, const void *))IzVec_Sub)(a, b); }
#endif

static inline void Actor_fn_801B3A84(SlgFreeCursorUnit *arg0, s32 arg1) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    SlgUnit_DeleteAbk((s32) arg0, arg1);
}

#pragma cplusplus on
#include "cpp/SlgUnit.hpp"


extern "C" { static inline void Actor_v44(Obj80406E20V *p, s32 a, s32 b, s32 c) { p->m801BE074(a, b, c); }

 }

#pragma cplusplus reset

#ifdef TARGET_PC
void SlgUnitStateBase_Phase3Pre(s32);
#else
void SlgUnitStateBase_Phase3Pre();
#endif

#ifdef TARGET_PC
M2C_UNK SlgUnitStateBase_ctor(void *, s32, s32, s32, s32);
#else
M2C_UNK SlgUnitStateBase_ctor();
#endif

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
extern void SlgMsgNode_OnMessage();
extern void SlgUnitStateBase_CanChangeState();
#ifdef TARGET_PC
M2C_UNK SlgUnitStateJump_dtor(s32, s32);
#else
M2C_UNK SlgUnitStateJump_dtor(s32);
#endif
#ifdef TARGET_PC
void SlgUnitStateJump_Kill(void *arg0);
#else
void SlgUnitStateJump_Kill(void);
#endif
void SlgUnitStateJump_Slot4C(SlgUnitStateJump *arg0);
void SlgUnitStateJump_Phase1Pre(SlgUnitStateJump *arg0);
void SlgUnitStateJump_Phase2Pre(SlgUnitStateJump *arg0);
void SlgUnitStateJump_Phase3Pre(void *arg0);
#ifdef TARGET_PC
void SlgUnitStateJump_dtor_thunk(s32 arg0, s32 arg1);
#else
void SlgUnitStateJump_dtor_thunk(s32 arg0);
#endif
void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitStateJump_vtbl[22] = {
    0, 0, &SlgUnitStateJump_dtor, &SlgUnitStateJump_Phase1Pre,
    &IzTask_Phase1Post, &SlgUnitStateJump_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateJump_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateJump_Kill, 0, 0,
    &SlgUnitStateJump_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateJump_Slot4C,
    &SlgUnitStateBase_CanChangeState, 0
};  /* 0x80405B10 size 0x58 */

void *SlgUnitStateJump_ctor(SlgUnitStateJump *arg0,s32 arg1,s32 arg2,s32 arg3,u32 arg4) {
void IzKeyCurve_ctor(void*); void IzKeyCurve_SetKeys(void*,void*,u32);
void IzKeyCurve_SetKey(void*,f32,f32,f32,f32,f32,f32,f32,f32,f32);
f32 IzFAbs(f32); void fn_801CBC9C(void*,const void*);
void *SlgUnit_CreateAbkFromDesc(void*,void*,s32,s32); void SlgUnitAbk_AttachToUnit(void*,s32,s32);

extern const f32 lbl_80573470;
extern const f32 lbl_80573474;
extern const f32 lbl_80573478;
extern const f32 lbl_8057347C;
extern const f32 lbl_80573480;
u8 points[4][0x58];
struct V4 delta;
f32 extra,y,scale;
T_lbl_8056FFBC *target;
SlgFreeCursorUnit *actor; void *effect; void *resource;
SlgUnitStateBase_ctor(arg0,arg1,arg2,arg3,arg4);
arg0->f10=SlgUnitStateJump_vtbl;
arg0->f34.f0=&SlgUnitStateJump_vtbl[14];
IzKeyCurve_ctor(arg0->f60);
arg0->f0 = 0x504D554A;
if(arg4==0)goto type0; /* goto ladder: a switch compiles to a different compare sequence */
if(arg4==1u)goto type1;
goto typeDone;
type0:arg0->f8C=gSlgWork->f50->f1C4;goto typeDone;
type1:arg0->f8C=gSlgWork->f50->f1C8;
typeDone:
target=gSlgWork;
delta=V4_Sub((struct V4 *)&target->f74,&arg0->f4C->fBC);
actor=arg0->f4C;
IzKeyCurve_SetKey(points[0],lbl_80573470,actor->fBC,actor->fC0,actor->fC4,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470);
scale=lbl_80573474;
if(arg4==0){
y=delta.y;
extra=y>=lbl_80573470?lbl_80573470:lbl_80573478*IzFAbs(y);
IzKeyCurve_SetKey(points[1],arg0->f8C*scale,delta.x*scale+actor->fBC,(delta.y*scale+actor->fC0)+(y=extra),delta.z*scale+actor->fC4,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470);
y=delta.y;extra=lbl_80573470;scale=lbl_8057347C;
if(y>=extra)extra=lbl_80573478*IzFAbs(y);
IzKeyCurve_SetKey(points[2],arg0->f8C*scale,delta.x*scale+actor->fBC,(delta.y*scale+actor->fC0)+(y=extra),delta.z*scale+actor->fC4,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470);
}else{
IzKeyCurve_SetKey(points[1],arg0->f8C*scale,delta.x*scale+actor->fBC,lbl_80573480+actor->fC0,delta.z*scale+actor->fC4,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470);
IzKeyCurve_SetKey(points[2],arg0->f8C*lbl_8057347C,delta.x*lbl_8057347C+actor->fBC,lbl_80573480+actor->fC0,delta.z*lbl_8057347C+actor->fC4,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470);
}
target=gSlgWork;
IzKeyCurve_SetKey(points[3],arg0->f8C,target->f74,target->f78,target->f7C,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470);
IzKeyCurve_SetKeys(arg0->f60,points,4);
fn_801CBC9C(arg0->f4C,&gSlgWork->f74);
Actor_fn_801B3A84(arg0->f4C,12);
Actor_fn_801B3A84(arg0->f4C,10);
effect=0;
if(gSlgWork->f78>=actor->fC0){
resource=Actor_SubResource(arg0->f4C,14);
if(resource)effect=SlgUnit_CreateAbkFromDesc(arg0->f4C,resource,12,0);
}else{
resource=Actor_SubResource(arg0->f4C,15);
if(resource)effect=SlgUnit_CreateAbkFromDesc(arg0->f4C,resource,12,0);
}
if(effect)SlgUnitAbk_AttachToUnit(effect,arg0->f4C->f90,-1);
if(!(arg0->f48&0x11)){
#ifdef TARGET_PC
if(delta.y>=lbl_80573470)Actor_v44((Obj80406E20V *)arg0->f4C,4,1,-1);
#else
if(delta.y>=lbl_80573470)Actor_v44((void *)arg0->f4C,4,1,-1);
#endif
#ifdef TARGET_PC
else Actor_v44((Obj80406E20V *)arg0->f4C,5,1,-1);
#else
else Actor_v44((void *)arg0->f4C,5,1,-1);
#endif
}
return arg0;
}
#pragma pop

#ifdef TARGET_PC
void SlgUnitStateJump_Kill(void *arg0) {
#else
void SlgUnitStateJump_Kill(void) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateBase_Kill(void *);
#else
    M2C_UNK SlgUnitStateBase_Kill();
#endif

#ifdef TARGET_PC
    SlgUnitStateBase_Kill(arg0); /* PC: r3 passed through */
#else
    SlgUnitStateBase_Kill();
#endif
}

void SlgUnitStateJump_Slot4C(SlgUnitStateJump *arg0) {
    T_lbl_8056FFBC *srcp;
    M2C_UNK fn_801B43D8(void *, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    SlgFreeCursorUnit *dst;
    void *src;

    fn_801B43D8(arg0->f4C, 0xD2);
    src = gSlgWork;
    srcp = (T_lbl_8056FFBC *)src;
    dst = arg0->f4C;
    dst->fBC = srcp->f74;
    dst->fC0 = srcp->f78;
    dst->fC4 = srcp->f7C;
    dst->fC8 = srcp->f80;
    dst->fA4 |= 0x02000000;
    dst->fB0 |= 0x40;
}

void SlgUnitStateJump_Phase1Pre(SlgUnitStateJump *arg0) {
    void fn_801BFC14(s32);
    M2C_UNK IzTask_Phase1Pre();
    IzTask_Phase1Pre();
    if (!((s32)arg0->f48 & 3) && (arg0->f5C > arg0->f8C)) {
        fn_801BFC14((s32)arg0->f4C);
    }
}

void SlgUnitStateJump_Phase2Pre(SlgUnitStateJump *arg0) {
    M2C_UNK IzTask_Phase2Pre();
    M2C_UNK IzKeyCurve_Eval(void *, f32 *, f32);
    f32 sp8[4];
    SlgFreeCursorUnit *dst;

    IzTask_Phase2Pre();
    if (!(arg0->f48 & 3)) {
        IzKeyCurve_Eval(arg0->f60, sp8, arg0->f5C);
        dst = arg0->f4C;
        dst->fBC = sp8[0];
        dst->fC0 = sp8[1];
        dst->fC4 = sp8[2];
        dst->fC8 = sp8[3];
        dst->fA4 |= 0x02000000;
        dst->fB0 |= 0x40;
    }
}

void SlgUnitStateJump_Phase3Pre(void *arg0) {
#ifdef TARGET_PC
 SlgUnitStateBase_Phase3Pre((s32)arg0);
#else
 SlgUnitStateBase_Phase3Pre(arg0);
#endif
 if (arg0) return;
}

#ifdef TARGET_PC
void SlgUnitStateJump_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgUnitStateJump_dtor_thunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateJump_dtor(s32, s32);
#else
    M2C_UNK SlgUnitStateJump_dtor(s32);
#endif
#ifdef TARGET_PC
    SlgUnitStateJump_dtor(arg0 - 0x34, arg1); /* PC: r4 passed through */
#else
    SlgUnitStateJump_dtor(arg0 - 0x34);
#endif
}

static void fn_80197728(S_fn_80197728_80195D74 *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(arg0->f4C, 0x2A94);
}

#ifdef TARGET_PC
extern const char SlgSoundStrings[];
#else
const char SlgSoundStrings[];
#endif

void * SlgUnit_CreateAbkFromDesc(void *arg0, void *arg1, s32 arg2, s32 arg3);

void fn_801CBC9C(void *arg0, const void *arg1);

const f32 lbl_80573470 = 0.0f;  /* 0x80573470 */
const f32 lbl_80573474 = 0.333333343f;  /* 0x80573474 */
const f32 lbl_80573478 = 0.5f;  /* 0x80573478 */
const f32 lbl_8057347C = 0.666666687f;  /* 0x8057347C */
const f32 lbl_80573480 = 50.0f;  /* 0x80573480 (+4 pad) */
