/* Functions from 0x800AED0C to 0x800AF588, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const char lbl_803B9168[];
extern void *lbl_803EC2F0[];
#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

#pragma cplusplus on

struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset

s32 strlen();

#pragma cplusplus on
struct VNodeB6D98 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(s32,s32); virtual s32 v03(s32); virtual void v04(); virtual s32 v05(); virtual void v06(); };
extern "C" { static inline void NodeCallB6D98_v01(void *p) { ((VNodeB6D98 *)p)->v01(); } }
extern "C" { static inline void NodeCallB6D98_v02(void *p, s32 a) { ((VNodeB6D98 *)p)->v02(a,0); } }
extern "C" { static inline s32 NodeCallB6D98_v03(void *p) { return ((VNodeB6D98 *)p)->v03(0); } }
extern "C" { static inline void NodeCallB6D98_v04(void *p) { ((VNodeB6D98 *)p)->v04(); } }
extern "C" { static inline void NodeCallB6D98_v02Args(void *p, s32 a, s32 b) { ((VNodeB6D98 *)p)->v02(a,b); } }
extern "C" { static inline s32 NodeCallB6D98_v03Arg(void *p, s32 a) { return ((VNodeB6D98 *)p)->v03(a); } }
#pragma cplusplus reset

M2C_UNK fn_8000FC28();

M2C_UNK fn_8000FC40();

M2C_UNK fn_8000ED4C(char *, ...);
void fn_800AF4F4(void *);
void fn_8000ECA8(const void *, ...);
s32 fn_8037D194(void *, s32);
s32 fn_8001167C(s32, s32);
M2C_UNK sprintf(s32, void *, ...);

M2C_UNK fn_8037D388(s32, s32, s32);

#pragma cplusplus on

struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
};

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" void *fn_8001787C(s32);

extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);

struct VMotion {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(s32 arg1, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg1);
};

extern "C" { static inline void MotionCall03(void *p, s32 a, s32 b) { ((VMotion *)p)->v03(a,b); } }
extern "C" { static inline void MotionCall06(void *p, s32 a) { ((VMotion *)p)->v06(a); } }
struct VSwitch {
    u8 pad[4];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02(s32 arg);
    virtual void v03();
    virtual void v04(s32 arg);
    virtual void v05(s32 arg);
};

struct DelObjC {
    u8 pad[0xC];
    virtual ~DelObjC();
};

extern "C" M2C_UNK fn_8001169C(void *);

extern "C" M2C_UNK fn_800179FC(s32, void *, ...);

extern "C" M2C_UNK fn_80010E90(s32, s32);

#pragma cplusplus reset

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

#pragma cplusplus on
extern "C" {
extern const f32 lbl_80571F90,lbl_80571F94;
extern const char lbl_803B9B58[];
extern Triple lbl_803C9750;
void *fn_8000D760(s32);
void *fn_8001480C(void *,s32);
void *fn_8037A0D0(void *,const char *,s32,s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *,s32,s32,s32);
s32 fn_8037A468(void *);
s32 fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037D388(s32,s32,s32);
M2C_UNK fn_8000D810(void *);
M2C_UNK fn_800B071C(void *,void *);
void *fn_8001787C(s32);
void *fn_8000A7C0(void *,void *,s32,const char *,const char *,s32);
void fn_8000B440(void *,s32);
s32 fn_8000B214(s32,s32);
}
#pragma cplusplus reset

void * fn_800A81E0(void *arg0, s32 arg1);

s32 fn_800A8324(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

s32 fn_800A8400(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_800A8570(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 fn_800A8688(void *arg0);

void *fn_8000D760(s32);

u8 lbl_803EC1D8[];

s32 fn_800AEDE4(void *arg0, s32 arg1);
/* .data 803EC2B0-803EC2C0 */
void *lbl_803EC2B0[4] = {
    0, 0, &fn_800AEDE4, 0
};
M2C_UNK fn_800AED0C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FB90(s32);
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_80362950(void *);
    M2C_UNK fn_80363004(void *);

    extern void *lbl_805709A0;
    void *mgr;
    u64 value;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC2B0;
    M2C_FIELD(arg0, s32 *, 0) = 0x47484347;
    fn_8000FC28();
    fn_8000FB90(arg1);
    M2C_FIELD(arg0, s32 *, 0x14) = M2C_FIELD(M2C_FIELD(lbl_805709A0, void **, 0x120), u16 *, 0x42);
    mgr = lbl_805709A0;
    fn_80362BB0(mgr);
    value = (u32)arg2;
    M2C_FIELD(M2C_FIELD(mgr, void **, 0x120), u16 *, 0x42) = value & 0xFFFF;
    if (arg3) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x8000;
        fn_80362950(lbl_805709A0);
    }
    if (arg4) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x4000;
        fn_80363004(lbl_805709A0);
    }
    return (s32)arg0;
}
#pragma global_optimizer off

s32 fn_800AEDE4(void *arg0, s32 arg1) {
extern u8 lbl_803DF4E0[];
extern void *lbl_805709A0;
M2C_UNK fn_80363074(void *); M2C_UNK fn_80362968(void *); M2C_UNK fn_80362BB0(void *); M2C_UNK fn_8000FC40(void); M2C_UNK fn_8000D810(void *);
u64 value;
void *p;
if(arg0){
M2C_FIELD(arg0,void**,0x10)=lbl_803EC2B0;
if(M2C_FIELD(arg0,u32*,4)&0x4000) fn_80363074(lbl_805709A0);
if(M2C_FIELD(arg0,u32*,4)&0x8000) fn_80362968(lbl_805709A0);
p=lbl_805709A0;
value=M2C_FIELD(arg0,u32*,0x14);
fn_80362BB0(p);
M2C_FIELD(M2C_FIELD(p,void**,0x120),u16*,0x42)=value & 0xFFFF;
fn_8000FC40();
if(arg0){M2C_FIELD(arg0,void**,0x10)=lbl_803DF4E0;M2C_FIELD(arg0,u32*,0)=0x44414544;}
if(arg1>0) fn_8000D810(arg0);
}
return (s32)arg0;
}
#pragma global_optimizer reset

void *fn_800AEEC0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8001787C(s32);
    s32 fn_80010E2C(s32, s32);
    M2C_UNK strcpy(s32, s32);
    s32 strlen(s32);

    void *var_r3;
    union {
        u32 word;
        struct {
            u32 valid : 1;
            u32 b : 2;
            u32 rest : 29;
        } bits;
    } flags;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EC2F0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = arg4;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = arg5;
    M2C_FIELD(arg0, s32 *, 0x64) = arg6;
    var_r3 = fn_8001787C(0x158);
    if (var_r3 != 0) {
        var_r3 = fn_800A81E0(var_r3, (s32)arg0);
    }
    M2C_FIELD(arg0, void **, 0x58) = var_r3;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x3C) = fn_80010E2C(strlen(arg2) + 1, 0);
        strcpy(M2C_FIELD(arg0, s32 *, 0x3C), arg2);
    }
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    if (arg3 != 0) {
        M2C_FIELD(arg0, s32 *, 0x40) = fn_80010E2C(strlen(arg3) + 1, 0);
        strcpy(M2C_FIELD(arg0, s32 *, 0x40), arg3);
    }
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    flags.word = M2C_FIELD(arg0, u32 *, 4);
    flags.bits.valid = 1;
    flags.bits.b = 0;
    M2C_FIELD(arg0, u32 *, 4) = flags.word;
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800AEFCC(void *arg0, s32 arg1) {

    void *p;

    if (arg0 != NULL) {
        p = M2C_FIELD(arg0, void **, 0x3C);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EC2F0;
        if (p != NULL) {
            fn_80010E90((s32) p, 0);
            M2C_FIELD(arg0, void **, 0x3C) = NULL;
        }
        if (M2C_FIELD(arg0, void **, 0x40) != NULL) {
            fn_80010E90((s32) M2C_FIELD(arg0, void **, 0x40), 0);
            M2C_FIELD(arg0, void **, 0x40) = NULL;
        }
        if (M2C_FIELD(arg0, void **, 0x48) != NULL) {
            fn_8001169C(M2C_FIELD(arg0, void **, 0x48));
            M2C_FIELD(arg0, void **, 0x48) = NULL;
        }
        p = M2C_FIELD(arg0, void **, 0x5C);
        if (p != NULL) {
            delete (DelObjC *) p;
            M2C_FIELD(arg0, void **, 0x5C) = NULL;
        }
        if (M2C_FIELD(arg0, VTask **, 0x58) != NULL) {
            M2C_FIELD(arg0, VTask **, 0x58)->v11();
            M2C_FIELD(arg0, void **, 0x58) = NULL;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

extern "C" void fn_800AF0D8(void *arg0) {
    void *p;
    s32 v;
    u32 w;

    switch (M2C_FIELD(arg0, s32 *, 0x34)) {
    case 0:
        M2C_FIELD(arg0, u32 *, 4) |= 0x80000000;
        sprintf((s32) ((u8 *) arg0 + 0x68), (void *) lbl_803B9168, M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 0x40));
        if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
            fn_800A8570(M2C_FIELD(arg0, void **, 0x58), (s32) arg0 + 0x68, 0, 0);
            M2C_FIELD(arg0, s32 *, 0x34) = 1;
        } else {
            M2C_FIELD(arg0, s32 *, 0x34) = 2;
        }
        break;
    case 1:
        p = M2C_FIELD(arg0, void **, 0x58);
        w = M2C_FIELD(p, u32 *, 4);
        if ((w & 0x80000000) == 0) {
            if (w & 0x40000000) {
                M2C_FIELD(arg0, s32 *, 0x34) = 2;
            } else if (w & 0x20000000) {
                M2C_FIELD(arg0, s32 *, 0x34) = 7;
            } else {
                M2C_FIELD(arg0, s32 *, 0x34) = 2;
            }
        }
        break;
    case 2:
        p = fn_8000D760(0x10);
        if (p != NULL) {
            p = fn_8037A0D0(p, (const char *) M2C_FIELD(arg0, void **, 0x3C), M2C_FIELD(arg0, s32 *, 0x40), 0);
        }
        M2C_FIELD(arg0, void **, 0x5C) = p;
        if (fn_8037A394(p) != 0) {
            fn_800AF4F4(arg0);
            break;
        }
        fn_8037A3D8(M2C_FIELD(arg0, void **, 0x5C));
        M2C_FIELD(arg0, s32 *, 0x44) = 0x258;
        M2C_FIELD(arg0, s32 *, 0x34) = 3;
    case 3:
        if (fn_8037A394(M2C_FIELD(arg0, void **, 0x5C)) != 0) {
            fn_800AF4F4(arg0);
            break;
        }
        p = M2C_FIELD(arg0, void **, 0x5C);
        w = (M2C_FIELD(p, void **, 0) != NULL) ? (M2C_FIELD(M2C_FIELD(p, void **, 0), u32 *, 4) & 0x80000000U) : 0;
        if (w != 0) {
            if (--M2C_FIELD(arg0, s32 *, 0x44) < 0) {
                fn_800AF4F4(arg0);
            }
            break;
        }
        if (M2C_FIELD(arg0, s32 *, 0x64) != 0) {
            M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x64);
        } else {
            v = fn_8037A468(M2C_FIELD(arg0, void **, 0x5C));
            M2C_FIELD(arg0, s32 *, 0x4C) = v;
            if (v == 0) {
                fn_800AF4F4(arg0);
                break;
            }
        }
        M2C_FIELD(arg0, s32 *, 0x54) = 0x1E;
        M2C_FIELD(arg0, s32 *, 0x34) = 4;
    case 4:
        v = fn_8001167C(M2C_FIELD(arg0, s32 *, 0x4C), fn_8037D194(arg0, 0));
        M2C_FIELD(arg0, s32 *, 0x48) = v;
        if (v == 0) {
            if (--M2C_FIELD(arg0, s32 *, 0x54) <= 0) {
                fn_800AF4F4(arg0);
            }
            break;
        }
        fn_8037A3FC(M2C_FIELD(arg0, void **, 0x5C), v, M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD(arg0, s32 *, 0x64));
        M2C_FIELD(arg0, s32 *, 0x44) = 0x258;
        M2C_FIELD(arg0, s32 *, 0x34) = 5;
    case 5:
        if (fn_8037A394(M2C_FIELD(arg0, void **, 0x5C)) != 0) {
            fn_800AF4F4(arg0);
            break;
        }
        p = M2C_FIELD(arg0, void **, 0x5C);
        w = (M2C_FIELD(p, void **, 0) != NULL) ? (M2C_FIELD(M2C_FIELD(p, void **, 0), u32 *, 4) & 0x80000000U) : 0;
        if (w != 0) {
            if (--M2C_FIELD(arg0, s32 *, 0x44) < 0) {
                fn_800AF4F4(arg0);
            }
            break;
        }
        fn_800A8324(M2C_FIELD(arg0, void **, 0x58), M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x4C), (s32) ((u8 *) arg0 + 0x68), M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD(arg0, s32 *, 0x64));
        M2C_FIELD(arg0, s32 *, 0x34) = 6;
    case 6:
        w = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), u32 *, 4);
        if ((w & 0x80000000) == 0) {
            if (w & 0x40000000) {
                fn_8000ECA8(lbl_803B9168 + 6);
            }
            w = M2C_FIELD(arg0, u32 *, 4);
            M2C_FIELD(arg0, s32 *, 0x34) = 10;
            M2C_FIELD(arg0, u32 *, 4) = (w & 0x7FFFFFFF) | 0x20000000;
        }
        break;
    case 7:
        v = fn_800A8688(M2C_FIELD(arg0, void **, 0x58));
        M2C_FIELD(arg0, s32 *, 0x4C) = v;
        if (v == 0) {
            fn_800AF4F4(arg0);
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x54) = 0x1E;
        M2C_FIELD(arg0, s32 *, 0x34) = 8;
    case 8:
        v = fn_8001167C(M2C_FIELD(arg0, s32 *, 0x4C), fn_8037D194(arg0, 0));
        M2C_FIELD(arg0, s32 *, 0x48) = v;
        if (v == 0) {
            if (--M2C_FIELD(arg0, s32 *, 0x54) <= 0) {
                fn_800AF4F4(arg0);
            }
            break;
        }
        fn_800A8400(M2C_FIELD(arg0, void **, 0x58), v, (s32) ((u8 *) arg0 + 0x68), M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD(arg0, s32 *, 0x64));
        M2C_FIELD(arg0, s32 *, 0x34) = 9;
    case 9:
        w = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), u32 *, 4);
        if ((w & 0x80000000) == 0) {
            if (w & 0x40000000) {
                M2C_FIELD(arg0, s32 *, 0x34) = 2;
                break;
            }
            w = M2C_FIELD(arg0, u32 *, 4);
            M2C_FIELD(arg0, s32 *, 0x34) = 10;
            M2C_FIELD(arg0, u32 *, 4) = (w & 0x7FFFFFFF) | 0x20000000;
        }
        break;
    case 11:
        if (M2C_FIELD(arg0, s32 *, 0x50) == 0) {
            fn_8000ED4C((char *) (lbl_803B9168 + 0x27));
            w = M2C_FIELD(arg0, u32 *, 4);
            M2C_FIELD(arg0, s32 *, 0x50) = 1;
            M2C_FIELD(arg0, u32 *, 4) = (w & 0x7FFFFFFF) | 0x40000000;
        }
        break;
    }
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800AF4F4(void *arg0) {

    DelObjC *owned = M2C_FIELD(arg0, DelObjC **, 0x5C);
    void *p;

    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0x5C) = NULL;
    }
    p = M2C_FIELD(arg0, void **, 0x48);
    if (p != NULL) {
        fn_8001169C(p);
        M2C_FIELD(arg0, void **, 0x48) = NULL;
    }
    fn_800179FC((s32) arg0, (void *) (lbl_803B9168 + 0x40), (u8 *) arg0 + 0x68);
    M2C_FIELD(arg0, s32 *, 0x34) = 2;
}
#pragma cplusplus reset

M2C_UNK fn_800B071C(void *arg0, void *arg1);

u8 lbl_803EC7C0[];

#pragma cplusplus on

extern u8 lbl_803B9758[];

extern "C" u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

extern "C" const char lbl_803B9A80[];

extern "C" const f32 lbl_80571F98;
extern "C" const f32 lbl_80571F9C;

extern "C" const f32 lbl_80571FA4;

extern "C" void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);
extern "C" const char lbl_803B9C90[];
extern "C" Triple lbl_803ECB9C;

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

extern "C" void fn_8000B440(void *, s32);
extern "C" const char lbl_803B9F90[];
extern "C" Triple lbl_803ECFAC;

extern "C" void *fn_8001480C(void*,s32);

extern "C" u8 lbl_803ED120[];

#pragma cplusplus off

/* .data 803EC2F0-803EC328 */
void fn_800074F8();
void fn_803ABC60();
void fn_803ABC64();
void fn_803ABC6C();
void fn_803ABC70();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void *lbl_803EC2F0[14] = {
    0, 0, &fn_800AEFCC, &fn_803ABC60,
    &fn_803ABC64, &fn_800AF0D8, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};

/* .rodata 803B9168-803B91D8 */
const char lbl_803B9168[112] = "%s/%s\0[GnuFile][War]Cache write error.\0[GnuFile]Critical error.\0[Gnk][War] %s File Read Error...Retrying.";
