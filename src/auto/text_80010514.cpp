/* Functions from 0x80010514 to 0x80010CC0, a part of text_8000FAB4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/S80010514.h"
#include "cls/Obj803B34A0.h"
#include "cls/S80362C34.h"
#include "cls/S80362BB0.h"
struct Pool_lbl_803B3F30 {
    u8 s0[47];
    u8 s2F[44];
    u8 s5B[2];
    u8 s5D[5];
    u8 s62[1];
    u8 s63[13];
    u8 s70[28];
    u8 s8C[11];
    u8 s97[37];
    u8 sBC[51];
    u8 sEF[33];
};
struct Pool_lbl_803B4040 {
    char s0[35];
    char s23[5];
    char s28[32];
};

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S80010204: first parameter of fn_8001026C */
#define S80010204_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    s32 f8; \
    s32 fC;
typedef struct S80010204 { S80010204_MEMBERS } S80010204;
/* S80010348: first parameter of fn_80010348 */
#define S80010348_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
typedef struct S80010348 { S80010348_MEMBERS } S80010348;
/* S8001039C: first parameter of fn_8001039C */
#define S8001039C_MEMBERS \
    u8 p0[0xC]; \
    s32 *fC; \
    s32 f10; \
    s32 f14;
typedef struct S8001039C { S8001039C_MEMBERS } S8001039C;
/* S80010404: first parameter of fn_80010404 */
#define S80010404_MEMBERS \
    u8 p0[0xC]; \
    s32 *fC; \
    s32 f10;
typedef struct S80010404 { S80010404_MEMBERS } S80010404;
/* S80010468: first parameter of fn_80010468 */
#define S80010468_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S80010468 { S80010468_MEMBERS } S80010468;
/* S80010500: first parameter of fn_80010500 */
#define S80010500_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S80010500 { S80010500_MEMBERS } S80010500;
/* S8001050C: first parameter of fn_8001050C */
#define S8001050C_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
typedef struct S8001050C { S8001050C_MEMBERS } S8001050C;
/* Obj803DFC40: vtable lbl_803DFC40 (auto/text_8000FAB4.c); ctor/dtor fn_80010930; alloc size 0x40; base Obj803DFE00 */
#define Obj803DFC40_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    struct DelObjC *f3C;
typedef struct Obj803DFC40 { Obj803DFC40_MEMBERS } Obj803DFC40;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800109EC_info T_fn_800109EC_info;
typedef struct T_fn_800109EC_inner T_fn_800109EC_inner;
typedef struct T_fn_800109EC_hdr T_fn_800109EC_hdr;
#define T_fn_800109EC_info_MEMBERS \
    u8 p0[0x14]; \
    void **f14; \
    s32 f18;
struct T_fn_800109EC_info { T_fn_800109EC_info_MEMBERS };
#define T_fn_800109EC_inner_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_800109EC_inner { T_fn_800109EC_inner_MEMBERS };
#define T_fn_800109EC_hdr_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_fn_800109EC_hdr { T_fn_800109EC_hdr_MEMBERS };

M2C_UNK fn_80362BB0(void*);

s32 fn_8000D760(s32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

extern const u32 lbl_803B3E58[4];



#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

struct DelObjC { u8 pad[0xC]; virtual ~DelObjC(); };

M2C_UNK fn_80017824(void *, s32);
M2C_UNK fn_80017884(void *);

void *fn_8001787C(s32);

s32 fn_8000D5C4(void);

char * fn_8000D61C(s32 arg0, s32 arg1);

void * fn_8000D6C8(void);

s32 fn_8000D810(void *arg0);

M2C_UNK fn_8000ECA8(const void *arg0, ...);

M2C_UNK fn_8000ED4C(void *arg0, ...);

s32 fn_8000F60C(u32 arg0);

s32 fn_8000F660(u32 arg0);

s32 fn_8000FAB4(void);
void fn_8000FB58(void);
void fn_8000FB58(void);

s32 fn_8000FB90(s32 arg0);

s32 fn_8000FBB0(s32 arg0);

s32 fn_8000FBD0(void);

s32 fn_8000FC10(void);

s32 fn_8000FC28(void);

s32 fn_8000FC40(void);

void fn_8000FC58(s32 arg0, s32 arg1);

s32 fn_8000FC7C(s32 arg0);

void fn_8000FC9C(s32 arg0, s32 arg1);

s32 fn_8000FCC0(s32 arg0);

s32 fn_8000FCE0(void);

void fn_8000FCF8(void);

void fn_8000FD0C(void);
void fn_8000FD0C(void);

s32 fn_8000FD20(void);

s32 fn_8000FD38(void);

s32 fn_8000FD50(Obj803DFC40 *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_80010104(s32 arg0, void *input, s32 arg2);
s32 fn_80010104(s32 arg0, void *input, s32 arg2);

M2C_UNK fn_80010204(void *arg0, s32 arg1);
M2C_UNK fn_80010204(void *arg0, s32 arg1);

void fn_8001026C(S80010204 *arg0);
void fn_8001026C(S80010204 *arg0);

s32 fn_8001030C(void *arg0, s32 arg1);
s32 fn_8001030C(void *arg0, s32 arg1);

s32 fn_80010348(S80010348 *arg0);
s32 fn_80010348(S80010348 *arg0);

s32 fn_80010350(Obj803DFC40 *arg0, s32 arg1);
s32 fn_80010350(Obj803DFC40 *arg0, s32 arg1);

s32 fn_80010380(Obj803DFC40 *arg0);
s32 fn_80010380(Obj803DFC40 *arg0);

s32 fn_8001039C(S8001039C *arg0);
s32 fn_8001039C(S8001039C *arg0);

s32 fn_80010404(S80010404 *arg0);
s32 fn_80010404(S80010404 *arg0);

void fn_80010468(S80010468 *arg0, s32 arg1, s32 arg2);
void fn_80010468(S80010468 *arg0, s32 arg1, s32 arg2);

s32 fn_8001047C(S80010468 *arg0, s32 arg1);
s32 fn_8001047C(S80010468 *arg0, s32 arg1);

void fn_80010490(S80010468 *arg0, s32 arg1, s32 arg2);
void fn_80010490(S80010468 *arg0, s32 arg1, s32 arg2);

s32 fn_800104A4(S80010468 *arg0, s32 arg1);
s32 fn_800104A4(S80010468 *arg0, s32 arg1);

void fn_800104B8(Obj803DFC40 *arg0);
void fn_800104B8(Obj803DFC40 *arg0);

void fn_800104DC(Obj803DFC40 *arg0);
void fn_800104DC(Obj803DFC40 *arg0);

s32 fn_80010500(S80010500 *arg0);
s32 fn_80010500(S80010500 *arg0);

s32 fn_8001050C(S8001050C *arg0);
s32 fn_8001050C(S8001050C *arg0);

s32 fn_80010514(const S80010514 *arg0);
s32 fn_80010514(const S80010514 *arg0) {
 void fn_80379EB8(u8 *, ...);
 M2C_UNK fn_8000ECA8(const void *, ...);
 s32 fn_8000F60C(u32);
 s32 fn_8000F660(u32);
 s32 fn_80010738(const u8 *, s32, s32, s32, s32);
 s32 fn_8001067C(void);
 void fn_800106B4(void);
 void *fn_8000D6C8(void);
 void fn_80375B94(void *, s32);
 void fn_803B0E0C(s32, f32);
 void fn_8037BF8C(void);
 void fn_8037C1B8(void);
 extern const struct Pool_lbl_803B3F30 lbl_803B3F30;
 extern s32 lbl_8056FC90;
 extern s32 lbl_8056FC94;
 extern s32 lbl_8056FC98;
 extern s32 lbl_8056FC9C;
 struct { const u8 *name; s32 a; s32 b; s32 c; s32 d; s32 e; s32 f; s32 g; } info;
 u32 size;
 lbl_8056FC98 = 0;
 lbl_8056FC9C = 0;
 lbl_8056FC90 = arg0->f34;
 lbl_8056FC94 = arg0->f38;
 size = (arg0->f40 + 1) * 0x3C;
 size = size + arg0->f44 * (arg0->f48 * 0x30 + 0x4C) + 0x10D0;
 fn_8000ECA8(lbl_803B3F30.s0, size, fn_8000F60C(3));
 if (size > fn_8000F60C(3)) {
  fn_80379EB8((u8 *)lbl_803B3F30.s2F);
 }
 info.name = lbl_803B3F30.s5B;
 info.a = arg0->f3C;
 info.b = arg0->f38 == 2;
 info.c = fn_8000F660(3);
 info.d = arg0->f40;
 info.e = arg0->f44;
 info.f = arg0->f48;
 info.g = arg0->f30;
 fn_80375B94(&info, 1);
 fn_803B0E0C(2, 59.94f);
 fn_8001067C();
 fn_8037BF8C();
 fn_8000D6C8();
 fn_8037C1B8();
 while (!fn_80010738(lbl_803B3F30.s5D, lbl_8056FC90, lbl_8056FC94, lbl_8056FC98, lbl_8056FC9C)) {
  fn_800106B4();
 }
 return 1;
}
s32 fn_8001067C(void);
s32 fn_8001067C(void);
s32 fn_8001067C(void) {
    return 0;
}

void fn_80010684(void);
void fn_80010684(void) {
    M2C_UNK fn_80375DD0();
    M2C_UNK fn_8037BFF0();
    M2C_UNK fn_803B0EC8();
    fn_803B0EC8();
    fn_8037BFF0();
    fn_80375DD0();
}

void fn_800106AC(void);
void fn_800106AC(void) {
    M2C_UNK fn_8037C058();
    fn_8037C058();
}

void fn_800106B0(void);
void fn_800106B0(void) {
    M2C_UNK fn_80375E78();
    fn_80375E78();
}

void fn_800106B4(void);
void fn_800106B4(void);
void fn_800106B4(void) {
    M2C_UNK fn_8024D4C4();
    fn_8024D4C4();
}

void fn_800106B8(u32 arg0);
void fn_800106B8(u32 arg0) {
    s32 fn_80010738(const u8 *, s32, s32, s32, s32);
    M2C_UNK fn_800108A8(const u8 *);
    extern const struct Pool_lbl_803B3F30 lbl_803B3F30;
    extern s32 lbl_8056FC90;
    extern s32 lbl_8056FC94;
    extern s32 lbl_8056FC98;
    extern s32 lbl_8056FC9C;

    if ((u32) lbl_8056FC9C != arg0) {
        fn_800108A8(lbl_803B3F30.s5D);
        lbl_8056FC9C = arg0;
        while (fn_80010738(lbl_803B3F30.s5D, lbl_8056FC90, lbl_8056FC94, lbl_8056FC98, lbl_8056FC9C) == 0) {
            fn_800106B4();
        }
    }
}

s32 fn_80010730(void);
s32 fn_80010730(void) {
    extern s32 lbl_8056FC9C;
    return lbl_8056FC9C;
}

s32 fn_80010738(const u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 fn_80010738(const u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 fn_80010738(const u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
s32 snprintf(char *, u32, const char *, ...);
s32 fn_8037C0A0(const u8 *, s32, char *, s32);
extern const struct Pool_lbl_803B3F30 lbl_803B3F30;
char buffer[256];
const char *name;
if(arg1==3) name=fn_8000D61C(arg3,arg4);
else name=(const char*)lbl_803B3F30.s62;
if((u32)fn_8000D5C4()==2) {
if(arg2==2) snprintf(buffer,255,(const char*)lbl_803B3F30.s63,arg4);
else snprintf(buffer,255,(const char*)lbl_803B3F30.s5B);
} else {
if(arg2==2) snprintf(buffer,255,(const char*)lbl_803B3F30.s70,name,arg3+1,arg4);
else snprintf(buffer,255,(const char*)lbl_803B3F30.s8C,name,arg3+1);
}
if(fn_8037C0A0(arg0,arg1,buffer,arg2)) {
fn_8000ECA8(lbl_803B3F30.s97,arg0,buffer);
return 1;
}
fn_8000ED4C((void*)lbl_803B3F30.sBC,arg0,buffer);
return 0;
}

M2C_UNK fn_800108A8(const u8 *arg0);
M2C_UNK fn_800108A8(const u8 *arg0);
M2C_UNK fn_800108A8(const u8 *arg0) {
    M2C_UNK fn_8000ECA8(const void *, ...);
    M2C_UNK fn_8037C108();
    extern const struct Pool_lbl_803B3F30 lbl_803B3F30;

    fn_8037C108();
    fn_8000ECA8(lbl_803B3F30.sEF, arg0);
}

void fn_800108EC(s32 arg0);
void fn_800108EC(s32 arg0) {
    void *fn_8001787C(s32);
    void *fn_80010930(Obj803DFC40 *, s32);
    extern void *lbl_8056FCA0;
    Obj803DFC40 *var_r3;

    var_r3 = (Obj803DFC40 *)(fn_8001787C(0x40));
    if (var_r3 != NULL) {
        var_r3 = (Obj803DFC40 *)(fn_80010930(var_r3, arg0));
    }
    lbl_8056FCA0 = var_r3;
}

void * fn_80010930(Obj803DFC40 *arg0, s32 arg1);
void * fn_80010930(Obj803DFC40 *arg0, s32 arg1);
void *fn_80010930(Obj803DFC40 *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *);
    extern void *lbl_803DFC40[];

    fn_800177E8(arg0);
    arg0->f10 = lbl_803DFC40;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f0 = 0x54533147;
    arg0->f4 |= 0x80000000;
    arg0->f4 &= ~0x20000000;
    return arg0;
}

void * fn_80010994(void *arg0, s32 arg1);
void *fn_80010994(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800109EC(Obj803DFC40 *arg0);
void fn_800109EC(Obj803DFC40 *arg0) {
    s32 fn_80017BB0(void);
    s32 fn_8000D760(s32);
    s32 fn_8000F660(u32);
    M2C_UNK fn_8000ED4C(void *, ...);
    void *fn_8037A0D0(void *, char *, s32, s32);
    M2C_UNK fn_8037A3FC(void *, s32, s32, s32);
    void *fn_800BE474(s32, s32);
    M2C_UNK fn_8037EDD0(void *, void *, s32);
    extern struct Pool_lbl_803B4040 lbl_803B4040;
    extern s32 lbl_8056FCA4;
    T_fn_800109EC_info *info;
    DelObjC *obj;
    T_fn_800109EC_inner *inner;
    void **entry;
    void **e;
    s32 base;
    s32 i;
    T_fn_800109EC_hdr *hdr;
    u32 size;
    u32 off;
    s32 busy;

    info = (T_fn_800109EC_info *)fn_80017BB0();
    switch (arg0->f34) {
    case -1:
    error:
        arg0->f34 = -1;
        fn_8000ED4C(lbl_803B4040.s0);
        arg0->f4 = (arg0->f4 | 0x40000000) & ~0x80000000;
        break;
    case 0:
        if (lbl_8056FCA4 != 0) {
            goto state2;
        }
        if (!info) {
            goto error;
        }
        if (info->f18 == 0) {
            goto state1;
        }
        obj = (DelObjC *)fn_8000D760(0x10);
        if (obj) {
            obj = (DelObjC *)(fn_8037A0D0(obj, lbl_803B4040.s23, info->f18, 0));
        }
        arg0->f3C = obj;
        fn_8037A3FC(arg0->f3C, fn_8000F660(1), 0, 0);
        arg0->f34 = 0x65;
    case 0x65:
        inner = (T_fn_800109EC_inner *)(*((void **)arg0->f3C));
        busy = inner ? (inner->f4 & 0x80000000) : 0;
        if (busy) {
            break;
        }
        arg0->f34 = 1;
        delete arg0->f3C;
        arg0->f3C = (DelObjC *)NULL;
    case 1:
    state1:
        arg0->f34 = 1;
        entry = info->f14;
        if (!entry) {
            arg0->f4 |= 0x40000000;
        } else {
            base = fn_8000F660(1);
            for (i = 0; entry[0]; entry += 2, i++) {
                hdr = (T_fn_800109EC_hdr *)(fn_800BE474(base, i));
                if (hdr) {
                    size = hdr->f4;
                    size = ((size << 8) & 0xFF0000) | (size << 24) | ((size >> 8) & 0xFF00) | ((size >> 24) & 0xFF);
                    if (size <= (u32) entry[1]) {
                        fn_8037EDD0(entry[0], hdr, size + ABDA_SWAP32(hdr->f8));
                    } else {
                        fn_8000ED4C(lbl_803B4040.s28);
                        *(s32 *) entry[0] = 0;
                    }
                } else {
                    *(s32 *) entry[0] = 0;
                }
            }
            arg0->f34++;
        }
    case 2:
    state2:
        arg0->f34 = 2;
        if (arg0->f4 & 0x40000000) {
            e = info->f14;
            if (e) {
                for (; e[0]; e += 2) {
                    *(s32 *) e[0] = 0;
                }
            }
        }
        lbl_8056FCA4 = 1;
        arg0->f4 = (arg0->f4 | 0x20000000) & ~0x80000000;
        arg0->f34++;
        arg0->f18 |= 0x0EF08000;
        break;
    case 10:
        if (arg0->f38 > 0) {
            arg0->f38--;
        } else {
            arg0->f34 = 0;
        }
        break;
    }
}

extern s32 lbl_8056FCA8;

s32 fn_80010E2C(s32 arg0, s32 arg1);

void fn_80010E90(s32 arg0, s32 arg1);

extern s32 lbl_8056FD14;
extern s32 lbl_8056FD10;
extern char lbl_803B72F0[];

s32 fn_80017BB0(void);

extern s32 lbl_8043B210[24];

extern u8 lbl_803DFDC8[];
extern void *lbl_8056FD50;

M2C_UNK fn_800177E8(void *arg0);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void fn_8036ECC4(void *,f32,f32);

void fn_8036ECE4(void *, f32, f32);

void fn_8036ED04(void *, f32, f32);

void fn_8036ECA4(void *, f32, f32);

/* .data object folded from auto_data/data_803DFBE8.c (defined after its users) */
extern void fn_800074F8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
/* .sbss of this file */
s32 lbl_8056FC90 = 0;
s32 lbl_8056FC94 = 0;
s32 lbl_8056FC98 = 0;
s32 lbl_8056FC9C = 0;
void *lbl_8056FCA0 = 0;
s32 lbl_8056FCA4 = 0;

void *lbl_803DFC40[14] = {
    0, 0, (void *)fn_80010994, (void *)fn_803ABC60,
    (void *)fn_803ABC64, (void *)fn_800109EC, (void *)fn_803ABC6C, (void *)fn_803ABC70,
    (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80,
    (void *)fn_803ABC88, (void *)fn_800074F8
};

extern const u32 lbl_803B3E58[4];
extern const struct Pool_lbl_803B3F30 lbl_803B3F30 = {
    {0x5B, 0x47, 0x6E, 0x6B, 0x5D, 0x5B, 0x46, 0x69, 0x6C, 0x65, 0x5D, 0x20, 0x52, 0x4F, 0x46, 0x53, 0x20, 0x77, 0x6F, 0x72, 0x6B, 0x20, 0x73, 0x69, 0x7A, 0x65, 0x3A, 0x20, 0x30, 0x78, 0x25, 0x30, 0x38, 0x58, 0x28, 0x4D, 0x41, 0x58, 0x3A, 0x30, 0x78, 0x25, 0x30, 0x38, 0x58, 0x29, 0x00},
    {0x5B, 0x45, 0x72, 0x72, 0x6F, 0x72, 0x5D, 0x5B, 0x47, 0x6E, 0x6B, 0x5D, 0x5B, 0x46, 0x69, 0x6C, 0x65, 0x5D, 0x20, 0x52, 0x4F, 0x46, 0x53, 0x20, 0x77, 0x6F, 0x72, 0x6B, 0x20, 0x69, 0x73, 0x20, 0x6E, 0x6F, 0x74, 0x20, 0x65, 0x6E, 0x6F, 0x75, 0x67, 0x68, 0x2E, 0x00},
    {0x2F, 0x00},
    {0x64, 0x65, 0x66, 0x2B, 0x00},
    {0x00},
    {0x2F, 0x6C, 0x61, 0x79, 0x65, 0x72, 0x25, 0x64, 0x2E, 0x63, 0x76, 0x6D, 0x00},
    {0x25, 0x73, 0x2F, 0x44, 0x49, 0x53, 0x4B, 0x25, 0x64, 0x5F, 0x49, 0x4D, 0x41, 0x47, 0x45, 0x2F, 0x6C, 0x61, 0x79, 0x65, 0x72, 0x25, 0x64, 0x2E, 0x63, 0x76, 0x6D, 0x00},
    {0x25, 0x73, 0x2F, 0x44, 0x49, 0x53, 0x4B, 0x25, 0x64, 0x2F, 0x00},
    {0x5B, 0x47, 0x6E, 0x6B, 0x5D, 0x5B, 0x46, 0x69, 0x6C, 0x65, 0x5D, 0x20, 0x44, 0x65, 0x76, 0x69, 0x63, 0x65, 0x20, 0x41, 0x73, 0x73, 0x69, 0x67, 0x6E, 0x20, 0x5B, 0x25, 0x73, 0x5D, 0x2D, 0x3E, 0x5B, 0x25, 0x73, 0x5D, 0x00},
    {0x5B, 0x45, 0x72, 0x72, 0x6F, 0x72, 0x5D, 0x5B, 0x47, 0x6E, 0x6B, 0x5D, 0x5B, 0x46, 0x69, 0x6C, 0x65, 0x5D, 0x20, 0x46, 0x61, 0x69, 0x6C, 0x65, 0x64, 0x20, 0x44, 0x65, 0x76, 0x69, 0x63, 0x65, 0x20, 0x41, 0x73, 0x73, 0x69, 0x67, 0x6E, 0x20, 0x5B, 0x25, 0x73, 0x5D, 0x2D, 0x3E, 0x5B, 0x25, 0x73, 0x5D, 0x00},
    {0x5B, 0x47, 0x6E, 0x6B, 0x5D, 0x5B, 0x46, 0x69, 0x6C, 0x65, 0x5D, 0x20, 0x44, 0x65, 0x76, 0x69, 0x63, 0x65, 0x20, 0x55, 0x6E, 0x41, 0x73, 0x73, 0x69, 0x67, 0x6E, 0x20, 0x5B, 0x25, 0x73, 0x5D, 0x00}
};
__declspec(section ".rodata") struct Pool_lbl_803B4040 lbl_803B4040 = {
    "[Gnk][Err]Illegal first read data.",
    "def+",
    "[Gnk][Err]first read data size."
};

} /* extern "C" */
