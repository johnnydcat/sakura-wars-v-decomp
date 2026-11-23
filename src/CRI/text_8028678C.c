/* Functions from 0x8028678C to 0x802868F8, a part of text_802813A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8028678C: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */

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

static inline s32 inline_decrement(volatile s32 *count) {
    --*count;
    return *count;
}

s32 fn_8023D288(s8 *arg0, s32 *arg1);

volatile s32 lbl_8048A028[1];
s32 lbl_8048A02C;
u64 lbl_8048A030[1];

void fn_8028678C(s32 arg0) {
extern const s8 lbl_803D2208[];
s32 sp8;
if(fn_8023D288((s8 *)lbl_803D2208,&sp8)==0) arg0=sp8;
lbl_8048A028[0]++;
if(lbl_8048A028[0]<=1 || lbl_8048A02C!=arg0){
lbl_8048A02C=arg0;
if(arg0==-1){ lbl_8048A030[0]=1; }
else { lbl_8048A030[0]=*(u32 *)0x800000F8>>2; }
}
}
extern volatile s32 lbl_8048A028[];
extern s32 lbl_8048A02C;

void fn_80286844(void) {
    extern volatile s32 lbl_8048A028[];

    inline_decrement(lbl_8048A028);
    if (lbl_8048A028[0] < 0) {
        lbl_8048A028[0] = 0;
    }
}

/* the time base read loop (as the SDK's OSGetTime: re-read until the upper half is stable), an inline asm helper:
   mftb/mftbu have no mwcc intrinsic */
static inline u64 CriGetTimeBase(void) {
    register u32 hi, lo, tmp;
    asm {
    loop:
        mftbu hi
        mftb lo
        mftbu tmp
        cmpw tmp, hi
        bne loop
    }
    return ((u64)hi << 32) | lo;
}
u64 fn_80286870(void) {
    if (lbl_8048A028[0] <= 0 || lbl_8048A02C == -1) {
        return 0;
    }
    return CriGetTimeBase();
}

s32 fn_802868B4(void) {
    extern u64 lbl_8048A030[];

    return lbl_8048A030[0] <= 1;
}

u64 fn_802868E4(void) {
    extern u64 lbl_8048A030[];

    return lbl_8048A030[0];
}

/* .rodata of this file (0x803D2208-0x803D2210), in ROM order; after the code so that the functions see only their extern declarations */
const s8 lbl_803D2208[7] = "TMR_CH";
