/* Functions from 0x8007E81C to 0x8007F45C, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj803EAB08.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

/* structs of this unit (struct conversion, hgen) */
/* T8007EF44_p: object behind PushFloatArg8007EF44:list, PushIntArg8007EF44:list, PushIntArg8007EF44:q, fn_8007EF44:p (inferred from its accesses, s51) */
#define T8007EF44_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    void *f8; \
    s32 fC; \
    s32 f10;
typedef struct T8007EF44_p { T8007EF44_p_MEMBERS } T8007EF44_p;
/* T8007EF44_str: object behind PushFloatArg8007EF44:str, PushIntArg8007EF44:str, fn_8007ECAC:node, fn_8007EF44:str (inferred from its accesses, s51) */
#define T8007EF44_str_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0xB0]; \
    f32 fBC; \
    f32 fC0; \
    u8 pC4[0x2C]; \
    u32 fF0; \
    u8 pF4[0x2C]; \
    void *f120; \
    u8 p124[0x2B0]; \
    T8007EF44_str *f3D4;
typedef struct T8007EF44_str { T8007EF44_str_MEMBERS } T8007EF44_str;
/* TPushFloatArg8007EF44_q: object behind PushFloatArg8007EF44:q (inferred from its accesses, s51) */
#define TPushFloatArg8007EF44_q_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    T8007EF44_str *f8; \
    f32 fC; \
    s32 f10;
typedef struct TPushFloatArg8007EF44_q { TPushFloatArg8007EF44_q_MEMBERS } TPushFloatArg8007EF44_q;
/* pointee structs (pointer analysis, s58) */
typedef struct T_8007E81C_0 T_8007E81C_0;
#define T_8007E81C_0_MEMBERS \
    u8 p0[0x42]; \
    u16 f42; \
    u8 p44[0x8]; \
    u8 f4C;
struct T_8007E81C_0 { T_8007E81C_0_MEMBERS };
typedef struct RenderQuad7ECAC { f32 v[4][4]; } RenderQuad7ECAC;
extern const RenderQuad7ECAC lbl_803B85B8;
extern void *lbl_805709A0;
void *fn_803AF448(void *);
void fn_8037D0E8(void *, s32);
s32 fn_803ACD98(s32 *, s32, s32, M2C_UNK);
s32 strlen(s32);

/* ---- types and data of the file's static initialiser (defined at the end; merged from auto/text_8007F3BC.c) ---- */
extern const u32 lbl_803E8CC0[0x14];
extern u32 lbl_803E8D10[0x10];

static inline void PushIntArg8007EF44(void *list, s32 v) {
    T8007EF44_p *q = (T8007EF44_p *)fn_803AF448(list);
    T8007EF44_str *str;
    q->f4 = 0; q->f10 = 0; q->fC = v;
    str = (T8007EF44_str *)q->f8;
    if (str && --str->f8 == 0) fn_8037D0E8(str, 0);
    q->f8 = NULL;
}
static inline void PushFloatArg8007EF44(void *list, f32 v) {
    TPushFloatArg8007EF44_q *q = (TPushFloatArg8007EF44_q *)fn_803AF448(list);
    T8007EF44_str *str;
    q->f4 = 0; q->f10 = 1; q->fC = v;
    str = q->f8;
    if (str && --str->f8 == 0) fn_8037D0E8(str, 0);
    q->f8 = (T8007EF44_str *)NULL;
}

struct ObjBase {
    u8 pad[0x10];
};

struct RenderObj7ECAC : ObjBase {
 virtual void slot0() = 0;
 virtual void slot1() = 0;
 virtual void render(void *,void *,s32,s32,s32) = 0;
};
void fn_8007EBE0(Obj803E8D10 *arg0);
void fn_8001003C(void *);

void *fn_8007E81C(Obj803E8D10 *arg0, void *arg1) {
    void fn_80093C3C(void *, s32, s32);
    void fn_8007E8AC(Obj803E8D10 *);
    void fn_8009518C(void *, void *);
    extern const f32 lbl_80571918;
    extern const f32 lbl_8057191C;
    extern const f32 lbl_80571920;

    fn_80093C3C((void *)arg0, (s32)arg1, 0x11C);
    arg0->f10 = lbl_803E8D10;
    fn_8007E8AC(arg0);
    arg0->f94 = lbl_80571918;
    arg0->f98 = lbl_8057191C;
    arg0->f9C = 0x100;
    arg0->fA0 = 0x100;
    arg0->fA4 = lbl_80571920;
    arg0->fA8 = 0;
    arg0->f0 = 0x5854524D;
    fn_8009518C(arg0, (void *)lbl_803E8CC0);
    return arg0;
}

void fn_8007E8AC(Obj803E8D10 *arg0) {
    arg0->fC4 = 0;
    arg0->fC8 = 0;
}

void *fn_8007E8BC(Obj803E8D10 *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_8007E928(void *, void *);

    if (arg0 != NULL) {
        arg0->f10 = lbl_803E8D10;
        fn_8007E928(arg0, lbl_803E8D10);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_8007E928(void) {
    void fn_8007EBE0(Obj803E8D10 *arg0);
    ((void (*)(void))fn_8007EBE0)();
}

void fn_8007E92C(Obj803E8D10 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    u32 __cvt_fp2unsigned(f32);
    s32 temp_r0;
    s32 var_r30;
    s32 var_r30_2;
    u32 var_r3;
    u32 var_r3_2;

    temp_r0 = (arg0->f4 | 0x8000) & 0xFFFFFF3F;
    arg0->f4 = temp_r0;
    if (arg1 != 0) {
        arg0->f4 = (s32) (temp_r0 | 0x4000);
    } else {
        arg0->f4 = (s32) (temp_r0 & 0xFFFFBFFF);
    }
    var_r30 = 0x1E;
loop_4:
    if (__cvt_fp2unsigned(farg0) > (u32) (1 << var_r30)) {
        var_r3 = 1 << (var_r30 + 1);
    } else {
        var_r30 -= 1;
        if (var_r30 < 0) {
            var_r3 = __cvt_fp2unsigned(farg0);
        } else {
            goto loop_4;
        }
    }
    arg0->f9C = var_r3;
    var_r30_2 = 0x1E;
loop_9:
    if (__cvt_fp2unsigned(farg1) > (u32) (1 << var_r30_2)) {
        var_r3_2 = 1 << (var_r30_2 + 1);
    } else {
        var_r30_2 -= 1;
        if (var_r30_2 < 0) {
            var_r3_2 = __cvt_fp2unsigned(farg1);
        } else {
            goto loop_9;
        }
    }
    arg0->fA0 = var_r3_2;
    arg0->f94 = farg0;
    arg0->f98 = farg1;
}

s32 fn_8007EA30(Obj803E8D10 *arg0) {
    s32 fn_8000FD50(void *, s32, s32, s32);
    void *fn_8000D760(u32);
    void *fn_80370B34(void *, s32, s32, u32, s32, s32, s32);
    void fn_80370ED0(void *, s32);
    void fn_8007EB34(Obj803E8D10 *);
    void *p;

    if (arg0->f4 & 0x80) {
        return 1;
    }
    if (arg0->fA8 != 0) {
        return 0;
    }
    if (fn_8000FD50((u8 *)arg0 + 0xAC, 1, 1, 0) == 0) {
        return 0;
    }
    fn_8007EB34(arg0);
    p = fn_8000D760(0x40);
    if (p != NULL) {
        p = fn_80370B34(p, arg0->f9C, arg0->fA0, 0xF3000002, 0, 0, 1);
    }
    arg0->fC4 = p;
    fn_80370ED0(p, 0);
    p = fn_8000D760(0x40);
    if (p != NULL) {
        p = fn_80370B34(p, arg0->f9C, arg0->fA0, 0xF3000011, 0, 0, 0);
    }
    arg0->fC8 = p;
    arg0->f4 |= 0x80;
    return 1;
}

void fn_8007EB34(Obj803E8D10 *arg0) {
    void fn_8036ECA4(s32, f32, f32);
    void fn_8036ECC4(s32, f32, f32);
    void fn_8036ECE4(s32, f32, f32);
    void fn_8036ED04(s32, f32, f32);
    void fn_8036ED44(s32, f32, f32, f32, f32);
    extern const f32 lbl_80571924;
    extern const f32 lbl_80571928;
    extern const f32 lbl_8057192C;
    extern const f32 lbl_80571930;
    extern const f32 lbl_80571934;

    fn_8036ECA4(arg0->fB0, arg0->f94 * lbl_80571924, arg0->f98 * lbl_80571924);
    fn_8036ECC4(arg0->fB0, lbl_80571928, lbl_80571928);
    fn_8036ECE4(arg0->fB0, arg0->f94 / lbl_8057192C, arg0->f98 / lbl_80571930);
    fn_8036ED04(arg0->fB0, arg0->f94 / lbl_8057192C, arg0->f98 / lbl_80571930);
    fn_8036ED44(arg0->fB0, lbl_80571928, lbl_80571928, lbl_8057192C, lbl_80571934);
}

void fn_8007EBE0(Obj803E8D10 *arg0) {
    Obj803DFE00V *obj;

    if (arg0->f4 & 0x80) {
        fn_8001003C((u8 *)arg0 + 0xAC);
        obj = ((Obj803DFE00V *)arg0->fC4);
        if (obj != NULL) {
            obj->m803ABC68();
            arg0->fC4 = NULL;
        }
        obj = ((Obj803DFE00V *)arg0->fC8);
        if (obj != NULL) {
            obj->m803ABC68();
            arg0->fC8 = NULL;
        }
        arg0->fA8 = 3;
        arg0->f4 = arg0->f4 & 0xFFFF0000;
    }
}
void fn_8007EC78(Obj803E8D10 *arg0) {
    if (((Obj803E8D10 *)arg0)->f4 & 0x4000) {
        ((volatile Obj803E8D10 *)arg0)->f4 &= ~0x40; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
    }
    if (arg0->fA8 != 0) {
        arg0->fA8 -= 1;
    }
}

void fn_8007ECA8(void) {

}

#pragma push
s32 fn_8007ECAC(Obj803E8D10 *arg0) {
 void fn_8000FC28(void);void fn_8000FC40(void);
 void fn_80362980(void*);void fn_8039E28C(void);
 void fn_800B3E2C(void*,s32);void fn_80362BB0(void*);
 void fn_80362408(void*,s32,s32,s32);
 void *fn_80095D1C(s32);void fn_8007F658(void*);void fn_800B6C20(void*);
 f32 rect[4];
 RenderQuad7ECAC quad;
 T8007EF44_str *node,*context,*drawContext;
 u32 flags;
 f32 oldX,oldY;
 if(!(arg0->f4&0x8000)){fn_8007EBE0(arg0);return 0;}
 if(!(arg0->f4&0x80) && !fn_8007EA30(arg0)){fn_8007EBE0(arg0);return 0;}
 if(!(arg0->f4&0x40)){
 fn_8000FC28();
 lbl_805709A0=arg0->fAC;fn_80362980(lbl_805709A0);
 fn_8039E28C();fn_800B3E2C(rect,0);
 quad=lbl_803B85B8;
 quad.v[0][0]=rect[0];quad.v[0][1]=rect[1];
 quad.v[1][0]=rect[0];quad.v[1][1]=rect[3];
 quad.v[2][0]=rect[2];quad.v[2][1]=rect[1];
 quad.v[3][0]=rect[2];quad.v[3][1]=rect[3];
 context=(T8007EF44_str *)lbl_805709A0;fn_80362BB0(context);
 ((T_8007E81C_0 *)context->f120)->f42=0;
 fn_80362408(&quad,4,4,1);
 if(!(arg0->f4&0x2000)){
 node=(T8007EF44_str *)fn_80095D1C(0x105);fn_8007F658(node);
 node=(T8007EF44_str *)node->f3D4;
 oldX=node->fBC;oldY=node->fC0;
 node->fBC=arg0->fA4;
 flags=node->fF0|0x80000000;
 node->fF0=flags;
 node->fC0=arg0->fA4;
 node->fF0=flags;
 fn_800B6C20(node);
 node->fBC=oldX;
 node->fF0|=0x80000000;
 node->fC0=oldY;
 node->fF0|=0x80000000;
 }
 drawContext=(T8007EF44_str *)lbl_805709A0;fn_80362BB0(drawContext);
 ((T_8007E81C_0 *)drawContext->f120)->f4C=4;
 drawContext=(T8007EF44_str *)lbl_805709A0;fn_80362BB0(drawContext);
 ((T_8007E81C_0 *)drawContext->f120)->f42=0xFFFF;
 fn_80362408(&quad,4,4,1);
 drawContext=(T8007EF44_str *)lbl_805709A0;fn_80362BB0(drawContext);
 ((T_8007E81C_0 *)drawContext->f120)->f4C=3;
 ((RenderObj7ECAC *)arg0->fAC)->render(arg0->fC4,arg0->fC8,1,0,1);
 fn_8000FC40();arg0->f4|=0x40;
 }
 return ((s32)arg0->fC4);
}
#pragma pop

void fn_8007EF44(Obj803E8D10 *arg0, void *arg1, s8 *arg2) {
u8 *p;
T8007EF44_str *str;
s32 len;
p=(u8 *)fn_803AF448(arg1);
((T8007EF44_p *)p)->f4=1; ((T8007EF44_p *)p)->f10=2;
str=(T8007EF44_str *)((T8007EF44_p *)p)->f8;
if(str && --str->f8==0) fn_8037D0E8(str,0);
if(arg2 && *arg2) {
len=strlen((s32)arg2);
if(!arg2 || len<=0) str=(T8007EF44_str *)NULL;
else str=(T8007EF44_str *)fn_803ACD98((s32*)(p+8),(s32)arg2,len,0);
((T8007EF44_p *)p)->f8=str;
} else ((T8007EF44_p *)p)->f8=NULL;
PushFloatArg8007EF44(p,arg0->f94);
PushFloatArg8007EF44(p,arg0->f98);
PushIntArg8007EF44(p,arg0->f9C);
PushIntArg8007EF44(p,arg0->fA0);
PushFloatArg8007EF44(p,arg0->fA4);
PushIntArg8007EF44(p,arg0->f4&0xFF00);
}

void fn_8007F1E4(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_8007F210(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_8007F23C(Obj803E8D10 *arg0) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
    } Word;
    typedef struct { s32 hi; s32 lo; } Pair;
    u64 fn_803AD394(Word *);
    u64 fn_803AD5E0(Pair *, s32);
    u64 fn_803AD7F8(Word *);
    void fn_8009429C(void *, s32 *);
    Pair src;
    Word x;
    Word t0;
    Word t1;
    Word t2;
    Word t3;
    Word t4;
    Word t5;
    Word t6;
    Word t7;
    Word t8;
    Word t9;
    Word t10;
    Word t11;
    s32 sp8;
    Pair *p;

    fn_8007E928();
    fn_8007E8AC(arg0);
    p = ((Pair *)arg0->f38);
    src.hi = p->hi;
    src.lo = p->lo;
    t0.v = fn_803AD5E0(&src, 0);
    x = t0;
    t1.v = fn_803AD394(&x);
    arg0->f94 = *(f32 *)&t1.i.lo;
    t2.v = fn_803AD7F8(&x);
    x = t2;
    t3.v = fn_803AD394(&x);
    arg0->f98 = *(f32 *)&t3.i.lo;
    t4.v = fn_803AD7F8(&x);
    x = t4;
    t5.v = fn_803AD394(&x);
    arg0->f9C = t5.i.lo;
    t6.v = fn_803AD7F8(&x);
    x = t6;
    t7.v = fn_803AD394(&x);
    arg0->fA0 = t7.i.lo;
    t8.v = fn_803AD7F8(&x);
    x = t8;
    t9.v = fn_803AD394(&x);
    arg0->fA4 = *(f32 *)&t9.i.lo;
    t10.v = fn_803AD7F8(&x);
    x = t10;
    t11.v = fn_803AD394(&x);
    arg0->f4 |= (u16)t11.i.lo;
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

/* ---- the file's data and static initialiser (merged from auto/text_8007F3BC.c) ---- */
typedef struct { u32 a, b, c; } Ptmf_8007F3BC;
typedef struct { u32 id; u32 name; Ptmf_8007F3BC fn; } Ent_8007F3BC;
extern char lbl_8056F140[];
extern char lbl_8056F148[];
extern char lbl_8056F150[];
extern char lbl_8056F158[];
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
extern void fn_80093DC0();
__declspec(section ".data") const u32 lbl_803E8CC0[0x14] = { 0x1, (u32)&lbl_8056F140, 0x0, 0x0, 0x0, 0x2, (u32)&lbl_8056F148, 0x0, 0x0, 0x0, 0x3, (u32)&lbl_8056F150, 0x0, 0x0, 0x0, 0x0, (u32)&lbl_8056F158, 0x0, 0x0, 0x0 };
u32 lbl_803E8D10[0x10] = { 0x0, 0x0, (u32)fn_8007E8BC, (u32)fn_80093E54, (u32)fn_803ABC64, (u32)fn_8007EC78, (u32)fn_803ABC6C, (u32)fn_8007ECA8, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_8007EF44, (u32)fn_80093DC0 };
static Ptmf_8007F3BC lbl_803E8D50 = { 0x0, 0xFFFFFFFF, (u32)fn_8007F1E4 };
static Ptmf_8007F3BC lbl_803E8D5C = { 0x0, 0xFFFFFFFF, (u32)fn_8007F210 };
static Ptmf_8007F3BC lbl_803E8D68 = { 0x0, 0xFFFFFFFF, (u32)fn_8007F23C };
extern const Pmf lbl_803C9750;
void fn_8007F3BC(void) {
    *(Pmf *)&((Ent_8007F3BC *)lbl_803E8CC0)[0].fn = *(Pmf *)&lbl_803E8D50;
    *(Pmf *)&((Ent_8007F3BC *)lbl_803E8CC0)[1].fn = *(Pmf *)&lbl_803E8D5C;
    *(Pmf *)&((Ent_8007F3BC *)lbl_803E8CC0)[2].fn = *(Pmf *)&lbl_803E8D68;
    *(Pmf *)&((Ent_8007F3BC *)lbl_803E8CC0)[3].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30B8)(void) = fn_8007F3BC;
#pragma force_active reset

/* the file's .sdata2 constants, as the game has them (folded from the data-only pool unit); defined after the code, which reads them as extern constants */
extern const f32 lbl_80571918 = 256.0f;
extern const f32 lbl_8057191C = 192.0f;
extern const f32 lbl_80571920 = 1.0f;
extern const f32 lbl_80571924 = 0.5f;
extern const f32 lbl_80571928 = 0.0f;
extern const f32 lbl_8057192C = 640.0f;
extern const f32 lbl_80571930 = 480.0f;
extern const f32 lbl_80571934 = 448.0f;

extern const RenderQuad7ECAC lbl_803B85B8 = { { 0.0f, 0.0f, 0.0f, -1.70141183e+38f, 0.0f, 0.0f, 0.0f, -1.70141183e+38f, 0.0f, 0.0f, 0.0f, -1.70141183e+38f, 0.0f, 0.0f, 0.0f, -1.70141183e+38f } };

#pragma explicit_zero_data on
char lbl_8056F140[6] = "start";
char lbl_8056F148[5] = "stop";
char lbl_8056F150[5] = "load";
char lbl_8056F158[8] = "\0\0\0\0\0\0\0";

} /* extern "C" */
