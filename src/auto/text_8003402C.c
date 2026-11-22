/* Functions from 0x8003402C to 0x80034410, a part of text_8003242C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* T_Obj803E5A60_2C: what Obj803E5A60.f2C points to (struct conversion, step 5) */
#define T_Obj803E5A60_2C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
typedef struct T_Obj803E5A60_2C { T_Obj803E5A60_2C_MEMBERS } T_Obj803E5A60_2C;
/* T_T_Obj803E5A60_28_30: what T_Obj803E5A60_28.f30 points to (struct conversion, step 5) */
#define T_T_Obj803E5A60_28_30_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    u32 **f1C;
typedef struct T_T_Obj803E5A60_28_30 { T_T_Obj803E5A60_28_30_MEMBERS } T_T_Obj803E5A60_28_30;
/* T_T_Obj803E5A60_28_20: what T_Obj803E5A60_28.f20 points to (struct conversion, step 5) */
#define T_T_Obj803E5A60_28_20_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x24]; \
    s32 fC8;
typedef struct T_T_Obj803E5A60_28_20 { T_T_Obj803E5A60_28_20_MEMBERS } T_T_Obj803E5A60_28_20;
/* T_Obj803E5A60_28: what Obj803E5A60.f28 points to (struct conversion, step 5) */
#define T_Obj803E5A60_28_MEMBERS \
    u8 p0[0x20]; \
    struct T_T_Obj803E5A60_28_20 *f20; \
    s32 f24; \
    u8 p28[0x4]; \
    s32 f2C; \
    struct T_T_Obj803E5A60_28_30 *f30;
typedef struct T_Obj803E5A60_28 { T_Obj803E5A60_28_MEMBERS } T_Obj803E5A60_28;
/* Obj803E5A60: vtable lbl_803E5A60 (auto/text_8003402C.c); ctor/dtor fn_8003402C; alloc size 0x58 */
#define Obj803E5A60_MEMBERS \
    u32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x18]; \
    struct T_Obj803E5A60_28 *f28; \
    struct T_Obj803E5A60_2C *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54;
typedef struct Obj803E5A60 { Obj803E5A60_MEMBERS } Obj803E5A60;
extern const f32 lbl_803B7B18[];

extern void *lbl_803E5A60[16];

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on

extern "C" const f32 lbl_80571500;
extern "C" const f32 lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct VBase4 {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
};

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset
typedef void *Ret80022978;
Ret80022978 fn_80022978();

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    M2C_FIELD(p, f32 *, 0) = x;
    ((Obj803E5A60 *)p)->f4 = y;
    ((Obj803E5A60 *)p)->f8 = z;
    ((Obj803E5A60 *)p)->fC = w;
}

static inline void SetVec3(void *p, f32 x, f32 y, f32 z) {
    M2C_FIELD(p, f32 *, 0) = x;
    ((Obj803E5A60 *)p)->f4 = y;
    ((Obj803E5A60 *)p)->f8 = z;
}

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

void * fn_8001FE80(void *arg0, s32 arg1);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C40(void);

void fn_80022C44(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

#pragma push
#pragma cplusplus on
extern "C" void *fn_8003402C(Obj803E5A60 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5A60;
    if (arg0->f28->f2C == 0) {
        ((VBase4 *) arg0)->v13();
        arg0->f50 = 0.0f;
        arg0->f54 = 0.0f;
        return arg0;
    }
    arg0->f0 |= 0x40000000;
    return arg0;
}
#pragma pop

void *fn_800340AC(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80034104(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8003402C(Obj803E5A60 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x58);
    if (ptr != NULL) {
        fn_8003402C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80034164(void) {
    return 0x274;
}

void fn_8003416C(s32 *arg0) {
    *arg0 |= 0x10000000;
}

void fn_8003417C(Obj803E5A60 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_800341BC(Obj803E5A60 *arg0, f32 dt) {
void *fn_8001FE80(void *,s32);
void fn_8036AFA8(void *,u32,void *,u32);

u32 count,index;
void *table,*found,*parent,*object;
u32 raw;
f32 phase,rate;
u32 flags=arg0->f0;
if((flags&0x40000000)||!(flags&0x10000000)) return;
parent=arg0->f28;
{void *data=arg0->f2C;
table=((T_Obj803E5A60_28 *)parent)->f30;
index=M2C_FIELD(data,u32*,0);}
count=((T_T_Obj803E5A60_28_30 *)table)->f18;
if(ABDA_SWAP32(index)>=ABDA_SWAP32(count)) return;
{u32 id=*((T_T_Obj803E5A60_28_30 *)table)->f1C[ABDA_SWAP32(index)];
found=fn_8001FE80(M2C_FIELD(arg0,void**,8),ABDA_SWAP32(id));}
if(!found) return;
{u32 frame=arg0->f2C->f4;
if((s32)ABDA_SWAP32(frame)>=M2C_FIELD(found,s32*,0x3C)) return;}
parent=arg0->f28;
object=((T_Obj803E5A60_28 *)parent)->f20;
if(!object) return;
((T_Obj803E5A60_28 *)parent)->f24=10;
((T_T_Obj803E5A60_28_20 *)object)->fC8=10;
raw=arg0->f2C->f4;
fn_8036AFA8(object,1,found,ABDA_SWAP32(raw));
raw=arg0->f2C->f8;
phase=arg0->f54;
((T_T_Obj803E5A60_28_20 *)object)->f9C=lbl_803B7B18[ABDA_SWAP32(raw)];
((T_T_Obj803E5A60_28_20 *)object)->fA0=phase;
SetVec4_80031B38((u8*)object+0xAC,arg0->f34,arg0->f38,arg0->f4C,arg0->f30);
SetVec3((u8*)object+0x7C,arg0->f3C,arg0->f40,arg0->f44);
rate=arg0->f48;
if(0.0f!=rate) {
if(arg0->f50<=0.0f) {
arg0->f50+=rate;
arg0->f54+=1.0f;
} else arg0->f50-=dt;
}
}

void fn_800343C8(void *arg0, u32 arg1, f32 farg0) {
    if (arg1 < 8U) {
        M2C_FIELD((s8 *) arg0 + arg1 * 4, f32 *, 0x30) += farg0;
    }
}

void fn_800343E8(Obj803E5A60 *arg0) {

    arg0->f30 = 0.0f;
    arg0->f34 = 0.0f;
    arg0->f38 = 0.0f;
    arg0->f3C = 0.0f;
    arg0->f40 = 0.0f;
    arg0->f44 = 0.0f;
    arg0->f48 = 0.0f;
    arg0->f4C = 0.0f;
}

#define U(o) M2C_FIELD(arg0,u32*,o)

#undef U

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5A60-0x803E5AA0 */

void *lbl_803E5A60[16] = {
    0, 0, &fn_800340AC, &fn_8003416C,
    &fn_80022C40, &fn_80022C44, &fn_8003417C, &fn_800341BC,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800343C8, &fn_800343E8
};

/* .rodata 0x803B7B18-0x803B7B28 */
const f32 lbl_803B7B18[4] = {
    2.5f, 1.5f, 0.5f, 0.0f
};
