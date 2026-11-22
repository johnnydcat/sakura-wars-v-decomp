/* Functions from 0x80034410 to 0x80034B20, a part of text_80034410.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const f32 lbl_803B7B28[];
extern void *lbl_803E5AA0[16];
extern void *lbl_803E5AE0[16];

extern s32 lbl_8056FDA0;

#include "stdarg.h"

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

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

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32p_8004747C(f32 *p) {
 f32 v;
 u32 u;
 v = *p;
 u = SwapU32p_8004747C(&v);
 return *(f32 *)&u;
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

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C40(void);

void fn_80022C44(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

void fn_800233D8(void);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

void *fn_80034410(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5AA0;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x2C) == 0) {
        M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
        return arg0;
    }
    M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
    return arg0;
}

void *fn_8003447C(void *arg0, s32 arg1) {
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

void fn_800344D4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80034410(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x38);
    if (ptr != NULL) {
        fn_80034410(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80034534(void) {
    return 0x275;
}

void fn_8003453C(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x30) = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x20));
    M2C_FIELD(arg0, u32 *, 0) |= 0x10000000;
}

void fn_80034574(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

#pragma opt_common_subs off
#pragma opt_propagation off

void fn_800345B4(void *arg0, f32 dt) {
    void *fn_8001FE80(void *,s32);
    void fn_8036AFA8(void *,u32,void *,u32);

    u32 count,index;
    void *table,*found,*parent,*object;
    u32 raw;
    f32 phase,rate;
    u32 flags=M2C_FIELD(arg0,u32*,0);
    if((flags&0x40000000) || !(flags&0x10000000)) return;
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
    raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x24);
    phase=M2C_FIELD(arg0,f32*,0x34);
    M2C_FIELD(object,f32*,0x9C)=lbl_803B7B28[ABDA_SWAP32(raw)];
    M2C_FIELD(object,f32*,0xA0)=phase;
    SetVec4_80031B38((u8*)object+0xAC,
        SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0xC)),
        SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x10)),
        SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x28)),
        SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,8)));
    SetVec3((u8*)object+0x7C,
        SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x14)),
        SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x18)),
        SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x1C)));
    rate=SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x20));
    if(0.0f!=rate) {
        if(M2C_FIELD(arg0,f32*,0x30)<=0.0f) {
            M2C_FIELD(arg0,f32*,0x30)+=rate;
            M2C_FIELD(arg0,f32*,0x34)+=1.0f;
        } else M2C_FIELD(arg0,f32*,0x30)-=dt;
    }
}

M2C_UNK fn_8003486C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5AE0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    return (M2C_UNK) arg0;
}

void *fn_800348B8(void *arg0, s32 arg1) {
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

void fn_80034910(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8003486C(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x3C);
    if (ptr != NULL) {
        fn_8003486C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80034970(void) {
    return 0x26C;
}

M2C_UNK fn_80034978(void *arg0) {
    s32 fn_80034A90(void *);
    M2C_UNK fn_80034A10(void *);
    s32 count;
    s32 index;
    u32 raw;

    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x40000000)) {
        count = fn_80034A90(arg0);
        M2C_FIELD(arg0, s32 *, 0x34) = count;
        if (count >= 1) {
            raw = *M2C_FIELD(arg0, u32 **, 0x2C);
            index = (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000));
            M2C_FIELD(arg0, s32 *, 0x38) = index;
            if (index <= count) {
                fn_80034A10(arg0);
                return;
            }
        }
        M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
    }
}

void fn_800349FC(void *arg0) {
    M2C_UNK fn_80034AD8(void *);

    if (M2C_FIELD(arg0, s32 *, 0) & 0x40000000) {
        return;
    }
    fn_80034AD8(arg0);
}

M2C_UNK fn_80034A10(void *arg0);
M2C_UNK fn_80034A10(void *arg0) {
    void *fn_8001FE80(void *, s32);
    void *data;
    u32 raw;

    data = M2C_FIELD(arg0, void **, 0x28);
    if (M2C_FIELD(data, s32 *, 0x2C) == 0) {
        raw = *M2C_FIELD(M2C_FIELD(data, void **, 0x30), u32 ***, 4)[M2C_FIELD(arg0, s32 *, 0x38)];
        M2C_FIELD(arg0, void **, 0x30) = fn_8001FE80(M2C_FIELD(arg0, void **, 8), (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
    } else {
        M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
    }
}

s32 fn_80034A90(void *arg0);
s32 fn_80034A90(void *arg0) {
    void *data;
    u32 raw;
    s32 result;

    data = M2C_FIELD(arg0, void **, 0x28);
    result = 0;
    if (M2C_FIELD(data, s32 *, 0x2C) == 0) {
        raw = *M2C_FIELD(data, u32 **, 0x30);
        result = (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    } else {
        M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
    }
    return result;
}

M2C_UNK fn_80034AD8(void *arg0);
M2C_UNK fn_80034AD8(void *arg0) {
    M2C_UNK fn_8036AE90(s32, s32);
    s32 temp;

    temp = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20);
    if (temp != 0) {
        fn_8036AE90(temp, M2C_FIELD(arg0, s32 *, 0x30));
        return;
    }
}

void fn_80034AF8(void *arg0, s32 arg1) {
    M2C_UNK fn_80034A10();
    if ((arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0x34)) || (arg1 < 0)) {
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    }
    fn_80034A10();
}

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for

ollisionNode80060E50 { u8 pad; };

typedef struct Quat_61D18 { f32 x, y, z, w; } Quat_61D18;

void fn_800643CC(void *arg0);

s32 fn_80369D44(void *);

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E5AA0-0x803E5B60 */
void *lbl_803E5AA0[16] = {
    0, 0, &fn_8003447C, &fn_8003453C,
    &fn_80022C40, &fn_80022C44, &fn_80034574, &fn_800345B4,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
void *lbl_803E5AE0[16] = {
    0, 0, &fn_800348B8, &fn_80034978,
    &fn_800349FC, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80034AF8, &fn_800233D8, &fn_80021C54
};

/* .rodata 0x803B7B28-0x803B7B38 */
const f32 lbl_803B7B28[4] = {
    2.5f, 1.5f, 0.5f, 0.0f
};
