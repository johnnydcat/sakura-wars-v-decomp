/* Functions from 0x802AFF20 to 0x802B02C8, a part of text_802AF000.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#pragma cplusplus on
struct VObj {
    virtual void slot0();
    virtual void slot1(s32);
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
};
extern "C" M2C_UNK Shutdown__Q44nw4r3snd6detail10BasicSoundFv(void *);
extern "C" M2C_UNK fn_8029CEC0(void *, void *);
extern "C" void fn_802B1960(s32, s32);
extern "C" M2C_UNK OSLockMutex(s32);
extern "C" M2C_UNK OSUnlockMutex(s32);
extern "C" s32 GetVoiceOutCount__Q44nw4r3snd6detail10BasicSoundCFv(void *);
extern "C" s32 Prepare__Q44nw4r3snd6detail9WsdPlayerFPCviQ54nw4r3snd6detail9WsdPlayer15StartOffsetTypeiiPCQ54nw4r3snd6detail9WsdPlayer11WsdCallbackUl(void *, s32, s32, s32, s32, s32, s32, s32);
#pragma cplusplus reset

extern void *lbl_80415EF8[];

#pragma cplusplus on
struct VJob {
    virtual void slot0();
    virtual void run();
    virtual void slot2();
    virtual void slot3();
    u8 pad4[8];
    u8 unkC;
};
extern "C" {
VJob *fn_802AC0F0(void *);
M2C_UNK OSWakeupThread(void *);
M2C_UNK fn_802AC360(void *);
}
#pragma cplusplus reset

static inline s32 ClampIndex(s32 x) {
    if (x > 0x7F) {
        return 0x7F;
    }
    return x < 0 ? 0 : x;
}

static inline s32 GetPriority(void *obj) {
    return ClampIndex(M2C_FIELD(obj, u8 *, 0x98) + M2C_FIELD(obj, s32 *, 0x50));
}

struct VJob *fn_802AC0F0(void *arg0); /* text_802ABE5C's */
s32 fn_802AC360(void *arg0); /* text_802ABE5C's */

void *fn_802AFF20(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK __ct__Q44nw4r3snd6detail10BasicSoundFii(void *, s32, s32);
    void *__ct__Q44nw4r3snd6detail9WsdPlayerFv(void *);

    __ct__Q44nw4r3snd6detail10BasicSoundFii(arg0, arg2, arg3);
    M2C_FIELD(arg0, void **, 0) = lbl_80415EF8;
    __ct__Q44nw4r3snd6detail9WsdPlayerFv((char *) arg0 + 0x110);
    M2C_FIELD(arg0, s32 *, 0x228) = 0;
    M2C_FIELD(arg0, s32 *, 0x22C) = arg1;
    M2C_FIELD(arg0, u8 *, 0x230) = 0;
    return arg0;
}

void *fn_802AFF90(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" s32 fn_802AFFD0(VObj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    arg0->slot6();
    if (Prepare__Q44nw4r3snd6detail9WsdPlayerFPCviQ54nw4r3snd6detail9WsdPlayer15StartOffsetTypeiiPCQ54nw4r3snd6detail9WsdPlayer11WsdCallbackUl((char *) arg0 + 0x110, arg1, arg2, arg3, arg4, GetVoiceOutCount__Q44nw4r3snd6detail10BasicSoundCFv(arg0), arg5, arg6) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, u8 *, 0x230) = 1;
    return 1;
}

extern "C" void fn_802B0070(VObj *arg0) {
    s32 temp_r31;
    s32 temp_r30;

    Shutdown__Q44nw4r3snd6detail10BasicSoundFv(arg0);
    temp_r30 = M2C_FIELD(arg0, s32 *, 0x22C);
    temp_r31 = temp_r30 + 0x10;
    OSLockMutex(temp_r31);
    if (M2C_FIELD(temp_r30, s32 *, 4) == 0) {
        OSUnlockMutex(temp_r31);
        return;
    }
    fn_802B1960(temp_r30 + 4, (s32) arg0 + 0xF0);
    arg0->slot1(-1);
    fn_8029CEC0((void *) temp_r30, arg0);
    OSUnlockMutex(temp_r31);
}

#pragma cplusplus reset

void *fn_802B0110(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

void fn_802B0150(s32 arg0) {
    M2C_UNK SetChannelPriority__Q44nw4r3snd6detail9WsdPlayerFi(s32);
    SetChannelPriority__Q44nw4r3snd6detail9WsdPlayerFi(arg0 + 0x110);
}

void fn_802B0160(s32 arg0) {
    M2C_UNK SetReleasePriorityFix__Q44nw4r3snd6detail9WsdPlayerFb(s32);
    SetReleasePriorityFix__Q44nw4r3snd6detail9WsdPlayerFb(arg0 + 0x110);
}

void fn_802B0170(void *arg0) {
    typedef struct {
        char *p;
    } Iter;
    typedef struct {
        u8 pad[4];
        s32 list;
        Iter head;
    } Queue;
    M2C_UNK fn_802B1930(void *, void **, void *);
    Iter pos;
    s32 lock;
    Queue *list;
    s32 prio;
    s32 node;
    Iter it;

    prio = GetPriority(arg0);
    list = M2C_FIELD(arg0, Queue **, 0x22C);
    lock = (s32) list + 0x10;
    OSLockMutex(lock);
    node = (s32) arg0 + 0xF0;
    fn_802B1960((s32) &list->list, node);
    for (it = list->head; (Iter *) it.p != &list->head; it.p = *(char **) it.p) {
        if (prio < GetPriority(it.p - 0xF0)) {
            break;
        }
    }
    pos = it;
    fn_802B1930(&list->list, (void **) &pos, (void *) node);
    OSUnlockMutex(lock);
}

s32 fn_802B0260(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x228) != 0;
}

void fn_802B0280(void *arg0) {
    M2C_UNK fn_802B02E0(s32);
    fn_802B02E0(M2C_FIELD(arg0, s32 *, 0x228));
}

s32 fn_802B0290(s32 arg0) {
    return arg0 + 0x110;
}

s32 fn_802B02A0(s32 arg0) {
    return arg0 + 0x110;
}

u8 fn_802B02B0(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x230);
}

/* WaveSound::typeInfo (.sbss): RuntimeTypeInfo(&BasicSound::typeInfo), set by this file's static initialiser */
void *lbl_805701E0;

void *fn_802B02C0(void) {
    return &lbl_805701E0;
}

extern void InitParam__Q44nw4r3snd6detail10BasicSoundFv();
extern void UpdateMoveValue__Q44nw4r3snd6detail10BasicSoundFv();
extern void UpdateParam__Q44nw4r3snd6detail10BasicSoundFv();

void *lbl_80415EF8[14] = {
    0, 0, &fn_802B02C0, &fn_802B0110,
    &fn_802B0070, &fn_802B02B0, &fn_802B0260, &fn_802B0280,
    &InitParam__Q44nw4r3snd6detail10BasicSoundFv, &fn_802B0290, &fn_802B02A0, &fn_802B0170,
    &UpdateMoveValue__Q44nw4r3snd6detail10BasicSoundFv, &UpdateParam__Q44nw4r3snd6detail10BasicSoundFv
};

/* ---- the former auto/text_802B02D0.c: this file's static initialiser (.ctors), the last function of the file. */
void fn_802B02D0(void) {
    extern s32 lbl_80570178; /* BasicSound::typeInfo */
    lbl_805701E0 = &lbl_80570178;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31B8)(void) = (void (*)(void))fn_802B02D0;
