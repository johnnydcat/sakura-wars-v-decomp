/* Functions from 0x80272F0C to 0x80274FD8, a part of text_8026E0E8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8026E948.h"
#include "cls/Obj803D1BD8.h"
#include "cls/Obj803D1C28.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_802739F4_0 { u8 p0[0x40]; s32 f40; } Vfn_802739F4_0;
typedef struct Vfn_80272F88_0 { u8 p0[0x24]; void (*f24)(void*,void*); } Vfn_80272F88_0;
typedef struct VReleaseSlot_8026FE60_0 { u8 p0[0xC]; void (*fC)(void *); } VReleaseSlot_8026FE60_0;
/* S_criProcess8026E334_80272F0C: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80272F0C_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    struct Obj803D1C28_f20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_80272F0C { S_criProcess8026E334_80272F0C_MEMBERS } S_criProcess8026E334_80272F0C;
/* S80273844: first parameter of fn_80273844 */
#define S80273844_MEMBERS \
    u8 p0[0x9A0]; \
    s64 f9A0; \
    u8 p9A8[0x3B4]; \
    void (*fD5C)(s32, void *); \
    s32 fD60;
typedef struct S80273844 { S80273844_MEMBERS } S80273844;
/* S80274B00: first parameter of fn_80274B00 */
#define S80274B00_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    u8 p40[0x110]; \
    s32 f150; \
    s32 f154; \
    s32 f158;
typedef struct S80274B00 { S80274B00_MEMBERS } S80274B00;
/* S80274DF8: first parameter of fn_80274DF8 */
#define S80274DF8_MEMBERS \
    u8 p0[0x2068]; \
    s32 *f2068;
typedef struct S80274DF8 { S80274DF8_MEMBERS } S80274DF8;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_lbl_80414E88 T_lbl_80414E88;
typedef struct Obj803D1BD8_f2024 Obj803D1BD8_f2024;
typedef struct T_fn_80272F88_channel T_fn_80272F88_channel;
typedef struct T_fn_80273898_q T_fn_80273898_q;
typedef struct T_fn_802739F4_state T_fn_802739F4_state;
typedef struct T_fn_802739F4_obj T_fn_802739F4_obj;
typedef struct T_fn_802739F4_obj_f0 T_fn_802739F4_obj_f0;
typedef struct T_fn_80273EA0_arg2 T_fn_80273EA0_arg2;
typedef struct T_fn_8027414C_self T_fn_8027414C_self;
typedef struct T_fn_8027414C_obj T_fn_8027414C_obj;
typedef struct T_fn_8027414C_obj_f0 T_fn_8027414C_obj_f0;
typedef struct T_fn_80274968_state T_fn_80274968_state;
typedef struct T_fn_80274968_dest T_fn_80274968_dest;
typedef struct T_fn_80274CC0_p T_fn_80274CC0_p;
typedef struct T_fn_80274CC0_r29 T_fn_80274CC0_r29;
typedef struct T_fn_80274FBC_temp_r8 T_fn_80274FBC_temp_r8;
typedef struct T_fn_80274968_p T_fn_80274968_p;
typedef struct T_80272F0C_18 T_80272F0C_18;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x34]; \
    void (*f3C)(void *, s32, s32, s32 *); \
    u8 p40[0x4]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_lbl_80414E88_MEMBERS \
    u8 p0[0xC]; \
    void *fC; \
    u8 p10[0x64]; \
    void *f74; \
    u8 p78[0x8]; \
    void *f80; \
    u8 p84[0x8]; \
    void *f8C;
struct T_lbl_80414E88 { T_lbl_80414E88_MEMBERS };
#define Obj803D1BD8_f2024_MEMBERS \
    s32 f0; \
    u8 p4[0xC]; \
    s64 f10; \
    u8 p18[0x8]; \
    s32 f20; \
    u8 p24[0x8]; \
    s32 f2C; \
    s32 f30;
struct Obj803D1BD8_f2024 { Obj803D1BD8_f2024_MEMBERS };
#define T_fn_80272F88_channel_MEMBERS \
    u8 p0[0x13D4]; \
    s32 f13D4;
struct T_fn_80272F88_channel { T_fn_80272F88_channel_MEMBERS };
#define T_fn_80273898_q_MEMBERS \
    u8 p0[0x13C8]; \
    s32 f13C8; \
    u8 p13CC[0x4]; \
    u8 *f13D0; \
    s32 f13D4; \
    s32 f13D8; \
    s32 f13DC;
struct T_fn_80273898_q { T_fn_80273898_q_MEMBERS };
#define T_fn_802739F4_state_MEMBERS \
    void *f0; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x4]; \
    s64 f10; \
    s64 f18; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    u8 p40[0x110]; \
    s32 f150; \
    void *f154; \
    s32 f158;
struct T_fn_802739F4_state { T_fn_802739F4_state_MEMBERS };
#define T_fn_802739F4_obj_MEMBERS \
    struct T_fn_802739F4_obj_f0 *f0;
struct T_fn_802739F4_obj { T_fn_802739F4_obj_MEMBERS };
#define T_fn_802739F4_obj_f0_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    u8 p1C[0x4]; \
    void *f20; \
    void *f24;
struct T_fn_802739F4_obj_f0 { T_fn_802739F4_obj_f0_MEMBERS };
#define T_fn_80273EA0_arg2_MEMBERS \
    u8 f0; \
    u8 f1; \
    u8 f2; \
    u8 f3;
struct T_fn_80273EA0_arg2 { T_fn_80273EA0_arg2_MEMBERS };
#define T_fn_8027414C_self_MEMBERS \
    u8 p0[0x2038]; \
    s32 f2038;
struct T_fn_8027414C_self { T_fn_8027414C_self_MEMBERS };
#define T_fn_8027414C_obj_MEMBERS \
    struct T_fn_8027414C_obj_f0 *f0;
struct T_fn_8027414C_obj { T_fn_8027414C_obj_MEMBERS };
#define T_fn_8027414C_obj_f0_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    u8 p1C[0x4]; \
    void *f20; \
    void *f24;
struct T_fn_8027414C_obj_f0 { T_fn_8027414C_obj_f0_MEMBERS };
#define T_fn_80274968_state_MEMBERS \
    s32 f0;
struct T_fn_80274968_state { T_fn_80274968_state_MEMBERS };
#define T_fn_80274968_dest_MEMBERS \
    u8 p0[0x160]; \
    s32 f160; \
    s32 f164;
struct T_fn_80274968_dest { T_fn_80274968_dest_MEMBERS };
#define T_fn_80274CC0_p_MEMBERS \
    s32 f0; \
    u8 p4[0x14]; \
    s64 f18; \
    s64 f20; \
    s32 f28; \
    s32 f2C; \
    u8 p30[0x160]; \
    s32 f190;
struct T_fn_80274CC0_p { T_fn_80274CC0_p_MEMBERS };
#define T_fn_80274CC0_r29_MEMBERS \
    u8 p0[0x164]; \
    s32 f164;
struct T_fn_80274CC0_r29 { T_fn_80274CC0_r29_MEMBERS };
#define T_fn_80274FBC_temp_r8_MEMBERS \
    u8 p0[0xD84]; \
    s32 fD84; \
    s32 fD88; \
    s32 fD8C; \
    u8 pD90[0x12D8]; \
    void **f2068;
struct T_fn_80274FBC_temp_r8 { T_fn_80274FBC_temp_r8_MEMBERS };
#define T_fn_80274968_p_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    u8 p14[0x4]; \
    s64 f18; \
    s64 f20; \
    s32 f28; \
    s32 f2C;
struct T_fn_80274968_p { T_fn_80274968_p_MEMBERS };
#define T_80272F0C_18_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
struct T_80272F0C_18 { T_80272F0C_18_MEMBERS };

extern const void *const lbl_803D1BD8[];

#pragma sdata_threshold 0
extern s32 (*lbl_80489FE4)(void *, void *);

void fn_80270314(void *, s32, s32, void *);
void fn_8026C190(void *, const void *, u32);

s32 SFLIB_SetErr();

static inline s32 CriZeroBytes73898(u8 *p, s32 n) { while(n>0) { if((s8)*p++ != 0) return 0; n--; } return 1; }

s32 fn_8027E748(s32, s32);

typedef struct CriQueueEntry { s64 time; s32 value, flags; } CriQueueEntry;

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((VReleaseSlot_8026FE60_0 *)(*(void **)obj))->fC(obj);
*slot=0;
}
}
}

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Unk10;

typedef struct {
    s32 start;
    s32 size;
} BufRange;

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

s32 fn_8025A244(s32 arg0,s32 arg1,s32 arg2);

s32 fn_8025A310(void *arg0, s32 arg1, s32 *arg2);

void fn_8025A380(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8026C19C(void *arg0, s32 arg1, s32 arg2);

void fn_8026C1F0(void *arg0, s32 arg1, s32 arg2);

void fn_8026C244(void *arg0, s32 arg1, s32 arg2);

void fn_8026C298(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4);

s32 fn_8026D440(u8 *arg0);

s32 fn_8026D80C(void *arg0, void *arg1);

s32 fn_8026D884(void *arg0, void *arg1, s32 arg2);

s32 fn_8026D930(void *arg0, void *arg1);

s32 fn_8026D9C8(void *arg0, void *arg1);

s32 fn_8026DA70(s32 arg0, void *arg1);
void fn_8026DBE0(void);

s32 fn_8026DD2C(void *arg0, void (*arg1)(s32), s32 arg2);

s32 fn_8026DE10(void);

s32 fn_8026DFA8(s32 *arg0);

static inline s32 criProcess8026E334(const void *arg0, s32 *ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s64, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 pos[7];
    s32 info;
    s32 lo;
    s32 hi;
    s32 len;
    s32 r;
    s32 a;
    s32 b;
    Obj803D1C28_f20AC *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_80272F0C *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80272F0C *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    vt->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80272F0C *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        Obj803D1C28_f20AC *vt2 = ((S_criProcess8026E334_80272F0C *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80272F0C *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80272F0C *)arg0)->f9C8 = fn_80270B2C(((S_criProcess8026E334_80272F0C *)arg0)->f9C8, lo);
        ((S_criProcess8026E334_80272F0C *)arg0)->f9D0 = fn_80270B2C(((S_criProcess8026E334_80272F0C *)arg0)->f9D0, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_80272F0C *)arg0)->f9E0 = fn_80270B2C(((S_criProcess8026E334_80272F0C *)arg0)->f9E0, lo);
        ((S_criProcess8026E334_80272F0C *)arg0)->f9E8 = fn_80270B2C(((S_criProcess8026E334_80272F0C *)arg0)->f9E8, hi);
    }
    return result.value;
}

static inline s32 criIsReady8026E334(void *arg0) {
    s32 ADXT_GetStat(void *);
    return ADXT_GetStat(arg0) == 3;
}
static inline s32 criUpdate8026E334(const void *input) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s64, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 ofs;
    struct Res8026E334 { s32 value; } result;
    s32 pos[7];
    s32 len;
    s32 hi;
    s32 lo;
    s32 info;
    void *obj;
    void *h;
    s32 cur;
    s32 next;
    s32 r;
    s32 diff;
    s32 a;
    s32 b;
    Obj803D1C28_f20AC *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((S8026EC24 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((S8026EC24 *)arg0)->f20B8;
    cur = ((S8026EC24 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*((S8026EC24 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((void *)((S8026EC24 *)arg0)->f20AC);
    h = vt->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (vt->f44 != r) {
        vt->f44 = r;
        ADXT_SetSvrFreq(h, r);
    }
    return result.value;
}


void fn_8026ED68(void *arg0);

s32 fn_80270348(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802707F8(s32 arg0, s32 arg1);

s32 fn_80270808(void *arg0, s32 arg1);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

void fn_802709C0(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s64 cur, u32 newlo);

s32 fn_80270BDC(s32 arg0);

s32 fn_80270C0C(s32 arg0);

s32 fn_80271E20(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4);

void fn_802720B4(void *arg0);

M2C_UNK fn_80272BE4(void *arg0, u32 arg1);

s32 SFLIB_CheckHn(void *arg0);

s32 fn_80272F0C(void) {
    s32 fn_8026DA70(s32, void *);
    extern u8 lbl_80477598[];
    extern s32 lbl_80477F28[];

    if (fn_8026DA70(8, lbl_80477598) != 0) {
        return fn_80272BE4(0, 0xFF000D01);
    }
    lbl_80477F28[0] = 0;
    return 0;
}

s32 fn_80272F64(void) {
    void fn_8026DBE0(void);
    fn_8026DBE0();
    return 0;
}

s32 fn_80272F88(void *p){
extern void *lbl_8047726C[];
extern u8 lbl_80414E88[];
s32 fn_802732B0(Obj803D1BD8 *);void fn_80274750(void*,s32*,s32*);void fn_802747E8(u8*);void fn_8027488C(Obj803D1BD8 *);s32 fn_80280CC4(s32,s32);void SFSET_SetCond(s32,s32,s32);
s32 a,b; u8 *channel; s32 flags,result,limit,value; s32 *state; void **obj;
obj=lbl_8047726C[0];
if(obj){((T_lbl_80414E88 *)lbl_80414E88)->fC=p;((Vfn_80272F88_0 *)(*obj))->f24(obj,lbl_80414E88+4);}
flags=1;
if(((Obj803D1BD8 *)p)->f2034!=8)flags=fn_802709D8((s32)p,((Obj803D1BD8 *)p)->f2034)&1;
if(((Obj803D1BD8 *)p)->f2030!=8)flags&=fn_802709D8((s32)p,((Obj803D1BD8 *)p)->f2030);
if(((Obj803D1BD8 *)p)->f2038!=8)flags&=fn_802709D8((s32)p,((Obj803D1BD8 *)p)->f2038);
if(flags==1)result=0;else{
fn_8026C19C(*((void **)((Obj803D1BD8 *)p)->f2024),((Obj803D1BD8 *)p)->fD44,((Obj803D1BD8 *)p)->fD48);
result=fn_802732B0(p);
if(((Obj803D1BD8 *)p)->f54==2){
fn_80274750(p,&a,&b);flags=0;
if(((Obj803D1BD8 *)p)->f2034!=8)flags=fn_802709A0((s32)p,((Obj803D1BD8 *)p)->f2034);
if(((Obj803D1BD8 *)p)->f2030!=8)flags|=fn_802709A0((s32)p,((Obj803D1BD8 *)p)->f2030);
if(((Obj803D1BD8 *)p)->f2038!=8)flags|=fn_802709A0((s32)p,((Obj803D1BD8 *)p)->f2038);
if(flags!=1 && fn_802709A0((s32)p,((Obj803D1BD8 *)p)->f202C)==1){
channel=(u8*)p+((Obj803D1BD8 *)p)->f202C*0x74;
value=((Obj803D1BD8 *)p)->f8;limit=((Obj803D1BD8 *)p)->fA74;
if(value<=0)value=((T_fn_80272F88_channel *)channel)->f13D4;
if(value<=0)value=limit;
if(value<limit)limit=value;
if(fn_80270808(p,0)>=limit){
if(((Obj803D1BD8 *)p)->f2034!=8)fn_80270988((s32)p,((Obj803D1BD8 *)p)->f2034,1);
if(((Obj803D1BD8 *)p)->f2030!=8)fn_80270988((s32)p,((Obj803D1BD8 *)p)->f2030,1);
if(((Obj803D1BD8 *)p)->f2038!=8)fn_80270988((s32)p,((Obj803D1BD8 *)p)->f2038,1);
}}
fn_802747E8(p);state=((s32 *)((Obj803D1BD8 *)p)->f2024);
if(fn_8027E748((s32)p,6)&&fn_8027E748((s32)p,0x50)&&fn_80270808(p,2)==0&&fn_80280CC4((s32)p,6))SFSET_SetCond((s32)p,6,0);
if(fn_8027E748((s32)p,5)&&fn_8027E748((s32)p,0x4f)&&fn_80270808(p,1)==0&&state[1]==0&&fn_80280CC4((s32)p,7))SFSET_SetCond((s32)p,5,0);
fn_8027488C(p);
}}
obj=lbl_8047726C[0];if(obj){
((T_lbl_80414E88 *)lbl_80414E88)->f74=(u8*)p+0x998;
((T_lbl_80414E88 *)lbl_80414E88)->f80=(u8*)p+0x9a0;
((T_lbl_80414E88 *)lbl_80414E88)->f8C=(u8*)p+0x9a8;
((Vfn_80272F88_0 *)(*obj))->f24(obj,lbl_80414E88+0x6c);
}
return result;
}

static inline s32 CriAccountInput(Obj803D1BD8 *arg0, s32 count) {
s32 error=((s32 (*)(s32,s32,s32))fn_802704A8)((s32)arg0,arg0->f202C,count);
if(error) return error;
arg0->f39A8+=count;
return 0;
}

#pragma use_lmw_stmw on
s32 fn_802732B0(Obj803D1BD8 *arg0);
/* unit-local structs (m2 fork A) */
#define N_fn_802732B0_arg0_MEMBERS \
    u8 p0[0x998]; \
    s32 f998; \
    u32 f99C;
typedef struct N_fn_802732B0_arg0 { N_fn_802732B0_arg0_MEMBERS } N_fn_802732B0_arg0;
s32 fn_802732B0(Obj803D1BD8 *arg0) {
s32 fn_80273418(Obj803D1BD8 *,u32 *,s32 *,s32,s32 *);
s32 fn_8027350C(Obj803D1BD8 *,u32,s32,s32 *,s32 *,s32);
s64 fn_80270B2C();
u32 sp20;
s32 sp1C,sp18,sp14,sp10,spC,sp8;
s32 limit,result,handle,done;
result=0;
handle=arg0->f2C;
limit=fn_8027E748((s32)arg0,0x4B);
done=0;
do {
if(arg0->f70) break;
result=fn_80273418(arg0,&sp20,&sp1C,handle,&sp14);
if(result) break;
result=fn_8027350C(arg0,sp20,sp1C,&sp18,&sp10,sp14);
if(result) break;
arg0->f9A0+=sp18;
arg0->f9A8+=sp10;
if(!sp18) break;
result=CriAccountInput(arg0,sp18);
if(result) break;
done=sp18+(done+sp10);
} while(limit==-1 || done<limit);
fn_80270A2C(arg0->f13CC,&sp8,&spC);
arg0->f998=fn_80270B2C(((N_fn_802732B0_arg0 *)arg0)->f998,((N_fn_802732B0_arg0 *)arg0)->f99C,sp8);
return result;
}

s32 fn_80273418(Obj803D1BD8 *arg0, u32 *arg1, s32 *arg2, s32 arg3, s32 *arg4);
/* unit-local structs (m2 fork A) */
#define N_fn_80273418_arg0_MEMBERS \
    u8 p0[0x39A0]; \
    void (*f39A0)(s32,u32,s32);
typedef struct N_fn_80273418_arg0 { N_fn_80273418_arg0_MEMBERS } N_fn_80273418_arg0;
s32 fn_80273418(Obj803D1BD8 *arg0, u32 *arg1, s32 *arg2, s32 arg3, s32 *arg4) {
    s32 info[8];
    s32 result;
    void (*callback)(s32, u32, s32);
    s32 stream = arg0->f202C;
    s32 context;
    *arg1 = 0;
    *arg2 = 0;
    *arg4 = 0;
    result = fn_80270350((s32)arg0, stream, (s32)info);
    if (result != 0) return result;
    *arg1 = info[0];
    *arg2 = info[1];
    *arg4 = info[1] + info[3];
    if (*arg2 >= 0x800 && *arg1 != arg0->f39AC && !(((u32)arg0->f39A8) & 0x7FF)) {
        callback = ((N_fn_80273418_arg0 *)arg0)->f39A0;
        context = arg0->f39A4;
        if (callback) callback(context,*arg1,*arg2);
        arg0->f39AC = *arg1;
    }
    return 0;
}

void fn_802734F8(Obj803D1BD8 *arg0, s32 arg1, s32 arg2) {
    if (arg0 != NULL) {
        arg0->f39A0 = arg1;
        arg0->f39A4 = arg2;
    }
}

s32 fn_8027350C(Obj803D1BD8 *arg0, u32 arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 arg5);
s32 fn_8027350C(Obj803D1BD8 *arg0, u32 arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 arg5)
{
    s32 fn_802744DC(Obj803D1BD8 *, s32, s32, s32);
    void fn_80273898(Obj803D1BD8 *, u8 *, s32, s32 *);
    void fn_80280CD4(s32, s32, s32);
    s32 fn_802739F4(void *, s32, s32, s32 *, s32 *);
    void fn_80273844(S80273844 *, u8, s64);
    void fn_80274968(Obj803D1BD8 *, void *, void *, s32);
    s32 flags;
    s32 len;
    s32 n;
    s32 done;
    s32 ret;
    u8 *work;
    void *h;
    s32 big;
    s32 size;
    s32 ok;

    ret = 0;
    *arg3 = 0;
    *arg4 = 0;
    work = arg0->f2024;
    h = *(void **)work;
    if (fn_802744DC(arg0, arg1, arg2, arg5) == 0) {
        return 0;
    }
    if (arg2 >= 4) {
        big = fn_8026D440((u8 *)arg1);
    } else {
        big = 0;
    }
    fn_8026C1F0(h, arg0->fD4C, arg0->fD50);
    if (arg0->fD5C != 0) {
        fn_8026C244(h, (s32)fn_80273844, (s32)arg0);
    } else {
        fn_8026C244(h, 0, 0);
    }
    if (((s32 (*)(void *, s32, s32, s32 *, s32 *))fn_8026C298)(h, arg1, arg2, &len, &flags) != 0) {
        ret = SFLIB_SetErr((s32)arg0, 0xFF000D03);
    }
    if (flags & 0x20000) {
        fn_80274968(arg0, h, (void *)arg1, arg2);
    }
    size = fn_8027E748((s32)arg0, 0x56);
    if (arg0->f39A0 != 0) {
        size = 0x800;
    }
    if (flags == 0x80000 && fn_80270BDC((s32)arg0) != 0) {
        ((T_fn_802739F4_state *)arg0->f2024)->f20++;
        *arg3 = size;
        ((T_fn_802739F4_state *)work)->f158 = size;
    } else if (flags == 0x80000 && fn_80270C0C((s32)arg0) != 0) {
        *arg3 = size;
        ((T_fn_802739F4_state *)work)->f158 = size;
    } else if (big == 0) {
        fn_80273898(arg0, (u8 *)arg1, arg2, arg4);
        *arg3 = *arg4;
        if (*arg4 > 0) {
            if (((T_fn_802739F4_state *)work)->f158 >= 0) {
                if (((T_fn_802739F4_state *)work)->f158 >= arg0->f2C) {
                    ((T_fn_802739F4_state *)work)->f158 += *arg4;
                } else if (((T_fn_802739F4_state *)work)->f158 + *arg4 > arg0->f2C) {
                    *arg4 = *arg4 - (arg0->f2C - ((T_fn_802739F4_state *)work)->f158);
                    ((T_fn_802739F4_state *)work)->f158 = arg0->f2C + *arg4;
                } else {
                    ((T_fn_802739F4_state *)work)->f158 += *arg4;
                    *arg4 = 0;
                }
            }
        }
    } else if (!(flags & 0x40000)) {
        if (fn_802709D8((s32)arg0, arg0->f202C) == 1) {
            fn_80280CD4((s32)arg0, 1, 1);
            if (arg0->f2034 != 8)
                fn_802709C0((s32)arg0, arg0->f2034, 1);
            if (arg0->f2030 != 8)
                fn_802709C0((s32)arg0, arg0->f2030, 1);
            if (arg0->f2038 != 8)
                fn_802709C0((s32)arg0, arg0->f2038, 1);
            ok = 1;
        } else {
            ok = 0;
        }
        if (ok == 0 && arg2 > arg0->f2C) {
            if (len > 0) {
                *arg3 = len;
                *arg4 = len;
            } else {
                *arg3 = 1;
                *arg4 = 1;
            }
        }
    } else {
        ret = fn_802739F4(arg0, arg1 + len, arg2 - len, &n, &done);
        if (done == 1) {
            *arg3 = len + n;
        }
        ((T_fn_802739F4_state *)work)->f158 = -1;
    }
    return ret;
}

void fn_80273844(S80273844 *arg0, u8 arg1, s64 arg2);
void fn_80273844(S80273844 *arg0, u8 arg1, s64 arg2) {
    struct {
        u8 unk0;
        s64 unk8;
        s64 unk10;
    } event;
    void (*callback)(s32, void *);

    callback = arg0->fD5C;
    if (callback != NULL) {
        event.unk0 = arg1;
        event.unk8 = arg2;
        event.unk10 = arg0->f9A0;
        callback(arg0->fD60, &event);
    }
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void fn_80273898(Obj803D1BD8 *arg0, u8 *arg1, s32 arg2, s32 *arg3);
void fn_80273898(Obj803D1BD8 *arg0, u8 *arg1, s32 arg2, s32 *arg3) {
 s32 n,ok; void *q;
 s32 count; 
 *arg3=0; n=arg0->f2C;
 if(arg2>=n+3 && CriZeroBytes73898(arg1,n)) {*arg3=n;return;}
 count=0;
 while(arg2>=4) { if(fn_8026D440(arg1)&0xD0000) {*arg3=count;return;} count++;arg1++;arg2--; }
 if(arg2>0 && arg2<4) {
 q=(u8*)arg0+arg0->f202C*0x74;
 if(((T_fn_80273898_q *)q)->f13C8==0 && (((T_fn_80273898_q *)q)->f13D8!=0 || ((T_fn_80273898_q *)q)->f13DC!=0)) ok=0;
 else ok=arg1+arg2==((T_fn_80273898_q *)q)->f13D0+((T_fn_80273898_q *)q)->f13D4;
 if(ok) {count+=arg2;arg2=0;}
 }
 if(arg2>0 && arg2<4 && fn_8027E748((s32)arg0,0x55)) count+=arg2;
 *arg3=count;
}

s32 fn_802739F4(void *arg0,s32 arg1,s32 arg2,s32 *arg3,s32 *arg4);
s32 fn_802739F4(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4)
{
  extern s32 lbl_80477F28[];
  extern s32 (*const lbl_803D1C18[])(void *, s32, s32, s32, s32, s32, void *);
  s32 fn_802709D8(s32, s32);
  void fn_802709C0(s32, s32, s32);
  void fn_80280CD4(s32, s32, s32);
  s32 *new_var;
  s32 SFLIB_SetErr(s32, s32);
  s32 info[12];
  BufRange first;
  BufRange second;
  Obj803D1C28 *cbarg = arg0;
  s32 status;
  s32 ret = 0;
  s32 id;
  s32 size;
  s32 work[12];
  s32 type;
  s32 extra;
  s32 hi;
  s32 lo;
  s32 remaining;
  T_fn_802739F4_state *state;
  s32 obj;
  *arg4 = (*arg3 = 0);
  state = cbarg->f2024;
  if (fn_8026D9C8(state->f0, info) != 0)
  {
    ret = SFLIB_SetErr((s32) cbarg, 0xFF000D06);
  }
  id = info[4];
  type = info[5];
  extra = info[6];
  hi = info[0];
  lo = info[1];
  size = info[9];
  if (((u32) (id - 0xBC)) > 0x43)
  {
    *arg4 = 1;
    return SFLIB_SetErr((s32) cbarg, 0xFF000D0F);
  }
  if (((u32) type) > 3)
  {
    *arg4 = 1;
    return 0;
  }
  new_var = &arg2;
  if (size < 0)
  {
    return SFLIB_SetErr((s32) cbarg, 0xFF000D0E);
  }
  if (size == 0)
  {
    *arg3 = 0;
    *arg4 = 1;
    return 0;
  }
  if ((*new_var) < size)
  {
    if (fn_802709D8((s32) cbarg, cbarg->f202C) == 1)
    {
      fn_80280CD4((s32) cbarg, 1, 1);
      if ((cbarg->f2034) != 8)
      {
        fn_802709C0((s32) cbarg, cbarg->f2034, 1);
      }
      if ((cbarg->f2030) != 8)
      {
        fn_802709C0((s32) cbarg, cbarg->f2030, 1);
      }
      if ((cbarg->f2038) != 8)
      {
        fn_802709C0((s32) cbarg, cbarg->f2038, 1);
      }
    }
    return 0;
  }
  obj = ((Vfn_802739F4_0 *)((((u8 *) state) + ((id - 0xBC) * 4))))->f40;
  if (obj != 0U)
  {
    cbarg = state->f154;
    arg2 = state->f150;
    if (((s32 (*)(s32, s32)) ((((T_fn_802739F4_obj *)obj)->f0)->f24))(obj, 0) < size)
    {
      remaining = 0;
    }
    else
    {
      ((void (*)(s32, s32, s32, void *)) ((((T_fn_802739F4_obj *)obj)->f0)->f18))(obj, 0, size, &first);
      fn_8026C190((void *) first.start, (void *) arg1, first.size);
      ((void (*)(s32, s32, void *)) ((((T_fn_802739F4_obj *)obj)->f0)->f20))(obj, 1, &first);
      if (first.size == 0)
      {
        remaining = 0;
      }
      else
      {
        remaining = size - first.size;
        arg1 += first.size;
        if (remaining > 0)
        {
          ((void (*)(s32, s32, s32, void *)) ((((T_fn_802739F4_obj *)obj)->f0)->f18))(obj, 0, remaining, &second);
          fn_8026C190((void *) second.start, (void *) arg1, second.size);
          ((void (*)(s32, s32, void *)) ((((T_fn_802739F4_obj *)obj)->f0)->f20))(obj, 1, &second);
          if (second.size != remaining)
          {
            lbl_80477F28[0]++;
          }
        }
        remaining = 1;
      }
    }
    if ((remaining == 1) && arg2)
    {
      ((void (*)(void *, s32)) arg2)(cbarg, id);
    }
    *arg4 = remaining;
  }
  else
  {
    *arg4 = lbl_803D1C18[type](cbarg, extra, arg1, size, hi, lo, work);
  }
  status = *arg4;
  if (status == 1)
  {
    goto success;
  }
  if (status == 0)
  {
    goto done;
  }
  goto error;
  success:
  *arg3 = size;

  goto done;
  error:
  ret = status;

  done:
  return ret;

}

s32 fn_80273D0C(Obj803D1BD8 *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80274310(void *, s32, s32, s32, s64);
    T_fn_802739F4_state *obj;
    BOOL var;
    s32 ev;
    s64 v;

    if (fn_8027E748((s32) arg0, 6) == 0) {
        return 1;
    }
    obj = ((void *)arg0->f2024);
    if (obj->f38 == -1) {
        obj->f38 = arg1;
    }
    if (obj->f30 == -1) {
        obj->f30 = arg1;
    }
    ev = fn_8027E748((s32) arg0, 0x1E);
    if (ev != -1) {
        if (fn_8027E748((s32) arg0, 0x37) != 0) {
            var = arg1 < obj->f28;
        } else {
            var = arg1 == obj->f30;
        }
        if (var) {
            obj->f38 = ev;
        }
    }
    obj->f28 = arg1;
    if (obj->f38 != arg1) {
        return 1;
    }
    if (arg4 >= 0) {
        v = obj->f10;
        obj->f10 = v > arg4 ? arg4 : v;
        v = obj->f18;
        obj->f18 = v > arg4 ? arg4 : v;
    }
    return fn_80274310(arg0, arg0->f2034, arg2, arg3, arg4);
}

s32 fn_80273EA0(Obj803D1BD8 *arg0, s32 arg1, T_fn_80273EA0_arg2 *arg2, s32 arg3, s64 arg4) {
    s32 fn_8027E748(s32, s32);
    void fn_80274750(void *, s32 *, s32 *);
    M2C_UNK fn_8026D884(void *, void *, s32);
    void SFSET_SetCond(s32, s32, s32);
    s32 fn_80274310(void *, s32, s32, s32, s64);
    s32 spC, sp8;
    s32 sp10[8];
    T_fn_802739F4_state *t;
    s32 mode, id, v, cond, ok;
    u32 b;

    if (fn_8027E748((s32) arg0, 5) == 0) {
        return 1;
    }
    t = ((void *)arg0->f2024);
    if (t->f34 == -1) {
        mode = fn_8027E748((s32) arg0, 0x3B);
        if (mode == 1) {
            goto case1;
        }
        if (mode == 2) {
            goto case2;
        }
        goto dflt;
    case1:
        v = arg1;
        goto done;
    case2:
        fn_80274750(arg0, &sp8, &spC);
        v = spC;
        if (v >= 2) v = 2;
        else v = arg1;
        goto done;
    dflt:
        v = arg1;
    done:
        t->f34 = v;
        fn_8026D884((void *) ((s32)t->f0), sp10, 1);
        if (sp10[3] == -1) {
            SFSET_SetCond((s32) arg0, 0x49, 1);
        }
    }
    if (t->f2C == -1) {
        t->f2C = arg1;
    }
    id = fn_8027E748((s32) arg0, 0x1D);
    if (id != -1) {
        if (fn_8027E748((s32) arg0, 0x37) != 0) {
            cond = arg1 < t->f24;
        } else {
            cond = arg1 == t->f2C;
        }
        if (cond != 0 && t->f34 != id) {
            if (arg3 < 4) {
                ok = 0;
            } else if (arg2->f0 != 0) {
                ok = 0;
            } else if (arg2->f1 != 0) {
                ok = 0;
            } else if (arg2->f2 != 1) {
                ok = 0;
            } else {
                b = arg2->f3;
                if (b == 0xB3) {
                    ok = 1;
                } else {
                    ok = (b - 0xB8) == 0;
                }
            }
            if (ok != 0) {
                t->f34 = id;
            }
        }
    }
    t->f24 = arg1;
    if (t->f34 != arg1) {
        return 1;
    }
    return fn_80274310(arg0, arg0->f2030, (s32) arg2, arg3, arg4);
}

s32 fn_802740B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {

    s32 fn_8027414C(s32, s32, s32, s32);
    s32 sp8;

    if (fn_80271E20((void *)arg0, arg1, arg2, arg3, &sp8) != 0) {
        if (sp8 != 0) {
            fn_8027414C(arg0, 0, arg2 - 0x12, arg3 + 0x12);
        }
        return 1;
    }
    return fn_8027414C(arg0, arg1, arg2, arg3);
}

s32 fn_8027414C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_8027414C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 lbl_80477F28[];
    Unk10 sp18;
    BufRange sp10;
    BufRange sp8;
    void (*cb1)(void *, s32);
    void (*cb2)(s32, s32);
    s32 cbarg;
    s32 index;
    s32 self;
    s32 data;
    s32 size;
    s32 obj;

    self=arg0; index=arg1; data=arg2; size=arg3;
    if (((T_fn_8027414C_self *)self)->f2038 == 8) return 1;
    fn_80270314((void *)self, ((T_fn_8027414C_self *)self)->f2038, index, &sp18);
    obj = sp18.unk0;
    cb1 = (void (*)(void *, s32))sp18.unk4;
    cb2 = (void (*)(s32, s32))sp18.unk8;
    cbarg = sp18.unkC;
    if (obj == 0) return 1;
    if (((s32 (*)(void *, s32))((T_fn_8027414C_obj_f0 *)((void **)((T_fn_8027414C_obj *)obj)->f0))->f24)((void *)obj, 0) < size) {
        data = 0;
    } else {
        ((void (*)(void *, s32, s32, void *))((T_fn_8027414C_obj_f0 *)((void **)((T_fn_8027414C_obj *)obj)->f0))->f18)((void *)obj, 0, size, &sp8);
        fn_8026C190((void *)sp8.start, (void *)data, sp8.size);
        ((void (*)(void *, s32, void *))((T_fn_8027414C_obj_f0 *)((void **)((T_fn_8027414C_obj *)obj)->f0))->f20)((void *)obj, 1, &sp8);
        if (sp8.size == 0) {
            data = 0;
        } else {
            size -= sp8.size;
            data += sp8.size;
            if (size > 0) {
                ((void (*)(void *, s32, s32, void *))((T_fn_8027414C_obj_f0 *)((void **)((T_fn_8027414C_obj *)obj)->f0))->f18)((void *)obj, 0, size, &sp10);
                fn_8026C190((void *)sp10.start, (void *)data, sp10.size);
                ((void (*)(void *, s32, void *))((T_fn_8027414C_obj_f0 *)((void **)((T_fn_8027414C_obj *)obj)->f0))->f20)((void *)obj, 1, &sp10);
                if (sp10.size != size) lbl_80477F28[0]++;
            }
            data = 1;
        }
    }
    if (data == 1) {
        if (cb1) cb1((void *)self, index);
        if (cb2) cb2(cbarg, index);
    }
    return data;
}

s32 fn_80274308(void) {
    return 1;
}

s32 fn_80274310(void *arg0,s32 arg1,s32 arg2,s32 arg3,s64 arg4);
s32 fn_80274310(void *arg0,s32 arg1,s32 arg2,s32 arg3,s64 arg4) {
s32 fn_8027DD24(s32,s32);
s32 fn_8027DA1C(void *,s32,CriQueueEntry *,s32 *);
s32 info[7];
CriQueueEntry entry, cb1, cb2;
s32 out;
s32 p1,n1,p2,n2,extra;
s32 ret;
ret=fn_80270348((s32)arg0,arg1,(s32)info);
if(ret!=0) return ret;
p1=info[0];n1=info[1];p2=info[2];n2=info[3];extra=info[5];
if(arg3>n1+n2) return 0;
if(arg1==1) {
if(lbl_80489FE4) {
cb1.time=arg4;cb1.value=arg3;
if(lbl_80489FE4((u8 *)arg0+0x1374,&cb1)==-1) return 0;
}
if(arg4>=0) {
if(fn_8027DD24((s32)arg0,arg1)!=0) return 0;
entry.time=arg4;entry.value=p1;entry.flags=arg3;
ret=fn_8027DA1C(arg0,arg1,&entry,&out);
if(ret!=0) return ret;
}
} else if(arg1==2) {
if(lbl_80489FE4) {
cb2.time=arg4;cb2.value=arg3;
if(lbl_80489FE4((u8 *)arg0+0x1368,&cb2)==-1) return 0;
}
}
if(arg3<=n1) fn_8026C190((void *)p1,(void *)arg2,arg3);
else {
fn_8026C190((void *)p1,(void *)arg2,n1);
fn_8026C190((void *)p2,(void *)(arg2+n1),arg3-n1);
}
ret=fn_802704A0((s32)arg0,arg1,arg3,extra);
if(ret!=0) return ret;
return 1;
}

s32 fn_802744DC(Obj803D1BD8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 fn_802744DC(Obj803D1BD8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
s32 fn_8026D440(u8 *);
s32 fn_802707F8(s32,s32);
void fn_802709C0(s32,s32,s32);
s32 fn_802709D8(s32,s32);
s32 fn_80270BDC(s32);
s32 fn_80270C0C(s32);
void fn_80280CD4(s32,s32,s32);
T_fn_802739F4_state *p31;
s32 t30;
s32 state;
BOOL flag,ok;
p31=((void *)arg0->f2024);
t30=arg0->f202C;
if(arg2>=4) {
state=fn_8026D440((u8*)arg1);
if(state==0x80000) {
if(arg0->f203C<0) {
arg0->f203C=fn_802707F8((s32)arg0,t30)+4;
}
p31->f3C=1;
} else if(state!=0) {
p31->f3C=0;
}
} else {
state=0;
}
if(state!=0x80000) {
ok=0;
} else if((fn_80270BDC((s32)arg0)!=0)||(fn_80270C0C((s32)arg0)!=0)) {
ok=0;
} else {
ok=1;
}
if(ok) {
fn_80280CD4((s32)arg0,1,1);
if(arg0->f2034!=8) fn_802709C0((s32)arg0,arg0->f2034,1);
if(arg0->f2030!=8) fn_802709C0((s32)arg0,arg0->f2030,1);
if(arg0->f2038!=8) fn_802709C0((s32)arg0,arg0->f2038,1);
return 0;
}
if(arg3<4) {
if(fn_802709D8((s32)arg0,arg0->f202C)==1) {
fn_80280CD4((s32)arg0,1,1);
if(arg0->f2034!=8) fn_802709C0((s32)arg0,arg0->f2034,1);
if(arg0->f2030!=8) fn_802709C0((s32)arg0,arg0->f2030,1);
if(arg0->f2038!=8) fn_802709C0((s32)arg0,arg0->f2038,1);
flag=1;
} else {
flag=0;
}
if(flag) return 0;
}
if(arg2<0x40) {
if((state==0x10000)||(state==0x40000)) {
if(fn_802709D8((s32)arg0,arg0->f202C)==1) {
fn_80280CD4((s32)arg0,1,1);
if(arg0->f2034!=8) fn_802709C0((s32)arg0,arg0->f2034,1);
if(arg0->f2030!=8) fn_802709C0((s32)arg0,arg0->f2030,1);
if(arg0->f2038!=8) fn_802709C0((s32)arg0,arg0->f2038,1);
}
return 0;
}
return 1;
}
return 1;
}

#pragma global_optimizer reset
void fn_80274750(void *arg0, s32 *arg1, s32 *arg2);
void fn_80274750(void *arg0, s32 *arg1, s32 *arg2) {
    s32 buf[7];
    s32 *p;
    void *h;
    s32 hmax;
    s32 w;
    s32 i;

    hmax = 0;
    w = 0;
    i = 0;
    p = ((s32 *)((Obj803D1BD8 *)arg0)->f2024);
    h = (void *) p[0];
    do {
        fn_8026D884(h, buf, i);
        hmax = (hmax > buf[2]) ? hmax : buf[2];
        w = (w > buf[3]) ? w : buf[3];
        i++;
    } while (i < 3);
    p[2] = hmax;
    p[1] = w;
    *arg1 = hmax;
    *arg2 = p[1];
}

void fn_802747E8(u8 *arg0);
void fn_802747E8(u8 *arg0) {
    M2C_UNK fn_8026D80C();
    M2C_UNK fn_8026D884();
    s32 sp18[10];
    s32 sp8[4];
    s32 *temp_r31;
    s32 temp_r30;

    temp_r31 = *(s32 **) (arg0 + 0x2024);
    temp_r30 = temp_r31[0];
    fn_8026D80C(temp_r30, sp8);
    if (sp8[3] >= 1) {
        *(s32 *) (arg0 + 0x934) = sp8[3];
    }
    fn_8026D884(temp_r30, sp18, 1);
    if (sp18[4] != -1) {
        *(s32 *) (arg0 + 0x938) = sp18[4];
    }
    if (*(s32 *) (arg0 + 0x940) == -1) {
        *(s32 *) (arg0 + 0x940) = temp_r31[2];
    }
    if (*(s32 *) (arg0 + 0x944) == -1) {
        *(s32 *) (arg0 + 0x944) = temp_r31[1];
    }
}

void fn_8027488C(Obj803D1BD8 *arg0);
void fn_8027488C(Obj803D1BD8 *arg0) {
    u8 *var_r5;
    s64 time;
    u8 *temp_r8;

    var_r5 = arg0->f2670;
    if (var_r5 == NULL) {
        var_r5 = NULL;
    } else if (((T_fn_802739F4_state *)arg0->f2024)->f20 > 0) {
        var_r5 = NULL;
    } else {
        var_r5 = var_r5 + 0x8A0;
    }
    if (var_r5 == NULL) {
        return;
    }
    temp_r8 = arg0->f2024;
    time = ((T_fn_802739F4_state *)temp_r8)->f18;
    if (time == 0x7FFFFFFFFFFFFFFFLL) {
        return;
    }
    arg0->fEF0 = time - ((T_fn_80274968_p *)var_r5)->f20;
    if (((T_fn_80274968_p *)var_r5)->f0 != 0) {
        return;
    }
    ((T_fn_80274968_p *)var_r5)->f4 = arg0->f934 * 0x32;
    ((T_fn_80274968_p *)var_r5)->f8 = arg0->f938;
    ((T_fn_80274968_p *)var_r5)->fC = ((T_fn_802739F4_state *)temp_r8)->f4;
    ((T_fn_80274968_p *)var_r5)->f10 = ((T_fn_802739F4_state *)temp_r8)->f8;
    ((T_fn_80274968_p *)var_r5)->f18 = arg0->fEE8;
    ((T_fn_80274968_p *)var_r5)->f20 = ((T_fn_802739F4_state *)temp_r8)->f10;
    ((T_fn_80274968_p *)var_r5)->f28 = ((T_fn_802739F4_state *)temp_r8)->f2C;
    ((T_fn_80274968_p *)var_r5)->f2C = ((T_fn_802739F4_state *)temp_r8)->f30;
}

void fn_80274968(Obj803D1BD8 *arg0, void *arg1, void *arg2, s32 arg3);
void fn_80274968(Obj803D1BD8 *arg0, void *arg1, void *arg2, s32 arg3) {
s32 info[8];
u8 *state;
s32 size;
u8 *dest;
u8 *p=arg0->f2670;
if(p==0) state=0;
else if(((T_fn_802739F4_state *)((void *)arg0->f2024))->f20>0) state=0;
else state=p+0x8A0;
if(state && ((T_fn_80274968_state *)state)->f0==0) {
dest=state+0x30;
fn_8026D930(arg1,info);
size=0xB0;
if(arg3<0xB0) size=arg3;
if(info[3]>0) {
((T_fn_80274968_dest *)dest)->f160=size;
goto copy;
}
if(info[2]>0) {
((T_fn_80274968_dest *)dest)->f164=size;
dest+=0xB0;
goto copy;
}
return;
copy:
fn_8026C190(dest,arg2,size);
}
}

s32 fn_80274A44(u8 *arg0) {
    M2C_UNK fn_8026DFA8();
    M2C_UNK SFLIB_SetErr();
    void fn_80274B00(void *);
    M2C_UNK fn_80274C18(s32 arg0, s32 arg1);
    s32 *temp_r31;
    void *temp_r30;

    temp_r31 = (s32 *) (arg0 + 0x2240);
    *(s32 **) (arg0 + 0x2024) = temp_r31;
    fn_80274B00(temp_r31);
    temp_r30 = (void *) fn_8026DE10();
    if (temp_r30 == NULL) {
        return SFLIB_SetErr(0, 0xFF000D08);
    }
    if (fn_8026DD2C(temp_r30, (void (*)(s32)) fn_80274C18, (s32) arg0) != 0) {
        fn_8026DFA8(temp_r30);
        return SFLIB_SetErr(0, 0xFF000D09);
    }
    *temp_r31 = (s32) temp_r30;
    *(s32 *) (arg0 + 0x39A0) = 0;
    *(s32 *) (arg0 + 0x39A4) = 0;
    *(s32 *) (arg0 + 0x39A8) = 0;
    *(s32 *) (arg0 + 0x39AC) = 0;
    return 0;
}

void fn_80274B00(void *arg0);
void fn_80274B00(void *arg0) {
s32 i;
((S80274B00 *)arg0)->f0=0;
((S80274B00 *)arg0)->f4=0;
((S80274B00 *)arg0)->f8=0;
((S80274B00 *)arg0)->f14=-1;
((S80274B00 *)arg0)->f10=2147483647;
((S80274B00 *)arg0)->f1C=-1;
((S80274B00 *)arg0)->f18=2147483647;
((S80274B00 *)arg0)->f20=0;
((S80274B00 *)arg0)->f24=2147483647;
((S80274B00 *)arg0)->f28=2147483647;
((S80274B00 *)arg0)->f2C=-1;
((S80274B00 *)arg0)->f30=-1;
((S80274B00 *)arg0)->f34=-1;
((S80274B00 *)arg0)->f38=-1;
((S80274B00 *)arg0)->f3C=0;
for(i=0;i<68;i++) ((s32 *)arg0)[16+i]=0;
((S80274B00 *)arg0)->f150=0;
((S80274B00 *)arg0)->f154=0;
((S80274B00 *)arg0)->f158=-1;
}

M2C_UNK fn_80274C18(s32 arg0, s32 arg1);
M2C_UNK fn_80274C18(s32 arg0, s32 arg1) {
    M2C_UNK SFLIB_SetErr();

    return SFLIB_SetErr(arg0, arg1);
}

s32 fn_80274C1C(void *arg0) {
    M2C_UNK fn_8026DFA8();
    M2C_UNK SFLIB_SetErr();

    if (fn_8026DFA8(*((s32 *)((Obj803D1BD8 *)arg0)->f2024)) != 0) {
        return SFLIB_SetErr(arg0, 0xFF000D0A);
    }
    return 0;
}

s32 fn_80274C70(void) {
    return 0;
}

s32 fn_80274C78(void) {
    return 0;
}

s32 fn_80274C80(void) {
    return 0;
}

s32 fn_80274C88(void) {
    return 0;
}

void fn_80274C90(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000D0B);
}

void fn_80274C9C(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000D0B);
}

void fn_80274CA8(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000D0B);
}

void fn_80274CB4(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000D0B);
}

s32 fn_80274CC0(Obj803D1BD8 *arg0) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 spC;
    s32 sp8;
    s32 r31;
    u8 *p;
    u8 *r29;
    s32 r28;
    u8 *r27;
    s32 r3;
    s32 err;

    if (arg0->f2670 == NULL) {
        p = NULL;
    } else if (((Obj803D1BD8_f2024 *)arg0->f2024)->f20 > 0) {
        p = NULL;
    } else {
        p = arg0->f2670 + 0x8A0;
    }
    if (p == NULL) return 0;
    if (((T_fn_80274CC0_p *)p)->f0 == 0) return 0;
    r27 = arg0->f2024;
    fn_802720B4(arg0);
    r28 = ((Obj803D1BD8_f2024 *)r27)->f0;
    r29 = p + 0x30;
    r31 = ((s32 (*)(s32, void *, s32, s32 *, s32 *))fn_8026C298)(r28, r29, ((T_fn_80274CC0_p *)p)->f190, &spC, &sp8);
    r3 = ((s32 (*)(s32, void *, s32, s32 *, s32 *))fn_8026C298)(r28, r29 + 0xB0, ((T_fn_80274CC0_r29 *)r29)->f164, &spC, &sp8);
    if (r31 != 0 || r3 != 0) {
        err = SFLIB_SetErr((s32)arg0, 0xFF000D0D);
    } else {
        err = 0;
    }
    if (err != 0) return err;
    ((Obj803D1BD8_f2024 *)r27)->f2C = ((T_fn_80274CC0_p *)p)->f28;
    ((Obj803D1BD8_f2024 *)r27)->f30 = ((T_fn_80274CC0_p *)p)->f2C;
    arg0->fEE8 = ((T_fn_80274CC0_p *)p)->f18;
    ((Obj803D1BD8_f2024 *)r27)->f10 = ((T_fn_80274CC0_p *)p)->f20;
    return 0;
}

s32 fn_80274DEC(void *arg0) {
    return ((T_80272F0C_18 *)((Obj803D1BD8 *)arg0)->f2024)->f20;
}

s32 fn_80274DF8(S80274DF8 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK SFLIB_SetErr();
    M2C_UNK SFLIB_CheckHn();
    M2C_UNK fn_8025A244(s32, s32, s32);
    s32 var_r3;

    if (arg0 == NULL) {
        var_r3 = 0;
    } else {
        if (SFLIB_CheckHn() != 0) {
            return SFLIB_SetErr(0, 0xFF000181);
        }
        var_r3 = *arg0->f2068;
    }
    if (arg1 == 5) {
        arg2 = 0;
    }
    if (fn_8025A244(var_r3, arg1, arg2) != 0) {
        return SFLIB_SetErr(arg0, 0xFF000F12);
    }
    return 0;
}

s32 fn_80274EA8(S8026E948 *arg0, s32 *arg1, u32 arg2) {
    s32 *var_r31;
    void *temp_r30;
    s32 var_r29;
    s32 var_r28;
    u32 temp_r0;

    temp_r30 = *arg0->f2068;
    if (temp_r30 == NULL) {
        return 0;
    }
    temp_r0 = arg2 >> 2;
    var_r28 = 0x10;
    if (temp_r0 <= 0x10) {
        var_r28 = temp_r0;
    }
    var_r31 = arg1;
    for (var_r29 = 0; var_r29 < var_r28; var_r29++) {
        fn_8025A310(temp_r30, var_r29, var_r31);
        var_r31 += 1;
    }
    return var_r28;
}

void fn_80274F40(void *arg0, s32 *arg1, s32 arg2) {
    M2C_UNK fn_8025A244(s32, s32, s32);
    s32 *var_r31;
    s32 temp_r30;
    s32 var_r29;

    temp_r30 = *((s32 *)((S8026E948 *)arg0)->f2068);
    if (temp_r30 != 0) {
        var_r31 = arg1;
        for (var_r29 = 0; var_r29 < arg2; var_r29++) {
            fn_8025A244(temp_r30, var_r29, *var_r31);
            var_r31 += 1;
        }
    }
}

void fn_80274FBC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    T_fn_80274FBC_temp_r8 *temp_r8;

    temp_r8 = arg0;
    arg0 = *temp_r8->f2068;
    temp_r8->fD8C = arg1;
    temp_r8->fD88 = arg3;
    temp_r8->fD84 = arg2;
    fn_8025A380(arg0, arg1, arg2, arg3);
}

s32 fn_8027DA1C(void *arg0,s32 arg1,CriQueueEntry *arg2,s32 *arg3);

s32 fn_8027DD24(s32 arg0, s32 arg1);

void SFSET_SetCond(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80280CC4(s32 arg0, s32 arg1);

void fn_80280CD4(s32 arg0, s32 arg1, s32 arg2);

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803D1BD8-0x803D1C28), in ROM order; after the code so that the functions see only their extern declarations */
const void *const lbl_803D1BD8[16] = {
    (const void *)fn_80272F0C, (const void *)fn_80272F64, (const void *)fn_80272F88, (const void *)fn_80274A44,
    (const void *)fn_80274C1C, (const void *)fn_80274C70, (const void *)fn_80274C78, (const void *)fn_80274C80,
    (const void *)fn_80274C88, (const void *)fn_80274C90, (const void *)fn_80274C9C, (const void *)fn_80274CA8,
    (const void *)fn_80274CB4, (const void *)fn_80274CC0, 0, 0
};
__declspec(section ".rodata") s32 (*const lbl_803D1C18[4])(void *, s32, s32, s32, s32, s32, void *) = {
    (s32 (*)(void *, s32, s32, s32, s32, s32, void *))fn_80273D0C, (s32 (*)(void *, s32, s32, s32, s32, s32, void *))fn_80273EA0, (s32 (*)(void *, s32, s32, s32, s32, s32, void *))fn_802740B4, (s32 (*)(void *, s32, s32, s32, s32, s32, void *))fn_80274308
};

u8 lbl_80477598[2448] = {0};
__declspec(section ".data") s32 lbl_80477F28[2] = {0};
