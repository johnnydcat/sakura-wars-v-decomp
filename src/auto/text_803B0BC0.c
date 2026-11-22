/* Functions from 0x803B0BC0 to 0x803B0DFC, a part of text_803B0BC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80439FD0.h"
/* structs of this unit (struct conversion, hgen) */
/* S_FlagObjReady_803B0BC0: first parameter of FlagObjReady */
#define S_FlagObjReady_803B0BC0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x24]; \
    void *f2C;
typedef struct S_FlagObjReady_803B0BC0 { S_FlagObjReady_803B0BC0_MEMBERS } S_FlagObjReady_803B0BC0;

#pragma cplusplus on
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
extern "C" {
M2C_UNK fn_80379EB8(const char *, ...);
extern const char lbl_803DC210[];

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

static inline s32 FlagObjReady(FlagObj *obj) {
    u32 flags = ((S_FlagObjReady_803B0BC0 *)obj)->f4;

    return (flags & 0x80000000) && !(flags & 0x10000000) && (M2C_FIELD(((S_FlagObjReady_803B0BC0 *)obj)->f2C, u32 *, 4) & 0x08000000);
}
void fn_803B1DF0(VStream *, void *);
void fn_803B1E60(VStream *, void *);
}
struct VItem {
    u8 pad[0x10];
    virtual void release(s32);
    virtual void v1();
    virtual void v2();
    virtual void stop();
};

struct VStep {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void update();
    virtual void v3();
    virtual void prepare();
};
struct VInit {
    u8 pad[0x48];
    virtual void v0();
    virtual void v1();
    virtual void init();
};
extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_803B1F90(void *, s32);

extern "C" void fn_803B0058(VStep *arg0);
#pragma cplusplus off

M2C_UNK fn_803B00E4(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void * fn_803B01F0(VInit *arg0, s32 arg1);
#pragma cplusplus off

s32 fn_803B034C(void *arg0);

void fn_803B0354(void *arg0);
s32 fn_803B09DC(void *arg0);
void fn_803B0B20(void *arg0);

void *fn_803B0BC0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_803B00E4(void *, s32);
    M2C_UNK fn_803B1ECC(void *);
    void *fn_803B1438(void *, s32);
    s32 fn_803B20BC(void *, s32, s32);
    u32 fn_8037EF34(u32);
    extern void *lbl_8043A020[26];
    u32 x;

    if (arg1 != 0) {
        ((Obj8043A020 *)arg0)->f0 = (u8 *) arg0 + 0x68;
        ((Obj8043A020 *)arg0)->f50 = (u8 *) arg0 + 0x68;
        fn_803B1ECC((u8 *) arg0 + 0x68);
    }
    fn_803B00E4(arg0, 0);
    fn_803B1438((u8 *) arg0 + 0x50, 0);
    ((Obj8043A020 *)arg0)->f48 = ((u8 *)lbl_8043A020);
    M2C_FIELD(((Obj8043A020 *)arg0)->f0, void **, 0x10) = ((u8 *)lbl_8043A020) + 0x34;
    ((Obj8043A020 *)arg0)->f60 = ((u8 *)lbl_8043A020) + 0x1C;
    M2C_FIELD(((Obj8043A020 *)arg0)->f0, s32 *, 0x160) = (u8 *) arg0 + 0x68 - M2C_FIELD(arg0, u8 **, 0);
    x = fn_8037EF34(0x53464457);
    M2C_FIELD(((Obj8043A020 *)arg0)->f0, u32 *, 0) = ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
    if (fn_803B20BC(((Obj8043A020 *)arg0)->f0, arg2, arg3) == 0) {
        M2C_FIELD(((Obj8043A020 *)arg0)->f0, s32 *, 0x1C) = 1;
    }
    return arg0;
}

void *fn_803B0CB4(Obj8043A020 *arg0, s32 arg1) {
    void fn_803B27B8(s32);
    void *fn_803B14DC(void *, s32);
    extern void *lbl_8043A020[26];
    s32 base;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x48) = ((u8 *)lbl_8043A020);
        M2C_FIELD(arg0->f0, u8 **, 0x10) = ((u8 *)lbl_8043A020) + 0x34;
        M2C_FIELD(arg0, u8 **, 0x60) = ((u8 *)lbl_8043A020) + 0x1C;
        base = M2C_FIELD(arg0, s32 *, 0);
        M2C_FIELD(base, s32 *, 0x160) = (s32) arg0 + 0x68 - base;
        fn_803B27B8(M2C_FIELD(arg0, s32 *, 0));
        fn_803B14DC((char *) arg0 + 0x50, 0);
        fn_803B01F0((struct VInit *) arg0, 0);
        if (arg1 != 0) {
            fn_803B1F90((char *) arg0 + 0x68, 0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
/* fn_803B0D68..fn_803B0DF4: Obj803B0BC0's virtual-base thunks and its non-virtual destructor thunk (for the
   Obj803B0DFC base at 0x50), emitted by the compiler (see VBase803B.h) */
#include "VBase803B.h"
void Obj803B0BC0::key2() {}

void * fn_803B1438(void *arg0, s32 arg1);

void * fn_803B14DC(void *arg0, s32 arg1);

#pragma cplusplus off
s32 fn_803B18B8(void *arg0,u32 arg1,u32 arg2);
#pragma cplusplus reset

#pragma cplusplus off
void fn_803B1B38(void *arg0,u32 arg1);
#pragma cplusplus reset

#pragma cplusplus off
s32 fn_803B1CC8(void *arg0, u32 arg1);
#pragma cplusplus reset

void fn_803B1DF0(VStream *arg0, void *arg1);

void fn_803B1E60(VStream *arg0, void *arg1);

extern "C" u32 fn_8037EF34(u32);

extern "C" M2C_UNK fn_803B1ECC(void *arg0);

extern "C" s32 fn_803B20BC(void *arg0, char *arg1, char *arg2);

#pragma cplusplus off
void fn_803B256C(void *arg0);

void fn_803B26D4(FlagObj *arg0);

void fn_803B27B8(s32 arg0);

#pragma force_active on
extern void fn_803B0D68();
extern void fn_803B0D7C();
extern void fn_803B0D90();
extern void fn_803B0DA4();
extern void fn_803B0DB8();
extern void fn_803B0DCC();
extern void fn_803B0DE0();
extern void fn_803B0DF4();
void *lbl_8043A020[26] = {
    0, 0, &fn_803B0CB4, &fn_803B09DC,
    &fn_803B0B20, &fn_803B034C, &fn_803B0354, 0,
    0, &fn_803B0DF4, &fn_803B18B8, &fn_803B1B38,
    &fn_803B1CC8, 0, 0, &fn_803B0DE0,
    &fn_803B0058, &fn_803B0D68, &fn_803B26D4, &fn_803B256C,
    &fn_803B0DCC, &fn_803B0DB8, &fn_803B0DA4, &fn_803B0D90,
    &fn_803B0D7C, 0
};  /* 0x8043A020 size 0x68 */
