/* Functions from 0x80010CC0 to 0x80010EB8, a part of text_80010CC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803B34A0.h"
#include "cls/Obj80406178.h"
#include "cls/Obj80439648.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S80010EB8: first parameter of fn_80010EB8, fn_80010EF4, fn_80010F94, fn_80011094, fn_80010FF0 */
#define S80010EB8_MEMBERS \
    s32 f0; \
    s32 f4;
typedef struct S80010EB8 { S80010EB8_MEMBERS } S80010EB8;
/* S80011194: first parameter of fn_80011194 */
#define S80011194_MEMBERS \
    void *f0; \
    s32 f4;
typedef struct S80011194 { S80011194_MEMBERS } S80011194;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8043B210 T_lbl_8043B210;
#define T_lbl_8043B210_MEMBERS \
    u32 f0; \
    u8 p4[0x3C]; \
    f32 f40;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };

s32 fn_8000D760(s32);

extern s32 lbl_8056FDA0;

s32 fn_800160C8(void);

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};

M2C_UNK fn_8037D388(s32, s32, s32);

s32 fn_8000D5A4(void);

s32 fn_8000D5AC(void);

s32 fn_8000D5B4(void);

s32 fn_8000D5BC(void);

s32 fn_8000D5C4(void);

s32 fn_8000D5CC(void);

s32 fn_8000D5D4(void);

s32 fn_8000D5DC(void);

s32 fn_8000D5E4(void);

s32 fn_8000D5F4(void);

s32 fn_8000D5FC(void);

s32 fn_8000D604(void);

s32 fn_8000D60C(void);

s32 fn_8000D614(void);

char * fn_8000D61C(s32 arg0, s32 arg1);
void * fn_8000D6A8(void);

void * fn_8000D6B8(void);

s32 fn_8000D810(void *arg0);

M2C_UNK fn_8000ECA8(const void *arg0, ...);

M2C_UNK fn_8000ED4C(void *arg0, ...);

s32 fn_8000F60C(u32 arg0);

s32 fn_8000F660(u32 arg0);

void fn_80010CC0(u32 arg0) {
    extern M2C_UNK lbl_8043B210[24];
    M2C_UNK fn_803730B8(u32, void *);

    ((T_lbl_8043B210 *)lbl_8043B210)->f0 = arg0;
    ((T_lbl_8043B210 *)lbl_8043B210)->f40 = 60.0f / (f32) arg0;
    fn_803730B8(arg0, lbl_8043B210);
}

M2C_UNK *fn_80010D10(void) {
    extern M2C_UNK lbl_8043B210[24];

    return *(M2C_UNK **) lbl_8043B210;
}

s32 fn_80010D1C(s32 arg0) {
    s32 fn_80017BB0(void);
    void fn_80010DE8(void);
    s32 fn_8000F60C(u32);
    s32 fn_8000F660(u32);
    s32 fn_8037D1B4(s32, s32, s32, s32);
    extern u8 lbl_8043B320[];
    extern s32 lbl_8056FCA8;
    s32 temp;
    void *obj;
    u8 *bytes;
    if (lbl_8056FCA8 == 0) {
        fn_80017BB0();
        obj = lbl_8043B320;
        if (obj != NULL) {
            temp = fn_8000F60C(10);
            obj = (void *)fn_8037D1B4((s32)obj, fn_8000F660(10), temp, 0x40);
        }
        lbl_8056FCA8 = (s32)obj;
        if (obj != NULL) {
            if (arg0 != 0) {
                ((Obj80439648 *)obj)->f18 = 3;
                bytes = (u8 *)lbl_8056FCA8;
                bytes[0x20] = 0xEA;
                bytes[0x21] = 0;
            } else {
                ((Obj80439648 *)obj)->f18 = 0;
            }
            return 1;
        }
    }
    fn_80010DE8();
    return 0;
}
extern s32 lbl_8056FCA8;
void fn_80010DE8(void) {
    DelObj10 *p = (DelObj10 *) lbl_8056FCA8;

    if (p != NULL) {
        p->~DelObj10();
        lbl_8056FCA8 = 0;
    }
}

s32 fn_80010E2C(s32 arg0, s32 arg1) {
    s32 fn_8037D2CC(s32, s32, s32);
    M2C_UNK fn_8000ED4C(void *, ...);
    extern s32 lbl_8056FCA8;
    extern u8 lbl_803B4088[];
    s32 temp_r3;

    if (arg1 == 0) {
        arg1 = 0;
    }
    temp_r3 = fn_8037D2CC(lbl_8056FCA8, arg0, arg1);
    if (temp_r3 == 0) {
        fn_8000ED4C(lbl_803B4088);
    }
    return temp_r3;
}

void fn_80010E90(s32 arg0, s32 arg1) {
 M2C_UNK fn_8037D388(s32,s32,s32);
 extern s32 lbl_8056FCA8;
 if(arg1==0) arg1=0;
 fn_8037D388(lbl_8056FCA8,arg0,arg1);
}

s32 fn_80010EB0(void) {
    extern s32 lbl_8056FCA8;
    return lbl_8056FCA8;
}

void * fn_80010EB8(S80010EB8 *arg0);

M2C_UNK fn_80010EF4(s32 arg0, s32 arg1);

M2C_UNK fn_80010F94(s32 arg0, s32 arg1);

M2C_UNK fn_80010F94(s32 arg0, s32 arg1);

void fn_80010FF0(s32 arg0, s32 arg1, s32 arg2);

void fn_80011094(s32 arg0);

void fn_80011194(S80011194 *arg0);

s32 fn_80011318(s32 arg0);

#pragma push

#pragma pop

#pragma push

#pragma pop

#pragma push

#pragma pop

#pragma push

#pragma pop

s32 fn_80017BB0(void);

extern s32 lbl_8043B210[24];

s32 fn_8037D2CC(s32, s32, s32);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

u8 lbl_8043B320[40] = {0};

__declspec(section ".rodata") u8 lbl_803B4088[26] = "[Gnk][Err]No Heap Memory.";

/* .sbss of this file */
s32 lbl_8056FCA8 = 0;

} /* extern "C" */
