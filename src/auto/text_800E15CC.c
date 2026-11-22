/* Functions from 0x800E15CC to 0x800E1BD0, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const u8 lbl_803BA740[];

extern u8 lbl_803B9758[];

extern void *lbl_803EDC48[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

void *fn_800E164C(void *arg0, s32 arg1);
void fn_800E1720(void *arg0);
extern void fn_800074F8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803EDC48[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800E164C, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_800E1720, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8 };

const u8 lbl_805721B0[4] = { 0x10, 0x10, 0x00, 0x00 };

#pragma cplusplus on

struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset

#pragma cplusplus on
struct VNodeB6D98 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(s32,s32); virtual s32 v03(s32); virtual void v04(); virtual s32 v05(); virtual void v06(); };
extern "C" { static inline void NodeCallB6D98_v01(void *p) { ((VNodeB6D98 *)p)->v01(); } }
extern "C" { static inline void NodeCallB6D98_v02(void *p, s32 a) { ((VNodeB6D98 *)p)->v02(a,0); } }
extern "C" { static inline s32 NodeCallB6D98_v03(void *p) { return ((VNodeB6D98 *)p)->v03(0); } }
extern "C" { static inline void NodeCallB6D98_v04(void *p) { ((VNodeB6D98 *)p)->v04(); } }
extern "C" { static inline void NodeCallB6D98_v02Args(void *p, s32 a, s32 b) { ((VNodeB6D98 *)p)->v02(a,b); } }
extern "C" { static inline s32 NodeCallB6D98_v03Arg(void *p, s32 a) { return ((VNodeB6D98 *)p)->v03(a); } }
#pragma cplusplus reset

#pragma cplusplus on

struct VAt10D { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B(); virtual void v0C(); virtual void v0D(); };

#pragma cplusplus reset

M2C_UNK fn_8037D388(s32, s32, s32);

void fn_80011CE8(s32, f32);
void *fn_802939F0(void);
void fn_80294250(void *, s32, f32);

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
extern const f32 lbl_80571F90;extern const f32 lbl_80571F94;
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

s32 fn_800A6B60(void);

void fn_800BDB70(void);

void *fn_8000D760(s32);

u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

u8 lbl_803EC7C0[];

s32 fn_800BDBBC(void);

u8 lbl_803B9758[];

const char lbl_803B9A80[];

void * fn_800C83A8(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);

#pragma cplusplus on

extern "C" const f32 lbl_80571F98;
extern "C" const f32 lbl_80571F9C;

#pragma cplusplus reset

#pragma cplusplus on

extern "C" const f32 lbl_80571FA4;

#pragma cplusplus reset

void fn_800C9F20(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_800C9F70(s32 arg0);

s32 fn_800C9FA4(void *arg0);

#pragma cplusplus on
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

extern "C" s32 fn_800D6754(void);

extern "C" u8 lbl_803ED120[];

extern "C" s32 fn_802C2DB0(s32, u32 *);

extern "C" s32 fn_80010EB0(void);

#pragma cplusplus off

void *fn_800E15CC(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_803EDC48);
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = arg2;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, f32 *, 0x48) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x4C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x50) = 0.0f;
    M2C_FIELD(arg0, s32 *, 4) = (M2C_FIELD(arg0, s32 *, 4) | 0x80000000) & 0xEFFFFFFF;
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800E164C(void *arg0, s32 arg1) {
f32 value;
VTask *obj;
if(arg0 != NULL) {
M2C_FIELD(arg0,void **,0x10)=((u8 *)lbl_803EDC48);
if(M2C_FIELD(arg0,void **,0x44)!=NULL) {
fn_80011CE8(0,M2C_FIELD(arg0,f32 *,0x48));
fn_80011CE8(1,M2C_FIELD(arg0,f32 *,0x4C));
value=M2C_FIELD(arg0,f32 *,0x50);
fn_80294250(fn_802939F0(),0,value);
obj=M2C_FIELD(arg0,VTask **,0x44);
if(obj!=NULL) {
obj->v11();
M2C_FIELD(arg0,void **,0x44)=NULL;
}
}
fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
}

#pragma cplusplus reset

void fn_800E1720(void *arg0) {
    s32 fn_80010EB0(void);
    void fn_80011CAC(s32, s32);
    void fn_80011CE8(s32, f32);
    s32 fn_80011CF4(s32);
    void fn_80011D78(void);
    s32 fn_80011D88(s32);
    void fn_80011D94(void);
    void fn_80011F84(s32);
    void *fn_8001787C(s32);
    u32 fn_800193C0(void);
    void fn_80095BD4(s32, void *, s32);
    void fn_80095C58(s32, void *, s32);
    s32 fn_80095D08(void);
    s32 fn_800A6B60(void);
    void fn_800BDB70(void);
    s32 fn_800BDBBC(void);
    void *fn_800C83A8(void *, s32, s32, s32, s32);
    void fn_800C9F20(void *, s32, s32);
    M2C_UNK fn_800C9F70(s32);
    s32 fn_800C9FA4(void *);
    s32 fn_800D6754(void);
    void fn_80202258(void);
    void fn_8020226C(void);
    void *fn_802939F0(void);
    void fn_80294250(void *, s32, f32);
    s32 fn_802C2DB0(s32, u32 *);

    extern void *lbl_8056FFC8;
    extern const f64 lbl_805721B8;
    u32 sp8;
    s32 r;
    f32 f, f31;
    void *p, *q;
    u32 flags;
    u32 *fp;

    switch ((u32) M2C_FIELD(arg0, s32 *, 0x34)) {
    case 0:
        if (!(M2C_FIELD(arg0, u32 *, 4) & 0x10000000)) return;
        M2C_FIELD(arg0, s32 *, 0x34) = 1;
    case 1:
        if (fn_800193C0() != 1) return;
        r = fn_802C2DB0(0, &sp8);
        if (r == 0) {
            if (sp8 != 0xFD) return;
        } else if (r != -1) {
            return;
        }
    case 2:
        p = M2C_FIELD(arg0, void **, 0x44);
        M2C_FIELD(arg0, s32 *, 0x34) = 2;
        M2C_FIELD(arg0, s32 *, 0x3C) = 1;
        if (p != NULL) {
#pragma cplusplus on
            ((VAt10D *) p)->v0B();
            M2C_FIELD(arg0, void **, 0x44) = NULL;
        }
        q = fn_8001787C(0xC8);
        p = q;
        if (q != NULL) {
            p = fn_800C83A8(q, (s32) arg0, (s32) lbl_803BA740, (s32) (lbl_803BA740 + 0xF), fn_80010EB0());
        }
        M2C_FIELD(arg0, void **, 0x44) = p;
        M2C_FIELD(arg0, s32 *, 0x34) = 3;
        if (fn_800BDBBC() != 0) {
            fn_800BDB70();
        }
    case 3:
        if (fn_800D6754() != 0) {
            fp = (u32 *) (void *) fn_800D6754();
            M2C_FIELD(fp, u32 *, 0x18) = M2C_FIELD(fp, u32 *, 0x18) | 0x0EF08000;
        }
        fn_80011D88(1);
        fn_80011D94();
        switch ((u32) M2C_FIELD(arg0, s32 *, 0x38)) {
        case 0:
            fn_80202258();
            if (fn_80095D08() != 0) {
                fn_80095BD4(fn_80095D08(), (void *)lbl_805721B0, 1);
            }
            break;
        case 1:
            fn_80202258();
            p = M2C_FIELD(lbl_8056FFC8, void **, 0x5C);
            if (p != NULL) M2C_FIELD(p, u32 *, 0x18) = M2C_FIELD(p, u32 *, 0x18) | 0x0EF08000;
            p = M2C_FIELD(lbl_8056FFC8, void **, 0x64);
            if (p != NULL) M2C_FIELD(p, u32 *, 0x18) = M2C_FIELD(p, u32 *, 0x18) | 0x0EF08000;
            p = (void *) fn_800A6B60();
            M2C_FIELD(p, u32 *, 0x18) = M2C_FIELD(p, u32 *, 0x18) | 0x0EF08000;
            break;
        }
        M2C_FIELD(arg0, f32 *, 0x48) = (f32) fn_80011CF4(0);
        M2C_FIELD(arg0, f32 *, 0x4C) = (f32) fn_80011CF4(1);
        p = fn_802939F0();
        r = M2C_FIELD(p, s32 *, 0x24);
        if (M2C_FIELD(p, s32 *, 0x28) >= r) {
            f = M2C_FIELD(p, f32 *, 0x20);
        } else {
            f = M2C_FIELD(p, f32 *, 0x1C) + ((f32) M2C_FIELD(p, s32 *, 0x28) * (M2C_FIELD(p, f32 *, 0x20) - M2C_FIELD(p, f32 *, 0x1C))) / (f32) r;
        }
        M2C_FIELD(arg0, f32 *, 0x50) = f;
        fn_80011CE8(0, 0.0f);
        fn_80011CE8(1, 0.0f);
        p = fn_802939F0();
        fn_80294250(p, 0x1E, 0.0f);
        fn_80011CAC(0, 1);
        fn_80011CAC(1, 1);
        fn_80011F84(1);
        fn_800C9F20(M2C_FIELD(arg0, void **, 0x44), 0, 0x5F);
        M2C_FIELD(arg0, s32 *, 0x34) = 4;
        break;
    case 4:
        p = M2C_FIELD(arg0, void **, 0x44);
        if ((M2C_FIELD(p, u32 *, 4) & 0x80000000) || fn_800C9FA4(p) != 1) break;
        if (fn_800D6754() != 0) {
            fp = (u32 *) (void *) fn_800D6754();
            M2C_FIELD(fp, u32 *, 0x18) = M2C_FIELD(fp, u32 *, 0x18) & 0xF10F7FFF;
        }
        fn_80011D88(0);
        fn_80011D78();
        switch ((u32) M2C_FIELD(arg0, s32 *, 0x38)) {
        case 0:
            fn_8020226C();
            if (fn_80095D08() != 0) {
                fn_80095C58(fn_80095D08(), (void *)lbl_805721B0, 1);
            }
            break;
        case 1:
            fn_8020226C();
            p = M2C_FIELD(lbl_8056FFC8, void **, 0x5C);
            if (p != NULL) M2C_FIELD(p, u32 *, 0x18) = M2C_FIELD(p, u32 *, 0x18) & 0xF10F7FFF;
            p = M2C_FIELD(lbl_8056FFC8, void **, 0x64);
            if (p != NULL) M2C_FIELD(p, u32 *, 0x18) = M2C_FIELD(p, u32 *, 0x18) & 0xF10F7FFF;
            p = (void *) fn_800A6B60();
            M2C_FIELD(p, u32 *, 0x18) = M2C_FIELD(p, u32 *, 0x18) & 0xF10F7FFF;
            break;
        }
        fn_80011CE8(0, M2C_FIELD(arg0, f32 *, 0x48));
        fn_80011CE8(1, M2C_FIELD(arg0, f32 *, 0x4C));
        f31 = M2C_FIELD(arg0, f32 *, 0x50);
        p = fn_802939F0();
        fn_80294250(p, 0, f31);
        fn_80011CAC(0, 0);
        fn_80011CAC(1, 0);
        fn_80011F84(0);
        fn_800C9F70((s32) M2C_FIELD(arg0, void **, 0x44));
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        M2C_FIELD(arg0, s32 *, 0x34) = 5;
        break;
    case 5:
        p = M2C_FIELD(arg0, void **, 0x44);
        if (M2C_FIELD(p, u32 *, 4) & 0x80000000) break;
        if (p != NULL) {
            ((VAt10D *) p)->v0B();
            M2C_FIELD(arg0, void **, 0x44) = NULL;
        }
        flags = M2C_FIELD(arg0, u32 *, 4);
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(arg0, s32 *, 4) = flags & 0x7FFFFFFF;
        break;
    }
}

/* .rodata 803BA740-803BA760 */
const u8 lbl_803BA740[32] = {
    0x64, 0x65, 0x66, 0x2B, 0x49, 0x46, 0x2F, 0x43, 0x41, 0x55, 0x54, 0x49, 0x4F, 0x4E, 0, 0x6D,
    0x63, 0x63, 0x68, 0x65, 0x63, 0x6B, 0x2E, 0x67, 0x74, 0x70, 0, 0, 0, 0, 0, 0
};
