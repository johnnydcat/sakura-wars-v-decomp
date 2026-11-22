/* Functions from 0x802A6A80 to 0x802A6DD8, a part of text_802A6A80.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

void fn_802A2530(void *arg0);

/* a sound and the handle that points at it (the sound points back from +8 / +0xC) */
typedef struct SoundHandle802A6AB0 SoundHandle802A6AB0;
typedef struct Sound802A6AB0 {
    u8 pad0[8];
    SoundHandle802A6AB0 *f8;
    SoundHandle802A6AB0 *fC;
} Sound802A6AB0;
struct SoundHandle802A6AB0 {
    Sound802A6AB0 *sound;
};

/* the object fn_802A6B50 constructs: vtable lbl_80415DA8, a mutex at +4, the task list at +0x1C */
typedef struct TaskList802A6B50 {
    void **vtable;
    u8 mutex[0x18];
    u8 list;
} TaskList802A6B50;

void fn_802A6A80(void *arg0) {
    fn_802A2530((s8 *) arg0 - 0xC);
}
void fn_802A6A90(s32 arg0) {
    void detail_SetupSound__Q34nw4r3snd18SoundArchivePlayerFPQ34nw4r3snd11SoundHandleUlbPCQ44nw4r3snd14SoundStartable9StartInfo();
    detail_SetupSound__Q34nw4r3snd18SoundArchivePlayerFPQ34nw4r3snd11SoundHandleUlbPCQ44nw4r3snd14SoundStartable9StartInfo(arg0 - 0xC);
}

void fn_802A6AA0(s32 arg0) {
    void *__dt__Q34nw4r3snd18SoundArchivePlayerFv();
    __dt__Q34nw4r3snd18SoundArchivePlayerFv(arg0 - 0xC);
}

void fn_802A6AB0(SoundHandle802A6AB0 *arg0, Sound802A6AB0 *arg1) {
    s32 fn_80299F00(void *);
    M2C_UNK fn_80299F20(void *);
    arg0->sound = arg1;
    if (fn_80299F00(arg1) != 0) {
        fn_80299F20(arg0->sound);
    }
    arg0->sound->f8 = arg0;
}

void fn_802A6B00(SoundHandle802A6AB0 *arg0) {
    Sound802A6AB0 *temp;

    temp = arg0->sound;
    if (temp != NULL) {
        if (temp->f8 == arg0) {
            temp->f8 = NULL;
        }
        temp = arg0->sound;
        if (temp->fC == arg0) {
            temp->fC = NULL;
        }
    }
    if (arg0->sound != NULL) {
        arg0->sound = NULL;
    }
}

void *fn_802A6B50(TaskList802A6B50 *arg0) {
    extern void * lbl_80415DA8[];
    M2C_UNK fn_8029C4B0(void *);
    M2C_UNK OSInitMutex(void *);

    arg0->vtable = lbl_80415DA8;
    fn_8029C4B0(&arg0->list);
    OSInitMutex(arg0->mutex);
    return arg0;
}

void *fn_802A6BA0(TaskList802A6B50 *arg0, s32 arg1) {
    extern void * lbl_80415DA8[];
    M2C_UNK fn_8029C780(void *);
    M2C_UNK fn_8029C4D0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        arg0->vtable = lbl_80415DA8;
        fn_8029C780(&arg0->list);
        fn_8029C4D0(&arg0->list, -1);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_802A6C10(TaskList802A6B50 *arg0) {
    M2C_UNK fn_8029C5E0(void *);
    fn_8029C5E0(&arg0->list);
}

s32 fn_802A6C20(TaskList802A6B50 *arg0, s32 arg1) {
    s32 fn_8029C870(void *, s32, void (*)(), s32);
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    void fn_802A6D70();
    s32 lock;
    s32 ret;

    lock = (s32) arg0->mutex;
    OSLockMutex(lock);
    ret = fn_8029C870(&arg0->list, arg1, fn_802A6D70, 0);
    OSUnlockMutex(lock);
    return ret;
}

s32 fn_802A6C90(TaskList802A6B50 *arg0) {
    s32 fn_8029C920(void *);
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    s32 lock;
    s32 ret;

    lock = (s32) arg0->mutex;
    OSLockMutex(lock);
    ret = fn_8029C920(&arg0->list);
    OSUnlockMutex(lock);
    return ret;
}

void fn_802A6CF0(TaskList802A6B50 *arg0, s32 arg1) {
    M2C_UNK fn_8029C9F0(void *, s32);
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK OSLockMutex(s32);
    M2C_UNK OSUnlockMutex(s32);
    s32 temp_r31;

    temp_r31 = (s32) arg0->mutex;
    OSLockMutex(temp_r31);
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    fn_8029C9F0(&arg0->list, arg1);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    OSUnlockMutex(temp_r31);
}

void fn_802A6D70(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_8029B430();
    M2C_UNK fn_8029B560(s32, s32, s32, s32);
    M2C_UNK fn_8029B690(s32, s32, s32, s32);

    fn_8029B560(fn_8029B430(), arg0, arg1, arg2);
    fn_8029B690(fn_8029B430(), arg0, arg1, arg2);
}

/* ---- was auto/text_802A7AD0.c ---- */

void *lbl_80415DA8[4] = {
    0, 0, &fn_802A6BA0, &fn_802A6C20
};

