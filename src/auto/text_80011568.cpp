/* Functions from 0x80011568 to 0x800116B4, a part of text_80010CC0.c cut where an original source file begins (its data is first in its sections). */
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

void fn_80010CC0(u32 arg0);

M2C_UNK * fn_80010D10(void);

s32 fn_80010D1C(s32 arg0);

s32 fn_80010E2C(s32 arg0, s32 arg1);

void fn_80010E90(s32 arg0, s32 arg1);

s32 fn_80010EB0(void);

void * fn_80010EB8(S80010EB8 *arg0);

M2C_UNK fn_80010EF4(s32 arg0, s32 arg1);

M2C_UNK fn_80010F94(s32 arg0, s32 arg1);

M2C_UNK fn_80010F94(s32 arg0, s32 arg1);

void fn_80010FF0(s32 arg0, s32 arg1, s32 arg2);

void fn_80011094(s32 arg0);

void fn_80011194(S80011194 *arg0);

s32 fn_80011318(s32 arg0);

#pragma push

s32 fn_80011568(s32 arg0) {
 extern s32 lbl_8056FCC0;
 s32 fn_8037D1B4(s32, s32, s32, s32);
 s32 temp;
 Obj80439648 *obj;
 if (!lbl_8056FCC0) {
 obj = (Obj80439648 *)(fn_8000D760(0x24));
 if (obj) { temp=fn_8000F60C(2); obj=(Obj80439648 *)(fn_8037D1B4((s32)obj,fn_8000F660(2),temp,0x40)); }
 lbl_8056FCC0=(s32)obj;
 if(obj) {
 if(arg0) { u8 *p; obj->f18=3; p=(u8*)lbl_8056FCC0; p[0x20]=0xEA; p[0x21]=0; }
 else obj->f18=0;
 return 1;
 }
 }
 return 0;
}

#pragma push
void fn_80011634(void) {
 extern s32 lbl_8056FCC0;
 if(lbl_8056FCC0) { delete (DelObj10 *)lbl_8056FCC0; lbl_8056FCC0=0; }
}
#pragma pop

s32 fn_8001167C(s32 arg0, s32 arg1) {
    s32 fn_8037D2CC(s32, s32, s32);
    extern s32 lbl_8056FCC0;

    if (arg1 == 0) {
        arg1 = 0;
    }
    return fn_8037D2CC(lbl_8056FCC0, arg0, arg1);
}

void fn_8001169C(s32 arg0) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    extern s32 lbl_8056FCC0;

    fn_8037D388(lbl_8056FCC0, arg0, 0);
}

s32 fn_800116AC(void) {
    extern s32 lbl_8056FCC0;
    return lbl_8056FCC0;
}

s32 fn_800116B4(s32 arg0);

#pragma push

#pragma pop

s32 fn_8037D2CC(s32, s32, s32);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .sbss of this file */
s32 lbl_8056FCC0 = 0;

} /* extern "C" */
