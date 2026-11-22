/* Functions from 0x801B9B68 to 0x801B9E38, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406B90.h"
#include "cls/Obj80406E20.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_801B9DB8_0 { u8 p0[0x8]; s32 f8; } Vfn_801B9DB8_0;
/* S_fn_80197728_801B9B68: first parameter of fn_80197728 */
#define S_fn_80197728_801B9B68_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801B9B68 { S_fn_80197728_801B9B68_MEMBERS } S_fn_80197728_801B9B68;
/* S801B9B68: first parameter of fn_801B9B68, fn_801B9C84 (merged) */
#define S801B9B68_MEMBERS \
    u8 p0[0x44]; \
    void *f44;
typedef struct S801B9B68 { S801B9B68_MEMBERS } S801B9B68;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj80406E20_f400 Obj80406E20_f400;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_801B9B68_p T_fn_801B9B68_p;
typedef struct T_fn_801B9B68_obj T_fn_801B9B68_obj;
typedef struct T_fn_801B9D28_p T_fn_801B9D28_p;
typedef struct T_fn_801B9D28_arg1 T_fn_801B9D28_arg1;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj80406E20_f400_MEMBERS \
    u8 p0[0x54]; \
    s32 f54; \
    s32 f58;
struct Obj80406E20_f400 { Obj80406E20_f400_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_801B9B68_p_MEMBERS \
    f32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    struct T_fn_801B9B68_p *f1C;
struct T_fn_801B9B68_p { T_fn_801B9B68_p_MEMBERS };
#define T_fn_801B9B68_obj_MEMBERS \
    u8 p0[0x400]; \
    void *f400;
struct T_fn_801B9B68_obj { T_fn_801B9B68_obj_MEMBERS };
#define T_fn_801B9D28_p_MEMBERS \
    f32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    union { struct T_fn_801B9D28_p *f1C; void *f1C_p; s32 f1C_s; };
struct T_fn_801B9D28_p { T_fn_801B9D28_p_MEMBERS };
#define T_fn_801B9D28_arg1_MEMBERS \
    f32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14;
struct T_fn_801B9D28_arg1 { T_fn_801B9D28_arg1_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801B9D28_p_2 T_fn_801B9D28_p_2;
#define T_fn_801B9D28_p_2_MEMBERS \
    u8 p0[0x1C]; \
    struct T_fn_801B9D28_p_2 *f1C;
struct T_fn_801B9D28_p_2 { T_fn_801B9D28_p_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801B9D28_p_3 T_fn_801B9D28_p_3;
#define T_fn_801B9D28_p_3_MEMBERS \
    u8 p0[0x1C]; \
    struct T_fn_801B9D28_p_3 *f1C;
struct T_fn_801B9D28_p_3 { T_fn_801B9D28_p_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801B9D28_p_4 T_fn_801B9D28_p_4;
#define T_fn_801B9D28_p_4_MEMBERS \
    u8 p0[0x1C]; \
    struct T_fn_801B9D28_p_4 *f1C;
struct T_fn_801B9D28_p_4 { T_fn_801B9D28_p_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801B9D28_p_5 T_fn_801B9D28_p_5;
#define T_fn_801B9D28_p_5_MEMBERS \
    u8 p0[0x1C]; \
    struct T_fn_801B9D28_p_5 *f1C;
struct T_fn_801B9D28_p_5 { T_fn_801B9D28_p_5_MEMBERS };

/* first declared in a C region of the file this was cut from: keeps C linkage */

void *fn_8000D760(s32);

extern void *lbl_8056FFBC;

extern void *lbl_8056FF88;

struct ReadyActor {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual s32 IsReady();
};

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? ((void **)lbl_8056FF88)[offset / 4]:0; } 

M2C_UNK fn_8000D810(void *);

static void fn_80197728(S_fn_80197728_801B9B68 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

s32 fn_8019F1A4(void *arg0, u32 arg1);

extern const char lbl_803C2BB0[];

void fn_801A5B68(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_801B3A84(void *arg0, s32 arg1);

void * fn_801B9A90(void *arg0, s32 arg1);

void fn_801B9B68(S801B9B68 *arg0) {
void fn_801B9DB8(void *,void *);
extern void *lbl_8056FFBC;

f32 limit; s32 take; void *obj; void *p; void *q;
limit=0.0f;
p=arg0->f44;
while(p) {
if(((T_fn_801B9B68_p *)p)->f0<=limit && ((T_fn_801B9B68_p *)p)->f18==0) {
obj=(void*)fn_8019F1A4((u8*)lbl_8056FFBC+0x64,((T_fn_801B9B68_p *)p)->f4);
if(obj && !((ReadyActor*)((T_fn_801B9B68_obj *)obj)->f400)->IsReady()) goto next;
q=((T_fn_801B9B68_p *)p)->f1C; take=1;
while(q) {
if(((T_fn_801B9B68_p *)q)->f4==((T_fn_801B9B68_p *)p)->f4 && ((T_fn_801B9B68_p *)q)->f18==0) {
if(((T_fn_801B9B68_p *)q)->f14<((T_fn_801B9B68_p *)p)->f14) ((T_fn_801B9B68_p *)q)->f18=1;
else take=0;
}
q=((T_fn_801B9B68_p *)q)->f1C;
}
if(take) fn_801B9DB8((void*)arg0,p);
((T_fn_801B9B68_p *)p)->f18=1;
}
next:
p=((T_fn_801B9B68_p *)p)->f1C;
}
}
void fn_801B9C84(S801B9B68 *arg0) {
    M2C_UNK fn_8000D810(void *);
    extern void *lbl_8056FFC8;
    
    void *p;
    void *next;
    void *q;
    f32 v;

    for (p = arg0->f44; p != NULL; p = next) {
        next = ((T_fn_801B9B68_p *)p)->f1C;
        if (((T_fn_801B9B68_p *)p)->f18 != 0) {
            if (p == arg0->f44) {
                arg0->f44 = next;
            }
            fn_8000D810(p);
        } else {
            q = lbl_8056FFC8;
            if ((((T_lbl_8056FFC8 *)q)->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
                v = 0.0f;
            } else {
                v = ((T_lbl_8056FFC8 *)q)->f50;
            }
            ((T_fn_801B9B68_p *)p)->f0 = ((T_fn_801B9B68_p *)p)->f0 - v;
        }
    }
}

M2C_UNK fn_801B9D28(s32 arg0, void *arg1) {
    void *fn_8000D760(s32);
    void *p;
    void *n;

    p = (void *) (arg0 + 0x28);
    while (((T_fn_801B9D28_p *)p)->f1C != NULL) {
        p = ((T_fn_801B9D28_p *)p)->f1C;
    }
    n = fn_8000D760(0x20);
    ((T_fn_801B9D28_p *)p)->f1C_p = n;
    ((T_fn_801B9D28_p *)n)->f0 = ((T_fn_801B9D28_arg1 *)arg1)->f0;
    ((T_fn_801B9D28_p *)n)->f4 = ((T_fn_801B9D28_arg1 *)arg1)->f4;
    ((T_fn_801B9D28_p *)n)->f8 = ((T_fn_801B9D28_arg1 *)arg1)->f8;
    ((T_fn_801B9D28_p *)n)->fC = ((T_fn_801B9D28_arg1 *)arg1)->fC;
    ((T_fn_801B9D28_p *)n)->f10 = ((T_fn_801B9D28_arg1 *)arg1)->f10;
    ((T_fn_801B9D28_p *)n)->f14 = ((T_fn_801B9D28_arg1 *)arg1)->f14;
    ((T_fn_801B9D28_p *)n)->f1C_s = 0;
    ((T_fn_801B9D28_p *)n)->f18 = 0;
}

void fn_801B9DB8(void *arg0, void *arg1) {
    void *fn_8019F1A4(s32, s32);
    void fn_801A5B68(void *, s32, s32, s32);
    extern void *lbl_8056FFBC;
    void *p;

    p = fn_8019F1A4((s32) lbl_8056FFBC + (unsigned)0x64, ((s32)((T_fn_801B9B68_p *)arg1)->f4));
    if (p != NULL) {
        if (((Obj80406E20 *)p)->f3F8 != ((Vfn_801B9DB8_0 *)((int)arg1))->f8) {
            fn_801A5B68(p, ((T_fn_801B9B68_p *)arg1)->f8, ((T_fn_801B9B68_p *)arg1)->fC, ((T_fn_801B9B68_p *)arg1)->f10);
        } else {
            ((Obj80406E20_f400 *)((Obj80406E20 *)p)->f400)->f54 = ((T_fn_801B9B68_p *)arg1)->fC;
            ((Obj80406E20_f400 *)((Obj80406E20 *)p)->f400)->f58 = ((T_fn_801B9B68_p *)arg1)->f10;
        }
    }
}

void fn_801B9E30(s32 arg0, s32 arg1);

void fn_801B9E30(s32 arg0, s32 arg1) {
    void *fn_801B9A90(void *, s32);
    fn_801B9A90((void *) (arg0 - 0x14), arg1);
}

extern s32 lbl_8056FF6C;

} /* extern "C" */
