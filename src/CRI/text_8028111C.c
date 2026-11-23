/* Functions from 0x8028111C to 0x802813A4, a part of text_8027DE08.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sfd.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_802811F4_arg0 { u8 p0[0x107C]; void (*f107C)(s32,s32 *,s32 *); } Vfn_802811F4_arg0;
typedef struct Vfn_8028111C_arg0 { u8 p0[0x107C]; void (*f107C)(s32, s32 *, s32 *); } Vfn_8028111C_arg0;
/* S_criProcess8026E334_8028111C: first parameter of criProcess8026E334 */
/* S802812E0: first parameter of fn_802812E0 */
#define S802812E0_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18;
typedef struct S802812E0 { S802812E0_MEMBERS } S802812E0;
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80477270_2 T_lbl_80477270_2;
#define T_lbl_80477270_2_MEMBERS \
    u8 p0[0x19C]; \
    volatile s32 f19C;
struct T_lbl_80477270_2 { T_lbl_80477270_2_MEMBERS };
/* .bss of this file (0x8048A000-0x8048A008), in ROM order */

u64 lbl_8048A000 = 0;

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

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

u64 fn_8028111C(SFD_OBJ *arg0) {
    Vfn_8028111C_arg0 *self = (Vfn_8028111C_arg0 *)arg0;
    s32 fn_802868B4(void);
    u64 fn_802868E4(void);
    u64 fn_80286870(void);
    extern SFLIB_WORK lbl_80477270;
    s32 spC;
    s32 sp8;
    void (*cb)(s32, s32 *, s32 *);

    if (fn_802868B4() == 0) {
        lbl_8048A000 = fn_802868E4();
        return fn_80286870();
    }
    if (arg0 != NULL && arg0->x54 != 0) {
        cb = self->f107C;
        if (cb != NULL) {
            cb(arg0->x1090, &spC, &sp8);
            lbl_8048A000 = (u64)sp8;
            return (u64)spC;
        }
    }
    lbl_8048A000 = (u64)lbl_80477270.tim.x0C;
    return (u64)((s32)lbl_80477270.tim.vcnt * (s32)lbl_80477270.tim.x10);
}

u64 fn_802811F4(SFD_OBJ *arg0) {
    Vfn_802811F4_arg0 *self = (Vfn_802811F4_arg0 *)arg0;
s32 fn_802868B4(void);
u64 fn_802868E4(void);
u64 fn_80286870(void);
extern SFLIB_WORK lbl_80477270;
s32 sp8;
s32 spC;
void (*cb)(s32,s32 *,s32 *);
if(lbl_8048A000==0) {
if(fn_802868B4()==0) {
lbl_8048A000=fn_802868E4();
fn_80286870();
} else if(arg0!=NULL && arg0->x54!=0 && (cb=self->f107C)!=NULL) {
cb(arg0->x1090,&spC,&sp8);
lbl_8048A000=(u64)sp8;
} else {
lbl_8048A000=(u64)lbl_80477270.tim.x0C;
((T_lbl_80477270_2 *)&lbl_80477270)->f19C; /* volatile kept: a plain access changes the object (load/store order or reload); no natural form found */
}
}
return lbl_8048A000;
}

void fn_802812E0(S802812E0 *arg0) {
    arg0->f4 = 0;
    arg0->f0 = 0;
    arg0->fC = -1;
    arg0->f8 = 0x7FFFFFFF;
    arg0->f14 = 0;
    arg0->f10 = 0;
    arg0->f18 = 0;
}

void fn_80281310(void *arg0, s64 arg1) {
    struct Stat {
        s64 total;
        s64 min;
        s64 max;
        s32 count;
    } *p = arg0;

    p->total += arg1;
    p->min = arg1 < p->min ? arg1 : p->min;
    p->max = p->max < arg1 ? arg1 : p->max;
    p->count++;
}

u64 fn_80286870(void);

s32 fn_802868B4(void);

u64 fn_802868E4(void);

