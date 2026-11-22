/* Functions from 0x801180C4 to 0x801195C4, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj803EC3F8.h"
#include "cls/Obj80406808.h"
#include "cls/Obj804070A8.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* R_fn_801B4334: object returned by fn_801B4334 (s52) */
#define R_fn_801B4334_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    f32 fA8; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    u8 pB8[0x30]; \
    s32 fE8; \
    u8 pEC[0x58]; \
    s32 f144;
typedef struct R_fn_801B4334 { R_fn_801B4334_MEMBERS } R_fn_801B4334;
/* R_LookupEntry_80118D18: object returned by LookupEntry_80118D18 (s52) */
#define R_LookupEntry_80118D18_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
typedef struct R_LookupEntry_80118D18 { R_LookupEntry_80118D18_MEMBERS } R_LookupEntry_80118D18;
/* Obj803FCE9C_f4C_f46C: object pointed to by Obj803FCE9C_f4C.f46C (pointee struct, s52) */
#define Obj803FCE9C_f4C_f46C_MEMBERS \
    u8 p0[0x1A8]; \
    struct Obj803FC734 *f1A8;
typedef struct Obj803FCE9C_f4C_f46C { Obj803FCE9C_f4C_f46C_MEMBERS } Obj803FCE9C_f4C_f46C;
/* Obj803DF4E0_f18: object pointed to by Obj803DF4E0.f18 (pointee struct, s52) */
#define Obj803DF4E0_f18_MEMBERS \
    u32 f0; \
    void *f4; \
    u32 f8; \
    u8 pC[0x8]; \
    void *f14;
typedef struct Obj803DF4E0_f18 { Obj803DF4E0_f18_MEMBERS } Obj803DF4E0_f18;
/* Obj80406E20_f8C: object pointed to by Obj80406E20.f8C (pointee struct, s52) */
#define Obj80406E20_f8C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct Obj80406E20_f8C { Obj80406E20_f8C_MEMBERS } Obj80406E20_f8C;
/* Obj80406E20_f220: object pointed to by Obj80406E20.f220 (pointee struct, s52) */
#define Obj80406E20_f220_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    s32 *f18; \
    u8 p1C[0x28]; \
    s32 f44; \
    s32 *f48;
typedef struct Obj80406E20_f220 { Obj80406E20_f220_MEMBERS } Obj80406E20_f220;
/* Obj803FCE9C_f4C: object pointed to by Obj803FCE9C.f4C (pointee struct, s52) */
#define Obj803FCE9C_f4C_MEMBERS \
    u8 p0[0x46C]; \
    struct Obj803FCE9C_f4C_f46C *f46C;
typedef struct Obj803FCE9C_f4C { Obj803FCE9C_f4C_MEMBERS } Obj803FCE9C_f4C;
/* Obj803FCE48_f4C: object pointed to by Obj803FCE48.f4C (pointee struct, s52) */
#define Obj803FCE48_f4C_MEMBERS \
    u8 p0[0x46C]; \
    s32 f46C; \
    u8 p470[0x64]; \
    s32 f4D4;
typedef struct Obj803FCE48_f4C { Obj803FCE48_f4C_MEMBERS } Obj803FCE48_f4C;
/* S_LookupEntry_80118D18_801180C4_f21C: object pointed to by S_GetParamStr_80118D18_801180C4.f21C (pointee struct, s52) */
#define S_LookupEntry_80118D18_801180C4_f21C_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    void *f1C;
typedef struct S_LookupEntry_80118D18_801180C4_f21C { S_LookupEntry_80118D18_801180C4_f21C_MEMBERS } S_LookupEntry_80118D18_801180C4_f21C;
/* S_GetParamStr_80118D18_801180C4: first parameter of GetParamStr_80118D18; merged with 2 other structs of this unit with a compatible layout (s52) */
#define S_GetParamStr_80118D18_801180C4_MEMBERS \
    u8 p0[0x21C]; \
    S_LookupEntry_80118D18_801180C4_f21C *f21C;
typedef struct S_GetParamStr_80118D18_801180C4 { S_GetParamStr_80118D18_801180C4_MEMBERS } S_GetParamStr_80118D18_801180C4;
/* Obj803FCE48: vtable lbl_803FCE48 (auto/text_801180C4.c) */
#define Obj803FCE48_MEMBERS \
    u8 p0[0x4C]; \
    struct Obj803FCE48_f4C *f4C; \
    u8 p50[0x24]; \
    s32 f74; \
    s32 f78;
typedef struct Obj803FCE48 { Obj803FCE48_MEMBERS } Obj803FCE48;
/* Obj803FCE9C: vtable lbl_803FCE9C (auto/text_801180C4.c); ctor/dtor fn_801189B4; alloc size 0x8C/0xD4 */
#define Obj803FCE9C_MEMBERS \
    u8 p0[0x10]; \
    u8 *f10; \
    u8 p14[0x20]; \
    u8 *f34; \
    u8 p38[0x14]; \
    struct Obj803FCE9C_f4C *f4C;
typedef struct Obj803FCE9C { Obj803FCE9C_MEMBERS } Obj803FCE9C;
/* Obj803FCF20: vtable lbl_803FCF20 (auto/text_801180C4.c) */
#define Obj803FCF20_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x38]; \
    s32 f88; \
    u8 p8C[0x3E0]; \
    s32 f46C;
typedef struct Obj803FCF20 { Obj803FCF20_MEMBERS } Obj803FCF20;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct S_LookupEntry_80118D18_801180C4_f21C_f18 S_LookupEntry_80118D18_801180C4_f21C_f18;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_fn_80118264_var_r3_2 T_fn_80118264_var_r3_2;
typedef struct T_fn_8011864C_a T_fn_8011864C_a;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x54]; \
    struct T_lbl_8056FFBC_f68 *f68; \
    u8 p6C[0xB44]; \
    s32 fBB0; \
    struct T_lbl_8056FFBC_fBB4 *fBB4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    s32 f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define S_LookupEntry_80118D18_801180C4_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_LookupEntry_80118D18_801180C4_f21C_f18 { S_LookupEntry_80118D18_801180C4_f21C_f18_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x258]; \
    s32 f258; \
    s32 f25C;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_lbl_8056FFBC_fBB4_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    u8 pA8[0x8]; \
    s32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC;
struct T_lbl_8056FFBC_fBB4 { T_lbl_8056FFBC_fBB4_MEMBERS };
#define T_fn_80118264_var_r3_2_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80118264_var_r3_2 { T_fn_80118264_var_r3_2_MEMBERS };
#define T_fn_8011864C_a_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_8011864C_a { T_fn_8011864C_a_MEMBERS };
extern const f32 lbl_805728B0;
extern const f32 lbl_805728B4;
extern const f32 lbl_805728B8;
extern const f32 lbl_805728BC;

extern void *lbl_803FCD98[];
extern void *lbl_803FCDF4[];
extern void *lbl_803FCE48[];
extern void *lbl_803FCE9C[];
extern void *lbl_803FCF20[];
extern void *lbl_803FCF80[];
extern void *lbl_803FCFE0[];

extern s32 lbl_8056FFBC;

s32 fn_801CC084(s32);

extern s32 lbl_8056FF6C;

extern void *lbl_8056FF40;

s32 fn_80188764(void);

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_8018CC3C();

void fn_8018CEA4();

void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_801C8D28(void *);

M2C_UNK fn_8039E270(void *, void *);

s32 fn_8000D760(s32);

s32 fn_801B4334(s32, s32);

void *fn_8001787C(s32);

static inline void ActorVt_v44_19(void *obj) { ((Obj80406E20V *) obj)->m801BE074(0x19, 1, -1); }

M2C_UNK fn_801A47CC(s32);

M2C_UNK fn_8018DC50(void *);
M2C_UNK fn_8018E600(void *);
M2C_UNK fn_8018CD3C(void *);

M2C_UNK fn_801B3A84(s32, s32);
M2C_UNK fn_803ABC68(void *);
M2C_UNK fn_8018DBE0(void *);
M2C_UNK fn_801C19FC(s32);

static inline void *FindObject(s32 id) {
    extern s32 lbl_8056FFBC;
    M2C_UNK fn_8019F2E8(s32, s32, s32);
    return (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, id, 0);
}

static inline void Actor_Call19C8(void *arg0, s32 arg1) {
    M2C_UNK fn_801C19C8(void *, s32);
    fn_801C19C8(arg0, arg1);
}

extern M2C_UNK lbl_8056FF88;

void fn_800F0240(void);

s32 fn_800F02DC(void);

s32 fn_800F02E4(void);

s32 fn_800F02EC(void);

s32 fn_800F02F4(void *arg0);

void fn_800F0310(void);

void fn_800F0470(s32 arg0);

void fn_800F0478(s32 arg0);

s32 fn_800F054C(void);

void fn_800F0D20(void);

s32 fn_800F453C(void);

s32 fn_800F6B98(void);

void fn_800F6E6C(s32 arg0);

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);
M2C_UNK fn_8039E338(void *a, void *b, void *c);

void fn_80104200(void);

void fn_80104204(void);

void fn_80104208(void);

void fn_8010420C(void);

void fn_80104210(void);

void fn_80104214(void);

void fn_80104218(void);

void fn_8010421C(void);

void fn_80104220(void);

void fn_80104224(void);

void fn_80106168(void);

s32 fn_8039E1C8(s32);
extern const s32 lbl_803BCA40[];

M2C_UNK fn_801B3040(void *, s32, s32);

M2C_UNK fn_80194B70(void *);

M2C_UNK fn_80194C38(s32);

s32 fn_8019F2E8(s32, s32, s32);

M2C_UNK fn_801C19C8(void *, s32);

typedef struct Obj803FCFE0_801180C4 {
    u8 p0[0x4D4];
    s32 f4D4;
} Obj803FCFE0_801180C4;
void *fn_801180C4(Obj803FCFE0 *arg0) {
    
    M2C_UNK fn_801A3E10(void *a);
    s32 fn_8000D760(s32);
    s32 fn_8036A918(s32, s32, s32);
    Obj80406E20_f220 *temp_r5;
    s32 var_r31;
    s32 var_r30;
    s32 var_r3;

    fn_801A3E10(arg0);
    arg0->f10 = ((u8 *)lbl_803FCFE0);
    temp_r5 = (Obj80406E20_f220 *)arg0->f220;
    arg0->f34 = ((u8 *)lbl_803FCFE0) + 0x38;
    arg0->f4D0 = 0;
    arg0->f4CC = -1;
    ((Obj803FCFE0_801180C4 *)arg0)->f4D4 = 0;
    if (temp_r5->f18 == NULL || temp_r5->f14 == 0) {
        var_r31 = 0;
    } else {
        var_r31 = *temp_r5->f18;
    }
    if (temp_r5->f48 == NULL || temp_r5->f44 == 0) {
        var_r30 = 0;
    } else {
        var_r30 = *temp_r5->f48;
    }
    if (var_r31 != 0 && var_r30 != 0) {
        var_r3 = fn_8000D760(0x150);
        if (var_r3 != 0) {
            var_r3 = fn_8036A918(var_r3, var_r31, var_r30);
        }
        arg0->f4D0 = var_r3;
    }
    return arg0;
}

void *fn_801181A8(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    
    Obj804070A8 *temp_r3;

    temp_r3 = (Obj804070A8 *)fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)lbl_803FCD98);
        temp_r3->f34 = ((u8 *)lbl_803FCD98) + 0x38;
    }
    return temp_r3;
}

void fn_8011820C(Obj803FCFE0 *arg0) {
    Obj80406E20V *child;

    child = (Obj80406E20V *)arg0->f4D0;
    if (child != NULL) {
        child->m803ABC68();
        arg0->f4D0 = (s32)NULL;
    }
    fn_801A47CC((s32) arg0);
}

s32 fn_80118264(Obj803FCFE0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80118600(Obj803FCF80 *arg0);
void *fn_801189B4(Obj803FCE9C *arg0);
void *fn_80118B5C(Obj803FCDF4 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
    void *fn_8011871C(void *arg0);
    void *fn_80118A9C(void *arg0);
    u32 fn_801B2D10(void *, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    extern M2C_UNK lbl_8056FFBC;
    s32 temp_r6;
    s32 var_r3;
    s32 var_r4;
    u32 temp_r3;
    Obj803EC3F8 *temp_r5;
    void *var_r3_2;
    void *result;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    temp_r6 = arg0->f4CC;
    if ((u32) ((Obj80406E20_f8C *)arg0->f8C)->f4 == (u32) arg0 &&
        ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f10 != 2) {
        if ((u32) (arg1 - 3) <= 3U || arg1 == 9) {
            arg0->f4CC = 0x182B8;
        } else {
            arg0->f4CC = -1;
        }
    } else {
        arg0->f4CC = -1;
    }
    if (temp_r6 != arg0->f4CC) {
        if (temp_r6 >= 0) {
            fn_801B3A84((s32) arg0, 0x2B5C);
        }
        if (arg0->f4CC >= 0) {
            if (arg0->f21C == NULL) {
                var_r4 = 0;
            } else {
                temp_r3 = fn_801B2D10(arg0, 0x43);
                temp_r5 = (Obj803EC3F8 *)arg0->f21C;
                if (temp_r3 >= ((Obj803DF4E0_f18 *)temp_r5->f18)->f8) {
                    var_r3_2 = NULL;
                } else {
                    var_r3_2 = (char *) (void *)temp_r5->f1C + temp_r3 * 0xC;
                }
                if (var_r3_2 != NULL) {
                    if (((T_fn_80118264_var_r3_2 *)var_r3_2)->f9 == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = ((T_fn_80118264_var_r3_2 *)var_r3_2)->f4;
                    }
                } else {
                    var_r4 = 0;
                }
            }
            result = fn_801B3700(arg0, var_r4, 0x2B5C, 1);
            if (result != NULL) {
                fn_801B3040(result, ((Obj80406E20 *)arg0->f46C)->f90, -1);
            }
        }
    }
    switch(arg1) {
case 9: var_r3=(s32)fn_8001787C(116); if(var_r3) return (s32)((void * (*)(void *, void *, s32, s32, s32))fn_80118600)((void *)var_r3,arg0,arg1,arg2,arg3); return var_r3;
case 14: var_r3=(s32)fn_8001787C(140); if(var_r3) return (s32)((void * (*)(void *, void *, s32, s32, s32))fn_8011871C)((void *)var_r3,arg0,arg1,arg2,arg3); return var_r3;
case 15: var_r3=(s32)fn_8001787C(212); if(var_r3) return (s32)((void * (*)(void *, void *, s32, s32, s32))fn_801189B4)((void *)var_r3,arg0,arg1,arg2,arg3); return var_r3;
case 21: var_r3=(s32)fn_8001787C(124); if(var_r3) return (s32)((void * (*)(void *, void *, s32, s32, s32))fn_80118A9C)((void *)var_r3,arg0,arg1,arg2,arg3); return var_r3;
case 26: var_r3=(s32)fn_8001787C(116); if(var_r3) return (s32)fn_80118B5C((Obj803FCDF4 *)var_r3, (void *)arg0, arg1, arg2, arg3); return var_r3;
default:return 0;
}
}

typedef struct T801184DC_e {
    u8 p0[0x94];
    s32 f94;
} T801184DC_e;
void fn_801184DC(Obj803FCFE0 *arg0) {
    M2C_UNK fn_801A5778(void*);
    M2C_UNK fn_801C8D28(void*);
    M2C_UNK fn_80362950(s32);
    M2C_UNK fn_80362968(s32);
    M2C_UNK fn_80362980(s32);
    M2C_UNK fn_8036298C(s32,s32);
    void *fn_8036B098(s32,s32);
    M2C_UNK fn_8036B730(s32);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E2A8(void*,void*,void*);
    extern s32 lbl_8056FFBC;
    extern s32 lbl_805709A0;
    f32 matrix[3][4];
    s32 last;
    void *bone;
    void **p;
    Obj80406E20 *obj;
    s32 count;
    s32 i;
    BOOL flag;
    fn_801A5778(arg0);
    if (!(arg0->f4&0x40000000) && (((u32)arg0->fAC&1) || ((Obj803FCFE0_801180C4 *)arg0)->f4D4!=0)) {
        if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f10==1) {
            flag=fn_801CC084(((T_lbl_8056FFBC *)lbl_8056FFBC)->f68->f94)==3;
            if (!flag) {
                i=0;
                count=((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0;
                p=(void**)(lbl_8056FFBC+0xBB4);
                last=count-1;
                for (;i<count;++p,++i) {
                    flag=fn_801CC084(((T801184DC_e *)(*p))->f94)==3;
                    if (flag) break;
                    if (i==last) return;
                }
            }
        }
        fn_80362950(lbl_805709A0);
        fn_80362980(lbl_805709A0);
        ((void (*)(void))fn_8039E28C)();
        obj=(Obj80406E20 *)arg0->f46C;
        bone=fn_8036B098(obj->f1A8,6);
        fn_801C8D28(obj);
        fn_8039E2A8(matrix,(u8*)obj+0x150,(void*)bone);
        fn_8036298C(lbl_805709A0,(s32)matrix);
        fn_8036B730(arg0->f4D0);
        fn_80362968(lbl_805709A0);
    }
}

void *fn_80118600(Obj803FCF80 *arg0) {
    M2C_UNK fn_801963BC(void *);

    fn_801963BC(arg0);
    arg0->f10 = ((u8 *)lbl_803FCF80);
    arg0->f34 = ((u8 *)lbl_803FCF80) + 0x38;
    arg0->f70 = 0;
    return arg0;
}

void fn_8011864C(Obj803FCF80 *arg0) {
    M2C_UNK fn_8019667C(void *);
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_8039EBA4(void *);
    M2C_UNK fn_8039E338(void *a, void *b, void *c);
    M2C_UNK fn_8039E270(void *, void *);
    extern s32 lbl_8056FFBC;
    f32 mat[12];
    f32 a[4];
    T_lbl_8056FFBC_fBB4 *temp_r30;
    R_fn_801B4334 *temp_r31;

    fn_8019667C(arg0);
    if (arg0->f70 == 0 && ((Obj80406808 *)arg0->f4C)->f3B8 == 1) {
        temp_r31 = (R_fn_801B4334 *)(void *) fn_801B4334((s32)arg0->f4C, 0x2A94);
        temp_r30 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB4;
        if (temp_r31 != NULL && temp_r30 != NULL) {
            f32 y;
            fn_8039EBA4(mat);
            y = temp_r30->fC0;
            ((T_fn_8011864C_a *)a)->f4 = 0;
            ((T_fn_8011864C_a *)a)->f0 = 0;
            ((T_fn_8011864C_a *)a)->f8 = 0;
            ((T_fn_8011864C_a *)a)->fC = 0;
            a[1] = y;
            fn_8039E338(mat, mat, a);
            fn_8039E270((u8 *) temp_r31 + 0x114, mat);
            temp_r31->fE8 |= 2;
            arg0->f70 = 1;
        }
    }
}

void *fn_8011871C(void *arg0) {
    M2C_UNK fn_8018C9F0();

    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FCF20);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FCF20) + 0x38;
    *(s32 *)((char *)arg0 + 0x88) = -1;
    return arg0;
}

void fn_80118768(Obj803FCF20 *arg0) {
    M2C_UNK fn_8018CC3C();
    M2C_UNK fn_801C19FC(s32);

    fn_8018CC3C();
    if (arg0->f4C != 0) {
        fn_801C19FC(arg0->f4C);
    }
}

void fn_801187A4(Obj803FCF20 *arg0) {
 M2C_UNK fn_803ABC68(void *);
 s32 count;
 void *p;
 fn_803ABC68(arg0);
 p=(void *)arg0->f4C;
 if(p && arg0->f88>=0) {
 count=arg0->f88+1;
 arg0->f88=count;
 switch(count) {
 case 87: Actor_Call19C8(p,6); break;
case 99: Actor_Call19C8(p,6); break;
case 109: Actor_Call19C8(p,6); break;
case 116: Actor_Call19C8(p,6); break;
case 127: Actor_Call19C8(p,6); break;
case 133: Actor_Call19C8(p,6); break;
case 140: Actor_Call19C8(p,6); break;
case 148: Actor_Call19C8(p,6); break;
 case 0xBA:Actor_Call19C8(p,7);arg0->f88=-1;break;
 }
 }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_801188CC(Obj803FCF20 *arg0, s32 arg1) {
M2C_UNK fn_801C0370(s32);
M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
extern s32 lbl_8056FFBC;
f32 q[4]; Obj803FCF20 *self; s32 zero; T_lbl_8056FFBC_fBB4 *p;
self=arg0;
if (arg1==0x2C) {
arg0=(Obj803FCF20 *)(void *)arg0->f4C;
fn_801C0370(arg0->f46C);
zero=0;
p=((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB4;
p->fEC=zero;
p->fA4|=0x2000000;
p->fB0|=0x40;
q[0]=lbl_805728B0; q[1]=lbl_805728B4; q[2]=lbl_805728B8; q[3]=lbl_805728BC;
fn_803A11D0(q,q,((Obj803FCF20 *)self->f4C)->f46C+0xBC);
p->fBC=q[0]; p->fC0=q[1]; p->fC4=q[2]; p->fC8=q[3];
p->fA4|=0x2000000;
p->fB0|=0x40;
self->f88 = zero;
}
}
#pragma global_optimizer reset
void *fn_801189B4(Obj803FCE9C *arg0) {
    M2C_UNK fn_8018D934();
    M2C_UNK fn_8036B1F4(void *, s32, s32, s32);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8039E28C(void *);
    
    void *temp_r31;

    fn_8018D934();
    arg0->f10 = ((u8 *)lbl_803FCE9C);
    arg0->f34 = ((u8 *)lbl_803FCE9C) + 0x38;
    temp_r31 = (void *) fn_8036B1F4((void *)arg0->f4C->f46C->f1A8, 0x48, 0, 0);
    fn_8039E270((u8 *) arg0 + 0xA4, temp_r31);
    fn_8039E28C(temp_r31);
    return arg0;
}

void fn_80118A34(void) {
    M2C_UNK fn_8018DBE0(void *);

    ((M2C_UNK (*)(void))fn_8018DBE0)();
}

void fn_80118A38(Obj803FCE9C *arg0) {
    M2C_UNK fn_8036B1F4(void *, s32, s32, s32);
    M2C_UNK fn_8039E270(void *, void *);
    Obj803FCE9C_f4C_f46C *temp_r3;

    temp_r3 = arg0->f4C->f46C;
    if (temp_r3 != NULL && temp_r3->f1A8 != 0) {
        fn_8039E270((void *) fn_8036B1F4(temp_r3->f1A8, 0x48, 0, 0), (u8 *) arg0 + 0xA4);
    }
    fn_8018DC50(arg0);
}

void *fn_80118A9C(void *arg0) {
    M2C_UNK fn_80192BB8(void *);

    fn_80192BB8(arg0);
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FCE48);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FCE48) + 0x38;
    *(s32 *)((char *)arg0 + 0x78) = 0;
    *(s32 *)((char *)arg0 + 0x74) = 0;
    return arg0;
}

void fn_80118AEC(Obj803FCE48 *arg0) {
    M2C_UNK fn_801B2D98(s32, s32, s32);
    M2C_UNK fn_803ABC68(void *);

    fn_803ABC68(arg0);
    arg0->f74++;
    if (arg0->f78 == 0 && arg0->f74 > 0x5A) {
        fn_801B2D98(arg0->f4C->f46C, 6, 1);
        arg0->f4C->f4D4 = 1;
        arg0->f78 = 1;
    }
}

void *fn_80118B5C(Obj803FCDF4 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK fn_80194B70(void *);
    s32 fn_8019F2E8(s32, s32, s32);
    s32 fn_8039E1C8(s32);
    void *fn_801C39F0(s32, s32, s32, s32, void *, void *, s32);
    
    extern s32 lbl_8056FFBC;
    extern s32 lbl_8056FF88;
    s32 list[8];
    s32 sel[2];
    f32 vec[4];
    s32 rot[3];
    s32 i;
    s32 *p;
    s32 count;
    s32 manager;

    fn_80194B70(arg0);
    arg0->f10 = ((u8 *)lbl_803FCDF4);
    arg0->f34 = ((u8 *)lbl_803FCDF4) + 0x38;
    arg0->f64 = 0;
    arg0->f68 = 0;
    for (i = 0; i < 8; i++) {
        list[i] = -1;
    }
    sel[0] = -1;
    sel[1] = -1;
    p = list;
    count = 0;
    i = 0;
    while (i < 8) {
        if (fn_8019F2E8(lbl_8056FFBC + 0x64, i + 0xFA6, 0) == 0) {
            *p = i;
            p++;
            count++;
        }
        i++;
    }
    sel[0] = fn_8039E1C8(count - 1);
    sel[1] = fn_8039E1C8(count - 1);
    if (sel[1] == sel[0]) {
        sel[1]++;
        if (sel[1] >= count) {
            sel[1] = 0;
        }
    }
    arg0->f6C = list[sel[0]] + 0xFA6;
    arg0->f70 = list[sel[1]] + 0xFA6;
    vec[0] = vec[1] = vec[2] = lbl_805728B0;
    vec[3] = lbl_805728BC;
    rot[2] = 0;
    rot[1] = 0;
    rot[0] = 0;
    i = 0;
    while (i < 2) {
        if (lbl_8056FF88 != 0) manager = ((T_lbl_8056FF88 *)lbl_8056FF88)->f88;
        else manager = 0;
        fn_801C39F0(manager, ((Obj80406808 *)arg0->f4C)->f90,
                    list[sel[i]], (s32)((Obj80406808 *)arg0->f4C)->f454,
                    vec, rot, -1);
        i++;
    }
    return arg0;
}

inline void *LookupEntry_80118D18(S_GetParamStr_80118D18_801180C4 *obj, s32 id) {
    u32 index;
    S_LookupEntry_80118D18_801180C4_f21C *table;
    index = fn_801B2D10(obj, id);
    table = obj->f21C;
    if (index >= ((S_LookupEntry_80118D18_801180C4_f21C_f18 *)table->f18)->f8) return NULL;
    return (u8 *) table->f1C + index * 12;
}
inline s32 GetParamStr_80118D18(S_GetParamStr_80118D18_801180C4 *obj, s32 id) {
    R_LookupEntry_80118D18 *entry;
    if (obj->f21C == NULL) return 0;
    entry = (R_LookupEntry_80118D18 *)LookupEntry_80118D18(obj, id);
    if (entry) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    return 0;
}
inline s32 GetParam_80118D18(S_GetParamStr_80118D18_801180C4 *obj, s32 id) {
    R_LookupEntry_80118D18 *entry;
    if (obj->f21C == NULL) return 0;
    entry = (R_LookupEntry_80118D18 *)LookupEntry_80118D18(obj, id);
    if (entry) {
        if (entry->f9 == 0) return 0;
        return entry->f4;
    }
    return 0;
}

#pragma opt_lifetimes off /* hack: needed for the target's code (pmin-verified); no natural form found */

typedef struct T80118D18_a {
    u8 p0[0x6C];
    s32 f6C[1];
} T80118D18_a;
void fn_80118D18(Obj803FCDF4 *arg0) {
    extern void *lbl_8056FF40;
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    void fn_80118FF8(Obj803FCDF4 *, s32);
    s32 fn_80188764(void);
    M2C_UNK fn_801C0370(s32);
    M2C_UNK fn_80194C3C(void *);
    void *obj;
    s32 i;
    s32 enabled;

    switch (arg0->f64) {
    case 0:
        if (GetParamStr_80118D18((S_GetParamStr_80118D18_801180C4 *)arg0->f4C, 0x43) == 0) return;
        i = GetParam_80118D18((S_GetParamStr_80118D18_801180C4 *)arg0->f4C, 0x44);
        obj = fn_801B3700(arg0->f4C, i, 0x4E20, 1);
        if (obj == NULL) return;
        fn_801B3A84((s32) arg0->f4C, 0x2B5C);
        fn_801B3040(obj, ((Obj80406E20 *)((Obj80406808 *)arg0->f4C)->f46C)->f90, -1);
        arg0->f68 = 0;
        arg0->f64 = 1;
        ActorVt_v44_19(arg0->f4C);
        fn_801C0370((s32) (void *)((Obj80406808 *)arg0->f4C)->f46C);
    case 1:
        arg0->f68++;
        if (arg0->f68 == 0x50) {
            for (i = 0; i < 2; i++) {
                fn_80118FF8(arg0, ((T80118D18_a *)arg0)->f6C[i]);
            }
        }
        if (arg0->f68 <= 0x154) {
            if (((T_lbl_8056FF68 *)lbl_8056FF68)->f25C != 1) return;
            if (arg0->f68 <= 0xA) return;
            if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
                enabled = 0;
            } else {
                enabled = (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & 0x200020ULL) != 0;
            }
            if (enabled == 0) return;
        }
        for (i = 0; i < 2; i++) {
            fn_80118FF8(arg0, ((T80118D18_a *)arg0)->f6C[i]);
        }
        fn_801B3A84((s32) arg0->f4C, 0x4E20);
        arg0->f64 = 3;
        arg0->f68 = 0;
        if (lbl_8056FF6C == 0) ((T_lbl_8056FF68 *)lbl_8056FF68)->f258 = 1;
        if (lbl_8056FF6C == 0) ((T_lbl_8056FF68 *)lbl_8056FF68)->f25C = 1;
    case 3:
        fn_80194C3C(arg0);
        break;
    }
}

void fn_80118FF8(Obj803FCDF4 *arg0, s32 arg1) {
 M2C_UNK fn_801B2D98(s32,s32,s32);
 s32 obj=((Obj80406808 *)arg0->f4C)->f46C;
 switch(arg1) {
case 4006: fn_801B2D98(obj,57,0); fn_801B2D98(obj,59,0); break;
case 4007: fn_801B2D98(obj,53,0); fn_801B2D98(obj,55,0); break;
case 4008: fn_801B2D98(obj,49,0); fn_801B2D98(obj,51,0); break;
case 4009: fn_801B2D98(obj,45,0); fn_801B2D98(obj,47,0); break;
case 4010: fn_801B2D98(obj,41,0); fn_801B2D98(obj,43,0); break;
case 4011: fn_801B2D98(obj,69,0); fn_801B2D98(obj,71,0); break;
case 4012: fn_801B2D98(obj,65,0); fn_801B2D98(obj,67,0); break;
case 4013: fn_801B2D98(obj,61,0); fn_801B2D98(obj,63,0); break;
 }
}

s32 fn_80119164(void *arg0, s32 arg1);
M2C_UNK fn_80119200(void *arg0, s32 arg1);
M2C_UNK fn_80119278(void *arg0, s32 arg1);
M2C_UNK fn_801192E8(void *arg0, s32 arg1);
M2C_UNK fn_80119358(void *arg0, s32 arg1);
M2C_UNK fn_801193C8(void *arg0, s32 arg1);
M2C_UNK fn_80119438(void *arg0, s32 arg1);
void * fn_801194A8(void *arg0, s32 arg1);
void fn_80119514(s32 arg0, s32 arg1);
void fn_8011951C(s32 arg0, s32 arg1);
void fn_80119524(s32 arg0, s32 arg1);
void fn_8011952C(s32 arg0);
void fn_80119534(s32 arg0, s32 arg1);
void fn_8011953C(s32 arg0, s32 arg1);
void fn_80119544(s32 arg0, s32 arg1);
void fn_8011954C(s32 arg0, s32 arg1);

M2C_UNK fn_80194C34(void *);

M2C_UNK fn_801B7410(void *);

extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_8018D578();
extern void fn_8018DF0C();
extern void fn_8018E5D4();
extern void fn_8018E66C();
extern void fn_80192CA0();
extern void fn_80192CDC();
extern void fn_80192DD4();
extern void fn_8019379C();
extern void fn_801937C8();
extern void fn_80194D64();
extern void fn_80196500();
extern void fn_801965AC();
extern void fn_80196964();
extern void fn_80196A94();
extern void fn_80197718();
extern void fn_8019773C();
extern void fn_8019A3D0();
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A57C0();
extern void fn_801A57C4();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
extern void fn_801A7E28();
extern void fn_801A8000();
extern void fn_801A80F4();
extern void fn_801A82DC();
extern void fn_801A8368();
extern void fn_801A8578();
extern void fn_801A86D4();
extern void fn_801A8AB8();
extern void fn_801A8D50();
extern void fn_801A8DE0();
extern void fn_801A8EBC();
extern void fn_801B2B30();
extern void fn_801B9138();
extern void fn_801BC2B8();
extern void fn_801BC388();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BE340();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void fn_801C6278();
extern void fn_801C6308();
extern void fn_801C6584();
extern void fn_801C659C();
extern void fn_801C7CC8();
extern void fn_801C8284();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FCD98[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801194A8, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801C6308, (void *)fn_803ABC6C, (void *)fn_801C6584, (void *)fn_803ABC74, (void *)fn_801C659C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801C6278, (void *)0x00000000, (void *)0x00000000, (void *)fn_8011954C, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_800F453C, (void *)fn_80119164, (void *)fn_801C8284, (void *)fn_801C7CC8 };
void *lbl_803FCDF4[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80119438, (void *)fn_80118D18, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_80194D64, (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80194C34, (void *)0x00000000, (void *)0x00000000, (void *)fn_80119544, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80194C38, (void *)fn_800F02DC };
void *lbl_803FCE48[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801193C8, (void *)fn_80192DD4, (void *)fn_803ABC64, (void *)fn_80118AEC, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80192CA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_8011953C, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC };
void *lbl_803FCE9C[0x21] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80119358, (void *)fn_8018DF0C, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018E5D4, (void *)fn_803ABC74, (void *)fn_8018E600, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80118A34, (void *)0x00000000, (void *)0x00000000, (void *)fn_80119534, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80118A38, (void *)fn_800F02DC, (void *)fn_80104224, (void *)fn_80104220, (void *)fn_8010421C, (void *)fn_80104218, (void *)fn_80104214, (void *)fn_80104210, (void *)fn_8010420C, (void *)fn_80104208, (void *)fn_80104204, (void *)fn_80106168, (void *)fn_80104200, (void *)fn_8018E66C };
void *lbl_803FCF20[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801192E8, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_801187A4, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80118768, (void *)0x00000000, (void *)0x00000000, (void *)fn_80119524, (void *)fn_8019A3D0, (void *)fn_8011952C, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578, (void *)fn_801188CC };
void *lbl_803FCF80[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80119278, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_8011864C, (void *)fn_803ABC6C, (void *)fn_80196964, (void *)fn_803ABC74, (void *)fn_80196A94, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80196500, (void *)0x00000000, (void *)0x00000000, (void *)fn_8011951C, (void *)fn_8019A3D0, (void *)fn_800F6E6C, (void *)fn_801965AC, (void *)fn_800F02DC, (void *)fn_80197718, (void *)fn_800F6B98, (void *)fn_8019773C };
void *lbl_803FCFE0[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80119200, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801184DC, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8011820C, (void *)0x00000000, (void *)0x00000000, (void *)fn_80119514, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_80118264, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_801181A8, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

s32 fn_80119164(void *arg0, s32 arg1) {
    s32 fn_801C8110(void *, s32);
    s32 count;
    s32 i;

    if (arg1 == 9) {
        count = 0;
        for (i = 0; i < 8; i++) {
            if (FindObject(i + 0xFA6) == NULL) {
                count++;
            }
        }
        if (count < 2) {
            return 0;
        }
    }
    return fn_801C8110(arg0, arg1);
}

M2C_UNK fn_80119200(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_80119278(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_801192E8(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_80119358(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_801193C8(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_80119438(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void *fn_801194A8(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80119514(s32 arg0, s32 arg1) {
    M2C_UNK fn_80119200(void *, s32);
    fn_80119200((void *)(arg0 - 0x34), arg1);
}

void fn_8011951C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80119278(void *, s32);
    fn_80119278((void *)(arg0 - 0x34), arg1);
}

void fn_80119524(s32 arg0, s32 arg1) {
    M2C_UNK fn_801192E8(void *, s32);
    fn_801192E8((void *)(arg0 - 0x34), arg1);
}

void fn_8011952C(s32 arg0) {
    void fn_801188CC(Obj803FCF20 *arg0, s32 arg1);
    ((void (*)(s32))fn_801188CC)(arg0 - 0x34);
}

void fn_80119534(s32 arg0, s32 arg1) {
    M2C_UNK fn_80119358(void *, s32);
    fn_80119358((void *)(arg0 - 0x34), arg1);
}

void fn_8011953C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801193C8(void *, s32);
    fn_801193C8((void *)(arg0 - 0x34), arg1);
}

void fn_80119544(s32 arg0, s32 arg1) {
    M2C_UNK fn_80119438(void *, s32);
    fn_80119438((void *)(arg0 - 0x34), arg1);
}

void fn_8011954C(s32 arg0, s32 arg1) {
    void *fn_801194A8(void *, s32);
    fn_801194A8((char *) arg0 - 0x34, arg1);
}

void fn_80119554(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_801195C4(void *arg0);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))fn_801195C4)(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_801195C4(void *arg0);

M2C_UNK fn_8039E2A8(void *a, void *b, void *c);

/* data (moved from auto_data/sdata2_805725B0.c) */
extern const f32 lbl_805728B0 = 0.0f;  /* 0x805728B0 */
extern const f32 lbl_805728B4 = 750.0f;  /* 0x805728B4 */
extern const f32 lbl_805728B8 = 650.0f;  /* 0x805728B8 */
extern const f32 lbl_805728BC = 1.0f;  /* 0x805728BC */

} /* extern "C" */
