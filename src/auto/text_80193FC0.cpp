/* Functions from 0x80193FC0 to 0x80194B70, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "ActorSpawnVt.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/Obj80407188.h"
#include "cls/S801B3068.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj803F8594.h"
#include "cls/Obj80405F50.h"
#include "cpp/Obj80406E20.hpp"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* R_fn_800A6B60: object returned by fn_800A6B60 (s52) */
#define R_fn_800A6B60_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
typedef struct R_fn_800A6B60 { R_fn_800A6B60_MEMBERS } R_fn_800A6B60;
/* S_Actor_SubResource_80193FC0_f21C: object pointed to by S_Actor_SubResource_80193FC0.f21C (pointee struct, s52) */
#define S_Actor_SubResource_80193FC0_f21C_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    void *f1C;
typedef struct S_Actor_SubResource_80193FC0_f21C { S_Actor_SubResource_80193FC0_f21C_MEMBERS } S_Actor_SubResource_80193FC0_f21C;
/* S_Actor_SubResource_80193FC0: first parameter of Actor_SubResource */
#define S_Actor_SubResource_80193FC0_MEMBERS \
    u8 p0[0x21C]; \
    struct S_Actor_SubResource_80193FC0_f21C *f21C;
typedef struct S_Actor_SubResource_80193FC0 { S_Actor_SubResource_80193FC0_MEMBERS } S_Actor_SubResource_80193FC0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFBC_f64 T_lbl_8056FFBC_f64;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_Actor_SubResource_entry T_Actor_SubResource_entry;
typedef struct T_80193FC0_7 T_80193FC0_7;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x50]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0x10]; \
    struct T_lbl_8056FFBC_f64 *f64; \
    void *f68;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFBC_f64_MEMBERS \
    u8 p0[0x70]; \
    s32 f70;
struct T_lbl_8056FFBC_f64 { T_lbl_8056FFBC_f64_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x1B8]; \
    f32 f1B8; \
    f32 f1BC; \
    u8 p1C0[0x44]; \
    s32 f204;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_Actor_SubResource_entry_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_Actor_SubResource_entry { T_Actor_SubResource_entry_MEMBERS };
#define T_80193FC0_7_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_80193FC0_7 { T_80193FC0_7_MEMBERS };

typedef const void *Arg801CD344;
s32 fn_801CD344(Arg801CD344, s32);
void *fn_801CC8E8(void *, void *, const char *, s32);
s32 fn_800116AC(void);
void fn_801CCE20(void *, s32, s32);

void *fn_800AF588(void *, void *, void *);
s32 fn_8001BB14(s32);
void *fn_8001E1F0(void *, void *);
M2C_UNK fn_8001FB40(s32, s32, s32);
void fn_800B43DC(void *, s32, void *);
void fn_800B4614(void *, s32, void *);

void *fn_801B3780(void *, s32, s32, s32, s32);

s32 fn_801A2CF0(void *, s32, s32, f32);

void *fn_8000D760(s32);
M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

extern void *lbl_8056FF40;

void fn_801A0DC8(s32,s32);

void fn_8019CE94(void *,f32,f32);
void *fn_800A6B60(void);

s32 fn_801B3688(const void *, s32);

s32 fn_80020690(s32,s32,s32);
s32 fn_800B065C(s32);
void *fn_800BE474(void *,u32);
void fn_80354900(s64);

void *fn_8001787C(s32);

s32 fn_801B2D10(void *, s32);

static inline void Actor_RoundHealth(Obj80406808 *p) {
 M2C_UNK fn_801BFED8(void*,s32);
 s16 divisor,hp,rem;
 divisor=p->f7E;
 hp=p->f7A;
 rem=hp%divisor;
 rem=(s16)(hp+(divisor-(rem?rem:divisor)));
 rem=rem/divisor;
 fn_801BFED8(p,(s16)(p->f7E*rem));
}
static inline void *Actor_SubResource(S_Actor_SubResource_80193FC0 *p, s32 id) {
    S_Actor_SubResource_80193FC0_f21C *table;
    void *entry;
    void *result;
    u32 index;
    if (!p->f21C) result = NULL;
    else {
        index = fn_801B2D10(p, id);
        table = p->f21C;
        if (index >= ((T_80193FC0_7 *)table->f18)->f8) entry = NULL;
        else entry = (u8 *)table->f1C + index * 12;
        if (entry) {
            if (((T_Actor_SubResource_entry *)entry)->f9 == 0) result = NULL;
            else result = ((T_Actor_SubResource_entry *)entry)->f4;
        } else result = NULL;
    }
    return result;
}

M2C_UNK fn_803ABC60();

void fn_800B4568(void *, u32);
void fn_800B469C(void *, u32);

s32 fn_80188764(void);

M2C_UNK fn_801BFED8(void *, s32);

static inline BOOL isUnset(s32 arg0) {
    s32 fn_801CC084(s32);

    return fn_801CC084(arg0) == 0;
}

M2C_UNK fn_801BE2D0(void *);
M2C_UNK fn_801BE340();

static inline void Actor_fn_801B3A84(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    fn_801B3A84((s32) arg0, arg1);
}

void *fn_801B4334(void *, s32);

M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 

struct ObjBase4 {
    u8 pad[4];
};

struct DelObj4 : ObjBase4 {
    virtual ~DelObj4();
};

s32 fn_801CC084(s32);

void fn_801BE33C();

M2C_UNK fn_801BE204(void *, s32, s32, s32, s32);

extern void fn_800F0240();
extern void fn_800F02DC();
void fn_80194068(void *arg0);
void fn_801942DC(Obj80405958 *arg0);
void fn_801943A4(Obj80405958 *arg0);
void fn_80194A90(Obj80405958 *arg0);
M2C_UNK fn_80194AFC(s32 arg0, s32 arg1);
void fn_80194B68(s32 arg0, s32 arg1);
void fn_8019A3D0(void *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80405958[22] = {
    0, 0, &fn_80194AFC, &fn_801943A4,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_801BE33C,
    &fn_803ABC74, &fn_80194A90, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80194068, 0, 0,
    &fn_80194B68, &fn_8019A3D0, &fn_800F0240, &fn_801942DC,
    &fn_800F02DC, 0
};  /* 0x80405958 size 0x58 */

void *fn_80193FC0(Obj80405958 *arg0) {
    
    extern void *lbl_8056FFBC;
    T_lbl_8056FFBC_f50 *obj;
    s32 val;
    u8 *vt;
    f32 f;

    ((M2C_UNK (*)(void *))fn_801BE204)(arg0);
    vt = (u8 *)lbl_80405958;
    f = 0.0f;
    arg0->f10 = vt;
    vt += 0x38;
    arg0->f34 = vt;
    arg0->f0 = 0x54435246;
    arg0->f60 = 0;
    arg0->f64 = 0;
    arg0->f68 = f;
    obj = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
    val = obj == NULL ? 0 : obj->f204;
    ((Obj80406808 *)arg0->f4C)->fA0 += val;
    ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x52);
    return arg0;
}

void fn_80194068(void *arg0) {
    void fn_801940B4(Obj80405958 *);
    void *fn_800A6B60(void);
    M2C_UNK fn_801BE2D0(void *);
    R_fn_800A6B60 *obj;

    fn_801940B4((Obj80405958 *)arg0);
    obj = (R_fn_800A6B60 *)fn_800A6B60();
    obj->f18 = (s32) (obj->f18 & 0xF10F7FFF);
    fn_801BE2D0(arg0);
}

void fn_801940B4(Obj80405958 *arg0) {
Obj80407188 *p; void *handle;
if(arg0->f60==3) {
p=arg0->f64;
if(p) {
handle=(void *)p->f3C;
if(((Obj80406E20 *)arg0->f4C)->f228)
while(!fn_800B065C(((Obj80406E20 *)arg0->f4C)->f228))
fn_80354900(((s64)5*((*(u32*)0x800000F8/4)/125000))/8);
if(handle && ((Obj80406E20 *)arg0->f4C)->f234)
while(!fn_80020690(((Obj80406E20 *)arg0->f4C)->f234,(s32)fn_800BE474(handle,3),0))
fn_80354900(((s64)5*((*(u32*)0x800000F8/4)/125000))/8);
}
}
Actor_fn_801B3A84(arg0->f4C,0x2A30);
Actor_fn_801B3A84(arg0->f4C,0x33);
Actor_fn_801B3A84(arg0->f4C,0x32);
fn_800B4568(((Obj80406808 *)arg0->f4C)->f21C,4);
fn_800B469C(((Obj80406808 *)arg0->f4C)->f21C,4);
p=(Obj80407188 *)(void *)((Obj80406E20 *)arg0->f4C)->f228;
if(p) {
delete (Obj803DFE00V*)p;
((Obj80406E20 *)arg0->f4C)->f228 = 0;
}
p=(Obj80407188 *)(void *)((Obj80406E20 *)arg0->f4C)->f234;
if(p) {
delete (DelObj4*)p;
((Obj80406E20 *)arg0->f4C)->f234 = 0;
}
p=arg0->f64;
if(p) {
((Obj803DFE00V*)p)->m800074F8();
arg0->f64 = 0;
}
}

void fn_801A5B18(void *, s32, s32, s32, s32, f32);

void fn_801942DC(Obj80405958 *arg0) {

    extern void *lbl_8056FF88;
    extern void *lbl_8056FFBC;
    void *obj;

    obj = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
    if (isUnset(((Obj803F8594 *)obj)->f94)) {
        fn_801A5B18(obj, 6, 0, 0, 1, 0.0f);
    } else {
        fn_801A5B18(obj, 5, 0, 0, 1, 0.0f);
    }
    fn_8019CE94(lbl_8056FF88, 1.0f, 0.0f);
    ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x53);
    ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0xD);
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct V_fn_801943A4_lbl_8056FF88_lbl_8056FF88__f9C_NULL {
    u8 p0[0x48];
    s32 f48;
} V_fn_801943A4_lbl_8056FF88_lbl_8056FF88__f9C_NULL;
void fn_801943A4(Obj80405958 *arg0) {
M2C_UNK fn_803ABC60();s32 fn_80188764(void);
void fn_801940B4(Obj80405958 *);void fn_801A5B18(void*,s32,s32,s32,s32,f32);
void *fn_801B3780(void*,s32,s32,s32,s32);M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);
s32 fn_801CD344(Arg801CD344,s32);void *fn_801CC8E8(void*,void*,const char*,s32);
s32 fn_800116AC(void);void fn_801CCE20(void*,s32,s32);
void *fn_8000D760(s32);void *fn_800AF588(void*,void*,void*);s32 fn_8001BB14(s32);
void *fn_8001E1F0(void*,void*);M2C_UNK fn_8001FB40(s32,s32,s32);
void fn_800B43DC(void*,s32,void*);void fn_800B4614(void*,s32,void*);
void fn_801CBC9C(void*,const void*);void *fn_801B3700(void*,void*,s32,s32);
s32 fn_801A2CF0(void*,s32,s32,f32);M2C_UNK fn_801B1148(s32,s32,s32,s32);void *fn_801B4334(void*,s32);void fn_801B3068(void*,s32);void fn_801C0CC0(void*);
extern const char lbl_803C24B0[];
S801B3068 *p; void *part; void *created; s32 textId;void *handle,*resource,*loaderObj,*camera; s32 pressed,mode; s16 divisor,rem,adjust,hp;
fn_803ABC60();if(arg0->f48&3)return;
if(!lbl_8056FF40 || !fn_80188764())pressed=0;else pressed=(((T_lbl_8056FF40 *)lbl_8056FF40)->f80&0x200020)!=0;
if(pressed){Actor_RoundHealth((Obj80406808 *)(((T_lbl_8056FFBC *)lbl_8056FFBC)->f68));fn_8019CE94(lbl_8056FF88,1.0f,0.0f);
fn_801A0DC8(((V_fn_801943A4_lbl_8056FF88_lbl_8056FF88__f9C_NULL *)(lbl_8056FF88?((Obj80405F50 *)lbl_8056FF88)->f9C:NULL))->f48,0x22);fn_801A0DC8(((V_fn_801943A4_lbl_8056FF88_lbl_8056FF88__f9C_NULL *)(lbl_8056FF88?((Obj80405F50 *)lbl_8056FF88)->f9C:NULL))->f48,0x23);fn_801A0DC8(((V_fn_801943A4_lbl_8056FF88_lbl_8056FF88__f9C_NULL *)(lbl_8056FF88?((Obj80405F50 *)lbl_8056FF88)->f9C:NULL))->f48,0x24);
fn_801A5B18(arg0->f4C,2,0,0,1,0.0f);fn_801940B4(arg0);return;}
mode=arg0->f60;if(mode==0)goto stage0;if(mode==1)goto stage1;if(mode==2)goto stage2;if(mode==3)goto stage3;if(mode==4)goto stage4;if(mode==5)goto stage5;if(mode==6)goto stage6;goto end;{
stage0:
p=(S801B3068 *)fn_801B3780(arg0->f4C,((T_lbl_8056FFBC *)lbl_8056FFBC)->f64->f70,15,0x2A30,0);if(p)p->f10C = 2;
p=(S801B3068 *)fn_801B3780(arg0->f4C,((T_lbl_8056FFBC *)lbl_8056FFBC)->f64->f70,16,0x2A30,0);if(p)p->f10C = 2;
fn_801A0C20(((V_fn_801943A4_lbl_8056FF88_lbl_8056FF88__f9C_NULL *)(lbl_8056FF88?((Obj80405F50 *)lbl_8056FF88)->f9C:NULL))->f48,0x22,0,1,-1,0.0f);
camera=((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;fn_8019CE94(lbl_8056FF88,((T_lbl_8056FFBC_f50 *)camera)->f1B8,((T_lbl_8056FFBC_f50 *)camera)->f1BC);arg0->f60++;
stage1:
textId=fn_801CD344((Arg801CD344)(s32)((Obj80406808 *)arg0->f4C)->f21C,4);
if(!textId || !*(s8*)textId)goto loaded;
loaderObj=fn_8001787C(0x58);if(loaderObj)loaderObj=fn_801CC8E8(loaderObj,arg0,lbl_803C24B0,textId);
arg0->f64=(Obj80407188 *)loaderObj;if(!loaderObj)goto end;
fn_801CCE20(arg0->f64,fn_800116AC(),0);
mode=arg0->f60+1;arg0->f68=0.0f;arg0->f60=mode;
stage2:
if(arg0->f64->f4&0x80000000)goto end;
if(arg0->f68<5.0f)goto end;
Actor_fn_801B3A84(arg0->f4C,0x2A30);
handle=(void *)arg0->f64->f3C;
created=fn_8000D760(0x7C);if(created){part=fn_800BE474(handle,2);created=fn_800AF588(created,fn_800BE474(handle,0),part);}
((Obj80406E20 *)arg0->f4C)->f228 = (s32)created;
created=(void*)fn_8001BB14(0x3C);if(created)created=fn_8001E1F0(created,fn_800BE474(handle,1));
((Obj80406E20 *)arg0->f4C)->f234 = (s32)created;
fn_8001FB40(((Obj80406E20 *)arg0->f4C)->f234,(s32)fn_800BE474(handle,3),0);
fn_800B43DC(((Obj80406808 *)arg0->f4C)->f21C,4,(void *)((Obj80406E20 *)arg0->f4C)->f228);
fn_800B4614(((Obj80406808 *)arg0->f4C)->f21C,4,(void *)((Obj80406E20 *)arg0->f4C)->f234);arg0->f60++;
stage3:
arg0->f60=3;handle=(void *)arg0->f64->f3C;
if(!fn_800B065C(((Obj80406E20 *)arg0->f4C)->f228))goto end;
if(!fn_80020690(((Obj80406E20 *)arg0->f4C)->f234,(s32)fn_800BE474(handle,3),0))goto end;
loaded:
arg0->f60=3;
if(((Obj80406808 *)arg0->f4C)->f54&4)fn_801CBC9C(arg0->f4C,(u8*)((T_lbl_8056FFBC *)lbl_8056FFBC)->f68+0xBC);
resource=Actor_SubResource((S_Actor_SubResource_80193FC0 *)arg0->f4C, 0x32);
p=(S801B3068 *)fn_801B3700(arg0->f4C,resource,0x32,0);if(p)p->f10C = 2;
fn_801A0C20(((V_fn_801943A4_lbl_8056FF88_lbl_8056FF88__f9C_NULL *)(lbl_8056FF88?((Obj80405F50 *)lbl_8056FF88)->f9C:NULL))->f48,0x23,1,1,-1,0.0f);
p=(S801B3068 *)(void *)((Obj80406808 *)arg0->f4C)->f238;
fn_801A2CF0(lbl_8056FF88?((Obj80405F50 *)lbl_8056FF88)->fA8:NULL,p->f584,0,p->f588);arg0->f60++;
stage4:
if(!fn_801B3688(arg0->f4C,0x32))goto end;arg0->f60++;
stage5:
fn_801B1148((s32)arg0->f4C,0x33,0,-1);p=(S801B3068 *)fn_801B4334(arg0->f4C,0x33);if(p)fn_801B3068(p,((Obj80406808 *)((T_lbl_8056FFBC *)lbl_8056FFBC)->f68)->f90);
fn_801A0DC8(((V_fn_801943A4_lbl_8056FF88_lbl_8056FF88__f9C_NULL *)(lbl_8056FF88?((Obj80405F50 *)lbl_8056FF88)->f9C:NULL))->f48,0x23);fn_801A0C20(((V_fn_801943A4_lbl_8056FF88_lbl_8056FF88__f9C_NULL *)(lbl_8056FF88?((Obj80405F50 *)lbl_8056FF88)->f9C:NULL))->f48,0x24,0,1,-1,0.0f);
Actor_RoundHealth((Obj80406808 *)(((T_lbl_8056FFBC *)lbl_8056FFBC)->f68));fn_8019CE94(lbl_8056FF88,1.0f,0.0f);arg0->f60++;
stage6:
if(!fn_801B3688(arg0->f4C,0x33))goto end;
fn_801C0CC0(arg0->f4C);fn_801A5B18(arg0->f4C,2,0,0,1,0.0f);fn_801940B4(arg0);arg0->f60++;
}
end:;
}
#pragma pop

void fn_80194A90(Obj80405958 *arg0) {
    M2C_UNK fn_801BE340();
    extern void *lbl_8056FFC8;
    
    f32 v;
    void *p;

    fn_801BE340();
    if ((arg0->f48 & 3) == 0) {
        p = lbl_8056FFC8;
        if ((((T_lbl_8056FFC8 *)p)->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            v = 0.0f;
        } else {
            v = ((T_lbl_8056FFC8 *)p)->f50;
        }
        arg0->f68 = arg0->f68 + v;
    }
}

M2C_UNK fn_80194AFC(s32 arg0, s32 arg1) {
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

void fn_80194B68(s32 arg0, s32 arg1) {
    M2C_UNK fn_80194AFC(s32, s32);
    fn_80194AFC(arg0 - 0x34, arg1);
}

static void fn_80197728(Obj80405958 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84((s32)arg0->f4C, 0x2A94);
}

M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);

extern const char lbl_803C2BB0[];

void fn_801B3068(void *arg0, s32 arg1);

void * fn_801B3700(void *arg0, void *arg1, s32 arg2, s32 arg3);

void fn_801CBC9C(void *arg0, const void *arg1);

extern const char lbl_803C24B0[13] = "def+SLG/UNIT";

} /* extern "C" */
