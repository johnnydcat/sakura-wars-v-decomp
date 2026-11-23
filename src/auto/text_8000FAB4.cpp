/* Functions from 0x8000FAB4 to 0x80010514, a part of text_8000FAB4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/S80010514.h"
#include "cls/Obj803B34A0.h"
#include "cls/S80362C34.h"
#include "cls/S80362BB0.h"

typedef struct Str803B3E68 {
    /* 0x000 */ char s0[0x26]; /* "[Gnk]Environment manager initialized." */
    /* 0x026 */ char s26[0x2A]; /* "[Gnk][Err]Environment manager init error." */
    /* 0x050 */ char s50[0x23]; /* "[Gnk]Environment manager released." */
    /* 0x073 */ char s73[0x27]; /* "[Gnk][Err]Environment stack over flow." */
    /* 0x09A */ char s9A[0x28]; /* "[Gnk][Err]Environment stack under flow." */
    /* 0x0C2 */ u8 padC2[0x6];
} Str803B3E68;
extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

/* structs of this unit (struct conversion, hgen) */
/* Obj803DFC40: first parameter of fn_8001026C */
typedef struct Obj803DFC40 {
    struct V_fn_8000FD50_arg0_f0 * f0;
    struct VTask *f4;
    struct VTask *f8;
    union { struct VTask *fC; s32 fC_1; };
    void *f10;
    s32 f14;
    union { u32 f18; s32 f18_s; };
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    s32 f34;
    s32 f38;
    void *f3C;
} Obj803DFC40;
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
/* one 0x18-byte entry of the task table */
typedef struct S80010468_entry { u8 p0[0x10]; s32 f10; s32 f14; } S80010468_entry;
#define S80010468_MEMBERS \
    u8 p0[0x8]; \
    S80010468_entry *f8;
typedef struct S80010468 { S80010468_MEMBERS } S80010468;
/* S80010500: first parameter of fn_80010500 */
#define S80010500_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S80010500 { S80010500_MEMBERS } S80010500;
/* Obj803DFC40: vtable lbl_803DFC40 (auto/text_8000FAB4.c); ctor/dtor fn_80010930; alloc size 0x40; base Obj803DFE00 */
/* S8000FAB4_temp_r31: pointer type inferred from use (tinf): fn_8000FAB4:temp_r31 */
typedef struct S8000FAB4_temp_r31 {
    u8 p0[0x1C];
    struct S8000FAB4_temp_r31_f1C *f1C;
} S8000FAB4_temp_r31;
/* pointee structs (pointer analysis, s58) */
typedef struct S8000FAB4_temp_r31_f1C S8000FAB4_temp_r31_f1C;
#define S8000FAB4_temp_r31_f1C_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x4];
struct S8000FAB4_temp_r31_f1C { S8000FAB4_temp_r31_f1C_MEMBERS };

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

void *fn_8001787C(s32);

s32 fn_8000D5C4(void);

char * fn_8000D61C(s32 arg0, s32 arg1);

void * fn_8000D6C8(void);

s32 fn_8000D810(void *arg0);

M2C_UNK fn_8000ECA8(const void *arg0, ...);

M2C_UNK fn_8000ED4C(void *arg0, ...);

s32 fn_8000F60C(u32 arg0);

s32 fn_8000F660(u32 arg0);

s32 fn_8000FAB4(void) {
    s32 fn_80017BB0(void);
    void fn_8000FB58(void);
    void fn_8000FD0C(void);
    s32 fn_80010104(Obj803DFC40 *, s32 *, s32);
    extern s32 lbl_8056FC88;
    S8000FAB4_temp_r31 *temp_r31;
    s32 var_r30;
    S8000FAB4_temp_r31_f1C *p;
    s32 obj;

    var_r30 = 0;
    temp_r31 = (S8000FAB4_temp_r31 *)(fn_80017BB0());
    if (lbl_8056FC88 != 0) {
        fn_8000FB58();
        lbl_8056FC88 = 0;
    }
    p = temp_r31->f1C;
    while (p->f4 != -1) {
        p++;
        var_r30++;
    }
    obj = fn_8000D760(0x1C);
    if (obj != 0) {
        obj = fn_80010104((Obj803DFC40 *)obj,(s32 *)(temp_r31->f1C), var_r30);
    }
    lbl_8056FC88 = obj;
    if (obj != 0) {
        fn_8000FD0C();
        return 1;
    }
    return 0;
}
void fn_8000FB58(void) {
    M2C_UNK fn_80010204(Obj803DFC40 *, s32);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        fn_80010204((Obj803DFC40 *)lbl_8056FC88, 1);
        lbl_8056FC88 = 0;
    }
}

s32 fn_8000FB90(s32 arg0) {
    s32 fn_8001030C(Obj803DFC40 *, s32);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_8001030C((Obj803DFC40 *)lbl_8056FC88, arg0);
    }
    return 0;
}

s32 fn_8000FBB0(s32 arg0) {
    s32 fn_80010350(Obj803DFC40 *, s32);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_80010350((Obj803DFC40 *)lbl_8056FC88, arg0);
    }
    return 0;
}

s32 fn_8000FBD0(void) {
    s32 fn_80010350(Obj803DFC40 *, s32);
    s32 fn_80010500(S80010500 *);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_80010350((Obj803DFC40 *)lbl_8056FC88, fn_80010500((S80010500 *)lbl_8056FC88));
    }
    return 0;
}

s32 fn_8000FC10(void) {
    s32 fn_80010380(Obj803DFC40 *);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_80010380((Obj803DFC40 *)lbl_8056FC88);
    }
    return 0;
}

s32 fn_8000FC28(void) {
    s32 fn_8001039C(S8001039C *);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_8001039C((S8001039C *)lbl_8056FC88);
    }
    return 0;
}

s32 fn_8000FC40(void) {
    s32 fn_80010404(S80010404 *);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_80010404((S80010404 *)lbl_8056FC88);
    }
    return 0;
}

void fn_8000FC58(s32 arg0, s32 arg1) {
    void fn_80010468(S80010468 *, s32, s32);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        fn_80010468((S80010468 *)lbl_8056FC88, arg0, arg1);
    }
}

s32 fn_8000FC7C(s32 arg0) {
    s32 fn_8001047C(S80010468 *, s32);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_8001047C((S80010468 *)lbl_8056FC88, arg0);
    }
    return 0;
}

void fn_8000FC9C(s32 arg0, s32 arg1) {
    void fn_80010490(S80010468 *, s32, s32);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        fn_80010490((S80010468 *)lbl_8056FC88, arg0, arg1);
    }
}

s32 fn_8000FCC0(s32 arg0) {
    s32 fn_800104A4(S80010468 *, s32);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_800104A4((S80010468 *)lbl_8056FC88, arg0);
    }
    return 0;
}

s32 fn_8000FCE0(void) {
    s32 fn_80010348(Obj803DFC40 *);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_80010348((Obj803DFC40 *)lbl_8056FC88);
    }
    return -1;
}

void fn_8000FCF8(void) {
    void fn_800104B8(Obj803DFC40 *);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        fn_800104B8((Obj803DFC40 *)lbl_8056FC88);
    }
}

void fn_8000FD0C(void) {
    void fn_800104DC(Obj803DFC40 *);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        fn_800104DC((Obj803DFC40 *)lbl_8056FC88);
    }
}

s32 fn_8000FD20(void) {
    s32 fn_80010500(S80010500 *);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_80010500((S80010500 *)lbl_8056FC88);
    }
    return 0;
}

s32 fn_8000FD38(void) {
    s32 fn_8001050C(Obj803DFC40 *);
    extern s32 lbl_8056FC88;

    if (lbl_8056FC88 != 0) {
        return fn_8001050C((Obj803DFC40 *)lbl_8056FC88);
    }
    return 0;
}

typedef struct Vec4_8003EB0CWords { u32 w[sizeof(Vec4_8003EB0C) / 4]; } Vec4_8003EB0CWords; /* Vec4_8003EB0C as words: C++ would copy it member by member */
typedef struct V_fn_8000FD50_arg0_f0 {
    u8 p0[0x24];
    void* f24;
    void* f28;
} V_fn_8000FD50_arg0_f0;
s32 fn_8000FD50(Obj803DFC40 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_803624D8(void *, s32);
    void *fn_8036E988(void *);
    void *fn_8035E538(void *, void *, void *, s32);
    void *fn_803696A4(void *);
    void fn_8001003C(Obj803DFC40 *);
    M2C_UNK fn_8035E06C(s32, s32, s32);
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_80362C34(void *);
    M2C_UNK fn_803699FC(void *, void *);
    M2C_UNK fn_80369E98(s32, s32);
    void fn_8036ECA4(void *, f32, f32);
    void fn_8036ECC4(void *, f32, f32);
    void fn_8036ECE4(void *, f32, f32);
    void fn_8036ED04(void *, f32, f32);
    extern Unk8000F39C lbl_8043B210;
    Vec4_8003EB0C a;
    u32 b[4];
    Vec4_8003EB0C c;
    S80362BB0 *p; S80362BB0_f120 *q; void *v;
    S80362C34 *p3; S80362BB0 *p4;
    VTask *q2;
    Unk8000F39C *cfg;
    if (arg0) {
        *(Vec4_8003EB0CWords *)&a = *(Vec4_8003EB0CWords *)lbl_803B3E58;
        b[0]=0; b[1]=0; b[2]=0; b[3]=0;
        cfg=&lbl_8043B210;
        arg0->f0=0;
        arg0->f4=0;
        arg0->f8=0;
        arg0->fC=0;
        arg0->f10= (void *)(arg3);
        arg0->f14=1;
        v=(void *)fn_8000D760(0x1F4);
        if(v) v=fn_803624D8(v,0x400);
        arg0->f0= (V_fn_8000FD50_arg0_f0 *)((DelObj10 *)((s32)(v)));
        v=(void *)fn_8000D760(0x88);
        if(v) v=fn_8036E988(v);
        arg0->f4= (VTask *)((u32)(v));
        v=(void *)fn_8000D760(0xF8);
        if(v) v=fn_8035E538(v,&a,&b,0);
        arg0->f8= (VTask *)((s32)(v));
        v=(void *)fn_8000D760(0x98);
        if(v) v=fn_803696A4(v);
        arg0->fC=(VTask *)v;
        p=(S80362BB0 *)arg0->f0;
        if(p && (void *)arg0->f4 && (void *)arg0->f8 && v) {
            if(arg1) {
                fn_80362BB0(p);
                fn_8035E06C(((s32)p->f120),-1,0x800);
            } else {
                fn_80362BB0(p);
                fn_8035E06C(((s32)p->f120),-0x801,0);
            }
            p=(S80362BB0 *)arg0->f0;
            fn_80362BB0(p);
            q=p->f120;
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
            arg0->f0->f28=(void *)arg0->f4;
            arg0->f0->f24=(void *)arg0->f8;
            p3=(S80362C34 *)arg0->f0;
            q2=arg0->fC;
            fn_80362C34(p3);
            fn_80369E98(p3->f180,(s32)q2);
            p4=(S80362BB0 *)arg0->f0;
            fn_80362BB0(p4);
            p4->f120->f38=0.5f;
            return 1;
        }
    }
    fn_8001003C(arg0);
    return 0;
}

void fn_8001003C(Obj803DFC40 *arg0) {
DelObj10 *p;
VTask *q;
if(arg0) {
p=(DelObj10 *)arg0->f0;
if(p) {delete p; arg0->f0=0;}
q=arg0->f4;
if(q) {q->v03(); arg0->f4=0;}
q=arg0->f8;
if(q) {q->v03(); arg0->f8=0;}
q=arg0->fC;
if(q) {q->v03(); arg0->fC=0;}
}
}

s32 fn_80010104(Obj803DFC40 *arg0, s32 *input, s32 arg2) {
 s32 fn_80010E2C(s32,s32);
 s32 fn_8000FD50(Obj803DFC40 *arg0, s32 arg1, s32 arg2, s32 arg3);
 void fn_8001026C(Obj803DFC40 *);
 extern Str803B3E68 lbl_803B3E68;
 s32 off;
 u32 i;
 arg0->f0=0;
 arg0->f4=(VTask *)arg2;
 arg0->f8=0;
 arg0->fC=0;
 arg0->f10=0;
 arg0->f14=0;
 arg0->f18=0;
 if(!(arg0->f8=(VTask *)fn_80010E2C(arg2*24,0))) goto fail;
 if(!(arg0->fC_1=fn_80010E2C(256,0))) goto fail;
 for(i=0,off=0;i<(u32)arg2;input=(s32 *)((u8*)input+12),off+=24,i++) {
 if(!fn_8000FD50((Obj803DFC40 *)(((s32)arg0->f8)+off), input[0], input[1], input[2])) goto fail;
 }
 arg0->f0=(V_fn_8000FD50_arg0_f0 *)((DelObj10 *)1);
 fn_8000ECA8(lbl_803B3E68.s0);
 return (s32)arg0;
fail:
 fn_8001026C(arg0);
 fn_8000ED4C(lbl_803B3E68.s26);
 return (s32)arg0;
}

M2C_UNK fn_80010204(Obj803DFC40 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8000ECA8(const void *, ...);
    void fn_8001026C(Obj803DFC40 *);
    extern Str803B3E68 lbl_803B3E68;

    if (arg0 != 0) {
        fn_8001026C(arg0);
        fn_8000ECA8(lbl_803B3E68.s50);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8001026C(Obj803DFC40 *arg0) {
    void fn_8001003C(Obj803DFC40 *);
    void fn_80010E90(s32, s32);
    s32 ofs;
    u32 i;

    if (arg0->f8 != 0) {
        for (i = 0, ofs = 0; i < ((u32)arg0->f4); ofs += 0x18, i++) {
            fn_8001003C((Obj803DFC40 *)(((s32)arg0->f8) + ofs));
        }
        fn_80010E90(((s32)arg0->f8), 0);
        arg0->f8 = 0;
    }
    if (arg0->fC_1 != 0) {
        fn_80010E90(arg0->fC_1, 0);
        arg0->fC_1 = 0;
    }
}

s32 fn_8001030C(Obj803DFC40 *arg0, s32 arg1) {
    extern s32 lbl_805709A0;

    if ((u32) arg1 < ((u32)arg0->f4) && arg0->f0 != 0) {
        lbl_805709A0 = *(s32 *)(((s32)arg0->f8) + arg1 * 0x18);
        arg0->f14 = arg1;
        return 1;
    }
    return 0;
}

s32 fn_80010348(Obj803DFC40 *arg0) {
    return arg0->f14;
}

s32 fn_80010350(Obj803DFC40 *arg0, s32 arg1) {
    typedef struct {
        s32 val;
        u8 pad[0x14];
    } Entry;

    if ((u32) arg1 < ((u32)arg0->f4) && arg0->f0 != 0) {
        return ((Entry *)arg0->f8)[arg1].val;
    }
    return 0;
}

s32 fn_80010380(Obj803DFC40 *arg0) {
    if ((s32) arg0->f0 != 0) {
        return ((s32)arg0->f4);
    }
    return 0;
}

s32 fn_8001039C(S8001039C *arg0) {
    extern Str803B3E68 lbl_803B3E68;

    if (arg0->f10 >= 0x40) {
        fn_8000ED4C(lbl_803B3E68.s73);
    } else {
        arg0->fC[arg0->f10] = arg0->f14;
        arg0->f10 += 1;
        return 1;
    }
    return 0;
}

s32 fn_80010404(S80010404 *arg0) {
    s32 fn_8001030C(Obj803DFC40 *, s32);
    extern Str803B3E68 lbl_803B3E68;

    if (arg0->f10 <= 0) {
        fn_8000ED4C(lbl_803B3E68.s9A);
    } else {
        arg0->f10 -= 1;
        fn_8001030C((Obj803DFC40 *)arg0, arg0->fC[arg0->f10]);
        return 1;
    }
    return 0;
}

typedef struct V_fn_80010468_arg0_f8_arg1_0x18 {
    u8 p0[0x10];
    s32 f10;
} V_fn_80010468_arg0_f8_arg1_0x18;
void fn_80010468(S80010468 *arg0, s32 arg1, s32 arg2) {
    arg0->f8[arg1].f10 = arg2;
}

s32 fn_8001047C(S80010468 *arg0, s32 arg1) {
    return arg0->f8[arg1].f10;
}

typedef struct V_fn_80010490_arg0_f8_arg1_0x18 {
    u8 p0[0x14];
    s32 f14;
} V_fn_80010490_arg0_f8_arg1_0x18;
void fn_80010490(S80010468 *arg0, s32 arg1, s32 arg2) {
    arg0->f8[arg1].f14 = arg2;
}

s32 fn_800104A4(S80010468 *arg0, s32 arg1) {
    return arg0->f8[arg1].f14;
}

void fn_800104B8(Obj803DFC40 *arg0) {
    s32 fn_8001030C(Obj803DFC40 *, s32);

    if (arg0->f0 != 0 && (s32)arg0->f4 != 0) {
        fn_8001030C(arg0, (s32)((u32)arg0->f4) - 1);
    }
}

void fn_800104DC(Obj803DFC40 *arg0) {
    if (arg0->f0 != 0 && (s32)arg0->f4 != 0) {
        fn_8001030C(arg0, 0);
    }
}

s32 fn_80010500(S80010500 *arg0) {
    return arg0->f4 - 1;
}

s32 fn_8001050C(Obj803DFC40 *arg0) {
    return arg0->f18_s;
}

s32 fn_80010514(const void *arg0);
s32 fn_8001067C(void);
s32 fn_8001067C(void);

void fn_80010684(void);

void fn_800106AC(void);

void fn_800106B0(void);

void fn_800106B4(void);
void fn_800106B4(void);

void fn_800106B8(u32 arg0);

s32 fn_80010730(void);

s32 fn_80010738(const u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 fn_80010738(const u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

M2C_UNK fn_800108A8(const u8 *arg0);
M2C_UNK fn_800108A8(const u8 *arg0);

void fn_800108EC(s32 arg0);

void * fn_80010930(Obj803DFC40 *arg0, s32 arg1);
void * fn_80010930(Obj803DFC40 *arg0, s32 arg1);

void * fn_80010994(void *arg0, s32 arg1);

void fn_800109EC(Obj803DFC40 *arg0);

s32 fn_80010E2C(s32 arg0, s32 arg1);

void fn_80010E90(s32 arg0, s32 arg1);

s32 fn_80017BB0(void);

extern Unk8000F39C lbl_8043B210;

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
extern void *lbl_803DFC40[14];

/* .sbss of this file */
s32 lbl_8056FC88 = 0;  /* the singleton the C wrappers forward to */

extern const u32 lbl_803B3E58[4] = { 0, 0, 0x43480000, 0 };
__declspec(section ".rodata") Str803B3E68 lbl_803B3E68 = {
    "[Gnk]Environment manager initialized.",
    "[Gnk][Err]Environment manager init error.",
    "[Gnk]Environment manager released.",
    "[Gnk][Err]Environment stack over flow.",
    "[Gnk][Err]Environment stack under flow."
};
extern const u8 lbl_803B3F30[272];

} /* extern "C" */
