/* Functions from 0x8000FAB4 to 0x80010CC0, a part of text_8000FAB4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/S80010514.h"
#include "cls/Obj803B34A0.h"
#include "cls/S80362C34.h"
/* structs of this unit (struct conversion, hgen) */
/* S80010204: first parameter of fn_8001026C */
#define S80010204_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    s32 f8; \
    s32 fC;
typedef struct S80010204 { S80010204_MEMBERS } S80010204;
/* S80010348: first parameter of fn_80010348 */
#define S80010348_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
typedef struct S80010348 { S80010348_MEMBERS } S80010348;
/* S8001039C: first parameter of fn_8001039C */
#define S8001039C_MEMBERS \
    u8 p0[0xC]; \
    s32 *fC; \
    s32 f10; \
    s32 f14;
typedef struct S8001039C { S8001039C_MEMBERS } S8001039C;
/* S80010404: first parameter of fn_80010404 */
#define S80010404_MEMBERS \
    u8 p0[0xC]; \
    s32 *fC; \
    s32 f10;
typedef struct S80010404 { S80010404_MEMBERS } S80010404;
/* S80010468: first parameter of fn_80010468 */
#define S80010468_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80010468 { S80010468_MEMBERS } S80010468;
/* S8001047C: first parameter of fn_8001047C */
#define S8001047C_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8001047C { S8001047C_MEMBERS } S8001047C;
/* S80010490: first parameter of fn_80010490 */
#define S80010490_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80010490 { S80010490_MEMBERS } S80010490;
/* S800104A4: first parameter of fn_800104A4 */
#define S800104A4_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800104A4 { S800104A4_MEMBERS } S800104A4;
/* S80010500: first parameter of fn_80010500 */
#define S80010500_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S80010500 { S80010500_MEMBERS } S80010500;
/* S8001050C: first parameter of fn_8001050C */
#define S8001050C_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
typedef struct S8001050C { S8001050C_MEMBERS } S8001050C;
/* Obj803DFC40: vtable lbl_803DFC40 (auto/text_8000FAB4.c); ctor/dtor fn_80010930; alloc size 0x40; base Obj803DFE00 */
#define Obj803DFC40_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    void *f3C;
typedef struct Obj803DFC40 { Obj803DFC40_MEMBERS } Obj803DFC40;
/* S8000FAB4_temp_r31: pointer type inferred from use (tinf): fn_8000FAB4:temp_r31 */
#define S8000FAB4_temp_r31_MEMBERS \
    u8 p0[0x1C]; \
    u8 *f1C;
typedef struct S8000FAB4_temp_r31 { S8000FAB4_temp_r31_MEMBERS } S8000FAB4_temp_r31;
/* S8000FD50_q: pointer type inferred from use (tinf): fn_8000FD50:q */
#define S8000FD50_q_MEMBERS \
    u8 p0[0x38]; \
    f32 f38; \
    u8 p3C[0x11]; \
    u8 f4D;
typedef struct S8000FD50_q { S8000FD50_q_MEMBERS } S8000FD50_q;

M2C_UNK fn_80362BB0(void*);

s32 fn_8000D760(s32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

extern const u32 lbl_803B3E58[4];

typedef struct Unk8000F39C {
    u32 unk0;
    u16 unk4, unk6;
    f32 unk8, unkC, unk10, unk14;
    u32 unk18, unk1C, unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C;
    f32 unk40, unk44, unk48, unk4C;
    u32 unk50, unk54, unk58, unk5C;
} Unk8000F39C;

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

struct DelObjC { u8 pad[0xC]; virtual ~DelObjC(); };

extern "C" u8 lbl_803E7960[];

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};
struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(void *); virtual void v15();
    virtual void v16();
};

extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);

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

void *fn_8001787C(s32);

s32 fn_8000D5C4(void);

char * fn_8000D61C(s32 arg0, s32 arg1);

void * fn_8000D6C8(void);

s32 fn_8000D810(void *arg0);

M2C_UNK fn_8000ECA8(const void *arg0, ...);

M2C_UNK fn_8000ED4C(void *arg0, ...);

#pragma cplusplus on
extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

#pragma cplusplus reset

s32 fn_8000F60C(u32 arg0);

s32 fn_8000F660(u32 arg0);

s32 fn_8000FAB4(void) {
    s32 fn_80017BB0(void);
    void fn_8000FB58(void);
    void fn_8000FD0C(void);
    s32 fn_80010104(s32, void *, s32);
    extern s32 lbl_8056FC88;
    S8000FAB4_temp_r31 *temp_r31;
    s32 var_r30;
    u8 *p;
    s32 obj;

    var_r30 = 0;
    temp_r31 = (S8000FAB4_temp_r31 *)(fn_80017BB0());
    if (lbl_8056FC88 != 0) {
        fn_8000FB58();
        lbl_8056FC88 = 0;
    }
    p = temp_r31->f1C;
    while (M2C_FIELD(p, s32 *, 4) != -1) {
        p += 0xC;
        var_r30++;
    }
    obj = fn_8000D760(0x1C);
    if (obj != 0) {
        obj = fn_80010104(obj, temp_r31->f1C, var_r30);
    }
    lbl_8056FC88 = obj;
    if (obj != 0) {
        fn_8000FD0C();
        return 1;
    }
    return 0;
}
void fn_8000FB58(void);
void fn_8000FB58(void) {
    M2C_UNK fn_80010204(void *, s32);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        fn_80010204((void *) lbl_8056FC88, 1);
        lbl_8056FC88 = 0;
    }
}

s32 fn_8000FB90(s32 arg0) {
    s32 fn_8001030C(void *, s32);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_8001030C((void *) lbl_8056FC88, arg0);
    }
    return 0;
}

s32 fn_8000FBB0(s32 arg0) {
    s32 fn_80010350(Obj803DFC40 *, s32);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_80010350((void *) lbl_8056FC88, arg0);
    }
    return 0;
}

s32 fn_8000FBD0(void) {
    s32 fn_80010350(Obj803DFC40 *, s32);
    s32 fn_80010500(S80010500 *);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_80010350((void *) lbl_8056FC88, fn_80010500((void *) lbl_8056FC88));
    }
    return 0;
}

s32 fn_8000FC10(void) {
    s32 fn_80010380(Obj803DFC40 *);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_80010380((void *) lbl_8056FC88);
    }
    return 0;
}

s32 fn_8000FC28(void) {
    s32 fn_8001039C(S8001039C *);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_8001039C((void *) lbl_8056FC88);
    }
    return 0;
}

s32 fn_8000FC40(void) {
    s32 fn_80010404(S80010404 *);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_80010404((void *) lbl_8056FC88);
    }
    return 0;
}

void fn_8000FC58(s32 arg0, s32 arg1) {
    void fn_80010468(S80010468 *, s32, s32);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        fn_80010468((void *) lbl_8056FC88, arg0, arg1);
    }
}

s32 fn_8000FC7C(s32 arg0) {
    s32 fn_8001047C(S8001047C *, s32);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_8001047C((void *) lbl_8056FC88, arg0);
    }
    return 0;
}

void fn_8000FC9C(s32 arg0, s32 arg1) {
    void fn_80010490(S80010490 *, s32, s32);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        fn_80010490((void *) lbl_8056FC88, arg0, arg1);
    }
}

s32 fn_8000FCC0(s32 arg0) {
    s32 fn_800104A4(S800104A4 *, s32);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_800104A4((void *) lbl_8056FC88, arg0);
    }
    return 0;
}

s32 fn_8000FCE0(void) {
    s32 fn_80010348(S80010348 *);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_80010348((void *) lbl_8056FC88);
    }
    return -1;
}

void fn_8000FCF8(void) {
    void fn_800104B8(Obj803DFC40 *);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        fn_800104B8((void *) lbl_8056FC88);
    }
}

void fn_8000FD0C(void);
void fn_8000FD0C(void) {
    void fn_800104DC(Obj803DFC40 *);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        fn_800104DC((void *) lbl_8056FC88);
    }
}

s32 fn_8000FD20(void) {
    s32 fn_80010500(S80010500 *);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_80010500((void *) lbl_8056FC88);
    }
    return 0;
}

s32 fn_8000FD38(void) {
    s32 fn_8001050C(S8001050C *);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_8001050C((void *) lbl_8056FC88);
    }
    return 0;
}

s32 fn_8000FD50(Obj803DFC40 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_803624D8(void *, s32);
    void *fn_8036E988(void *);
    void *fn_8035E538(void *, void *, void *, s32);
    void *fn_803696A4(void *);
    void fn_8001003C(s32);
    M2C_UNK fn_8035E06C(s32, s32, s32);
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_80362C34(void *);
    M2C_UNK fn_803699FC(void *, void *);
    M2C_UNK fn_80369E98(s32, s32);
    void fn_8036ECA4(void *, f32, f32);
    void fn_8036ECC4(void *, f32, f32);
    void fn_8036ECE4(void *, f32, f32);
    void fn_8036ED04(void *, f32, f32);
    extern s32 lbl_8043B210[24];
    Vec4_8003EB0C a;
    u32 b[4];
    Vec4_8003EB0C c;
    void *p; S8000FD50_q *q; void *v;
    S80362C34 *p3; void *p4, *q2;
    Unk8000F39C *cfg;
    if (arg0) {
        a = *(const Vec4_8003EB0C *)lbl_803B3E58;
        b[0]=0; b[1]=0; b[2]=0; b[3]=0;
        cfg=(Unk8000F39C *)lbl_8043B210;
        M2C_FIELD(arg0,void **,0)=0;
        M2C_FIELD(arg0,void **,4)=0;
        M2C_FIELD(arg0,void **,8)=0;
        arg0->fC=0;
        M2C_FIELD(arg0,s32 *,16)=arg3;
        arg0->f14=1;
        v=(void *)fn_8000D760(0x1F4);
        if(v) v=fn_803624D8(v,0x400);
        M2C_FIELD(arg0,void **,0)=v;
        v=(void *)fn_8000D760(0x88);
        if(v) v=fn_8036E988(v);
        M2C_FIELD(arg0,void **,4)=v;
        v=(void *)fn_8000D760(0xF8);
        if(v) v=fn_8035E538(v,&a,&b,0);
        M2C_FIELD(arg0,void **,8)=v;
        v=(void *)fn_8000D760(0x98);
        if(v) v=fn_803696A4(v);
        arg0->fC=v;
        p=(void *)arg0->f0;
        if(p && (void *)arg0->f4 && (void *)arg0->f8 && v) {
            if(arg1) {
                fn_80362BB0(p);
                fn_8035E06C(M2C_FIELD(p,s32 *,0x120),-1,0x800);
            } else {
                fn_80362BB0(p);
                fn_8035E06C(M2C_FIELD(p,s32 *,0x120),-0x801,0);
            }
            p=(void *)arg0->f0;
            fn_80362BB0(p);
            q=M2C_FIELD(p,void **,0x120);
            q->f4D=(arg2&7)|(q->f4D&0xF8);
            if((s32)cfg->unk18==2 || (s32)cfg->unk18==4 || (s32)cfg->unk18==6) {
                fn_8036ECA4((void *)arg0->f4,(f32)cfg->unk4/2.0f,(f32)cfg->unk6);
                fn_8036ECC4((void *)arg0->f4,cfg->unk48,cfg->unk4C);
            } else {
                fn_8036ECA4((void *)arg0->f4,(f32)cfg->unk4/2.0f,(f32)cfg->unk6/2.0f);
                fn_8036ECC4((void *)arg0->f4,cfg->unk48,cfg->unk4C);
            }
            fn_8036ECE4((void *)arg0->f4,cfg->unk8,cfg->unkC);
            fn_8036ED04((void *)arg0->f4,cfg->unk10,cfg->unk14);
            c.w=1.0f; c.x=1.0f; c.y=1.0f; c.z=1.0f;
            fn_803699FC(arg0->fC,&c);
            M2C_FIELD((void *)arg0->f0,void **,0x28)=(void *)arg0->f4;
            M2C_FIELD((void *)arg0->f0,void **,0x24)=(void *)arg0->f8;
            p3=(void *)arg0->f0;
            q2=arg0->fC;
            fn_80362C34(p3);
            fn_80369E98(p3->f180,(s32)q2);
            p4=(void *)arg0->f0;
            fn_80362BB0(p4);
            M2C_FIELD(M2C_FIELD(p4,void **,0x120),f32 *,0x38)=0.5f;
            return 1;
        }
    }
    fn_8001003C((s32)arg0);
    return 0;
}

#pragma cplusplus on
extern "C" void fn_8001003C(s32 arg0) {
DelObj10 *p;
VTask *q;
if(arg0) {
p=M2C_FIELD(arg0,DelObj10 **,0);
if(p) {delete p; M2C_FIELD(arg0,void **,0)=0;}
q=M2C_FIELD(arg0,VTask **,4);
if(q) {q->v03(); M2C_FIELD(arg0,void **,4)=0;}
q=M2C_FIELD(arg0,VTask **,8);
if(q) {q->v03(); M2C_FIELD(arg0,void **,8)=0;}
q=M2C_FIELD(arg0,VTask **,12);
if(q) {q->v03(); M2C_FIELD(arg0,void **,12)=0;}
}
}
#pragma cplusplus reset

s32 fn_80010104(s32 arg0, void *input, s32 arg2);
s32 fn_80010104(s32 arg0, void *input, s32 arg2) {
 s32 fn_80010E2C(s32,s32);
 s32 fn_8000FD50();
 void fn_8001026C(S80010204 *);
 extern u8 lbl_803B3E68[];
 s32 off;
 u32 i;
 ((Obj803DFC40 *)arg0)->f0=0;
 ((Obj803DFC40 *)arg0)->f4=arg2;
 ((Obj803DFC40 *)arg0)->f8=0;
 M2C_FIELD(arg0,s32 *,12)=0;
 M2C_FIELD(arg0,s32 *,16)=0;
 ((Obj803DFC40 *)arg0)->f14=0;
 ((Obj803DFC40 *)arg0)->f18=0;
 if(!(((Obj803DFC40 *)arg0)->f8=fn_80010E2C(arg2*24,0))) goto fail;
 if(!(M2C_FIELD(arg0,s32 *,12)=fn_80010E2C(256,0))) goto fail;
 for(i=0,off=0;i<(u32)arg2;input=(u8*)input+12,off+=24,i++) {
 if(!fn_8000FD50(((Obj803DFC40 *)arg0)->f8+off,((s32*)input)[0],((s32*)input)[1],((s32*)input)[2])) goto fail;
 }
 ((Obj803DFC40 *)arg0)->f0=1;
 fn_8000ECA8(lbl_803B3E68);
 return arg0;
fail:
 fn_8001026C((void*)arg0);
 fn_8000ED4C(lbl_803B3E68+0x26);
 return arg0;
}

M2C_UNK fn_80010204(void *arg0, s32 arg1);
M2C_UNK fn_80010204(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8000ECA8(const void *, ...);
    void fn_8001026C(S80010204 *);
    extern u8 lbl_803B3E68[];

    if (arg0 != NULL) {
        fn_8001026C(arg0);
        fn_8000ECA8(lbl_803B3E68 + 0x50);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8001026C(S80010204 *arg0);
void fn_8001026C(S80010204 *arg0) {
    void fn_8001003C(s32);
    void fn_80010E90(s32, s32);
    s32 ofs;
    u32 i;

    if (arg0->f8 != 0) {
        for (i = 0, ofs = 0; i < arg0->f4; ofs += 0x18, i++) {
            fn_8001003C(arg0->f8 + ofs);
        }
        fn_80010E90(arg0->f8, 0);
        arg0->f8 = 0;
    }
    if (arg0->fC != 0) {
        fn_80010E90(arg0->fC, 0);
        arg0->fC = 0;
    }
}

s32 fn_8001030C(void *arg0, s32 arg1);
s32 fn_8001030C(void *arg0, s32 arg1) {
    extern s32 lbl_805709A0;

    if ((u32) arg1 < ((Obj803DFC40 *)arg0)->f4 && ((Obj803DFC40 *)arg0)->f0 != 0) {
        lbl_805709A0 = *(s32 *)(((Obj803DFC40 *)arg0)->f8 + arg1 * 0x18);
        ((Obj803DFC40 *)arg0)->f14 = arg1;
        return 1;
    }
    return 0;
}

s32 fn_80010348(S80010348 *arg0);
s32 fn_80010348(S80010348 *arg0) {
    return arg0->f14;
}

s32 fn_80010350(Obj803DFC40 *arg0, s32 arg1);
s32 fn_80010350(Obj803DFC40 *arg0, s32 arg1) {
    typedef struct {
        s32 val;
        u8 pad[0x14];
    } Entry;

    if ((u32) arg1 < arg0->f4 && arg0->f0 != 0) {
        return ((Entry *)arg0->f8)[arg1].val;
    }
    return 0;
}

s32 fn_80010380(Obj803DFC40 *arg0);
s32 fn_80010380(Obj803DFC40 *arg0) {
    if ((s32) arg0->f0 != 0) {
        return ((s32)arg0->f4);
    }
    return 0;
}

s32 fn_8001039C(S8001039C *arg0);
s32 fn_8001039C(S8001039C *arg0) {
    extern u8 lbl_803B3E68[];

    if (arg0->f10 >= 0x40) {
        fn_8000ED4C(lbl_803B3E68 + 0x73);
    } else {
        arg0->fC[arg0->f10] = arg0->f14;
        arg0->f10 += 1;
        return 1;
    }
    return 0;
}

s32 fn_80010404(S80010404 *arg0);
s32 fn_80010404(S80010404 *arg0) {
    s32 fn_8001030C(void *, s32);
    extern u8 lbl_803B3E68[];

    if (arg0->f10 <= 0) {
        fn_8000ED4C(lbl_803B3E68 + 0x9A);
    } else {
        arg0->f10 -= 1;
        fn_8001030C(arg0, arg0->fC[arg0->f10]);
        return 1;
    }
    return 0;
}

void fn_80010468(S80010468 *arg0, s32 arg1, s32 arg2);
void fn_80010468(S80010468 *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((arg0->f8 + (arg1 * 0x18)), s32 *, 0x10) = arg2;
}

s32 fn_8001047C(S8001047C *arg0, s32 arg1);
s32 fn_8001047C(S8001047C *arg0, s32 arg1) {
    return M2C_FIELD((arg0->f8 + (arg1 * 0x18)), s32 *, 0x10);
}

void fn_80010490(S80010490 *arg0, s32 arg1, s32 arg2);
void fn_80010490(S80010490 *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((arg0->f8 + (arg1 * 0x18)), s32 *, 0x14) = arg2;
}

s32 fn_800104A4(S800104A4 *arg0, s32 arg1);
s32 fn_800104A4(S800104A4 *arg0, s32 arg1) {
    return M2C_FIELD((arg0->f8 + (arg1 * 0x18)), s32 *, 0x14);
}

void fn_800104B8(Obj803DFC40 *arg0);
void fn_800104B8(Obj803DFC40 *arg0) {
    s32 fn_8001030C(void *, s32);

    if (arg0->f0 != 0 && (s32)arg0->f4 != 0) {
        fn_8001030C(arg0, (s32)arg0->f4 - 1);
    }
}

void fn_800104DC(Obj803DFC40 *arg0);
void fn_800104DC(Obj803DFC40 *arg0) {
    if (arg0->f0 != 0 && (s32)arg0->f4 != 0) {
        fn_8001030C(arg0, 0);
    }
}

s32 fn_80010500(S80010500 *arg0);
s32 fn_80010500(S80010500 *arg0) {
    return arg0->f4 - 1;
}

s32 fn_8001050C(S8001050C *arg0);
s32 fn_8001050C(S8001050C *arg0) {
    return arg0->f18;
}

s32 fn_80010514(const void *arg0) {
 void fn_80379EB8(u8 *, ...);
 M2C_UNK fn_8000ECA8(const void *, ...);
 s32 fn_8000F60C(u32);
 s32 fn_8000F660(u32);
 s32 fn_80010738(const u8 *, s32, s32, s32, s32);
 s32 fn_8001067C(void);
 void fn_800106B4(void);
 void *fn_8000D6C8(void);
 void fn_80375B94(void *, s32);
 void fn_803B0E0C(s32, f32);
 void fn_8037BF8C(void);
 void fn_8037C1B8(void);
 extern const u8 lbl_803B3F30[];
 extern s32 lbl_8056FC90;
 extern s32 lbl_8056FC94;
 extern s32 lbl_8056FC98;
 extern s32 lbl_8056FC9C;
 struct { const u8 *name; s32 a; s32 b; s32 c; s32 d; s32 e; s32 f; s32 g; } info;
 u32 size;
 lbl_8056FC98 = 0;
 lbl_8056FC9C = 0;
 lbl_8056FC90 = ((S80010514 *)arg0)->f34;
 lbl_8056FC94 = ((S80010514 *)arg0)->f38;
 size = (((S80010514 *)arg0)->f40 + 1) * 0x3C;
 size = size + ((S80010514 *)arg0)->f44 * (((S80010514 *)arg0)->f48 * 0x30 + 0x4C) + 0x10D0;
 fn_8000ECA8(lbl_803B3F30, size, fn_8000F60C(3));
 if (size > fn_8000F60C(3)) {
  fn_80379EB8((u8 *)lbl_803B3F30 + 0x2F);
 }
 info.name = lbl_803B3F30 + 0x5B;
 info.a = ((S80010514 *)arg0)->f3C;
 info.b = ((S80010514 *)arg0)->f38 == 2;
 info.c = fn_8000F660(3);
 info.d = ((S80010514 *)arg0)->f40;
 info.e = ((S80010514 *)arg0)->f44;
 info.f = ((S80010514 *)arg0)->f48;
 info.g = ((S80010514 *)arg0)->f30;
 fn_80375B94(&info, 1);
 fn_803B0E0C(2, 59.94f);
 fn_8001067C();
 fn_8037BF8C();
 fn_8000D6C8();
 fn_8037C1B8();
 while (!fn_80010738(lbl_803B3F30 + 0x5D, lbl_8056FC90, lbl_8056FC94, lbl_8056FC98, lbl_8056FC9C)) {
  fn_800106B4();
 }
 return 1;
}
s32 fn_8001067C(void);
s32 fn_8001067C(void) {
    return 0;
}

void fn_80010684(void) {
    M2C_UNK fn_80375DD0();
    M2C_UNK fn_8037BFF0();
    M2C_UNK fn_803B0EC8();
    fn_803B0EC8();
    fn_8037BFF0();
    fn_80375DD0();
}

void fn_800106AC(void) {
    M2C_UNK fn_8037C058();
    fn_8037C058();
}

void fn_800106B0(void) {
    M2C_UNK fn_80375E78();
    fn_80375E78();
}

void fn_800106B4(void);
void fn_800106B4(void) {
    M2C_UNK fn_8024D4C4();
    fn_8024D4C4();
}

void fn_800106B8(u32 arg0) {
    s32 fn_80010738(const u8 *, s32, s32, s32, s32);
    M2C_UNK fn_800108A8(const u8 *);
    extern const u8 lbl_803B3F30[];
    extern s32 lbl_8056FC90;
    extern s32 lbl_8056FC94;
    extern s32 lbl_8056FC98;
    extern s32 lbl_8056FC9C;

    if ((u32) lbl_8056FC9C != arg0) {
        fn_800108A8(lbl_803B3F30 + 0x5D);
        lbl_8056FC9C = arg0;
        while (fn_80010738(lbl_803B3F30 + 0x5D, lbl_8056FC90, lbl_8056FC94, lbl_8056FC98, lbl_8056FC9C) == 0) {
            fn_800106B4();
        }
    }
}

s32 fn_80010730(void) {
    extern s32 lbl_8056FC9C;
    return lbl_8056FC9C;
}

s32 fn_80010738(const u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 fn_80010738(const u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
s32 fn_8021AD08(char *, u32, const char *, ...);
s32 fn_8037C0A0(const u8 *, s32, char *, s32);
extern const u8 lbl_803B3F30[];
char buffer[256];
const char *name;
if(arg1==3) name=fn_8000D61C(arg3,arg4);
else name=(const char*)lbl_803B3F30+0x62;
if((u32)fn_8000D5C4()==2) {
if(arg2==2) fn_8021AD08(buffer,255,(const char*)lbl_803B3F30+0x63,arg4);
else fn_8021AD08(buffer,255,(const char*)lbl_803B3F30+0x5B);
} else {
if(arg2==2) fn_8021AD08(buffer,255,(const char*)lbl_803B3F30+0x70,name,arg3+1,arg4);
else fn_8021AD08(buffer,255,(const char*)lbl_803B3F30+0x8C,name,arg3+1);
}
if(fn_8037C0A0(arg0,arg1,buffer,arg2)) {
fn_8000ECA8(lbl_803B3F30+0x97,arg0,buffer);
return 1;
}
fn_8000ED4C((void*)(lbl_803B3F30+0xBC),arg0,buffer);
return 0;
}

M2C_UNK fn_800108A8(const u8 *arg0);
M2C_UNK fn_800108A8(const u8 *arg0) {
    M2C_UNK fn_8000ECA8(const void *, ...);
    M2C_UNK fn_8037C108();
    extern const u8 lbl_803B3F30[];

    fn_8037C108();
    fn_8000ECA8(lbl_803B3F30 + 0xEF, arg0);
}

void fn_800108EC(s32 arg0) {
    void *fn_8001787C(s32);
    void *fn_80010930(Obj803DFC40 *, s32);
    extern void *lbl_8056FCA0;
    void *var_r3;

    var_r3 = fn_8001787C(0x40);
    if (var_r3 != NULL) {
        var_r3 = fn_80010930(var_r3, arg0);
    }
    lbl_8056FCA0 = var_r3;
}

void * fn_80010930(Obj803DFC40 *arg0, s32 arg1);
void *fn_80010930(Obj803DFC40 *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *);
    extern void *lbl_803DFC40[];

    fn_800177E8(arg0);
    arg0->f10 = lbl_803DFC40;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f0 = 0x54533147;
    arg0->f4 |= 0x80000000;
    arg0->f4 &= ~0x20000000;
    return arg0;
}

void *fn_80010994(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800109EC(Obj803DFC40 *arg0) {
    s32 fn_80017BB0(void);
    s32 fn_8000D760(s32);
    s32 fn_8000F660(u32);
    M2C_UNK fn_8000ED4C(void *, ...);
    void *fn_8037A0D0(void *, char *, s32, s32);
    M2C_UNK fn_8037A3FC(void *, s32, s32, s32);
    void *fn_800BE474(s32, s32);
    M2C_UNK fn_8037EDD0(void *, void *, s32);
    extern char lbl_803B4040[];
    extern s32 lbl_8056FCA4;
    void *info;
    void *obj;
    void *inner;
    void **entry;
    void **e;
    s32 base;
    s32 i;
    void *hdr;
    u32 size;
    u32 off;
    s32 busy;

    info = (void *) fn_80017BB0();
    switch (arg0->f34) {
    case -1:
    error:
        arg0->f34 = -1;
        fn_8000ED4C(lbl_803B4040);
        arg0->f4 = (arg0->f4 | 0x40000000) & ~0x80000000;
        break;
    case 0:
        if (lbl_8056FCA4 != 0) {
            goto state2;
        }
        if (!info) {
            goto error;
        }
        if (M2C_FIELD(info, s32 *, 0x18) == 0) {
            goto state1;
        }
        obj = (void *) fn_8000D760(0x10);
        if (obj) {
            obj = fn_8037A0D0(obj, lbl_803B4040 + 0x23, M2C_FIELD(info, s32 *, 0x18), 0);
        }
        arg0->f3C = obj;
        fn_8037A3FC(arg0->f3C, fn_8000F660(1), 0, 0);
        arg0->f34 = 0x65;
    case 0x65:
        inner = *M2C_FIELD(arg0, void ***, 0x3C);
        busy = inner ? (M2C_FIELD(inner, u32 *, 4) & 0x80000000) : 0;
        if (busy) {
            break;
        }
        arg0->f34 = 1;
#pragma cplusplus on
        delete M2C_FIELD(arg0, DelObjC **, 0x3C);
        arg0->f3C = NULL;
    case 1:
    state1:
        arg0->f34 = 1;
        entry = M2C_FIELD(info, void ***, 0x14);
        if (!entry) {
            arg0->f4 |= 0x40000000;
        } else {
            base = fn_8000F660(1);
            for (i = 0; entry[0]; entry += 2, i++) {
                hdr = fn_800BE474(base, i);
                if (hdr) {
                    size = M2C_FIELD(hdr, u32 *, 4);
                    size = ((size << 8) & 0xFF0000) | (size << 24) | ((size >> 8) & 0xFF00) | ((size >> 24) & 0xFF);
                    if (size <= (u32) entry[1]) {
                        fn_8037EDD0(entry[0], hdr, size + ABDA_SWAP32(M2C_FIELD(hdr, u32 *, 8)));
                    } else {
                        fn_8000ED4C(lbl_803B4040 + 0x28);
                        *(s32 *) entry[0] = 0;
                    }
                } else {
                    *(s32 *) entry[0] = 0;
                }
            }
            arg0->f34++;
        }
    case 2:
    state2:
        arg0->f34 = 2;
        if (arg0->f4 & 0x40000000) {
            e = M2C_FIELD(info, void ***, 0x14);
            if (e) {
                for (; e[0]; e += 2) {
                    *(s32 *) e[0] = 0;
                }
            }
        }
        lbl_8056FCA4 = 1;
        arg0->f4 = (arg0->f4 | 0x20000000) & ~0x80000000;
        arg0->f34++;
        arg0->f18 |= 0x0EF08000;
        break;
    case 10:
        if (arg0->f38 > 0) {
            arg0->f38--;
        } else {
            arg0->f34 = 0;
        }
        break;
    }
}

extern "C" s32 lbl_8056FCA8;

s32 fn_80010E2C(s32 arg0, s32 arg1);

void fn_80010E90(s32 arg0, s32 arg1);

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

s32 fn_80017BB0(void);

extern s32 lbl_8043B210[24];

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

M2C_UNK fn_800177E8(void *arg0);

#pragma cplusplus off

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void fn_8036ECC4(void *,f32,f32);

void fn_8036ECE4(void *, f32, f32);

void fn_8036ED04(void *, f32, f32);

void fn_8036ECA4(void *, f32, f32);

/* .data object folded from auto_data/data_803DFBE8.c (defined after its users) */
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
void *lbl_803DFC40[14] = {
    0, 0, (void *)fn_80010994, (void *)fn_803ABC60,
    (void *)fn_803ABC64, (void *)fn_800109EC, (void *)fn_803ABC6C, (void *)fn_803ABC70,
    (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80,
    (void *)fn_803ABC88, (void *)fn_800074F8
};

const u32 lbl_803B3E58[4] = { 0, 0, 0x43480000, 0 };
__declspec(section ".rodata") u8 lbl_803B3E68[200] = 
    "[Gnk]Environment manager initialized.\0"
    "[Gnk][Err]Environment manager init error.\0"
    "[Gnk]Environment manager released.\0"
    "[Gnk][Err]Environment stack over flow.\0"
    "[Gnk][Err]Environment stack under flow.\0\0\0\0\0\0";
const u8 lbl_803B3F30[272] = 
    "[Gnk][File] ROFS work size: 0x%08X(MAX:0x%08X)\0"
    "[Error][Gnk][File] ROFS work is not enough.\0"
    "/\0"
    "def+\0\0"
    "/layer%d.cvm\0"
    "%s/DISK%d_IMAGE/layer%d.cvm\0"
    "%s/DISK%d/\0"
    "[Gnk][File] Device Assign [%s]->[%s]\0"
    "[Error][Gnk][File] Failed Device Assign [%s]->[%s]\0"
    "[Gnk][File] Device UnAssign [%s]";
__declspec(section ".rodata") char lbl_803B4040[72] = 
    "[Gnk][Err]Illegal first read data.\0"
    "def+\0"
    "[Gnk][Err]first read data size.";
