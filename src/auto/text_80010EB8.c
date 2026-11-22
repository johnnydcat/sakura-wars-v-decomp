/* Functions from 0x80010EB8 to 0x80011318, a part of text_80010CC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803B34A0.h"
#include "cls/Obj80406178.h"
#include "cls/Obj80439648.h"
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

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};

extern "C" void fn_80013358(s32, s32);

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" M2C_UNK fn_8037D388(s32, s32, s32);
extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset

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

#pragma cplusplus on
extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

#pragma cplusplus reset

s32 fn_8000F60C(u32 arg0);

s32 fn_8000F660(u32 arg0);

void fn_80010CC0(u32 arg0);

M2C_UNK * fn_80010D10(void);

s32 fn_80010D1C(s32 arg0);
#pragma cplusplus on
extern "C" s32 lbl_8056FCA8;
extern "C" void fn_80010DE8(void);
#pragma cplusplus reset

s32 fn_80010E2C(s32 arg0, s32 arg1);

void fn_80010E90(s32 arg0, s32 arg1);

s32 fn_80010EB0(void);

#pragma cplusplus off
void * fn_80010EB8(S80010EB8 *arg0);
#pragma cplusplus reset
void *fn_80010EB8(S80010EB8 *arg0) {
    s32 fn_80011560(void);

    arg0->f0 = 0;
    arg0->f4 = fn_80011560();
    return arg0;
}

#pragma cplusplus off
M2C_UNK fn_80010EF4(s32 arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_80010EF4(s32 arg0, s32 arg1) {
    s32 fn_8000D810(void *);
    M2C_UNK fn_80010F94(s32, s32);
    M2C_UNK fn_8037D388(s32, s32, s32);
    void *p;
    void *next;

    if (arg0 != 0) {
        if (((S80010EB8 *)arg0)->f4 != 0) {
            p = ((void*)((S80010EB8 *)arg0)->f0);
            while (p != NULL) {
                next = M2C_FIELD(p, void **, 0xC);
                fn_80010F94(arg0, M2C_FIELD(p, s32 *, 8));
                fn_8037D388(((S80010EB8 *)arg0)->f4, (s32) p, 0);
                p = next;
            }
        }
        if (arg1 > 0) {
            fn_8000D810((void *) arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_80010F94(s32 arg0, s32 arg1);

#pragma cplusplus off
M2C_UNK fn_80010F94(s32 arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_80010F94(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    s32 next;

    if (((S80010EB8 *)arg0)->f4 != 0) {
        while (arg1 != 0) {
            next = M2C_FIELD(arg1, s32 *, 0x10);
            fn_8037D388(((S80010EB8 *)arg0)->f4, arg1, 0);
            arg1 = next;
        }
    }
}

#pragma cplusplus off
void fn_80010FF0(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_80010FF0(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_8037D2CC(s32, s32, s32);
    s32 node;
    s32 e;
    s32 next;

    if (((S80010EB8 *)arg0)->f4 != 0) {
        node = ((S80010EB8 *)arg0)->f0;
        e = fn_8037D2CC(((S80010EB8 *)arg0)->f4, 0x10, 0);
        M2C_FIELD(e, s32 *, 0) = arg1;
        M2C_FIELD(e, s32 *, 4) = arg2;
        M2C_FIELD(e, s32 *, 8) = 0;
        M2C_FIELD(e, s32 *, 0xC) = 0;
        if (node == 0) {
            ((S80010EB8 *)arg0)->f0 = e;
        } else {
            for (; (next = M2C_FIELD(node, s32 *, 0xC)) != 0; node = next) {
            }
            M2C_FIELD(node, s32 *, 0xC) = e;
        }
    }
}

#pragma cplusplus off
void fn_80011094(s32 arg0);
#pragma cplusplus reset
void fn_80011094(s32 arg0) {
s32 fn_8037D184(s32,s32);
s32 fn_8037D194(s32,s32);
s32 fn_8037D1A4(s32,s32);
s32 fn_8037D4B4(s32,s32);
s32 fn_8037D2CC(s32,s32,s32);
s32 node, tail, e, item;
if (((S80010EB8 *)arg0)->f4) {
for(node=((S80010EB8 *)arg0)->f0;node;node=M2C_FIELD(node,s32 *,12)) {
fn_80010F94(arg0,M2C_FIELD(node,s32 *,8));
M2C_FIELD(node,s32 *,8)=0;
}
for(node=((S80010EB8 *)arg0)->f0;node;node=M2C_FIELD(node,s32 *,12)) {
tail=M2C_FIELD(node,s32 *,8);
for(item=fn_8037D4B4(M2C_FIELD(node,s32 *,0),0);item;item=fn_8037D1A4(item,0)) {
e=fn_8037D2CC(((S80010EB8 *)arg0)->f4,20,0);
M2C_FIELD(e,s32 *,0)=item;
M2C_FIELD(e,s32 *,4)=fn_8037D184(item,0);
M2C_FIELD(e,s32 *,8)=fn_8037D194(item,0);
M2C_FIELD(e,s32 *,12)=0;
M2C_FIELD(e,s32 *,16)=0;
if(!tail) {M2C_FIELD(node,s32 *,8)=e;tail=e;}
else {M2C_FIELD(tail,s32 *,16)=e;tail=e;}
}
}
}
}

#pragma cplusplus off
void fn_80011194(S80011194 *arg0);
#pragma cplusplus reset
void fn_80011194(S80011194 *arg0) {
s32 fn_8037D184(s32,s32);
s32 fn_8037D194(s32,s32);
s32 fn_8037D1A4(s32,s32);
s32 fn_8037D4B4(s32,s32);
extern const char lbl_803B40A8[];
u32 size;
void *entry;
void *check;
void *node;
s32 item;
s32 found;
s32 changed;
if(arg0->f4!=0) {
for(node=arg0->f0;node;node=M2C_FIELD(node,void**,0xC)) {
fn_8000ECA8(lbl_803B40A8,M2C_FIELD(node,u32*,4));
changed=0;
for(item=fn_8037D4B4(M2C_FIELD(node,s32*,0),0);item;item=fn_8037D1A4(item,0)) {
entry=M2C_FIELD(node,void**,8);
found=0;
while(entry) {
if(M2C_FIELD(entry,u32*,0)==(u32)item && M2C_FIELD(entry,u32*,4)==(u32)fn_8037D184(item,0) && M2C_FIELD(entry,u32*,8)==(u32)fn_8037D194(item,0)) {
found=1;M2C_FIELD(entry,s32*,0xC)=1;break;
}
entry=M2C_FIELD(entry,void**,0x10);
}
if(!found) {
changed=1;
size=fn_8037D184(item,0);
fn_8000ECA8(lbl_803B40A8+0x14,fn_8037D194(item,0),item,size);
}
}
for(check=M2C_FIELD(node,void**,8);check;check=M2C_FIELD(check,void**,0x10)) {
if(M2C_FIELD(check,s32*,0xC)==0) {
changed=1;
fn_8000ECA8(lbl_803B40A8+0x45,M2C_FIELD(check,u32*,8),M2C_FIELD(check,s32*,0),M2C_FIELD(check,u32*,4));
}
M2C_FIELD(check,s32*,0xC)=0;
}
if(!changed)fn_8000ECA8(lbl_803B40A8+0x76);
}
}
}

s32 fn_80011318(s32 arg0);

#pragma push
#pragma cplusplus on
extern "C" void fn_800113E4(void);
#pragma pop

s32 fn_8001142C(void);

s32 fn_80011434(s32 arg0);

#pragma push
#pragma cplusplus on
extern "C" void fn_80011518(void);
#pragma pop
s32 fn_80011560(void);

s32 fn_80011560(void);

s32 fn_80011568(s32 arg0);

#pragma push
#pragma cplusplus on
extern "C" void fn_80011634(void);
#pragma pop

s32 fn_8001167C(s32 arg0, s32 arg1);

void fn_8001169C(s32 arg0);

s32 fn_800116AC(void);

s32 fn_800116B4(s32 arg0);

#pragma push
#pragma cplusplus on
extern "C" void fn_80011780(void);
#pragma pop

s32 fn_800117C8(void);

void fn_800117D0(s32 arg0, s32 arg1);

s32 fn_800119AC(void);

s32 fn_800119B4(void);

void fn_800119BC(void);

void fn_80011A04(void);

void fn_80011A1C(void);

void fn_80011A1C(void);

void fn_80011A64(void);

void fn_80011A64(void);

void fn_80011AA4(void);

void fn_80011AA4(void);

void fn_80011AE0(void);

void fn_80011AE0(void);

void fn_80011B1C(void);

void fn_80011B1C(void);
M2C_UNK fn_80011B58();

void fn_80011BC4(s32 arg0);

void fn_80011C08(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80011C24(void);

void fn_80011C3C(s32 arg0);

void fn_80011C48(void);

void fn_80011C4C(void);

void fn_80011C54(s32 arg0);

void fn_80011C60(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80011C84(s32 arg0, s32 arg1, s32 arg2);

void fn_80011CA0(s32 arg0);

void fn_80011CAC(s32 arg0, s32 arg1);

void fn_80011CD0(s32 arg0);

void fn_80011CDC(s32 arg0);

void fn_80011CE8(s32 arg0, f32 farg0);

s32 fn_80011CF4(s32 arg0);

s32 fn_80011D28(s32 arg0, s32 arg1);

void fn_80011D50(s32 arg0, s32 arg1, s32 arg2);

void fn_80011D6C(s32 arg0);

void fn_80011D78(void);

void fn_80011D80(void);

void fn_80011D88(s32 arg0);

void fn_80011D94(void);

void fn_80011D9C(void);

void fn_80011DA4(void);

void fn_80011DAC(s32 arg0);

void fn_80011DB8(void);

void fn_80011DC0(s32 arg0, f32 farg0);

s32 fn_80011DCC(s32 arg0, s32 arg1);

s32 fn_80012208(void *arg0, s32 arg1);

M2C_UNK fn_80012CC4(s32 arg0, s32 arg1);

M2C_UNK fn_80012EFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_80012F2C(void *arg0, s32 arg1);

s32 fn_80012F34(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);

s32 fn_800131D8(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);

void fn_80013384(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
extern "C" M2C_UNK fn_800133BC(s32 arg0, s32 arg1);

extern "C" M2C_UNK fn_8001340C(s32 arg0, s32 arg1);

M2C_UNK fn_8001345C(s32 arg0, s32 arg1, f32 farg0);

f32 fn_80013480(s32 arg0, s32 arg1);

M2C_UNK fn_800136A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

M2C_UNK fn_80013708(s32 arg0, s32 arg1);

M2C_UNK fn_800137A0(s32 arg0);

void fn_8001382C(s32 arg0, s32 arg1);

M2C_UNK fn_80013848(s32 arg0);

M2C_UNK fn_80013854(s32 arg0);

s32 fn_80013860(s32 arg0);

s32 fn_800138DC(s32 arg0);

void fn_800138F0(s32 arg0, s32 arg1);

s32 fn_80013970(void *arg0);

void fn_80013978(void *arg0, s32 arg1, f32 farg0);

extern "C" void fn_80014458(const void *arg0);

s32 fn_80015970(s32 a,s32 b);

void fn_80015A54(void);

extern "C" s32 fn_80015A9C(void);

void fn_80015CE4(void);

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

extern "C" s32 fn_80015D0C(void);

s32 fn_800160B0(void);

void fn_800160B8(s32 arg0);

void fn_800160D0(s32 arg0);

s32 fn_80017BB0(void);

s32 fn_80016F4C(void);

extern s32 lbl_8043B210[24];

extern "C" s32 fn_80016F70(void *arg0);

s32 fn_80017038(void *arg0);

s32 fn_80017184(void);

void fn_800173D4(void);

s32 fn_80017464(void);

#pragma cplusplus off

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

void fn_80019338(void);

s32 fn_8001936C(void);
s32 fn_800193A4(void);

void fn_80019518(void);

void fn_80019F80(void);

s32 fn_80019FB4(void);

s32 fn_80019FEC(void);

s32 fn_8037D2CC(s32, s32, s32);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

extern u8 lbl_8043B320[40];

const char lbl_803B40A8[136] = 
    "[Gnk]%s Checking...\0"
    "[Gnk][Err](Leak)Code:0x%08X, Adr:0x%08X, Size:%d\0"
    "[Gnk][War]/Lost/Code:0x%08X, Adr:0x%08X, Size:%d\0"
    "[Gnk]...OK.\0\0\0\0\0\0";
