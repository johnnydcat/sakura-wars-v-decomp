/* Functions from 0x8019A0C4 to 0x8019A698, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80406178.h"
#include "cls/Obj80405DF0.h"
#include "cls/Obj80406F80.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
#include "cls/S801A54EC.h"
struct Pool_lbl_803C24F0 {
    char s0[28];
    char s1C[52];
};
/* pointee structs (pointer analysis, s58) */
typedef struct S801A54EC_f1A8 S801A54EC_f1A8;
typedef struct Obj80405DD8_f10 Obj80405DD8_f10;
typedef struct Obj80405DD8_f4 Obj80405DD8_f4;
typedef struct Obj80405DD8_fC Obj80405DD8_fC;
#define S801A54EC_f1A8_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct S801A54EC_f1A8 { S801A54EC_f1A8_MEMBERS };
#define Obj80405DD8_f10_MEMBERS \
    u8 p0[0xC]; \
    struct Obj80405DD8_fC *fC;
struct Obj80405DD8_f10 { Obj80405DD8_f10_MEMBERS };
#define Obj80405DD8_f4_MEMBERS \
    u8 p0[0x8]; \
    struct Obj80405DD8_f10 *f8;
struct Obj80405DD8_f4 { Obj80405DD8_f4_MEMBERS };
#define Obj80405DD8_fC_MEMBERS \
    u8 p0[0x10]; \
    struct Obj80405DD8_f10 *f10;
struct Obj80405DD8_fC { Obj80405DD8_fC_MEMBERS };

void *fn_8000D760(s32);

extern void *lbl_8056FF88;

void fn_8019AA40(void *, s32);
s32 fn_8019A894(void *);
s32 fn_801B3688(const void *, s32);

M2C_UNK fn_803ABC60();
void fn_801BFC14(s32);

M2C_UNK fn_801BE2D0(void *);

static inline BOOL Actor_fn_801C113C_Is0(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 0;
}


M2C_UNK fn_801C19FC(s32);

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

void fn_801BE33C(s32);

M2C_UNK fn_8000D810(void *);

static void fn_80197728(Obj80405DF0 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

void fn_8019A0C4(Obj80405D80 *arg0) {
    M2C_UNK fn_801C123C(void *);
    M2C_UNK fn_801BE2D0(void *);

    fn_801C123C(arg0->f4C);
    fn_801BE2D0(arg0);
}

void fn_801B8538(s32);
void fn_801B7C8C(s32);
void fn_8019A0FC(Obj80405D80 *arg0) {
    fn_801C19FC(((s32)arg0->f4C));
    ((Obj80406E20V *)arg0->f4C)->m8019A3D0(0x22);
    ((Obj80406E20V *)arg0->f4C)->m801BF250();
    fn_801B8538(((s32)arg0->f4C));
    ((Obj80406E20V *)arg0->f4C)->m801B7410();
    fn_801B7C8C(((s32)arg0->f4C));
}

typedef struct V_fn_8019A17C_temp_r4 {
    u8 p0[0xB0];
    s32 fB0;
    u8 pB4[0xF4];
    S801A54EC_f1A8 *f1A8;
} V_fn_8019A17C_temp_r4;
void fn_8019A17C(Obj80405D80 *arg0) {
    M2C_UNK fn_803ABC60();
    s32 fn_801B3688(const void *, s32);
    void fn_801BFC14(s32);
    s32 fn_801C113C(void *);
    s32 var_r0;
    V_fn_8019A17C_temp_r4 *temp_r4;
    s32 temp;

    fn_803ABC60();
    if (!((s32)arg0->f48 & 3) && fn_801B3688((const void *)arg0->f4C, 0x15) != 0) {
        temp = fn_801C113C(arg0->f4C) == 1;
        if (temp == 0) {
            temp_r4 = (V_fn_8019A17C_temp_r4 *)arg0->f4C;
            if (temp_r4->f1A8->f48 == 0) {
                var_r0 = 1;
            } else {
                var_r0 = temp_r4->fB0 & 0x80000000;
            }
            if (var_r0 == 0) {
                return;
            }
        }
        fn_801BFC14((s32)arg0->f4C);
    }
}

void fn_8019A214(void *arg0) {
 fn_801BE33C((s32)arg0);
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

typedef struct V_fn_8019A248_arg1 {
    u8 p0[0x8];
    s32 f8;
} V_fn_8019A248_arg1;
typedef struct V_fn_8019A248_var_r3 {
    u8 p0[0x10];
    union { V_fn_8019A248_var_r3 *f10; s32 f10_1; };
} V_fn_8019A248_var_r3;
M2C_UNK fn_8019A248(s32 arg0,V_fn_8019A248_arg1 *arg1) {
    void *fn_8019F090(void *);
    
    extern struct UpdateObj *lbl_8056FF60;
    V_fn_8019A248_var_r3 *var_r3;
    V_fn_8019A248_var_r3 *temp_r0;
    Obj80405DD8 *obj = (Obj80405DD8 *)arg0;

    fn_8019F090((void *) arg0);
    obj->f0 = lbl_80405DD8;
    obj->f4 = (void *)arg1;
    obj->f8 = 0;
    if (arg1 == 0) {
        obj->fC = 0;
        obj->f10 = 0;
        lbl_8056FF60 = (struct UpdateObj *) arg0;
    } else {
        var_r3 = (V_fn_8019A248_var_r3 *)arg1->f8;
        if (var_r3 == NULL) {
            arg1->f8 = arg0;
            obj->fC = 0;
        } else {
            while ((temp_r0 = var_r3->f10) != NULL) {
                var_r3 = temp_r0;
            }
            obj->fC = (Obj80405DD8 *)var_r3;
            var_r3->f10_1 = arg0;
        }
        obj->f10 = 0;
    }
    return arg0;
}

M2C_UNK fn_8019A2F0(Obj80405DD8 *arg0, s32 arg1) {
    void *fn_8019F0FC(void *, s32);
    M2C_UNK fn_8000D810(void *);
    extern struct UpdateObj *lbl_8056FF60;
    Obj80405DD8_f4 *self;

    if (arg0 != NULL) {
        if (arg0->f4 == NULL) {
            lbl_8056FF60 = (UpdateObj *)NULL;
        }
        if (arg0->f10 != NULL) {
            arg0->f10->fC = arg0->fC;
        }
        if (arg0->fC != NULL) {
            arg0->fC->f10 = arg0->f10;
        } else if (arg0->f4 != NULL) {
    self = (Obj80405DD8_f4 *)arg0->f4;
            self->f8 = (Obj80405DD8_f10 *)arg0->f10;
        }
        fn_8019F0FC(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

typedef struct V_fn_8019A3A0_arg1 {
    u8 p0[0x4];
    UpdateObj* f4;
    UpdateObj* f8;
    u8 pC[0x4];
    UpdateObj* f10;
} V_fn_8019A3A0_arg1;
UpdateObj *fn_8019A3A0(void *arg0, V_fn_8019A3A0_arg1 *arg1) {
    UpdateObj *next;

    next = arg1->f8;
    if (next == NULL) {
        next = arg1->f10;
        while (next == NULL) {
            arg1 = (V_fn_8019A3A0_arg1 *)arg1->f4;
            if (arg1 == NULL) {
                break;
            }
            next = arg1->f10;
        }
    }
    return next;
}
extern UpdateObj *lbl_8056FF60;
void fn_8019A3D0(void *arg0, s32 arg1) {
    UpdateObj *obj;

    for (obj = lbl_8056FF60; obj != NULL; obj = fn_8019A3A0(arg0, (V_fn_8019A3A0_arg1 *)obj)) {
        obj->v02(arg1);
    }
}

typedef struct V_fn_8019A444_arg0 {
    u8 p0[0x60];
    f32 f60;
} V_fn_8019A444_arg0;
void *fn_8019A444(Obj80405DF0 *arg0, void *arg1, V_fn_8019A248_arg1 *arg2) {
    V_fn_8019A444_arg0 *self = (V_fn_8019A444_arg0 *)arg0;
 M2C_UNK fn_800177E8(void *, s32);
 M2C_UNK fn_8019A248(s32,V_fn_8019A248_arg1 *);

 void fn_8037204C(s32 *,s32 *,s32);
 void *fn_8000D760(s32);
 void *fn_80370B34(void *,s32,s32,u32,s32,s32,s32);
 void fn_8001BA78(void *);
 void *fn_8000FBB0(s32);
 void *fn_800BDDF8(void *,void *);
 M2C_UNK fn_8000ECA8(const char *,...);
 M2C_UNK fn_8000ED4C(char *,...);
 
 extern const struct Pool_lbl_803C24F0 lbl_803C24F0;
 
 s32 spC,sp8;
 void *p;
 void *q;
 fn_800177E8(arg0,(s32)arg1);
 fn_8019A248((s32)&arg0->f34,arg2);
 arg0->f10=lbl_80405DF0;
 arg0->f34=&lbl_80405DF0[14];
 arg0->f0=0x4E434553;
 arg0->f4C=0;
 arg0->f50=0;
 arg0->f64=0;
 arg0->f48=1;
 arg0->f68=0.2f;
 self->f60=0.5f;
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
 fn_8000ECA8(lbl_803C24F0.s0);
 return arg0;
 }
 }
 fn_8000ED4C((char *)lbl_803C24F0.s1C);
 arg0->f4|=0x40000000;
 return arg0;
}

void fn_8019A814(void *);

void fn_8019A5D8(Obj80405DF0 *arg0) {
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

extern const s32 lbl_803C24D0[2][4] = { { 1, 1, 1, 1 }, { 1, 1, 1, 1 } }; /* used by text_8019A698 */

extern const struct Pool_lbl_803C24F0 lbl_803C24F0 = {
    "[SLG][EnvCtrl] Initialized.",
    "[Error][SLG][EnvCtrl] Fail in initialization.\0\0\0\0\0\0"
};

struct UpdateObj *lbl_8056FF60 = 0;

} /* extern "C" */
