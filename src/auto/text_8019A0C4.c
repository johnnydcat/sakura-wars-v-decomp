/* Functions from 0x8019A0C4 to 0x8019A698, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80406178.h"
#include "cls/Obj80405DF0.h"
#include "cls/Obj80406F80.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_8019A0C4: first parameter of Actor_SetPosFrom, Actor_SetRotFrom */
#define S_Actor_SetPosFrom_8019A0C4_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_8019A0C4 { S_Actor_SetPosFrom_8019A0C4_MEMBERS } S_Actor_SetPosFrom_8019A0C4;

void *fn_8000D760(s32);

extern void *lbl_8056FF88;

void fn_8019AA40(void *, s32);
s32 fn_8019A894(void *);
s32 fn_801B3688(const void *, s32);

M2C_UNK fn_803ABC60();
void fn_801BFC14(s32);

M2C_UNK fn_801BE2D0();

static inline BOOL Actor_fn_801C113C_Is0(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 0;
}

#pragma cplusplus on
#include "cpp/Obj80406E20.hpp"

extern "C" { static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } }

extern "C" M2C_UNK fn_801C19FC(s32);

struct ObjBase {
    u8 pad[0x10];
};

struct DelObj : ObjBase {
    virtual ~DelObj();
};

struct UpdateObj {
    virtual void v00();
    virtual void v01();
    virtual void v02(s32 arg);
};
#pragma cplusplus reset

void fn_801BE33C();

M2C_UNK fn_8000D810(void *);

static void fn_80197728(Obj80405DF0 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

void fn_8019A0C4(Obj80405D80 *arg0) {
    M2C_UNK fn_801C123C(void *);
    M2C_UNK fn_801BE2D0();

    fn_801C123C(arg0->f4C);
    fn_801BE2D0(arg0);
}

#pragma cplusplus on

extern "C" void fn_801B8538(s32);
extern "C" void fn_801B7C8C(s32);
extern "C" void fn_8019A0FC(void *arg0) {
    fn_801C19FC(((s32)((Obj80405D80 *)arg0)->f4C));
    ((Obj80406E20V *)((Obj80405D80 *)arg0)->f4C)->m8019A3D0(0x22);
    ((Obj80406E20V *)((Obj80405D80 *)arg0)->f4C)->m801BF250();
    fn_801B8538(((s32)((Obj80405D80 *)arg0)->f4C));
    ((Obj80406E20V *)((Obj80405D80 *)arg0)->f4C)->m801B7410();
    fn_801B7C8C(((s32)((Obj80405D80 *)arg0)->f4C));
}
#pragma cplusplus reset

void fn_8019A17C(Obj80405D80 *arg0) {
    M2C_UNK fn_803ABC60();
    s32 fn_801B3688();
    void fn_801BFC14(s32);
    s32 fn_801C113C();
    s32 var_r0;
    void *temp_r4;
    s32 temp;

    fn_803ABC60();
    if (!((s32)arg0->f48 & 3) && fn_801B3688((s32)arg0->f4C, 0x15) != 0) {
        temp = fn_801C113C((s32)arg0->f4C) == 1;
        if (temp == 0) {
            temp_r4 = arg0->f4C;
            if (M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x1A8), s32 *, 0x48) == 0) {
                var_r0 = 1;
            } else {
                var_r0 = M2C_FIELD(temp_r4, s32 *, 0xB0) & 0x80000000;
            }
            if (var_r0 == 0) {
                return;
            }
        }
        fn_801BFC14((s32)arg0->f4C);
    }
}

void fn_8019A214(void *arg0) {
 fn_801BE33C(arg0);
 if (arg0) return;
}

void fn_8019A240(s32 arg0) {
    M2C_UNK fn_800FA2E8(s32);
    fn_800FA2E8(arg0 - 0x34);
}

extern void fn_800F0240();
M2C_UNK fn_8019A2F0(Obj80405DD8 *arg0, s32 arg1);
void fn_8019A3D0(void *arg0, s32 arg1);
void fn_8019A5D8(Obj80405DF0 *arg0);
void fn_8019A674(Obj80405DF0 *arg0);
void fn_8019A698(void *arg0);
void fn_8019A9DC(void *arg0, s32 arg1);
M2C_UNK fn_8019AAC0(s32 arg0, s32 arg1);
void fn_8019AB28(s32 arg0, s32 arg1);
void fn_8019AB30(s32 arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80405DD8[6] = {
    0, 0, &fn_8019A2F0, &fn_8019A3D0,
    &fn_800F0240, 0
};  /* 0x80405DD8 size 0x18 */
void *lbl_80405DF0[20] = {
    0, 0, &fn_8019AAC0, &fn_803ABC60,
    &fn_803ABC64, &fn_8019A674, &fn_803ABC6C, &fn_8019A698,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8019A5D8, 0, 0,
    &fn_8019AB28, &fn_8019A3D0, &fn_8019AB30, &fn_8019A9DC
};  /* 0x80405DF0 size 0x50 */

M2C_UNK fn_8019A248(s32 arg0, s32 arg1) {
    void *fn_8019F090(void *);
    
    extern struct UpdateObj *lbl_8056FF60;
    void *var_r3;
    void *temp_r0;

    fn_8019F090((void *) arg0);
    ((Obj80405DD8 *)arg0)->f0 = lbl_80405DD8;
    ((Obj80405DD8 *)arg0)->f4 = (void *)arg1;
    ((Obj80405DD8 *)arg0)->f8 = 0;
    if (arg1 == 0) {
        ((Obj80405DD8 *)arg0)->fC = NULL;
        ((Obj80405DD8 *)arg0)->f10 = (void *)0;
        lbl_8056FF60 = (struct UpdateObj *) arg0;
    } else {
        var_r3 = M2C_FIELD(arg1, void **, 8);
        if (var_r3 == NULL) {
            M2C_FIELD(arg1, s32 *, 8) = arg0;
            ((Obj80405DD8 *)arg0)->fC = NULL;
        } else {
            while ((temp_r0 = M2C_FIELD(var_r3, void **, 0x10)) != NULL) {
                var_r3 = temp_r0;
            }
            ((Obj80405DD8 *)arg0)->fC = var_r3;
            M2C_FIELD(var_r3, s32 *, 0x10) = arg0;
        }
        ((Obj80405DD8 *)arg0)->f10 = (void *)0;
    }
    return arg0;
}

M2C_UNK fn_8019A2F0(Obj80405DD8 *arg0, s32 arg1) {
    void *fn_8019F0FC(void *, s32);
    M2C_UNK fn_8000D810(void *);
    extern struct UpdateObj *lbl_8056FF60;

    if (arg0 != NULL) {
        if (arg0->f4 == NULL) {
            lbl_8056FF60 = NULL;
        }
        if (arg0->f10 != NULL) {
            M2C_FIELD(arg0->f10, void **, 0xC) = arg0->fC;
        }
        if (arg0->fC != NULL) {
            M2C_FIELD(arg0->fC, void **, 0x10) = arg0->f10;
        } else if (arg0->f4 != NULL) {
            M2C_FIELD(arg0->f4, void **, 8) = arg0->f10;
        }
        fn_8019F0FC(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma cplusplus on
extern "C" UpdateObj *fn_8019A3A0(void *arg0, UpdateObj *arg1) {
    UpdateObj *next;

    next = M2C_FIELD(arg1, UpdateObj **, 8);
    if (next == NULL) {
        next = M2C_FIELD(arg1, UpdateObj **, 0x10);
        while (next == NULL) {
            arg1 = M2C_FIELD(arg1, UpdateObj **, 4);
            if (arg1 == NULL) {
                break;
            }
            next = M2C_FIELD(arg1, UpdateObj **, 0x10);
        }
    }
    return next;
}
extern UpdateObj *lbl_8056FF60;
extern "C" void fn_8019A3D0(void *arg0, s32 arg1) {
    UpdateObj *obj;

    for (obj = lbl_8056FF60; obj != NULL; obj = fn_8019A3A0(arg0, obj)) {
        obj->v02(arg1);
    }
}

extern "C" void *fn_8019A444(Obj80405DF0 *arg0, void *arg1, void *arg2) {
 M2C_UNK fn_800177E8(void *, s32);
 M2C_UNK fn_8019A248(s32,s32);

 void fn_8037204C(s32 *,s32 *,s32);
 void *fn_8000D760(s32);
 void *fn_80370B34(void *,s32,s32,u32,s32,s32,s32);
 void fn_8001BA78(void *);
 void *fn_8000FBB0(s32);
 void *fn_800BDDF8(void *,void *);
 M2C_UNK fn_8000ECA8(const char *,...);
 M2C_UNK fn_8000ED4C(char *,...);
 
 extern const char lbl_803C24F0[];
 
 s32 spC,sp8;
 void *p;
 void *q;
 fn_800177E8(arg0,(s32)arg1);
 fn_8019A248((s32)arg0+0x34,(s32)arg2);
 arg0->f10=lbl_80405DF0;
 arg0->f34=&lbl_80405DF0[14];
 arg0->f0=0x4E434553;
 arg0->f4C=0;
 arg0->f50=0;
 arg0->f64=0;
 arg0->f48=1;
 arg0->f68=0.2f;
 M2C_FIELD(arg0,f32*,0x60)=0.5f;
 arg0->f54=0.0f;
 arg0->f58=0.0f;
 arg0->f5C=0.0f;
 arg0->f6C=0;
 arg0->f70=0;
 arg0->f74=0;
 arg0->f78=0;
 arg0->f7C=0;
 fn_8019AA40(arg0,1);
 fn_8019A894(arg0);
 fn_8037204C(&spC,&sp8,0x11);
 p=fn_8000D760(0x40);
 if(p) p=fn_80370B34(p,spC,sp8,0xF3000011,0,0,0);
 arg0->f50 = (s32)p;
 if(p) {
 fn_8001BA78(p);
 q=fn_8000D760(0x58);
 if(q) q=fn_800BDDF8(q,fn_8000FBB0(1));
 arg0->f64 = (s32)q;
 if(q) {
 arg0->f4|=0x20000000;
 fn_8000ECA8(lbl_803C24F0);
 return arg0;
 }
 }
 fn_8000ED4C((char *)lbl_803C24F0+0x1C);
 arg0->f4|=0x40000000;
 return arg0;
}

extern "C" void fn_8019A814(void *);

extern "C" void fn_8019A5D8(Obj80405DF0 *arg0) {
    DelObj *owned;
    Obj80406E20V *child;

    owned = (DelObj *)arg0->f64;
    if (owned != NULL) {
        delete owned;
        arg0->f64 = (s32)NULL;
    }
    child = (Obj80406E20V *)arg0->f50;
    if (child != NULL) {
        child->m803ABC68();
        arg0->f50 = (s32)NULL;
    }
    fn_8019A814(arg0);
    fn_8019AA40(arg0, 0);
    arg0->f18 |= 0x80000000;
}
#pragma cplusplus reset

void fn_8019A674(Obj80405DF0 *arg0) {
    M2C_UNK fn_800BDFE0(s32);

    if (arg0->f4 & 0x40000000) {
        return;
    }
    if (!(arg0->f48 & 4)) {
        return;
    }
    fn_800BDFE0(arg0->f64);
}

void * fn_8019F090(void *arg0);

void * fn_8019F0FC(void *arg0, s32 arg1);

const s32 lbl_803C24D0[2][4] = { { 1, 1, 1, 1 }, { 1, 1, 1, 1 } }; /* used by text_8019A698 */

const char lbl_803C24F0[80] = 
    "[SLG][EnvCtrl] Initialized.\0"
    "[Error][SLG][EnvCtrl] Fail in initialization.\0\0\0\0\0\0";

struct UpdateObj *lbl_8056FF60 = 0;
