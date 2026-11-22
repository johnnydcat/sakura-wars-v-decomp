/* Functions from 0x800E2E9C to 0x800E3D24, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const u8 lbl_803BA9B8[];

extern u8 lbl_803B9758[];

extern void *lbl_803F7158[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

#pragma cplusplus on

struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset

void fn_8037D0E8();

#pragma cplusplus on
struct VNodeB6D98 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(s32,s32); virtual s32 v03(s32); virtual void v04(); virtual s32 v05(); virtual void v06(); };
extern "C" { static inline void NodeCallB6D98_v01(void *p) { ((VNodeB6D98 *)p)->v01(); } }
extern "C" { static inline void NodeCallB6D98_v02(void *p, s32 a) { ((VNodeB6D98 *)p)->v02(a,0); } }
extern "C" { static inline s32 NodeCallB6D98_v03(void *p) { return ((VNodeB6D98 *)p)->v03(0); } }
extern "C" { static inline void NodeCallB6D98_v04(void *p) { ((VNodeB6D98 *)p)->v04(); } }
extern "C" { static inline void NodeCallB6D98_v02Args(void *p, s32 a, s32 b) { ((VNodeB6D98 *)p)->v02(a,b); } }
extern "C" { static inline s32 NodeCallB6D98_v03Arg(void *p, s32 a) { return ((VNodeB6D98 *)p)->v03(a); } }
#pragma cplusplus reset

static inline s32 GetRes3C_E3108(void *o) { return (M2C_FIELD(o, u32 *, 4) & 0x20000000) ? M2C_FIELD(o, s32 *, 0x3C) : 0; }

M2C_UNK fn_8037D388(s32, s32, s32);

extern M2C_UNK lbl_8043B210[24];

#pragma cplusplus on

struct StateObj34 {
    u8 pad[0x34];
    void (StateObj34::*state)();
 
    s32 unk4C;
};

struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
};

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_8000D82C(s32);
extern "C" void *fn_8001787C(s32);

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

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};

struct VObj10 {
    u8 pad[0x10];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
};
extern "C" s32 fn_80092BDC(u64);
static inline s32 PadTrigger(u64 mask) {
    return fn_80092BDC(mask);
}
extern "C" s32 fn_80092B6C(s32, s32);

extern "C" M2C_UNK fn_80093D04(void *, s32);

extern "C" M2C_UNK fn_8001B480(s32, s32, s32, s32);

extern "C" M2C_UNK fn_8000CD34(s32, s32, s32);

extern "C" s32 fn_8000B214(s32, s32);

#pragma cplusplus reset

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

#pragma cplusplus on
extern "C" {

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
static inline void SetStateDA7B8(void *obj, const Triple *state) {
 typedef void (StateObj34::*State)();
 ((StateObj34*)obj)->state=*(const State*)state;
 ((StateObj34*)obj)->unk4C=0;
}

typedef struct Sub20 {
    s32 unk0;
    void *unk4;
} Sub20;

extern "C" M2C_UNK fn_8037EDD0(s32,s32,s32);

extern "C" M2C_UNK fn_803AC664(void *, ...);

#pragma cplusplus reset

void *fn_8000D760(s32);

u8 lbl_803EC1D8[];

void * fn_800AE494(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void * fn_800AEC00(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_800B071C(void *arg0, void *arg1);

void * fn_800BC744(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

u8 lbl_803EC7C0[];

u8 lbl_803B9758[];

void fn_800C1188(void *arg0, s32 arg1);

s32 fn_800C11BC(void *arg0);

s32 fn_800C11D4(void *arg0);

s32 fn_800C136C(void);

#pragma cplusplus on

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

void *fn_800E2E9C(void *arg0,s32 arg1,s32 arg2,s32 arg3){
M2C_UNK fn_800EF33C();
s32 fn_8000D7B8(s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);

s32 size;
s32 *p;
fn_800EF33C(arg0,arg1);
M2C_FIELD(arg0,void**,0x10)=((u8 *)lbl_803F7158);
M2C_FIELD(arg0,s32*,0x94)=0;M2C_FIELD(arg0,s32*,0x98)=0;M2C_FIELD(arg0,s32*,0x9C)=0;
M2C_FIELD(arg0,f32*,0xA0)=0.0f;
if(arg3>0){
size=arg3*16;M2C_FIELD(arg0,s32*,0xA8)=arg3;
p=(s32*)fn_8000D7B8(size);M2C_FIELD(arg0,s32**,0xA4)=p;
fn_8037EDD0((s32)p,arg2,size);
}else{
M2C_FIELD(arg0,s32*,0xA8)=1;
p=(s32*)fn_8000D7B8(16);M2C_FIELD(arg0,s32**,0xA4)=p;
*p=-1;
M2C_FIELD(arg0,s32**,0xA4)[1]=-1;
M2C_FIELD(arg0,s32**,0xA4)[3]=-1;
M2C_FIELD(arg0,s32**,0xA4)[2]=3;
}
M2C_FIELD(arg0,s32*,0xAC)=0;M2C_FIELD(arg0,s32*,0xB0)=0;M2C_FIELD(arg0,s32*,0xB4)=0;
return arg0;
}

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *fn_800E2F84(void *arg0, s32 arg1) {
 
    DelObj10 *p;
    VTask *q;
    s32 offset;
    s32 i;

    if (arg0) {
        p = M2C_FIELD(arg0, DelObj10 **, 0x98);
        M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803F7158);
        if (p) {
            delete p;
            M2C_FIELD(arg0, void **, 0x98) = 0;
        }
        q = M2C_FIELD(arg0, VTask **, 0x94);
        if (q) {
            q->v11();
            M2C_FIELD(arg0, void **, 0x94) = 0;
        }
        for (i = 0, offset = 0; i < 3; i++, offset += 4) {
            q = M2C_FIELD((u8 *)arg0 + offset, VTask **, 0xAC);
            if (q) {
                q->v11();
                M2C_FIELD((u8 *)arg0 + offset, VTask **, 0xAC) = 0;
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0xa4)) {
            fn_8000D82C(M2C_FIELD(arg0, s32 *, 0xa4));
            M2C_FIELD(arg0, s32 *, 0xa4) = 0;
        }
        if (arg0) {
            fn_80093D04(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma cplusplus reset

void fn_800E309C(void *arg0) {
    s32 fn_800E33E4(void *, s32);

    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x8000)) {
        return;
    }
    if (fn_800E33E4(arg0, 0) == 0) {
        return;
    }
    if (fn_800E33E4(arg0, 1) == 0) {
        return;
    }
    if (fn_800E33E4(arg0, 2) == 0) {
        return;
    }
}

void fn_800E3104(void) {

}

void fn_800E3108(void *arg0) {
    M2C_UNK fn_8001FFA0(s32, s32, u32, s32, s32, s32);
    s32 fn_800E3554(void *, s32);
    s32 fn_800E35D8(void *);
    u8 *q;
    s32 i;
    s32 res;
    void *o;

    o = M2C_FIELD(arg0, void **, 0x94);
    res = (M2C_FIELD(o, u32 *, 4) & 0x20000000) ? M2C_FIELD(o, s32 *, 0x34) : 0;
    if (fn_800E35D8(arg0) == 2) {
#pragma cplusplus on
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120)->v06(1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120)->v06(2);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120)->v06(3);
        if (fn_800E3554(arg0, 0) != 0) {
            o = M2C_FIELD(arg0, void **, 0xAC);
            fn_8001FFA0(res, (M2C_FIELD(o, u32 *, 4) & 0x20000000) ? M2C_FIELD(o, s32 *, 0x3C) : 0, 0x48544558, 0, 0, 0);
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120)->v03(1, 1);
        }
        if (fn_800E3554(arg0, 1) != 0) {
            o = M2C_FIELD(arg0, void **, 0xB0);
            fn_8001FFA0(res, (M2C_FIELD(o, u32 *, 4) & 0x20000000) ? M2C_FIELD(o, s32 *, 0x3C) : 0, 0x48544558, 1, 0, 0);
            o = M2C_FIELD(arg0, void **, 0xB0);
            fn_8001FFA0(res, (M2C_FIELD(o, u32 *, 4) & 0x20000000) ? M2C_FIELD(o, s32 *, 0x3C) : 0, 0x48544558, 2, 0, 0);
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120)->v03(2, 1);
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120)->v03(3, 1);
        }
    } else {
        q = (u8 *)arg0;
        for (i = 0; i < 3; i++, q += 4) {
            if (M2C_FIELD(q, void **, 0xAC) != NULL && (M2C_FIELD(M2C_FIELD(q, void **, 0xAC), u32 *, 4) & 0x20000000)) {
                fn_8001FFA0(res, GetRes3C_E3108(M2C_FIELD(q, void **, 0xAC)), 0x48544558, i, 0, 0);
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120)->v06(i + 1);
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120)->v03(i + 1, 1);
            } else {
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120)->v06(i + 1);
            }
        }
#pragma cplusplus reset
    }
}

s32 fn_800E33E4(void *arg0, s32 arg1);

s32 fn_800E33E4(void *arg0, s32 arg1) {
    struct Str { u8 pad[8]; s32 ref; };
    s32 fn_800E35D8(void *);
    void *fn_8001787C(s32);
    void fn_8037D0E8(void *, s32);
    M2C_UNK fn_803AC664(void *, ...);

    extern void *lbl_8056FC10;
    struct Str *str;
    struct Str *s;
    void *p;
    void *text;
    void **slot;
    s32 i;

    if (arg1 > fn_800E35D8(arg0)) {
        return 1;
    }
    slot = (void **)((u8 *)arg0 + arg1 * 4);
    if (M2C_FIELD(slot, void **, 0xAC) == NULL) {
        i = M2C_FIELD(arg0, s32 *, 0x9C);
        switch (arg1) {
        case 1:
            do {
                if (--i < 0) {
                    i = M2C_FIELD(arg0, s32 *, 0xA8) - 1;
                }
            } while (M2C_FIELD((u8 *)M2C_FIELD(arg0, u8 **, 0xA4) + i * 0x10, s32 *, 8) != 0);
            break;
        case 2:
            do {
                if (++i == M2C_FIELD(arg0, s32 *, 0xA8)) {
                    i = 0;
                }
            } while (M2C_FIELD((u8 *)M2C_FIELD(arg0, u8 **, 0xA4) + i * 0x10, s32 *, 8) != 0);
            break;
        }
        str = NULL;
        fn_803AC664(&str, lbl_803BA9B8, M2C_FIELD((u8 *)M2C_FIELD(arg0, u8 **, 0xA4) + i * 0x10, s32 *, 0xC));
        p = fn_8001787C(0x48);
        if (p != NULL) {
            if (str != NULL) {
                text = (u8 *)str + 0xC;
            } else {
                text = lbl_8056FC10;
            }
            p = fn_800BC744(p, (s32)arg0, (s32)(lbl_803BA9B8 + 0x13), (s32)text, 0);
        }
        M2C_FIELD(slot, void **, 0xAC) = p;
        s = str;
        if (s != NULL && --s->ref == 0) {
            fn_8037D0E8(s, 0);
        }
    }
    return (M2C_FIELD(M2C_FIELD(slot, void **, 0xAC), u32 *, 4) >> 0x1D) & 1;
}

s32 fn_800E3554(void *arg0, s32 arg1);

s32 fn_800E3554(void *arg0, s32 arg1) {
    s32 fn_800E35D8(void *);
    void *temp_r3;

    if (fn_800E35D8(arg0) == 1) {
        arg1 = 0;
    }
    if (fn_800E35D8(arg0) == 2 && arg1 != 0) {
        arg1 = 1;
    }
    temp_r3 = M2C_FIELD((u8 *) arg0 + arg1 * 4, void **, 0xAC);
    if (temp_r3 == NULL) {
        return 0;
    }
    return (M2C_FIELD(temp_r3, u32 *, 4) >> 0x1D) & 1;
}

s32 fn_800E35D8(void *arg0);

s32 fn_800E35D8(void *arg0) {
    s32 n;
    s32 offset;
    s32 count;
    s32 i;

    n = M2C_FIELD(arg0, s32 *, 0xA8);
    count = 0;
    offset = 0;
    for (i = 0; i < n; i++) {
        if (M2C_FIELD((u8 *) M2C_FIELD(arg0, s32 *, 0xA4) + offset, s32 *, 8) == 0) {
            count += 1;
        }
        offset += 0x10;
    }
    return count;
}

void fn_800E3618(void *arg0) {
    void fn_8009429C(void *, s32 *);

    s32 spC;
    s32 sp8;
    u32 flags;
    void *p;
    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case -1:
    cancel:
        M2C_FIELD(arg0, s32 *, 0x58) = -1;
        spC = -1;
        fn_8009429C(arg0, &spC);
        return;
    case 0:
        p = fn_8001787C(0x164);
        if (p) p = fn_800AE494(p, (s32)arg0, (s32)(lbl_803BA9B8 + 0x13), (s32)(lbl_803BA9B8 + 0x27), 1);
        M2C_FIELD(arg0, void **, 0x94) = p;
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 1:
        flags = M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), u32 *, 4);
        if (!(flags & 0x80000000)) {
            if (!(flags & 0x40000000) && (flags & 0x20000000)) {
                sp8 = 0;
                fn_8009429C(arg0, &sp8);
            } else goto cancel;
        }
        break;
    }
}

void fn_800E36EC(void *arg0) {
    void *fn_800AEC00(void *, s32, s32);
    s32 fn_800E3554(void *, s32);
    s32 fn_800E35D8(void *);
    void fn_800E3108(void *);
    s32 fn_800C136C(void);
    s32 fn_800C11BC(void *);
    s32 fn_800C11D4(void *);
    void fn_800C1188(void *, s32);
    s32 fn_80092B6C(s32, s32);
    void fn_8009429C(void *, s32 *);
            
    void *p;
    u8 *q;
    s32 i;
    f32 dt;
    s32 sp8;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x9C) = M2C_FIELD(arg0, s32 *, 0x38);
        p = fn_800AEC00(M2C_FIELD(arg0, void **, 0x94), 0, 0);
        M2C_FIELD(arg0, void **, 0x98) = p;
        M2C_FIELD(p, s32 *, 0xE4) = 3;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0xE8) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), u32 *, 0xF0) |= 0x2000;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), u32 *, 0xF0) |= 0x1000;
        M2C_FIELD(arg0, u32 *, 4) |= 0x8000;
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 1:
        if (fn_800E3554(arg0, 0) == 0) {
            break;
        }
        fn_800E3108(arg0);
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 2:
        fn_800C11BC((void *)fn_800C136C());
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 3:
        if (fn_800C11D4((void *)fn_800C136C()) != 0) {
            break;
        }
    case 10:
    state10:
        M2C_FIELD(arg0, s32 *, 0x58) = 10;
        if (fn_800E35D8(arg0) > 1) {
            if (PadTrigger(0x40000000) != 0) {
                fn_8000CD34(6, 0, 0);
                goto state15;
            }
            if (PadTrigger(0x80000000) != 0) {
                fn_8000CD34(6, 0, 0);
                goto state20;
            }
        }
        if (fn_80092B6C(0, 0x200020) == 0) {
            break;
        }
        fn_8000CD34(2, 0, 0);
        goto state50;
    case 15:
    state15:
        M2C_FIELD(arg0, s32 *, 0x58) = 15;
        if (fn_800E3554(arg0, 1) == 0) {
            break;
        }
        fn_800E3108(arg0);
#pragma cplusplus on
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120)->v03(0xC, 1);
#pragma cplusplus reset
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120), 0xC, 0, 0);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120), 0, 0, 1);
        M2C_FIELD(arg0, f32 *, 0xA0) = 15.0f;
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 16:
        dt = (f32)(u32)lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0xA0) -= dt;
        if (M2C_FIELD(arg0, f32 *, 0xA0) > 0.0f) {
            break;
        }
        if (fn_800E35D8(arg0) == 2) {
            p = M2C_FIELD(arg0, void **, 0xAC);
            M2C_FIELD(arg0, void **, 0xAC) = M2C_FIELD(arg0, void **, 0xB0);
            M2C_FIELD(arg0, void **, 0xB0) = p;
        } else {
#pragma cplusplus on
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120)->v06(3);
            if (M2C_FIELD(arg0, VObj10 **, 0xB4) != NULL) {
                M2C_FIELD(arg0, VObj10 **, 0xB4)->v11();
                M2C_FIELD(arg0, void **, 0xB4) = NULL;
            }
#pragma cplusplus reset
            M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xAC);
            M2C_FIELD(arg0, void **, 0xAC) = M2C_FIELD(arg0, void **, 0xB0);
            M2C_FIELD(arg0, void **, 0xB0) = NULL;
        }
        do {
            if (--M2C_FIELD(arg0, s32 *, 0x9C) < 0) {
                M2C_FIELD(arg0, s32 *, 0x9C) = M2C_FIELD(arg0, s32 *, 0xA8) - 1;
            }
        } while (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xA4) + M2C_FIELD(arg0, s32 *, 0x9C) * 0x10, s32 *, 8) != 0);
        goto state10;
    case 20:
    state20:
        M2C_FIELD(arg0, s32 *, 0x58) = 20;
        if (fn_800E3554(arg0, 2) == 0) {
            break;
        }
        fn_800E3108(arg0);
#pragma cplusplus on
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120)->v03(0xB, 1);
#pragma cplusplus reset
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120), 0xB, 0, 0);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120), 0, 0, 2);
        M2C_FIELD(arg0, f32 *, 0xA0) = 15.0f;
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 21:
        dt = (f32)(u32)lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0xA0) -= dt;
        if (M2C_FIELD(arg0, f32 *, 0xA0) > 0.0f) {
            break;
        }
        if (fn_800E35D8(arg0) == 2) {
            p = M2C_FIELD(arg0, void **, 0xAC);
            M2C_FIELD(arg0, void **, 0xAC) = M2C_FIELD(arg0, void **, 0xB0);
            M2C_FIELD(arg0, void **, 0xB0) = p;
        } else {
#pragma cplusplus on
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120)->v06(2);
            if (M2C_FIELD(arg0, VObj10 **, 0xB0) != NULL) {
                M2C_FIELD(arg0, VObj10 **, 0xB0)->v11();
                M2C_FIELD(arg0, void **, 0xB0) = NULL;
            }
#pragma cplusplus reset
            M2C_FIELD(arg0, void **, 0xB0) = M2C_FIELD(arg0, void **, 0xAC);
            M2C_FIELD(arg0, void **, 0xAC) = M2C_FIELD(arg0, void **, 0xB4);
            M2C_FIELD(arg0, void **, 0xB4) = NULL;
        }
        do {
            if (++M2C_FIELD(arg0, s32 *, 0x9C) >= M2C_FIELD(arg0, s32 *, 0xA8)) {
                M2C_FIELD(arg0, s32 *, 0x9C) = 0;
            }
        } while (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xA4) + M2C_FIELD(arg0, s32 *, 0x9C) * 0x10, s32 *, 8) != 0);
        goto state10;
    case 50:
    state50:
        M2C_FIELD(arg0, s32 *, 0x58) = 50;
        M2C_FIELD(arg0, u32 *, 4) &= ~0x8000;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x120) != NULL) fn_8001B480(M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120), 0xD, 0, 1);
        M2C_FIELD(arg0, f32 *, 0xA0) = 20.0f;
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 51:
        dt = (f32)(u32)lbl_8043B210[0] * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0xA0) -= dt;
        if (M2C_FIELD(arg0, f32 *, 0xA0) > 0.0f) {
            break;
        }
        fn_800C1188((void *)fn_800C136C(), 1);
        q = (u8 *)arg0;
        for (i = 0; i < 3; i++, q += 4) {
#pragma cplusplus on
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120) != NULL) M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120)->v06(i + 1);
            if (M2C_FIELD(q, VObj10 **, 0xAC) != NULL) {
                M2C_FIELD(q, VObj10 **, 0xAC)->v11();
                M2C_FIELD(q, void **, 0xAC) = NULL;
            }
#pragma cplusplus reset
        }
#pragma cplusplus on
        if (M2C_FIELD(arg0, DelObj10 **, 0x98) != NULL) {
            delete M2C_FIELD(arg0, DelObj10 **, 0x98);
            M2C_FIELD(arg0, void **, 0x98) = NULL;
        }
#pragma cplusplus reset
        sp8 = M2C_FIELD(arg0, s32 *, 0x9C);
        fn_8009429C(arg0, &sp8);
        break;
    }
}

extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803F7158[0x12] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800E2F84, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_800E309C, (void *)fn_803ABC6C, (void *)fn_800E3104, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0, (void *)fn_800E3618, (void *)fn_800E36EC };

void fn_8009429C(void *,s32 *);

M2C_UNK fn_800EF33C(void *arg0, M2C_UNK arg1);

/* .rodata 803BA9B8-803BA9F8 */
const u8 lbl_803BA9B8[64] = {
    0x4C, 0x44, 0x5F, 0x42, 0x52, 0x4F, 0x4D, 0x49, 0x44, 0x45, 0x25, 0x30, 0x32, 0x64, 0x2E, 0x48,
    0x54, 0x58, 0, 0x64, 0x65, 0x66, 0x2B, 0x4C, 0x4F, 0x4E, 0x47, 0x44, 0x41, 0x59, 0x2F, 0x42,
    0x52, 0x4F, 0x4D, 0x49, 0x44, 0x45, 0, 0x4C, 0x44, 0x5F, 0x42, 0x52, 0x4F, 0x4D, 0x49, 0x44,
    0x45, 0x5F, 0x4D, 0x41, 0x49, 0x4E, 0x2E, 0x42, 0x46, 0x58, 0, 0, 0, 0, 0, 0
};
