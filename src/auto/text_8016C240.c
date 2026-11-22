/* Functions from 0x8016C240 to 0x8016F164: the second original file of text_80168DAC.c (its own .sdata2 pool from 0x805731E0 repeats 182.04445f/0.0f, .rodata from 0x803C0D70 and .data from 0x80403590 are section starts used by its first functions). */
#include "common.h"
#include "stdarg.h"

typedef union ScriptWord16D1F8 { u64 v; struct { s32 hi, lo; } i; } ScriptWord16D1F8;
typedef struct ScriptPair16D1F8 { s32 hi, lo; } ScriptPair16D1F8;

#pragma cplusplus on
extern "C" M2C_UNK fn_8000D82C(s32);
struct DelBase4 { u8 pad[4]; };
struct DelObj4 : DelBase4 { virtual ~DelObj4(); };
struct DelBase10 { u8 pad[0x10]; };
struct DelObj10 : DelBase10 { virtual ~DelObj10(); };
struct VObj10 : DelBase10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void destroy();
};
extern "C" M2C_UNK fn_8000ED4C(const char *, ...);
extern "C" void *fn_8001BB14(s32);
extern "C" DelObj4 *fn_8001E1F0(void *, void *);
extern "C" M2C_UNK fn_8001FB40(void *, void *, s32);
extern "C" s32 fn_800AF6DC(void *, void *, s32);
extern "C" void *fn_8000D760(s32);
extern "C" void *fn_800AF588(void *, s32, s32);
extern "C" M2C_UNK fn_8000ECA8(const char *, ...);

struct VChild : DelBase10 {
    virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
    virtual void slot4(); virtual void slot5(); virtual void slot6(); virtual void slot7();
    virtual void slot8(); virtual void slot9(); virtual void slot10();
    virtual void destroy();
    virtual void slot12(); virtual void slot13(); virtual void slot14(); virtual void slot15();
    virtual void slot16(); virtual void slot17(); virtual void slot18(); virtual void slot19();
    virtual void slot20(); virtual void slot21(); virtual void slot22(); virtual void slot23();
    virtual void slot24();
    virtual s32 slot25();
};

#pragma cplusplus reset

M2C_UNK fn_8037D0E8(void *,M2C_UNK);

#include "Actor801CD6E4.h"

/* fn_80168DAC (ldscript.tpl alias) */

void *fn_8016C240(void *arg0) {
    extern void *lbl_80403590[];
    void fn_801CD6E4(void *);

    fn_801CD6E4(arg0);
    M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_80403590);
    M2C_FIELD(arg0, s32 *, 0x0) = 0x4E454447;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    return arg0;
}

void *fn_8016C2FC(void *arg0, s32 arg1) {
    M2C_UNK fn_801CD74C(void *, s32);
    M2C_UNK fn_8000D810(void *);
    void fn_8016C368();
    extern void *lbl_80403590[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_80403590);
        fn_8016C368(arg0, ((M2C_UNK *)lbl_80403590));
        fn_801CD74C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8016C368(void *arg0);
void fn_8016C368(void *arg0) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8000D82C(s32);
    u32 k, i, n, j;
    u8 *row;

    if (M2C_FIELD(arg0, void **, 0x40)) {
#pragma cplusplus on
        delete (DelObj10 *) M2C_FIELD(arg0, void **, 0x40);
#pragma cplusplus reset
        M2C_FIELD(arg0, void **, 0x40) = 0;
    }
    if (M2C_FIELD(arg0, void ***, 0x44)) {
        for (k = 0; k < M2C_FIELD(arg0, u32 *, 0x48); k++) {
            if (M2C_FIELD(arg0, void ***, 0x44)[k]) {
#pragma cplusplus on
                delete (DelObj10 *) M2C_FIELD(arg0, void ***, 0x44)[k];
#pragma cplusplus reset
                M2C_FIELD(arg0, void ***, 0x44)[k] = 0;
            }
        }
        if (M2C_FIELD(arg0, void ***, 0x44)) {
            fn_8000D82C((s32) M2C_FIELD(arg0, void ***, 0x44));
            M2C_FIELD(arg0, void ***, 0x44) = 0;
        }
    }
    M2C_FIELD(arg0, u32 *, 0x48) = 0;
    if (M2C_FIELD(arg0, void ***, 0x38)) {
        for (k = 0; k < M2C_FIELD(arg0, u32 *, 0x3C); k++) {
            if (M2C_FIELD(arg0, void ***, 0x38)[k]) {
#pragma cplusplus on
                delete (DelObj10 *) M2C_FIELD(arg0, void ***, 0x38)[k];
#pragma cplusplus reset
                M2C_FIELD(arg0, void ***, 0x38)[k] = 0;
            }
        }
        if (M2C_FIELD(arg0, void ***, 0x38)) {
            fn_8000D82C((s32) M2C_FIELD(arg0, void ***, 0x38));
            M2C_FIELD(arg0, void ***, 0x38) = 0;
        }
    }
    M2C_FIELD(arg0, u32 *, 0x3C) = 0;
    if (M2C_FIELD(arg0, void ***, 0x4C)) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x5C); i++) {
            n = M2C_FIELD(arg0, u32 **, 0x50)[i];
            for (j = 0; j < n; j++) {
                row = (u8 *) M2C_FIELD(arg0, void ***, 0x4C)[i] + j * 0x54;
                if (M2C_FIELD(row, void **, 0x50)) {
                    fn_8000D82C((s32) M2C_FIELD(row, void **, 0x50));
                    M2C_FIELD(row, void **, 0x50) = 0;
                }
            }
            if (M2C_FIELD(arg0, void ***, 0x4C)[i]) {
                fn_8000D810(M2C_FIELD(arg0, void ***, 0x4C)[i]);
                M2C_FIELD(arg0, void ***, 0x4C)[i] = 0;
            }
        }
        if (M2C_FIELD(arg0, void ***, 0x4C)) {
            fn_8000D82C((s32) M2C_FIELD(arg0, void ***, 0x4C));
            M2C_FIELD(arg0, void ***, 0x4C) = 0;
        }
    }
    if (M2C_FIELD(arg0, void **, 0x50)) {
        fn_8000D82C((s32) M2C_FIELD(arg0, void **, 0x50));
        M2C_FIELD(arg0, void **, 0x50) = 0;
    }
    M2C_FIELD(arg0, u32 *, 0x5C) = 0;
    if (M2C_FIELD(arg0, void **, 0x54)) {
        fn_8000D82C((s32) M2C_FIELD(arg0, void **, 0x54));
        M2C_FIELD(arg0, void **, 0x54) = 0;
    }
    M2C_FIELD(arg0, u32 *, 0x58) = 0;
    if (M2C_FIELD(arg0, void ***, 0x30)) {
        u32 m;
        for (m = 0; m < M2C_FIELD(arg0, u32 *, 0x34); m++) {
            if (M2C_FIELD(arg0, void ***, 0x30)[m]) {
                fn_8000D810(M2C_FIELD(arg0, void ***, 0x30)[m]);
                M2C_FIELD(arg0, void ***, 0x30)[m] = 0;
            }
        }
        if (M2C_FIELD(arg0, void ***, 0x30)) {
            fn_8000D82C((s32) M2C_FIELD(arg0, void ***, 0x30));
            M2C_FIELD(arg0, void ***, 0x30) = 0;
        }
    }
    if (M2C_FIELD(arg0, void ***, 0x24)) {
        u32 m;
        for (m = 0; m < M2C_FIELD(arg0, u32 *, 0x34); m++) {
            if (M2C_FIELD(arg0, void ***, 0x24)[m]) {
#pragma cplusplus on
                delete (DelObj10 *) M2C_FIELD(arg0, void ***, 0x24)[m];
#pragma cplusplus reset
                M2C_FIELD(arg0, void ***, 0x24)[m] = 0;
            }
        }
        if (M2C_FIELD(arg0, void ***, 0x24)) {
            fn_8000D82C((s32) M2C_FIELD(arg0, void ***, 0x24));
            M2C_FIELD(arg0, void ***, 0x24) = 0;
        }
    }
    if (M2C_FIELD(arg0, void ***, 0x20)) {
        u32 m;
        for (m = 0; m < M2C_FIELD(arg0, u32 *, 0x34); m++) {
            if (M2C_FIELD(arg0, void ***, 0x20)[m]) {
                fn_8000D810(M2C_FIELD(arg0, void ***, 0x20)[m]);
                M2C_FIELD(arg0, void ***, 0x20)[m] = 0;
            }
        }
        if (M2C_FIELD(arg0, void ***, 0x20)) {
            fn_8000D82C((s32) M2C_FIELD(arg0, void ***, 0x20));
            M2C_FIELD(arg0, void ***, 0x20) = 0;
        }
    }
    if (M2C_FIELD(arg0, void ***, 0x2C)) {
        u32 m;
        for (m = 0; m < M2C_FIELD(arg0, u32 *, 0x34); m++) {
            if (M2C_FIELD(arg0, void ***, 0x2C)[m]) {
#pragma cplusplus on
                delete (DelObj4 *) M2C_FIELD(arg0, void ***, 0x2C)[m];
#pragma cplusplus reset
                M2C_FIELD(arg0, void ***, 0x2C)[m] = 0;
            }
        }
        if (M2C_FIELD(arg0, void ***, 0x2C)) {
            fn_8000D82C((s32) M2C_FIELD(arg0, void ***, 0x2C));
            M2C_FIELD(arg0, void ***, 0x2C) = 0;
        }
    }
    if (M2C_FIELD(arg0, void ***, 0x28)) {
        u32 m;
        for (m = 0; m < M2C_FIELD(arg0, u32 *, 0x34); m++) {
            if (M2C_FIELD(arg0, void ***, 0x28)[m]) {
                fn_8000D810(M2C_FIELD(arg0, void ***, 0x28)[m]);
                M2C_FIELD(arg0, void ***, 0x28)[m] = 0;
            }
        }
        if (M2C_FIELD(arg0, void ***, 0x28)) {
            fn_8000D82C((s32) M2C_FIELD(arg0, void ***, 0x28));
            M2C_FIELD(arg0, void ***, 0x28) = 0;
        }
    }
    M2C_FIELD(arg0, u32 *, 0x34) = 0;
    if (M2C_FIELD(arg0, struct VObj10 **, 0x7C)) {
        M2C_FIELD(arg0, struct VObj10 **, 0x7C)->destroy();
        M2C_FIELD(arg0, struct VObj10 **, 0x7C) = 0;
    }
    if (M2C_FIELD(arg0, struct VObj10 **, 0x80)) {
        M2C_FIELD(arg0, struct VObj10 **, 0x80)->destroy();
        M2C_FIELD(arg0, struct VObj10 **, 0x80) = 0;
    }
    if (M2C_FIELD(arg0, struct VObj10 **, 0x84)) {
        M2C_FIELD(arg0, struct VObj10 **, 0x84)->destroy();
        M2C_FIELD(arg0, struct VObj10 **, 0x84) = 0;
    }
    if (M2C_FIELD(arg0, struct VObj10 **, 0x88)) {
        M2C_FIELD(arg0, struct VObj10 **, 0x88)->destroy();
        M2C_FIELD(arg0, struct VObj10 **, 0x88) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x74)) {
#pragma cplusplus on
        delete (DelObj4 *) M2C_FIELD(arg0, void **, 0x74);
#pragma cplusplus reset
        M2C_FIELD(arg0, void **, 0x74) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x70)) {
#pragma cplusplus on
        delete (DelObj4 *) M2C_FIELD(arg0, void **, 0x70);
#pragma cplusplus reset
        M2C_FIELD(arg0, void **, 0x70) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x6C)) {
#pragma cplusplus on
        delete (DelObj10 *) M2C_FIELD(arg0, void **, 0x6C);
#pragma cplusplus reset
        M2C_FIELD(arg0, void **, 0x6C) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x68)) {
        fn_8000D810(M2C_FIELD(arg0, void **, 0x68));
        M2C_FIELD(arg0, void **, 0x68) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x78)) {
#pragma cplusplus on
        delete (DelObj10 *) M2C_FIELD(arg0, void **, 0x78);
#pragma cplusplus reset
        M2C_FIELD(arg0, void **, 0x78) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x64)) {
        fn_8000D810(M2C_FIELD(arg0, void **, 0x64));
        M2C_FIELD(arg0, void **, 0x64) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, u32 *, 4) &= ~0x20000000;
}

#pragma cplusplus on
extern "C" s32 fn_8016C93C(s32 arg0, s32 arg1, void *arg2, void *arg3, void *arg4, s32 *arg5, s32 *arg6) {
M2C_UNK fn_8000D810(void *);
void *fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
extern s32 lbl_8056FF98;
void *x;
if (M2C_FIELD(arg0,s32**,0x24) != 0 && M2C_FIELD(arg0,s32**,0x24)[arg1] != 0) {
if (M2C_FIELD(arg0,DelObj10***,0x24)[arg1] != 0) {
delete M2C_FIELD(arg0,DelObj10***,0x24)[arg1];
M2C_FIELD(arg0,DelObj10***,0x24)[arg1]=0;
}
}
if (M2C_FIELD(arg0,s32**,0x20) != 0 && M2C_FIELD(arg0,s32**,0x20)[arg1] != 0) {
if (M2C_FIELD(arg0,void***,0x20)[arg1] != 0) {
fn_8000D810(M2C_FIELD(arg0,void***,0x20)[arg1]);
M2C_FIELD(arg0,void***,0x20)[arg1]=0;
}
}
if (M2C_FIELD(arg0,s32**,0x2C) != 0 && M2C_FIELD(arg0,s32**,0x2C)[arg1] != 0) {
if (M2C_FIELD(arg0,DelObj4***,0x2C)[arg1] != 0) {
delete M2C_FIELD(arg0,DelObj4***,0x2C)[arg1];
M2C_FIELD(arg0,DelObj4***,0x2C)[arg1]=0;
}
}
if (M2C_FIELD(arg0,s32**,0x28) != 0 && M2C_FIELD(arg0,s32**,0x28)[arg1] != 0) {
if (M2C_FIELD(arg0,void***,0x28)[arg1] != 0) {
fn_8000D810(M2C_FIELD(arg0,void***,0x28)[arg1]);
M2C_FIELD(arg0,void***,0x28)[arg1]=0;
}
}
if (arg2 != 0 && M2C_FIELD(arg0,s32**,0x30) != 0) {
u32 a2,b2,s2;
if (M2C_FIELD(arg0,void***,0x30)[arg1] != 0) {
fn_8000D810(M2C_FIELD(arg0,void***,0x30)[arg1]);
M2C_FIELD(arg0,void***,0x30)[arg1]=0;
}
b2=M2C_FIELD(arg2,u32*,8); a2=M2C_FIELD(arg2,u32*,4);
s2=(((((a2>>24)|((a2>>8)&0xFF00))|((a2<<24)|((a2<<8)&0xFF0000)))+(((b2>>24)|((b2>>8)&0xFF00))|((b2<<24)|((b2<<8)&0xFF0000))))+15)&~15;
M2C_FIELD(arg0,void***,0x30)[arg1]=fn_8037D2CC(lbl_8056FF98,s2,0);
if(!M2C_FIELD(arg0,void***,0x30)[arg1]) return 0;
fn_8037EDD0((s32)M2C_FIELD(arg0,void***,0x30)[arg1],(s32)arg2,s2);
}
if (arg3 != 0 && M2C_FIELD(arg0,s32**,0x20) != 0) {
u32 a3,b3,s3;
s32 off3;
off3=arg1<<2;
b3=M2C_FIELD(arg3,u32*,8); a3=M2C_FIELD(arg3,u32*,4);
s3=(((((a3>>24)|((a3>>8)&0xFF00))|((a3<<24)|((a3<<8)&0xFF0000)))+(((b3>>24)|((b3>>8)&0xFF00))|((b3<<24)|((b3<<8)&0xFF0000))))+15)&~15;
*(void**)((u8*)M2C_FIELD(arg0,void**,0x20)+off3)=fn_8037D2CC(lbl_8056FF98,s3,0);
if(!*(void**)((u8*)M2C_FIELD(arg0,void**,0x20)+off3)) return 0;
fn_8037EDD0(*(s32*)((u8*)M2C_FIELD(arg0,void**,0x20)+off3),(s32)arg3,s3);
}
if (M2C_FIELD(arg0,s32**,0x24) != 0 && M2C_FIELD(arg0,s32**,0x20) != 0 && M2C_FIELD(arg0,s32**,0x20)[arg1] != 0) {
x=fn_8000D760(0x7C);
if(x) x=fn_800AF588(x,(s32)M2C_FIELD(arg0,void***,0x20)[arg1],0);
M2C_FIELD(arg0,DelObj10***,0x24)[arg1]=(DelObj10*)x;
if(!M2C_FIELD(arg0,DelObj10***,0x24)[arg1]) return 0;
if(arg5) *arg5=(s32)M2C_FIELD(arg0,DelObj10***,0x24)[arg1];
}
if (arg4 != 0 && M2C_FIELD(arg0,s32**,0x28) != 0) {
u32 a4,b4,s4;
b4=M2C_FIELD(arg4,u32*,8); a4=M2C_FIELD(arg4,u32*,4);
s4=(((((a4>>24)|((a4>>8)&0xFF00))|((a4<<24)|((a4<<8)&0xFF0000)))+(((b4>>24)|((b4>>8)&0xFF00))|((b4<<24)|((b4<<8)&0xFF0000))))+15)&~15;
M2C_FIELD(arg0,void***,0x28)[arg1]=fn_8037D2CC(lbl_8056FF98,s4,0);
if(!M2C_FIELD(arg0,void***,0x28)[arg1]) return 0;
fn_8037EDD0((s32)M2C_FIELD(arg0,void***,0x28)[arg1],(s32)arg4,s4);
}
if (M2C_FIELD(arg0,s32**,0x2C) != 0 && M2C_FIELD(arg0,s32**,0x28) != 0 && M2C_FIELD(arg0,s32**,0x28)[arg1] != 0) {
x=fn_8001BB14(0x3C);
if(x) x=fn_8001E1F0(x,M2C_FIELD(arg0,void***,0x28)[arg1]);
M2C_FIELD(arg0,DelObj4***,0x2C)[arg1]=(DelObj4*)x;
if(!M2C_FIELD(arg0,DelObj4***,0x2C)[arg1]) return 0;
if(arg6) *arg6=(s32)M2C_FIELD(arg0,DelObj4***,0x2C)[arg1];
}
return 1;
}
#pragma cplusplus reset

void *fn_8016CD18(void *arg0, s32 arg1) {
    u32 i;

    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x3C); i++) {
        if (arg1 == M2C_FIELD(M2C_FIELD(arg0, void ***, 0x38)[i], s32 *, 0x1C)) {
            return M2C_FIELD(arg0, void ***, 0x38)[i];
        }
    }
    return NULL;
}

#pragma scheduling 7450

s32 fn_8016CD64(void *arg0, void *arg1) {
    s32 fn_801CCFB4(void *, s32);
    void *fn_8037D2CC(s32, s32, s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    s32 fn_800BE474(s32, s32);
    s32 *fn_800BE5A4(s32 *);
    s32 fn_8016E8D0(void *, void *);
    s32 fn_8016EA70(void *, void *);
    s32 fn_8016EBF0(void *, void *);
    s32 fn_8016EF98(void *, void *);
    s32 fn_8016D9B0(void *, void *);
    s32 fn_8016E150(void *, void *);
    s32 fn_8016E520(void *, void *);
    s32 fn_8016D0F0(s32, s32 *);
    s32 fn_800B071C(void *, s32);
    extern s32 lbl_8056FF94;
    extern s32 lbl_8056FF98;
    extern const u8 lbl_803C0D70[];
    s32 *buf;
    s32 *handle;
    void *temp;
    s32 size;
    s32 fieldSize;

    size = fn_801CCFB4(arg1, 4);
    fieldSize = M2C_FIELD(lbl_8056FF94, s32 *, 0xC);
    if ((u32) fieldSize < (u32) size) {
        fn_8000ED4C((const char *) lbl_803C0D70, fieldSize, size);
        goto fail;
    }
    M2C_FIELD(arg0, void **, 0x68) = fn_8037D2CC(lbl_8056FF98, size, 0);
    fn_8037EDD0((s32) M2C_FIELD(arg0, void **, 0x68), (s32) arg1, size);
    fn_8000ECA8((const char *) lbl_803C0D70 + 0x45, fieldSize, size);
    handle = (s32 *) fn_800BE474((s32) M2C_FIELD(arg0, void **, 0x68), 0);
    arg1 = (s32 *) fn_800BE474((s32) arg1, 0);
    if (fn_8016E8D0(arg0, handle) != 0) {
        handle = fn_800BE5A4(handle);
        buf = fn_800BE5A4(arg1);
        if (fn_8016EA70(arg0, handle) != 0) {
            handle = fn_800BE5A4(handle);
            buf = fn_800BE5A4(buf);
            if (fn_8016EBF0(arg0, handle) != 0) {
                handle = fn_800BE5A4(handle);
                buf = fn_800BE5A4(buf);
                if (M2C_FIELD(handle, u32 *, 0) == 0x47545041) {
                    M2C_FIELD(arg0, void **, 0x60) = handle;
                    if (handle != NULL) {
                        temp = fn_8000D760(8);
                        if (temp != NULL) {
                            temp = (void *) fn_800B071C(temp, (s32) M2C_FIELD(arg0, void **, 0x60));
                        }
                        M2C_FIELD(arg0, void **, 0x64) = temp;
                        if (temp != NULL) {
                            handle = fn_800BE5A4(handle);
                            buf = fn_800BE5A4(buf);
                            if (fn_8016EF98(arg0, handle) != 0) {
                                handle = fn_800BE5A4(handle);
                                buf = fn_800BE5A4(buf);
                                if (fn_8016D9B0(arg0, buf) != 0) {
                                    buf = fn_800BE5A4(buf);
                                    if (fn_8016E150(arg0, buf) != 0) {
                                        buf = fn_800BE5A4(buf);
                                        if (fn_8016E520(arg0, buf) != 0 &&
                                            fn_8016D0F0((s32) arg0, fn_800BE5A4(buf)) != 0) {
                                            return 1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
fail:
    return 0;
}
#pragma scheduling reset

s32 fn_8016CFC0(void *arg0, void *arg1, s32 arg2) {
    M2C_UNK fn_800BE474(s32, M2C_UNK);
    s32 *fn_800BE5A4(s32 *);
    M2C_UNK fn_8016D854(void *, s32);
    M2C_UNK fn_8016DBA4(void *, s32, s32);
    M2C_UNK fn_8016DF24(void *, s32);
    M2C_UNK fn_8016F07C(void *, void *);
    s32 fn_8016D0F0(s32, s32 *);
    s32 flag;
    s32 list;
    s32 node;
    s32 *saved;

    flag = arg2;
    list = (s32) arg1;
    node = fn_800BE474(list, 0);
    if (flag != 0) {
        goto verify;
    }
    if (fn_8016D854(arg0, node) == 0) {
        goto fail;
    }
    saved = fn_800BE5A4((s32 *) node);
    node = fn_800BE474(list, 2);
    if (fn_8016DBA4(arg0, fn_800BE474(list, 1), node) == 0) {
        goto fail;
    }
    node = (s32) fn_800BE5A4(fn_800BE5A4(saved));
    if (fn_8016DF24(arg0, node) == 0) {
        goto fail;
    }
    node = (s32) fn_800BE5A4((s32 *) node);
    if (fn_8016F07C(arg0, (void *) node) == 0) {
        goto fail;
    }
    node = (s32) fn_800BE5A4((s32 *) node);
verify:
    if (fn_8016D0F0((s32) arg0, (s32 *) node) != 0) {
        M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
        return 1;
    }
fail:
    return 0;
}

s32 fn_8016D0F0(s32 arg0, s32 *arg1);
s32 fn_8016D0F0(s32 arg0, s32 *arg1) {
    s32 *fn_800BE5A4(s32 *);
    s32 fn_8016E3B4(s32, s32 *);
    s32 fn_8016E764(s32, s32 *);
    s32 fn_8016E9B4(s32, s32 *);
    s32 fn_8016EB3C(s32, s32 *);
    s32 fn_8016ECBC(s32, s32 *);
    s32 fn_8016ED70(s32, s32 *);
    s32 result;

    while (arg1 != NULL) {
        result = 0;
        switch (*arg1) {
        case 0x55434F47:
            result = fn_8016E9B4(arg0, arg1);
            break;
        case 0x55434F41:
            result = fn_8016EB3C(arg0, arg1);
            break;
        case 0x55435552:
            result = fn_8016ECBC(arg0, arg1);
            break;
        case 0x55534741:
            result = fn_8016ED70(arg0, arg1);
            break;
        case 0x55475233:
            result = fn_8016E3B4(arg0, arg1);
            break;
        case 0x55414352:
            result = fn_8016E764(arg0, arg1);
            break;
        }
        if (result == 0) {
            return 0;
        }
        arg1 = fn_800BE5A4(arg1);
    }
    return 1;
}

#pragma push
s32 fn_801CD7AC(void *);
s32 fn_801CD8C4(void *, void *, s32);
static inline void ReadEntryIndices16D1F8(void *arg0, s32 *e, ScriptWord16D1F8 *a, ScriptWord16D1F8 *b, ScriptWord16D1F8 *c) {
    s32 k;
    s32 *p;
    e[1] = fn_801CD8C4(arg0, a, fn_801CD7AC(arg0));
    p = e;
    for (k = 0; k < 2; k++) {
        p[2] = fn_801CD8C4(arg0, b, fn_801CD7AC(arg0));
        p++;
    }
    e[4] = fn_801CD8C4(arg0, c, fn_801CD7AC(arg0));
}

#pragma global_optimizer off

s32 fn_8016D1F8(void *obj, void *arg1) {
    M2C_UNK fn_803AD26C(void *);
    u64 fn_803AD5E0(ScriptPair16D1F8 *, s32);
    u64 fn_803AD7F8(ScriptPair16D1F8 *);
    u64 fn_803ADAB8(ScriptPair16D1F8 *, const void *, const void *);
    s32 fn_803AD4A0(ScriptPair16D1F8 *);
    void *fn_803AD450(ScriptPair16D1F8 *);
    s32 fn_80381448(void *, s32);
    s32 fn_80381544(f32);
    s32 fn_801CD7AC(void *);
    u64 fn_801CD824(void *, ScriptPair16D1F8 *);
    s32 fn_801CD8C4(void *, void *, s32);
    s32 fn_801CD99C(void *);
    f32 fn_801CD9C0(void *);
    void fn_801CDA38(void *, void *);
    void fn_801CDAA4(void *, void *);
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern const u8 lbl_803C0D70[];
    extern const f32 lbl_805731E0;
    extern const f32 lbl_805731E4;
    extern const f32 lbl_805731E8;
    ScriptWord16D1F8 cC8, cC0, cB8;
    ScriptWord16D1F8 tB0, tA8, tA0, t98, t90, t88, t80, t78, t70, t68, t60, t58, t50;
    ScriptWord16D1F8 t48, t40, t38, t30, t28, t20, t18, t10, t8;
    u32 off;
    u32 count;
    u32 i;
    void *arg0 = obj;
    s32 one;
    const u8 *str;
    s32 zero;
    u32 n[1];
    u32 row;
    struct { u8 *value; } entry;
    u32 m;
    struct { u32 v; } o;
    u8 *d;
    u32 j;
    u8 *q;
    s32 kk;
    f32 f31, f30, f29;

    o.v = 0;
    fn_803AD26C(&cC8);
    fn_803AD26C(&cC0);
    fn_803AD26C(&cB8);

    tB0.v = fn_803AD5E0((ScriptPair16D1F8 *)arg1, 0);
    M2C_FIELD(arg0, s32 *, 0x14) = tB0.i.hi;
    M2C_FIELD(arg0, s32 *, 0x18) = tB0.i.lo;
    tA8.v = fn_803ADAB8((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), lbl_803C0D70 + 0x86, lbl_803C0D70);
    M2C_FIELD(arg0, s32 *, 0x1C) = tA8.i.lo;
    tA0.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);
    M2C_FIELD(arg0, s32 *, 0x14) = tA0.i.hi;
    M2C_FIELD(arg0, s32 *, 0x18) = tA0.i.lo;
    t98.v = fn_803AD7F8((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
    M2C_FIELD(arg0, s32 *, 0x14) = t98.i.hi;
    M2C_FIELD(arg0, s32 *, 0x18) = t98.i.lo;
    t90.v = fn_803AD7F8((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
    M2C_FIELD(arg0, s32 *, 0x14) = t90.i.hi;
    M2C_FIELD(arg0, s32 *, 0x18) = t90.i.lo;
    t88.v = fn_803AD7F8((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
    M2C_FIELD(arg0, s32 *, 0x14) = t88.i.hi;
    M2C_FIELD(arg0, s32 *, 0x18) = t88.i.lo;
    t80.v = fn_803AD7F8((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
    M2C_FIELD(arg0, s32 *, 0x14) = t80.i.hi;
    M2C_FIELD(arg0, s32 *, 0x18) = t80.i.lo;
    t78.v = fn_803AD7F8((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
    M2C_FIELD(arg0, s32 *, 0x14) = t78.i.hi;
    M2C_FIELD(arg0, s32 *, 0x18) = t78.i.lo;
    t70.v = fn_803AD7F8((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
    M2C_FIELD(arg0, s32 *, 0x14) = t70.i.hi;
    M2C_FIELD(arg0, s32 *, 0x18) = t70.i.lo;
    t68.v = fn_803AD7F8((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
    M2C_FIELD(arg0, s32 *, 0x14) = t68.i.hi;
    M2C_FIELD(arg0, s32 *, 0x18) = t68.i.lo;
    cC8 = t68;
    t60.v = fn_803AD7F8((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
    M2C_FIELD(arg0, s32 *, 0x14) = t60.i.hi;
    M2C_FIELD(arg0, s32 *, 0x18) = t60.i.lo;
    cC0 = t60;
    M2C_FIELD(arg0, s32 *, 0x3C) = fn_803AD4A0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
    t58.v = fn_803AD7F8((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
    M2C_FIELD(arg0, s32 *, 0x14) = t58.i.hi;
    M2C_FIELD(arg0, s32 *, 0x18) = t58.i.lo;
    cB8 = t58;
    M2C_FIELD(arg0, s32 *, 0x48) = fn_803AD4A0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
    t50.v = fn_803AD7F8((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
    M2C_FIELD(arg0, s32 *, 0x14) = t50.i.hi;
    M2C_FIELD(arg0, s32 *, 0x18) = t50.i.lo;
    M2C_FIELD(arg0, s32 *, 0x5C) = fn_803AD4A0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
    if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
        M2C_FIELD(arg0, s32 *, 0x4C) = fn_8000D7B8(M2C_FIELD(arg0, s32 *, 0x5C) * 4);
        M2C_FIELD(arg0, s32 *, 0x50) = fn_8000D7B8(M2C_FIELD(arg0, s32 *, 0x5C) * 4);
    } else {
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }

    t48.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);
    str = lbl_803C0D70;
    M2C_FIELD(arg0, s32 *, 0x14) = t48.i.hi;
    M2C_FIELD(arg0, s32 *, 0x18) = t48.i.lo;
    f29 = lbl_805731E0;
    count = 0;
    f30 = lbl_805731E4;
    off = 0;
    zero = 0;
    f31 = lbl_805731E8;
    one = 1;

    for (; count < (u32)M2C_FIELD(arg0, s32 *, 0x5C); off += 4, count++) {
        *(s32 *)(M2C_FIELD(arg0, u8 **, 0x50) + off) = fn_803AD4A0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
        if (*(s32 *)(M2C_FIELD(arg0, u8 **, 0x50) + off) != 0) {
            *(s32 *)(M2C_FIELD(arg0, u8 **, 0x4C) + off) = fn_8000D7B8(*(s32 *)(M2C_FIELD(arg0, u8 **, 0x50) + off) * 0x54);
        } else {
            *(s32 *)(M2C_FIELD(arg0, u8 **, 0x4C) + off) = zero;
            t40.v = fn_801CD824(arg0, (ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
            M2C_FIELD(arg0, s32 *, 0x14) = t40.i.hi;
            M2C_FIELD(arg0, s32 *, 0x18) = t40.i.lo;
            continue;
        }
        t38.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);
        M2C_FIELD(arg0, s32 *, 0x14) = t38.i.hi;
        M2C_FIELD(arg0, s32 *, 0x18) = t38.i.lo;
        n[0] = *(u32 *)(M2C_FIELD(arg0, u8 **, 0x50) + off);
        for (i = 0, row=0; i < n[0]; row+=0x54, i++) {
            entry.value = *(u8 **)(off + M2C_FIELD(arg0, u32 *, 0x4C)) + row;
            M2C_FIELD(entry.value, s32 *, 0x4C) = zero;
            M2C_FIELD(entry.value, s32 *, 0x50) = zero;
            if (fn_80381448(fn_803AD450((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14)), (s32)(str + 0x93)) == 0) {
                M2C_FIELD(entry.value, s32 *, 0) = zero;
            } else if (fn_80381448(fn_803AD450((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14)), (s32)(str + 0x98)) == 0) {
                M2C_FIELD(entry.value, s32 *, 0) = one;
            }
            t30.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);
            M2C_FIELD(arg0, s32 *, 0x14) = t30.i.hi;
            M2C_FIELD(arg0, s32 *, 0x18) = t30.i.lo;
            ReadEntryIndices16D1F8(arg0, (s32 *)entry.value, &cC8, &cC0, &cB8);
            M2C_FIELD(entry.value, s32 *, 0x14) = fn_801CD99C(arg0);
            if (M2C_FIELD(entry.value, s32 *, 0) == 0) {
                fn_801CDA38(arg0, entry.value + 0x18);
                fn_801CDAA4(arg0, entry.value + 0x28);
                fn_801CDA38(arg0, entry.value + 0x38);
                M2C_FIELD(entry.value, s32 *, 0x48) = fn_80381544(f29 * fn_801CD9C0(arg0));
            } else if (M2C_FIELD(entry.value, s32 *, 0) == 1) {
                M2C_FIELD(entry.value, f32 *, 0x18) = M2C_FIELD(entry.value, f32 *, 0x1C) = M2C_FIELD(entry.value, f32 *, 0x20) = f30;
                M2C_FIELD(entry.value, f32 *, 0x24) = f31;
                M2C_FIELD(entry.value, s32 *, 0x28) = M2C_FIELD(entry.value, s32 *, 0x2C) = M2C_FIELD(entry.value, s32 *, 0x30) = zero;
                M2C_FIELD(entry.value, f32 *, 0x38) = M2C_FIELD(entry.value, f32 *, 0x3C) = M2C_FIELD(entry.value, f32 *, 0x40) = f30;
                M2C_FIELD(entry.value, f32 *, 0x44) = f31;
                M2C_FIELD(entry.value, s32 *, 0x48) = zero;
                M2C_FIELD(entry.value, s32 *, 0x4C) = fn_803AD4A0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
                if (M2C_FIELD(entry.value, s32 *, 0x4C) != 0) {
                    t28.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);
                    M2C_FIELD(arg0, s32 *, 0x14) = t28.i.hi;
                    M2C_FIELD(arg0, s32 *, 0x18) = t28.i.lo;
                    M2C_FIELD(entry.value, u8 **, 0x50) = (u8 *)fn_8000D7B8(M2C_FIELD(entry.value, s32 *, 0x4C) * 0x30);
                    for (m = 0, o.v = 0; m < M2C_FIELD(entry.value, u32 *, 0x4C); o.v += 0x30, m++) {
                        t20.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);
                        M2C_FIELD(arg0, s32 *, 0x14) = t20.i.hi;
                        M2C_FIELD(arg0, s32 *, 0x18) = t20.i.lo;
                        d = M2C_FIELD(entry.value, u8 **, 0x50) + o.v;
                        fn_801CDA38(arg0, d);
                        fn_801CDAA4(arg0, d + 0x10);
                        fn_801CDA38(arg0, d + 0x20);
                    }
                }
            }
        }
    }

    M2C_FIELD(arg0, s32 *, 0x58) = fn_803AD4A0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
    if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
        M2C_FIELD(arg0, u8 **, 0x54) = (u8 *)fn_8000D7B8(M2C_FIELD(arg0, s32 *, 0x58) * 0x10);
        t18.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);
        M2C_FIELD(arg0, s32 *, 0x14) = t18.i.hi;
        M2C_FIELD(arg0, s32 *, 0x18) = t18.i.lo;
    } else {
        M2C_FIELD(arg0, u8 **, 0x54) = 0;
        t10.v = fn_801CD824(arg0, (ScriptPair16D1F8 *)((u8 *)arg0 + 0x14));
        M2C_FIELD(arg0, s32 *, 0x14) = t10.i.hi;
        M2C_FIELD(arg0, s32 *, 0x18) = t10.i.lo;
    }

    for (j = 0, zero = 0; j < M2C_FIELD(arg0, u32 *, 0x58); zero += 0x10, j++) {
        q = M2C_FIELD(arg0, u8 **, 0x54) + zero;
        t8.v = fn_803AD5E0((ScriptPair16D1F8 *)((u8 *)arg0 + 0x14), 0);
        M2C_FIELD(arg0, s32 *, 0x14) = t8.i.hi;
        M2C_FIELD(arg0, s32 *, 0x18) = t8.i.lo;
        M2C_FIELD(q, s32 *, 0) = fn_801CD8C4(arg0, &cC8, fn_801CD7AC(arg0));
        str = q;
        for (kk = 0; kk < 2; kk++) {
            *(s32 *)(str += 4) = fn_801CD8C4(arg0, &cC0, fn_801CD7AC(arg0));
        }
        M2C_FIELD(q, s32 *, 0xC) = fn_801CD8C4(arg0, &cB8, fn_801CD7AC(arg0));
    }

    fn_8000ECA8((const char *)(lbl_803C0D70 + 0xA1));
    return 1;
}
#pragma pop

s32 fn_8016D854(void *arg0, s32 arg1);
s32 fn_8016D854(void *arg0, s32 arg1) {
    M2C_UNK fn_8000E67C(s32, s32);
    s32 fn_8016D1F8(void *, void *);
    void *fn_8037CF7C(s32, s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_803AD26C(void *);
    M2C_UNK fn_803AD27C(void *, s32);
    s32 fn_803AD31C(void *, s32);
    extern const u8 lbl_803C0D70[];
    u8 sp8[8];
    void *buf;
    void *p;
    s32 size;
    u32 raw;
    u32 b;
    u32 a;

    buf = NULL;
    if (M2C_FIELD(arg1, u32 *, 0) == 0x47534350) {
        raw = M2C_FIELD(arg1, u32 *, 8);
        p = (u8 *) arg1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24));
        a = M2C_FIELD(p, u32 *, 4);
        b = M2C_FIELD(p, u32 *, 8);
        size = (((b << 24) | ((b << 8) & 0xFF0000) | ((b >> 8) & 0xFF00) | (b >> 24)))
             + (((a << 24) | ((a << 8) & 0xFF0000) | ((a >> 8) & 0xFF00) | (a >> 24)));
        if (size != 0) {
            buf = fn_8037CF7C(size, 0);
            if (buf != NULL) {
                fn_8037EDD0((s32) buf, (s32) p, size);
                fn_8000E67C(0x6F, (s32) buf);
                fn_803AD26C(sp8);
                fn_803AD27C(sp8, (s32) buf);
                if (fn_803AD31C(sp8, (s32) buf) != 0 && fn_8016D1F8(arg0, sp8) != 0) {
                    if (buf != NULL) {
                        fn_8037D0E8(buf, 0);
                    }
                    return 1;
                }
            }
        }
    }
    fn_8000ED4C((const char *) lbl_803C0D70 + 0xD0);
    if (buf != NULL) {
        fn_8037D0E8(buf, 0);
    }
    return 0;
}

s32 fn_8016D9B0(void *arg0, void *arg1);
s32 fn_8016D9B0(void *arg0, void *arg1) {
s32 fn_800BE65C(void *);
s32 fn_8000D7B8(s32);
s32 *fn_800BE5A4(s32 *);
void *fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037EEDC(s32,s32,s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
M2C_UNK fn_8000D810(void *);
M2C_UNK fn_8000D82C(s32);
extern s32 lbl_8056FF98;
extern const u8 lbl_803C0D70[];
u32 a,b,size,i;
s32 offset;
u8 *end;
if(M2C_FIELD(arg1,u32*,0)==0x554D444C) {
M2C_FIELD(arg0,s32*,0x34)=fn_800BE65C(arg1);
if(!M2C_FIELD(arg0,s32*,0x34)) return 1;
a=M2C_FIELD(arg1,u32*,4); b=M2C_FIELD(arg1,u32*,8);
a=(((a>>24)|((a>>8)&0xFF00)) | ((a<<24)|((a<<8)&0xFF0000)));
b=((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000));
end=(u8*)(b+((u32)arg1+a));
M2C_FIELD(arg0,s32*,0x30)=fn_8000D7B8(M2C_FIELD(arg0,s32*,0x34)*4);
if(M2C_FIELD(arg0,s32*,0x30)) {
fn_8037EEDC(M2C_FIELD(arg0,s32*,0x30),0,M2C_FIELD(arg0,s32*,0x34)*4);
b=M2C_FIELD(arg1,u32*,8);
arg1=(u8*)arg1+(((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000)));
offset=0;
while(arg1 && arg1<end) {
b=M2C_FIELD(arg1,u32*,8); a=M2C_FIELD(arg1,u32*,4);
size=(((((a>>24)|((a>>8)&0xFF00)) | ((a<<24)|((a<<8)&0xFF0000)))+(((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000))))+15)&~15;
*(void**)((u8*)M2C_FIELD(arg0,void**,0x30)+offset)=fn_8037D2CC(lbl_8056FF98,size,0);
if(!*(void**)((u8*)M2C_FIELD(arg0,void**,0x30)+offset)) goto fail;
fn_8037EDD0(*(s32*)((u8*)M2C_FIELD(arg0,void**,0x30)+offset),(s32)arg1,size);
offset+=4; arg1=(u8*)fn_800BE5A4((s32*)arg1);
}
return 1;
}
}
fail:
fn_8000ED4C((const char*)lbl_803C0D70+0xFF);
if(M2C_FIELD(arg0,s32*,0x30)) {
for(i=0;i<M2C_FIELD(arg0,u32*,0x34);i++){
if(M2C_FIELD(arg0,s32**,0x30)[i]) { fn_8000D810(M2C_FIELD(arg0,void***,0x30)[i]); M2C_FIELD(arg0,s32**,0x30)[i]=0; }
}
if(M2C_FIELD(arg0,s32*,0x30)) {fn_8000D82C(M2C_FIELD(arg0,s32*,0x30));M2C_FIELD(arg0,s32*,0x30)=0;}
}
M2C_FIELD(arg0,s32*,0x34)=0; return 0;
}

s32 fn_8016DBA4(void *arg0, s32 arg1, s32 arg2);
s32 fn_8016DBA4(void *arg0, s32 arg1, s32 arg2) {
s32 fn_8000D7B8(s32);
M2C_UNK fn_800BE474(s32,M2C_UNK);
void *fn_8037CF7C(s32,s32);
M2C_UNK fn_8037EEDC(s32,s32,s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
M2C_UNK fn_8037D0E8(void*,s32);
M2C_UNK fn_8000E67C(s32,s32);
void *fn_80141EB0(void*);
void *fn_80141A98(void*);
s32 fn_80141FBC(void*,void*,void*,void*,void*);
s32 fn_80141B3C(void*,void*,void*,void*,void*,void*);
M2C_UNK fn_803AD26C(void*);
extern const u8 lbl_803C0D70[];
u32 sp18[2],sp10[2],sp8[2];
void *buf=0,*anim=0;
u32 b,a,c;
u32 e,d;
void *p;
u32 size;
u32 i;
s32 offset;
void *obj,*chunk;
u32 chunkSize;
u32 j;
if(M2C_FIELD(arg1,u32*,0)!=0x41434946 || M2C_FIELD(arg2,u32*,0)!=0x41494E46) goto fail;
fn_803AD26C(sp18);fn_803AD26C(sp10);fn_803AD26C(sp8);
c=M2C_FIELD(arg1,u32*,8);
p=(u8*)arg1+(((c>>24)|((c>>8)&0xFF00))|((c<<24)|((c<<8)&0xFF0000)));
a=M2C_FIELD(p,u32*,4);b=M2C_FIELD(p,u32*,8);
size=(((b>>24)|((b>>8)&0xFF00))|((b<<24)|((b<<8)&0xFF0000)))+(((a>>24)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000)));
if(!size) goto fail;
buf=fn_8037CF7C(size,0);
if(!buf) goto fail;
fn_8037EDD0((s32)buf,(s32)p,size);
fn_8000E67C(0x82,(s32)buf);
obj=fn_8000D760(0x34);if(obj)obj=fn_80141EB0(obj);
M2C_FIELD(arg0,void**,0x40)=obj;
if(!obj)goto fail;
if(!fn_80141FBC(obj,buf,sp18,sp10,sp8))goto fail;
c=M2C_FIELD(arg2,u32*,0x10);
M2C_FIELD(arg0,u32*,0x48)=(((c>>24)|((c>>8)&0xFF00))|((c<<24)|((c<<8)&0xFF0000)));
if(!M2C_FIELD(arg0,u32*,0x48))return 1;
M2C_FIELD(arg0,s32*,0x44)=fn_8000D7B8(M2C_FIELD(arg0,u32*,0x48)*4);
if(!M2C_FIELD(arg0,s32*,0x44))goto fail;
fn_8037EEDC(M2C_FIELD(arg0,s32*,0x44),0,M2C_FIELD(arg0,u32*,0x48)*4);
for(i=0,offset=0;i<M2C_FIELD(arg0,u32*,0x48);offset+=4,i++){
chunk=(void*)fn_800BE474((s32)arg2,i);
e=M2C_FIELD(chunk,u32*,8);d=M2C_FIELD(chunk,u32*,4);
chunkSize=(((e>>24)|((e>>8)&0xFF00))|((e<<24)|((e<<8)&0xFF0000)))+(((d>>24)|((d>>8)&0xFF00))|((d<<24)|((d<<8)&0xFF0000)));
if(!chunkSize)goto fail;
anim=fn_8037CF7C(chunkSize,0);
if(!anim)goto fail;
fn_8037EDD0((s32)anim,(s32)chunk,chunkSize);fn_8000E67C(0x82,(s32)anim);
obj=fn_8000D760(0x68);if(obj)obj=fn_80141A98(obj);
*(void**)((u8*)M2C_FIELD(arg0,void**,0x44)+offset)=obj;
obj=*(void**)((u8*)M2C_FIELD(arg0,void**,0x44)+offset);
if(!obj)goto fail;
if(!fn_80141B3C(obj,anim,M2C_FIELD(arg0,void**,0x40),sp18,sp10,sp8))goto fail;
if(anim){fn_8037D0E8(anim,0);anim=0;}
}
if(buf)fn_8037D0E8(buf,0);
return 1;
fail:
fn_8000ED4C((const char*)lbl_803C0D70+0x129);
if(M2C_FIELD(arg0,s32*,0x44)){
for(j=0;j<M2C_FIELD(arg0,u32*,0x48);j++){
obj=M2C_FIELD(arg0,void***,0x44)[j];
if(obj){
#pragma cplusplus on
delete (DelObj10*)obj;
#pragma cplusplus reset
M2C_FIELD(arg0,void***,0x44)[j]=0;
}
}
if(M2C_FIELD(arg0,s32*,0x44)){fn_8000D82C(M2C_FIELD(arg0,s32*,0x44));M2C_FIELD(arg0,s32*,0x44)=0;}
}
obj=M2C_FIELD(arg0,void**,0x40);
M2C_FIELD(arg0,u32*,0x48)=0;
if(obj){
#pragma cplusplus on
delete (DelObj10*)obj;
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x40)=0;
}
if(buf)fn_8037D0E8(buf,0);
if(anim)fn_8037D0E8(anim,0);
return 0;
}

s32 fn_8016DF24(void *arg0, s32 arg1);
s32 fn_8016DF24(void *arg0, s32 arg1) {
s32 fn_8000D7B8(s32);
void *fn_801B49EC(void *);
M2C_UNK fn_800BE474(s32,M2C_UNK);
void *fn_8037CF7C(s32,s32);
M2C_UNK fn_8037EEDC(s32,s32,s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
M2C_UNK fn_8037D0E8(void *,s32);
M2C_UNK fn_8000E67C(s32,s32);
M2C_UNK fn_801B4B80(void *,void *);
extern const u8 lbl_803C0D70[];
u32 a,b;
s32 offset;
void *buf=0;
void *input;
u32 i;
void *p,*obj;
u32 size,j;
if(M2C_FIELD(arg1,u32*,0)==0x55494E46) {
input=(void*)arg1;
a=M2C_FIELD(arg1,u32*,0x10);
a=((a>>24)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000));
M2C_FIELD(arg0,u32*,0x3C)=a;
if(!a) return 1;
M2C_FIELD(arg0,s32*,0x38)=fn_8000D7B8(a*4);
if(M2C_FIELD(arg0,s32*,0x38)) {
fn_8037EEDC(M2C_FIELD(arg0,s32*,0x38),0,M2C_FIELD(arg0,u32*,0x3C)*4);
for(i=0,offset=0;i<M2C_FIELD(arg0,u32*,0x3C);offset+=4,i++) {
obj=fn_8000D760(0x804);
if(obj) obj=fn_801B49EC(obj);
*(void**)((u8*)M2C_FIELD(arg0,void**,0x38)+offset)=obj;
if(!*(void**)((u8*)M2C_FIELD(arg0,void**,0x38)+offset)) goto fail;
p=(void*)fn_800BE474((s32)input,i);
a=M2C_FIELD(p,u32*,8); b=M2C_FIELD(p,u32*,4);
size=(((a>>24)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000)))+(((b>>24)|((b>>8)&0xFF00))|((b<<24)|((b<<8)&0xFF0000)));
if(!size) goto fail;
buf=fn_8037CF7C(size,0);
if(!buf) goto fail;
fn_8037EDD0((s32)buf,(s32)p,size);
fn_8000E67C(0x95,(s32)buf);
fn_801B4B80(*(void**)((u8*)M2C_FIELD(arg0,void**,0x38)+offset),buf);
if(buf) {fn_8037D0E8(buf,0);buf=0;}
}
return 1;
}
}
fail:
fn_8000ED4C((const char*)lbl_803C0D70+0x159);
if(M2C_FIELD(arg0,s32*,0x38)) {
for(j=0;j<M2C_FIELD(arg0,u32*,0x3C);j++) {
obj=M2C_FIELD(arg0,void***,0x38)[j];
if(obj) {
#pragma cplusplus on
delete (DelObj10*)obj;
#pragma cplusplus reset
M2C_FIELD(arg0,void***,0x38)[j]=0;
}
}
if(M2C_FIELD(arg0,s32*,0x38)) {fn_8000D82C(M2C_FIELD(arg0,s32*,0x38));M2C_FIELD(arg0,s32*,0x38)=0;}
}
M2C_FIELD(arg0,u32*,0x3C)=0;
if(buf) fn_8037D0E8(buf,0);
return 0;
}

#pragma cplusplus on
extern "C" s32 fn_8016E150(void *arg0, void *arg1) {
s32 fn_8000D7B8(s32);
s32 *fn_800BE5A4(s32 *);
void *fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037EEDC(s32,s32,s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
extern s32 lbl_8056FF98;
extern const u8 lbl_803C0D70[];
u32 a,b,size,i;
s32 offset;
u8 *end;
void *mem;
if(M2C_FIELD(arg1,u32*,0)==0x55475233) {
if(!M2C_FIELD(arg0,s32*,0x34)) return 1;
a=M2C_FIELD(arg1,u32*,4); b=M2C_FIELD(arg1,u32*,8);
a=(((a>>24)|((a>>8)&0xFF00)) | ((a<<24)|((a<<8)&0xFF0000)));
b=((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000));
end=(u8*)(b+((u32)arg1+a));
M2C_FIELD(arg0,s32*,0x20)=fn_8000D7B8(M2C_FIELD(arg0,s32*,0x34)*4);
if(M2C_FIELD(arg0,s32*,0x20)) {
fn_8037EEDC(M2C_FIELD(arg0,s32*,0x20),0,M2C_FIELD(arg0,s32*,0x34)*4);
M2C_FIELD(arg0,s32*,0x24)=fn_8000D7B8(M2C_FIELD(arg0,s32*,0x34)*4);
if(M2C_FIELD(arg0,s32*,0x24)) {
fn_8037EEDC(M2C_FIELD(arg0,s32*,0x24),0,M2C_FIELD(arg0,s32*,0x34)*4);
b=M2C_FIELD(arg1,u32*,8);
arg1=(u8*)arg1+(((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000)));
offset=0;
while(arg1 && arg1<end) {
b=M2C_FIELD(arg1,u32*,8); a=M2C_FIELD(arg1,u32*,4);
size=(((((a>>24)|((a>>8)&0xFF00)) | ((a<<24)|((a<<8)&0xFF0000)))+(((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000))))+15)&~15;
*(void**)((u8*)M2C_FIELD(arg0,void**,0x20)+offset)=fn_8037D2CC(lbl_8056FF98,size,0);
if(!*(void**)((u8*)M2C_FIELD(arg0,void**,0x20)+offset)) goto fail;
fn_8037EDD0(*(s32*)((u8*)M2C_FIELD(arg0,void**,0x20)+offset),(s32)arg1,size);
mem=fn_8000D760(0x7C);
if(mem) mem=fn_800AF588(mem,0,0);
*(void**)((u8*)M2C_FIELD(arg0,void**,0x24)+offset)=mem;
if(!*(void**)((u8*)M2C_FIELD(arg0,void**,0x24)+offset)) goto fail;
fn_800AF6DC(*(void**)((u8*)M2C_FIELD(arg0,void**,0x24)+offset),*(void**)((u8*)M2C_FIELD(arg0,void**,0x20)+offset),0);
offset+=4; arg1=(u8*)fn_800BE5A4((s32*)arg1);
}
return 1;
}
}
}
fail:
fn_8000ED4C((const char*)lbl_803C0D70+0x18B);
if(M2C_FIELD(arg0,s32*,0x38)) {
for(i=0;i<M2C_FIELD(arg0,u32*,0x34);i++){
if(M2C_FIELD(arg0,DelObj10***,0x24)[i]) { delete M2C_FIELD(arg0,DelObj10***,0x24)[i]; M2C_FIELD(arg0,DelObj10***,0x24)[i]=0; }
}
if(M2C_FIELD(arg0,s32*,0x24)) {fn_8000D82C(M2C_FIELD(arg0,s32*,0x24));M2C_FIELD(arg0,s32*,0x24)=0;}
}
return 0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_8016E3B4(void *arg0, void *arg1) {
s32 *fn_800BE5A4(s32 *);
extern const u8 lbl_803C0D70[];
s32 offset;
u32 end;
u8 *p;
u32 i;
struct {u32 value;} off,size;
if(M2C_FIELD(arg1,u32*,0)==0x55475233){
size.value=M2C_FIELD(arg1,u32*,4);
off.value=M2C_FIELD(arg1,u32*,8);
off.value=((((((off.value<<8)&0xFF0000U)|(off.value<<24))&0xFFFF00FFU)|((off.value>>8)&0xFF00U))&0xFFFFFF00U | (off.value>>24));
size.value=(((size.value>>24)|((size.value>>8)&0xFF00U))|((size.value<<24)|((size.value<<8)&0xFF0000U))); 
p=(u8*)arg1+off.value;
end=size.value+(u32)p;
if(M2C_FIELD(arg0,void**,0x24)){
offset=0;
while(p && (u32)p<end){
void *obj=*(void**)((u8*)M2C_FIELD(arg0,void**,0x24)+offset);
if(!obj) goto fail;
fn_800AF6DC(obj,p,0);
offset+=4;
p=(u8*)fn_800BE5A4((s32*)p);
}
return 1;
}
}
fail:
fn_8000ED4C((const char*)lbl_803C0D70+0x1B7);
if(M2C_FIELD(arg0,s32*,0x38)){
for(i=0;i<M2C_FIELD(arg0,u32*,0x34);i++){
DelObj10 *obj=M2C_FIELD(arg0,DelObj10***,0x24)[i];
if(obj){delete obj;M2C_FIELD(arg0,DelObj10***,0x24)[i]=0;}
}
if(M2C_FIELD(arg0,s32*,0x24)){fn_8000D82C(M2C_FIELD(arg0,s32*,0x24)); M2C_FIELD(arg0,s32*,0x24)=0;}
}
return 0;
}
extern "C" s32 fn_8016E520(void *arg0, void *arg1) {
s32 fn_8000D7B8(s32);
s32 *fn_800BE5A4(s32 *);
void *fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037EEDC(s32,s32,s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
extern s32 lbl_8056FF98;
extern const u8 lbl_803C0D70[];
u32 a,b,size,i;
s32 offset;
u8 *end;
void *mem;
if(M2C_FIELD(arg1,u32*,0)==0x55414352) {
a=M2C_FIELD(arg1,u32*,4); b=M2C_FIELD(arg1,u32*,8);
a=(((a>>24)|((a>>8)&0xFF00)) | ((a<<24)|((a<<8)&0xFF0000)));
b=((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000));
end=(u8*)(b+((u32)arg1+a));
M2C_FIELD(arg0,s32*,0x28)=fn_8000D7B8(M2C_FIELD(arg0,s32*,0x34)*4);
if(M2C_FIELD(arg0,s32*,0x28)) {
fn_8037EEDC(M2C_FIELD(arg0,s32*,0x28),0,M2C_FIELD(arg0,s32*,0x34)*4);
M2C_FIELD(arg0,s32*,0x2C)=fn_8000D7B8(M2C_FIELD(arg0,s32*,0x34)*4);
if(M2C_FIELD(arg0,s32*,0x2C)) {
fn_8037EEDC(M2C_FIELD(arg0,s32*,0x2C),0,M2C_FIELD(arg0,s32*,0x34)*4);
b=M2C_FIELD(arg1,u32*,8);
arg1=(u8*)arg1+(((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000)));
offset=0;
while(arg1 && arg1<end) {
b=M2C_FIELD(arg1,u32*,8); a=M2C_FIELD(arg1,u32*,4);
size=(((((a>>24)|((a>>8)&0xFF00)) | ((a<<24)|((a<<8)&0xFF0000)))+(((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000))))+15)&~15;
*(void**)((u8*)M2C_FIELD(arg0,void**,0x28)+offset)=fn_8037D2CC(lbl_8056FF98,size,0);
if(!*(void**)((u8*)M2C_FIELD(arg0,void**,0x28)+offset)) goto fail;
fn_8037EDD0(*(s32*)((u8*)M2C_FIELD(arg0,void**,0x28)+offset),(s32)arg1,size);
mem=fn_8001BB14(0x3C);
if(mem) mem=fn_8001E1F0(mem,*(void**)((u8*)M2C_FIELD(arg0,void**,0x28)+offset));
*(void**)((u8*)M2C_FIELD(arg0,void**,0x2C)+offset)=mem;
if(!*(void**)((u8*)M2C_FIELD(arg0,void**,0x2C)+offset)) goto fail;
offset+=4; arg1=(u8*)fn_800BE5A4((s32*)arg1);
}
return 1;
}
}
}
fail:
fn_8000ED4C((const char*)lbl_803C0D70+0x1E3);
if(M2C_FIELD(arg0,s32*,0x38)) {
for(i=0;i<M2C_FIELD(arg0,u32*,0x34);i++){
if(M2C_FIELD(arg0,DelObj4***,0x2C)[i]) { delete M2C_FIELD(arg0,DelObj4***,0x2C)[i]; M2C_FIELD(arg0,DelObj4***,0x2C)[i]=0; }
}
if(M2C_FIELD(arg0,s32*,0x2C)) {fn_8000D82C(M2C_FIELD(arg0,s32*,0x2C));M2C_FIELD(arg0,s32*,0x2C)=0;}
}
return 0;
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 *fn_800BE5A4(s32 *);
extern "C" s32 fn_8016E764(void *arg0, void *arg1) {
s32 *fn_800BE5A4(s32 *);
extern const u8 lbl_803C0D70[];
s32 offset;
u32 end;
u8 *p;
u32 i;
struct {u32 value;} off,size;
if(M2C_FIELD(arg1,u32*,0)==0x55414352){
size.value=M2C_FIELD(arg1,u32*,4);
off.value=M2C_FIELD(arg1,u32*,8);
off.value=((((((off.value<<8)&0xFF0000U)|(off.value<<24))&0xFFFF00FFU)|((off.value>>8)&0xFF00U))&0xFFFFFF00U | (off.value>>24));
size.value=(((size.value>>24)|((size.value>>8)&0xFF00U))|((size.value<<24)|((size.value<<8)&0xFF0000U))); 
p=(u8*)arg1+off.value;
end=size.value+(u32)p;
if(M2C_FIELD(arg0,void**,0x2C)){
offset=0;
while(p && (u32)p<end){
void *obj=*(void**)((u8*)M2C_FIELD(arg0,void**,0x2C)+offset);
if(!obj) goto fail;
fn_8001FB40(obj,p,0);
offset+=4;
p=(u8*)fn_800BE5A4((s32*)p);
}
return 1;
}
}
fail:
fn_8000ED4C((const char*)lbl_803C0D70+0x213);
if(M2C_FIELD(arg0,s32*,0x38)){
for(i=0;i<M2C_FIELD(arg0,u32*,0x34);i++){
DelObj4 *obj=M2C_FIELD(arg0,DelObj4***,0x2C)[i];
if(obj){delete obj;M2C_FIELD(arg0,DelObj4***,0x2C)[i]=0;}
}
if(M2C_FIELD(arg0,s32*,0x2C)){fn_8000D82C(M2C_FIELD(arg0,s32*,0x2C)); M2C_FIELD(arg0,s32*,0x2C)=0;}
}
return 0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_8016E8D0(void *arg0, void *arg1) {
    extern const u8 lbl_803C0D70[];
    u32 raw;
    void *mem;

    if (M2C_FIELD(arg1, u32 *, 0) == 0x55434F47) {
        mem = fn_8000D760(0x7C);
        if (mem != NULL) {
            mem = fn_800AF588(mem, 0, 0);
        }
        M2C_FIELD(arg0, DelObj10 **, 0x6C) = (DelObj10 *)mem;
        if (mem != NULL) {
            raw = M2C_FIELD(arg1, u32 *, 8);
            if (fn_800AF6DC(mem, (u8 *)arg1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)), 0) != 0) {
                return 1;
            }
        }
    }
    fn_8000ED4C((const char *)lbl_803C0D70 + 0x243);
    if (M2C_FIELD(arg0, DelObj10 **, 0x6C) != 0) {
        delete M2C_FIELD(arg0, DelObj10 **, 0x6C);
        M2C_FIELD(arg0, DelObj10 **, 0x6C) = 0;
    }
    return 0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_8016E9B4(void *arg0, void *arg1) {
    extern const u8 lbl_803C0D70[];
    u32 raw;

    if (M2C_FIELD(arg1, u32 *, 0) == 0x55434F47 && M2C_FIELD(arg0, DelObj10 **, 0x6C) != 0) {
        raw = M2C_FIELD(arg1, u32 *, 8);
        if (fn_800AF6DC(M2C_FIELD(arg0, DelObj10 **, 0x6C), (u8 *)arg1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)), 0) != 0) {
            return 1;
        }
    }
    fn_8000ED4C((const char *)lbl_803C0D70 + 0x275);
    if (M2C_FIELD(arg0, DelObj10 **, 0x6C) != 0) {
        delete M2C_FIELD(arg0, DelObj10 **, 0x6C);
        M2C_FIELD(arg0, DelObj10 **, 0x6C) = 0;
    }
    return 0;
}

extern "C" s32 fn_8016EA70(void *arg0, void *arg1) {
    extern const u8 lbl_803C0D70[];
    u32 raw;
    void *mem;

    if (M2C_FIELD(arg1, u32 *, 0) == 0x55434F41) {
        mem = fn_8001BB14(0x3C);
        if (mem != NULL) {
            raw = M2C_FIELD(arg1, u32 *, 8);
            mem = fn_8001E1F0(mem, (u8 *)arg1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)));
        }
        M2C_FIELD(arg0, DelObj4 **, 0x70) = (DelObj4 *)mem;
        if (mem != NULL) {
            return 1;
        }
    }
    fn_8000ED4C((const char *)lbl_803C0D70 + 0x2A7);
    if (M2C_FIELD(arg0, DelObj4 **, 0x70) != 0) {
        delete M2C_FIELD(arg0, DelObj4 **, 0x70);
        M2C_FIELD(arg0, DelObj4 **, 0x70) = 0;
    }
    return 0;
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_8016EB3C(void *arg0, void *arg1) {
    extern const u8 lbl_803C0D70[];
    u32 raw;

    if (M2C_FIELD(arg1, u32 *, 0) == 0x55434F41 && M2C_FIELD(arg0, DelObj4 **, 0x70) != 0) {
        raw = M2C_FIELD(arg1, u32 *, 8);
        fn_8001FB40(M2C_FIELD(arg0, DelObj4 **, 0x70), (u8 *)arg1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)), 0);
        return 1;
    }
    fn_8000ED4C((const char *)lbl_803C0D70 + 0x2DD);
    if (M2C_FIELD(arg0, DelObj4 **, 0x70) != 0) {
        delete M2C_FIELD(arg0, DelObj4 **, 0x70);
        M2C_FIELD(arg0, DelObj4 **, 0x70) = 0;
    }
    return 0;
}

extern "C" s32 fn_8016EBF0(void *arg0, void *arg1) {
    extern const u8 lbl_803C0D70[];
    u32 raw;
    void *mem;

    if (M2C_FIELD(arg1, u32 *, 0) == 0x55435552) {
        mem = fn_8001BB14(0x3C);
        if (mem != NULL) {
            raw = M2C_FIELD(arg1, u32 *, 8);
            mem = fn_8001E1F0(mem, (u8 *)arg1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)));
        }
        M2C_FIELD(arg0, DelObj4 **, 0x74) = (DelObj4 *)mem;
        if (mem != NULL) {
            return 1;
        }
    }
    fn_8000ED4C((const char *)lbl_803C0D70 + 0x313);
    if (M2C_FIELD(arg0, DelObj4 **, 0x74) != 0) {
        delete M2C_FIELD(arg0, DelObj4 **, 0x74);
        M2C_FIELD(arg0, DelObj4 **, 0x74) = 0;
    }
    return 0;
}

extern "C" s32 fn_8016ECBC(void *arg0, void *arg1) {
    extern const u8 lbl_803C0D70[];
    u32 raw;

    if (M2C_FIELD(arg1, u32 *, 0) == 0x55435552 && M2C_FIELD(arg0, DelObj4 **, 0x74) != 0) {
        raw = M2C_FIELD(arg1, u32 *, 8);
        fn_8001FB40(M2C_FIELD(arg0, DelObj4 **, 0x74), (u8 *)arg1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)), 0);
        return 1;
    }
    fn_8000ED4C((const char *)lbl_803C0D70 + 0x341);
    if (M2C_FIELD(arg0, DelObj4 **, 0x74) != 0) {
        delete M2C_FIELD(arg0, DelObj4 **, 0x74);
        M2C_FIELD(arg0, DelObj4 **, 0x74) = 0;
    }
    return 0;
}

extern "C" s32 fn_8016ED70(void *arg0, void *arg1) {
    extern const u8 lbl_803C0D70[];
    void *fn_80370FFC(void *, void *, s32);
    void *fn_8036FC04(void *, void *, void *);
    u32 raw;
    u32 f1, e1, f2, e2, f3, e3;
    u8 *p1, *p2, *p3, *p4, *p5;
    void *mem;

    if (M2C_FIELD(arg1, u32 *, 0) == 0x55534741) {
        raw = M2C_FIELD(arg1, u32 *, 8);
        p1 = (u8 *)arg1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24));
        raw = M2C_FIELD(p1, u32 *, 8);
        p2 = p1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24));
        e1 = M2C_FIELD(p2, u32 *, 8);
        f1 = M2C_FIELD(p2, u32 *, 4);
        p3 = (u8 *)((((e1 << 24) | ((e1 << 8) & 0xFF0000) | ((e1 >> 8) & 0xFF00) | (e1 >> 24))) + (u32)p2
                  + (((f1 << 24) | ((f1 << 8) & 0xFF0000) | ((f1 >> 8) & 0xFF00) | (f1 >> 24))));
        e2 = M2C_FIELD(p3, u32 *, 8);
        f2 = M2C_FIELD(p3, u32 *, 4);
        p4 = (u8 *)((((e2 << 24) | ((e2 << 8) & 0xFF0000) | ((e2 >> 8) & 0xFF00) | (e2 >> 24))) + (u32)p3
                  + (((f2 << 24) | ((f2 << 8) & 0xFF0000) | ((f2 >> 8) & 0xFF00) | (f2 >> 24))));
        e3 = M2C_FIELD(p4, u32 *, 8);
        f3 = M2C_FIELD(p4, u32 *, 4);
        p5 = (u8 *)((((e3 << 24) | ((e3 << 8) & 0xFF0000) | ((e3 >> 8) & 0xFF00) | (e3 >> 24))) + (u32)p4
                  + (((f3 << 24) | ((f3 << 8) & 0xFF0000) | ((f3 >> 8) & 0xFF00) | (f3 >> 24))));
        mem = fn_8000D760(0x48);
        if (mem != NULL) {
            mem = fn_80370FFC(mem, p3, 0);
        }
        M2C_FIELD(arg0, VChild **, 0x80) = (VChild *)mem;
        if (mem != NULL) {
            mem = fn_8000D760(0x80);
            if (mem != NULL) {
                mem = fn_8036FC04(mem, p2, M2C_FIELD(arg0, VChild **, 0x80));
            }
            M2C_FIELD(arg0, VChild **, 0x7C) = (VChild *)mem;
            if (mem != NULL) {
                mem = fn_8000D760(0x48);
                if (mem != NULL) {
                    mem = fn_80370FFC(mem, p5, 0);
                }
                M2C_FIELD(arg0, VChild **, 0x88) = (VChild *)mem;
                if (M2C_FIELD(arg0, VChild **, 0x80) != NULL) {
                    mem = fn_8000D760(0x80);
                    if (mem != NULL) {
                        mem = fn_8036FC04(mem, p4, M2C_FIELD(arg0, VChild **, 0x88));
                    }
                    M2C_FIELD(arg0, VChild **, 0x84) = (VChild *)mem;
                    if (M2C_FIELD(arg0, VChild **, 0x7C) != NULL) {
                        return 1;
                    }
                }
            }
        }
    }
    fn_8000ED4C((const char *)lbl_803C0D70 + 0x36F);
    if (M2C_FIELD(arg0, VChild **, 0x7C) != NULL) {
        M2C_FIELD(arg0, VChild **, 0x7C)->slot3();
        M2C_FIELD(arg0, void **, 0x7C) = NULL;
    }
    if (M2C_FIELD(arg0, VChild **, 0x80) != NULL) {
        M2C_FIELD(arg0, VChild **, 0x80)->slot3();
        M2C_FIELD(arg0, void **, 0x80) = NULL;
    }
    return 0;
}

extern "C" s32 fn_8016EF98(void *arg0, void *arg1) {
    extern const u8 lbl_803C0D70[];
    u32 raw;
    void *mem;

    if (M2C_FIELD(arg1, u32 *, 0) == 0x41524D53) {
        mem = fn_8000D760(0x7C);
        if (mem != NULL) {
            mem = fn_800AF588(mem, 0, 0);
        }
        M2C_FIELD(arg0, DelObj10 **, 0x78) = (DelObj10 *)mem;
        if (mem != NULL) {
            raw = M2C_FIELD(arg1, u32 *, 8);
            if (fn_800AF6DC(mem, (u8 *)arg1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)), 0) != 0) {
                return 1;
            }
        }
    }
    fn_8000ED4C((const char *)lbl_803C0D70 + 0x3A1);
    if (M2C_FIELD(arg0, DelObj10 **, 0x78) != 0) {
        delete M2C_FIELD(arg0, DelObj10 **, 0x78);
        M2C_FIELD(arg0, DelObj10 **, 0x78) = 0;
    }
    return 0;
}

extern "C" s32 fn_8016F07C(void *arg0, void *arg1) {
    extern const u8 lbl_803C0D70[];
    u32 raw;

    if (M2C_FIELD(arg1, u32 *, 0) == 0x41524D53 && M2C_FIELD(arg0, DelObj10 **, 0x78) != 0) {
        raw = M2C_FIELD(arg1, u32 *, 8);
        if (fn_800AF6DC(M2C_FIELD(arg0, DelObj10 **, 0x78), (u8 *)arg1 + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)), 0) != 0) {
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), u32 *, 0x68) != 0xB) {
                fn_8000ED4C((const char *)lbl_803C0D70 + 0x3C9, M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), u32 *, 0x68), 0xB);
            } else {
                return 1;
            }
        }
    }
    fn_8000ED4C((const char *)lbl_803C0D70 + 0x41B);
    if (M2C_FIELD(arg0, DelObj10 **, 0x78) != 0) {
        delete M2C_FIELD(arg0, DelObj10 **, 0x78);
        M2C_FIELD(arg0, DelObj10 **, 0x78) = 0;
    }
    return 0;
}

#pragma cplusplus reset

/* data (moved from auto_data/data_804034CC.c) */
void *lbl_80403590[4] = {
    0, 0, &fn_8016C2FC, 0
};

/* data (moved from auto_data/sdata2_805731C8.c) */
const f32 lbl_805731E0 = 182.04445f;
const f32 lbl_805731E4 = 0.0f;
const f32 lbl_805731E8 = 1.0f;

/* data (moved from auto_data/rodata_803C0250.c) */
const u8 lbl_803C0D70[1096] = "[Error][SLG][Garden] Fail resident memcpy.(max_size=%d, now_size=%d)\000[SLG][Garden] Success resident memcpy.(max_size=%d, now_size=%d)\000NonResident2\000Unit\000MassUnit\000[SLG][GDEN] Load garden information completed.\000[Error][SLG][Garden] Fail _solveGardenScript()\000[Error][SLG][Garden] Fail _solveUnitMdl()\000[Error][SLG][Garden] Fail _solveAiInformation()\000[Error][SLG][Garden] Fail _solveUnitInformation()\000[Error][SLG][Garden] Fail _solveUnitGro3R()\000[Error][SLG][Garden] Fail _solveUnitGro3N()\000[Error][SLG][Garden] Fail _solveUnitAcrobataR()\000[Error][SLG][Garden] Fail _solveUnitAcrobataN()\000[Error][SLG][Garden] Fail _solveUnitCommonGro3R()\000[Error][SLG][Garden] Fail _solveUnitCommonGro3N()\000[Error][SLG][Garden] Fail _solveUnitCommonAcrobataR()\000[Error][SLG][Garden] Fail _solveUnitCommonAcrobataN()\000[Error][SLG][Garden] Fail _solveUnitCursorR()\000[Error][SLG][Garden] Fail _solveUnitCursorN()\000[Error][SLG][Garden] Fail _solveUnitSimpleGauge()\000[Error][SLG][Garden] Fail _solveArmsR()\000[Error][SLG][Garden] Fail _solveArmsN() resource is insufficient.(Res=%d, Num=%d)\000[Error][SLG][Garden] Fail _solveArmsN()";
