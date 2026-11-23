/* Functions from 0x802A4370 to 0x802A44E8, split off text_802A108C.c around the SDK's original files; the declarations are that file's. */
#include "common.h"

/* an intrusive list: element count, then the sentinel node (next, prev), which points at itself when empty.
   The inits below spell the sentinel's address as arg0 + 4: `&arg0->head` swaps r0/r4 in the target's code. */
typedef struct ListNode802A4370 {
    struct ListNode802A4370 *next;
    struct ListNode802A4370 *prev;
} ListNode802A4370;

typedef struct List802A4370 {
    s32 count;
    ListNode802A4370 head;
} List802A4370;

M2C_UNK __dt__Q44nw4r2ut6detail12LinkListImplFv(void *, s32);
M2C_UNK fn_8000D810(void *);

void fn_802A4370(List802A4370 *arg0) {
    arg0->count = 0;
    arg0->head.next = (ListNode802A4370 *) ((u8 *) arg0 + 4);
    arg0->head.prev = (ListNode802A4370 *) ((u8 *) arg0 + 4);
}

void *fn_802A4390(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        __dt__Q44nw4r2ut6detail12LinkListImplFv(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_802A43F0(List802A4370 *arg0) {
    arg0->count = 0;
    arg0->head.next = (ListNode802A4370 *) ((u8 *) arg0 + 4);
    arg0->head.prev = (ListNode802A4370 *) ((u8 *) arg0 + 4);
}

void *fn_802A4410(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        __dt__Q44nw4r2ut6detail12LinkListImplFv(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_802A4470(List802A4370 *arg0) {
    arg0->count = 0;
    arg0->head.next = (ListNode802A4370 *) ((u8 *) arg0 + 4);
    arg0->head.prev = (ListNode802A4370 *) ((u8 *) arg0 + 4);
}

void *fn_802A4490(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        __dt__Q44nw4r2ut6detail12LinkListImplFv(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

