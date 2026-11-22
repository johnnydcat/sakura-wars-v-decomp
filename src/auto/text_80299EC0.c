/* Functions from 0x80299EC0 to 0x80299FB8, split off text_80294920.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */

#pragma cplusplus on

struct VObj {
    virtual void slot0();
    virtual void slot1();
    virtual bool slot2(s32, s32);
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void *slot7();

    u8 pad4[0x98];
    s32 f9C;
};

/* the object fn_80299EC0 is called on: the sound at +0 and its argument at +0xC */
struct VObjRef {
    VObj *obj;
    s32 f4;
    s32 f8;
    s32 fC;
};

struct VObjOut {
    u8 pad0[0xB0];
    s32 fB0;
};
#pragma cplusplus reset

typedef struct HandleOwner {
    u8 pad0[8];
    s32 f8;
} HandleOwner;

M2C_UNK fn_802A6B00(s32);

#pragma cplusplus on

extern "C" s32 fn_80299EC0(VObjRef *arg0, s32 arg1) {
    VObj *obj = arg0->obj;

    if (obj == NULL) {
        return 0;
    }
    return obj->slot2(arg0->fC, arg1);
}

#pragma cplusplus reset

s32 fn_80299F00(HandleOwner *arg0) {
    return arg0->f8 != 0;
}

void fn_80299F20(HandleOwner *arg0) {
    fn_802A6B00(arg0->f8);
}

#pragma cplusplus on
extern "C" void fn_80299F30(VObj *arg0, s32 arg1) {
    arg0->f9C = arg1;
    ((VObjOut *)arg0->slot7())->fB0 = arg1;
}
#pragma cplusplus reset

/* fn_80299F70 / fn_80299FB0 are BasicSound's deleting destructor and GetRuntimeTypeInfo: the vtable in
   snd_BasicSound.cpp refers to them by their C++ names, which config/SAKENS/ldscript.tpl aliases to these. */
void *fn_80299F70(void *arg0, s32 arg1) {
    void fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

M2C_UNK *fn_80299FB0(void) {
    extern M2C_UNK lbl_80570178;
    return &lbl_80570178;
}
