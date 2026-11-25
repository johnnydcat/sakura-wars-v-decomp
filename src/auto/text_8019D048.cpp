/* Functions from 0x8019D048 to 0x8019E8AC, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GameState.h"
#include "cls/SlgUnit.h"
#include "cls/GnkTask.h"
#include "cls/S8019E6A8.h"
#include "cls/SlgMain.h"
#include "cls/SlgUnitSys.h"
#include "cls/S800951E0.h"
#include "cls/S803AF2B4.h"
#include "cpp/GnkTask.hpp"
#include "cpp/SlgUnit.hpp"
typedef struct StrPool_803C2878 { char s0[27]; char s1B[20]; char s2F[32]; char s4F[33]; char s70[34]; char s92[43]; char sBD[54]; char sF3[29]; } StrPool_803C2878;
typedef struct StrPool_803C2668 { char s0[38]; char s26[53]; char s5B[24]; char s73[42]; char s9D[49]; char sCE[37]; char sF3[14]; char s101[14]; char s10F[15]; char s11E[32]; char s13E[32]; char s15E[32]; char s17E[32]; char s19E[32]; char s1BE[32]; char s1DE[45]; u8 pad[5]; } StrPool_803C2668;

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct SlgMesWin {
    s32 f0;
    union { u32 f4; volatile s32 f4_1; };
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    void *f34;
    u8 p38[0x10];
    struct Obj804060F0_f48 *f48;
    s32 f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    struct T_fn_8019E22C_entry *f5C;
    s32 f60;
    s32 f64;
    s32 f68;
    f32 f6C;
    s32 f70;
    s32 f74;
} SlgMesWin;
typedef struct Vfn_8019D3C4_entry { u8 p0[0x20]; void *f20; u8 p24[0x24]; s32 f48; u8 p4C[0x8]; u32 f54; u8 p58[0x3A0]; s32 f3F8; } Vfn_8019D3C4_entry;
typedef struct Vfn_8019D3C4_q { u8 p0[0x3F8]; s32 f3F8; } Vfn_8019D3C4_q;
/* S8019D298: first parameter of fn_8019D298, fn_8019D3C4, fn_8019D67C */
#define S8019D298_MEMBERS \
    u8 p0[0x88]; \
    s32 f88; \
    s32 f8C;
typedef struct S8019D298 { S8019D298_MEMBERS } S8019D298;
/* SlgMesWin: vtable SlgMesWin_vtbl (auto/text_8019D048.c); ctor/dtor SlgMesWin_ctor; alloc size 0x78; base GnkTask */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF30 T_lbl_8056FF30;
typedef struct S8019D298_f8C S8019D298_f8C;
typedef struct T_lbl_8056FFE8 T_lbl_8056FFE8;
typedef struct T_lbl_80570010 T_lbl_80570010;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct S800951E0_fBC S800951E0_fBC;
typedef struct Obj804060F0_f48 Obj804060F0_f48;
typedef struct T_lbl_8056FF94 T_lbl_8056FF94;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_8019E22C_entry T_fn_8019E22C_entry;
typedef struct T_fn_8019E5EC_p T_fn_8019E5EC_p;
/* the stage data (gSlgWork->f50): f20 = its per-stage records */
typedef struct SlgStageRec { s32 f0; u8 p4[0x178]; } SlgStageRec;
typedef struct SlgStageData { u8 p0[0x20]; SlgStageRec *f20; } SlgStageData;
typedef struct T_lbl_8056FFBC {
    u8 p0[0x50];
    struct SlgStageData *f50;
    u8 p54[0x10];
    u8 f64[0x4];
    struct Vfn_8019D3C4_q * f68;
} T_lbl_8056FFBC;
#define T_lbl_8056FF30_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_lbl_8056FF30 { T_lbl_8056FF30_MEMBERS };
#define S8019D298_f8C_MEMBERS \
    u8 p0[0x60]; \
    s32 f60; \
    u8 p64[0x4]; \
    s32 f68; \
    u8 p6C[0x14]; \
    struct T_lbl_8056FF30 *f80;
struct S8019D298_f8C { S8019D298_f8C_MEMBERS };
#define T_lbl_8056FFE8_MEMBERS \
    u8 p0[0x140]; \
    void *f140;
struct T_lbl_8056FFE8 { T_lbl_8056FFE8_MEMBERS };
#define T_lbl_80570010_MEMBERS \
    u8 p0[0x58]; \
    s32 f58;
struct T_lbl_80570010 { T_lbl_80570010_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define S800951E0_fBC_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct S800951E0_fBC { S800951E0_fBC_MEMBERS };
#define Obj804060F0_f48_MEMBERS \
    u8 p0[0x8C]; \
    u32 f8C;
struct Obj804060F0_f48 { Obj804060F0_f48_MEMBERS };
#define T_lbl_8056FF94_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C;
struct T_lbl_8056FF94 { T_lbl_8056FF94_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_8019E22C_entry_MEMBERS \
    u8 p0[0x40]; \
    u8 f40;
struct T_fn_8019E22C_entry { T_fn_8019E22C_entry_MEMBERS };
#define T_fn_8019E5EC_p_MEMBERS \
    u8 p0[0x94]; \
    f32 f94; \
    f32 f98;
struct T_fn_8019E5EC_p { T_fn_8019E5EC_p_MEMBERS };

/* first declared in a C region of the file this was cut from: keeps C linkage */

M2C_UNK IzMemCopy(s32, s32, s32);

s32 SlgUnits_FindById(void *, s32);

void *GnkNew(s32);

extern T_lbl_8056FFBC *gSlgWork;

extern T_lbl_8056FF68 *gSlgFlag;
extern void *gSlgMain;

M2C_UNK IzTask_Phase1Pre();

s32 SlgPadSys_IsInputEnabled(void);

void IzMemSet(void *, s32, s32);

S800951E0 *MrsGetUnit(s32);


M2C_UNK GnkPrintf(const char *, ...);

#include "cls/Variant.h"

M2C_UNK IzFree(void *, M2C_UNK);

M2C_UNK SlgMsgNode_ctor(s32 arg0, s32 arg1);

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

void SlgMain_KillChildren(SlgMain *arg0) {
Obj80406E20V *p;
p=((Obj80406E20V *)arg0->fB4);
if(p) { p->m800074F8(); arg0->fB4=0; }
p=((Obj80406E20V *)arg0->fB0);
if(p) { p->m800074F8(); arg0->fB0=0; }
p=((Obj80406E20V *)arg0->fAC);
if(p) { p->m800074F8(); arg0->fAC=0; }
p=((Obj80406E20V *)arg0->fA8);
if(p) { p->m800074F8(); arg0->fA8=0; }
p=((Obj80406E20V *)arg0->f9C);
if(p) { p->m800074F8(); arg0->f9C=0; }
p=((Obj80406E20V *)arg0->f88);
if(p) { p->m800074F8(); arg0->f88=0; }
p=((Obj80406E20V *)arg0->f84);
if(p) { p->m800074F8(); arg0->f84=0; }
p=((Obj80406E20V *)arg0->f80);
if(p) { p->m800074F8(); arg0->f80=0; }
p=((Obj80406E20V *)arg0->f94);
if(p) { p->m800074F8(); arg0->f94=0; }
p=((Obj80406E20V *)arg0->f8C);
if(p) { p->m800074F8(); arg0->f8C=0; }
p=((Obj80406E20V *)arg0->f90);
if(p) { p->m800074F8(); arg0->f90=0; }
p=((Obj80406E20V *)arg0->f98);
if(p) { p->m800074F8(); arg0->f98=0; }
p=((Obj80406E20V *)arg0->f7C);
if(p) { p->m800074F8(); arg0->f7C=0; }
p=((Obj80406E20V *)arg0->fA0);
if(p) { p->m800074F8(); arg0->fA0=0; }
p=((Obj80406E20V *)arg0->f50);
if(p) { p->m800074F8(); arg0->f50=0; }
arg0->f54=0;
}

void fn_8019D298(S8019D298 *arg0) {
    s32 SlgPadSys_IsInputEnabled(void);
    void fn_8019D3C4(S8019D298 *);
    M2C_UNK SlgCameraSys_UpdateControl(s32);
    void fn_8019D67C(S8019D298 *);
    void fn_801C1FEC(s32);

    if (SlgPadSys_IsInputEnabled() != 0) {
        fn_8019D3C4(arg0);
        if (arg0->f8C != 0) {
            SlgCameraSys_UpdateControl(arg0->f8C);
        }
        fn_8019D67C(arg0);
        if (arg0->f88 != 0) {
            fn_801C1FEC(arg0->f88);
        }
    }
}

void fn_8019D2FC(SlgMain *arg0) {
extern T_lbl_8056FFBC *gSlgWork;
Obj80406E20V *obj;
s32 state;
obj=(Obj80406E20V *)arg0->f88;
if(obj != NULL && !(((s32)obj->f4)&0x40000000)) {
obj=(Obj80406E20V *)(gSlgWork->f68);
if(obj != NULL) {
if(obj->m801A7C78()==0) {
(arg0->f88->f54)->f18|=0x8000;
} else {
state=((gSlgWork->f68))->f3F8;
if(6 <= state && state <= 9) {
(arg0->f88->f54)->f18&=~0x8000;
} else {
(arg0->f88->f54)->f18|=0x8000;
}
}
}
}
}

void fn_8019D3C4(S8019D298 *arg0) {
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    s32 SlgUnits_FindById(void *, s32);
    extern T_lbl_8056FF30 *gSlgCameraSys;
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FFE8 *gSlgFreeCursor;
    extern T_lbl_8056FF68 *gSlgFlag;
    Variant v;
    S8019D298_f8C *p;
    Vfn_8019D3C4_q *q;
    S800951E0_fBC *obj;
    Vfn_8019D3C4_entry *entry;
    SlgStageData *stage;
    SlgStageRec *rec;
    s32 result;
    s32 state;
    s32 code;
    s32 flag;
    s32 value;

    if (gSlgCameraSys != NULL) {
        gSlgCameraSys->f4C = 0;
    }
    p = (S8019D298_f8C *)(((void *)arg0->f8C));
    if (p == NULL) {
        return;
    }
    q = (Vfn_8019D3C4_q *)NULL;
    state = p->f60;
    switch (state) {
    case 1:
        q = (gSlgWork->f68);
        break;
    case 2:
        q = (Vfn_8019D3C4_q *)SlgUnits_FindById(gSlgWork->f64, p->f68);
        break;
    case 3:
        q = (Vfn_8019D3C4_q *)(gSlgFreeCursor != NULL ? gSlgFreeCursor->f140 : NULL);
        break;
    }
    if (q == NULL) {
        return;
    }
    entry = (Vfn_8019D3C4_entry *)(gSlgWork->f68);
    if (entry != NULL && (entry->f54 & 0x200000) == 0) {
        return;
    }
    ScrReadFlag(&v, 1, 5);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = (S800951E0_fBC *)v.obj;
        if (obj != NULL) {
            value = obj->f8 - 1;
            obj->f8 = value;
            if (value == 0) {
                IzFree(obj, 0);
            }
        }
    }
    if (result != 0) {
        return;
    }
    if (gSlgCameraSys != NULL) {
        gSlgCameraSys->f4C |= 8;
    }
    if (gSlgWork->f68 != NULL) {
        entry = (Vfn_8019D3C4_entry *)(gSlgWork->f68);
        if (entry->f48 == 0) {
            if ((entry->f3F8 == 6 || entry->f3F8 == 9) && gSlgCameraSys != NULL) {
                gSlgCameraSys->f4C |= 1;
            }
        }
        code = entry->f3F8;
        if ((0xE <= code && 0x11 >= code) || (0x16 <= code && 0x17 >= code) || code == 0x13 || code == 0x19) {
            if (gSlgCameraSys != NULL) {
                gSlgCameraSys->f4C = 0;
            }
        }
    }
    p = (S8019D298_f8C *)(((void *)arg0->f88));
    if (p != NULL) {
        flag = 0;
        if ((u32) (p->f80->f4C - 1) <= 0xE) {
            flag = 1;
        }
        if (flag != 0) {
            return;
        }
    }
    stage = gSlgWork->f50;
    if (stage != NULL) {
        rec = &stage->f20[gSlgFlag->f8];
    } else {
        rec = (SlgStageRec *)NULL;
    }
    if (rec != NULL) {
        value = rec->f0;
    } else {
        value = 0;
    }
    if (value == 0) {
        code = q->f3F8;
        if ((6 <= code && 7 >= code) || code == 2 || code == 9 || code == 4) {
            if (gSlgCameraSys != NULL) {
                gSlgCameraSys->f4C |= 2;
            }
        }
    }
}

void fn_8019D67C(S8019D298 *arg0);

void fn_8019D67C(S8019D298 *arg0) {
    extern T_lbl_80570010 *gSlgUnitSys;

    if (gSlgUnitSys != NULL) {
        gSlgUnitSys->f58 &= ~1;
    }
    if (arg0->f88 != 0 && gSlgUnitSys != NULL) {
        gSlgUnitSys->f58 |= 1;
    }
}

void SlgMain_OnMsg16(void) {

}

void SlgMain_OnMsg17(void) {

}

void SlgMain_SaveScrFlags(SlgMain *arg0) {
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK ScrWriteFlag(s32, s32, void *);
    M2C_UNK IzFree(void *, s32);
    Variant a;
    Variant b;
    Variant c;
    Variant d;
    s32 value;
    S800951E0_fBC *obj;

    if (!(arg0->f4 & 4)) {
        ScrReadFlag(&a, 2, 6);
        if (a.type == 0) {
            value = a.value.i;
        } else if (a.type == 1) {
            value = (s32) a.value.f;
        } else {
            value = 0;
        }
        arg0->f60 = value;
        if (&a.obj != NULL) {
            obj = (S800951E0_fBC *)a.obj;
            if (obj != NULL) {
                if (--obj->f8 == 0) {
                    IzFree(obj, 0);
                }
            }
        }
        ScrReadFlag(&b, 2, 7);
        if (b.type == 0) {
            value = b.value.i;
        } else if (b.type == 1) {
            value = (s32) b.value.f;
        } else {
            value = 0;
        }
        arg0->f64 = value;
        if (&b.obj != NULL) {
            obj = (S800951E0_fBC *)b.obj;
            if (obj != NULL) {
                if (--obj->f8 == 0) {
                    IzFree(obj, 0);
                }
            }
        }
        arg0->f4 |= 4;
        c.obj = (S800951E0_fBC *)NULL;
        c.value.i = 1;
        c.type = 0;
        ScrWriteFlag(2, 6, &c);
        if (&c.obj != NULL) {
            obj = (S800951E0_fBC *)c.obj;
            if (obj != NULL) {
                if (--obj->f8 == 0) {
                    IzFree(obj, 0);
                }
            }
        }
        d.obj = (S800951E0_fBC *)NULL;
        d.value.i = 1;
        d.type = 0;
        ScrWriteFlag(2, 7, &d);
        if (&d.obj != NULL) {
            obj = (S800951E0_fBC *)d.obj;
            if (obj != NULL) {
                if (--obj->f8 == 0) {
                    IzFree(obj, 0);
                }
            }
        }
    }
}

void SlgMain_RestoreScrFlags(SlgMain *arg0) {
    M2C_UNK ScrWriteFlag(s32, s32, void *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant a;
    Variant b;
    S800951E0_fBC *obj;
    s32 count;

    if (((s32)arg0->f4) & 4) {
        a.value.i = arg0->f60;
        a.obj = (S800951E0_fBC *)NULL;
        a.type = 0;
        ScrWriteFlag(2, 6, &a);
        if (&a.obj != NULL) {
            obj = (S800951E0_fBC *)a.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
        b.value.i = arg0->f64;
        b.obj = (S800951E0_fBC *)NULL;
        b.type = 0;
        ScrWriteFlag(2, 7, &b);
        if (&b.obj != NULL) {
            obj = (S800951E0_fBC *)b.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
        arg0->f4 &= ~4;
    }
}

extern void SlgMsgNode_OnMessage();
SlgUnit *SlgMesWin_dtor(SlgUnit *arg0, s32 arg1);
void SlgMesWin_Kill(SlgMesWin *arg0);
void SlgMesWin_Phase2Pre(SlgMesWin *arg0);
void SlgMesWin_Phase3Pre(SlgMesWin *arg0);
void SlgMesWin_dtor_thunk(s32 arg0, s32 arg1);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
s32 SlgMemFixAreaTable[4] = {
    0, 0x00002800, 0, 0x00025800
};  /* 0x80405FA0 size 0x10 */
T_lbl_8056FF94 SlgMemPatternTable[9] = {
    { 0, 0x000A2800, 0, 0x00089800, 0, 0x00064000, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0x00138800 },
    { 0, 0x0015E000, 0, 0x00000400, 0, 0x00177000, 0, 0x000FA000 },
    { 0, 0x00070800, 0, 0x00081400, 0, 0x00064000, 0, 0 },
    { 0, 0x000A8400, 0, 0x00069000, 0, 0x00064000, 0, 0 },
    { 0, 0x0007D000, 0, 0x00070800, 0, 0x00064000, 0, 0 },
    { 0, 0x0004B000, 0, 0x00064000, 0, 0x00064000, 0, 0 },
    { 0, 0x0007D000, 0, 0x00064000, 0, 0x00064000, 0, 0 },
    { 0, 0x00077400, 0, 0x00070800, 0, 0x00064000, 0, 0 }
};  /* 0x80405FB0 size 0x120 */
struct Totals804060D0 { u32 a; u32 b; u32 c[5]; u32 h; } SlgMemMarsRequest = {
    0, 0, { 0, 0x00002000, 0x00000800, 0, 0 }, 0
};  /* 0x804060D0 size 0x20 */
void *SlgMesWin_vtbl[20] = {
    0, 0, &SlgMesWin_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgMesWin_Phase2Pre, &IzTask_Phase2Post, &SlgMesWin_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgMesWin_Kill, 0, 0,
    &SlgMesWin_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, 0
};  /* 0x804060F0 size 0x50 */

s32 SlgMem_Init(void) {
    M2C_UNK GnkPrintf(const char *, ...);
    M2C_UNK GnkErrorf(char *, ...);
    s32 GnkGetMiyakoWorkSize();
    s32 GnkMemMapGetAddr(s32);
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, s32);
    s32 IzIRand(s32);
    extern const StrPool_803C2668 SlgMemStrings;
    
    extern s32 lbl_8056FF6C;
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 *gSlgMemFixArea;
    extern u32 lbl_8056FFA4;
    extern u32 lbl_8056FFA8;
    extern u32 gSlgMemTotalSize;
    const StrPool_803C2668 *message;
    Variant v;
    S800951E0_fBC *obj;
    u32 t;
    u32 used;
    u32 size;
    s32 value;
    s32 base2;
    s32 initial;
    s32 *entry;
    s32 i;

    initial = GnkGetMiyakoWorkSize();
    GnkPrintf(SlgMemStrings.s0, GnkMemMapGetAddr(1), initial);
    ScrReadFlag(&v, 1, 5);
    if (v.type == 0) {
        value = v.value.i;
    } else if (v.type == 1) {
        value = (s32) v.value.f;
    } else {
        value = 0;
    }
    if (&v.obj != NULL) {
        obj = (S800951E0_fBC *)v.obj;
        if (obj != NULL) {
            if (--obj->f8 == 0) {
                IzFree(obj, 0);
            }
        }
    }
    if (value == 0 && lbl_8056FF6C == 0) {
        gSlgFlag->f4 = -1;
    }
    t = (IzIRand(0x400) + 0xF) & ~0xF;
    size = 0x100;
    if (t > 0x100) {
        size = t;
    }
    base2 = GnkGetMiyakoWorkSize();
    size = (size + GnkMemMapGetAddr(1) + 0x3F) & ~0x3F;
    gSlgMemTotalSize = base2 - (base2 & 0x3F);
    gSlgMemFixArea = SlgMemFixAreaTable;
    lbl_8056FFA4 = size;
    used = size;
    entry = gSlgMemFixArea;
    for (i = 0; i < 2; i++, entry += 2) {
        entry[0] = used;
        used += (entry[1] + 0x3F) & ~0x3F;
        if (used > lbl_8056FFA4 + gSlgMemTotalSize) {
            message = &SlgMemStrings;
            GnkErrorf((char *)message->s26);
            goto fail;
        }
    }
    lbl_8056FFA8 = used;
    GnkPrintf(SlgMemStrings.s5B);
    return 1;
fail:
    GnkPrintf(message->s73);
    return 0;
}

void SlgMem_Release(void) {
void SlgMem_ReleasePattern(void);
extern s32 *gSlgMemFixArea;
s32 *p; s32 i;
SlgMem_ReleasePattern();
p=gSlgMemFixArea;
for(i=0;i<4;i+=2) { if(p[i]) p[i]=0; }
gSlgMemFixArea=(s32 *)NULL;
}
typedef struct MemRegion19D {
    u32 addr;
    u32 size;
} MemRegion19D;

s32 SlgMem_Setting(s32 arg0) {
    MemRegion19D *entryp;
 M2C_UNK GnkPrintf(const char*,...);
 M2C_UNK GnkErrorf(char*,...);
 s32 GnkIsDebugMode();
 void *GnkNew(s32);
 s32 IzHeap_ctor(void*,s32,s32,s32);
 extern const StrPool_803C2668 SlgMemStrings;
 
 extern T_lbl_8056FF68 *gSlgFlag;
 extern s32 lbl_8056FF6C;
 extern s32 *gSlgMemFixArea;
 extern void *gSlgMemPattern;
 extern s32 gSlgGdrHeap;
 extern s32 gSlgMapHeap;
 extern s32 gSlgEvtHeap;
 extern u32 lbl_8056FFA4;
 extern u32 lbl_8056FFA8;
 extern u32 gSlgMemTotalSize;
 T_lbl_8056FF94 *entry;
 u32 used;
 void *p;
 u32 i;
 if(lbl_8056FF6C==0) gSlgFlag->f4=arg0;
 entry=&SlgMemPatternTable[arg0];
    entryp = (MemRegion19D *)entry;
 gSlgMemPattern=entry;
 used=lbl_8056FFA8;
 for(i=0;i<4;i++){
  MemRegion19D *r=&entryp[i];
  u32 addr=0;
  if(r->size!=0) addr=used;
  r->addr=addr;
  used+=(r->size+0x3F)&~0x3F;
  if(used>lbl_8056FFA4+gSlgMemTotalSize) { GnkErrorf((char *)SlgMemStrings.s9D); goto fail; }
 }
 if(GnkIsDebugMode()!=0) {
  const StrPool_803C2668 *str=&SlgMemStrings;
  GnkPrintf(str->sCE);
  GnkPrintf(str->sF3,gSlgMemTotalSize);
  GnkPrintf(str->s101,used-lbl_8056FFA4);
  GnkPrintf(str->s10F,gSlgMemTotalSize-(used-lbl_8056FFA4));
  GnkPrintf(str->s11E,gSlgMemFixArea[0],gSlgMemFixArea[1]);
  GnkPrintf(str->s13E,gSlgMemFixArea[2],gSlgMemFixArea[3]);
  GnkPrintf(str->s15E,entry->f0,entry->f4);
  GnkPrintf(str->s17E,entry->f8,entry->fC);
  GnkPrintf(str->s19E,entry->f10,entry->f14);
  GnkPrintf(str->s1BE,entry->f18,entry->f1C);
 }
 if(entry->fC!=0) {
  p=GnkNew(0x24);
  if(p) p=(void*)IzHeap_ctor(p,entry->f8,entry->fC,0x10);
  gSlgGdrHeap=(s32)p;
 }
 if(entry->f4!=0) {
  p=GnkNew(0x24);
  if(p) p=(void*)IzHeap_ctor(p,entry->f0,entry->f4,4);
  gSlgMapHeap=(s32)p;
 }
 if(entry->f1C!=0) {
  p=GnkNew(0x24);
  if(p) p=(void*)IzHeap_ctor(p,entry->f18,entry->f1C,0x40);
  gSlgEvtHeap=(s32)p;
 }
 return 1;
fail:
 return 0;
}
void SlgMem_ReleasePattern(void) {
extern void *gSlgMemPattern;
extern s32 gSlgEvtHeap;
extern s32 gSlgMapHeap;
extern s32 gSlgGdrHeap;
extern T_lbl_8056FF68 *gSlgFlag;
extern s32 lbl_8056FF6C;
s32 *p=(s32*)gSlgMemPattern;
s32 i;
GnkTaskV *obj;
if(p) {
for(i=0;i<8;i+=2) { if(p[i]) p[i]=0; }
obj=(GnkTaskV *)gSlgEvtHeap;
if(obj) {SWV_VDELETE(obj); gSlgEvtHeap=0;}
obj=(GnkTaskV *)gSlgMapHeap;
if(obj) {SWV_VDELETE(obj); gSlgMapHeap=0;}
obj=(GnkTaskV *)gSlgGdrHeap;
if(obj) {SWV_VDELETE(obj); gSlgGdrHeap=0;}
gSlgMemPattern=NULL;
if(!lbl_8056FF6C) gSlgFlag->f4=-1;
}
}

void SlgMem_ChangePattern(s32 arg0) {
    M2C_UNK SlgMem_Setting(s32);
    
    SlgMem_ReleasePattern();
    SlgMem_Setting(arg0);
}

s32 SlgMem_AllocMars(void) {
    M2C_UNK GnkErrorf(char *, ...);
    M2C_UNK MrsMemory_Request(void *);
    extern const StrPool_803C2668 SlgMemStrings;
    extern s32 *gSlgMemFixArea;
    u32 sum;
    s32 i;

    SlgMemMarsRequest.a = gSlgMemFixArea[0];
    SlgMemMarsRequest.b = gSlgMemFixArea[1];
    sum = 0;
    for (i = 0; i < 5; i++) {
        sum += SlgMemMarsRequest.c[i];
    }
    if (sum > SlgMemMarsRequest.b) {
        GnkErrorf((char *)SlgMemStrings.s1DE);
        return 0;
    }
    MrsMemory_Request(&SlgMemMarsRequest);
    return 1;
}

void *SlgMesWin_ctor(SlgMesWin *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_ctor(s32, s32);
    void *GnkNew(s32);
    void *GnuTextBuf_ctor(void *, s32, s32);
    M2C_UNK GnkPrintf(const char *, ...);
    
    extern const StrPool_803C2878 SlgMesWinStrings;
    extern s32 gSlgMesWin;
    void *p;

    GnkTask_ctor2(arg0, arg1);
    SlgMsgNode_ctor((s32)&arg0->f34, arg2);
    arg0->f10 = SlgMesWin_vtbl;
    arg0->f34 = &SlgMesWin_vtbl[14];
    arg0->f0 = 0x4E574D53;
    gSlgMesWin = (s32) arg0;
    p = GnkNew(0xA0);
    if (p != NULL) {
        p = GnuTextBuf_ctor(p, 1, 1);
    }
    arg0->f48 = (Obj804060F0_f48 *)((s32)(p));
    arg0->f58 = 0;
    arg0->f4C = -1;
    arg0->f50 = -1;
    arg0->f54 = -1;
    arg0->f5C = 0;
    IzMemSet(&arg0->f60, 0, 0x18);
    GnkPrintf(SlgMesWinStrings.s0);
    return arg0;
}

SlgUnit *SlgMesWin_dtor(SlgUnit *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        SlgMsgNode_dtor(&arg0->f34, 0);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SlgMesWin_Kill(SlgMesWin *arg0) {
    extern const StrPool_803C2878 SlgMesWinStrings;
    extern s32 gSlgMesWin;
    GnkTaskV *owned;

    GnkPrintf(SlgMesWinStrings.s1B);
    owned = ((GnkTaskV *)arg0->f48);
    if (owned != NULL) {
        SWV_VDELETE(owned);
        arg0->f48 = 0;
    }
    gSlgMesWin = 0;
    arg0->f18 |= 0x80000000;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void SlgMesWin_Phase2Pre(SlgMesWin *arg0) {

extern const StrPool_803C2878 SlgMesWinStrings;
extern T_lbl_8056FFC8 *gSlgRoot;
void *MrsUnit_PostCommand4(void*,u32,s32*,s32*,s32*,s32*);
M2C_UNK MrsUnit_PostCommand2(void*,u32,s32*,f32*);
M2C_UNK MrsUnit_AttachMessage(void*,void*);
M2C_UNK MrsUnit_DetachMessage(void*,void*);
u32 GnuGtpa_GetCount(s32);
u8 *GnuGtpa_GetString(s32,s32);
M2C_UNK GnuTextBuf_Clear(s32);
M2C_UNK GnuTextBuf_Print(s32,u8*);
M2C_UNK GnuTextBuf_SetSpeed(s32,s32,f32,f32);
M2C_UNK GnuTextGtpaInitParam(s32,s32,s32);
s32 fn_8020923C(void);
M2C_UNK GnkErrorf(char*,...);
void SlgMesWin_EndDisplay(SlgMesWin *);
s32 strlen(const char*);
S803AF2B4_f8 *IzStringRep_Create(void*,const char*,s32,s32);
s32 sp2C,sp28,sp24,sp20,sp1C;
f32 sp18;
s32 sp14,sp10,spC,sp8;
T_fn_8019E22C_entry *entry;
S803AF2B4_f8 *old;
S803AF2B4_f8 *result;
char *text;
s32 index,list,resource,len;
s32 list2,index2,mode;
S800951E0 *task;
f32 rate;
if(((s32)arg0->f4)&0x40000000) return;
if(arg0->f58==1)goto start; /* goto ladder: a switch compiles to a different compare sequence */
if(arg0->f58==2)goto wait;
goto update;
start: {
task=MrsGetUnit(0x1002);
sp20=arg0->f54;sp24=arg0->f50;sp28=arg0->f4C;sp2C=0;
MrsUnit_PostCommand4(task,0x10021002,&sp2C,&sp28,&sp24,&sp20);
arg0->f58=2;

}
wait: {
task=MrsGetUnit(0x1002);
if(!(task->f4&0x80000000)){
sp18=0.0f;sp1C=0;
MrsUnit_PostCommand2(task,0x10021000,&sp1C,&sp18);
arg0->f58=0;arg0->f4|=0x20000002;
}
}
update:
if(((s32)arg0->f4)&2) {
mode=arg0->f60;
arg0->f4 = arg0->f4_1 & ~2; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
if(mode==0)goto play;
if(mode==1)goto show;
goto finish;
play: {
resource=fn_8020923C();
if(!resource){GnkErrorf((char *)SlgMesWinStrings.s2F);goto finish;}
GnuTextGtpaInitParam(((s32)arg0->f48),resource,0);
list=arg0->f64;
GnuTextBuf_Clear(((s32)arg0->f48));
index=arg0->f68;
if(index>=0 && (u32)index<GnuGtpa_GetCount(list)){
GnuTextBuf_Print(((s32)arg0->f48),GnuGtpa_GetString(list,index));
rate=0.0f;
if(rate!=arg0->f6C){
rate=(gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000 ? 0.0f : gSlgRoot->f50;
GnuTextBuf_SetSpeed(((s32)arg0->f48),1,arg0->f6C,rate);
}
goto playing;
}else {GnkErrorf((char *)SlgMesWinStrings.s4F,index);goto finish;}
playing:
arg0->f4|=1;
goto finish;
}
show: {
index2=arg0->f68;arg0->f4&=~1;list2=arg0->f64;
if(index2>=0 && (u32)index2<GnuGtpa_GetCount(list2)){
task=MrsGetUnit(0x1000);
text=(char*)GnuGtpa_GetString(list2,arg0->f68);
old=task->fBC;
if(old && --old->f8==0)IzFree(old,0);
if(text && *text){
len=strlen(text);
if(!text || len<=0)result=0;
else result=IzStringRep_Create(&task->fBC,text,len,0);
task->fBC=result;
}else task->fBC=0;
sp8=arg0->f74;spC=0;sp10=0;sp14=0;
entry=(T_fn_8019E22C_entry *)(MrsUnit_PostCommand4(task,0x10001000,&sp14,&sp10,&spC,&sp8));
arg0->f5C=entry;
MrsUnit_AttachMessage(task,entry);
arg0->f4|=4;
}else GnkErrorf((char *)SlgMesWinStrings.s4F,index2);
goto finish;
}
}else if((((s32)arg0->f4)&4) && (arg0->f5C->f40&0x20)){
MrsUnit_DetachMessage(MrsGetUnit(0x1000),arg0->f5C);
arg0->f5C=0;arg0->f4=(((s32)arg0->f4)&~4)|0x08000000;
}
finish:
if((((s32)arg0->f4)&8) && (MrsGetUnit(0x1000)->f4&0x40)){
SlgMesWin_EndDisplay(arg0);arg0->f4&=~8;
}
}
#pragma global_optimizer reset

void SlgMesWin_Phase3Pre(SlgMesWin *arg0) {
    S800951E0 *MrsGetUnit(s32);
    M2C_UNK GnuEnvChange_ctor(void *, s32, s32, s32, s32);
    M2C_UNK GnuEnvChange_dtor(void *, s32);
    M2C_UNK GnuTextBuf_Draw(s32);
#ifdef TARGET_PC
    s32 __cvt_fp2unsigned(f64);
#else
    s32 __cvt_fp2unsigned(f32);
#endif
    
    u8 sp8[0x20];
    T_fn_8019E5EC_p *p;
    s32 v;

    v = ((s32)arg0->f4);
    if ((v & 0x40000000) || !(v & 0x20000000)) {
        return;
    }
    if (v & 1) {
        p = (T_fn_8019E5EC_p *)MrsGetUnit(0x1000);
        if (p != NULL) {
            GnuEnvChange_ctor(sp8, 3, 0x40, 0, 0);
            v = __cvt_fp2unsigned(255.0f * (p->f94 * p->f98));
            arg0->f48->f8C = (arg0->f48->f8C & 0xFFFFFF) | (v << 24);
            GnuTextBuf_Draw(((s32)arg0->f48));
            GnuEnvChange_dtor(sp8, -1);
        }
    }
}

void SlgMesWin_RequestEndDisplay(SlgMesWin *arg0) {
    M2C_UNK GnkPrintf(const char *, ...);
    S800951E0 *MrsGetUnit(M2C_UNK);
    void SlgMesWin_EndDisplay(SlgMesWin *);
    extern const StrPool_803C2878 SlgMesWinStrings;

    if ((s32)MrsGetUnit(0x1000)->f4 & 0x40) {
        SlgMesWin_EndDisplay(arg0);
    } else {
        arg0->f4 |= 8;
        GnkPrintf(SlgMesWinStrings.s70);
    }
}

void SlgMesWin_SetDisplayText(SlgMesWin *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkPrintf(const char *, ...);
    extern const StrPool_803C2878 SlgMesWinStrings;

    arg0->f64 = arg1;
    arg0->f68 = arg2;
    arg0->f60 = 0;
    arg0->f6C = 0.0f;
    arg0->f4 |= 2;
    GnkPrintf(SlgMesWinStrings.s92, arg2);
}

void SlgMesWin_StartDisplayText(SlgMesWin *arg0, s32 arg1) {
    M2C_UNK GnkPrintf(const char *, ...);
    M2C_UNK IzMemCopy(s32, s32, M2C_UNK);
    s32 fn_8019E7C8(SlgMesWin *arg0, s32 arg1);
    extern const StrPool_803C2878 SlgMesWinStrings;

    IzMemCopy((s32)&arg0->f60, arg1, 0x18);
    if (fn_8019E7C8(arg0, arg0->f70) == 0) {
        arg0->f4 |= 2;
    }
    arg0->f4 &= ~0x08000000;
    GnkPrintf(SlgMesWinStrings.sBD, arg0->f60, arg0->f68);
}

s32 fn_8019E7C8(SlgMesWin *arg0, s32 arg1);

s32 fn_8019E7C8(SlgMesWin *arg0, s32 arg1) {
    if (((s32) arg0->f4C != arg1) || ((s32) arg0->f50 != 2) || ((s32) arg0->f54 != 2)) {
        arg0->f4C = arg1;
        arg0->f50 = 2;
        arg0->f54 = 2;
        arg0->f58 = 1;
        arg0->f4 = (s32) (((s32)arg0->f4) & 0xDFFFFFFF);
        return 1;
    }
    return 0;
}

void SlgMesWin_EndDisplay(SlgMesWin *arg0);

void SlgMesWin_EndDisplay(SlgMesWin *arg0) {
    M2C_UNK GnkPrintf(const char *, ...);
    M2C_UNK MrsUnit_PostCommand1(void *, s32, s32 *);
    S800951E0 *MrsGetUnit(M2C_UNK);
    extern const StrPool_803C2878 SlgMesWinStrings;
    s32 sp8;
    void *p;

    p = MrsGetUnit(0x1000);
    sp8 = 0;
    MrsUnit_PostCommand1(p, 0x10001001, &sp8);
    arg0->f4 &= ~1;
    arg0->f4C = -1;
    arg0->f50 = -1;
    arg0->f54 = -1;
    arg0->f58 = 0;
    GnkPrintf(SlgMesWinStrings.sF3);
}

void SlgMesWin_dtor_thunk(s32 arg0, s32 arg1) {
    SlgUnit *SlgMesWin_dtor(SlgUnit *, s32);
    SlgMesWin_dtor((SlgUnit *)(arg0 - offsetof(SlgMesWin, f34)), arg1);
}

void fn_801C1FEC(s32 arg0);

M2C_UNK ScrReadFlag(void *,s32,s32);

extern const StrPool_803C2668 SlgMemStrings = { "[SLG][Mem] Addr: 0x%08x, Size: 0x%08x", "[Error][SLG][MemSetting] Cannot allocate fix memory!", "[SLG][Mem] Initialized.", "[Error][SLG][Mem] Fail in initialization.", "[Error][SLG][MemSetting] Cannot allocate memory!", "[SLG][Mem] Free area memory pattern.", "Total: 0x%08x", "  Use: 0x%08x", " Free: 0x%08x\n", "  Adv: addr=0x%08x, size=0x%08x", "  BS1: addr=0x%08x, size=0x%08x", "  Map: addr=0x%08x, size=0x%08x", "  GDR: addr=0x%08x, size=0x%08x", "  NBC: addr=0x%08x, size=0x%08x", "  Evt: addr=0x%08x, size=0x%08x", "[Error][SLG][Mem] MARS memory is not enough." };
extern const StrPool_803C2878 SlgMesWinStrings = { "[SLG][MesWin] Initialized.", "[SLG][MesWin] Kill.", "[SLG][MesWin] pGtpaCnk is NULL.", "[SLG][MesWin] Error gtpa id.(%d)", "[SLG][MesWin] End display wait...", "[SLG][MesWin] Set display text.(GtpaId=%d)", "[SLG][MesWin] Start display text.(Type=%d, GtpaId=%d)", "[SLG][MesWin] End display.\000\000" };

s32 *gSlgMemFixArea = 0;
void *gSlgMemPattern = 0;
s32 gSlgGdrHeap = 0;
s32 gSlgMapHeap = 0;
s32 gSlgEvtHeap = 0;
u32 lbl_8056FFA4 = 0;
u32 lbl_8056FFA8 = 0;
u32 gSlgMemTotalSize = 0;
s32 gSlgMesWin = 0;

} /* extern "C" */
