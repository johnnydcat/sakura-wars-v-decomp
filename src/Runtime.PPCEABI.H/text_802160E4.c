/* Functions from 0x802160E4 to 0x80216158 (CodeWarrior runtime), found by decomp-toolkit. */
#include "common.h"
#include "stdarg.h"

typedef struct FragmentInfo {
    /* 0x0 */ s32 exception_info;
    /* 0x4 */ s32 toc;
    /* 0x8 */ s32 active;
} FragmentInfo;

static FragmentInfo fragmentinfo[32];  /* .bss 0x8044BBB0 */

#pragma scheduling 7450
s32 __register_fragment(s32 exception_info, s32 toc) {
    FragmentInfo *info;
    s32 i;

    for (i = 0, info = fragmentinfo; i < 32; i++, info++) {
        if (info->active == 0) {
            info->exception_info = exception_info;
            info->toc = toc;
            info->active = 1;
            return i;
        }
    }
    return -1;
}

void __unregister_fragment(s32 id) {
    FragmentInfo *info;

    if (id >= 0 && id < 32) {
        info = &fragmentinfo[id];
        info->exception_info = 0;
        info->toc = 0;
        info->active = 0;
    }
}
