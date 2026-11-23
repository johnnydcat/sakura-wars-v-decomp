/* Functions from 0x8026D804 to 0x8026DA70, a part of text_8026C168.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* T_S_criProcess8026E334_8026D804_20AC: what S_criProcess8026E334_8026D804.f20AC points to (struct conversion, step 5) */
/* S_criProcess8026E334_8026D804: first parameter of criProcess8026E334 */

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

s32 fn_8026D80C(void *arg0, void *arg1) {
    typedef struct Info {
        u32 words[4];
    } Info;
    s32 fn_8026DDDC(void *);
    s32 fn_8026DCA4(void *, s32);

    if (fn_8026DDDC(arg0) != 0) {
        return fn_8026DCA4(NULL, 0xFF020201);
    }
    *(Info *) arg1 = *(Info *) ((u8 *) arg0 + 0x18);
    return 0;
}

s32 fn_8026D884(void *arg0, void *arg1, s32 arg2) {
    typedef struct Info {
        u32 words[8];
    } Info;
    s32 fn_8026DDDC(void *);
    s32 fn_8026DCA4(void *, s32);

    if (fn_8026DDDC(arg0) != 0) {
        return fn_8026DCA4(NULL, 0xFF020202);
    }
    *(Info *) arg1 = ((Info *) ((u8 *) arg0 + 0x48))[arg2];
    return 0;
}

s32 fn_8026D930(void *arg0, void *arg1) {
    typedef struct Info {
        u32 words[8];
    } Info;
    s32 fn_8026DDDC(void *);
    s32 fn_8026DCA4(void *, s32);

    if (fn_8026DDDC(arg0) != 0) {
        return fn_8026DCA4(NULL, 0xFF020202);
    }
    *(Info *) arg1 = *(Info *) ((u8 *) arg0 + 0x28);
    return 0;
}

s32 fn_8026D9C8(void *arg0, void *arg1) {
    typedef struct Info {
        u32 words[10];
    } Info;
    s32 fn_8026DDDC(void *);
    s32 fn_8026DCA4(void *, s32);

    if (fn_8026DDDC(arg0) != 0) {
        return fn_8026DCA4(NULL, 0xFF020203);
    }
    *(Info *) arg1 = *(Info *) ((u8 *) arg0 + 0xA8);
    return 0;
}

s32 fn_8026DCA4(void *arg0, s32 arg1);

s32 fn_8026DDDC(void *arg0);

