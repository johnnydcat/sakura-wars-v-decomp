/* Functions from 0x8016C240 to 0x8016F164: the second original file of text_80168DAC.c (its own .sdata2 pool from 0x805731E0 repeats 182.04445f/0.0f, .rodata from 0x803C0D70 and .data from 0x80403590 are section starts used by its first functions). */
#include "common.h"
#include "cls/SlgHsl.h"
#include "cls/Obj803EC830.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S8016CFC0: first parameter of SlgGarden_solveNonResident, SlgGarden_solveArmsN */
#define S8016CFC0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xC]; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    u8 p20[0x1C]; \
    s32 f3C; \
    u8 p40[0x8]; \
    s32 f48; \
    s32 f4C; \
    u8 *f50; \
    u8 *f54; \
    s32 f58; \
    s32 f5C; \
    u8 p60[0x18]; \
    union { struct DelObj10 * f78; struct GnuGro3 *f78_g; /* the arms resource set (GnuGro3_Setup) */ };
typedef struct S8016CFC0 { S8016CFC0_MEMBERS } S8016CFC0;
#include "cls/AbkBase.h"
#include "cls/GnuGro3.h"
typedef struct Key8016D1F8 { f32 f0[4]; f32 f10[4]; f32 f20[4]; } Key8016D1F8; /* a 0x30-byte key: three vectors */
struct Pool_lbl_803C0D70 {
    char s0[0x45];
    char s45[0x41];
    char s86[0xD];
    char s93[0x5];
    char s98[0x9];
    char sA1[0x2F];
    char sD0[0x2F];
    char sFF[0x2A];
    char s129[0x30];
    char s159[0x32];
    char s18B[0x2C];
    char s1B7[0x2C];
    char s1E3[0x30];
    char s213[0x30];
    char s243[0x32];
    char s275[0x32];
    char s2A7[0x36];
    char s2DD[0x36];
    char s313[0x2E];
    char s341[0x2E];
    char s36F[0x32];
    char s3A1[0x28];
    char s3C9[0x52];
    char s41B[0x2D];
};
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF94 T_lbl_8056FF94;
typedef struct Obj803EC830 Obj803EC830;
typedef struct SlgGarden SlgGarden;
typedef struct Obj803EC830 Obj803EC830;
typedef struct T_fn_8016E9B4_arg0 T_fn_8016E9B4_arg0;
typedef struct T_fn_8016EB3C_arg0 T_fn_8016EB3C_arg0;
typedef struct T_fn_8016ECBC_arg0 T_fn_8016ECBC_arg0;
typedef struct T_fn_8016ED70_p1 T_fn_8016ED70_p1;
typedef struct T_fn_8016DF24_input T_fn_8016DF24_input;
typedef struct T_8016C240_23 T_8016C240_23;
#define T_lbl_8056FF94_MEMBERS \
    u8 p0[0xC]; \
    s32 fC;
struct T_lbl_8056FF94 { T_lbl_8056FF94_MEMBERS };
#define T_fn_8016E9B4_arg0_MEMBERS \
    u8 p0[0x6C]; \
    struct DelObj10 * f6C;
struct T_fn_8016E9B4_arg0 { T_fn_8016E9B4_arg0_MEMBERS };
#define T_fn_8016EB3C_arg0_MEMBERS \
    u8 p0[0x70]; \
    struct DelObj4 * f70;
struct T_fn_8016EB3C_arg0 { T_fn_8016EB3C_arg0_MEMBERS };
#define T_fn_8016ECBC_arg0_MEMBERS \
    u8 p0[0x74]; \
    struct DelObj4 * f74;
struct T_fn_8016ECBC_arg0 { T_fn_8016ECBC_arg0_MEMBERS };
#define T_fn_8016ED70_p1_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_8016ED70_p1 { T_fn_8016ED70_p1_MEMBERS };
#define T_fn_8016DF24_input_MEMBERS \
    u32 f0; \
    u8 p4[0xC]; \
    u32 f10;
struct T_fn_8016DF24_input { T_fn_8016DF24_input_MEMBERS };
#define T_8016C240_23_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct T_8016C240_23 { T_8016C240_23_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

typedef union ScriptWord16D1F8 { u64 v; struct { s32 hi, lo; } i; } ScriptWord16D1F8;
typedef struct ScriptPair16D1F8 { s32 hi, lo; } ScriptPair16D1F8;

M2C_UNK GnkDeleteArray(s32);
struct DelBase4 { u8 pad[4]; };
struct DelObj4 : DelBase4 { 
#ifdef TARGET_PC
    void *swv_vt_DelObj4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj4, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj4();
#endif
     };
struct DelBase10 { u8 pad[0x10]; };
struct DelObj10 : DelBase10 { 
#ifdef TARGET_PC
    void *swv_vt_DelObj10; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj10, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj10();
#endif
     };
struct VObj10 : DelBase10 {
#ifdef TARGET_PC
    void *swv_vt_VObj10; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void s0() { return SWV_VFN(swv_vt_VObj10, 0x8, void (*)(void *))((void *)this); }
    void s1() { return SWV_VFN(swv_vt_VObj10, 0xC, void (*)(void *))((void *)this); }
    void s2() { return SWV_VFN(swv_vt_VObj10, 0x10, void (*)(void *))((void *)this); }
    void destroy() { return SWV_VFN(swv_vt_VObj10, 0x14, void (*)(void *))((void *)this); }
#else
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void destroy();
#endif
};
M2C_UNK GnkErrorf(const char *, ...);
void *AbkNew(s32);
DelObj4 *AbkData_ctor(void *, void *);
M2C_UNK AbkLoadResource(void *, void *, s32);
s32 GnuGro3_Setup(void *, void *, s32);
void *GnkNew(s32);
void *GnuGro3_ctor(void *, s32, s32);
M2C_UNK GnkPrintf(const char *, ...);

struct VChild : DelBase10 {
#ifdef TARGET_PC
    void *swv_vt_VChild; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0() { return SWV_VFN(swv_vt_VChild, 0x8, void (*)(void *))((void *)this); }
    void slot1() { return SWV_VFN(swv_vt_VChild, 0xC, void (*)(void *))((void *)this); }
    void slot2() { return SWV_VFN(swv_vt_VChild, 0x10, void (*)(void *))((void *)this); }
    void slot3() { return SWV_VFN(swv_vt_VChild, 0x14, void (*)(void *))((void *)this); }
    void slot4() { return SWV_VFN(swv_vt_VChild, 0x18, void (*)(void *))((void *)this); }
    void slot5() { return SWV_VFN(swv_vt_VChild, 0x1C, void (*)(void *))((void *)this); }
    void slot6() { return SWV_VFN(swv_vt_VChild, 0x20, void (*)(void *))((void *)this); }
    void slot7() { return SWV_VFN(swv_vt_VChild, 0x24, void (*)(void *))((void *)this); }
    void slot8() { return SWV_VFN(swv_vt_VChild, 0x28, void (*)(void *))((void *)this); }
    void slot9() { return SWV_VFN(swv_vt_VChild, 0x2C, void (*)(void *))((void *)this); }
    void slot10() { return SWV_VFN(swv_vt_VChild, 0x30, void (*)(void *))((void *)this); }
    void destroy() { return SWV_VFN(swv_vt_VChild, 0x34, void (*)(void *))((void *)this); }
    void slot12() { return SWV_VFN(swv_vt_VChild, 0x38, void (*)(void *))((void *)this); }
    void slot13() { return SWV_VFN(swv_vt_VChild, 0x3C, void (*)(void *))((void *)this); }
    void slot14() { return SWV_VFN(swv_vt_VChild, 0x40, void (*)(void *))((void *)this); }
    void slot15() { return SWV_VFN(swv_vt_VChild, 0x44, void (*)(void *))((void *)this); }
    void slot16() { return SWV_VFN(swv_vt_VChild, 0x48, void (*)(void *))((void *)this); }
    void slot17() { return SWV_VFN(swv_vt_VChild, 0x4C, void (*)(void *))((void *)this); }
    void slot18() { return SWV_VFN(swv_vt_VChild, 0x50, void (*)(void *))((void *)this); }
    void slot19() { return SWV_VFN(swv_vt_VChild, 0x54, void (*)(void *))((void *)this); }
    void slot20() { return SWV_VFN(swv_vt_VChild, 0x58, void (*)(void *))((void *)this); }
    void slot21() { return SWV_VFN(swv_vt_VChild, 0x5C, void (*)(void *))((void *)this); }
    void slot22() { return SWV_VFN(swv_vt_VChild, 0x60, void (*)(void *))((void *)this); }
    void slot23() { return SWV_VFN(swv_vt_VChild, 0x64, void (*)(void *))((void *)this); }
    void slot24() { return SWV_VFN(swv_vt_VChild, 0x68, void (*)(void *))((void *)this); }
    s32 slot25() { return SWV_VFN(swv_vt_VChild, 0x6C, s32 (*)(void *))((void *)this); }
#else
    virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
    virtual void slot4(); virtual void slot5(); virtual void slot6(); virtual void slot7();
    virtual void slot8(); virtual void slot9(); virtual void slot10();
    virtual void destroy();
    virtual void slot12(); virtual void slot13(); virtual void slot14(); virtual void slot15();
    virtual void slot16(); virtual void slot17(); virtual void slot18(); virtual void slot19();
    virtual void slot20(); virtual void slot21(); virtual void slot22(); virtual void slot23();
    virtual void slot24();
    virtual s32 slot25();
#endif
};

M2C_UNK IzFree(void *,M2C_UNK);

/* SlgGameInfo_ctor (ldscript.tpl alias) */

void *SlgGarden_ctor(SlgGarden *arg0) {
    extern void *SlgGarden_vtbl[];
    void SlgHsl_ctor(void *);

    SlgHsl_ctor(arg0);
    arg0->f10 = ((M2C_UNK *)SlgGarden_vtbl);
    arg0->f0 = 0x4E454447;
    arg0->f1C = 0;
    arg0->f20 = 0;
    arg0->f24 = 0;
    arg0->f28 = 0;
    arg0->f2C = 0;
    arg0->f30 = 0;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f44 = 0;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
    arg0->f54 = 0;
    arg0->f58 = 0;
    arg0->f5C = 0;
    arg0->f6C = 0;
    arg0->f70 = 0;
    arg0->f74 = 0;
    arg0->f7C = 0;
    arg0->f80 = 0;
    arg0->f84 = 0;
    arg0->f88 = 0;
    arg0->f60 = 0;
    arg0->f64 = 0;
    arg0->f68 = 0;
    arg0->f78 = 0;
    return arg0;
}

void *SlgGarden_dtor(SlgGarden *arg0, s32 arg1) {
    M2C_UNK SlgHsl_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);
    void SlgGarden_Release(SlgGarden *arg0, void *unused1);
    extern void *SlgGarden_vtbl[];

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)SlgGarden_vtbl);
        SlgGarden_Release(arg0, ((M2C_UNK *)SlgGarden_vtbl));
        SlgHsl_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void SlgGarden_Release(SlgGarden *arg0, void *unused1);
void SlgGarden_Release(SlgGarden *arg0, void *unused1) {
    M2C_UNK GnkDelete(void *);
    M2C_UNK GnkDeleteArray(s32);
    u32 k, i, n, j;
    Obj80403590_row *row;

    if (arg0->f40) {
        SWV_VDELETE((DelObj10 *) arg0->f40);
        arg0->f40 = 0;
    }
    if (arg0->f44) {
        for (k = 0; k < arg0->f48; k++) {
            if (arg0->f44[k]) {
                SWV_VDELETE((DelObj10 *) arg0->f44[k]);
                arg0->f44[k] = 0;
            }
        }
        if (arg0->f44) {
            GnkDeleteArray((s32) arg0->f44);
            arg0->f44 = 0;
        }
    }
    arg0->f48 = 0;
    if (arg0->f38) {
        for (k = 0; k < arg0->f3C; k++) {
            if (arg0->f38_p[k]) {
                SWV_VDELETE(arg0->f38_p[k]);
                arg0->f38_p[k] = 0;
            }
        }
        if (arg0->f38) {
            GnkDeleteArray((s32) arg0->f38);
            arg0->f38 = 0;
        }
    }
    arg0->f3C = 0;
    if (arg0->f4C) {
        for (i = 0; i < arg0->f5C; i++) {
            n = arg0->f50_p[i];
            for (j = 0; j < n; j++) {
                row = &arg0->f4C_p[i][j];
                if (row->f50) {
                    GnkDeleteArray((s32) row->f50);
                    row->f50 = 0;
                }
            }
            if (arg0->f4C[i]) {
                GnkDelete(arg0->f4C[i]);
                arg0->f4C[i] = 0;
            }
        }
        if (arg0->f4C) {
            GnkDeleteArray((s32) arg0->f4C);
            arg0->f4C = 0;
        }
    }
    if (arg0->f50) {
        GnkDeleteArray((s32) arg0->f50);
        arg0->f50 = 0;
    }
    arg0->f5C = 0;
    if (arg0->f54) {
        GnkDeleteArray((s32) arg0->f54);
        arg0->f54 = 0;
    }
    arg0->f58 = 0;
    if (arg0->f30) {
        u32 m;
        for (m = 0; m < ((u32)arg0->f34); m++) {
            if (arg0->f30[m]) {
                GnkDelete(arg0->f30[m]);
                arg0->f30[m] = 0;
            }
        }
        if (arg0->f30) {
            GnkDeleteArray((s32) arg0->f30);
            arg0->f30 = 0;
        }
    }
    if (arg0->f24) {
        u32 m;
        for (m = 0; m < ((u32)arg0->f34); m++) {
            if (arg0->f24_p[m]) {
                SWV_VDELETE(arg0->f24_p[m]);
                arg0->f24_p[m] = 0;
            }
        }
        if (arg0->f24) {
            GnkDeleteArray((s32) arg0->f24);
            arg0->f24 = 0;
        }
    }
    if (arg0->f20) {
        u32 m;
        for (m = 0; m < ((u32)arg0->f34); m++) {
            if (arg0->f20[m]) {
                GnkDelete(arg0->f20[m]);
                arg0->f20[m] = 0;
            }
        }
        if (arg0->f20) {
            GnkDeleteArray((s32) arg0->f20);
            arg0->f20 = 0;
        }
    }
    if (arg0->f2C) {
        u32 m;
        for (m = 0; m < ((u32)arg0->f34); m++) {
            if (arg0->f2C_p[m]) {
                SWV_VDELETE(arg0->f2C_p[m]);
                arg0->f2C_p[m] = 0;
            }
        }
        if (arg0->f2C) {
            GnkDeleteArray((s32) arg0->f2C);
            arg0->f2C = 0;
        }
    }
    if (arg0->f28) {
        u32 m;
        for (m = 0; m < ((u32)arg0->f34); m++) {
            if (arg0->f28[m]) {
                GnkDelete(arg0->f28[m]);
                arg0->f28[m] = 0;
            }
        }
        if (arg0->f28) {
            GnkDeleteArray((s32) arg0->f28);
            arg0->f28 = 0;
        }
    }
    arg0->f34 = 0;
    if (arg0->f7C) {
        ((struct VObj10 *)arg0->f7C)->destroy();
        arg0->f7C = 0;
    }
    if (arg0->f80) {
        ((struct VObj10 *)arg0->f80)->destroy();
        arg0->f80 = 0;
    }
    if (arg0->f84) {
        ((struct VObj10 *)arg0->f84)->destroy();
        arg0->f84 = 0;
    }
    if (arg0->f88) {
        ((struct VObj10 *)arg0->f88)->destroy();
        arg0->f88 = 0;
    }
    if (arg0->f74) {
        SWV_VDELETE((DelObj4 *) arg0->f74);
        arg0->f74 = 0;
    }
    if (arg0->f70) {
        SWV_VDELETE((DelObj4 *) arg0->f70);
        arg0->f70 = 0;
    }
    if (arg0->f6C) {
        SWV_VDELETE((DelObj10 *) arg0->f6C);
        arg0->f6C = 0;
    }
    if (arg0->f68) {
        GnkDelete(arg0->f68);
        arg0->f68 = 0;
    }
    if (arg0->f78) {
        SWV_VDELETE((DelObj10 *) arg0->f78);
        arg0->f78 = 0;
    }
    if (arg0->f64) {
        GnkDelete(arg0->f64);
        arg0->f64 = 0;
    }
    arg0->f1C = 0;
    arg0->f4 &= ~0x20000000;
}

s32 fn_8016C93C(SlgGarden *arg0, s32 arg1, Obj803EC830 *arg2, Obj803EC830 *arg3, Obj803EC830 *arg4, s32 *arg5, s32 *arg6) {
M2C_UNK GnkDelete(void *);
void *IzHeap_Alloc(s32,s32,s32);
M2C_UNK IzMemCopy(s32,s32,s32);
extern s32 gSlgGdrHeap;
DelObj10 *x;
if ((arg0->f24) != 0 && arg0->f24_p[arg1] != 0) {
if (arg0->f24_p[arg1] != 0) {
SWV_VDELETE(arg0->f24_p[arg1]);
arg0->f24_p[arg1]=0;
}
}
if ((arg0->f20) != 0 && arg0->f20[arg1] != 0) {
if (arg0->f20[arg1] != 0) {
GnkDelete(arg0->f20[arg1]);
arg0->f20[arg1]=0;
}
}
if ((arg0->f2C) != 0 && arg0->f2C_p[arg1] != 0) {
if (arg0->f2C_p[arg1] != 0) {
SWV_VDELETE(arg0->f2C_p[arg1]);
arg0->f2C_p[arg1]=0;
}
}
if ((arg0->f28) != 0 && arg0->f28[arg1] != 0) {
if (arg0->f28[arg1] != 0) {
GnkDelete(arg0->f28[arg1]);
arg0->f28[arg1]=0;
}
}
if (arg2 != 0 && (arg0->f30) != 0) {
u32 a2,b2,s2;
if (arg0->f30[arg1] != 0) {
GnkDelete(arg0->f30[arg1]);
arg0->f30[arg1]=0;
}
b2=arg2->f8; a2=arg2->f4;
s2=((SWV_SWAP32(a2, (((a2>>24)|((a2>>8)&0xFF00))|((a2<<24)|((a2<<8)&0xFF0000))))+SWV_SWAP32(b2, (((b2>>24)|((b2>>8)&0xFF00))|((b2<<24)|((b2<<8)&0xFF0000)))))+15)&~15;
arg0->f30[arg1]=IzHeap_Alloc(gSlgGdrHeap,s2,0);
if(!arg0->f30[arg1]) return 0;
IzMemCopy((s32)arg0->f30[arg1],(s32)arg2,s2);
}
if (arg3 != 0 && (arg0->f20) != 0) {
u32 a3,b3,s3;
s32 off3;
off3=arg1<<2;
b3=arg3->f8; a3=arg3->f4;
s3=((SWV_SWAP32(a3, (((a3>>24)|((a3>>8)&0xFF00))|((a3<<24)|((a3<<8)&0xFF0000))))+SWV_SWAP32(b3, (((b3>>24)|((b3>>8)&0xFF00))|((b3<<24)|((b3<<8)&0xFF0000)))))+15)&~15;
*(void**)((u8*)arg0->f20+off3)=IzHeap_Alloc(gSlgGdrHeap,s3,0);
if(!*(void**)((u8*)arg0->f20+off3)) return 0;
IzMemCopy(*(s32*)((u8*)arg0->f20+off3),(s32)arg3,s3);
}
if ((arg0->f24) != 0 && (arg0->f20) != 0 && arg0->f20[arg1] != 0) {
x=(DelObj10 *)GnkNew(0x7C);
if(x) x=(DelObj10 *)GnuGro3_ctor(x,(s32)arg0->f20[arg1],0);
arg0->f24_p[arg1]=x;
if(!arg0->f24_p[arg1]) return 0;
if(arg5) *arg5=(s32)arg0->f24_p[arg1];
}
if (arg4 != 0 && (arg0->f28) != 0) {
u32 a4,b4,s4;
b4=arg4->f8; a4=arg4->f4;
s4=((SWV_SWAP32(a4, (((a4>>24)|((a4>>8)&0xFF00))|((a4<<24)|((a4<<8)&0xFF0000))))+SWV_SWAP32(b4, (((b4>>24)|((b4>>8)&0xFF00))|((b4<<24)|((b4<<8)&0xFF0000)))))+15)&~15;
arg0->f28[arg1]=IzHeap_Alloc(gSlgGdrHeap,s4,0);
if(!arg0->f28[arg1]) return 0;
IzMemCopy((s32)arg0->f28[arg1],(s32)arg4,s4);
}
if ((arg0->f2C) != 0 && (arg0->f28) != 0 && arg0->f28[arg1] != 0) {
x=(DelObj10 *)AbkNew(0x3C);
if(x) x=(DelObj10 *)AbkData_ctor(x,arg0->f28[arg1]);
arg0->f2C_p[arg1]=(DelObj4*)x;
if(!arg0->f2C_p[arg1]) return 0;
if(arg6) *arg6=(s32)arg0->f2C_p[arg1];
}
return 1;
}

void *SlgGarden_FindUnitEntry(SlgGarden *arg0, s32 arg1) {
    u32 i;

    for (i = 0; i < arg0->f3C; i++) {
        if (arg1 == ((T_8016C240_23 **)arg0->f38)[i]->f1C) { /* the entry id (through a second view of the array: one typed access for both loads changes the code) */
            return arg0->f38_p[i];
        }
    }
    return NULL;
}

#pragma scheduling 7450 /* hack: needed for the target's code (pmin-verified); no natural form found */

s32 SlgGarden_ResidentMemcpy(SlgGarden *arg0, void *arg1) {
    s32 fn_801CCFB4(void *, s32);
    void *IzHeap_Alloc(s32, s32, s32);
    M2C_UNK IzMemCopy(s32, s32, s32);
    s32 GnuChunk_GetChild(s32, s32);
    s32 *GnuChunk_Next(s32 *);
    s32 SlgGarden_solveUnitCommonGro3R(SlgGarden *, Obj803EC830 *);
    s32 SlgGarden_solveUnitCommonAcrobataR(SlgGarden *, Obj803EC830 *);
    s32 SlgGarden_solveUnitCursorR(SlgGarden *, Obj803EC830 *);
    s32 SlgGarden_solveArmsR(SlgGarden *, Obj803EC830 *);
    s32 SlgGarden_solveUnitMdl(SlgGarden *, Obj803EC830 *);
    s32 SlgGarden_solveUnitGro3R(SlgGarden *, Obj803EC830 *);
    s32 SlgGarden_solveUnitAcrobataR(SlgGarden *, Obj803EC830 *);
    s32 SlgGarden_solveUnitChunksN(s32, s32 *);
    s32 GnuGtpa_Init(void *, s32);
    extern T_lbl_8056FF94 *gSlgMemPattern;
    extern s32 gSlgGdrHeap;
    extern const struct Pool_lbl_803C0D70 SlgGardenStrings;
    s32 *buf;
    Obj803EC830 *handle;
    void *temp;
    s32 size;
    s32 fieldSize;

    size = fn_801CCFB4(arg1, 4);
    fieldSize = gSlgMemPattern->fC;
    if ((u32) fieldSize < (u32) size) {
        GnkErrorf(SlgGardenStrings.s0, fieldSize, size);
        goto fail;
    }
    arg0->f68 = IzHeap_Alloc(gSlgGdrHeap, size, 0);
    IzMemCopy((s32) arg0->f68, (s32) arg1, size);
    GnkPrintf(SlgGardenStrings.s45, fieldSize, size);
    handle = (Obj803EC830 *)GnuChunk_GetChild((s32) arg0->f68, 0);
    arg1 = (s32 *) GnuChunk_GetChild((s32) arg1, 0);
    if (SlgGarden_solveUnitCommonGro3R(arg0, handle) != 0) {
        handle = (Obj803EC830 *)GnuChunk_Next((s32 *)handle);
        buf = GnuChunk_Next((long *)arg1);
        if (SlgGarden_solveUnitCommonAcrobataR(arg0, handle) != 0) {
            handle = (Obj803EC830 *)GnuChunk_Next((s32 *)handle);
            buf = GnuChunk_Next(buf);
            if (SlgGarden_solveUnitCursorR(arg0, handle) != 0) {
                handle = (Obj803EC830 *)GnuChunk_Next((s32 *)handle);
                buf = GnuChunk_Next(buf);
                if (handle->f0 == SWV_FOURCC(0x47545041)) {
                    arg0->f60 = handle;
                    if (handle != NULL) {
                        temp = GnkNew(8);
                        if (temp != NULL) {
                            temp = (void *) GnuGtpa_Init(temp, (s32) arg0->f60);
                        }
                        arg0->f64 = temp;
                        if (temp != NULL) {
                            handle = (Obj803EC830 *)GnuChunk_Next((s32 *)handle);
                            buf = GnuChunk_Next(buf);
                            if (SlgGarden_solveArmsR(arg0, handle) != 0) {
                                handle = (Obj803EC830 *)GnuChunk_Next((s32 *)handle);
                                buf = GnuChunk_Next(buf);
                                if (SlgGarden_solveUnitMdl(arg0, (Obj803EC830 *)buf) != 0) {
                                    buf = GnuChunk_Next(buf);
                                    if (SlgGarden_solveUnitGro3R(arg0, (Obj803EC830 *)buf) != 0) {
                                        buf = GnuChunk_Next(buf);
                                        if (SlgGarden_solveUnitAcrobataR(arg0, (Obj803EC830 *)buf) != 0 &&
                                            SlgGarden_solveUnitChunksN((s32) arg0, GnuChunk_Next(buf)) != 0) {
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

s32 SlgGarden_solveNonResident(S8016CFC0 *arg0, void *arg1, s32 arg2) {
    M2C_UNK GnuChunk_GetChild(s32, M2C_UNK);
    s32 *GnuChunk_Next(s32 *);
    M2C_UNK SlgGarden_solveGardenScript(S8016CFC0 *, Obj803EC830 *);
    M2C_UNK SlgGarden_solveAiInformation(SlgGarden *, Obj803EC830 *, Obj803EC830 *);
    M2C_UNK SlgGarden_solveUnitInformation(SlgGarden *, T_fn_8016DF24_input *);
    M2C_UNK SlgGarden_solveArmsN(S8016CFC0 *, Obj803EC830 *);
    s32 SlgGarden_solveUnitChunksN(s32, s32 *);
    s32 flag;
    s32 list;
    Obj803EC830 *node;
    s32 *saved;

    flag = arg2;
    list = (s32) arg1;
    node = (Obj803EC830 *)GnuChunk_GetChild(list, 0);
    if (flag != 0) {
        goto verify;
    }
    if (SlgGarden_solveGardenScript(arg0, node) == 0) {
        goto fail;
    }
    saved = GnuChunk_Next((s32 *) node);
    node = (Obj803EC830 *)GnuChunk_GetChild(list, 2);
    if (SlgGarden_solveAiInformation((SlgGarden *)arg0, (Obj803EC830 *)(GnuChunk_GetChild(list, 1)), (Obj803EC830 *)node) == 0) {
        goto fail;
    }
    node = (Obj803EC830 *)GnuChunk_Next(GnuChunk_Next(saved));
    if (SlgGarden_solveUnitInformation((SlgGarden *)arg0, (T_fn_8016DF24_input *)node) == 0) {
        goto fail;
    }
    node = (Obj803EC830 *)GnuChunk_Next((s32 *) node);
    if (SlgGarden_solveArmsN(arg0, node) == 0) {
        goto fail;
    }
    node = (Obj803EC830 *)GnuChunk_Next((s32 *) node);
verify:
    if (SlgGarden_solveUnitChunksN((s32) arg0, (s32 *) node) != 0) {
        arg0->f4 |= 0x20000000;
        return 1;
    }
fail:
    return 0;
}

s32 SlgGarden_solveUnitChunksN(s32 arg0, s32 *arg1);
s32 SlgGarden_solveUnitChunksN(s32 arg0, s32 *arg1) {
    s32 *GnuChunk_Next(s32 *);
#ifdef TARGET_PC
    s32 SlgGarden_solveUnitGro3N(SlgGarden *, Obj803EC830 *);
    s32 SlgGarden_solveUnitAcrobataN(SlgGarden *, Obj803EC830 *);
#else
    s32 SlgGarden_solveUnitGro3N(s32, Obj803EC830 *);
    s32 SlgGarden_solveUnitAcrobataN(s32, Obj803EC830 *);
#endif
    s32 SlgGarden_solveUnitCommonGro3N(T_fn_8016E9B4_arg0 *, Obj803EC830 *);
    s32 SlgGarden_solveUnitCommonAcrobataN(T_fn_8016EB3C_arg0 *, Obj803EC830 *);
    s32 SlgGarden_solveUnitCursorN(T_fn_8016ECBC_arg0 *, Obj803EC830 *);
    s32 SlgGarden_solveUnitSimpleGauge(SlgGarden *, Obj803EC830 *);
    s32 result;

    while (arg1 != NULL) {
        result = 0;
        switch (*arg1) {
        case SWV_FOURCC(0x55434F47):
            result = SlgGarden_solveUnitCommonGro3N((T_fn_8016E9B4_arg0 *)arg0, (Obj803EC830 *)arg1);
            break;
        case SWV_FOURCC(0x55434F41):
            result = SlgGarden_solveUnitCommonAcrobataN((T_fn_8016EB3C_arg0 *)arg0, (Obj803EC830 *)arg1);
            break;
        case SWV_FOURCC(0x55435552):
            result = SlgGarden_solveUnitCursorN((T_fn_8016ECBC_arg0 *)arg0, (Obj803EC830 *)arg1);
            break;
        case SWV_FOURCC(0x55534741):
            result = SlgGarden_solveUnitSimpleGauge((SlgGarden *)arg0, (Obj803EC830 *)arg1);
            break;
        case SWV_FOURCC(0x55475233):
            result = SlgGarden_solveUnitGro3N(PC_CAST(SlgGarden *)arg0, (Obj803EC830 *)arg1);
            break;
        case SWV_FOURCC(0x55414352):
            result = SlgGarden_solveUnitAcrobataN(PC_CAST(SlgGarden *)arg0, (Obj803EC830 *)arg1);
            break;
        }
        if (result == 0) {
            return 0;
        }
        arg1 = GnuChunk_Next(arg1);
    }
    return 1;
}

#pragma push
s32 SlgHsl_NextValue(void *);
s32 SlgHsl_FindSymbol(void *, void *, s32);
static inline void ReadEntryIndices16D1F8(S8016CFC0 *arg0, s32 *e, ScriptWord16D1F8 *a, ScriptWord16D1F8 *b, ScriptWord16D1F8 *c) {
    s32 k;
    s32 *p;
    e[1] = SlgHsl_FindSymbol(arg0, a, SlgHsl_NextValue(arg0));
    p = e;
    for (k = 0; k < 2; k++) {
        p[2] = SlgHsl_FindSymbol(arg0, b, SlgHsl_NextValue(arg0));
        p++;
    }
    e[4] = SlgHsl_FindSymbol(arg0, c, SlgHsl_NextValue(arg0));
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct T8016D1F8_e {
    s32 f0;
    u8 p4[0x10];
    s32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    u8 p34[0x4];
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    s32 f48;
    s32 f4C;                    /* key count */
    union { s32 f50; u8 *f50_1; };  /* keys (f4C * 0x30 bytes) */
} T8016D1F8_e;
s32 SlgGarden_LoadGardenInfo(S8016CFC0 *obj, ScriptPair16D1F8 *arg1) {
    M2C_UNK IzHslNode_Init(void *);
    u64 IzHslNode_GetChild(ScriptPair16D1F8 *, s32);
    u64 IzHslNode_GetNext(ScriptPair16D1F8 *);
    u64 IzHslNode_GetAttr(ScriptPair16D1F8 *, const void *, const void *);
    s32 IzHslNode_GetChildCount(ScriptPair16D1F8 *);
    void *IzHslNode_GetName(ScriptPair16D1F8 *);
    s32 IzStrCmp(void *, s32);
    s32 IzFtoI(f32);
    s32 SlgHsl_NextValue(void *);
    u64 SlgHsl_NextEntry(void *, ScriptPair16D1F8 *);
    s32 SlgHsl_FindSymbol(void *, void *, s32);
    s32 SlgHsl_GetInt(void *);
    f32 SlgHsl_GetFloat(void *);
    void SlgHsl_GetVec3(void *, void *);
    void SlgHsl_GetAngle3(void *, void *);
    s32 GnkNewArray(s32);
    M2C_UNK GnkPrintf(const char *, ...);
    extern const struct Pool_lbl_803C0D70 SlgGardenStrings;
    extern const f32 lbl_805731E0;
    extern const f32 lbl_805731E4;
    extern const f32 lbl_805731E8;
    ScriptWord16D1F8 cC8, cC0, cB8;
    ScriptWord16D1F8 tB0, tA8, tA0, t98, t90, t88, t80, t78, t70, t68, t60, t58, t50;
    ScriptWord16D1F8 t48, t40, t38, t30, t28, t20, t18, t10, t8;
    u32 off;
    u32 count;
    u32 i;
    S8016CFC0 *arg0 = obj;
    s32 one;
    const struct Pool_lbl_803C0D70 *str; /* the message pool, later reused as a word cursor over q */
    s32 zero;
    u32 n[1];
    u32 row;
    struct { T8016D1F8_e *value; } entry;
    u32 m;
    struct { u32 v; } o;
    Key8016D1F8 *d;
    u32 j;
    SlgGarden *q;
    s32 kk;
    f32 f31, f30, f29;

    o.v = 0;
    IzHslNode_Init(&cC8);
    IzHslNode_Init(&cC0);
    IzHslNode_Init(&cB8);

    tB0.v = IzHslNode_GetChild(arg1, 0);
    arg0->f14 = tB0.i.hi;
    arg0->f18 = tB0.i.lo;
    tA8.v = IzHslNode_GetAttr((ScriptPair16D1F8 *)&arg0->f14, SlgGardenStrings.s86, SlgGardenStrings.s0);
    arg0->f1C = tA8.i.lo;
    tA0.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);
    arg0->f14 = tA0.i.hi;
    arg0->f18 = tA0.i.lo;
    t98.v = IzHslNode_GetNext((ScriptPair16D1F8 *)&arg0->f14);
    arg0->f14 = t98.i.hi;
    arg0->f18 = t98.i.lo;
    t90.v = IzHslNode_GetNext((ScriptPair16D1F8 *)&arg0->f14);
    arg0->f14 = t90.i.hi;
    arg0->f18 = t90.i.lo;
    t88.v = IzHslNode_GetNext((ScriptPair16D1F8 *)&arg0->f14);
    arg0->f14 = t88.i.hi;
    arg0->f18 = t88.i.lo;
    t80.v = IzHslNode_GetNext((ScriptPair16D1F8 *)&arg0->f14);
    arg0->f14 = t80.i.hi;
    arg0->f18 = t80.i.lo;
    t78.v = IzHslNode_GetNext((ScriptPair16D1F8 *)&arg0->f14);
    arg0->f14 = t78.i.hi;
    arg0->f18 = t78.i.lo;
    t70.v = IzHslNode_GetNext((ScriptPair16D1F8 *)&arg0->f14);
    arg0->f14 = t70.i.hi;
    arg0->f18 = t70.i.lo;
    t68.v = IzHslNode_GetNext((ScriptPair16D1F8 *)&arg0->f14);
    arg0->f14 = t68.i.hi;
    arg0->f18 = t68.i.lo;
    cC8 = t68;
    t60.v = IzHslNode_GetNext((ScriptPair16D1F8 *)&arg0->f14);
    arg0->f14 = t60.i.hi;
    arg0->f18 = t60.i.lo;
    cC0 = t60;
    arg0->f3C = IzHslNode_GetChildCount((ScriptPair16D1F8 *)&arg0->f14);
    t58.v = IzHslNode_GetNext((ScriptPair16D1F8 *)&arg0->f14);
    arg0->f14 = t58.i.hi;
    arg0->f18 = t58.i.lo;
    cB8 = t58;
    arg0->f48 = IzHslNode_GetChildCount((ScriptPair16D1F8 *)&arg0->f14);
    t50.v = IzHslNode_GetNext((ScriptPair16D1F8 *)&arg0->f14);
    arg0->f14 = t50.i.hi;
    arg0->f18 = t50.i.lo;
    arg0->f5C = IzHslNode_GetChildCount((ScriptPair16D1F8 *)&arg0->f14);
    if (arg0->f5C != 0) {
        arg0->f4C = GnkNewArray(arg0->f5C * 4);
        arg0->f50 = (u8 *)(GnkNewArray(arg0->f5C * 4));
    } else {
        arg0->f4C = 0;
        arg0->f50 = 0;
    }

    t48.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);
    str = &SlgGardenStrings;
    arg0->f14 = t48.i.hi;
    arg0->f18 = t48.i.lo;
    f29 = lbl_805731E0;
    count = 0;
    f30 = lbl_805731E4;
    off = 0;
    zero = 0;
    f31 = lbl_805731E8;
    one = 1;

    for (; count < (u32)arg0->f5C; off += 4, count++) {
        *(s32 *)(arg0->f50 + off) = IzHslNode_GetChildCount((ScriptPair16D1F8 *)&arg0->f14);
        if (*(s32 *)(arg0->f50 + off) != 0) {
            *(s32 *)(((u8 *)arg0->f4C) + off) = GnkNewArray(*(s32 *)(arg0->f50 + off) * 0x54);
        } else {
            *(s32 *)(((u8 *)arg0->f4C) + off) = zero;
            t40.v = SlgHsl_NextEntry(arg0, (ScriptPair16D1F8 *)&arg0->f14);
            arg0->f14 = t40.i.hi;
            arg0->f18 = t40.i.lo;
            continue;
        }
        t38.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);
        arg0->f14 = t38.i.hi;
        arg0->f18 = t38.i.lo;
        n[0] = *(u32 *)(arg0->f50 + off);
        for (i = 0, row=0; i < n[0]; row+=0x54, i++) {
            entry.value = (T8016D1F8_e *)(*(u8 **)(off + ((u32)arg0->f4C)) + row);
            entry.value->f4C = zero;
            entry.value->f50 = zero;
            if (IzStrCmp(IzHslNode_GetName((ScriptPair16D1F8 *)&arg0->f14), (s32)str->s93) == 0) {
                entry.value->f0 = zero;
            } else if (IzStrCmp(IzHslNode_GetName((ScriptPair16D1F8 *)&arg0->f14), (s32)str->s98) == 0) {
                entry.value->f0 = one;
            }
            t30.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);
            arg0->f14 = t30.i.hi;
            arg0->f18 = t30.i.lo;
            ReadEntryIndices16D1F8(arg0, (s32 *)entry.value, &cC8, &cC0, &cB8);
            entry.value->f14 = SlgHsl_GetInt(arg0);
            if (entry.value->f0 == 0) {
                SlgHsl_GetVec3(arg0, &entry.value->f18);
                SlgHsl_GetAngle3(arg0, &entry.value->f28);
                SlgHsl_GetVec3(arg0, &entry.value->f38);
                entry.value->f48 = IzFtoI(f29 * SlgHsl_GetFloat(arg0));
            } else if (entry.value->f0 == 1) {
                entry.value->f18 = entry.value->f1C = entry.value->f20 = f30;
                entry.value->f24 = f31;
                entry.value->f28 = entry.value->f2C = entry.value->f30 = zero;
                entry.value->f38 = entry.value->f3C = entry.value->f40 = f30;
                entry.value->f44 = f31;
                entry.value->f48 = zero;
                entry.value->f4C = IzHslNode_GetChildCount((ScriptPair16D1F8 *)&arg0->f14);
                if (entry.value->f4C != 0) {
                    t28.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);
                    arg0->f14 = t28.i.hi;
                    arg0->f18 = t28.i.lo;
                    entry.value->f50_1 = (u8 *)GnkNewArray(entry.value->f4C * 0x30);
                    for (m = 0, o.v = 0; m < entry.value->f4C; o.v += 0x30, m++) {
                        t20.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);
                        arg0->f14 = t20.i.hi;
                        arg0->f18 = t20.i.lo;
                        d = (Key8016D1F8 *)(entry.value->f50_1 + o.v);
                        SlgHsl_GetVec3(arg0, d->f0);
                        SlgHsl_GetAngle3(arg0, d->f10);
                        SlgHsl_GetVec3(arg0, d->f20);
                    }
                }
            }
        }
    }

    arg0->f58 = IzHslNode_GetChildCount((ScriptPair16D1F8 *)&arg0->f14);
    if (arg0->f58 != 0) {
        arg0->f54 = (u8 *)GnkNewArray(arg0->f58 * 0x10);
        t18.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);
        arg0->f14 = t18.i.hi;
        arg0->f18 = t18.i.lo;
    } else {
        arg0->f54 = 0;
        t10.v = SlgHsl_NextEntry(arg0, (ScriptPair16D1F8 *)&arg0->f14);
        arg0->f14 = t10.i.hi;
        arg0->f18 = t10.i.lo;
    }

    for (j = 0, zero = 0; j < ((u32)arg0->f58); zero += 0x10, j++) {
        q = (SlgGarden *)(arg0->f54 + zero);
        t8.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);
        arg0->f14 = t8.i.hi;
        arg0->f18 = t8.i.lo;
        q->f0 = SlgHsl_FindSymbol(arg0, &cC8, SlgHsl_NextValue(arg0));
        str = (const struct Pool_lbl_803C0D70 *)&q->f0;
        for (kk = 0; kk < 2; kk++) {
            *(s32 *)(str = (const struct Pool_lbl_803C0D70 *)((const s32 *)str + 1)) = SlgHsl_FindSymbol(arg0, &cC0, SlgHsl_NextValue(arg0));
        }
        q->fC = SlgHsl_FindSymbol(arg0, &cB8, SlgHsl_NextValue(arg0));
    }

    GnkPrintf(SlgGardenStrings.sA1);
    return 1;
}
#pragma pop

s32 SlgGarden_solveGardenScript(S8016CFC0 *arg0, Obj803EC830 *arg1);
s32 SlgGarden_solveGardenScript(S8016CFC0 *arg0, Obj803EC830 *arg1) {
    M2C_UNK GnkDecryptChunk(s32, s32);
    s32 SlgGarden_LoadGardenInfo(S8016CFC0 *, ScriptPair16D1F8 *);
    void *IzMalloc(s32, s32);
    M2C_UNK IzMemCopy(s32, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    M2C_UNK IzHslNode_Init(void *);
    M2C_UNK IzHsl_Setup(void *, s32);
    s32 IzHsl_GetRoot(void *, s32);
    extern const struct Pool_lbl_803C0D70 SlgGardenStrings;
    u8 sp8[8];
    void *buf;
    Obj803EC830 *p;
    s32 size;
    u32 raw;
    u32 b;
    u32 a;

    buf = NULL;
    if (arg1->f0 == SWV_FOURCC(0x47534350)) {
        raw = arg1->f8;
        p = (Obj803EC830 *)((u8 *) arg1 + SWV_SWAP32(raw, ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24))));
        a = p->f4;
        b = p->f8;
        size = SWV_SWAP32(b, (((b << 24) | ((b << 8) & 0xFF0000) | ((b >> 8) & 0xFF00) | (b >> 24))))
             + SWV_SWAP32(a, (((a << 24) | ((a << 8) & 0xFF0000) | ((a >> 8) & 0xFF00) | (a >> 24))));
        if (size != 0) {
            buf = IzMalloc(size, 0);
            if (buf != NULL) {
                IzMemCopy((s32) buf, (s32) p, size);
                GnkDecryptChunk(0x6F, (s32) buf);
                IzHslNode_Init(sp8);
                IzHsl_Setup(sp8, (s32) buf);
                if (IzHsl_GetRoot(sp8, (s32) buf) != 0 && SlgGarden_LoadGardenInfo(arg0, (ScriptPair16D1F8 *)sp8) != 0) {
                    if (buf != NULL) {
                        IzFree(buf, 0);
                    }
                    return 1;
                }
            }
        }
    }
    GnkErrorf(SlgGardenStrings.sD0);
    if (buf != NULL) {
        IzFree(buf, 0);
    }
    return 0;
}

s32 SlgGarden_solveUnitMdl(SlgGarden *arg0, Obj803EC830 *arg1);
s32 SlgGarden_solveUnitMdl(SlgGarden *arg0, Obj803EC830 *arg1) {
s32 GnuChunk_CountChildren(void *);
s32 GnkNewArray(s32);
s32 *GnuChunk_Next(s32 *);
void *IzHeap_Alloc(s32,s32,s32);
M2C_UNK IzMemSet(s32,s32,s32);
M2C_UNK IzMemCopy(s32,s32,s32);
M2C_UNK GnkDelete(void *);
M2C_UNK GnkDeleteArray(s32);
extern s32 gSlgGdrHeap;
extern const struct Pool_lbl_803C0D70 SlgGardenStrings;
u32 a,b,size,i;
s32 offset;
u8 *end;
if(arg1->f0==SWV_FOURCC(0x554D444C)) {
arg0->f34=GnuChunk_CountChildren(arg1);
if(!arg0->f34) return 1;
a=arg1->f4; b=arg1->f8;
a=SWV_SWAP32(a, (((a>>24)|((a>>8)&0xFF00)) | ((a<<24)|((a<<8)&0xFF0000))));
b=SWV_SWAP32(b, ((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000)));
end=(u8*)(b+((u32)arg1+a));
arg0->f30=(void **)(GnkNewArray(arg0->f34*4));
if(arg0->f30) {
IzMemSet((s32)arg0->f30,0,arg0->f34*4);
b=arg1->f8;
arg1=(Obj803EC830 *)((u8*)arg1+SWV_SWAP32(b, (((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000)))));
offset=0;
while((void *)arg1 && (void *)arg1<end) {
b=arg1->f8; a=arg1->f4;
size=((SWV_SWAP32(a, (((a>>24)|((a>>8)&0xFF00)) | ((a<<24)|((a<<8)&0xFF0000))))+SWV_SWAP32(b, (((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000)))))+15)&~15;
*(void**)((u8*)arg0->f30+offset)=IzHeap_Alloc(gSlgGdrHeap,size,0);
if(!*(void**)((u8*)arg0->f30+offset)) goto fail;
IzMemCopy(*(s32*)((u8*)arg0->f30+offset),(s32)arg1,size);
offset+=4; arg1=(Obj803EC830 *)GnuChunk_Next((s32*)arg1);
}
return 1;
}
}
fail:
GnkErrorf(SlgGardenStrings.sFF);
if(arg0->f30) {
for(i=0;i<((u32)arg0->f34);i++){
if(arg0->f30[i]) { GnkDelete(arg0->f30[i]); arg0->f30[i]=0; }
}
if(arg0->f30) {GnkDeleteArray((s32)arg0->f30);arg0->f30=0;}
}
arg0->f34=0; return 0;
}

s32 SlgGarden_solveAiInformation(SlgGarden *arg0, Obj803EC830 *arg1, Obj803EC830 *arg2);
s32 SlgGarden_solveAiInformation(SlgGarden *arg0, Obj803EC830 *arg1, Obj803EC830 *arg2) {
s32 GnkNewArray(s32);
M2C_UNK GnuChunk_GetChild(s32,M2C_UNK);
void *IzMalloc(s32,s32);
M2C_UNK IzMemSet(s32,s32,s32);
M2C_UNK IzMemCopy(s32,s32,s32);
M2C_UNK IzFree(void*,s32);
M2C_UNK GnkDecryptChunk(s32,s32);
void *SlgAiCommonInfo_ctor(void*);
void *SlgAiInfo_ctor(void*);
s32 SlgAiCommonInfo_Create(void*,void*,void*,void*,void*);
s32 SlgAiInfo_Create(void*,void*,void*,void*,void*,void*);
M2C_UNK IzHslNode_Init(void*);
extern const struct Pool_lbl_803C0D70 SlgGardenStrings;
u32 sp18[2],sp10[2],sp8[2];
void *buf=0,*anim=0;
u32 b,a,c;
u32 e,d;
Obj803EC830 *p;
u32 size;
u32 i;
DelObj10 *obj;
Obj803EC830 *chunk;
u32 chunkSize;
u32 j;
if(arg1->f0!=SWV_FOURCC(0x41434946) || ((u32)arg2->f0)!=SWV_FOURCC(0x41494E46)) goto fail;
IzHslNode_Init(sp18);IzHslNode_Init(sp10);IzHslNode_Init(sp8);
c=arg1->f8;
p=(Obj803EC830 *)((u8*)arg1+SWV_SWAP32(c, (((c>>24)|((c>>8)&0xFF00))|((c<<24)|((c<<8)&0xFF0000)))));
a=p->f4;b=p->f8;
size=SWV_SWAP32(b, (((b>>24)|((b>>8)&0xFF00))|((b<<24)|((b<<8)&0xFF0000))))+SWV_SWAP32(a, (((a>>24)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000))));
if(!size) goto fail;
buf=IzMalloc(size,0);
if(!buf) goto fail;
IzMemCopy((s32)buf,(s32)p,size);
GnkDecryptChunk(0x82,(s32)buf);
obj=(DelObj10 *)GnkNew(0x34);if(obj)obj=(DelObj10 *)SlgAiCommonInfo_ctor(obj);
arg0->f40=obj;
if(!obj)goto fail;
if(!SlgAiCommonInfo_Create(obj,buf,sp18,sp10,sp8))goto fail;
c=((u32)arg2->f10);
arg0->f48=SWV_SWAP32(c, (((c>>24)|((c>>8)&0xFF00))|((c<<24)|((c<<8)&0xFF0000))));
if(!arg0->f48)return 1;
arg0->f44=(void **)(GnkNewArray(arg0->f48*4));
if(!arg0->f44)goto fail;
IzMemSet((s32)arg0->f44,0,arg0->f48*4);
for(i=0;i<arg0->f48;i++){
chunk=(Obj803EC830 *)GnuChunk_GetChild((s32)arg2,i);
e=chunk->f8;d=chunk->f4;
chunkSize=SWV_SWAP32(e, (((e>>24)|((e>>8)&0xFF00))|((e<<24)|((e<<8)&0xFF0000))))+SWV_SWAP32(d, (((d>>24)|((d>>8)&0xFF00))|((d<<24)|((d<<8)&0xFF0000))));
if(!chunkSize)goto fail;
anim=IzMalloc(chunkSize,0);
if(!anim)goto fail;
IzMemCopy((s32)anim,(s32)chunk,chunkSize);GnkDecryptChunk(0x82,(s32)anim);
obj=(DelObj10 *)GnkNew(0x68);if(obj)obj=(DelObj10 *)SlgAiInfo_ctor(obj);
arg0->f44[i]=obj;
obj=(DelObj10 *)arg0->f44[i];
if(!obj)goto fail;
if(!SlgAiInfo_Create(obj,anim,arg0->f40,sp18,sp10,sp8))goto fail;
if(anim){IzFree(anim,0);anim=0;}
}
if(buf)IzFree(buf,0);
return 1;
fail:
GnkErrorf(SlgGardenStrings.s129);
if(arg0->f44){
for(j=0;j<arg0->f48;j++){
obj=(DelObj10 *)arg0->f44[j];
if(obj){
SWV_VDELETE(obj);
arg0->f44[j]=0;
}
}
if(arg0->f44){GnkDeleteArray((s32)arg0->f44);arg0->f44=0;}
}
obj=(DelObj10 *)arg0->f40;
arg0->f48=0;
if(obj){
SWV_VDELETE(obj);
arg0->f40=0;
}
if(buf)IzFree(buf,0);
if(anim)IzFree(anim,0);
return 0;
}

s32 SlgGarden_solveUnitInformation(SlgGarden *arg0, T_fn_8016DF24_input *arg1);
s32 SlgGarden_solveUnitInformation(SlgGarden *arg0, T_fn_8016DF24_input *arg1) {
s32 GnkNewArray(s32);
void *SlgUnitInfo_ctor(void *);
M2C_UNK GnuChunk_GetChild(s32,M2C_UNK);
void *IzMalloc(s32,s32);
M2C_UNK IzMemSet(s32,s32,s32);
M2C_UNK IzMemCopy(s32,s32,s32);
M2C_UNK IzFree(void *,s32);
M2C_UNK GnkDecryptChunk(s32,s32);
M2C_UNK SlgUnitInfo_Create(void *,void *);
extern const struct Pool_lbl_803C0D70 SlgGardenStrings;
u32 a,b;
s32 offset;
void *buf=0;
void *input;
u32 i;
Obj803EC830 *p;
DelObj10 *obj;
u32 size,j;
if(arg1->f0==SWV_FOURCC(0x55494E46)) {
input=(void*)arg1;
a=arg1->f10;
a=SWV_SWAP32(a, ((a>>24)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000)));
arg0->f3C=a;
if(!a) return 1;
arg0->f38=GnkNewArray(a*4);
if(arg0->f38) {
IzMemSet(arg0->f38,0,arg0->f3C*4);
for(i=0,offset=0;i<arg0->f3C;offset+=4,i++) {
obj=(DelObj10 *)GnkNew(0x804);
if(obj) obj=(DelObj10 *)SlgUnitInfo_ctor(obj);
*(void**)(arg0->f38+offset)=obj;
if(!*(void**)(arg0->f38+offset)) goto fail;
p=(Obj803EC830 *)GnuChunk_GetChild((s32)input,i);
a=p->f8; b=p->f4;
size=SWV_SWAP32(a, (((a>>24)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000))))+SWV_SWAP32(b, (((b>>24)|((b>>8)&0xFF00))|((b<<24)|((b<<8)&0xFF0000))));
if(!size) goto fail;
buf=IzMalloc(size,0);
if(!buf) goto fail;
IzMemCopy((s32)buf,(s32)p,size);
GnkDecryptChunk(0x95,(s32)buf);
SlgUnitInfo_Create(*(void**)(arg0->f38+offset),buf);
if(buf) {IzFree(buf,0);buf=0;}
}
return 1;
}
}
fail:
GnkErrorf(SlgGardenStrings.s159);
if(arg0->f38) {
for(j=0;j<arg0->f3C;j++) {
obj=arg0->f38_p[j];
if(obj) {
SWV_VDELETE(obj);
arg0->f38_p[j]=0;
}
}
if(arg0->f38) {GnkDeleteArray(arg0->f38);arg0->f38=0;}
}
arg0->f3C=0;
if(buf) IzFree(buf,0);
return 0;
}

s32 SlgGarden_solveUnitGro3R(SlgGarden *arg0, Obj803EC830 *arg1) {
s32 GnkNewArray(s32);
s32 *GnuChunk_Next(s32 *);
void *IzHeap_Alloc(s32,s32,s32);
M2C_UNK IzMemSet(s32,s32,s32);
M2C_UNK IzMemCopy(s32,s32,s32);
extern s32 gSlgGdrHeap;
extern const struct Pool_lbl_803C0D70 SlgGardenStrings;
u32 a,b,size,i;
s32 slot;
u8 *end;
void *mem;
if(arg1->f0==SWV_FOURCC(0x55475233)) {
if(!arg0->f34) return 1;
a=arg1->f4; b=arg1->f8;
a=SWV_SWAP32(a, (((a>>24)|((a>>8)&0xFF00)) | ((a<<24)|((a<<8)&0xFF0000))));
b=SWV_SWAP32(b, ((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000)));
end=(u8*)(b+((u32)arg1+a));
arg0->f20=(void **)(GnkNewArray(arg0->f34*4));
if(arg0->f20) {
IzMemSet((s32)arg0->f20,0,arg0->f34*4);
arg0->f24=GnkNewArray(arg0->f34*4);
if(arg0->f24) {
IzMemSet(arg0->f24,0,arg0->f34*4);
b=arg1->f8;
arg1=(Obj803EC830 *)((u8*)arg1+SWV_SWAP32(b, (((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000)))));
slot=0;
while((void *)arg1 && (void *)arg1<end) {
b=arg1->f8; a=arg1->f4;
size=((SWV_SWAP32(a, (((a>>24)|((a>>8)&0xFF00)) | ((a<<24)|((a<<8)&0xFF0000))))+SWV_SWAP32(b, (((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000)))))+15)&~15;
arg0->f20[slot]=IzHeap_Alloc(gSlgGdrHeap,size,0);
if(!arg0->f20[slot]) goto fail;
IzMemCopy((s32)arg0->f20[slot],(s32)arg1,size);
mem=GnkNew(0x7C);
if(mem) mem=GnuGro3_ctor(mem,0,0);
arg0->f24_p[slot]=(DelObj10 *)mem;
if(!arg0->f24_p[slot]) goto fail;
GnuGro3_Setup(arg0->f24_p[slot],arg0->f20[slot],0);
slot++; arg1=(Obj803EC830 *)GnuChunk_Next((s32*)arg1);
}
return 1;
}
}
}
fail:
GnkErrorf(SlgGardenStrings.s18B);
if(arg0->f38) {
for(i=0;i<((u32)arg0->f34);i++){
if(arg0->f24_p[i]) { SWV_VDELETE(arg0->f24_p[i]); arg0->f24_p[i]=0; }
}
if(arg0->f24) {GnkDeleteArray(arg0->f24);arg0->f24=0;}
}
return 0;
}
s32 SlgGarden_solveUnitGro3N(SlgGarden *arg0, Obj803EC830 *arg1) {
s32 *GnuChunk_Next(s32 *);
extern const struct Pool_lbl_803C0D70 SlgGardenStrings;
s32 slot;
u32 end;
u8 *p;
u32 i;
struct {u32 value;} off,size;
if(arg1->f0==SWV_FOURCC(0x55475233)){
size.value=arg1->f4;
off.value=arg1->f8;
off.value=SWV_SWAP32(off.value, ((((((off.value<<8)&0xFF0000U)|(off.value<<24))&0xFFFF00FFU)|((off.value>>8)&0xFF00U))&0xFFFFFF00U | (off.value>>24)));
size.value=SWV_SWAP32(size.value, (((size.value>>24)|((size.value>>8)&0xFF00U))|((size.value<<24)|((size.value<<8)&0xFF0000U)))); 
p=(u8*)arg1+off.value;
end=size.value+(u32)p;
if(arg0->f24){
slot=0;
while(p && (u32)p<end){
void *obj=arg0->f24_p[slot];
if(!obj) goto fail;
GnuGro3_Setup(obj,p,0);
slot++;
p=(u8*)GnuChunk_Next((s32*)p);
}
return 1;
}
}
fail:
GnkErrorf(SlgGardenStrings.s1B7);
if(arg0->f38){
for(i=0;i<((u32)arg0->f34);i++){
DelObj10 *obj=arg0->f24_p[i];
if(obj){SWV_VDELETE(obj);arg0->f24_p[i]=0;}
}
if(arg0->f24){GnkDeleteArray(arg0->f24); arg0->f24=0;}
}
return 0;
}
s32 SlgGarden_solveUnitAcrobataR(SlgGarden *arg0, Obj803EC830 *arg1) {
s32 GnkNewArray(s32);
s32 *GnuChunk_Next(s32 *);
void *IzHeap_Alloc(s32,s32,s32);
M2C_UNK IzMemSet(s32,s32,s32);
M2C_UNK IzMemCopy(s32,s32,s32);
extern s32 gSlgGdrHeap;
extern const struct Pool_lbl_803C0D70 SlgGardenStrings;
u32 a,b,size,i;
s32 slot;
u8 *end;
void *mem;
if(arg1->f0==SWV_FOURCC(0x55414352)) {
a=arg1->f4; b=arg1->f8;
a=SWV_SWAP32(a, (((a>>24)|((a>>8)&0xFF00)) | ((a<<24)|((a<<8)&0xFF0000))));
b=SWV_SWAP32(b, ((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000)));
end=(u8*)(b+((u32)arg1+a));
arg0->f28=(void **)(GnkNewArray(arg0->f34*4));
if(arg0->f28) {
IzMemSet((s32)arg0->f28,0,arg0->f34*4);
arg0->f2C=GnkNewArray(arg0->f34*4);
if(arg0->f2C) {
IzMemSet(arg0->f2C,0,arg0->f34*4);
b=arg1->f8;
arg1=(Obj803EC830 *)((u8*)arg1+SWV_SWAP32(b, (((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000)))));
slot=0;
while((void *)arg1 && (void *)arg1<end) {
b=arg1->f8; a=arg1->f4;
size=((SWV_SWAP32(a, (((a>>24)|((a>>8)&0xFF00)) | ((a<<24)|((a<<8)&0xFF0000))))+SWV_SWAP32(b, (((b>>24)|((b>>8)&0xFF00)) | ((b<<24)|((b<<8)&0xFF0000)))))+15)&~15;
arg0->f28[slot]=IzHeap_Alloc(gSlgGdrHeap,size,0);
if(!arg0->f28[slot]) goto fail;
IzMemCopy((s32)arg0->f28[slot],(s32)arg1,size);
mem=AbkNew(0x3C);
if(mem) mem=AbkData_ctor(mem,arg0->f28[slot]);
arg0->f2C_p[slot]=(DelObj4 *)mem;
if(!arg0->f2C_p[slot]) goto fail;
slot++; arg1=(Obj803EC830 *)GnuChunk_Next((s32*)arg1);
}
return 1;
}
}
}
fail:
GnkErrorf(SlgGardenStrings.s1E3);
if(arg0->f38) {
for(i=0;i<((u32)arg0->f34);i++){
if(arg0->f2C_p[i]) { SWV_VDELETE(arg0->f2C_p[i]); arg0->f2C_p[i]=0; }
}
if(arg0->f2C) {GnkDeleteArray(arg0->f2C);arg0->f2C=0;}
}
return 0;
}

s32 SlgGarden_solveUnitAcrobataN(SlgGarden *arg0, Obj803EC830 *arg1) {
s32 *GnuChunk_Next(s32 *);
extern const struct Pool_lbl_803C0D70 SlgGardenStrings;
s32 slot;
u32 end;
u8 *p;
u32 i;
struct {u32 value;} off,size;
if(arg1->f0==SWV_FOURCC(0x55414352)){
size.value=arg1->f4;
off.value=arg1->f8;
off.value=SWV_SWAP32(off.value, ((((((off.value<<8)&0xFF0000U)|(off.value<<24))&0xFFFF00FFU)|((off.value>>8)&0xFF00U))&0xFFFFFF00U | (off.value>>24)));
size.value=SWV_SWAP32(size.value, (((size.value>>24)|((size.value>>8)&0xFF00U))|((size.value<<24)|((size.value<<8)&0xFF0000U)))); 
p=(u8*)arg1+off.value;
end=size.value+(u32)p;
if(arg0->f2C){
slot=0;
while(p && (u32)p<end){
void *obj=arg0->f2C_p[slot];
if(!obj) goto fail;
AbkLoadResource(obj,p,0);
slot++;
p=(u8*)GnuChunk_Next((s32*)p);
}
return 1;
}
}
fail:
GnkErrorf(SlgGardenStrings.s213);
if(arg0->f38){
for(i=0;i<((u32)arg0->f34);i++){
DelObj4 *obj=arg0->f2C_p[i];
if(obj){SWV_VDELETE(obj);arg0->f2C_p[i]=0;}
}
if(arg0->f2C){GnkDeleteArray(arg0->f2C); arg0->f2C=0;}
}
return 0;
}
s32 SlgGarden_solveUnitCommonGro3R(SlgGarden *arg0, Obj803EC830 *arg1) {
    extern const struct Pool_lbl_803C0D70 SlgGardenStrings;
    u32 raw;
    DelObj10 *mem;

    if (arg1->f0 == SWV_FOURCC(0x55434F47)) {
        mem = (DelObj10 *)GnkNew(0x7C);
        if (mem != NULL) {
            mem = (DelObj10 *)GnuGro3_ctor(mem, 0, 0);
        }
        arg0->f6C = mem;
        if (mem != NULL) {
            raw = arg1->f8;
            if (GnuGro3_Setup(mem, (u8 *)arg1 + SWV_SWAP32(raw, ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24))), 0) != 0) {
                return 1;
            }
        }
    }
    GnkErrorf(SlgGardenStrings.s243);
    if ((arg0->f6C) != 0) {
        SWV_VDELETE(((DelObj10 *)arg0->f6C));
        arg0->f6C = 0;
    }
    return 0;
}
s32 SlgGarden_solveUnitCommonGro3N(T_fn_8016E9B4_arg0 *arg0, Obj803EC830 *arg1) {
    extern const struct Pool_lbl_803C0D70 SlgGardenStrings;
    u32 raw;

    if (arg1->f0 == SWV_FOURCC(0x55434F47) && arg0->f6C != 0) {
        raw = arg1->f8;
        if (GnuGro3_Setup(arg0->f6C, (u8 *)arg1 + SWV_SWAP32(raw, ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24))), 0) != 0) {
            return 1;
        }
    }
    GnkErrorf(SlgGardenStrings.s275);
    if (arg0->f6C != 0) {
        SWV_VDELETE(arg0->f6C);
        arg0->f6C = 0;
    }
    return 0;
}

s32 SlgGarden_solveUnitCommonAcrobataR(SlgGarden *arg0, Obj803EC830 *arg1) {
    extern const struct Pool_lbl_803C0D70 SlgGardenStrings;
    u32 raw;
    DelObj4 *mem;

    if (arg1->f0 == SWV_FOURCC(0x55434F41)) {
        mem = (DelObj4 *)AbkNew(0x3C);
        if (mem != NULL) {
            raw = arg1->f8;
            mem = (DelObj4 *)(AbkData_ctor(mem, (u8 *)arg1 + SWV_SWAP32(raw, ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)))));
        }
        arg0->f70 = mem;
        if (mem != NULL) {
            return 1;
        }
    }
    GnkErrorf(SlgGardenStrings.s2A7);
    if ((arg0->f70) != 0) {
        SWV_VDELETE(((DelObj4 *)arg0->f70));
        arg0->f70 = 0;
    }
    return 0;
}

s32 SlgGarden_solveUnitCommonAcrobataN(T_fn_8016EB3C_arg0 *arg0, Obj803EC830 *arg1) {
    extern const struct Pool_lbl_803C0D70 SlgGardenStrings;
    u32 raw;

    if (arg1->f0 == SWV_FOURCC(0x55434F41) && arg0->f70 != 0) {
        raw = arg1->f8;
        AbkLoadResource(arg0->f70, (u8 *)arg1 + SWV_SWAP32(raw, ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24))), 0);
        return 1;
    }
    GnkErrorf(SlgGardenStrings.s2DD);
    if (arg0->f70 != 0) {
        SWV_VDELETE(arg0->f70);
        arg0->f70 = 0;
    }
    return 0;
}

s32 SlgGarden_solveUnitCursorR(SlgGarden *arg0, Obj803EC830 *arg1) {
    extern const struct Pool_lbl_803C0D70 SlgGardenStrings;
    u32 raw;
    DelObj4 *mem;

    if (arg1->f0 == SWV_FOURCC(0x55435552)) {
        mem = (DelObj4 *)AbkNew(0x3C);
        if (mem != NULL) {
            raw = arg1->f8;
            mem = (DelObj4 *)(AbkData_ctor(mem, (u8 *)arg1 + SWV_SWAP32(raw, ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)))));
        }
        arg0->f74 = mem;
        if (mem != NULL) {
            return 1;
        }
    }
    GnkErrorf(SlgGardenStrings.s313);
    if ((arg0->f74) != 0) {
        SWV_VDELETE(((DelObj4 *)arg0->f74));
        arg0->f74 = 0;
    }
    return 0;
}

s32 SlgGarden_solveUnitCursorN(T_fn_8016ECBC_arg0 *arg0, Obj803EC830 *arg1) {
    extern const struct Pool_lbl_803C0D70 SlgGardenStrings;
    u32 raw;

    if (arg1->f0 == SWV_FOURCC(0x55435552) && arg0->f74 != 0) {
        raw = arg1->f8;
        AbkLoadResource(arg0->f74, (u8 *)arg1 + SWV_SWAP32(raw, ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24))), 0);
        return 1;
    }
    GnkErrorf(SlgGardenStrings.s341);
    if (arg0->f74 != 0) {
        SWV_VDELETE(arg0->f74);
        arg0->f74 = 0;
    }
    return 0;
}

s32 SlgGarden_solveUnitSimpleGauge(SlgGarden *arg0, Obj803EC830 *arg1) {
    extern const struct Pool_lbl_803C0D70 SlgGardenStrings;
    void *HyTexture_ctor(void *, void *, s32);
    void *HySprite_ctor2(void *, void *, void *);
    u32 raw;
    u32 f1, e1, f2, e2, f3, e3;
    T_fn_8016ED70_p1 *p1;
    Obj803EC830 *p2;
    Obj803EC830 *p3;
    Obj803EC830 *p4;
    u8 *p5;
    VChild *mem;

    if (arg1->f0 == SWV_FOURCC(0x55534741)) {
        raw = arg1->f8;
        p1 = (T_fn_8016ED70_p1 *)((u8 *)arg1 + SWV_SWAP32(raw, ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24))));
        raw = p1->f8;
        p2 = (Obj803EC830 *)(((u8 *)p1) + SWV_SWAP32(raw, ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24))));
        e1 = p2->f8;
        f1 = p2->f4;
        p3 = (Obj803EC830 *)(SWV_SWAP32(e1, (((e1 << 24) | ((e1 << 8) & 0xFF0000) | ((e1 >> 8) & 0xFF00) | (e1 >> 24)))) + (u32)p2
                  + SWV_SWAP32(f1, (((f1 << 24) | ((f1 << 8) & 0xFF0000) | ((f1 >> 8) & 0xFF00) | (f1 >> 24)))));
        e2 = p3->f8;
        f2 = p3->f4;
        p4 = (Obj803EC830 *)(SWV_SWAP32(e2, (((e2 << 24) | ((e2 << 8) & 0xFF0000) | ((e2 >> 8) & 0xFF00) | (e2 >> 24)))) + (u32)p3
                  + SWV_SWAP32(f2, (((f2 << 24) | ((f2 << 8) & 0xFF0000) | ((f2 >> 8) & 0xFF00) | (f2 >> 24)))));
        e3 = p4->f8;
        f3 = p4->f4;
        p5 = (u8 *)(SWV_SWAP32(e3, (((e3 << 24) | ((e3 << 8) & 0xFF0000) | ((e3 >> 8) & 0xFF00) | (e3 >> 24)))) + (u32)p4
                  + SWV_SWAP32(f3, (((f3 << 24) | ((f3 << 8) & 0xFF0000) | ((f3 >> 8) & 0xFF00) | (f3 >> 24)))));
        mem = (VChild *)GnkNew(0x48);
        if (mem != NULL) {
            mem = (VChild *)HyTexture_ctor(mem, p3, 0);
        }
        arg0->f80 = (s32)mem;
        if (mem != NULL) {
            mem = (VChild *)GnkNew(0x80);
            if (mem != NULL) {
                mem = (VChild *)HySprite_ctor2(mem, p2, ((VChild *)arg0->f80));
            }
            arg0->f7C = (s32)mem;
            if (mem != NULL) {
                mem = (VChild *)GnkNew(0x48);
                if (mem != NULL) {
                    mem = (VChild *)HyTexture_ctor(mem, p5, 0);
                }
                arg0->f88 = (s32)mem;
                if (((VChild *)arg0->f80) != NULL) {
                    mem = (VChild *)GnkNew(0x80);
                    if (mem != NULL) {
                        mem = (VChild *)HySprite_ctor2(mem, p4, ((VChild *)arg0->f88));
                    }
                    arg0->f84 = (s32)mem;
                    if (((VChild *)arg0->f7C) != NULL) {
                        return 1;
                    }
                }
            }
        }
    }
    GnkErrorf(SlgGardenStrings.s36F);
    if (((VChild *)arg0->f7C) != NULL) {
        ((VChild *)arg0->f7C)->slot3();
        arg0->f7C = 0;
    }
    if (((VChild *)arg0->f80) != NULL) {
        ((VChild *)arg0->f80)->slot3();
        arg0->f80 = 0;
    }
    return 0;
}

s32 SlgGarden_solveArmsR(SlgGarden *arg0, Obj803EC830 *arg1) {
    extern const struct Pool_lbl_803C0D70 SlgGardenStrings;
    u32 raw;
    DelObj10 *mem;

    if (arg1->f0 == SWV_FOURCC(0x41524D53)) {
        mem = (DelObj10 *)GnkNew(0x7C);
        if (mem != NULL) {
            mem = (DelObj10 *)GnuGro3_ctor(mem, 0, 0);
        }
        arg0->f78 = mem;
        if (mem != NULL) {
            raw = arg1->f8;
            if (GnuGro3_Setup(mem, (u8 *)arg1 + SWV_SWAP32(raw, ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24))), 0) != 0) {
                return 1;
            }
        }
    }
    GnkErrorf(SlgGardenStrings.s3A1);
    if ((arg0->f78) != 0) {
        SWV_VDELETE(((DelObj10 *)arg0->f78));
        arg0->f78 = 0;
    }
    return 0;
}

s32 SlgGarden_solveArmsN(S8016CFC0 *arg0, Obj803EC830 *arg1) {
    extern const struct Pool_lbl_803C0D70 SlgGardenStrings;
    u32 raw;

    if (arg1->f0 == SWV_FOURCC(0x41524D53) && arg0->f78 != 0) {
        raw = arg1->f8;
        if (GnuGro3_Setup(arg0->f78, (u8 *)arg1 + SWV_SWAP32(raw, ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24))), 0) != 0) {
            if (arg0->f78_g->g3enCount != 0xB) {
                GnkErrorf(SlgGardenStrings.s3C9, arg0->f78_g->g3enCount, 0xB);
            } else {
                return 1;
            }
        }
    }
    GnkErrorf(SlgGardenStrings.s41B);
    if (arg0->f78 != 0) {
        SWV_VDELETE(arg0->f78);
        arg0->f78 = 0;
    }
    return 0;
}

/* data (moved from auto_data/data_804034CC.c) */
void *SlgGarden_vtbl[4] = {
    0, 0, &SlgGarden_dtor, 0
};

/* data (moved from auto_data/sdata2_805731C8.c) */
extern const f32 lbl_805731E0 = 182.04445f;
extern const f32 lbl_805731E4 = 0.0f;
extern const f32 lbl_805731E8 = 1.0f;

/* data (moved from auto_data/rodata_803C0250.c) */
extern const struct Pool_lbl_803C0D70 SlgGardenStrings = {
    "[Error][SLG][Garden] Fail resident memcpy.(max_size=%d, now_size=%d)",
    "[SLG][Garden] Success resident memcpy.(max_size=%d, now_size=%d)",
    "NonResident2",
    "Unit",
    "MassUnit",
    "[SLG][GDEN] Load garden information completed.",
    "[Error][SLG][Garden] Fail _solveGardenScript()",
    "[Error][SLG][Garden] Fail _solveUnitMdl()",
    "[Error][SLG][Garden] Fail _solveAiInformation()",
    "[Error][SLG][Garden] Fail _solveUnitInformation()",
    "[Error][SLG][Garden] Fail _solveUnitGro3R()",
    "[Error][SLG][Garden] Fail _solveUnitGro3N()",
    "[Error][SLG][Garden] Fail _solveUnitAcrobataR()",
    "[Error][SLG][Garden] Fail _solveUnitAcrobataN()",
    "[Error][SLG][Garden] Fail _solveUnitCommonGro3R()",
    "[Error][SLG][Garden] Fail _solveUnitCommonGro3N()",
    "[Error][SLG][Garden] Fail _solveUnitCommonAcrobataR()",
    "[Error][SLG][Garden] Fail _solveUnitCommonAcrobataN()",
    "[Error][SLG][Garden] Fail _solveUnitCursorR()",
    "[Error][SLG][Garden] Fail _solveUnitCursorN()",
    "[Error][SLG][Garden] Fail _solveUnitSimpleGauge()",
    "[Error][SLG][Garden] Fail _solveArmsR()",
    "[Error][SLG][Garden] Fail _solveArmsN() resource is insufficient.(Res=%d, Num=%d)",
    "[Error][SLG][Garden] Fail _solveArmsN()\000\000\000\000\000"
};

} /* extern "C" */
