/* Functions from 0x8026D804 to 0x8026DA70, a part of text_8026C168.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* T_S_criProcess8026E334_8026D804_20AC: what S_criProcess8026E334_8026D804.f20AC points to (struct conversion, step 5) */
/* S_criProcess8026E334_8026D804: first parameter of criProcess8026E334 */

/* the decoder handle's information blocks, copied out by the getters below */
typedef struct MpvInfo4 { u32 words[4]; } MpvInfo4;
typedef struct MpvInfo8 { u32 words[8]; } MpvInfo8;
typedef struct MpvInfo10 { u32 words[10]; } MpvInfo10;
typedef struct MpvHandle {
    u8 p0[0x18];
    MpvInfo4 f18;
    MpvInfo8 f28;
    MpvInfo8 f48[3];
    MpvInfo10 fA8;
} MpvHandle;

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

void fn_8026D804(void) {

}

void fn_8026D808(void) {

}

s32 fn_8026D80C(MpvHandle *arg0, MpvInfo4 *arg1) {
    s32 fn_8026DDDC(void *);
    s32 fn_8026DCA4(void *, s32);

    if (fn_8026DDDC(arg0) != 0) {
        return fn_8026DCA4(NULL, 0xFF020201);
    }
    *arg1 = arg0->f18;
    return 0;
}

s32 fn_8026D884(MpvHandle *arg0, MpvInfo8 *arg1, s32 arg2) {
    s32 fn_8026DDDC(void *);
    s32 fn_8026DCA4(void *, s32);

    if (fn_8026DDDC(arg0) != 0) {
        return fn_8026DCA4(NULL, 0xFF020202);
    }
    *arg1 = arg0->f48[arg2];
    return 0;
}

s32 fn_8026D930(MpvHandle *arg0, MpvInfo8 *arg1) {
    s32 fn_8026DDDC(void *);
    s32 fn_8026DCA4(void *, s32);

    if (fn_8026DDDC(arg0) != 0) {
        return fn_8026DCA4(NULL, 0xFF020202);
    }
    *arg1 = arg0->f28;
    return 0;
}

s32 fn_8026D9C8(MpvHandle *arg0, MpvInfo10 *arg1) {
    s32 fn_8026DDDC(void *);
    s32 fn_8026DCA4(void *, s32);

    if (fn_8026DDDC(arg0) != 0) {
        return fn_8026DCA4(NULL, 0xFF020203);
    }
    *arg1 = arg0->fA8;
    return 0;
}

s32 fn_8026DCA4(void *arg0, s32 arg1);

s32 fn_8026DDDC(void *arg0);

