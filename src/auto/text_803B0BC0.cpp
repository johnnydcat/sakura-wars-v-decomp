/* Functions from 0x803B0BC0 to 0x803B0DFC, a part of text_803B0BC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80439FD0.h"
#include "cpp/Obj803DFE00.hpp"
/* structs of this unit (struct conversion, hgen) */

extern "C" {
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_803B0CB4_base T_fn_803B0CB4_base;
#define T_fn_803B0CB4_base_MEMBERS \
    u8 p0[0x160]; \
    s32 f160;
struct T_fn_803B0CB4_base { T_fn_803B0CB4_base_MEMBERS };

struct VStreamBase {
    u8 pad[0x10];
};
struct VStream : VStreamBase {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void *v6();
    virtual s32 slot24(void *);
    virtual s32 slot28(void *, s32);
    virtual void slot2C(void *);
    u8 pad14[0x40];
    s32 state;
    u8 pad58[0x24];
    s32 handle;
    u8 frame[0xD4];
    void *buffer;
};

typedef struct {
    u32 unk0;
    u32 unk4_0 : 1;
    u32 unk4_1 : 1;
    u32 unk4_2 : 1;
    u32 unk4_3 : 1;
    u32 unk4_4 : 1;
    u32 unk4_5 : 12;
    u32 unk4_17 : 1;
    u32 unk4_18 : 14;
} FlagObj;

struct VInit {
    u8 pad[0x48];
    virtual void v0();
    virtual void v1();
    virtual void init();
};
M2C_UNK GnkDelete(void *);

M2C_UNK MlSfdControl_dtor(void *, s32);

void MlSfdBase_RequestDelete(Obj803DFE00V *arg0);

M2C_UNK MlSfdDraw_ctor(void *arg0, s32 arg1);

void * fn_803B01F0(VInit *arg0, s32 arg1);

s32 fn_803B034C(void *arg0);

void MlSfdDraw_Draw(void *arg0);
s32 fn_803B09DC(void *arg0);
void fn_803B0B20(void *arg0);

void *MlSfdPlayer_ctor(Obj8043A020 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK MlSfdDraw_ctor(void *, s32);
    M2C_UNK MlSfdControl_ctor(void *);
    void *MlSfdWork_ctor(void *, s32);
    s32 MlSfdControl_AddFile(void *, s32, s32);
    u32 fn_8037EF34(u32);
    extern void *MlSfdPlayer_vtbl[26];
    u32 x;

    if (arg1 != 0) {
        arg0->f0 = &arg0->f68;
        arg0->f50 = &arg0->f68;
        MlSfdControl_ctor(&arg0->f68);
    }
    MlSfdDraw_ctor(arg0, 0);
    MlSfdWork_ctor(&arg0->f50, 0);
    arg0->f48 = ((u8 *)MlSfdPlayer_vtbl);
    arg0->f0->f10 = &MlSfdPlayer_vtbl[13];
    arg0->f60 = &MlSfdPlayer_vtbl[7];
    arg0->f0->f160 = (u8 *)&arg0->f68 - (u8 *)arg0->f0;
    x = fn_8037EF34(0x53464457);
    arg0->f0->f0 = ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
    if (MlSfdControl_AddFile(arg0->f0, arg2, arg3) == 0) {
        arg0->f0->f1C = 1;
    }
    return arg0;
}

void *fn_803B0CB4(Obj8043A020 *arg0, s32 arg1) {
    void MlSfdControl_Release(s32);
    void *fn_803B14DC(void *, s32);
    extern void *MlSfdPlayer_vtbl[26];
    T_fn_803B0CB4_base *base;

    if (arg0 != NULL) {
        arg0->f48 = ((u8 *)MlSfdPlayer_vtbl);
        arg0->f0->f10 = &MlSfdPlayer_vtbl[13];
        arg0->f60 = &MlSfdPlayer_vtbl[7];
        base = (T_fn_803B0CB4_base *)arg0->f0;
        base->f160 = (s32)&arg0->f68 - (s32)base;
        MlSfdControl_Release(((s32)arg0->f0));
        fn_803B14DC(&arg0->f50, 0);
        fn_803B01F0((struct VInit *) arg0, 0);
        if (arg1 != 0) {
            MlSfdControl_dtor((char *)&arg0->f68, 0);
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

/* fn_803B0D68..fn_803B0DF4: Obj803B0BC0's virtual-base thunks and its non-virtual destructor thunk (for the
   Obj803B0DFC base at 0x50), emitted by the compiler (see VBase803B.h) */
#include "VBase803B.h"
void Obj803B0BC0::key2() {}

s32 fn_803B18B8(void *arg0,u32 arg1,u32 arg2);

void fn_803B1B38(void *arg0,u32 arg1);

s32 fn_803B1CC8(void *arg0, u32 arg1);

void MlSfdControl_AllocCb(VStream *arg0, void *arg1);

void MlSfdControl_FreeCb(VStream *arg0, void *arg1);

u32 fn_8037EF34(u32);

M2C_UNK MlSfdControl_ctor(void *arg0);

s32 MlSfdControl_AddFile(void *arg0, char *arg1, char *arg2);

void MlSfdControl_Stop(void *arg0);

void MlSfdControl_Update(FlagObj *arg0);

void MlSfdControl_Release(s32 arg0);

#pragma force_active on
extern void fn_803B0D68();
extern void fn_803B0D7C();
extern void fn_803B0D90();
extern void fn_803B0DA4();
extern void fn_803B0DB8();
extern void fn_803B0DCC();
extern void fn_803B0DE0();
extern void fn_803B0DF4();
void *MlSfdPlayer_vtbl[26] = {
    0, 0, &fn_803B0CB4, &fn_803B09DC,
    &fn_803B0B20, &fn_803B034C, &MlSfdDraw_Draw, 0,
    0, &fn_803B0DF4, &fn_803B18B8, &fn_803B1B38,
    &fn_803B1CC8, 0, 0, &fn_803B0DE0,
    &MlSfdBase_RequestDelete, &fn_803B0D68, &MlSfdControl_Update, &MlSfdControl_Stop,
    &fn_803B0DCC, &fn_803B0DB8, &fn_803B0DA4, &fn_803B0D90,
    &fn_803B0D7C, 0
};  /* 0x8043A020 size 0x68 */

} /* extern "C" */
