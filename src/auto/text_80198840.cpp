/* Functions from 0x80198840 to 0x80198E78, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj804063A8.h"
#include "cls/Obj80406808.h"
#include "cls/S801B3040.h"
#include "cls/Obj80406E20.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_80198840: first parameter of Actor_SetPosFrom; merged with 1 other struct of this unit with a compatible layout (s52), fn_80198CA4 */
#define S_Actor_SetPosFrom_80198840_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_80198840 { S_Actor_SetPosFrom_80198840_MEMBERS } S_Actor_SetPosFrom_80198840;
/* S_fn_80197728_80198840: first parameter of fn_80197728 */
#define S_fn_80197728_80198840_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_80198840 { S_fn_80197728_80198840_MEMBERS } S_fn_80197728_80198840;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF58 T_lbl_8056FF58;
typedef struct Obj804063A8_f1A8 Obj804063A8_f1A8;
typedef struct T_lbl_8056FFBC_f64 T_lbl_8056FFBC_f64;
typedef struct T_fn_80198AD4_data T_fn_80198AD4_data;
typedef struct T_fn_80198AD4_table T_fn_80198AD4_table;
typedef struct T_fn_80198AD4_table_f18 T_fn_80198AD4_table_f18;
typedef struct T_fn_80198AD4_entry T_fn_80198AD4_entry;
typedef struct T_80198840_9 T_80198840_9;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x9C]; \
    void *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x3C]; \
    s32 f48; \
    u8 p4C[0x18]; \
    struct T_lbl_8056FFBC_f64 *f64; \
    u8 p68[0x20]; \
    s32 f88; \
    u8 p8C[0x4]; \
    s32 f90;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF58_MEMBERS \
    u8 p0[0x48]; \
    u32 f48;
struct T_lbl_8056FF58 { T_lbl_8056FF58_MEMBERS };
#define Obj804063A8_f1A8_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct Obj804063A8_f1A8 { Obj804063A8_f1A8_MEMBERS };
#define T_lbl_8056FFBC_f64_MEMBERS \
    u8 p0[0x70]; \
    s32 f70;
struct T_lbl_8056FFBC_f64 { T_lbl_8056FFBC_f64_MEMBERS };
#define T_fn_80198AD4_data_MEMBERS \
    u8 p0[0x798]; \
    f32 f798;
struct T_fn_80198AD4_data { T_fn_80198AD4_data_MEMBERS };
#define T_fn_80198AD4_table_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_80198AD4_table_f18 *f18; \
    void *f1C;
struct T_fn_80198AD4_table { T_fn_80198AD4_table_MEMBERS };
#define T_fn_80198AD4_table_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_80198AD4_table_f18 { T_fn_80198AD4_table_f18_MEMBERS };
#define T_fn_80198AD4_entry_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80198AD4_entry { T_fn_80198AD4_entry_MEMBERS };
#define T_80198840_9_MEMBERS \
    u8 p0[0xC]; \
    f32 fC;
struct T_80198840_9 { T_80198840_9_MEMBERS };

void fn_801B3040(void *, s32, s32);

s32 fn_8019F284(void *, s32);
void *fn_801B3780(void *, s32, s32, s32, s32);
void fn_801B3630(void *, s32);

M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

s32 fn_801B3688(const void *, s32);

s32 fn_801B2D10(void *, s32);

M2C_UNK fn_803ABC60();
void fn_801BFC14(s32);
void fn_80198AD4(Obj80405C20 *);
s32 *fn_801C116C(void *);

M2C_UNK fn_801BE2D0(void *);
M2C_UNK fn_801BE340();
M2C_UNK fn_801B43D8(void *, s32);

void fn_801C02F0(void *,s32);

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 

void fn_801BE33C();

M2C_UNK fn_801BE204(void *, s32, s32, s32, s32);

static void fn_80197728(S_fn_80197728_80198840 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

extern void fn_800F0240();
extern void fn_800F02DC();
void fn_80198910(Obj80405C20 *arg0);
void fn_80198954(Obj80405C20 *arg0);
void fn_801989B0(Obj80405C20 *arg0);
M2C_UNK fn_80198E04(void *arg0, s32 arg1);
void fn_80198E70(s32 arg0);
void fn_8019A3D0(void *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80405C20[22] = {
    0, 0, &fn_80198E04, &fn_801989B0,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_801BE33C,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80198910, 0, 0,
    &fn_80198E70, &fn_8019A3D0, &fn_800F0240, &fn_80198954,
    &fn_800F02DC, 0
};  /* 0x80405C20 size 0x58 */

void *fn_80198840(Obj80405C20 *arg0) {

    extern s32 lbl_8056FF58;
    Obj80406E20V *obj;
    s32 kind;
    ((M2C_UNK (*)(void *))fn_801BE204)(arg0);
    arg0->f10 = lbl_80405C20;
    arg0->f34 = &lbl_80405C20[14];
    arg0->f0 = 0x5453544D;
    lbl_8056FF58 = (s32)arg0;
    fn_801B1148((s32)arg0->f4C, 9, 0, -1);
    obj = (Obj80406E20V *)arg0->f4C;
    ((Obj80406E20 *)obj)->fB0 |= 0x08000000;
    obj = (Obj80406E20V *)arg0->f4C;
    kind = ((Obj80406E20 *)obj)->f3FC;
    if ((0xE <= kind && kind <= 0x11) || kind == 0x13 || kind == 0x18) {
        ((Obj80406E20 *)obj)->fB0 &= ~0x10000000;
    } else {
        fn_801C02F0(obj, 5);
    }
    ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x41);
    return arg0;
}

void fn_80198910(Obj80405C20 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    extern s32 lbl_8056FF58;

    fn_801B3A84((s32)arg0->f4C, 0x37);
    lbl_8056FF58 = 0;
    fn_801BE2D0(arg0);
}

M2C_UNK fn_801B3FF8(void *, s32, s32);

void fn_80198954(Obj80405C20 *arg0) {
    fn_801B3FF8(arg0->f4C, 0x2710, -1);
    fn_801B43D8(arg0->f4C, 0x64);
    ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x42);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_801989B0(Obj80405C20 *arg0) {
    extern void *lbl_8056FFBC;
    s32 state;
    s32 sign;
    Obj80406808 *obj;
    s32 x;
    Obj80406808 *flags;
    fn_803ABC60();
    if (!(arg0->f4&0x40000000) && !(arg0->f48&3)) {
        state=*fn_801C116C(arg0->f4C);
        if (state>=1 && state<=2) {
            obj=(Obj80406808 *)arg0->f4C;
            x=obj->fEC;
            if (x!=0 || obj->fF4!=0) {
                sign=x>>31;
                if (((sign ^ x) - sign)<0) obj->fEC = 0;
                else obj->fEC/=2;
                x=obj->fF4;
                sign=x>>31;
                if (((sign ^ x) - sign)<0) obj->fF4 = 0;
                else obj->fF4 = x/2;
                flags=(Obj80406808 *)arg0->f4C;
                flags->fA4|=0x02000000;
                flags->fB0|=0x40;
            }
        }
        if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f90==0) fn_801BFC14((s32)arg0->f4C);
        if (!(arg0->f48&9)) fn_80198AD4(arg0);
    }
}

void fn_80198AD4(Obj80405C20 *arg0) {
 s32 fn_801B2D10(void *,s32);
 s32 fn_801B3688(const void *,s32);
 M2C_UNK fn_801B3A84(s32,s32);
 void *fn_801B3700(void *,void *,s32,s32);
 void fn_801B3040(void *,s32,s32);
 void fn_801B3630(void *,s32);
 void fn_80198CA4(S_Actor_SetPosFrom_80198840 *,s32,s32,s32);
 f32 fn_8039E128(s32);

 void *obj,*table,*entry,*value,*data;
 Obj80406808 *initial; void *check; Obj80406808 *actor;
 u32 index;
 initial=(Obj80406808 *)arg0->f4C;
 if(1.0f==((T_80198840_9 *)initial->f8C)->fC
 &&!((T_lbl_8056FFBC *)lbl_8056FFBC)->f88&&!((T_lbl_8056FFBC *)lbl_8056FFBC)->f48
 &&fn_801B3688(initial,0x2710)) {
 actor=(Obj80406808 *)arg0->f4C;
 data=(void *)actor->f238;
 if(((f32 (*)(void *,f32))fn_8039E128)(actor,1.0f)<=((T_fn_80198AD4_data *)data)->f798) {
 obj=arg0->f4C;
 if(!((S801B3040 *)obj)->f21C) check=0;
 else {
 index=fn_801B2D10(obj,0x37);
 table=((S801B3040 *)obj)->f21C;
 if(index>=((T_fn_80198AD4_table *)table)->f18->f8) entry=0;
 else entry=(u8*)((T_fn_80198AD4_table *)table)->f1C+index*12;
 if(entry) { if(!((T_fn_80198AD4_entry *)entry)->f9) check=0; else check=((T_fn_80198AD4_entry *)entry)->f4; }
 else check=0;
 }
 if(check) {
 fn_801B3A84((s32)arg0->f4C,0x37);
 obj=arg0->f4C;
 if(!((S801B3040 *)obj)->f21C) value=0;
 else {
 index=fn_801B2D10(obj,0x37);
 table=((S801B3040 *)obj)->f21C;
 if(index>=((T_fn_80198AD4_table *)table)->f18->f8) entry=0;
 else entry=(u8*)((T_fn_80198AD4_table *)table)->f1C+index*12;
 if(entry) { if(!((T_fn_80198AD4_entry *)entry)->f9) value=0; else value=((T_fn_80198AD4_entry *)entry)->f4; }
 else value=0;
 }
 obj=fn_801B3700(arg0->f4C,value,0x37,0);
 if(obj) {
 fn_801B3040(obj,((Obj80406808 *)arg0->f4C)->f90,-1);
 fn_801B3630(obj,(s32)fn_80198CA4);
 }
 }
 }
 }
}

void fn_80198CA4(S_Actor_SetPosFrom_80198840 *arg0, s32 arg1, s32 arg2, s32 arg3) {
 s32 fn_8019F284(void *,s32);
 void *fn_801B3780(void *,s32,s32,s32,s32);
 void fn_801B3040(void *,s32,s32);
 M2C_UNK fn_8036AFF0(void *,void *,s32);
 M2C_UNK fn_8039E414(void *,void *);
 void fn_8039E2A8(s32,s32,void *);
 M2C_UNK fn_8039E28C(s32);
 M2C_UNK fn_8039E270(void *,s32);
 M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);
 extern void *lbl_8056FFBC;
 extern s32 lbl_8056FF58;
 extern void *lbl_8056FF88;

 f32 mat[12];
 s32 transform=arg2; Obj804063A8 *obj; S801B3040 *created; BOOL busy; void *state; void *p;
 obj=(Obj804063A8 *)(void *)fn_8019F284((u8 *)lbl_8056FFBC+0x64,arg0->fF0);
 if(obj) {
 created=(S801B3040 *)fn_801B3780(obj,((T_lbl_8056FFBC *)lbl_8056FFBC)->f64->f70,10,10000,0);
 if(created) {
 p=obj->f1A8;
 if(p) {fn_8036AFF0(p,mat,arg3);fn_8039E414(mat,mat);fn_8039E2A8((s32)mat,(s32)mat,(void *)transform);}
 else fn_8039E28C((s32)mat);
 fn_801B3040(created,obj->f90,arg3);
 fn_8039E270((u8 *)created+0x114,(s32)mat);
 created->fE8|=2;
 if(!(((T_lbl_8056FF58 *)lbl_8056FF58)->f48&0x11)) {
 state=lbl_8056FFBC; busy=FALSE; if(((T_lbl_8056FFBC *)state)->f4!=0 || ((T_lbl_8056FFBC *)state)->f8!=0) busy=TRUE;
 if(!busy) {
 p=lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->f9C:NULL;
 fn_801A0C20(((Obj804063A8_f1A8 *)p)->f48,40,0,1,-1,0.0f);
 }
 }
 }
 }
}

#pragma global_optimizer reset

M2C_UNK fn_80198E04(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_80198E70(s32 arg0) {
    M2C_UNK fn_80198E04(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_80198E04)(arg0 - 0x34);
}

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

s32 lbl_8056FF58 = 0;

} /* extern "C" */
