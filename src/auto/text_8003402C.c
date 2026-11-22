/* Functions from 0x8003402C to 0x80034410, a part of text_8003242C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const f32 lbl_803B7B18[];

extern void *lbl_803E5A60[16];

extern s32 lbl_8056FDA0;

#include "stdarg.h"

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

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
    M2C_FIELD(p, f32 *, 4) = y;
    M2C_FIELD(p, f32 *, 8) = z;
    M2C_FIELD(p, f32 *, 0xC) = w;
}

static inline void SetVec3(void *p, f32 x, f32 y, f32 z) {
    M2C_FIELD(p, f32 *, 0) = x;
    M2C_FIELD(p, f32 *, 4) = y;
    M2C_FIELD(p, f32 *, 8) = z;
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

/* Constructor uses the offset loop form. */

/* Restore the surrounding 

void fn_8002CD4C(void *arg0, s32 arg1, s32 arg2, void **arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, f32 farg0, f32 farg1, f32 farg2);

struct Obj_8002D3C4_Base {
    u32 flags;
};

/* vtable setup for lbl_803E5A20 */

#pragma push
#pragma cplusplus on
extern "C" void *fn_8003402C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5A60;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x2C) == 0) {
        ((VBase4 *) arg0)->v13();
        M2C_FIELD(arg0, f32 *, 0x50) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x54) = 0.0f;
        return arg0;
    }
    M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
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
    void *fn_8003402C(void *, void *, M2C_UNK, M2C_UNK);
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

void fn_8003417C(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

#pragma opt_common_subs off
#pragma opt_propagation off
void fn_800341BC(void *arg0, f32 dt) {
void *fn_8001FE80(void *,s32);
void fn_8036AFA8(void *,u32,void *,u32);

u32 count,index;
void *table,*found,*parent,*object;
u32 raw;
f32 phase,rate;
u32 flags=M2C_FIELD(arg0,u32*,0);
if((flags&0x40000000)||!(flags&0x10000000)) return;
parent=M2C_FIELD(arg0,void**,0x28);
{void *data=M2C_FIELD(arg0,void**,0x2C);
table=M2C_FIELD(parent,void**,0x30);
index=M2C_FIELD(data,u32*,0);}
count=M2C_FIELD(table,u32*,0x18);
if(ABDA_SWAP32(index)>=ABDA_SWAP32(count)) return;
{u32 id=*M2C_FIELD(table,u32***,0x1C)[ABDA_SWAP32(index)];
found=fn_8001FE80(M2C_FIELD(arg0,void**,8),ABDA_SWAP32(id));}
if(!found) return;
{u32 frame=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,4);
if((s32)ABDA_SWAP32(frame)>=M2C_FIELD(found,s32*,0x3C)) return;}
parent=M2C_FIELD(arg0,void**,0x28);
object=M2C_FIELD(parent,void**,0x20);
if(!object) return;
M2C_FIELD(parent,s32*,0x24)=10;
M2C_FIELD(object,s32*,0xC8)=10;
raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,4);
fn_8036AFA8(object,1,found,ABDA_SWAP32(raw));
raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,8);
phase=M2C_FIELD(arg0,f32*,0x54);
M2C_FIELD(object,f32*,0x9C)=lbl_803B7B18[ABDA_SWAP32(raw)];
M2C_FIELD(object,f32*,0xA0)=phase;
SetVec4_80031B38((u8*)object+0xAC,M2C_FIELD(arg0,f32*,0x34),M2C_FIELD(arg0,f32*,0x38),M2C_FIELD(arg0,f32*,0x4C),M2C_FIELD(arg0,f32*,0x30));
SetVec3((u8*)object+0x7C,M2C_FIELD(arg0,f32*,0x3C),M2C_FIELD(arg0,f32*,0x40),M2C_FIELD(arg0,f32*,0x44));
rate=M2C_FIELD(arg0,f32*,0x48);
if(0.0f!=rate) {
if(M2C_FIELD(arg0,f32*,0x50)<=0.0f) {
M2C_FIELD(arg0,f32*,0x50)+=rate;
M2C_FIELD(arg0,f32*,0x54)+=1.0f;
} else M2C_FIELD(arg0,f32*,0x50)-=dt;
}
}

void fn_800343C8(void *arg0, u32 arg1, f32 farg0) {
    if (arg1 < 8U) {
        M2C_FIELD((s8 *) arg0 + arg1 * 4, f32 *, 0x30) += farg0;
    }
}

void fn_800343E8(void *arg0) {

    M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x38) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x3C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x40) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x48) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x4C) = 0.0f;
}

#define U(o) M2C_FIELD(arg0,u32*,o)

#undef U

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E5960-0x803E5AA0 */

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
