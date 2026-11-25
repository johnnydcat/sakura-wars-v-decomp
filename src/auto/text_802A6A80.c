/* Functions from 0x802A6A80 to 0x802A6DD8, a part of text_802A6A80.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "nw4r/snd_SoundThread.h"

#ifndef TARGET_PC
void fn_802A2530(void *arg0);
#endif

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

/* the object __ct__Q34nw4r3snd9SoundHeapFv constructs: vtable lbl_80415DA8, a mutex at +4, the task list at +0x1C */
typedef struct TaskList802A6B50 {
    void **vtable;
    OSMutex mutex;
    u8 list;
} TaskList802A6B50;

#ifdef TARGET_PC
/* PC: these this-adjusting thunks (subi r3, r3, 0xC; b target) forward r4.. and the target's r3 result */
u32 fn_802A6A80(void *arg0, const char *arg1) {
    u32 fn_802A2530(void *, const char *);
    return fn_802A2530((s8 *) arg0 - 0xC, arg1);
}
s32 fn_802A6A90(s32 arg0, void *arg1, u32 arg2, int arg3, const void *arg4) {
    s32 detail_SetupSound__Q34nw4r3snd18SoundArchivePlayerFPQ34nw4r3snd11SoundHandleUlbPCQ44nw4r3snd14SoundStartable9StartInfo(s32, void *, u32, int, const void *);
    return detail_SetupSound__Q34nw4r3snd18SoundArchivePlayerFPQ34nw4r3snd11SoundHandleUlbPCQ44nw4r3snd14SoundStartable9StartInfo(arg0 - 0xC, arg1, arg2, arg3, arg4);
}

void *fn_802A6AA0(s32 arg0, int arg1) {
    void *__dt__Q34nw4r3snd18SoundArchivePlayerFv(s32, int);
    return __dt__Q34nw4r3snd18SoundArchivePlayerFv(arg0 - 0xC, arg1);
}
#else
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
#endif

void detail_AttachSound__Q34nw4r3snd11SoundHandleFPQ44nw4r3snd6detail10BasicSound(SoundHandle802A6AB0 *arg0, Sound802A6AB0 *arg1) {
    s32 IsAttachedGeneralHandle__Q44nw4r3snd6detail10BasicSoundFv(void *);
    M2C_UNK DetachGeneralHandle__Q44nw4r3snd6detail10BasicSoundFv(void *);
    arg0->sound = arg1;
    if (IsAttachedGeneralHandle__Q44nw4r3snd6detail10BasicSoundFv(arg1) != 0) {
        DetachGeneralHandle__Q44nw4r3snd6detail10BasicSoundFv(arg0->sound);
    }
    arg0->sound->f8 = arg0;
}

void DetachSound__Q34nw4r3snd11SoundHandleFv(SoundHandle802A6AB0 *arg0) {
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

void *__ct__Q34nw4r3snd9SoundHeapFv(TaskList802A6B50 *arg0) {
    extern void * lbl_80415DA8[];
    M2C_UNK __ct__Q44nw4r3snd6detail9FrameHeapFv(void *);
    M2C_UNK OSInitMutex(void *);

    arg0->vtable = lbl_80415DA8;
    __ct__Q44nw4r3snd6detail9FrameHeapFv(&arg0->list);
    OSInitMutex(&arg0->mutex);
    return arg0;
}

void *__dt__Q34nw4r3snd9SoundHeapFv(TaskList802A6B50 *arg0, s32 arg1) {
    extern void * lbl_80415DA8[];
    M2C_UNK Destroy__Q44nw4r3snd6detail9FrameHeapFv(void *);
    M2C_UNK __dt__Q44nw4r3snd6detail9FrameHeapFv(void *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        arg0->vtable = lbl_80415DA8;
        Destroy__Q44nw4r3snd6detail9FrameHeapFv(&arg0->list);
        __dt__Q44nw4r3snd6detail9FrameHeapFv(&arg0->list, -1);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void Create__Q34nw4r3snd9SoundHeapFPvUl(TaskList802A6B50 *arg0) {
    M2C_UNK Create__Q44nw4r3snd6detail9FrameHeapFPvUl(void *);
    Create__Q44nw4r3snd6detail9FrameHeapFPvUl(&arg0->list);
}

s32 Alloc__Q34nw4r3snd9SoundHeapFUl(TaskList802A6B50 *arg0, s32 arg1) {
    s32 Alloc__Q44nw4r3snd6detail9FrameHeapFUlPFPvUlPv_vPv(void *, s32, void (*)(), s32);
    M2C_UNK OSLockMutex(OSMutex *);
    M2C_UNK OSUnlockMutex(OSMutex *);
    void DisposeCallbackFunc__Q34nw4r3snd9SoundHeapFPvUlPv();
    OSMutex *lock;
    s32 ret;

    lock = &arg0->mutex;
    OSLockMutex(lock);
    ret = Alloc__Q44nw4r3snd6detail9FrameHeapFUlPFPvUlPv_vPv(&arg0->list, arg1, DisposeCallbackFunc__Q34nw4r3snd9SoundHeapFPvUlPv, 0);
    OSUnlockMutex(lock);
    return ret;
}

s32 SaveState__Q34nw4r3snd9SoundHeapFv(TaskList802A6B50 *arg0) {
    s32 SaveState__Q44nw4r3snd6detail9FrameHeapFv(void *);
    M2C_UNK OSLockMutex(OSMutex *);
    M2C_UNK OSUnlockMutex(OSMutex *);
    OSMutex *lock;
    s32 ret;

    lock = &arg0->mutex;
    OSLockMutex(lock);
    ret = SaveState__Q44nw4r3snd6detail9FrameHeapFv(&arg0->list);
    OSUnlockMutex(lock);
    return ret;
}

void LoadState__Q34nw4r3snd9SoundHeapFi(TaskList802A6B50 *arg0, s32 arg1) {
    M2C_UNK LoadState__Q44nw4r3snd6detail9FrameHeapFi(void *, s32);
    SndSoundThread *GetInstance__Q44nw4r3snd6detail11SoundThreadFv();
    M2C_UNK OSLockMutex(OSMutex *);
    M2C_UNK OSUnlockMutex(OSMutex *);
    OSMutex *temp_r31;

    temp_r31 = &arg0->mutex;
    OSLockMutex(temp_r31);
    OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
    LoadState__Q44nw4r3snd6detail9FrameHeapFi(&arg0->list, arg1);
    OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
    OSUnlockMutex(temp_r31);
}

void DisposeCallbackFunc__Q34nw4r3snd9SoundHeapFPvUlPv(s32 arg0, s32 arg1, s32 arg2) {
    s32 GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv();
    M2C_UNK Dispose__Q44nw4r3snd6detail22DisposeCallbackManagerFPvUlPv(s32, s32, s32, s32);
    M2C_UNK DisposeWave__Q44nw4r3snd6detail22DisposeCallbackManagerFPvUlPv(s32, s32, s32, s32);

    Dispose__Q44nw4r3snd6detail22DisposeCallbackManagerFPvUlPv(GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(), arg0, arg1, arg2);
    DisposeWave__Q44nw4r3snd6detail22DisposeCallbackManagerFPvUlPv(GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(), arg0, arg1, arg2);
}

/* ---- was auto/text_802A7AD0.c ---- */

void *lbl_80415DA8[4] = {
    0, 0, &__dt__Q34nw4r3snd9SoundHeapFv, &Alloc__Q34nw4r3snd9SoundHeapFUl
};

