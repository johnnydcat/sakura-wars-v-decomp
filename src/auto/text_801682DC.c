/* Functions from 0x801682DC to 0x80168DAC, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "stdarg.h"

extern void *lbl_805709A0;

extern void *lbl_8056FFBC;

#pragma cplusplus on

struct DelBase10 { u8 pad[0x10]; };
struct DelObj10 : DelBase10 { virtual ~DelObj10(); };

extern "C" M2C_UNK fn_8000ED4C(const char *, ...);

extern "C" s32 fn_800AF6DC(void *, void *, s32);
extern "C" void *fn_8000D760(s32);
extern "C" void *fn_800AF588(void *, s32, s32);
extern "C" M2C_UNK fn_8000ECA8(const char *, ...);

extern "C" void fn_80168C94(void *);

extern "C" s32 fn_800B8BF4(void *, s32);
extern "C" M2C_UNK fn_8039759C(void *, s32);
extern "C" M2C_UNK fn_8039E2A8(void *, void *, void *);
extern "C" M2C_UNK fn_8039E528(void *, void *);

struct VModel : DelBase10 {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual s32 slot3(s32);
    virtual void slot4();
};
#pragma cplusplus reset

extern void *lbl_8056FF88;

M2C_UNK fn_8037D0E8(void *,M2C_UNK);

void *fn_801682DC(void *arg0) {
    M2C_UNK fn_800B9868(void *, s32, s32);
    extern void *lbl_80403520[];

    fn_800B9868(arg0, 1, 1);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80403520);
    M2C_FIELD(arg0, s32 *, 0) = 0x54544153;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, f32 *, 0xA8) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xAC) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0x7F;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = -1;
    M2C_FIELD(arg0, s32 *, 0xC4) = -1;
    M2C_FIELD(arg0, s32 *, 0xC8) = -1;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = -1;
    M2C_FIELD(arg0, s32 *, 0xDC) = -1;
    return arg0;
}

void *fn_80168378(void *arg0, s32 arg1) {
    M2C_UNK fn_800B9988(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_800B9988(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_801683D0(void *arg0) {
    u8 sp48[0x30];
    u8 sp18[0x30];
    f32 sp8[4];
    VModel *model;
    u8 *mtx;
    s32 bone;

    if (!(M2C_FIELD(arg0, u32 *, 4) & 0x40000000)) {
        model = M2C_FIELD(arg0, VModel **, 0xBC);
        if (model != NULL) {
            model->slot4();
            mtx = (u8 *) model + 0x44;
            if (M2C_FIELD(arg0, u32 *, 0xA4) & 0x10) {
                bone = M2C_FIELD(arg0, VModel **, 0xBC)->slot3(M2C_FIELD(arg0, s32 *, 0xC8));
            } else {
                bone = M2C_FIELD(arg0, s32 *, 0xC4);
            }
            fn_8039759C(sp48, fn_800B8BF4(M2C_FIELD(arg0, void **, 0xBC), bone));
            fn_8039E2A8(sp18, mtx, sp48);
            fn_8039E528(sp8, sp18);
            M2C_FIELD(arg0, f32 *, 0x24) = sp8[0] + M2C_FIELD(arg0, f32 *, 0xA8);
            M2C_FIELD(arg0, f32 *, 0x28) = sp8[1] + M2C_FIELD(arg0, f32 *, 0xAC);
        }
    }
}

extern "C" M2C_UNK fn_80362BB0(void *);
extern "C" M2C_UNK fn_800B9CC8(void *, s32, s32, s32, s32, s32, s32);
extern "C" M2C_UNK fn_800BA014(void *);

#pragma push
#pragma opt_common_subs off
extern "C" void fn_801684B0(void *arg0) {
    extern void *lbl_805709A0;
    M2C_UNK fn_80362BB0(void *);
    M2C_UNK fn_800B9CC8(void *, s32, s32, s32, s32, s32, s32);
    M2C_UNK fn_800BA014(void *);
    void *mgr;
    u64 val;
    u64 prev;
    void *self;
    void *mgr2;
    s32 flags;

    self = arg0;
    flags = M2C_FIELD(arg0, volatile s32 *, 0xA4);
    if ((flags & 1) || (M2C_FIELD(arg0, volatile s32 *, 0x4) & 0x40000000)) return;
    prev = 0;
    if (flags & 2) {
        mgr = lbl_805709A0;
        val = M2C_FIELD(arg0, u32 *, 0xB0);
        prev = M2C_FIELD(M2C_FIELD(mgr, void **, 0x120), u16 *, 0x42);
        fn_80362BB0(mgr);
        M2C_FIELD(M2C_FIELD(mgr, void **, 0x120), u16 *, 0x42) = val & (u64)0xFFFF;
    }
    if (M2C_FIELD(self, volatile s32 *, 0xA4) & 4) {
        M2C_FIELD(self, volatile s32 *, 0xA4) &= ~4;
        fn_800B9CC8(self, 0, 0, M2C_FIELD(self, s32 *, 0x1C), M2C_FIELD(self, s32 *, 0x20), M2C_FIELD(self, s32 *, 0xB4), 0);
    }
    if (M2C_FIELD(self, volatile s32 *, 0xA4) & 8) {
        M2C_FIELD(self, volatile s32 *, 0xA4) &= ~8;
        fn_800B9CC8(self, 0, 0, M2C_FIELD(self, s32 *, 0x1C), M2C_FIELD(self, s32 *, 0x20), M2C_FIELD(self, s32 *, 0xB8), 1);
    }
    fn_800BA014(self);
    if (M2C_FIELD(self, volatile s32 *, 0xA4) & 2) {
        mgr2 = lbl_805709A0;
        fn_80362BB0(mgr2);
        M2C_FIELD(M2C_FIELD(mgr2, void **, 0x120), u16 *, 0x42) = prev & (u64)0xFFFF;
    }
}
#pragma pop

#pragma cplusplus off
#pragma push
#pragma global_optimizer off

s32 fn_801685E8(void *arg0,s32 arg1,s32 arg2) {
s32 fn_80168760(void *,void *,...);
void fn_800B9C4C(void *);
s32 fn_800BC29C(void *,s32,s32);
s32 fn_800BC65C(void *,s32,s32);
s32 fn_800B071C(void *,s32);
s32 fn_800B0A58(void *,s32,s32,s32);
extern const char lbl_803C0B80[];
s32 tmp[2]; s32 result; s32 resource;
if(arg1==0)return fn_80168760(arg0,((char *)lbl_803C0B80));
resource=arg1;
fn_800B9C4C(arg0);
if(fn_800BC29C(arg0,resource,arg2)==0)return fn_80168760(arg0,((char *)lbl_803C0B80)+0x21);
if(fn_800BC65C(arg0,resource,arg2)==0)return fn_80168760(arg0,((char *)lbl_803C0B80)+0x54);
M2C_FIELD(arg0,s32*,0xCC)=arg2;
M2C_FIELD(arg0,f32*,0xA8)=M2C_FIELD(arg0,f32*,0x24);
M2C_FIELD(arg0,f32*,0xAC)=M2C_FIELD(arg0,f32*,0x28);
M2C_FIELD(arg0,s32*,0xD0)=M2C_FIELD(arg0,s32*,0x40);
M2C_FIELD(arg0,s32*,0xD4)=M2C_FIELD(arg0,s32*,0x44);
fn_800B071C(tmp,resource);
M2C_FIELD(arg0,s32*,0xD8)=fn_800B0A58(tmp,arg2,0x13,0);
result=fn_800B0A58(tmp,arg2,0x14,0);
M2C_FIELD(arg0,s32*,0xDC)=result;
M2C_FIELD(arg0,s32*,0xC4)=result;
M2C_FIELD(arg0,s32*,0xC0)=M2C_FIELD(arg0,s32*,0xD8);
return 1;
}
#pragma pop

void fn_80168720(void *arg0, u32 arg1) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0xB4) != arg1) {
        M2C_FIELD(arg0, u32 *, 0xB4) = arg1;
        M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (M2C_FIELD(arg0, s32 *, 0xA4) | 4);
    }
}

void fn_80168740(void *arg0, u32 arg1) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0xB8) != arg1) {
        M2C_FIELD(arg0, u32 *, 0xB8) = arg1;
        M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (M2C_FIELD(arg0, s32 *, 0xA4) | 8);
    }
}

s32 fn_80168760(void *arg0, void *fmt, ...);
s32 fn_80168760(void *arg0, void *fmt, ...) {
M2C_UNK fn_8021AC84(char *, void *, va_list);
va_list ap;
char buf[0x200];
__builtin_va_info(&ap);
fn_8021AC84(buf,fmt,ap);
fn_8000ED4C(buf);
M2C_FIELD(arg0,u32*,4)|=0x40000000;
return 0;
}

void *fn_80168818(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *);
    M2C_UNK fn_8019A248(s32, s32);
    extern void *lbl_80403530[];
    extern void *lbl_8056FFBC;
    s32 *p;

    fn_800177E8(arg0);
    fn_8019A248((s32) arg0 + 0x34, arg2);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80403530);
    M2C_FIELD(arg0, void **, 0x34) = ((u8 *)lbl_80403530) + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x20315342;
    p = (s32 *) ((u8 *) lbl_8056FFBC + 0x50);
    M2C_FIELD(arg0, s32 **, 0x48) = p;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    *p = 0;
    return arg0;
}

void fn_80168898(void *arg0) {
    fn_80168C94(arg0);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x80000000);
}

#pragma opt_propagation off

s32 fn_801688D0(void *arg0, u32 *arg1) {
    void *fn_8000D760(s32);
    void *fn_80168DAC(void *);
    s32 fn_800BE474(s32, s32);
    void *fn_8037CF7C(s32, s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    M2C_UNK fn_8000E67C(s32, s32);
    s32 fn_80168F60(s32, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_801CCFB4(void *, s32);
    M2C_UNK fn_8000ED4C(const char *, ...);
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_80184E94(void *, s32);
    M2C_UNK fn_8018401C(void *, s32);
    M2C_UNK fn_8019DFC4(s32);
    extern void *lbl_8056FF88;
    extern void *lbl_8056FF90;
    extern const char lbl_803C0C08[];
    void *bufA;
    void *bufB;
    u32 *b;
    u32 *a;
    u32 size;
    u32 hi;
    u32 lo;
    void *p;
    s32 list;
    u32 sizeB;
    struct {void *p;} manager, storage;

    bufA = NULL;
    bufB = NULL;
    if (arg1 == NULL || *arg1 != 0x42533120) goto fail;
    if (*M2C_FIELD(arg0, void ***, 0x48) == NULL) {
        p = fn_8000D760(0xB9C);
        if (p) p = fn_80168DAC(p);
        *M2C_FIELD(arg0, void ***, 0x48) = p;
    } else {
        return 0;
    }
    a = (u32 *)fn_800BE474((s32)arg1, 4);
    b = (u32 *)fn_800BE474((s32)arg1, 5);
    hi = a[2];
    lo = a[1];
    size = (((hi >> 24) | ((hi >> 8) & 0xFF00)) | ((hi << 24) | ((hi << 8) & 0xFF0000))) +
           (((lo >> 24) | ((lo >> 8) & 0xFF00)) | ((lo << 24) | ((lo << 8) & 0xFF0000)));
    if (size == 0) goto fail;
    bufA = fn_8037CF7C(size, 0);
    if (bufA == NULL) goto fail;
    fn_8037EDD0((s32)bufA, (s32)a, size);
    fn_8000E67C(0x97, (s32)bufA);
    lo = b[1];
    hi = b[2];
    sizeB = (((hi >> 24) | ((hi >> 8) & 0xFF00)) | ((hi << 24) | ((hi << 8) & 0xFF0000))) +
           (((lo >> 24) | ((lo >> 8) & 0xFF00)) | ((lo << 24) | ((lo << 8) & 0xFF0000)));
    if (sizeB == 0) goto fail;
    bufB = fn_8037CF7C(sizeB, 0);
    if (bufB == NULL) goto fail;
    fn_8037EDD0((s32)bufB, (s32)b, sizeB);
    fn_8000E67C(0x97, (s32)bufB);
    fn_80168F60(*M2C_FIELD(arg0, s32 **, 0x48), (s32)bufA, (s32)bufB);
    if (bufA) {
        fn_8037D0E8(bufA, 0);
        bufA = NULL;
    }
    if (bufB) {
        fn_8037D0E8(bufB, 0);
        bufB = NULL;
    }
    size = fn_801CCFB4(arg1, 3);
    if (size > M2C_FIELD(lbl_8056FF90, u32 *, 0xC)) {
        fn_8000ED4C(lbl_803C0C08);
        goto fail;
    }
    fn_8037EDD0(M2C_FIELD(lbl_8056FF90, s32 *, 8), (s32)arg1, size);
    manager.p = lbl_8056FF88;
    storage.p = lbl_8056FF90;
    list = M2C_FIELD(storage.p, s32 *, 8);
    fn_80184E94(manager.p ? M2C_FIELD(manager.p, void **, 0x98) : NULL, fn_800BE474(list, 1));
    fn_80184E94(lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88, void **, 0x98) : NULL, fn_800BE474(list, 2));
    fn_80184E94(lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88, void **, 0x98) : NULL, fn_800BE474(list, 3));
    p = fn_8000D760(0x7C);
    if (p) p = fn_800AF588(p, 0, 0);
    M2C_FIELD(arg0, void **, 0x4C) = p;
    if (p == NULL) goto fail;
    arg1 = (u32 *)fn_800BE474((s32)arg1, 6);
    if (!fn_800AF6DC(M2C_FIELD(arg0, void **, 0x4C), (void *)fn_800BE474(list, 0), (s32)arg1)) goto fail;
    if (fn_800BE474(list, 1) && (lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88, void **, 0x98) : NULL)) {
        fn_8018401C(lbl_8056FF88 ? M2C_FIELD(*(void * const *)&lbl_8056FF88, void **, 0x98) : NULL, fn_800BE474(list, 1));
    } else {
        fn_8019DFC4(0);
        M2C_FIELD(lbl_8056FFBC, s32 *, 0) = 1;
    }
    fn_8000ECA8(lbl_803C0C08 + 0x2B);
    return 1;
fail:
    fn_8000ED4C(lbl_803C0C08 + 0x4B);
    if (bufA) fn_8037D0E8(bufA, 0);
    if (bufB) fn_8037D0E8(bufB, 0);
    return 0;
}

#pragma cplusplus on
extern "C" void fn_80168C94(void *arg0) {
    DelObj10 *owned;

    owned = *M2C_FIELD(arg0, DelObj10 ***, 0x48);
    if (owned != NULL) {
        delete owned;
        *M2C_FIELD(arg0, void ***, 0x48) = NULL;
    }
    owned = M2C_FIELD(arg0, DelObj10 **, 0x4C);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0x4C) = NULL;
    }
}
#pragma cplusplus reset

s32 fn_80168D1C(void *arg0) {
    M2C_UNK fn_800BE474(s32, M2C_UNK);
    extern void *lbl_8056FF90;
    return fn_800BE474(M2C_FIELD(lbl_8056FF90, s32 *, 8), 2);
}

void fn_80168D2C(void) {
    M2C_UNK fn_800BE474(s32, M2C_UNK);
    extern void *lbl_8056FF90;

    fn_800BE474(M2C_FIELD(lbl_8056FF90, s32 *, 8), 3);
}

void *fn_80168D3C(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8019A2F0((char *) arg0 + 0x34, 0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80168DA4(s32 arg0, s32 arg1) {
    void *fn_80168D3C(void *, s32);
    fn_80168D3C((void *) (arg0 - 0x34), arg1);
}

void *fn_80168DAC(void *);

s32 fn_80168F60(s32 arg0, s32 arg1, s32 arg2);

/* data (moved from auto_data/data_804034CC.c) */
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_8019A3D0();
extern void fn_800F0240();
void *lbl_80403520[4] = {
    0, 0, &fn_80168378, 0
};
void *lbl_80403530[20] = {
    0, 0, &fn_80168D3C, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80168898, 0, 0,
    &fn_80168DA4, &fn_8019A3D0, &fn_800F0240, 0
};

/* data (moved from auto_data/rodata_803C0250.c) */
const char lbl_803C0B80[136] = "[SLG][SlgArmsText] pCnk is NULL.\000[SLG][SlgArmsText] GnuTextGtpaInitParam it failed.\000[SLG][SlgArmsText] GnuTextGtpaPrint it failed.";
const char lbl_803C0C08[112] = "[Error][SLG][BS1] File size is over memory\000[SLG][BS1 ] Load BS1 completed.\000[Error][SLG][BS1 ] Load BS1 failed.";
