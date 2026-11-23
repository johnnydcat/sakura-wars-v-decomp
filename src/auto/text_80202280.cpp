/* Functions from 0x80202280 to 0x80205688, a part of text_80200D74.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/Obj8040A4D0.h"
#include "cls/MrsUnit.h"
#include "cls/GnuParts.h"
#include "cpp/GnkTask.hpp"

extern "C" {
s32 MrsUnit_PostCommand0(s32, s32);
/* structs of this unit (struct conversion, hgen) */
/* Obj8040A4B8: object behind AdvLogWin_Init:arg0 (inferred from its accesses, s51) */
/* T802030EC_arg1: object behind fn_802030EC:arg1 (inferred from its accesses, s51) */
#define T802030EC_arg1_MEMBERS \
    struct T_fn_802030EC_p *f0; \
    u8 p4[0x8]; \
    GnuSpriteParts *fC; \
    GnuSpriteParts *f10; \
    u8 p14[0xC]; \
    f32 f20; \
    s32 f24;
typedef struct T802030EC_arg1 { T802030EC_arg1_MEMBERS } T802030EC_arg1;
/* T80203208_arg1: object behind fn_80203208:arg1 (inferred from its accesses, s51) */
#define T80203208_arg1_MEMBERS \
    struct T_fn_802030EC_p *f0; \
    u8 p4[0x8]; \
    struct V_fn_80203208_arg1__fC * fC; \
    GnuSpriteParts *f10; \
    u8 p14[0xC]; \
    f32 f20; \
    s32 f24;
typedef struct T80203208_arg1 { T80203208_arg1_MEMBERS } T80203208_arg1;
/* T80203324_p: object behind fn_80203324:p (inferred from its accesses, s51) */
#define T80203324_p_MEMBERS \
    u8 p0[0x74]; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80; \
    u8 p84[0x1C]; \
    f32 fA0; \
    u8 pA4[0x4C]; \
    u32 fF0;
typedef struct T80203324_p { T80203324_p_MEMBERS } T80203324_p;
/* T80203544_arg1: object behind fn_80203544:arg1 (inferred from its accesses, s51) */
#define T80203544_arg1_MEMBERS \
    s16 f0; \
    s16 f2;
typedef struct T80203544_arg1 { T80203544_arg1_MEMBERS } T80203544_arg1;
/* T_AdvLogWin_Phase2Pre_p: object behind CallObjV34:p, AdvLogWin_Phase2Pre:p (inferred from its accesses, s51) */
#define T_AdvLogWin_Phase2Pre_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x98]; \
    f32 fA0; \
    u8 pA4[0x4C]; \
    u32 fF0;
typedef struct T_AdvLogWin_Phase2Pre_p { T_AdvLogWin_Phase2Pre_p_MEMBERS } T_AdvLogWin_Phase2Pre_p;
/* T_AdvLogWin_StateLoad_p: object behind AdvLogWin_StateLoad:p (inferred from its accesses, s51) */
#define T_AdvLogWin_StateLoad_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    struct T_80202280_13 * f38; \
    u8 p3C[0x4]; \
    struct S_Menu_Repeat_80202280 * f40; \
    u8 p44[0x4]; \
    s32 f48; \
    s32 f4C;
typedef struct T_AdvLogWin_StateLoad_p { T_AdvLogWin_StateLoad_p_MEMBERS } T_AdvLogWin_StateLoad_p;
/* T_AdvLogWin_State3_item: object behind AdvLogWin_State3:item (inferred from its accesses, s51) */
#define T_AdvLogWin_State3_item_MEMBERS \
    u8 p0[0x2]; \
    s16 f2; \
    s32 f4;
typedef struct T_AdvLogWin_State3_item { T_AdvLogWin_State3_item_MEMBERS } T_AdvLogWin_State3_item;
/* S_Menu_Repeat_80202280: first parameter of Menu_Repeat; merged: S_Menu_Trigger_80202280 */
#define S_Menu_Repeat_80202280_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S_Menu_Repeat_80202280 { S_Menu_Repeat_80202280_MEMBERS } S_Menu_Repeat_80202280;
/* Obj8040A4B8: vtable lbl_8040A4B8 (auto/text_80202280.c) */
#define Obj8040A4B8_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x50]; \
    s32 f58; \
    u8 p5C[0x38]; \
    T_AdvLogWin_StateLoad_p *f94; \
    T_AdvLogWin_StateLoad_p *f98; \
    void *f9C; \
    T_AdvLogWin_StateLoad_p *fA0; \
    Obj8040A478_rec fA4[11]; \
    u8 f25C[0x114]; \
    GnuTextBuf f370[11]; \
    GnuTextBuf fA50[11]; \
    u8 p1130[0x10]; \
    T_AdvLogWin_StateLoad_p *f1140; \
    u32 f1144; \
    u32 f1148; \
    s32 f114C; \
    u8 p1150[0x2C]; \
    struct MrsMesLog *f117C; \
    s32 f1180;
typedef struct Obj8040A4B8 { Obj8040A4B8_MEMBERS } Obj8040A4B8;
/* Obj8040A4C4: vtable lbl_8040A4C4 (auto/text_80202280.c) */
typedef struct Obj8040A4C4 {
    u8 p0[0x4];
    s32 f4;
    u8 p8[0x20];
    u8 f28[0x30];
    s32 f58;
    u8 p5C[0x3C];
    struct T_80202280_15 *f98;
    s32 f9C;
    u8 fA0[0x4];
    u8 fA4[0x4];
    struct T_80202280_17 *fA8;
    struct T_80202280_17 *fAC;
    T80203324_p *fB0;
    T80203324_p *fB4;
    T80203324_p *fB8;
    u8 pBC[0x4];
    f32 fC0;
    u8 pC4[0x2C];
    u8 fF0[0x7C];
    T_AdvLogWin_State3_item *f16C;
    u8 p170[0x18];
    f32 f188;
    u8 p18C[0x1E4];
    u8 f370[0xDC0];
    f32 f1130;
    f32 f1134;
    s32 f1138;
    f32 f113C;
    struct T_80202280_14 *f1140;
    u8 p1144[0x8];
    s32 f114C;
    s32 f1150;
    s32 f1154;
    u8 p1158[0x1C];
    s32 f1174;
    f32 f1178;
    s32 f117C;
} Obj8040A4C4;
/* Obj8040A4C4: vtable lbl_8040A4DC (auto/text_80202280.c) */
#include "cls/GnuTextBuf.h"
struct Pool_lbl_803C9200 {
    char s0[20];
    char s14[25];
    char s2D[5];
    char s32[5];
    char s37[25];
    char s50[16];
    char s60[15];
    char s6F[15];
    char s7E[12];
    char s8A[6];
};
/* pointee structs (pointer analysis, s58) */
typedef struct Obj8040A478_f98_f38 Obj8040A478_f98_f38;
typedef struct T_RcStr_Release_str T_RcStr_Release_str;
typedef struct T_AdvLogWin_SetLine_slot_f0 T_AdvLogWin_SetLine_slot_f0;
typedef struct T_fn_802030EC_p T_fn_802030EC_p;
typedef struct T_fn_80203324_row T_fn_80203324_row;
typedef struct T_AdvLogWin_SaveHsl_cursor T_AdvLogWin_SaveHsl_cursor;
typedef struct T_80202280_13 T_80202280_13;
typedef struct T_80202280_14 T_80202280_14;
typedef struct T_80202280_15 T_80202280_15;
typedef struct T_80202280_17 T_80202280_17;
#define Obj8040A478_f98_f38_MEMBERS \
    s32 f0;
struct Obj8040A478_f98_f38 { Obj8040A478_f98_f38_MEMBERS };
#define T_RcStr_Release_str_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_RcStr_Release_str { T_RcStr_Release_str_MEMBERS };
typedef Obj8040A478_rec T_AdvLogWin_SetLine_pp;
#define T_AdvLogWin_SetLine_slot_f0_MEMBERS \
    s16 f0; \
    s16 f2; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_AdvLogWin_SetLine_slot_f0 { T_AdvLogWin_SetLine_slot_f0_MEMBERS };
#define T_fn_802030EC_p_MEMBERS \
    u8 p0[0x2]; \
    s16 f2;
struct T_fn_802030EC_p { T_fn_802030EC_p_MEMBERS };
#define T_fn_80203324_row_MEMBERS \
    u8 p0[0x28]; \
    u8 f28[0x70]; \
    f32 f98; \
    u8 p9C[0x24]; \
    f32 fC0; \
    u8 pC4[0x24]; \
    f32 fE8;
struct T_fn_80203324_row { T_fn_80203324_row_MEMBERS };
#define T_AdvLogWin_SaveHsl_cursor_MEMBERS \
    u8 p0[0x4]; \
    u8 f4[0x1154]; \
    u16 f1158; \
    u16 f115A;
struct T_AdvLogWin_SaveHsl_cursor { T_AdvLogWin_SaveHsl_cursor_MEMBERS };
#define T_80202280_13_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28;
struct T_80202280_13 { T_80202280_13_MEMBERS };
#define T_80202280_14_MEMBERS \
    u8 p0[0x38]; \
    void *f38;
struct T_80202280_14 { T_80202280_14_MEMBERS };
#define T_80202280_15_MEMBERS \
    u8 p0[0x38]; \
    struct T_80202280_13 *f38;
struct T_80202280_15 { T_80202280_15_MEMBERS };
#define T_80202280_17_MEMBERS \
    u8 p0[0x28]; \
    f32 f28;
struct T_80202280_17 { T_80202280_17_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
extern void *AdvLogWin_PartTable[];
extern void *AdvLogWin_CommandTable[];
extern void *AdvLogWin_vtbl[];
extern void *lbl_8040A4B8[];
extern void *lbl_8040A4C4[];
extern void *lbl_8040A4D0[];
extern void *lbl_8040A4DC[];

typedef struct { s32 hi; s32 lo; } Pair;
typedef union { u64 v; Pair i; } Word;

extern void IzTask_Kill();
extern void MrsUnit_PrintStatus();
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *AdvLogWin_PartTable[0x4D] = { (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000C, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000E, (void *)0x00000006, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000010, (void *)0x00000006, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000014, (void *)0x00000006, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000019, (void *)0x00000006, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000 };
#pragma readonly_strings on
void *AdvLogWin_CommandTable[0x19] = { (void *)0x00000001, (void *)"start", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)"stop", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000003, (void *)"loadhsl", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10031000, (void *)"display", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };

M2C_UNK IzFree(void *, s32);
s32 strlen(s8 *);
void *IzStringRep_Create(void *, s8 *, s32, s32);

static inline void RcStr_Release(void **pstr) {
    T_RcStr_Release_str *str = (T_RcStr_Release_str *)(*pstr);
    if (str != NULL && --str->f8 == 0) {
        IzFree(str, 0);
    }
}

static inline void RcStr_Set(void **pstr, s8 *s) {
    s32 len;
    if (s != NULL && *s != 0) {
        void *r;
        len = strlen(s);
        if (s == NULL || len <= 0) {
            r = NULL;
        } else {
            r = IzStringRep_Create(pstr, s, len, 0);
        }
        *pstr = r;
    } else {
        *pstr = NULL;
    }
}

static inline void RcStr_Assign(void **pstr, s8 *s) {
    RcStr_Release(pstr);
    RcStr_Set(pstr, s);
}

static inline void RcStr_InitFlag(void **pstr, s8 *s) {
    void *r;
    s32 len;
    u32 flag;

    flag = s != NULL;
    if (flag != 0) {
        flag = *s != 0;
    }
    if (flag != 0) {
        len = strlen(s);
        if (s == NULL || len <= 0) {
            r = NULL;
        } else {
            r = IzStringRep_Create(pstr, s, len, 0);
        }
    } else {
        r = NULL;
    }
    *pstr = r;
}


void *AdvLogWin_ctor(AdvLogWin *arg0, s32 arg1) {
    M2C_UNK MrsUnit_ctor(void *, s32, s32);
    M2C_UNK GnuTextParts_ctor(void *);
    M2C_UNK __construct_array(void *, void *, void *, s32, s32);
    void *LdCatalog_TextBufCtor(void *);
    void *GnuTextBuf_dtor(void *, s32);
    void AdvLogWin_Init(Obj8040A4B8 *);
    void AdvLogWin_InitTextBufs(AdvLogWin *);
    s32 MrsGetUnit(s32);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);

    MrsUnit_ctor(arg0, arg1, 0x1003);
    arg0->f10 = ((M2C_UNK *)AdvLogWin_vtbl);
    GnuTextParts_ctor(&arg0->f25C);
    __construct_array(arg0->f370, LdCatalog_TextBufCtor, GnuTextBuf_dtor, 0xA0, 0xB);
    __construct_array(arg0->fA50, LdCatalog_TextBufCtor, GnuTextBuf_dtor, 0xA0, 0xB);
    AdvLogWin_Init((Obj8040A4B8 *)arg0);
    AdvLogWin_InitTextBufs(arg0);
    arg0->f1170 = 0;
    arg0->f117C = MrsGetUnit(0x114);
    MrsUnit_AddCommandTable(arg0, ((M2C_UNK *)AdvLogWin_CommandTable));
    return arg0;
}

void *AdvLogWin_dtor(AdvLogWin *arg0, s32 arg1) {
    M2C_UNK AdvLogWin_Release(Obj8040A4C4 *);
    M2C_UNK __destroy_arr(void *, void *, s32, s32);
    M2C_UNK GnuTextParts_dtor(void *, s32);
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void *GnuTextBuf_dtor(void *, s32);

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)AdvLogWin_vtbl);
        AdvLogWin_Release((Obj8040A4C4 *)arg0);
        __destroy_arr(arg0->fA50, GnuTextBuf_dtor, 0xA0, 0xB);
        __destroy_arr(arg0->f370, GnuTextBuf_dtor, 0xA0, 0xB);
        GnuTextParts_dtor(&arg0->f25C, -1);
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void AdvLogWin_Init(Obj8040A4B8 *arg0) {
    s32 i;

    arg0->f94 = 0;
    arg0->f98 = 0;
    arg0->f9C = 0;
    arg0->fA0 = 0;
    arg0->f1180 = 0;
    arg0->f1140 = 0;
    arg0->f114C = -1;
    for (i = 0; i < 0xB; i++) {
        M2C_FIELD((u8 *) arg0 + i * 0x28, GnuTextBuf **, 0xA8) = arg0->f370 + i;
        M2C_FIELD((u8 *) arg0 + i * 0x28, GnuTextBuf **, 0xAC) = (GnuTextBuf *) ((u8 *) arg0 + 0xA50) + i; /* fA4[i].f8 = &fA50[i]: the member forms compile differently */
        M2C_FIELD((u8 *) arg0 + i * 0x28, s32 *, 0xB0) = 0;
        M2C_FIELD((u8 *) arg0 + i * 0x28, s32 *, 0xB4) = 0;
        M2C_FIELD((u8 *) arg0 + i * 0x28, s32 *, 0xB8) = 0;
    }
}

typedef struct V_AdvLogWin_Release_arg0 {
    u8 p0[0x94];
    union { Obj803DFE00V * p; void * p2; } f94;
    u8 p98[0x8];
    union { Obj803DFE00V * p; void * p2; } fA0;
    u8 pA4[0x10DC];
    union { Obj803DFE00V * p; void * p2; } f1180;
} V_AdvLogWin_Release_arg0;
typedef struct V_AdvLogWin_Release_cur {
    u8 p0[0x4];
    u8 f4[0xAC]; /* embedded object */
    union { Obj803DFE00V * p; void * p2; } fB0;
} V_AdvLogWin_Release_cur;
M2C_UNK AdvLogWin_Release(Obj8040A4C4 *arg0) {
    V_AdvLogWin_Release_arg0 *self = (V_AdvLogWin_Release_arg0 *)arg0;
    M2C_UNK GnkMainHeapFree(void *, s32);
    void AdvLogWin_StopVoice(Obj8040A4C4 *);
    Obj803DFE00V *p;
    u8 *slot;
    V_AdvLogWin_Release_cur *cur;
    s32 i;
    s32 j;

    p = self->f94.p;
    if (p) {
        p->m800074F8();
        self->f94.p2 = NULL;
    }
    p = ((Obj803DFE00V *)arg0->f98);
    if (p) {
        p->m800074F8();
        arg0->f98 = 0;
    }
    p = self->fA0.p;
    if (p) {
        p->m800074F8();
        self->fA0.p2 = NULL;
    }
    p = ((Obj803DFE00V *)arg0->f1140);
    if (p) {
        p->m800074F8();
        arg0->f1140 = 0;
    }
    p = self->f1180.p;
    if (p) {
        p->m800074F8();
        self->f1180.p2 = NULL;
    }
    if (arg0->f9C) {
        GnkMainHeapFree(((void *)arg0->f9C), 0);
        arg0->f9C = (s32)NULL;
    }
    slot = (u8 *) arg0;
    for (i = 0; i < 0xB; i++) {
        cur = (V_AdvLogWin_Release_cur *)slot;
        for (j = 0; j < 3; j++) {
            p = cur->fB0.p;
            if (p) {
                delete p;
                cur->fB0.p2 = NULL;
            }
            cur = (V_AdvLogWin_Release_cur *)(&cur->f4);
        }
        slot += 0x28;
    }
    AdvLogWin_StopVoice(arg0);
    arg0->f4 &= 0xFFFF0000;
}

void AdvLogWin_ReplaceLogName(void *arg0, u32 arg1, u16 arg2) {
    typedef struct Slot { u16 id; u16 val; } Slot;
    typedef struct SlotOwner { u8 pad[0x1158]; Slot slots[6]; s32 count; } SlotOwner;
    M2C_UNK GnkTagErrorf(void *, const char *, ...);
    extern const struct Pool_lbl_803C9200 lbl_803C9200;
    SlotOwner *o = (SlotOwner *)arg0;
    s32 count = o->count;
    s32 i;

    for (i = 0; i < count; i++) {
        if (arg1 == o->slots[i].id) {
            break;
        }
    }
    if (i == count) {
        if (count >= 6) {
            GnkTagErrorf(arg0, lbl_803C9200.s0);
            return;
        }
        o->count++;
    }
    o->slots[i].id = arg1;
    o->slots[i].val = arg2;
}

void AdvLogWin_RemoveReplaceName(void *arg0, u32 arg1) {
    typedef struct Slot { u16 id; u16 val; } Slot;
    typedef struct SlotOwner { u8 pad[0x1158]; Slot slots[6]; s32 count; } SlotOwner;
    SlotOwner *o = (SlotOwner *)arg0;
    s32 count = o->count;
    s32 i;
    s32 last;

    for (i = 0; i < count; i++) {
        if (arg1 == o->slots[i].id) {
            last = count - 1;
            if (i < last) {
                o->slots[i].id = o->slots[last].id;
                last = o->count - 1;
                o->slots[i].val = o->slots[last].val;
            }
            o->count--;
            return;
        }
    }
}

typedef struct V_AdvLogWin_AddLog_arg0_a4_e {
    u16 f0;
    s16 f2;
} V_AdvLogWin_AddLog_arg0_a4_e;
typedef struct V_AdvLogWin_AddLog_arg0_a4 {
    u8 p0[0x1158];
    V_AdvLogWin_AddLog_arg0_a4_e a[1];
} V_AdvLogWin_AddLog_arg0_a4;
void AdvLogWin_AddLog(AdvLogWin *arg0, void *arg1) {
    V_AdvLogWin_AddLog_arg0_a4 *self = (V_AdvLogWin_AddLog_arg0_a4 *)arg0;
    M2C_UNK IzMemCopy(void *, void *, s32);
    M2C_UNK MrsMesLog_AddEntry(s32, void *);
    s16 buf[8];
    s32 i;

    IzMemCopy(buf, arg1, 0x10);
    for (i = 0; i < arg0->f1170; i++) {
        if (buf[0] == self->a[i].f0) {
            buf[0] = self->a[i].f2;
            break;
        }
    }
    MrsMesLog_AddEntry(arg0->f117C, buf);
}

void fn_80202730(Obj8040A4C4 *arg0) {
    void MrsMesLog_Reset(s32);
    s32 temp;

    temp = arg0->f117C;
    if (temp == 0) {
        return;
    }
    MrsMesLog_Reset(temp);
}

void AdvLogWin_PlayVoice(Obj8040A4C4 *arg0, s32 arg1) {
    s32 GnkMsPlayVoiceById(s32, s32, s32);
    void AdvLogWin_StopVoice(Obj8040A4C4 *);

    AdvLogWin_StopVoice(arg0);
    arg0->f114C = GnkMsPlayVoiceById(arg1, 0, 0);
}

void AdvLogWin_StopVoice(Obj8040A4C4 *arg0) {
    M2C_UNK GnkMsStopVoice(s32);
    s32 temp_r0;

    temp_r0 = arg0->f114C;
    if (temp_r0 != -1) {
        GnkMsStopVoice(temp_r0);
        arg0->f114C = -1;
    }
}

s32 fn_802027D4(Obj8040A4C4 *arg0, s32 arg1) {
    void *MrsMesLog_GetEntry(s32, s32);

    if (MrsMesLog_GetEntry(arg0->f117C, arg1) == NULL) {
        return 0;
    }
    return ((T_fn_802030EC_p *)(MrsMesLog_GetEntry(arg0->f117C, arg1)))->f2 == 0;
}

void fn_80202838(Obj8040A4B8 *arg0) {
    s32 MrsResSlot_GetParts(s32);
    void MrsResSlot_Command1(s32, s32, s32 *);
    void GnuParts_SetParent(void *, s32);
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;

    sp1C = 3;
    MrsResSlot_Command1(arg0->f98->f38->f4, 3, &sp1C);
    sp18 = 3;
    MrsResSlot_Command1(arg0->f98->f38->f18, 3, &sp18);
    sp14 = 3;
    MrsResSlot_Command1(arg0->f98->f38->f1C, 3, &sp14);
    sp10 = 3;
    MrsResSlot_Command1(arg0->f98->f38->f20, 3, &sp10);
    spC = 3;
    MrsResSlot_Command1(arg0->f98->f38->f24, 3, &spC);
    sp8 = 3;
    MrsResSlot_Command1(arg0->f98->f38->f28, 3, &sp8);
    GnuParts_SetParent(arg0->f25C, MrsResSlot_GetParts(arg0->f98->f38->f14));
}

void AdvLogWin_InitTextBufs(AdvLogWin *arg0) {
    M2C_UNK GnuTextParts_AddBuf(void *, void *);
    s32 i;

    for (i = 0; i < 0xB; i++) {
        GnuTextParts_AddBuf(&arg0->f25C, &arg0->f370[i]);
        GnuTextParts_AddBuf(&arg0->f25C, &arg0->fA50[i]);
    }
}

void AdvLogWin_UpdateLines(s32 arg0) {
    void AdvLogWin_SetLine(Obj8040A4C4 *, s32);
    void fn_80203324(s32);
    s32 i;

    i = 0;
    do {
        AdvLogWin_SetLine((Obj8040A4C4 *)arg0, i);
        i += 1;
    } while (i < 0xB);
    fn_80203324(arg0);
}

void AdvLogWin_SetLine(Obj8040A4C4 *arg0, s32 arg1) {
    void GnuTextBuf_Clear(void *);
    s32 MrsMesLog_GetCount(s32);
    void *MrsMesLog_GetEntry(s32, s32);
    s8 *MrsMesLog_GetString(s32, s32);
    void GnuTextBuf_SetText(void *, s32, s32);
    void GnuTextGtpaPrint(void *, s32, s32);
    void *GnkNew(s32);
    void *GnuSpriteParts_ctor(void *, void *);
    s32 MrsResSlot_GetParts(s32);
    void GnuParts_SetParent(void *, s32);
    void GnuSpriteParts_SetAction(void *, s32);
    void ScrBinRef_ctor(void *);
    void ScrBinRef_Set(void *, s32);
    s8 *ScrBinRef_GetString(void *, s32);
    void MrsMesExpandTextPlain(void *, void *, s32);
    void IzString_Concat(void *, void *, void *);
    void GnuTextBuf_Print(void *, s8 *);
    f32 GnuTextBuf_GetTextHeight(void *);
    
    extern const struct Pool_lbl_803C9200 lbl_803C9200;
    extern s8 *gIzEmptyString;
    void *str;
    u8 sp20[4];
    void *t1C;
    void *t18;
    void *t14;
    void *t10;
    void *tC;
    void *t8;
    T_AdvLogWin_SetLine_pp *slot;
    void **pp;
    s32 i;
    s32 idx;
    s8 *s;
    void *p;
    T_RcStr_Release_str *q;
    Obj803DFE00V *o;

    slot = (T_AdvLogWin_SetLine_pp *)(arg0->fA4 + arg1 * 0x28);
    GnuTextBuf_Clear(slot->f4);
    GnuTextBuf_Clear(slot->f8);
    slot->f20 = 0.0f;
    pp = (void **)slot;
    for (i = 0; i < 3; i++, pp++) {
        o = (Obj803DFE00V *)pp[3];
        if (o != NULL) {
            delete o;
            pp[3] = NULL;
        }
    }
    idx = arg1 + arg0->f1138 - 5;
    if (idx < 0 || idx >= MrsMesLog_GetCount(arg0->f117C)) {
        slot->f0 = NULL;
        slot->f18 = 0.0f;
        return;
    }
    slot->f0 = MrsMesLog_GetEntry(arg0->f117C, idx);
    switch (slot->f0_1->f2) {
    case 0:
        GnuTextBuf_SetText(slot->f4, arg0->f9C, 0x29);
        GnuTextGtpaPrint(slot->f4, arg0->f9C, slot->f0_1->f0);
        GnuTextBuf_SetText(slot->f8, arg0->f9C, 0x28);
        if (slot->f0_1->f4 > 0) {
            p = GnkNew(0x134);
            if (p != NULL) {
                p = GnuSpriteParts_ctor(p, arg0->f1140->f38);
            }
            slot->f10_1 = p;
            GnuParts_SetParent(slot->f10, MrsResSlot_GetParts(arg0->f98->f38->fC));
            GnuSpriteParts_SetAction(slot->f10, 0xB);
        }
        break;
    case 1:
        GnuTextBuf_SetText(slot->f8, arg0->f9C, 0x2B);
        p = GnkNew(0x134);
        if (p != NULL) {
            p = GnuSpriteParts_ctor(p, arg0->f1140->f38);
        }
        slot->f14_1 = p;
        GnuParts_SetParent(slot->f14, MrsResSlot_GetParts(arg0->f98->f38->f10));
        GnuSpriteParts_SetAction(slot->f14, 6);
        break;
    }
    GnuTextBuf_Clear(slot->f8);
    str = NULL;
    if (slot->f0_1->f8 == 0) {
        s = MrsMesLog_GetString(arg0->f117C, slot->f0_1->fC);
        if (s != NULL) {
            RcStr_Assign(&str, s);
        } else {
            s = (s8 *)lbl_803C9200.s14;
            RcStr_Assign(&str, s);
        }
    } else {
        ScrBinRef_ctor(sp20);
        ScrBinRef_Set(sp20, slot->f0_1->f8);
        RcStr_InitFlag(&t1C, ScrBinRef_GetString(sp20, slot->f0_1->fC));
        MrsMesExpandTextPlain(&t18, &t1C, 0);
        RcStr_Assign(&str, t18 != NULL ? (s8 *)t18 + 0xC : gIzEmptyString);
        RcStr_Release(&t18);
        RcStr_Release(&t1C);
    }
    if (slot->f0_1->f2 == 1) {
        RcStr_InitFlag(&t14, ((s8 *)&lbl_803C9200 + 0x2D));
        IzString_Concat(&t10, &t14, &str);
        RcStr_InitFlag(&tC, ((s8 *)&lbl_803C9200 + 0x32));
        IzString_Concat(&t8, &t10, &tC);
        RcStr_Release(&str);
        q = (T_RcStr_Release_str *)t8;
        if (q != NULL) {
            q->f8++;
        }
        str = q;
        RcStr_Release(&t8);
        RcStr_Release(&tC);
        RcStr_Release(&t10);
        RcStr_Release(&t14);
    }
    GnuTextBuf_Print(slot->f8, str != NULL ? (s8 *)str + 0xC : gIzEmptyString);
    slot->f18 = GnuTextBuf_GetTextHeight(slot->f8);
    slot->f24 = 0;
    RcStr_Release(&str);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_802030EC(Obj8040A4C4 *arg0, T802030EC_arg1 *arg1) {
void *GnkNew(s32);
s32 MrsResSlot_GetParts(s32);
void GnuParts_SetParent(void *,s32);
void *GnuSpriteParts_ctor(void *,void *);
void GnuSpriteParts_SetAction(void *,s32);
void GnuSpriteParts_SetFrame(void *,f32);

T_fn_802030EC_p *p =arg1->f0;
GnuSpriteParts *q;
if(p!=0) {
switch(p->f2) {
 default: break;
 case 0:
if(arg1->fC==0) {
q=(GnuSpriteParts *)(GnkNew(0x134));
if(q) q=(GnuSpriteParts *)(GnuSpriteParts_ctor(q,(arg0->f1140)->f38));
arg1->fC=q;
GnuParts_SetParent(arg1->fC,MrsResSlot_GetParts(((arg0->f98)->f38)->f8));
GnuSpriteParts_SetAction(arg1->fC,2);
GnuSpriteParts_SetFrame(arg1->fC,0.0f);
}
arg1->fC->f11C=2.0f;
q=arg1->fC;
q->f128|=0x8000;
if(arg1->f10) {
GnuSpriteParts_SetAction(arg1->f10,10);
GnuSpriteParts_SetFrame(arg1->f10,0.0f);
q=arg1->f10;
q->f128|=0x8000;
q=arg1->f10;
q->f128|=0x4000;
}
arg1->f20=15.0f;
arg1->f24=1;
 break;
 }
}
}
#pragma global_optimizer reset

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct V_fn_80203208_arg1__fC {
    u8 p0[0x11C];
    f32 f11C;
} V_fn_80203208_arg1__fC;
void fn_80203208(Obj8040A4C4 *arg0,T80203208_arg1 *arg1) {
void *GnkNew(s32);
s32 MrsResSlot_GetParts(s32);
void GnuParts_SetParent(void *,s32);
void *GnuSpriteParts_ctor(void *,void *);
void GnuSpriteParts_SetAction(void *,s32);
void GnuSpriteParts_SetFrame(void *,f32);

T_fn_802030EC_p *p; GnuSpriteParts *obj;
p=arg1->f0;
if(p){
switch(p->f2) {case 0: break; default: return;}
if(!arg1->fC){
obj=(GnuSpriteParts *)GnkNew(0x134);
if(obj)obj=(GnuSpriteParts *)(GnuSpriteParts_ctor(obj,(arg0->f1140)->f38));
arg1->fC=(V_fn_80203208_arg1__fC *)obj;
GnuParts_SetParent(arg1->fC,MrsResSlot_GetParts(((arg0->f98)->f38)->f8));
GnuSpriteParts_SetAction(arg1->fC,2);
GnuSpriteParts_SetFrame(arg1->fC,15.0f);
}
arg1->fC->f11C=-2.0f;
obj=(GnuSpriteParts *)arg1->fC;
obj->f128|=0x8000;
if(arg1->f10){
GnuSpriteParts_SetAction(arg1->f10,11);
GnuSpriteParts_SetFrame(arg1->f10,0.0f);
obj=arg1->f10;
obj->f128|=0x8000;
obj=arg1->f10;
obj->f128|=0x4000;
}
arg1->f20=15.0f;
arg1->f24=0;
}
}

void fn_80203324(s32 arg0) {
    f32 fn_80203464(Obj8040A4C4 *,s32,s32);
    T_fn_80203324_row *row;
    s32 i;
    Obj8040A4C4 *base =(Obj8040A4C4 *)arg0;
    T80203324_p *p;
    f32 delta;
    base->f188=228.0f;
    row=(T_fn_80203324_row *)(base->fA0);
    for(i=4;i>=0;i--) {
        delta=fn_80203464(base,i,i+1);
        row->fC0=row->fE8-delta;
        row = (T_fn_80203324_row *)((u8 *)row - 0x28);
    }
    row=(T_fn_80203324_row *)(base->fF0);
    for(i=6;i<11;i++) {
        delta=fn_80203464(base,i-1,i);
        row->fC0=row->f98+delta;
        row = (T_fn_80203324_row *)(row->f28);
    }
    for(i=0;i<11;i++,base = (Obj8040A4C4 *)(base->f28)) {
        base->fA8->f28=base->fC0;
        base->fAC->f28=base->fC0;
        p=base->fB0;
        if(p) {
            p->fA0=base->fC0-228.0f;
            p->fF0|=0x80000000;
        }
        p=base->fB8;
        if(p) {
            p->fA0=13.0f+base->fC0;
            p->fF0|=0x80000000;
        }
        p=base->fB4;
        if(p) {
            p->fA0=13.0f+base->fC0;
            p->fF0|=0x80000000;
        }
    }
}

#pragma global_optimizer reset
f32 fn_80203544(Obj8040A4C4 *arg0, T80203544_arg1 *arg1, T80203544_arg1 *arg2);
typedef struct V_fn_80203464_arg0_i_0x28 {
    u8 p0[0x7C];
    T80203544_arg1 *f7C;
    u8 p80[0x14];
    f32 f94;
    u8 p98[0xC];
    T80203544_arg1 *fA4;
    u8 pA8[0x14];
    f32 fBC;
    u8 pC0[0xC];
    T80203544_arg1 *fCC;
} V_fn_80203464_arg0_i_0x28;
f32 fn_80203464(Obj8040A4C4 *arg0, s32 arg1, s32 arg2) {
    s32 i;
    f32 sum = 0.0f;

    if (arg1 < arg2) {
        for (i = arg1; i < arg2; i++) {
            V_fn_80203464_arg0_i_0x28 *vV_fn_80203464_arg0_i_0x28 = (V_fn_80203464_arg0_i_0x28 *)((u8 *)arg0 + i * 0x28);
            sum += vV_fn_80203464_arg0_i_0x28->fBC + fn_80203544(arg0, vV_fn_80203464_arg0_i_0x28->fA4, vV_fn_80203464_arg0_i_0x28->fCC);
        }
    } else {
        for (i = arg1; i > arg2; i--) {
            V_fn_80203464_arg0_i_0x28 *vV_fn_80203464_arg0_i_0x282 = (V_fn_80203464_arg0_i_0x28 *)((u8 *)arg0 + i * 0x28);
            sum -= vV_fn_80203464_arg0_i_0x282->f94 + fn_80203544(arg0, vV_fn_80203464_arg0_i_0x282->f7C, vV_fn_80203464_arg0_i_0x282->fA4);
        }
    }
    return sum;
}

f32 fn_80203544(Obj8040A4C4 *arg0, T80203544_arg1 *arg1, T80203544_arg1 *arg2) {
    M2C_UNK GnkTagErrorf(void *, const char *, ...);
    extern const struct Pool_lbl_803C9200 lbl_803C9200;

    if (arg1 == NULL || arg2 == NULL) {
        return 0.0f;
    }
    if (arg1->f2 == 0 && arg2->f2 == 0) {
        if (arg1->f0 == arg2->f0) {
            return 14.0f;
        }
        return 27.0f;
    }
    if (arg1->f2 == 0 && arg2->f2 == 1) {
        return 53.0f;
    }
    if (arg1->f2 == 1 && arg2->f2 == 0) {
        return 27.0f;
    }
    GnkTagErrorf(arg0, lbl_803C9200.s37);
    return 0.0f;
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_80203600(Obj8040A4C4 *arg0, s32 arg1) {
    M2C_UNK IzMemCopy(void *, void *, s32);
    void fn_80203324(s32);
    typedef struct { u8 d[0x28]; } Rec;
    u8 sp8[0x1B8];
    s32 hi, lo;
    s32 pos;
    s32 i;
    s32 size;
    s32 m;

    pos = arg0->f1138 + arg1;
    hi = arg0->f1154;
    lo = arg0->f1150;
    if (pos > hi) pos = hi;
    if (pos < lo) pos = lo;
    arg0->f1138 = pos;
    if (arg1 < 0) {
        arg1 = -arg1;
        m = 11 - arg1;
        size = arg1 * sizeof(Rec);
        IzMemCopy(sp8, &((Rec *)(arg0->fA4))[m], size);
        IzMemCopy(&((Rec *)(arg0->fA4))[arg1], arg0->fA4, m * sizeof(Rec));
        IzMemCopy(arg0->fA4, sp8, size);
        for (i = 0; i < arg1; i++) {
            AdvLogWin_SetLine(arg0, i);
        }
        fn_80203324((s32) arg0);
    } else if (arg1 > 0) {
        size = arg1 * sizeof(Rec);
        IzMemCopy(sp8, arg0->fA4, size);
        m = 11 - arg1;
        IzMemCopy(arg0->fA4, &((Rec *)(arg0->fA4))[arg1], m * sizeof(Rec));
        IzMemCopy(&((Rec *)(arg0->fA4))[m], sp8, size);
        for (i = 0; i < arg1; i++) {
            AdvLogWin_SetLine(arg0, m);
            m++;
        }
        fn_80203324((s32) arg0);
    }
}

static inline void CallObjV34(Obj803DFE00V *p) { p->m800074F8(); } 

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct V_AdvLogWin_Phase2Pre_elem {
    u8 p0[0x28];
    u8 f28[0x80];
    void *fA8;
    u8 pAC[0x18];
    f32 fC4;
    s32 fC8;
} V_AdvLogWin_Phase2Pre_elem;
void AdvLogWin_Phase2Pre(AdvLogWin *arg0) {
    void *GnkTask_New(s32);
    s32 MrsPad_IsTrigger(u64);
    s32 MrsResSlot_GetParts(s32);
    void GnuTextBuf_SetRectColor(void *, s32, s32, s32, s32, s32, s32);
    void *SysExplanation_ctor(void *, void *, s32);
    s32 IzColor_Lerp(s32, s32, f32);
    extern T_lbl_8043B210 gGnkSequenceParam;
    V_AdvLogWin_Phase2Pre_elem *elem;
    T_AdvLogWin_Phase2Pre_p *p;
        f32 v;
    f32 step;
    f32 f;
    f32 t;
    f32 rate;
    s32 i;

    if (arg0->f4 & 0x8000) {
        elem = (V_AdvLogWin_Phase2Pre_elem *)arg0;

        for (i = 0; i < 0xB; i++, elem = (V_AdvLogWin_Phase2Pre_elem *)(elem->f28)) {
            v = elem->fC4;
            if (v > 0.0f) {
                f=(f32)gGnkSequenceParam.f0;
                rate=2.0f;
                step=rate*(f*gGnkSequenceParam.f44);
                elem->fC4 = elem->fC4 - step;
                if (elem->fC4 < 0.0f) {
                    elem->fC4 = 0.0f;
                }
                f = elem->fC4 / 15.0f;
                if (elem->fC8 != 0) {
                    f = 1.0f - f;
                }
                GnuTextBuf_SetRectColor(elem->fA8, 0, 0, 0x3C, 1,
                            IzColor_Lerp(arg0->f1144, arg0->f1148, f), 0);
            }
        }
        t = arg0->f113C;
        p = (T_AdvLogWin_Phase2Pre_p *)MrsResSlot_GetParts(arg0->f98->f38->f0);
        p->fA0 = t;
        p->fF0 |= 0x80000000;
        if ((arg0->f4 & 0x200) && arg0->f1180 == 0 && MrsPad_IsTrigger(0xC0ULL) != 0) {
            p = (T_AdvLogWin_Phase2Pre_p *)(GnkTask_New(0x8C));
            if ((s32)p != 0) {
                p = (T_AdvLogWin_Phase2Pre_p *)(SysExplanation_ctor(p, arg0, 6));
            }
            arg0->f1180 = (s32)p;
            arg0->f4 |= 0x400;
        }
        p = (T_AdvLogWin_Phase2Pre_p *)((arg0->f1180));
        if ((s32)p != 0 && (p->f4 & 0x80000000) == 0) {
            if ((s32)p != 0) {
                CallObjV34((Obj803DFE00V *)p);
                arg0->f1180 = 0;
            }
            arg0->f4 &= ~0x400;
        }
    }
}
#pragma pop

void AdvLogWin_SaveHsl(void *arg0, void *arg1, s8 *arg2) {
    typedef struct Event0396C { s32 unk0, unk4; T_RcStr_Release_str *str; s32 unkC, unk10; } Event0396C;
    typedef struct Slot { u16 id; u16 val; } Slot;
    typedef struct SlotOwner { u8 pad[0x1158]; Slot slots[6]; s32 count; } SlotOwner;
    SlotOwner *arg0_s = (SlotOwner *)arg0;
    Event0396C *IzHslElement_AddChild(void *);
    void *IzStringRep_Create(void *, s8 *, s32, s32);
    s32 strlen(s8 *);
    M2C_UNK IzFree(void *, s32);
    u16 v;
    Event0396C *q;
    T_RcStr_Release_str *str;
    s32 len;
    T_AdvLogWin_SaveHsl_cursor *cursor;
    s32 i;
    Event0396C *p;

    if (arg0_s->count > 0) {
        p = IzHslElement_AddChild(arg1);
        p->unk4 = 1;
        p->unk10 = 2;
        str = p->str;
        if (str != NULL && --str->f8 == 0) {
            IzFree(str, 0);
        }
        if (arg2 != NULL && *arg2 != 0) {
            len = strlen(arg2);
            if (arg2 == NULL || len <= 0) {
                str = 0;
            } else {
                str = (T_RcStr_Release_str *)IzStringRep_Create(&p->str, arg2, len, 0);
            }
            p->str = str;
        } else {
            p->str = 0;
        }
        for (cursor=(T_AdvLogWin_SaveHsl_cursor *)arg0,i = 0; i < arg0_s->count; cursor = (T_AdvLogWin_SaveHsl_cursor *)(cursor->f4),i++) {
            v = cursor->f1158;
            q = IzHslElement_AddChild(p);
            q->unk4 = 0;
            q->unk10 = 0;
            q->unkC = v;
            str = q->str;
            if (str != NULL && --str->f8 == 0) {
                IzFree(str, 0);
            }
            q->str = 0;
            v = cursor->f115A;
            q = IzHslElement_AddChild(p);
            q->unk4 = 0;
            q->unk10 = 0;
            q->unkC = v;
            str = q->str;
            if (str != NULL && --str->f8 == 0) {
                IzFree(str, 0);
            }
            q->str = 0;
        }
    }
}

void AdvLogWin_StateLoad(Obj8040A4B8 *arg0){
void *GnkTask_New(s32);void *GnuFile_ctor(void*,void*,const char*,const char*,s32,s32,s32);
void *MrsResSet_ctor(void*,void*,s32);void *MrsSpriteRes_ctor(void*,void*,s32,s32,const char*);
s32 GnuChunk_Find(s32,u32,s32);void MrsResList_Attach(void*,s32,void*,s32);void MrsResSet_Setup(void*,s32,void*,s32,s32);
void *GnuChunkDecoder_ctor(void*,void*,s32,s32,s32);s32 GnuChunkDecoder_GetSize(void*);void *GnuChunkDecoder_GetBuffer(void*);
void *GnkMainHeapAlloc(s32,s32);M2C_UNK IzMemCopy(void*,void*,s32);
void GnuGtpa_Init(void*,void*);u32 GnuGtpa_GetParamInt(void*,s32,s32,s32);
M2C_UNK GnkTagErrorf(void*,const char*,...);M2C_UNK MrsUnit_SetResult(void*,s32*);
extern const struct Pool_lbl_803C9200 lbl_803C9200;
u32 parser[3];s32 fail,done;T_AdvLogWin_StateLoad_p *p; s32 spr,size,tex,data;u32 flags,v;
switch(arg0->f58){
case -1:
reset:
arg0->f58=-1;
AdvLogWin_Release((Obj8040A4C4 *)arg0);AdvLogWin_Init(arg0);
arg0->f4|=0x40000000;
fail=-1;MrsUnit_SetResult(arg0,&fail);break;
case 0:
AdvLogWin_Release((Obj8040A4C4 *)arg0);AdvLogWin_Init(arg0);
if(!arg0->f117C)goto reset;
p=(T_AdvLogWin_StateLoad_p *)(GnkTask_New(0x168));
if(p)p=(T_AdvLogWin_StateLoad_p *)(GnuFile_ctor(p,arg0,lbl_803C9200.s50,lbl_803C9200.s60,1,0,0));
arg0->f94=p;arg0->f58++;
case 1:
flags=arg0->f94->f4;
if(flags&0x80000000)break;
if(!(flags&0x20000000)||(flags&0x40000000)){GnkTagErrorf(arg0,lbl_803C9200.s6F);goto reset;}
arg0->f58++;
case 2:
p=(T_AdvLogWin_StateLoad_p *)(GnkTask_New(0x164));if(p)p=(T_AdvLogWin_StateLoad_p *)(MrsResSet_ctor(p,arg0,11));
arg0->f98=p;
p=arg0->f94;spr=GnuChunk_Find(p->f48,0x48535052,p->f4C);
p=arg0->f94;tex=GnuChunk_Find(p->f48,0x48544558,p->f4C);
if(!spr||!tex){GnkTagErrorf(arg0,lbl_803C9200.s7E);goto reset;}
p=(T_AdvLogWin_StateLoad_p *)(GnkTask_New(0x3c));if(p)p=(T_AdvLogWin_StateLoad_p *)(MrsSpriteRes_ctor(p,arg0,spr,tex,lbl_803C9200.s8A));
arg0->f1140=p;
MrsResList_Attach(arg0->f98->f40,0,p,0);
arg0->f58++;
case 3:
if(arg0->f98->f40->f4&0x80000000)break;
p=arg0->f94;data=GnuChunk_Find(p->f48,0x47545041,p->f4C);
if(!data){GnkTagErrorf(arg0,lbl_803C9200.s7E);goto reset;}
p=(T_AdvLogWin_StateLoad_p *)(GnkTask_New(0x58));if(p)p=(T_AdvLogWin_StateLoad_p *)(GnuChunkDecoder_ctor(p,arg0,data,0,0));
arg0->fA0=p;arg0->f58++;
case 4:
p=arg0->fA0;if(p->f4&0x80000000)break;
arg0->f9C=GnkMainHeapAlloc(GnuChunkDecoder_GetSize(p),0);
size=GnuChunkDecoder_GetSize(arg0->fA0);
p=(T_AdvLogWin_StateLoad_p *)(GnuChunkDecoder_GetBuffer(arg0->fA0));
IzMemCopy(arg0->f9C,p,size);
GnuGtpa_Init(parser,arg0->f9C);
v=GnuGtpa_GetParamInt(parser,0x29,6,0);arg0->f1144=(v&0xff000000)|(v&0xff00)|((v<<16)&0xff0000)|((v>>16)&0xff);
v=GnuGtpa_GetParamInt(parser,0x2a,6,0);arg0->f1148=(v&0xff000000)|(v&0xff00)|((v<<16)&0xff0000)|((v>>16)&0xff);
p=arg0->fA0;
if(p){
((Obj803DFE00V *)p)->m800074F8();
arg0->fA0=0;
}
p=arg0->f94;
if(p){
((Obj803DFE00V *)p)->m800074F8();
arg0->f94=0;
}
arg0->f58++;
MrsResSet_Setup(arg0->f98,11,((u8 *)AdvLogWin_PartTable),0x80,3);fn_80202838(arg0);
done=0;MrsUnit_SetResult(arg0,&done);break;
}
}

void AdvLogWin_State1(Obj8040A4C4 *arg0) {
    M2C_UNK MrsUnit_SetResult(void *, s32 *);
    M2C_UNK AdvLogWin_Release(Obj8040A4C4 *);
    s32 sp8;
    s32 temp_r5;

    AdvLogWin_Release(arg0);
    temp_r5 = arg0->f4 & 0xBFFFFFFF;
    arg0->f4 = temp_r5;
    sp8 = 0;
    ((M2C_UNK (*)(void *, void *, s32))MrsUnit_SetResult)(arg0, &sp8, temp_r5);
}

typedef struct V_AdvLogWin_State2_arg0 {
    u8 p0[0x38];
    Pair * f38;
} V_AdvLogWin_State2_arg0;
typedef struct V_AdvLogWin_State2_arg0_arg0_f1170_4 {
    u8 p0[0x1158];
    s16 f1158;
    s16 f115A;
} V_AdvLogWin_State2_arg0_arg0_f1170_4;
void AdvLogWin_State2(Obj8040A4D0 *arg0) {
    V_AdvLogWin_State2_arg0 *self = (V_AdvLogWin_State2_arg0 *)arg0;
u64 IzHslNode_GetChild(Pair *,s32); u64 IzHslNode_GetValue(Word *); u64 IzHslNode_GetNext(Word *); s32 IzHslNode_GetKind(Word *);
M2C_UNK MrsUnit_SetResult(void *, s32 *);
Pair src; Word x; Word t1; Word t2; Word t3; Word t4; Word t5; s32 zero; Pair *p;
p=self->f38;src.hi=p->hi;src.lo=p->lo;
t1.v=IzHslNode_GetChild(&src,0);x=t1;
arg0->f1170=0;
while(IzHslNode_GetKind(&x)!=0xC0){
t2.v=IzHslNode_GetValue(&x);
V_AdvLogWin_State2_arg0_arg0_f1170_4 *vV_fn_80203F10_arg0_arg0_f1170_4 = (V_AdvLogWin_State2_arg0_arg0_f1170_4 *)((char *)arg0+arg0->f1170*4);
vV_fn_80203F10_arg0_arg0_f1170_4->f1158=t2.i.lo;
t3.v=IzHslNode_GetNext(&x);x=t3;
t4.v=IzHslNode_GetValue(&x);
V_AdvLogWin_State2_arg0_arg0_f1170_4 *vV_fn_80203F10_arg0_arg0_f1170_42 = (V_AdvLogWin_State2_arg0_arg0_f1170_4 *)((char *)arg0+arg0->f1170*4);
vV_fn_80203F10_arg0_arg0_f1170_42->f115A=t4.i.lo;
t5.v=IzHslNode_GetNext(&x);x=t5;
arg0->f1170++;
}
MrsUnit_PostCommand0((s32)arg0,2);zero=0;MrsUnit_SetResult(arg0,&zero);
}

s32 MrsPad_IsTrigger(u64);
s32 MrsPad_IsHold(u64);
static inline f32 Menu_FrameDelta(void) {
    extern T_lbl_8043B210 gGnkSequenceParam;
    return (f32)gGnkSequenceParam.f0 * gGnkSequenceParam.f44;
}
static inline s32 Menu_Trigger(S_Menu_Repeat_80202280 *self, u64 mask) {
    if (self->f4 & 0x400) return 0;
    return MrsPad_IsTrigger(mask);
}
static inline s32 Menu_Repeat(S_Menu_Repeat_80202280 *self, u64 mask) {
    if (self->f4 & 0x400) return 0;
    return MrsPad_IsHold(mask);
}

void AdvLogWin_State3(Obj8040A4C4 *arg0) {
    volatile Obj8040A4C4 *varg0 = arg0;
    M2C_UNK MrsUnit_SetResult(void *, s32 *);
    void MrsResSlot_Command2(s32, s32, s32 *, s32 *);
    void MrsResSlot_Command1(s32, s32, s32 *);
    void SysRequestAdvSE(s32, s32, s32);
    s32 MrsResSlot_GetParts(s32);
    s32 MrsMesLog_GetCount(s32);
    s32 __cvt_fp2unsigned(f32);
        
    extern T_lbl_8043B210 gGnkSequenceParam;
    void GnuTextBuf_Clear(void*);
    f32 fn_80203464(Obj8040A4C4 *,s32,s32);
    void fn_80203600(Obj8040A4C4 *,s32);

    f32 delta,factor,previous,next;
    s32 crossed;
    s32 i;
    T80203324_p *p;
    u32 alpha;
    s32 lower, upper, v;
    switch (arg0->f58) {
    case -1:
reset:
        arg0->f58 = -1;
        arg0->f4 &= ~0x8000;
        {s32 result=-1;MrsUnit_SetResult(arg0,&result);}
        break;
    case 0:
        if (arg0->f4&0x40000000)goto reset;
        {
            arg0->f4 = varg0->f4 | 0x8000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
            { s32 textId0,enabled0; enabled0=0; textId0=0;
            MrsResSlot_Command2((arg0->f98->f38)->f4, 2, &textId0, &enabled0); }
            SysRequestAdvSE(4, 0, 0);
            p = (T80203324_p *)MrsResSlot_GetParts((arg0->f98->f38)->f0);
            p->f74 &= 0xFFFFFF; p->f78 &= 0xFFFFFF; p->f7C &= 0xFFFFFF; p->f80 &= 0xFFFFFF;
            p = (T80203324_p *)MrsResSlot_GetParts((arg0->f98->f38)->f0);
            p->fA0 = 0.0f;
            p->fF0 |= 0x80000000;
            arg0->f1130 = 15.0f;
            arg0->f58++;
        }
        break;
    case 1:
        arg0->f1130 -= Menu_FrameDelta();
        if (arg0->f1130 > 0.0f) break;
        arg0->f4 |= 0x1000;
        { s32 textId1,enabled1; enabled1=0; textId1=0xc;
        MrsResSlot_Command2((arg0->f98->f38)->f18, 2, &textId1, &enabled1); }
        arg0->f1150 = 0;
        for (i = 0; i < MrsMesLog_GetCount(arg0->f117C); i++) {
            if (fn_802027D4(arg0, i)) { arg0->f1150 = i; break; }
        }
        arg0->f1154 = MrsMesLog_GetCount(arg0->f117C) - 1;
        for (i = MrsMesLog_GetCount(arg0->f117C) - 1; i >= 0; i--) {
            if (fn_802027D4(arg0, i)) { arg0->f1154 = i; break; }
        }
        arg0->f1138 = arg0->f1154;
        arg0->f1134 = arg0->f113C = 0.0f;
        AdvLogWin_UpdateLines((s32)arg0);
        if (arg0->f1138 != arg0->f1150) {
            { s32 textId2,enabled2; enabled2=1; textId2=0xe;
            MrsResSlot_Command2((arg0->f98->f38)->f1C, 2, &textId2, &enabled2); }
        } else {
            { s32 mode14=4;
            MrsResSlot_Command1((arg0->f98->f38)->f1C, 3, &mode14); }
        }
        { s32 mode15=4;
        MrsResSlot_Command1((arg0->f98->f38)->f20, 3, &mode15); }
        { s32 textId3,enabled3; enabled3=0; textId3=0x12;
        MrsResSlot_Command2((arg0->f98->f38)->f24, 2, &textId3, &enabled3); }
        { s32 textId4,enabled4; enabled4=0; textId4=0x17;
        MrsResSlot_Command2((arg0->f98->f38)->f28, 2, &textId4, &enabled4); }
        fn_802030EC(arg0, (T802030EC_arg1 *)(&arg0->f16C));
        arg0->f1130 = 15.0f;
        arg0->f58++;
    case 2:
        arg0->f1130 -= Menu_FrameDelta();
        if (arg0->f1130 < 0.0f) {
            arg0->f1130 = 0.0f;
        }
        alpha = __cvt_fp2unsigned(255.0f * (1.0f - arg0->f1130 / 15.0f));
        p = (T80203324_p *)MrsResSlot_GetParts((arg0->f98->f38)->f0);
        p->f74 &= 0xFFFFFF;
        p->f74 |= alpha << 24;
        p->f78 = (p->f78 & 0xFFFFFF) | (alpha << 24);
        p->f7C = (p->f7C & 0xFFFFFF) | (alpha << 24);
        p->f80 = (p->f80 & 0xFFFFFF) | (alpha << 24);
        if (arg0->f1130 > 0.0f)break;
        arg0->f1130 = 0.0f;
        arg0->f58++;
        break;
    case 3:
        if(arg0->f1138!=arg0->f1150){{ s32 textId,enabled; enabled=0; textId=0x14; MrsResSlot_Command2((arg0->f98->f38)->f24,2,&textId,&enabled); }
}else{{ s32 textId,enabled; enabled=0; textId=0x13; MrsResSlot_Command2((arg0->f98->f38)->f24,2,&textId,&enabled); }
}
        { s32 textId5,enabled5; enabled5=0; textId5=0x18;
        MrsResSlot_Command2((arg0->f98->f38)->f28, 2, &textId5, &enabled5); }
        arg0->f4 |= 0x200;
    case 10:
ready:
        arg0->f58 = 10;
        if (Menu_Trigger((S_Menu_Repeat_80202280 *)arg0, (unsigned long long)0x2000000) != 0) goto confirm;
        if (Menu_Trigger((S_Menu_Repeat_80202280 *)arg0, (unsigned long long)0x82000) != 0) goto confirm;
        if (Menu_Repeat((S_Menu_Repeat_80202280 *)arg0, (unsigned long long)0x10400) != 0) {
            if (arg0->f1138 != arg0->f1150 || 0.0f != arg0->f113C) {
                v = arg0->f1138 - 5;
                upper=arg0->f1154;
                arg0->f1134 = 0.0f;
                lower=arg0->f1150;
                arg0->f4 &= ~0x6000;
                if(v>upper)v=upper;
                if(v<lower)v=lower;
                arg0->f1174 = v;
                while (!fn_802027D4(arg0, arg0->f1174)) arg0->f1174++;
                { s32 textId6,enabled6; enabled6=0; textId6=0x15;
                MrsResSlot_Command2((arg0->f98->f38)->f24, 2, &textId6, &enabled6); }
                { s32 textId7,enabled7; enabled7=1; textId7=0x19;
                MrsResSlot_Command2((arg0->f98->f38)->f28, 2, &textId7, &enabled7); }
                { s32 textId8,enabled8; enabled8=0; textId8=0xf;
                MrsResSlot_Command2((arg0->f98->f38)->f1C, 2, &textId8, &enabled8); }
                { s32 textId9,enabled9; enabled9=1; textId9=0x10;
                MrsResSlot_Command2((arg0->f98->f38)->f20, 2, &textId9, &enabled9); }
                goto scroll;
            }
        }
        if (Menu_Repeat((S_Menu_Repeat_80202280 *)arg0, (unsigned long long)0x20800) != 0) {
            if (arg0->f1138 != arg0->f1154 || 0.0f != arg0->f113C) {
                { s32 minimum,maximum,page;
page = arg0->f1138 + 5;
                maximum=arg0->f1154;
                arg0->f1134 = 0.0f;
                minimum=arg0->f1150;
                arg0->f4 &= ~0x6000;
                if(page>maximum)page=maximum;
                if(page<minimum)page=minimum;
                arg0->f1174 = page;
                }
while (!fn_802027D4(arg0, arg0->f1174)) arg0->f1174--;
                { s32 textId10,enabled10; enabled10=1; textId10=0x14;
                MrsResSlot_Command2((arg0->f98->f38)->f24, 2, &textId10, &enabled10); }
                { s32 textId11,enabled11; enabled11=0; textId11=0x1a;
                MrsResSlot_Command2((arg0->f98->f38)->f28, 2, &textId11, &enabled11); }
                { s32 textId12,enabled12; enabled12=1; textId12=0xe;
                MrsResSlot_Command2((arg0->f98->f38)->f1C, 2, &textId12, &enabled12); }
                { s32 textId13,enabled13; enabled13=0; textId13=0x11;
                MrsResSlot_Command2((arg0->f98->f38)->f20, 2, &textId13, &enabled13); }
                goto scroll;
            }
        }

        if(Menu_Repeat((S_Menu_Repeat_80202280 *)arg0, (unsigned long long)0x10000000) && (arg0->f1138!=arg0->f1150||0.0f!=arg0->f113C)){
            if(!(arg0->f4&0x4000)){
                arg0->f4=(varg0->f4&~0x2000)|0x4000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
                fn_80203208(arg0, (T80203208_arg1 *)(&arg0->f16C));
                { s32 textId,enabled; enabled=1; textId=0x14; MrsResSlot_Command2((arg0->f98->f38)->f24,2,&textId,&enabled); }
{ s32 textId,enabled; enabled=1; textId=0x19; MrsResSlot_Command2((arg0->f98->f38)->f28,2,&textId,&enabled); }
{ s32 textId,enabled; enabled=1; textId=0xf; MrsResSlot_Command2((arg0->f98->f38)->f1C,2,&textId,&enabled); }
{ s32 textId,enabled; enabled=1; textId=0x10; MrsResSlot_Command2((arg0->f98->f38)->f20,2,&textId,&enabled); }

            }
        }else if(Menu_Repeat((S_Menu_Repeat_80202280 *)arg0, (unsigned long long)0x20000000) && (arg0->f1138!=arg0->f1154||0.0f!=arg0->f113C)){
            if(!(arg0->f4&0x2000)){
                arg0->f4=(varg0->f4&~0x4000)|0x2000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
                fn_80203208(arg0, (T80203208_arg1 *)(&arg0->f16C));
                { s32 textId,enabled; enabled=1; textId=0x14; MrsResSlot_Command2((arg0->f98->f38)->f24,2,&textId,&enabled); }
{ s32 textId,enabled; enabled=1; textId=0x19; MrsResSlot_Command2((arg0->f98->f38)->f28,2,&textId,&enabled); }
{ s32 textId,enabled; enabled=1; textId=0xe; MrsResSlot_Command2((arg0->f98->f38)->f1C,2,&textId,&enabled); }
{ s32 textId,enabled; enabled=1; textId=0x11; MrsResSlot_Command2((arg0->f98->f38)->f20,2,&textId,&enabled); }

            }
        }
        if(arg0->f4&0x4000){
            if(Menu_Repeat((S_Menu_Repeat_80202280 *)arg0, (unsigned long long)0x10000000)){
                delta=0.5f+arg0->f1134;
                if(delta>14.0f)delta=14.0f;
                if(delta<0.5f)delta=0.5f;
                arg0->f1134=delta;
            }else{
                delta=arg0->f1134-0.5f;
                if(delta>14.0f)delta=14.0f;
                if(delta<6.0f)delta=6.0f;
                arg0->f1134=delta;
            }
        }else if(arg0->f4&0x2000){
            if(Menu_Repeat((S_Menu_Repeat_80202280 *)arg0, (unsigned long long)0x20000000)){
                delta=arg0->f1134-0.5f;
                if(delta>-0.5f)delta=-0.5f;
                if(delta<-14.0f)delta=-14.0f;
                arg0->f1134=delta;
            }else{
                delta=0.5f+arg0->f1134;
                if(delta>-6.0f)delta=-6.0f;
                if(delta<-14.0f)delta=-14.0f;
                arg0->f1134=delta;
            }
        }
        if(0.0f==arg0->f1134 && Menu_Trigger((S_Menu_Repeat_80202280 *)arg0, (unsigned long long)0x1000000)){
            T_AdvLogWin_State3_item *item=arg0->f16C;
            if(item && item->f2==0 && item->f4>0)AdvLogWin_PlayVoice(arg0, item->f4);
        }
        if(0.0f==arg0->f1134)break;
        previous=arg0->f113C;
        arg0->f113C=arg0->f1134*(Menu_FrameDelta())+previous;
        crossed=0;
        delta=fn_80203464(arg0,5,6);
        next=fn_80203464(arg0,4,5);
        if(0.0f==arg0->f113C||previous*arg0->f113C<0.0f)crossed=1;
        else if(arg0->f113C<=-delta){
            arg0->f113C+=delta;fn_80203600(arg0, (long)1);crossed=1;
        }else if(arg0->f113C>=next){
            arg0->f113C-=next;fn_80203600(arg0, (long)-1);crossed=1;
        }
        if(crossed){
            if(arg0->f1138==arg0->f1150||arg0->f1138==arg0->f1154||
              (!Menu_Repeat((S_Menu_Repeat_80202280 *)arg0, (unsigned long long)0x10000000)&&!Menu_Repeat((S_Menu_Repeat_80202280 *)arg0, (unsigned long long)0x20000000)&&fn_802027D4(arg0, arg0->f1138))){
                arg0->f113C=arg0->f1134=0.0f;
            }
        }
        if(0.0f!=arg0->f1134)break;
        arg0->f4&=~0x6000;
        if(arg0->f1138!=arg0->f1150){
            { s32 textId,enabled; enabled=1; textId=0xe; MrsResSlot_Command2((arg0->f98->f38)->f1C,2,&textId,&enabled); }
{ s32 textId,enabled; enabled=0; textId=0x14; MrsResSlot_Command2((arg0->f98->f38)->f24,2,&textId,&enabled); }

        }else{{s32 mode=4;MrsResSlot_Command1((arg0->f98->f38)->f1C,3,&mode);}{ s32 textId,enabled; enabled=0; textId=0x13; MrsResSlot_Command2((arg0->f98->f38)->f24,2,&textId,&enabled); }
}
        if(arg0->f1138!=arg0->f1154){
            { s32 textId,enabled; enabled=1; textId=0x10; MrsResSlot_Command2((arg0->f98->f38)->f20,2,&textId,&enabled); }
{ s32 textId,enabled; enabled=0; textId=0x19; MrsResSlot_Command2((arg0->f98->f38)->f28,2,&textId,&enabled); }

        }else{{s32 mode=4;MrsResSlot_Command1((arg0->f98->f38)->f20,3,&mode);}{ s32 textId,enabled; enabled=0; textId=0x18; MrsResSlot_Command2((arg0->f98->f38)->f28,2,&textId,&enabled); }
}
        fn_802030EC(arg0, (T802030EC_arg1 *)(&arg0->f16C));
        break;
    case 15:
scroll:
        arg0->f58=15;
        delta=fn_80203464(arg0,5,arg0->f1174-arg0->f1138+5);
        arg0->f1178=-delta-arg0->f113C;
        fn_80203208(arg0, (T80203208_arg1 *)(&arg0->f16C));
        arg0->f1130=15.0f;
        SysRequestAdvSE(6,0,0);
        arg0->f58++;
        break;
    case 16:
        arg0->f1130-=Menu_FrameDelta();
        if(arg0->f1130<0.0f)arg0->f1130=0.0f;
        factor=0.300000012f;
        if(Menu_FrameDelta()>1.0f)factor=0.5f;
        delta=arg0->f1178*factor;
        arg0->f113C+=delta;
        arg0->f1178-=delta;
        while(arg0->f1138<arg0->f1154){
            delta=fn_80203464(arg0,5,6);
            if(!(arg0->f113C<=-delta))break;
            arg0->f113C+=delta;fn_80203600(arg0, (long)1);
        }
        while(arg0->f1138>arg0->f1150){
            delta=fn_80203464(arg0,4,5);
            if(!(arg0->f113C>=delta))break;
            arg0->f113C-=delta;fn_80203600(arg0, (long)-1);
        }
        if(arg0->f1130>0.0f)break;
        arg0->f58++;
    case 17:
        { s32 current,target; target=arg0->f1174; current=arg0->f1138; if(current!=target)fn_80203600(arg0, target-current); }
        if(arg0->f1138!=arg0->f1150){
            { s32 textId,enabled; enabled=0; textId=0xe; MrsResSlot_Command2((arg0->f98->f38)->f1C,2,&textId,&enabled); }
{ s32 textId,enabled; enabled=0; textId=0x14; MrsResSlot_Command2((arg0->f98->f38)->f24,2,&textId,&enabled); }

        }else{{s32 mode=4;MrsResSlot_Command1((arg0->f98->f38)->f1C,3,&mode);}{ s32 textId,enabled; enabled=0; textId=0x13; MrsResSlot_Command2((arg0->f98->f38)->f24,2,&textId,&enabled); }
}
        if(arg0->f1138!=arg0->f1154){
            { s32 textId,enabled; enabled=0; textId=0x10; MrsResSlot_Command2((arg0->f98->f38)->f20,2,&textId,&enabled); }
{ s32 textId,enabled; enabled=0; textId=0x19; MrsResSlot_Command2((arg0->f98->f38)->f28,2,&textId,&enabled); }

        }else{{s32 mode=4;MrsResSlot_Command1((arg0->f98->f38)->f20,3,&mode);}{ s32 textId,enabled; enabled=0; textId=0x18; MrsResSlot_Command2((arg0->f98->f38)->f28,2,&textId,&enabled); }
}
        fn_802030EC(arg0, (T802030EC_arg1 *)(&arg0->f16C));
        arg0->f113C=0.0f;
        goto ready;
    case 20:
confirm:
        arg0->f58=20;
        arg0->f4&=~0x200;
        { s32 textId,enabled; enabled=0; textId=0xd; MrsResSlot_Command2((arg0->f98->f38)->f18,2,&textId,&enabled); }
{ s32 textId,enabled; enabled=0; textId=0x16; MrsResSlot_Command2((arg0->f98->f38)->f24,2,&textId,&enabled); }
{ s32 textId,enabled; enabled=0; textId=0x1b; MrsResSlot_Command2((arg0->f98->f38)->f28,2,&textId,&enabled); }

        fn_80203208(arg0, (T80203208_arg1 *)(&arg0->f16C));
        SysRequestAdvSE(5,0,0);
        arg0->f1130=15.0f;
        arg0->f58++;
        break;
    case 21:
        arg0->f1130-=Menu_FrameDelta();
        if(arg0->f1130<0.0f) arg0->f1130=0.0f;
        alpha=__cvt_fp2unsigned(255.0f*(arg0->f1130/15.0f));
        p=(T80203324_p *)MrsResSlot_GetParts((arg0->f98->f38)->f0);
        p->f74&=0xffffff;
        p->f74|=alpha<<24;
        p->f78=(p->f78&0xffffff)|(alpha<<24);
        p->f7C=(p->f7C&0xffffff)|(alpha<<24);
        p->f80=(p->f80&0xffffff)|(alpha<<24);
        if(arg0->f1130>0.0f)break;
        arg0->f58++;
    case 22:
        { s32 textId,enabled; enabled=0; textId=1; MrsResSlot_Command2((arg0->f98->f38)->f4,2,&textId,&enabled); }

        arg0->f4&=~0x1000;
        arg0->f1130=15.0f;
        arg0->f58++;
        break;

    case 23:
        arg0->f1130-=Menu_FrameDelta();
        if(arg0->f1130>0.0f)break;
    case 30:
        arg0->f58=22;
        for(i=0;i<11;i++){
            GnuTextBuf_Clear(arg0->f370+i*0xa0);
            GnuTextBuf_Clear((u8*)arg0+0xa50+i*0xa0);
        }
        arg0->f4&=~0x8000;
        {s32 result=0;MrsUnit_SetResult(arg0,&result);}
        break;
    }
}
/* word array, not three members: C++ copies a multi-member struct member by member (different code) */
struct Head {
    s32 w[3];
};
struct Cmd {
    struct Head head;
    s32 d;
};
void *AdvLogWin_vtbl[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)AdvLogWin_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)AdvLogWin_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)AdvLogWin_SaveHsl, (void *)MrsUnit_PrintStatus };
void *lbl_8040A4B8[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvLogWin_StateLoad };
void *lbl_8040A4C4[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvLogWin_State1 };
void *lbl_8040A4D0[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvLogWin_State2 };
void *lbl_8040A4DC[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)AdvLogWin_State3 };

void AdvLogWin_TagMessage(s32 arg0) {
    M2C_UNK MrsMesLog_AddEntry(s32, void *);
    s32 MrsMesLog_AddString(s32, s32);
    s32 MrsGetUnit(s32);
    extern const struct Cmd lbl_803C91F0;
    struct Cmd cmd;
    s32 obj;

    obj = MrsGetUnit(0x114);
    cmd.d = MrsMesLog_AddString(obj, arg0);
    cmd.head = lbl_803C91F0.head;
    MrsMesLog_AddEntry(obj, &cmd);
}

void AdvLogMessage(s16 arg0, s32 arg1, s32 arg2) {
    M2C_UNK MrsMesLog_AddEntry(s32, void *);
    s32 MrsMesLog_AddString(s32, s32);
    s32 MrsGetUnit(s32);
    struct Cmd2 {
        s32 a;
        s32 b;
        s32 c;
        s32 d;
    } cmd;
    s32 obj;

    obj = MrsGetUnit(0x114);
    cmd.d = MrsMesLog_AddString(obj, arg1);
    cmd.a = 0;
    cmd.c = 0;
    *(s16 *)&cmd.a = arg0;
    cmd.b = arg2;
    MrsMesLog_AddEntry(obj, &cmd);
}

/* ---- the file's static initialiser (was auto/text_802055AC.c) ---- */

/* word array, not three members: C++ copies a multi-member struct member by member (different code) */
typedef struct Vec3u32 {
    u32 w[3];
} Vec3u32;

typedef struct Unk802055ACEntry {
    u8 pad0[0x8];
    Vec3u32 v;
} Unk802055ACEntry;

typedef struct Unk802055ACTable {
    Unk802055ACEntry entries[14];
    u8 pad118[0xC];
} Unk802055ACTable;

extern const Vec3u32 lbl_803C9750;

static inline u32 swap32(u32 v) {
    return __lwbrx(&v, 0);
}

void AdvLogWin_SInit(void) {
    *(u32 *)(&AdvLogWin_PartTable[53]) = swap32(0x41444B41);
    *(u32 *)(&AdvLogWin_PartTable[60]) = swap32(0x41444B42);
    (*(Unk802055ACTable *)AdvLogWin_CommandTable).entries[0].v = (*(Vec3u32 *)lbl_8040A4B8);
    (*(Unk802055ACTable *)AdvLogWin_CommandTable).entries[1].v = (*(Vec3u32 *)lbl_8040A4C4);
    (*(Unk802055ACTable *)AdvLogWin_CommandTable).entries[2].v = (*(Vec3u32 *)lbl_8040A4D0);
    (*(Unk802055ACTable *)AdvLogWin_CommandTable).entries[3].v = (*(Vec3u32 *)lbl_8040A4DC);
    (*(Unk802055ACTable *)AdvLogWin_CommandTable).entries[4].v = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3188)(void) = (void (*)(void))AdvLogWin_SInit;
#pragma force_active reset

extern const struct Cmd lbl_803C91F0 = { { { 1, 0, 0 } }, 0 };
extern const struct Pool_lbl_803C9200 lbl_803C9200 = {
    "Meslog Replace Full",
    "\203G\203\211\201[\201I\203e\203L\203X\203g\226\242\213L\211\257\201B",
    "\201\232\201@",
    "\201@\201\232",
    "Can't Calcurate Distance",
    "def+ADV/MESSAGE",
    "ADV_LOGWIN.BFX",
    "Fail Load File",
    "Chunk Error",
    "\0\0\0\0\0"
};

} /* extern "C" */
