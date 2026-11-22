/* Functions from 0x800E57D4 to 0x800E5DE8, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
const char lbl_80572228[6] = "DUMMY";
extern const char lbl_80572238[];
extern const char lbl_80572240[];
extern const char lbl_80572248[];
extern const char lbl_80572250[];
extern const char lbl_80572258[];
extern const char lbl_80572260[];
extern const char lbl_80572268[];
extern const u32 lbl_803BAA60[];
extern const u32 lbl_803BAD1C[];
extern const u32 lbl_803BAEC0[];
extern const u32 lbl_803BB020[];
extern const u32 lbl_803BB164[];
extern const u32 lbl_803BB2A8[];
extern const u32 lbl_803BB3F8[];
extern const char lbl_803BB52C[];
extern const char lbl_803BB540[];
extern const char lbl_803BB554[];
extern const char lbl_803BB568[];
extern const char lbl_803BB578[];
extern const char lbl_803BB58C[];
extern const char lbl_803BB5A0[];
extern const void *const lbl_803BB5B8[];
extern const char lbl_803BB618[];
extern const u8 lbl_803BB628[];
extern M2C_UNK lbl_803F7328[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

#pragma cplusplus on

struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset

void fn_8037D0E8();

#pragma cplusplus on
struct VNodeB6D98 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(s32,s32); virtual s32 v03(s32); virtual void v04(); virtual s32 v05(); virtual void v06(); };
extern "C" { static inline void NodeCallB6D98_v01(void *p) { ((VNodeB6D98 *)p)->v01(); } }
extern "C" { static inline void NodeCallB6D98_v02(void *p, s32 a) { ((VNodeB6D98 *)p)->v02(a,0); } }
extern "C" { static inline s32 NodeCallB6D98_v03(void *p) { return ((VNodeB6D98 *)p)->v03(0); } }
extern "C" { static inline void NodeCallB6D98_v04(void *p) { ((VNodeB6D98 *)p)->v04(); } }
extern "C" { static inline void NodeCallB6D98_v02Args(void *p, s32 a, s32 b) { ((VNodeB6D98 *)p)->v02(a,b); } }
extern "C" { static inline s32 NodeCallB6D98_v03Arg(void *p, s32 a) { return ((VNodeB6D98 *)p)->v03(a); } }
#pragma cplusplus reset

void fn_8000ECA8(const void *, ...);

typedef struct ItemTable803BB5B8 { s32 unk0; u8 *tbl; s32 count; } ItemTable803BB5B8;

M2C_UNK fn_8037D388(s32, s32, s32);

#pragma cplusplus on

struct StateObj34 {
    u8 pad[0x34];
    void (StateObj34::*state)();
    void StateA();
    void StateB();
    void StateC();
    void StateD();
    s32 unk40;
    f32 unk44;
    s32 unk48;
    s32 unk4C;
};

struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
};

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" void *fn_8001787C(s32);

extern "C" M2C_UNK fn_80017884(void *);

struct VMotion {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(s32 arg1, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg1);
};

extern "C" { static inline void MotionCall03(void *p, s32 a, s32 b) { ((VMotion *)p)->v03(a,b); } }
extern "C" { static inline void MotionCall06(void *p, s32 a) { ((VMotion *)p)->v06(a); } }
struct VSwitch {
    u8 pad[4];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02(s32 arg);
    virtual void v03();
    virtual void v04(s32 arg);
    virtual void v05(s32 arg);
};

extern "C" M2C_UNK fn_800179FC(s32, void *, ...);
extern "C" M2C_UNK fn_80093D04(void *, s32);

extern "C" s32 fn_8000B214(s32, s32);

#pragma cplusplus reset

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

#pragma cplusplus on
extern "C" {
extern const f32 lbl_80571F90,lbl_80571F94;
extern const char lbl_803B9B58[];
extern Triple lbl_803C9750;
void *fn_8000D760(s32);
void *fn_8001480C(void *,s32);
void *fn_8037A0D0(void *,const char *,s32,s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *,s32,s32,s32);
s32 fn_8037A468(void *);
s32 fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037D388(s32,s32,s32);
M2C_UNK fn_8000D810(void *);
M2C_UNK fn_800B071C(void *,void *);
void *fn_8001787C(s32);
void *fn_8000A7C0(void *,void *,s32,const char *,const char *,s32);
void fn_8000B440(void *,s32);
s32 fn_8000B214(s32,s32);
}
extern "C" static inline void SetStateDA7B8(void *obj, const Triple *state) {
 typedef void (StateObj34::*State)();
 ((StateObj34*)obj)->state=*(const State*)state;
 ((StateObj34*)obj)->unk4C=0;
}

typedef struct Sub20 {
    s32 unk0;
    void *unk4;
} Sub20;

void *fn_8000D760(s32);

extern "C" u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

#pragma cplusplus reset

u8 lbl_803EC7C0[];

extern u8 lbl_803B9758[];

s32 fn_800BF478(void *arg0, s32 arg1);

u8 lbl_803B9758[];
M2C_UNK fn_800BF484(void *arg0);

void * fn_800BFEDC(void *arg0, void *arg1, s32 arg2, s32 arg3);

void fn_800BFF78(void *arg0, f32 farg0);

s32 fn_800C124C(void *arg0, void *arg1);

s32 fn_800C136C(void);

#pragma cplusplus on

extern "C" const char lbl_803B9A80[];

extern "C" const f32 lbl_80571F98;
extern "C" const f32 lbl_80571F9C;

extern "C" const f32 lbl_80571FA4;

extern "C" void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);
extern "C" const char lbl_803B9C90[];
extern "C" Triple lbl_803ECB9C;

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

extern "C" void fn_8000B440(void *, s32);
extern "C" const char lbl_803B9F90[];
extern "C" Triple lbl_803ECFAC;

extern "C" void *fn_8001480C(void*,s32);

extern "C" u8 lbl_803ED120[];

#pragma cplusplus off

void * fn_800E3D24(void *arg0, void *arg1, const char *arg2, s32 arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11);

void *fn_800E57D4(void *arg0) {
    M2C_UNK fn_800EF33C();

    fn_800EF33C(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F7328;
    M2C_FIELD(arg0, s32 *, 0x598) = 0;
    M2C_FIELD(arg0, s32 *, 0x59C) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x5A0) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800E5824(void *arg0, s32 arg1) {

    VTask *obj;

    if (arg0 != NULL) {
        obj = M2C_FIELD(arg0, VTask **, 0x598);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803F7328;
        if (obj != NULL) {
            obj->v11();
            M2C_FIELD(arg0, void **, 0x598) = NULL;
        }
        obj = M2C_FIELD(arg0, VTask **, 0x59C);
        if (obj != NULL) {
            obj->v11();
            M2C_FIELD(arg0, void **, 0x59C) = NULL;
        }
        if (arg0 != NULL) {
            fn_80093D04(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void fn_800E58E0(void) {

}

void fn_800E58E4(void) {

}

void fn_800E58E8(void *arg0) {
    M2C_UNK fn_8000FD20(void);
    M2C_UNK fn_800C124C(void *, void *);
    M2C_UNK fn_800BF484(void *);
    void *fn_8001787C(s32);
    void *fn_800BFEDC(void *, void *, s32, s32);

    void *var_r31;
    void *temp_r30;

    temp_r30 = (void *) fn_800C136C();
    var_r31 = fn_8001787C(0x84);
    if (var_r31 != NULL) {
        var_r31 = fn_800BFEDC(var_r31, temp_r30, fn_8000FD20(), 0xFFFF);
    }
    fn_800BFF78(var_r31, 12.0f);
    fn_800BF478(var_r31, 1);
    fn_800BF484(var_r31);
    fn_800C124C(temp_r30, var_r31);
}

void fn_800E597C(void *arg0) {
    struct Item { s16 id; s16 unk2; s16 val; u8 pad[8]; };
    void fn_8009429C(void *, s32 *);
    M2C_UNK fn_800179FC(s32, void *, ...);
    void *fn_8001787C(s32);
    s32 fn_800785A0(s32);
    void *fn_800E3D24(void *, void *, const char *, s32, void *, s32, s32, s32, s32, s32, s32, s32);
    M2C_UNK fn_80094904(void *, s32, s32);
    void *fn_800E5DE8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
    M2C_UNK fn_80094348(void *, s32);

    extern const char *lbl_8056F4C8;
    const ItemTable803BB5B8 *e;
    s32 i;
    s32 a;
    s32 b;
    void *p;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case -1:
        M2C_FIELD(arg0, s32 *, 0x58) = -1;
        a = -1;
        fn_8009429C(arg0, &a);
        break;
    case 0:
        M2C_FIELD(arg0, s32 *, 0x5A0) = M2C_FIELD(arg0, s32 *, 0x38);
        if ((u32)(M2C_FIELD(arg0, s32 *, 0x5A0) - 1) > 6) {
            fn_800179FC((s32)arg0, (void *)lbl_803BB628);
        }
        e = &((const ItemTable803BB5B8 *)lbl_803BB5B8)[M2C_FIELD(arg0, s32 *, 0x5A0)];
        M2C_FIELD(arg0, s32 *, 0x94) = e->count;
        {
            struct Slot { s32 idx; s32 val; s32 state; s32 pad; };
            struct Obj { u8 pad[0x98]; struct Slot slots[1]; } *o = (struct Obj *)arg0;
            for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x94); i++) {
                if (fn_800785A0(((struct Item *)e->tbl)[i].id) != 0) {
                    o->slots[i].state = 0;
                    o->slots[i].idx = i;
                    o->slots[i].val = ((struct Item *)e->tbl)[i].val;
                } else {
                    o->slots[i].state = 2;
                    o->slots[i].idx = -1;
                    o->slots[i].val = -1;
                }
            }
        }
        p = fn_8001787C(0x224);
        if (p != NULL) {
            p = fn_800E3D24(p, arg0, lbl_8056F4C8, e->unk0, (u8 *)arg0 + 0x98, M2C_FIELD(arg0, s32 *, 0x94), 0, -1,
                            M2C_FIELD(arg0, s32 *, 0x94), 0, 0, 0);
        }
        M2C_FIELD(arg0, void **, 0x59C) = p;
        p = fn_8001787C(0xC0);
        if (p != NULL) {
            p = fn_800E5DE8(p, (s32)arg0, (s32)((u8 *)arg0 + 0x98), M2C_FIELD(arg0, s32 *, 0x94), (s32)e->tbl);
        }
        M2C_FIELD(arg0, void **, 0x598) = p;
        fn_80094904(arg0, M2C_FIELD(arg0, s32 *, 0x59C), 0x20001000);
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 1:
        fn_80094348(M2C_FIELD(arg0, void **, 0x598), 0x20001000);
        b = 0;
        fn_8009429C(arg0, &b);
        break;
    }
}

void fn_800E5B48(void *arg0) {
void fn_8009429C(void *,s32 *);
M2C_UNK fn_8009497C(void *,s32,s32,f32 *);
void fn_800E58E8(void *);
s32 a,b,c;
switch(M2C_FIELD(arg0,s32 *,0x58)) {
case 0: M2C_FIELD(arg0,s32 *,0x5A4)=0;
case 10:
again:
M2C_FIELD(arg0,s32 *,0x58)=10;
a=M2C_FIELD(arg0,s32 *,0x5A4);
fn_8009497C(arg0,M2C_FIELD(arg0,s32 *,0x59C),0x20001001,(f32 *)&a);
M2C_FIELD(arg0,s32 *,0x58)++;
break;
case 11:
M2C_FIELD(arg0,s32 *,0x5A4)=M2C_FIELD(M2C_FIELD(arg0,void **,0x59C),s32 *,0x80);
if(M2C_FIELD(arg0,s32 *,0x5A4)<0) goto done;
fn_800E58E8(arg0);
case 20:
M2C_FIELD(arg0,s32 *,0x58)=20;
b=M2C_FIELD(arg0,s32 *,0x5A4);
fn_8009497C(arg0,M2C_FIELD(arg0,s32 *,0x598),0x20001001,(f32 *)&b);
M2C_FIELD(arg0,s32 *,0x58)++;
break;
case 21:
M2C_FIELD(arg0,s32 *,0x5A4)=M2C_FIELD(M2C_FIELD(arg0,void **,0x598),s32 *,0x80);
fn_800E58E8(arg0);
goto again;
case 30:
done:
M2C_FIELD(arg0,s32 *,0x58)=30;
c=0;
fn_8009429C(arg0,&c);
break;
}
}

void fn_800E5C68(s32 arg0) {
    struct Item { s16 id; s16 unk2; s16 val; u8 pad[8]; };
    struct Str { u8 pad[8]; s32 ref; char text[1]; };
    void fn_8000ECA8(const void *, ...);
    s32 fn_800785A0(s32);
    void fn_8037D0E8(void *, s32);
    M2C_UNK fn_803AC8AC(void *, ...);

    extern char *const lbl_803F7308[];
    extern void *lbl_8056FC10;
    const ItemTable803BB5B8 *e;
    struct Str *str;
    s32 rows, i, j, k;

    e = &((const ItemTable803BB5B8 *)lbl_803BB5B8)[arg0];
    rows = (e->count + 8) / 9;
    fn_8000ECA8(lbl_803BB628 + 0x18, lbl_803F7308[arg0]);
    for (i = 0; i < rows; i++) {
        fn_8000ECA8(lbl_803BB628 + 0x31, i + 1);
        for (j = 0; j < 3; j++) {
            str = NULL;
            for (k = 0; k < 3; k++) {
                if (fn_800785A0(((struct Item *)e->tbl)[i * 9 + j * 3 + k].id) != 0) {
                    fn_803AC8AC(&str, lbl_803BB628 + 0x42, ((struct Item *)e->tbl)[i * 9 + j * 3 + k].id);
                } else {
                    fn_803AC8AC(&str, lbl_803BB628 + 0x49);
                }
            }
            fn_8000ECA8(lbl_803BB628 + 0x51, str ? (void *)str->text : lbl_8056FC10);
            {
                struct Str *p = str;
                if (p && --p->ref == 0) {
                    fn_8037D0E8(p, 0);
                }
            }
        }
    }
    fn_8000ECA8(lbl_803BB628 + 0x54);
}
void * fn_800E5DE8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_8009429C(void *,s32 *);

M2C_UNK fn_800EF33C(void *arg0, M2C_UNK arg1);

/* .data 803F7328-803F7370 */
void fn_800074F8();
void fn_8006B61C();
void fn_80093DC0();
void fn_80093E54();
void fn_803ABC64();
void fn_803ABC6C();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
/* .data 803F7308-803F7328 (moved from auto_data/data_803F7308.c) */
extern const char lbl_80572234[], lbl_80572238[], lbl_80572240[], lbl_80572248[], lbl_80572250[], lbl_80572258[], lbl_80572260[], lbl_80572268[];
__declspec(section ".data") char *const lbl_803F7308[8] = {
    (char *)lbl_80572234, (char *)lbl_80572238, (char *)lbl_80572240, (char *)lbl_80572248,
    (char *)lbl_80572250, (char *)lbl_80572258, (char *)lbl_80572260, (char *)lbl_80572268
};
M2C_UNK lbl_803F7328[18] = {
    0, 0, (M2C_UNK)&fn_800E5824, (M2C_UNK)&fn_80093E54,
    (M2C_UNK)&fn_803ABC64, (M2C_UNK)&fn_800E58E0, (M2C_UNK)&fn_803ABC6C, (M2C_UNK)&fn_800E58E4,
    (M2C_UNK)&fn_803ABC74, (M2C_UNK)&fn_803ABC78, (M2C_UNK)&fn_803ABC7C, (M2C_UNK)&fn_803ABC80,
    (M2C_UNK)&fn_803ABC88, (M2C_UNK)&fn_800074F8, (M2C_UNK)&fn_8006B61C, (M2C_UNK)&fn_80093DC0,
    (M2C_UNK)&fn_800E597C, (M2C_UNK)&fn_800E5B48
};

/* .rodata 803BAA60-803BB698 */

const u32 lbl_803BAA60[175] = {
    0x0BB90BB9, 0, 0, 0x00000BBA, 0x0BBA0001, 0, 0, 0x0BBB0BBB,
    0x00020000, 0, 0x00000BCC, 0x0BCC0003, 0, 0, 0x0BCE0BCE, 0x00040000,
    0, 0x00000BEB, 0x0BEB0005, 0, 0, 0x0BEE0BEE, 0x00060000, 0,
    0x00000BF3, 0x0BF30007, 0, 0, 0x0D010D01, 0x00080000, 0, 0x00000C01,
    0x0C010009, 0, 0, 0x0C090C09, 0x000A0000, 0, 0x00000C0A, 0x0C0A000B,
    0, 0, 0x0FC80C0B, 0x000C0000, 0, 0x00000C0C, 0x0C0C000D, 0,
    0, 0x0FCE0C27, 0x000E0000, 0, 0x00000FD0, 0x0C28000F, 0, 0,
    0x0C290C29, 0x00100000, 0, 0x00000C45, 0x0C450011, 0, 0, 0x0C440C44,
    0x00120000, 0, 0x00000C4D, 0x0C4D0013, 0, 0, 0x0C650C65, 0x00140000,
    0, 0x00000C68, 0x0C680015, 0, 0, 0x0C6B0C6B, 0x00160000, 0,
    0x00000C75, 0x0C750017, 0, 0, 0x101F1C16, 0x00180000, 0, 0x0000101F,
    0x1C180019, 0, 0, 0x0C7E1C1C, 0x001A0000, 0, 0x00000C7E, 0x1C1D001B,
    0, 0, 0x0C7E1C1E, 0x001C0000, 1, 0x00020C86, 0x0C86001D, 0,
    0, 0x0C870C87, 0x001E0000, 0, 0x00000CCF, 0x0CCF001F, 0, 0,
    0x0CD00CD0, 0x00200000, 0, 0x00000CD1, 0x0CD10021, 0, 0, 0x0CD20CD2,
    0x00220000, 0, 0x00000CD3, 0x0CD30023, 0, 0, 0x0CD40CD4, 0x00240000,
    0, 0x00000CD5, 0x0CD50025, 0, 0, 0x0CE30CE3, 0x00260000, 0,
    0x00000CE4, 0x0CE40027, 0, 0, 0x0D000D00, 0x00280000, 0, 0x00000CEA,
    0x0CEA0029, 0, 0, 0x0C020C02, 0x002A0000, 0, 0x00000CEC, 0x0CEC002B,
    0, 0, 0x0CC80CC8, 0x002C0000, 0, 0x00000CC4, 0x0CC4002D, 0,
    0, 0x0CC50CC5, 0x002E0000, 0, 0x00000CC7, 0x0CC7002F, 0, 0,
    0x0CAE0CAE, 0x00300000, 0, 0x00000CAF, 0x0CAF0031, 0, 0
};
const u32 lbl_803BAD1C[105] = {
    0x0BBD0BBD, 0, 0, 0x00000BBF, 0x0BBF0001, 0, 0, 0x0BC40BC4,
    0x00020000, 0, 0x00000C17, 0x0C170003, 0, 0, 0x0C1A0C1A, 0x00040000,
    0, 0x00000C1C, 0x0C1C0005, 0, 0, 0x0C1D0C1D, 0x00060000, 0,
    0x00000CEF, 0x0CEF0007, 0, 0, 0x0C200C20, 0x00080000, 0, 0x00000C21,
    0x0C210009, 0, 0x00020000, 0x0C220C22, 0x000A0000, 0, 0x00000C24, 0x0C24000B,
    0, 0, 0x0C251BC5, 0x000C0000, 0, 0x00000C26, 0x0C26000D, 0,
    0, 0x0C2C0C2C, 0x000E0000, 0, 0x00000FD3, 0x0C2D000F, 0, 0,
    0x0C2E0C2E, 0x00100000, 0x010E0000, 0x00000C58, 0x0C580011, 0, 0, 0x0CF50CF5,
    0x00120000, 0, 0x00000C5F, 0x0C5F0013, 0, 0, 0x0C800C80, 0x00140000,
    0, 0x00000C89, 0x1C290015, 0, 0, 0x0C8A0C8A, 0x00160000, 1,
    0x00000BC0, 0x0BC00017, 0, 0, 0x0CDF0CDF, 0x00180000, 0, 0x00000CE1,
    0x0CE10019, 0, 0, 0x0CB20CB2, 0x001A0000, 0, 0x00000CE9, 0x0CE9001B,
    0, 0, 0x0CB10CB1, 0x001C0000, 0, 0x00000CB0, 0x0CB0001D, 0,
    0
};
const u32 lbl_803BAEC0[88] = {
    0x0BBE0BBE, 0, 0, 0x00000BCF, 0x0BCF0001, 0, 0, 0x0BD30BD3,
    0x00020000, 0, 0x00000BD4, 0x0BD40003, 0, 0, 0x0BD81B78, 0x00040000,
    0, 0x00000BD9, 0x0BD90005, 0, 0, 0x0BDA0BDA, 0x00060000, 0,
    0x00000BE0, 0x0BE00007, 0, 0, 0x0BE10BE1, 0x00080000, 0, 0x00000BDE,
    0x0BDE0009, 0, 0, 0x0BDF0BDF, 0x000A0000, 0, 0x00000C2F, 0x0C2F000B,
    0, 0, 0x0C300C30, 0x000C0000, 0, 0x00000C31, 0x0C31000D, 0,
    0, 0x0C590C59, 0x000E0000, 0, 0x00000CF6, 0x0CF6000F, 0, 0,
    0x0C600C60, 0x00100000, 0, 0x00000C81, 0x0C810011, 0, 0, 0x0C8B1C2B,
    0x00120000, 0, 0x00000C8C, 0x0C8C0013, 0, 0x00010000, 0x0CDE0CDE, 0x00140000,
    0, 0x00000CB5, 0x0CB50015, 0, 0, 0x0CEB0CEB, 0x00160000, 0,
    0x00000CB6, 0x0CB60017, 0, 0, 0x0CB40CB4, 0x00180000, 0, 0
};
const u32 lbl_803BB020[81] = {
    0x0BE20BE2, 0, 0, 0x00000BE3, 0x0BE30001, 0, 0, 0x0BE50BE5,
    0x00020000, 0, 0x00000BE6, 0x0BE60003, 0, 0, 0x0BE70BE7, 0x00040000,
    0, 0x00000BE8, 0x0BE80005, 0, 0, 0x0BE90BE9, 0x00060000, 0,
    0x00000BEC, 0x0BEC0007, 0, 0x00010000, 0x0BED0BED, 0x00080000, 0, 0x00000BF2,
    0x0BF20009, 0, 0, 0x0C320C32, 0x000A0000, 0, 0x00000C33, 0x0C33000B,
    0, 0, 0x0C340C34, 0x000C0000, 0, 0x00000C5A, 0x0C5A000D, 0,
    0, 0x0CF70CF7, 0x000E0000, 0, 0x00000C61, 0x0C61000F, 0, 0,
    0x0C820C82, 0x00100000, 0, 0x00000C8D, 0x1C2D0011, 0, 0, 0x0C8E0C8E,
    0x00120000, 1, 0x00000CB7, 0x0CB70013, 0, 0, 0x0CE80CE8, 0x00140000,
    0, 0x00000CB8, 0x0CB80015, 0, 0, 0x0CB90CB9, 0x00160000, 0,
    0
};
const u32 lbl_803BB164[81] = {
    0x0BC20BC2, 0, 0, 0x00000BF4, 0x0BF40001, 0, 0, 0x0BF50BF5,
    0x00020000, 0, 0x00000CE5, 0x0CE50003, 0, 0, 0x0BF80BF8, 0x00040000,
    0, 0x00000BFA, 0x0BFA0005, 0, 0, 0x0BFB0BFB, 0x00060000, 0,
    0x00000C00, 0x0C000007, 0, 0, 0x0BFC0BFC, 0x00080000, 0, 0x00000BFE,
    0x0BFE0009, 0, 0, 0x0C350C35, 0x000A0000, 1, 0x00000C36, 0x0C36000B,
    0, 0, 0x0C370C37, 0x000C0000, 0, 0x00000C5B, 0x0C5B000D, 0,
    0, 0x0CF80CF8, 0x000E0000, 0, 0x00000C62, 0x0C62000F, 0, 0,
    0x0C830C83, 0x00100000, 0, 0x00000C8F, 0x1C2F0011, 0, 0, 0x0C900C90,
    0x00120000, 1, 0x00000CBB, 0x0CBB0013, 0, 0, 0x0C040C04, 0x00140000,
    0, 0x00000CBC, 0x0CBC0015, 0, 0, 0x0CBA0CBA, 0x00160000, 0,
    0
};
const u32 lbl_803BB2A8[84] = {
    0x0CFE0CFE, 0, 0, 0x00000BC3, 0x0BC30001, 0, 0, 0x0C060C06,
    0x00020000, 0, 0x00000C08, 0x0C080003, 0, 0, 0x0C0E0C0E, 0x00040000,
    0, 0x00000C11, 0x0C110005, 0, 0, 0x0C130C13, 0x00060000, 3,
    0x00000C14, 0x0C140007, 0, 0, 0x0C150C15, 0x00080000, 0, 0x00000C16,
    0x0C160009, 0, 0, 0x10120C18, 0x000A0000, 0, 0x00000C38, 0x0C38000B,
    0, 0, 0x0C390C39, 0x000C0000, 0, 0x00000C3A, 0x0C3A000D, 0,
    0, 0x0C5C0C5C, 0x000E0000, 0, 0x00000CF9, 0x0CF9000F, 0, 0,
    0x0C630C63, 0x00100000, 0, 0x00000C84, 0x0C840011, 0, 0, 0x0C911C31,
    0x00120000, 0, 0x00000C92, 0x0C920013, 0, 0x00010000, 0x0CBF0CBF, 0x00140000,
    0, 0x00000CE0, 0x0CE00015, 0, 0, 0x0CBD0CBD, 0x00160000, 0,
    0x00000CBE, 0x0CBE0017, 0, 0
};
const u32 lbl_803BB3F8[77] = {
    0x0BBC0BBC, 0, 0, 0x00000BC6, 0x0BC60001, 0, 0, 0x0BC70BC7,
    0x00020000, 0, 0x00000BC8, 0x0BC80003, 0, 0, 0x0BC91B6A, 0x00040000,
    0, 0x00000CED, 0x0CED0005, 0, 0, 0x0CEE0CEE, 0x00060000, 0,
    0x00000C3B, 0x0C3B0008, 0, 0, 0x0C3C0C3C, 0x00090000, 0, 0x00000C3D,
    0x0C3D000A, 0, 0, 0x0C5D0C5D, 0x000B0000, 0, 0x00000C64, 0x0C64000C,
    0, 0, 0x0C6D1C0D, 0x000D0000, 0, 0x00000C6E, 0x1C0E000E, 0,
    0, 0x0C850C85, 0x000F0000, 0, 0x00000C93, 0x1C330010, 0, 0,
    0x0C940C94, 0x00110000, 1, 0x00000CFF, 0x0CFF0012, 0, 0, 0x0CC00CC0,
    0x00130000, 0, 0x00000CC1, 0x0CC10014, 0, 0, 0x0C030C03, 0x00070000,
    0, 0x00000CC2, 0x0CC20015, 0, 0
};
const char lbl_803BB52C[17] = "LD_EBG_OTHER.BF1";
const char lbl_803BB540[18] = "LD_EBG_GEMINI.BF1";
const char lbl_803BB554[19] = "LD_EBG_SAGITTA.BF1";
const char lbl_803BB568[16] = "LD_EBG_RIKA.BF1";
const char lbl_803BB578[17] = "LD_EBG_DIANA.BF1";
const char lbl_803BB58C[18] = "LD_EBG_SUBARU.BF1";
const char lbl_803BB5A0[19] = "LD_EBG_RATCHET.BF1";
const void *const lbl_803BB5B8[24] = {
    &lbl_80572228, 0, 0, &lbl_803BB52C,
    &lbl_803BAA60, (void *)0x00000032, &lbl_803BB540, &lbl_803BAD1C,
    (void *)0x0000001E, &lbl_803BB554, &lbl_803BAEC0, (void *)0x00000019,
    &lbl_803BB568, &lbl_803BB020, (void *)0x00000017, &lbl_803BB578,
    &lbl_803BB164, (void *)0x00000017, &lbl_803BB58C, &lbl_803BB2A8,
    (void *)0x00000018, &lbl_803BB5A0, &lbl_803BB3F8, (void *)0x00000016
};
const char lbl_803BB618[16] = "def+LONGDAY/EBG";
const u8 lbl_803BB628[112] = 
    "Viewer ID out of range.\0"
    "\n=== EBG Viewer : %s ===\0"
    " === Page %d ===\0"
    "   %4d\0"
    "   ----\0"
    "%s\0"
    "=======================\n\0\0\0";

/* .sdata2 80572228-80572270 */
#pragma explicit_zero_data on
const char lbl_80572234[4] = "";
const char lbl_80572238[8] = "OTHER  ";
const char lbl_80572240[8] = "GEMINI ";
const char lbl_80572248[8] = "SAGITTA";
const char lbl_80572250[8] = "RIKA   ";
const char lbl_80572258[8] = "DIANA  ";
const char lbl_80572260[8] = "SUBARU ";
const char lbl_80572268[8] = "RATCHET";

__declspec(section ".sdata") const char *lbl_8056F4C8 = (const char *)&lbl_803BB618;
