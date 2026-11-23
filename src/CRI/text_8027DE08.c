/* Functions from 0x8027DE08 to 0x8027E928, a part of text_8027DE08.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sfd.h"
#include "cri/sj.h"
#include "cls/S8026E948.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8027DE08: first parameter of criProcess8026E334 */
/* S8027E3D0: first parameter of fn_8027E3D0 */
#define S8027E3D0_MEMBERS \
    u8 p0[0x54]; \
    s32 f54;
typedef struct S8027E3D0 { S8027E3D0_MEMBERS } S8027E3D0;
/* S8027E758: first parameter of fn_8027E758 */
#define S8027E758_MEMBERS \
    u8 p0[0xD3C]; \
    s32 fD3C; \
    s32 fD40;
typedef struct S8027E758 { S8027E758_MEMBERS } S8027E758;
/* S8027E8C8: first parameter of fn_8027E8C8 */
#define S8027E8C8_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10;
typedef struct S8027E8C8 { S8027E8C8_MEMBERS } S8027E8C8;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8027E224_temp_r3 T_fn_8027E224_temp_r3;
typedef struct T_fn_8027E31C_temp_r31 T_fn_8027E31C_temp_r31;
#define T_fn_8027E224_temp_r3_MEMBERS \
    u8 p0[0x20]; \
    s32 f20; \
    u8 p24[0x13E4]; \
    s32 f1408;
struct T_fn_8027E224_temp_r3 { T_fn_8027E224_temp_r3_MEMBERS };
#define T_fn_8027E31C_temp_r31_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    u8 p10[0x8]; \
    s32 f18; \
    u8 p1C[0x24]; \
    s32 f40; \
    u8 p44[0x85C]; \
    s32 f8A0; \
    s32 f8A4; \
    s32 f8A8; \
    u8 p8AC[0x224]; \
    s32 fAD0; \
    s32 fAD4; \
    s32 fAD8; \
    u8 pADC[0x230]; \
    s32 fD0C; \
    s32 fD10; \
    s32 fD14; \
    u8 pD18[0x90]; \
    s32 fDA8; \
    s32 fDAC; \
    s32 fDB0; \
    s32 fDB4; \
    u8 pDB8[0xC]; \
    s32 fDC4; \
    s32 fDC8; \
    s32 fDCC; \
    s32 fDD0; \
    s32 fDD4;
struct T_fn_8027E31C_temp_r31 { T_fn_8027E31C_temp_r31_MEMBERS };

s32 SFLIB_SetErr();

s32 fn_8027E748(SFD_OBJ *, s32);

typedef struct CriInfo64 { u32 words[16]; } CriInfo64;

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
struct SJ_OBJ *obj;
if(type==5) {
obj=*slot;
if(obj) {
SJ_Destroy(obj);
*slot=0;
}
}
}

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

s32 fn_802865DC(s32, s32, s32);

s32 fn_80270BDC(s32 arg0);

s32 fn_80272868(void *arg0);

s32 SFLIB_CheckHn(void *arg0);

void fn_8027DE08(SFD_OBJ *arg0) {
    M2C_UNK fn_8027DE48();
    void fn_8027E224(SFD_OBJ *);
    if ((s32) ((s32)arg0->x2670) != 0) {
        fn_8027DE48();
        fn_8027E224(arg0);
    }
}

s32 fn_8027DE48(SFD_OBJ *arg0);

s32 fn_8027DE48(SFD_OBJ *arg0) {
    s32 fn_80280CF4(s32, s32);
    s32 fn_8027E748(SFD_OBJ *, s32);
    s32 fn_80272868(void *);
    s32 fn_802865DC(s32, s32, s32);
    void fn_8027E31C(S8026E948 *);
    T_fn_8027E31C_temp_r31 *p;
    s32 flag29, flag28, cond, active;
    s32 v, w;
    s32 rate, max;

    p = (T_fn_8027E31C_temp_r31 *)arg0->x2670;
    if (p->f0 != 0) return;
    if (fn_80280CF4((s32) arg0, 3) != 0 && fn_8027E748((SFD_OBJ *)((s32) arg0), 6) == 1) {
        flag29 = 1;
        if (p->fD0C == 0) {
            cond = 1;
        } else {
            cond = 0;
        }
    } else {
        flag29 = 0;
        cond = 0;
    }
    if (cond != 0) return;
    if (fn_80280CF4((s32) arg0, 2) != 0 && fn_8027E748((SFD_OBJ *)((s32) arg0), 5) == 1) {
        flag28 = 1;
        if (p->fAD0 == 0) {
            cond = 1;
        } else {
            cond = 0;
        }
    } else {
        flag28 = 0;
        cond = 0;
    }
    if (cond != 0) return;
    active = fn_80280CF4((s32) arg0, 1) != 0;
    if (active) {
        p->f8A0 = 1;
        if (p->fC != 0 && p->f18 > 0) {
            rate = p->fDC4;
            max = p->f40;
            if (rate > 0 && max > 0) {
                v = fn_802865DC(rate, 1000, max);
            } else {
                v = p->f18;
            }
        } else if (p->fC != 0 && fn_80272868(arg0) < 0x6C) {
            v = (p->f8A4 * 0x800) / 2018;
        } else {
            v = p->f8A4;
        }
        w = p->f8A8;
    } else if (flag28) {
        v = p->fAD4;
        w = p->fAD8;
    } else if (flag29) {
        v = p->fD10;
        w = p->fD14;
    } else {
        return;
    }
    p->f4 = v;
    p->f8 = w;
    p->f0 = 1;
    fn_8027E31C(((void *)arg0));
    return;
}

s32 fn_8027E03C(S8026E948 *arg0, s32 arg1) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 SFLIB_CheckHn();
    void fn_8027E31C(S8026E948 *);
    T_fn_8027E31C_temp_r31 *p;

    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF000159);
    }
    p = (T_fn_8027E31C_temp_r31 *)(arg0->f2670);
    if (p == NULL) {
        return 0;
    }
    p->fDC4 = arg1;
    fn_8027E31C(arg0);
    return 0;
}

s32 fn_8027E0B4(S8026E948 *arg0, s32 arg1, s32 arg2) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 SFLIB_CheckHn();
    void fn_8027E31C(S8026E948 *);
    T_fn_8027E31C_temp_r31 *p;

    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF00015A);
    }
    p = (T_fn_8027E31C_temp_r31 *)(arg0->f2670);
    if (p == NULL) {
        return 0;
    }
    p->fDC8 = arg1;
    p->fDCC = arg2;
    fn_8027E31C(arg0);
    return 0;
}

s32 fn_8027E13C(S8026E948 *arg0, s32 arg1) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 SFLIB_CheckHn();
    void fn_8027E31C(S8026E948 *);
    T_fn_8027E31C_temp_r31 *p;

    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF00015B);
    }
    p = (T_fn_8027E31C_temp_r31 *)(arg0->f2670);
    if (p == NULL) {
        return 0;
    }
    p->fDD0 = arg1;
    fn_8027E31C(arg0);
    return 0;
}

s32 fn_8027E1B4(S8026E948 *arg0, s32 arg1) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 SFLIB_CheckHn();
    SFD_OBJ *p;

    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF00015C);
    }
    p = (SFD_OBJ *)(arg0->f2670);
    if (p == NULL) {
        return 0;
    }
    p->trec[0].valid = arg1;
    return 0;
}

#pragma push
#pragma optimization_level 1 /* kept (removing it changes the object): per-function optimisation level; no C form reproduces it */
void fn_8027E224(SFD_OBJ *arg0);
#pragma global_optimizer off

void fn_8027E224(SFD_OBJ *arg0) {
    s32 fn_80270BDC(s32);
    void fn_8027E31C(S8026E948 *);
    s32 cl;
    S8026E948 *self;
    T_fn_8027E31C_temp_r31 *temp_r30;
    s32 *temp_r29;
    s32 temp_r3;
    s32 temp_r4;
    s32 var_r5;
    s32 var_r6;
    s32 temp_r0;

    self = (S8026E948 *)(arg0);
    temp_r29 = &arg0->x2674;
    temp_r30 = (T_fn_8027E31C_temp_r31 *)(((u8 *)arg0->x2670));
    temp_r3 = fn_80270BDC((s32) arg0);
    if (temp_r3 == 0) {
        var_r5 = 0;
        if (temp_r30->fDAC <= 0) {
            if (temp_r29[1] == -3) {
                var_r6 = 0;
            } else {
                var_r6 = temp_r30->fDD4;
            }
            if (var_r6 >= 0) {
                temp_r3 = self->f1FEC;
                temp_r4 = (s32) self + 0x1FD8;
                temp_r3 = temp_r3 * 0x74;
                temp_r3 = (s32) self + temp_r3;
                temp_r3 = ((T_fn_8027E224_temp_r3 *)temp_r3)->f1408;
                temp_r3 = temp_r3 * 0x44;
                temp_r3 = temp_r4 + temp_r3;
                temp_r3 = ((T_fn_8027E224_temp_r3 *)temp_r3)->f20;
                cl = temp_r3 >= 0 ? temp_r3 : -1;
                if (-1 != cl) {
                    temp_r30->fDAC = var_r6 + cl;
                    var_r5 = 1;
                }
            }
        }
        if (temp_r30->fDB0 <= 0) {
            temp_r0 = self->fE50;
            if (temp_r0 > 0) {
                temp_r30->fDB0 = temp_r0;
                var_r5 = 1;
                temp_r30->fDB4 = self->fE54;
            }
        }
        if (var_r5 != 0) {
            fn_8027E31C(self);
        }
    }
}
#pragma pop
void fn_8027E31C(S8026E948 *arg0);

void fn_8027E31C(S8026E948 *arg0) {
    s32 fn_802865DC(s32, s32, s32);
    T_fn_8027E31C_temp_r31 *temp_r31;
    s32 temp_r0;
    s32 var_r3;
    s32 var_r5;
    s32 temp_r4;

    temp_r31 = ((void *)arg0->f2670);
    temp_r0 = temp_r31->fDD0;
    if (temp_r0 > 0) {
        temp_r31->fDA8 = temp_r0;
        return;
    }
    var_r3 = temp_r31->fDC4;
    var_r5 = temp_r31->fDC8;
    temp_r4 = temp_r31->fDCC;
    if (var_r3 > 0 && var_r5 > 0) {
        temp_r31->fDA8 = fn_802865DC(var_r3, temp_r4, var_r5);
        return;
    }
    temp_r0 = temp_r31->f4;
    if (temp_r0 > 0) {
        temp_r31->fDA8 = temp_r0;
        return;
    }
    if (var_r3 <= 0) {
        var_r3 = temp_r31->fDAC;
    }
    if (var_r5 <= 0) {
        var_r5 = temp_r31->fDB0;
        temp_r4 = temp_r31->fDB4;
    }
    if (var_r3 > 0 && var_r5 > 0) {
        temp_r31->fDA8 = fn_802865DC(var_r3, temp_r4, var_r5);
        return;
    }
    temp_r31->fDA8 = temp_r0;
}

s32 fn_8027E3D0(S8027E3D0 *arg0) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 SFLIB_CheckHn();

    if (SFLIB_CheckHn() != 0) {
        SFLIB_SetErr(0, 0xFF000111);
    }
    return arg0->f54;
}

s32 SFD_SetCond(SFD_OBJ *arg0,s32 arg1,s32 arg2) {
 extern SFLIB_WORK lbl_80477270;
 s32 fn_80280CF4(s32,s32);
 SFD_OBJ *obj; s32 i; s32 *p; s32 offset; s32 ok;
 if(!arg0) {
 offset=arg1*4; i=0; p=(s32*)(lbl_80477270.hn);
 do { obj=(SFD_OBJ *)*p;
 if(SFLIB_CheckHn(obj)==0) { if(arg1==6 && arg2==1 && fn_80280CF4((s32)obj,3)==0) ok=0; else if(arg1==5 && arg2==1 && fn_80280CF4((s32)obj,2)==0) ok=0; else ok=1; if(ok) obj->cond[offset >> 2]=arg2; }
 i++; p++;
 } while(i<8);
 *(s32 *)((u8 *)lbl_80477270.cond + offset)=arg2;
 } else {
 if(SFLIB_CheckHn((void*)arg0)!=0) return SFLIB_SetErr(0,0xFF000112);
 if(arg1==6 && arg2==1 && fn_80280CF4((s32)arg0,3)==0) ok=0; else if(arg1==5 && arg2==1 && fn_80280CF4((s32)arg0,2)==0) ok=0; else ok=1; if(ok) arg0->cond[arg1]=arg2;
 if(arg1==6 && arg2==1 && fn_80280CF4((s32)arg0,3)==0) ok=0; else if(arg1==5 && arg2==1 && fn_80280CF4((s32)arg0,2)==0) ok=0; else ok=1; if(ok) arg0->cond_def[arg1]=arg2;
 }
 return 0;
}

void SFSET_SetCond(SFD_OBJ *arg0, s32 arg1, s32 arg2) {
    s32 fn_80280CF4(s32, s32);
    s32 var_r0;

    if (arg1 == 6 && arg2 == 1 && fn_80280CF4(((s32)arg0), 3) == 0) {
        var_r0 = 0;
    } else if (arg1 == 5 && arg2 == 1 && fn_80280CF4(((s32)arg0), 2) == 0) {
        var_r0 = 0;
    } else {
        var_r0 = 1;
    }
    if (var_r0 != 0) {
        arg0->cond[arg1] = arg2;
    }
}

s32 SFD_GetCond(SFD_OBJ *arg0, s32 arg1, s32 *arg2) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 SFLIB_CheckHn();
    extern SFLIB_WORK lbl_80477270;

    if (arg0 == 0) {
        *arg2 = lbl_80477270.cond[arg1];
    } else {
        if (SFLIB_CheckHn() != 0) {
            return SFLIB_SetErr(0, 0xFF000113);
        }
        *arg2 = arg0->cond[arg1];
    }
    return 0;
}

s32 fn_8027E748(SFD_OBJ *arg0, s32 arg1) {
    return arg0->cond[arg1];
}

void fn_8027E758(S8027E758 *arg0, s32 arg1, s32 arg2) {
    arg0->fD40 = arg2;
    arg0->fD3C = arg1;
}

s32 fn_8027E764(void *arg0, CriInfo64 *arg1) {
 s32 SFLIB_SetErr(s32,s32);
 if(SFLIB_CheckHn(arg0)!=0) return SFLIB_SetErr(0,0xFF000114);
 *arg1 = *(CriInfo64 *)((u8 *)arg0+0x91C);
 return 0;
}

typedef struct T8027E83C_a_elem {
    s32 *f0;
    u8 p4[0x40];
} T8027E83C_a_elem;
typedef struct T8027E83C_a {
    u8 p0[0x1FE0];
    T8027E83C_a_elem f1FE0[1];
} T8027E83C_a;
s32 fn_8027E83C(T8027E83C_a *arg0, s32 arg1, s32 *arg2) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 SFLIB_CheckHn();
    s32 *temp_r3;

    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF000117);
    }
    temp_r3 = arg0->f1FE0[arg1].f0;
    if (temp_r3 == NULL) {
        *arg2 = 0;
    } else {
        *arg2 = *temp_r3;
    }
    return 0;
}

void fn_8027E8C8(S8027E8C8 *arg0, s32 arg1) {
    arg0->f0 = 0;
    arg0->f4 = 0;
    arg0->f8 = arg1;
    if ((arg1 % 10) == 0) {
        arg0->fC = arg1 / 10;
        arg0->f10 = 0x64;
    } else {
        arg0->fC = arg1;
        arg0->f10 = 0x3E8;
    }
}

s32 fn_80280CF4(s32 arg0, s32 arg1);

