/* Functions from 0x801B9B68 to 0x801B9E38, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406B90.h"
#include "cls/Obj80406E20.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_801B9B68: first parameter of Actor_SetPosFrom, Actor_SetRotFrom (merged) */
#define S_Actor_SetPosFrom_801B9B68_MEMBERS \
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
typedef struct S_Actor_SetPosFrom_801B9B68 { S_Actor_SetPosFrom_801B9B68_MEMBERS } S_Actor_SetPosFrom_801B9B68;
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

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 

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
if(M2C_FIELD(p,f32 *,0)<=limit && M2C_FIELD(p,s32 *,0x18)==0) {
obj=(void*)fn_8019F1A4((u8*)lbl_8056FFBC+0x64,M2C_FIELD(p,u32 *,4));
if(obj && !((ReadyActor*)M2C_FIELD(obj,void **,0x400))->IsReady()) goto next;
q=M2C_FIELD(p,void **,0x1C); take=1;
while(q) {
if(M2C_FIELD(q,u32 *,4)==M2C_FIELD(p,u32 *,4) && M2C_FIELD(q,s32 *,0x18)==0) {
if(M2C_FIELD(q,s32 *,0x14)<M2C_FIELD(p,s32 *,0x14)) M2C_FIELD(q,s32 *,0x18)=1;
else take=0;
}
q=M2C_FIELD(q,void **,0x1C);
}
if(take) fn_801B9DB8((void*)arg0,p);
M2C_FIELD(p,s32 *,0x18)=1;
}
next:
p=M2C_FIELD(p,void **,0x1C);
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
        next = M2C_FIELD(p, void **, 0x1C);
        if (M2C_FIELD(p, s32 *, 0x18) != 0) {
            if (p == arg0->f44) {
                arg0->f44 = next;
            }
            fn_8000D810(p);
        } else {
            q = lbl_8056FFC8;
            if ((M2C_FIELD(M2C_FIELD(q, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
                v = 0.0f;
            } else {
                v = M2C_FIELD(q, f32 *, 0x50);
            }
            M2C_FIELD(p, f32 *, 0) = M2C_FIELD(p, f32 *, 0) - v;
        }
    }
}

M2C_UNK fn_801B9D28(s32 arg0, void *arg1) {
    void *fn_8000D760(s32);
    void *p;
    void *n;

    p = (void *) (arg0 + 0x28);
    while (M2C_FIELD(p, void **, 0x1C) != NULL) {
        p = M2C_FIELD(p, void **, 0x1C);
    }
    n = fn_8000D760(0x20);
    M2C_FIELD(p, void **, 0x1C) = n;
    M2C_FIELD(n, f32 *, 0) = M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(n, s32 *, 4) = M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(n, s32 *, 8) = M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(n, s32 *, 0xC) = M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(n, s32 *, 0x10) = M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(n, s32 *, 0x14) = M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(n, s32 *, 0x1C) = 0;
    M2C_FIELD(n, s32 *, 0x18) = 0;
}

void fn_801B9DB8(void *arg0, void *arg1) {
    void *fn_8019F1A4(s32, s32);
    void fn_801A5B68(void *, s32, s32, s32);
    extern void *lbl_8056FFBC;
    void *p;

    p = fn_8019F1A4((s32) lbl_8056FFBC + (unsigned)0x64, M2C_FIELD(arg1, s32 *, 4));
    if (p != NULL) {
        if (((Obj80406E20 *)p)->f3F8 != M2C_FIELD((int)arg1, s32 *, 8)) {
            fn_801A5B68(p, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10));
        } else {
            M2C_FIELD(((Obj80406E20 *)p)->f400, s32 *, 0x54) = M2C_FIELD(arg1, s32 *, 0xC);
            M2C_FIELD(((Obj80406E20 *)p)->f400, s32 *, 0x58) = M2C_FIELD(arg1, s32 *, 0x10);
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
