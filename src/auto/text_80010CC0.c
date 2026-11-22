/* Functions from 0x80010CC0 to 0x80011DF4, a part of text_8000FAB4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803B34A0.h"
#include "cls/Obj80406178.h"
/* structs of this unit (struct conversion, hgen) */
/* S80010EB8: first parameter of fn_80010EB8 */
#define S80010EB8_MEMBERS \
    s32 f0; \
    s32 f4;
typedef struct S80010EB8 { S80010EB8_MEMBERS } S80010EB8;
/* S80010EF4: first parameter of fn_80010EF4, fn_80010F94, fn_80011094 */
#define S80010EF4_MEMBERS \
    s32 f0; \
    s32 f4;
typedef struct S80010EF4 { S80010EF4_MEMBERS } S80010EF4;
/* S80010FF0: first parameter of fn_80010FF0 */
#define S80010FF0_MEMBERS \
    s32 f0; \
    s32 f4;
typedef struct S80010FF0 { S80010FF0_MEMBERS } S80010FF0;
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

void fn_80010CC0(u32 arg0) {
    extern M2C_UNK lbl_8043B210[24];
    M2C_UNK fn_803730B8(u32, void *);

    M2C_FIELD(lbl_8043B210, u32 *, 0) = arg0;
    M2C_FIELD(lbl_8043B210, f32 *, 0x40) = 60.0f / (f32) arg0;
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
                M2C_FIELD(obj, s32 *, 0x18) = 3;
                bytes = (u8 *)lbl_8056FCA8;
                bytes[0x20] = 0xEA;
                bytes[0x21] = 0;
            } else {
                M2C_FIELD(obj, s32 *, 0x18) = 0;
            }
            return 1;
        }
    }
    fn_80010DE8();
    return 0;
}
#pragma cplusplus on
extern "C" s32 lbl_8056FCA8;
extern "C" void fn_80010DE8(void) {
    DelObj10 *p = (DelObj10 *) lbl_8056FCA8;

    if (p != NULL) {
        p->~DelObj10();
        lbl_8056FCA8 = 0;
    }
}
#pragma cplusplus reset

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

void *fn_80010EB8(S80010EB8 *arg0) {
    s32 fn_80011560(void);

    arg0->f0 = 0;
    arg0->f4 = fn_80011560();
    return arg0;
}

M2C_UNK fn_80010EF4(s32 arg0, s32 arg1) {
    s32 fn_8000D810(void *);
    M2C_UNK fn_80010F94(s32, s32);
    M2C_UNK fn_8037D388(s32, s32, s32);
    void *p;
    void *next;

    if (arg0 != 0) {
        if (((S80010EF4 *)arg0)->f4 != 0) {
            p = M2C_FIELD(arg0, void **, 0);
            while (p != NULL) {
                next = M2C_FIELD(p, void **, 0xC);
                fn_80010F94(arg0, M2C_FIELD(p, s32 *, 8));
                fn_8037D388(((S80010EF4 *)arg0)->f4, (s32) p, 0);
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

M2C_UNK fn_80010F94(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    s32 next;

    if (((S80010EF4 *)arg0)->f4 != 0) {
        while (arg1 != 0) {
            next = M2C_FIELD(arg1, s32 *, 0x10);
            fn_8037D388(((S80010EF4 *)arg0)->f4, arg1, 0);
            arg1 = next;
        }
    }
}

void fn_80010FF0(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_8037D2CC(s32, s32, s32);
    s32 node;
    s32 e;
    s32 next;

    if (((S80010FF0 *)arg0)->f4 != 0) {
        node = ((S80010FF0 *)arg0)->f0;
        e = fn_8037D2CC(((S80010FF0 *)arg0)->f4, 0x10, 0);
        M2C_FIELD(e, s32 *, 0) = arg1;
        M2C_FIELD(e, s32 *, 4) = arg2;
        M2C_FIELD(e, s32 *, 8) = 0;
        M2C_FIELD(e, s32 *, 0xC) = 0;
        if (node == 0) {
            ((S80010FF0 *)arg0)->f0 = e;
        } else {
            for (; (next = M2C_FIELD(node, s32 *, 0xC)) != 0; node = next) {
            }
            M2C_FIELD(node, s32 *, 0xC) = e;
        }
    }
}

void fn_80011094(s32 arg0) {
s32 fn_8037D184(s32,s32);
s32 fn_8037D194(s32,s32);
s32 fn_8037D1A4(s32,s32);
s32 fn_8037D4B4(s32,s32);
s32 fn_8037D2CC(s32,s32,s32);
s32 node, tail, e, item;
if (((S80010EF4 *)arg0)->f4) {
for(node=((S80010EF4 *)arg0)->f0;node;node=M2C_FIELD(node,s32 *,12)) {
fn_80010F94(arg0,M2C_FIELD(node,s32 *,8));
M2C_FIELD(node,s32 *,8)=0;
}
for(node=((S80010EF4 *)arg0)->f0;node;node=M2C_FIELD(node,s32 *,12)) {
tail=M2C_FIELD(node,s32 *,8);
for(item=fn_8037D4B4(M2C_FIELD(node,s32 *,0),0);item;item=fn_8037D1A4(item,0)) {
e=fn_8037D2CC(((S80010EF4 *)arg0)->f4,20,0);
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

s32 fn_80011318(s32 arg0) {
s32 fn_8037D1B4(s32,s32,s32,s32);
extern s32 lbl_8056FCB0;
s32 temp; s32 obj; void *p;
if (!lbl_8056FCB0) {
obj=fn_8000D760(0x24);
if(obj) {
temp=fn_8000F60C(8);
obj=fn_8037D1B4(obj,fn_8000F660(8),temp,0x10);
}
lbl_8056FCB0=obj;
if(obj) {
if(arg0) {
M2C_FIELD(obj,s32 *,0x18)=3;
p=(void *)lbl_8056FCB0;
M2C_FIELD(p,u8 *,0x20)=0xEA;
M2C_FIELD(p,u8 *,0x21)=0;
} else M2C_FIELD(obj,s32 *,0x18)=0;
return 1;
}
}
return 0;
}

#pragma push
#pragma cplusplus on
extern "C" void fn_800113E4(void) {
 extern s32 lbl_8056FCB0;
 if(lbl_8056FCB0) { delete (DelObj10 *)lbl_8056FCB0; lbl_8056FCB0=0; }
}
#pragma pop

s32 fn_8001142C(void) {
    extern s32 lbl_8056FCB0;
    return lbl_8056FCB0;
}

s32 fn_80011434(s32 arg0) {
    s32 fn_8000D760(s32);
    s32 fn_8037D1B4(s32, s32, s32, s32);
    extern s32 lbl_8056FCB8;
    s32 obj;

    if (fn_8000D5AC() != 0 && fn_8000D5BC() != 0) {
        if (lbl_8056FCB8 != 0) {
            goto fail;
        }
        obj = fn_8000D760(0x24);
        if (obj != 0) {
            obj = fn_8037D1B4(obj, fn_8000F660(0x11), fn_8000F60C(0x11), 0x20);
        }
        lbl_8056FCB8 = obj;
        if (obj == 0) {
            goto fail;
        }
        if (arg0 != 0) {
            u8 *p;
            M2C_FIELD(obj, s32 *, 0x18) = 3;
            p = (u8 *) lbl_8056FCB8;
            p[0x20] = 0xEA;
            p[0x21] = 0;
        } else {
            M2C_FIELD(obj, s32 *, 0x18) = 0;
        }
    }
    return 1;
fail:
    return 0;
}

#pragma push
#pragma cplusplus on
extern "C" void fn_80011518(void) {
 extern s32 lbl_8056FCB8;
 if(lbl_8056FCB8) { delete (DelObj10 *)lbl_8056FCB8; lbl_8056FCB8=0; }
}
#pragma pop
s32 fn_80011560(void);

s32 fn_80011560(void) {
    extern s32 lbl_8056FCB8;
    return lbl_8056FCB8;
}

s32 fn_80011568(s32 arg0) {
 extern s32 lbl_8056FCC0;
 s32 fn_8037D1B4(s32, s32, s32, s32);
 s32 temp;
 s32 obj;
 if (!lbl_8056FCC0) {
 obj = fn_8000D760(0x24);
 if (obj) { temp=fn_8000F60C(2); obj=fn_8037D1B4(obj,fn_8000F660(2),temp,0x40); }
 lbl_8056FCC0=obj;
 if(obj) {
 if(arg0) { u8 *p; M2C_FIELD(obj,s32*,0x18)=3; p=(u8*)lbl_8056FCC0; p[0x20]=0xEA; p[0x21]=0; }
 else M2C_FIELD(obj,s32*,0x18)=0;
 return 1;
 }
 }
 return 0;
}

#pragma push
#pragma cplusplus on
extern "C" void fn_80011634(void) {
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

s32 fn_800116B4(s32 arg0) {
    s32 fn_8000D760(s32);
    s32 fn_8037D1B4(s32, s32, s32, s32);
    extern s32 lbl_8056FCC8;
    s32 obj;

    if (lbl_8056FCC8 == 0) {
        obj = fn_8000D760(0x24);
        if (obj != 0) {
            obj = fn_8037D1B4(obj, fn_8000F660(9), fn_8000F60C(9), 0x10);
        }
        lbl_8056FCC8 = obj;
        if (obj != 0) {
            if (arg0 != 0) {
                u8 *p;
                M2C_FIELD(obj, s32 *, 0x18) = 3;
                p = (u8 *) lbl_8056FCC8;
                p[0x20] = 0xEA;
                p[0x21] = 0;
            } else {
                M2C_FIELD(obj, s32 *, 0x18) = 0;
            }
            return 1;
        }
    }
    return 0;
}

#pragma push
#pragma cplusplus on
extern "C" void fn_80011780(void) {
 extern s32 lbl_8056FCC8;
 if(lbl_8056FCC8) { delete (DelObj10 *)lbl_8056FCC8; lbl_8056FCC8=0; }
}
#pragma pop

s32 fn_800117C8(void) {
    extern s32 lbl_8056FCC8;
    return lbl_8056FCC8;
}

void fn_800117D0(s32 arg0, s32 arg1) {
    s32 fn_8000D5A4(void);
    s32 fn_8000D5AC(void);
    s32 fn_8000D5B4(void);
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
    char *fn_8000D61C(s32, s32);
    void *fn_8000D6A8(void);
    void *fn_8000D6B8(void);
    M2C_UNK fn_8000ECA8(const void *, ...);
    M2C_UNK fn_8000ED4C(void *, ...);
    void fn_80010DE8(void);
    void fn_80011A1C(void);
    void fn_80011A64(void);
    void fn_80011AA4(void);
    void fn_80011AE0(void);
    void fn_80011B1C(void);
    s32 fn_80015970(s32, s32);
    void fn_80015A54(void);
    s32 fn_80015A9C(void);
    void fn_80015CE4(void);
    s32 fn_80015D0C(void);
    s32 fn_800160B0(void);
    void fn_800160B8(s32);
    s32 fn_800160C8(void);
    void fn_800160D0(s32);
    s32 fn_80016F4C(void);
    s32 fn_80016F70(void *);
    s32 fn_80017038(void *);
    s32 fn_80017184(void);
    void fn_800173D4(void);
    s32 fn_80017464(void);
    void fn_80019338(void);
    s32 fn_8001936C(void);
    s32 fn_800193A4(void);
    void fn_80019F80(void);
    s32 fn_80019FB4(void);
    s32 fn_80019FEC(void);
    void fn_800E2234(void);
    void fn_800E2274(void);
    extern s32 lbl_8056FCD0;
    extern s32 lbl_8056FCD4;
    extern u8 lbl_803B4130[];

    lbl_8056FCD0 = arg0;
    lbl_8056FCD4 = arg1;
    {
    s32 sp8[21] = {0};
    sp8[0] = fn_8000D5A4();
    sp8[1] = fn_8000D5A4();
    sp8[2] = fn_8000D5DC();
    sp8[3] = fn_8000D5DC();
    sp8[4] = fn_8000D5DC();
    sp8[5] = fn_8000D5DC();
    sp8[6] = fn_8000D5AC();
    sp8[7] = fn_8000D5F4();
    sp8[8] = fn_8000D5FC();
    sp8[9] = fn_8000D5B4();
    sp8[11] = fn_8000D5E4();
    sp8[12] = fn_8000D5D4();
    sp8[13] = fn_8000D5C4();
    sp8[14] = fn_8000D5CC();
    sp8[15] = (s32) fn_8000D61C(0, 0);
    sp8[16] = fn_8000D604();
    sp8[17] = fn_8000D60C();
    sp8[18] = fn_8000D614();
    sp8[19] = (s32) fn_8000D6A8();
    sp8[20] = (s32) fn_8000D6B8();
    for (;;) {
        fn_80017038(sp8);
        fn_80011A1C();
        fn_80019338();
        fn_80019F80();
        fn_800E2234();
        if (fn_80015970(sp8[0], sp8[11]) != 0) {
            fn_8000ECA8(lbl_803B4130);
            do {
                if (fn_80016F4C() != 0) {
                    fn_80016F70(sp8);
                }
                if (fn_800193A4() == 0 && fn_80019FEC() == 0) {
                    fn_80015A54();
                    if (fn_80015A9C() == 0) {
                        fn_800173D4();
                    }
                }
                fn_8001936C();
                fn_80019FB4();
                fn_800E2274();
                fn_80015CE4();
                fn_80011A64();
                fn_80011AA4();
                fn_80011AE0();
                fn_80011B1C();
            } while (fn_80017464() == 0);
            fn_800160B8(fn_800160C8());
            fn_800160D0(1);
            fn_80015D0C();
            fn_80017184();
            if (fn_800160B0() != -2) {
                continue;
            }
            return;
        }
        fn_8000ED4C(lbl_803B4130 + 0x16);
        break;
    }
    }
    fn_80010DE8();
}

s32 fn_800119AC(void) {
    extern s32 lbl_8056FCD0;
    return lbl_8056FCD0;
}

s32 fn_800119B4(void) {
    extern s32 lbl_8056FCD4;
    return lbl_8056FCD4;
}

void fn_800119BC(void) {
    s32 fn_800193A4();
    void fn_80019518();
    M2C_UNK fn_8031B9B0();
    extern s32 lbl_8056FCD8;

    if (lbl_8056FCD8 == 0) {
        if (fn_800193A4() != 0) {
            fn_8031B9B0();
        } else {
            fn_80019518();
            lbl_8056FCD8 = 1;
        }
    }
}

void fn_80011A04(void) {
    extern s32 lbl_8056FCDC;
    if ((s32) lbl_8056FCDC == 0) {
        lbl_8056FCDC = 1;
    }
}

void fn_80011A1C(void);

void fn_80011A1C(void) {
    M2C_UNK fn_80355070(void (*)(void));
    M2C_UNK fn_80355160(void (*)(void));
    void fn_800119BC(void);
    void fn_80011A04(void);
    extern s32 lbl_8056FCD8;
    extern s32 lbl_8056FCDC;
    extern s32 lbl_8056FCE0;
    extern s32 lbl_8056FCE8;

    lbl_8056FCD8 = 0;
    lbl_8056FCDC = 0;
    lbl_8056FCE0 = 0;
    lbl_8056FCE8 = 0;
    fn_80355070(fn_800119BC);
    fn_80355160(fn_80011A04);
}

void fn_80011A64(void);

void fn_80011A64(void) {
    M2C_UNK fn_80011B58();
    M2C_UNK fn_80352120(s32);
    extern s32 lbl_8056FCD8;
    extern s32 lbl_8056FCE8;
    if (((s32) lbl_8056FCD8 != 0) && ((s32) lbl_8056FCE8 == 0)) {
        fn_80011B58();
        fn_80352120(0);
    }
}

void fn_80011AA4(void);

void fn_80011AA4(void) {
    M2C_UNK fn_80352000();
    M2C_UNK fn_80011B58();
    extern s32 lbl_8056FCDC;
    extern s32 lbl_8056FCE8;
    if (((s32) lbl_8056FCDC != 0) && ((s32) lbl_8056FCE8 == 0)) {
        fn_80011B58();
        fn_80352000();
    }
}

void fn_80011AE0(void);

void fn_80011AE0(void) {
    M2C_UNK OSReturnToMenu();
    M2C_UNK fn_80011B58();
    extern s32 lbl_8056FCE0;
    extern s32 lbl_8056FCE8;
    if (((s32) lbl_8056FCE0 != 0) && ((s32) lbl_8056FCE8 == 0)) {
        fn_80011B58();
        OSReturnToMenu();
    }
}

void fn_80011B1C(void);

void fn_80011B1C(void) {
    M2C_UNK fn_80011B58();
    M2C_UNK fn_803524D0();
    extern s32 lbl_8056FCE4;
    extern s32 lbl_8056FCE8;
    if (((s32) lbl_8056FCE4 != 0) && ((s32) lbl_8056FCE8 == 0)) {
        fn_80011B58();
        fn_803524D0();
    }
}
M2C_UNK fn_80011B58() {
    void fn_80313320(void);
    void VISetBlack(s32);
    void VIFlush(void);
    void VIWaitForRetrace(void);
    s32 fn_802939F0(void);
    void fn_802946E0(void);
    void fn_802A7A50(void);
    void fn_8035A520(void);
    s32 var_r31;

    fn_80313320();
    VISetBlack(1);
    VIFlush();
    VIWaitForRetrace();
    fn_802939F0();
    fn_802946E0();
    fn_802A7A50();
    for (var_r31 = 0; var_r31 < 4; var_r31++) {
        fn_802C3350(var_r31, 0);
    }
    fn_802D3430(0);
    fn_8035A520();
}

void fn_80011BC4(s32 arg0) {
    void *fn_8001787C(s32);
    s32 fn_80012208(void *, s32);
    extern s32 lbl_8056FCF0;
    void *var_r3;

    var_r3 = fn_8001787C(0x7A0);
    if (var_r3 != NULL) {
        var_r3 = (void *) fn_80012208(var_r3, arg0);
    }
    lbl_8056FCF0 = (s32) var_r3;
}

void fn_80011C08(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80012EFC(s32, s32, s32, s32, s32);
    extern s32 lbl_8056FCF0;
    fn_80012EFC(lbl_8056FCF0, arg0, arg1, arg2, arg0);
}

s32 fn_80011C24(void) {
    extern s32 lbl_8056FCF0;
    return M2C_FIELD(lbl_8056FCF0, s32 *, 0x48) != 0;
}

void fn_80011C3C(s32 arg0) {
    M2C_UNK fn_80012CC4(s32, s32);
    extern s32 lbl_8056FCF0;
    fn_80012CC4(lbl_8056FCF0, arg0);
}

void fn_80011C48(void) {
    M2C_UNK fn_80344310();
    fn_80344310();
}

void fn_80011C4C(void) {
    void fn_80014458(s32);
    extern s32 lbl_8056FCF0;
    fn_80014458(lbl_8056FCF0);
}

void fn_80011C54(s32 arg0) {
    void fn_80012F2C(void *, s32);
    extern s32 lbl_8056FCF0;

    fn_80012F2C((void *) lbl_8056FCF0, arg0);
}

void fn_80011C60(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_80012F34(s32, s32, s32, s32, s32);
    extern s32 lbl_8056FCF0;
    fn_80012F34(lbl_8056FCF0, arg0, arg1, arg2, arg3);
}

void fn_80011C84(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800131D8(s32, s32, s32, s32, s32);
    extern s32 lbl_8056FCF0;
    fn_800131D8(lbl_8056FCF0, arg0, arg1, arg2, arg0);
}

void fn_80011CA0(s32 arg0) {
    void fn_80013358(s32, s32);
    extern s32 lbl_8056FCF0;
    fn_80013358(lbl_8056FCF0, arg0);
}

void fn_80011CAC(s32 arg0, s32 arg1) {
    void fn_80013384(void *, s32, s32);
    extern s32 lbl_8056FCF0;

    if (lbl_8056FCF0 != 0) {
        fn_80013384((void *) lbl_8056FCF0, arg0, arg1);
    }
}

void fn_80011CD0(s32 arg0) {
    M2C_UNK fn_800133BC(s32, s32);
    extern s32 lbl_8056FCF0;
    fn_800133BC(lbl_8056FCF0, arg0);
}

void fn_80011CDC(s32 arg0) {
    M2C_UNK fn_8001340C(s32, s32);
    extern s32 lbl_8056FCF0;
    fn_8001340C(lbl_8056FCF0, arg0);
}

void fn_80011CE8(s32 arg0, f32 farg0) {
    M2C_UNK fn_8001345C(s32, s32, f32);
    extern s32 lbl_8056FCF0;
    fn_8001345C(lbl_8056FCF0, arg0, farg0);
}

s32 fn_80011CF4(s32 arg0) {
    f32 fn_80013480(s32, s32);
    extern s32 lbl_8056FCF0;

    return fn_80013480(lbl_8056FCF0, arg0);
}

s32 fn_80011D28(s32 arg0, s32 arg1) {
    extern s32 lbl_8056FCF4;
    extern s32 lbl_8056FCF8;
    if ((arg0 != 0) && (arg1 != 0)) {
        lbl_8056FCF4 = arg0;
        lbl_8056FCF8 = arg1;
        return 1;
    }
    return 0;
}

void fn_80011D50(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800136A8(s32, s32, s32, s32, s32);
    extern s32 lbl_8056FCF0;
    fn_800136A8(lbl_8056FCF0, arg0, arg1, arg2, arg0);
}

void fn_80011D6C(s32 arg0) {
    M2C_UNK fn_80013708(s32, s32);
    extern s32 lbl_8056FCF0;
    fn_80013708(lbl_8056FCF0, arg0);
}

void fn_80011D78(void) {
    M2C_UNK fn_80013854(s32);
    extern s32 lbl_8056FCF0;
    fn_80013854(lbl_8056FCF0);
}

void fn_80011D80(void) {
    M2C_UNK fn_800137A0(s32);
    extern s32 lbl_8056FCF0;
    fn_800137A0(lbl_8056FCF0);
}

void fn_80011D88(s32 arg0) {
    void fn_8001382C(s32, s32);
    extern s32 lbl_8056FCF0;
    fn_8001382C(lbl_8056FCF0, arg0);
}

void fn_80011D94(void) {
    M2C_UNK fn_80013848(s32);
    extern s32 lbl_8056FCF0;
    fn_80013848(lbl_8056FCF0);
}

void fn_80011D9C(void) {
    M2C_UNK fn_80013860(s32);
    extern s32 lbl_8056FCF0;
    fn_80013860(lbl_8056FCF0);
}

void fn_80011DA4(void) {
    M2C_UNK fn_800138DC(s32);
    extern s32 lbl_8056FCF0;
    fn_800138DC(lbl_8056FCF0);
}

void fn_80011DAC(s32 arg0) {
    void fn_800138F0(s32, s32);
    extern s32 lbl_8056FCF0;
    fn_800138F0(lbl_8056FCF0, arg0);
}

void fn_80011DB8(void) {
    M2C_UNK fn_80013970(void *);
    extern s32 lbl_8056FCF0;

    fn_80013970((void *) lbl_8056FCF0);
}

void fn_80011DC0(s32 arg0, f32 farg0) {
    void fn_80013978(void *, s32, f32);
    extern s32 lbl_8056FCF0;
    fn_80013978((void *) lbl_8056FCF0, arg0, farg0);
}

s32 fn_80011DCC(s32 arg0, s32 arg1) {
    extern s32 lbl_8056FCFC;
    extern s32 lbl_8056FD00;
    if ((arg0 == 0) || (arg1 == 0)) {
        return 0;
    }
    lbl_8056FCFC = arg0;
    lbl_8056FD00 = arg1;
    return 1;
}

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

u8 lbl_8043B320[40] = {0};

__declspec(section ".rodata") u8 lbl_803B4088[26] = "[Gnk][Err]No Heap Memory.";
const char lbl_803B40A8[136] = 
    "[Gnk]%s Checking...\0"
    "[Gnk][Err](Leak)Code:0x%08X, Adr:0x%08X, Size:%d\0"
    "[Gnk][War]/Lost/Code:0x%08X, Adr:0x%08X, Size:%d\0"
    "[Gnk]...OK.\0\0\0\0\0\0";
__declspec(section ".rodata") u8 lbl_803B4130[56] = 
    "[Gnk]Main loop start.\0"
    "[Gnk][Err]Main loop can't run!!.\0";
