/* Functions from 0x803B0DFC to 0x803B1DF0, a part of text_803B0BC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/IzBase.h"
#include "cls/MlSfdBase.h"
#include "cls/S8037D48C.h"
#include "cpp/GnkTask.hpp"
/* StrPool_803DBEC0: the string pool lbl_803DBEC0 (.rodata 0x803DBEC0) */
typedef struct StrPool_803DBEC0 { char s0[19]; char s13[26]; char s2D[24]; char s45[24]; char s5D[24]; char s75[4]; char s79[45]; char sA6[31]; char sC5[29]; u8 padE2[6]; } StrPool_803DBEC0;
/* StrPool_803DBFA8: the string pool lbl_803DBFA8 (.rodata 0x803DBFA8) */
typedef struct StrPool_803DBFA8 { char s0[34]; char s22[32]; char s42[34]; char s64[39]; char s8B[43]; char sB6[18]; char sC8[10]; char sD2[18]; char sE4[18]; char sF6[18]; char s108[18]; char s11A[18]; char s12C[18]; char s13E[18]; char s150[18]; char s162[18]; char s174[17]; char s185[18]; char s197[18]; char s1A9[17]; char s1BA[10]; char s1C4[14]; char s1D2[12]; char s1DE[17]; char s1EF[14]; char s1FD[19]; char s210[19]; char s223[19]; char s236[19]; u8 pad249[1]; char s24A[23]; char s261[3]; u8 pad264[4]; } StrPool_803DBFA8;

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T803B18B8_node: object behind MlSfdWork_RegistHeap:temp_r3_3, MlSfdWork_RegistHeap:temp_r3_4, MlSfdWork_RegistHeap:var_r30, MlSfdWork_RegistHeap:var_r4 (+2 more) (inferred from its accesses, s51) */
typedef struct T803B18B8_node {
    u32 f0;
    u32 f4;
    u32 f8;
    u32 fC;
    u8 p10[0x4];
    union { void *f14; struct T803B18B8_node *f14_1; };
    union { void *f18; struct T803B18B8_node *f18_1; };
    u32 f1C;
} T803B18B8_node;
/* S803B1594: first parameter of MlSfdWork_RegistHeap */
#define S803B1594_MEMBERS \
    u8 p0[0x4]; \
    T803B18B8_node *f4;
typedef struct S803B1594 { S803B1594_MEMBERS } S803B1594;
/* MlSfdSystem: vtable MlSfdSystem_vtbl (auto/text_803B0DFC.c); ctor/dtor MlSfdSystem_ctor, MlSfdSystem_dtor; alloc size 0x5C; base IzBase */
typedef struct MlSfdSystem {
    s32 f0;
    u32 f4;
    s32 f8;
    s32 fC;
    void *f10;
    void *f14;
    union { void *f18; s32 f18_1[1]; void *f18_2[1]; };
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    void *f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    f32 f5C;
    s32 f60;
    f32 f64;
    f32 f68;
    s32 f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
} MlSfdSystem;
#define Obj8043A098_f0_MEMBERS \
    u32 f0; \
    u8 p4[0xC]; \
    void *f10; \
    u8 p14[0x14C]; \
    s32 f160;
struct Obj8043A098_f0 { Obj8043A098_f0_MEMBERS };
/* MlSfdWork: vtable MlSfdWork_vtbl (auto/text_803B0DFC.c); ctor/dtor MlSfdWork_ctor, MlSfdWork_dtor */
typedef struct MlSfdWork {
    struct Obj8043A098_f0 *f0;
    struct Obj8043A098_f4 *f4;
    struct Obj8043A098_f8 *f8;
    struct Obj8043A098_fC *fC;
    void *f10;
    u8 p14[0x4];
    struct Obj8043A098_f0 f18; /* the embedded heap f0 points to */
} MlSfdWork;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj8043A098_f0 Obj8043A098_f0;
typedef struct Obj8043A098_f4 Obj8043A098_f4;
typedef struct Obj8043A098_f8 Obj8043A098_f8;
typedef struct Obj8043A098_fC Obj8043A098_fC;
typedef struct T_fn_803B1190_p T_fn_803B1190_p;
typedef struct T_fn_803B126C_q T_fn_803B126C_q;
typedef struct T_fn_803B18B8_arg0 T_fn_803B18B8_arg0;
typedef struct T_fn_803B18B8_arg0_f8 T_fn_803B18B8_arg0_f8;
typedef struct T_fn_803B18B8_arg0_fC T_fn_803B18B8_arg0_fC;
typedef struct T_fn_803B18B8_arg0_f4 T_fn_803B18B8_arg0_f4;
typedef struct T_fn_803B1B38_arg0 T_fn_803B1B38_arg0;
typedef struct T_fn_803B1B38_arg0_fC T_fn_803B1B38_arg0_fC;
typedef struct T_fn_803B1B38_arg0_f4 T_fn_803B1B38_arg0_f4;
typedef struct T_fn_803B1B38_arg0_f8 T_fn_803B1B38_arg0_f8;
typedef struct T_fn_803B1B38_arg0_fC_f18 T_fn_803B1B38_arg0_fC_f18;
typedef struct T_fn_803B1CC8_arg0 T_fn_803B1CC8_arg0;
typedef struct T_fn_803B1CC8_arg0_f8 T_fn_803B1CC8_arg0_f8;
typedef struct T_fn_803B1CC8_arg0_f4 T_fn_803B1CC8_arg0_f4;
#define Obj8043A098_f4_MEMBERS \
    u8 p0[0x14]; \
    struct Obj8043A098_f4 *f14;
struct Obj8043A098_f4 { Obj8043A098_f4_MEMBERS };
#define Obj8043A098_f8_MEMBERS \
    u32 f0; \
    u32 f4; \
    u8 p8[0xC]; \
    struct Obj8043A098_f8 *f14;
struct Obj8043A098_f8 { Obj8043A098_f8_MEMBERS };
#define Obj8043A098_fC_MEMBERS \
    u8 p0[0xC]; \
    u32 fC; \
    u8 p10[0x4]; \
    struct Obj8043A098_fC *f14;
struct Obj8043A098_fC { Obj8043A098_fC_MEMBERS };
#define T_fn_803B1190_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x14]; \
    s32 f1C;
struct T_fn_803B1190_p { T_fn_803B1190_p_MEMBERS };
typedef struct T_fn_803B126C_q {
    u8 p0[0x4];
    u8 f4[0x14];
    s32 f18;
} T_fn_803B126C_q;
#define T_fn_803B18B8_arg0_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_803B18B8_arg0_f4 *f4; \
    struct T_fn_803B18B8_arg0_f8 *f8; \
    struct T_fn_803B18B8_arg0_fC *fC;
struct T_fn_803B18B8_arg0 { T_fn_803B18B8_arg0_MEMBERS };
#define T_fn_803B18B8_arg0_f8_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC; \
    u32 f10; \
    struct T_fn_803B18B8_arg0_f8 *f14;
struct T_fn_803B18B8_arg0_f8 { T_fn_803B18B8_arg0_f8_MEMBERS };
#define T_fn_803B18B8_arg0_fC_MEMBERS \
    s32 f0; \
    u32 f4; \
    u32 f8; \
    s32 fC; \
    u32 f10; \
    struct T_fn_803B18B8_arg0_fC *f14; \
    void *f18;
struct T_fn_803B18B8_arg0_fC { T_fn_803B18B8_arg0_fC_MEMBERS };
#define T_fn_803B18B8_arg0_f4_MEMBERS \
    s32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC; \
    u32 f10; \
    struct T_fn_803B18B8_arg0_f4 *f14;
struct T_fn_803B18B8_arg0_f4 { T_fn_803B18B8_arg0_f4_MEMBERS };
#define T_fn_803B1B38_arg0_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_803B1B38_arg0_f4 *f4; \
    struct T_fn_803B1B38_arg0_f8 *f8; \
    struct T_fn_803B1B38_arg0_fC *fC;
struct T_fn_803B1B38_arg0 { T_fn_803B1B38_arg0_MEMBERS };
#define T_fn_803B1B38_arg0_fC_MEMBERS \
    s32 f0; \
    u32 f4; \
    u8 p8[0x4]; \
    void *fC; \
    s32 f10; \
    struct T_fn_803B1B38_arg0_fC *f14; \
    struct T_fn_803B1B38_arg0_fC_f18 *f18;
struct T_fn_803B1B38_arg0_fC { T_fn_803B1B38_arg0_fC_MEMBERS };
#define T_fn_803B1B38_arg0_f4_MEMBERS \
    struct S8037D48C *f0; \
    u8 p4[0xC]; \
    s32 f10; \
    struct T_fn_803B1B38_arg0_f4 *f14;
struct T_fn_803B1B38_arg0_f4 { T_fn_803B1B38_arg0_f4_MEMBERS };
#define T_fn_803B1B38_arg0_f8_MEMBERS \
    u32 f0; \
    u32 f4; \
    u8 p8[0x8]; \
    s32 f10; \
    struct T_fn_803B1B38_arg0_f8 *f14;
struct T_fn_803B1B38_arg0_f8 { T_fn_803B1B38_arg0_f8_MEMBERS };
#define T_fn_803B1B38_arg0_fC_f18_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_803B1B38_arg0_fC *f14;
struct T_fn_803B1B38_arg0_fC_f18 { T_fn_803B1B38_arg0_fC_f18_MEMBERS };
#define T_fn_803B1CC8_arg0_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_803B1CC8_arg0_f4 *f4; \
    struct T_fn_803B1CC8_arg0_f8 *f8;
struct T_fn_803B1CC8_arg0 { T_fn_803B1CC8_arg0_MEMBERS };
#define T_fn_803B1CC8_arg0_f8_MEMBERS \
    u8 p0[0x8]; \
    u32 f8; \
    u8 pC[0x8]; \
    struct T_fn_803B1CC8_arg0_f8 *f14;
struct T_fn_803B1CC8_arg0_f8 { T_fn_803B1CC8_arg0_f8_MEMBERS };
#define T_fn_803B1CC8_arg0_f4_MEMBERS \
    u8 p0[0x8]; \
    u32 f8; \
    u8 pC[0x8]; \
    struct T_fn_803B1CC8_arg0_f4 *f14;
struct T_fn_803B1CC8_arg0_f4 { T_fn_803B1CC8_arg0_f4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

M2C_UNK IzWarning(const char *, ...);

typedef struct {
    u32 unk0;
#ifdef TARGET_PC /* bitfields: mwcc order is MSB-first (tools/bitfield_reverse.py) */
    u32 unk4_18 : 14;
    u32 unk4_17 : 1;
    u32 unk4_5 : 12;
    u32 unk4_4 : 1;
    u32 unk4_3 : 1;
    u32 unk4_2 : 1;
    u32 unk4_1 : 1;
    u32 unk4_0 : 1;
#else
    u32 unk4_0 : 1;
    u32 unk4_1 : 1;
    u32 unk4_2 : 1;
    u32 unk4_3 : 1;
    u32 unk4_4 : 1;
    u32 unk4_5 : 12;
    u32 unk4_17 : 1;
    u32 unk4_18 : 14;
#endif
} FlagObj;

struct VItem {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_VItem; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void release(s32 a0) { return SWV_VFN(swv_vt_VItem, 0x8, void (*)(void *, s32))((void *)this, a0); }
    void v1() { return SWV_VFN(swv_vt_VItem, 0xC, void (*)(void *))((void *)this); }
    void v2() { return SWV_VFN(swv_vt_VItem, 0x10, void (*)(void *))((void *)this); }
    void stop() { return SWV_VFN(swv_vt_VItem, 0x14, void (*)(void *))((void *)this); }
#else
    virtual void release(s32);
    virtual void v1();
    virtual void v2();
    virtual void stop();
#endif
};
typedef struct {
    u8 pad[0x14];
    u32 count;
    s32 items[1];
} ItemList;

M2C_UNK IzFree(void *, M2C_UNK);

struct VDel {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_VDel; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void release(s32 a0) { return SWV_VFN(swv_vt_VDel, 0x8, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void release(s32);
#endif
};
M2C_UNK GnkDelete(void *);

M2C_UNK MlSfdControl_dtor(void *, s32);
void *GnkNew(s32);
void *MlSfdSystem_ctor(MlSfdSystem *, s32, f32);

void MlSfdBase_RequestDelete(GnkTaskV *arg0);

u32 MlSfdBase_TickTtl(void *arg0);

void MlSfdBase_SetId(void *arg0, s32 arg1);

void MlSfdPlayer_FreeThunk(void *arg0);

s32 MlSfdPlayer_AllocThunk(void *arg0, u32 arg1, u32 arg2);

s32 MlSfdPlayer_CanReleaseThunk(u8 *arg0, u32 arg1);

void MlSfdSetWorkArea(s32 arg0) {
    extern s32 gMlSfdWorkArea;
    gMlSfdWorkArea = arg0;
}
s32 MlSfdGetWorkArea(void) {
    extern s32 gMlSfdWorkArea;
    return gMlSfdWorkArea;
}

s32 MlSfdSystem_Create(s32 arg0, f32 farg0) {
    extern s32 gMlSfdSystem;
    VDel *obj;
    MlSfdSystem *p;
    s32 flags;

    if (gMlSfdSystem != 0) {
        return 0;
    }
    p = (MlSfdSystem *)GnkNew(0x5C);
    if (p != NULL) {
        p = (MlSfdSystem *)MlSfdSystem_ctor(p, arg0, farg0);
    }
    gMlSfdSystem = (s32) p;
    if (p == NULL) {
        return 0;
    }
    flags = ((s32)p->f4);
    if ((flags & 0x40000000) || !(flags & 0x20000000)) {
        obj = (VDel *) p;
        if (obj != NULL) {
            obj->release(1);
        }
        gMlSfdSystem = 0;
        return 0;
    }
    return 1;
}

void MlSfdSystem_Destroy(void) {
 extern s32 gMlSfdSystem;
 if(gMlSfdSystem) { SWV_VDELETE((GnkTaskV *)gMlSfdSystem); gMlSfdSystem=0; }
}

void MlSfdSystem_Exec(void) {
    void MlSfdSystem_ExecObjects(void *);
    extern s32 gMlSfdSystem;

    if (gMlSfdSystem != 0) {
        MlSfdSystem_ExecObjects((void *) gMlSfdSystem);
    }
}

s32 MlSfdSystem_Regist(s32 arg0) {
    extern s32 gMlSfdSystem;
    s32 MlSfdSystem_RegistObject(MlSfdSystem *, s32);

    if (gMlSfdSystem == 0) {
        return 0;
    }
    return MlSfdSystem_RegistObject((MlSfdSystem *)gMlSfdSystem, arg0);
}

void MlSfdSystem_Unregist(s32 arg0) {
    void MlSfdSystem_UnregistObject(MlSfdSystem *, s32);
    extern s32 gMlSfdSystem;

    if (gMlSfdSystem != 0) {
        MlSfdSystem_UnregistObject((MlSfdSystem *)gMlSfdSystem, arg0);
    }
}

s32 MlSfdSystem_IsBusy(void) {
    s32 MlSfdSystem_HasObjects(MlSfdSystem *);
    extern s32 gMlSfdSystem;

    if (gMlSfdSystem != 0) {
        return MlSfdSystem_HasObjects((MlSfdSystem *)gMlSfdSystem);
    }
    return 0;
}

void *MlSfdSystem_ctor(MlSfdSystem *arg0, s32 arg1, f32 arg2) {
    u32 IzFourCC(u32);
    M2C_UNK IzMemSet(void *, M2C_UNK, M2C_UNK);
    M2C_UNK mwPlyInitSfdFx(void *);
    M2C_UNK fn_80253774(s32);
    s32 fn_80253784(void);
    M2C_UNK IzInfo(const char *, ...);
    extern void *MlSfdSystem_vtbl[4];
    extern const StrPool_803DBEC0 lbl_803DBEC0;
    struct {
        f32 f;
        s32 a;
        s32 b;
        s32 c;
        u8 pad[0x10];
    } cfg;
    u32 x;

    arg0->f0 = 0x45534142;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = ((u8 *)MlSfdSystem_vtbl);
    x = IzFourCC(0x53464453);
    arg0->f0 = (s32)SWV_SWAP32(x, (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000))));
    arg0->f14 = (void *)0x10;
    IzMemSet(&arg0->f18, 0, 0x40);
    arg0->f58 = 0;
    IzMemSet(&cfg, 0, 0x20);
    cfg.f = arg2;
    cfg.a = arg1;
    cfg.b = 2;
    cfg.c = 0;
    mwPlyInitSfdFx(&cfg);
    fn_80253774(1);
    IzInfo(lbl_803DBEC0.s0);
    IzInfo(lbl_803DBEC0.s13, arg2);
    IzInfo(lbl_803DBEC0.s2D, arg1);
    IzInfo(lbl_803DBEC0.s45, 2);
    IzInfo(lbl_803DBEC0.s5D, fn_80253784());
    IzInfo(lbl_803DBEC0.s75);
    arg0->f4 |= 0x20000000;
    return arg0;
}

#pragma opt_strength_reduction off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */
#pragma use_lmw_stmw on

ItemList *MlSfdSystem_dtor(MlSfdSystem *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    M2C_UNK mwPlyFinishSfdFx();
    M2C_UNK IzWarning(const char *, ...);
    extern void *MlSfdSystem_vtbl[4];
    extern const StrPool_803DBEC0 lbl_803DBEC0;
    extern u8 IzBase_vtbl[];
    s32 off;
    u32 i;

    if (arg0 != NULL) {
        arg0->f10 = (void *)MlSfdSystem_vtbl;
        i = 0;
        off = 0;
        while (i < ((u32)arg0->f14)) {
            if (*(s32 *)((char *)arg0->f18_1 + off) != 0) {
                IzWarning(lbl_803DBEC0.s79);
            }
            off += 4;
            i++;
        }
        mwPlyFinishSfdFx();
        if (arg0 != NULL) {
            arg0->f10 = (void *)IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return (ItemList *)arg0;
}
#pragma opt_strength_reduction reset

void MlSfdSystem_ExecObjects(void *arg0) {
    T_fn_803B1190_p *vfn_803B1190_p;
    struct List {
        u8 pad[0x4];
        u32 flags;
        u8 pad8[0xC];
        u32 count;
        VItem *items[1];
    };
    u32 i;
    VItem *p;
    List *list;
    u32 flags;
    s32 one;

    list = (List *)arg0;
    flags = list->flags;
    if (!(flags & 0x40000000) && (flags & 0x20000000)) {
        one = 1;
        for (i = 0; i < list->count; i++) {
            if (list->items[i] != NULL) {
                if (MlSfdBase_TickTtl(list->items[i]) != 0) {
                    p = list->items[i];
                    if (p != NULL) {
                        p->release(1);
                    }
                } else {
                    p = list->items[i];
                    T_fn_803B1190_p *vT_fn_803B1190_p = (T_fn_803B1190_p *)p;
                    if (!(vT_fn_803B1190_p->f4 & 0x40000000)) {
                        p->stop();
                    } else {
                        vfn_803B1190_p = (T_fn_803B1190_p *)p;
                        vfn_803B1190_p->f1C = one;
                    }
                }
            }
        }
    }
}

s32 MlSfdSystem_RegistObject(MlSfdSystem *arg0, s32 arg1) {
extern const StrPool_803DBEC0 lbl_803DBEC0;
u32 flags=arg0->f4;
MlSfdSystem *p;
T_fn_803B126C_q *q; u32 count; s32 i; u32 k;
if(flags&0x40000000) return 0;
if(!(flags&0x20000000)) return 0;
if(!arg1) return 0;
count=((u32)arg0->f14);
for(k=0,p=arg0;k<count;p = (MlSfdSystem *)&p->f4,k++) if(((u32)p->f18)==(u32)arg1) {IzWarning(lbl_803DBEC0.sA6); return 1;}
for(q=(T_fn_803B126C_q *)arg0,i=0;(u32)i<count;q = (T_fn_803B126C_q *)q->f4,i++) if(!q->f18) {
arg0->f18_1[i]=arg1;
MlSfdBase_SetId((void*)arg1,arg0->f58);
arg0->f58++; return 1;
}
IzWarning(lbl_803DBEC0.sC5); return 0;
}

void MlSfdSystem_UnregistObject(MlSfdSystem *arg0, s32 arg1);

void MlSfdSystem_UnregistObject(MlSfdSystem *arg0, s32 arg1) {
    s32 flags;
    u32 i;

    flags = ((s32)arg0->f4);
    if (flags & 0x40000000) {
        return;
    }
    if (!(flags & 0x20000000)) {
        return;
    }
    if (arg1 == 0) {
        return;
    }
    for (i = 0; i < ((u32)arg0->f14); i++) {
        if (arg0->f18_2[i] == (void *) arg1) {
            arg0->f18_2[i] = NULL;
            return;
        }
    }
}

s32 MlSfdSystem_HasObjects(MlSfdSystem *arg0);

s32 MlSfdSystem_HasObjects(MlSfdSystem *arg0) {
    s32 flags;
    u32 i;

    flags = ((s32)arg0->f4);
    if (flags & 0x40000000) {
        return 0;
    }
    if (!(flags & 0x20000000)) {
        return 0;
    }
    for (i = 0; i < ((u32)arg0->f14); i++) {
        if (arg0->f18_1[i] != 0) {
            return 1;
        }
    }
    return 0;
}

void *MlSfdWork_ctor(MlSfdWork *arg0, s32 arg1) {
    extern void *MlSfdWork_vtbl[18];
    M2C_UNK MlSfdControl_ctor(void *);
    u32 IzFourCC(u32);
    u32 x;

    if (arg1 != 0) {
        arg0->f0 = &arg0->f18;
        MlSfdControl_ctor(&arg0->f18);
    }
    arg0->f10 = MlSfdWork_vtbl;
    arg0->f0->f10 = &MlSfdWork_vtbl[6];
    arg0->f0->f160 = (u8 *)&arg0->f18 - (u8 *)arg0->f0;
    x = IzFourCC(0x53464457);
    arg0->f0->f0 = SWV_SWAP32(x, ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)));
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    return arg0;
}

void *MlSfdWork_dtor(MlSfdWork *arg0, s32 arg1) {
    extern void *MlSfdWork_vtbl[18];
    extern const StrPool_803DBFA8 lbl_803DBFA8;
    M2C_UNK GnkDelete(void *);
    M2C_UNK IzWarning(const char *, ...);
    M2C_UNK MlSfdWork_UnregistHeaps(MlSfdWork *);
    M2C_UNK MlSfdWork_UnregistMemories(MlSfdWork *);
    M2C_UNK MlSfdControl_dtor(void *, s32);

    if (arg0 != NULL) {
        arg0->f10 = MlSfdWork_vtbl;
        arg0->f0->f10 = &MlSfdWork_vtbl[6];
        arg0->f0->f160 = (s32)&arg0->f18 - (s32)arg0->f0;
        if (arg0->fC != 0) {
            IzWarning(lbl_803DBFA8.s0);
        }
        MlSfdWork_UnregistHeaps(arg0);
        MlSfdWork_UnregistMemories(arg0);
        if (arg1 != 0) {
            MlSfdControl_dtor(&arg0->f18, 0);
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

s32 MlSfdWork_RegistHeap(S803B1594 *arg0, s32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5) {
    void *IzMalloc(M2C_UNK, M2C_UNK);
    s32 IzHeap_GetSize(void *, M2C_UNK);
    M2C_UNK IzMemSet(void *, s32, s32);
    u32 var_r0;
    T803B18B8_node *temp_r3;
    T803B18B8_node *temp_r3_2;
    T803B18B8_node *temp_r3_3;
    T803B18B8_node *temp_r3_4;
    T803B18B8_node *temp_r3_5;
    T803B18B8_node *var_r30;
    T803B18B8_node *var_r4;
    T803B18B8_node *var_r5;

    if (arg1 != 0) {
        arg2 = arg2 < (u32)IzHeap_GetSize((void *)arg1, 0) ? arg2 : IzHeap_GetSize((void *)arg1, 0);
        var_r0 = arg2;
        if (arg3 < arg2) {
            var_r0 = arg3;
        }
        arg3 = var_r0;
        if (arg4 < var_r0) {
            var_r0 = arg4;
        }
        arg4 = var_r0;
    }
    if ((arg1 == 0) || ((s32) arg2 == 0) || ((s32) arg3 == 0)) {
        return 0;
    }
    var_r30 = arg0->f4;
    while (var_r30 != NULL) {
        if (var_r30->f0 == (u32)arg1) break;
        var_r30 = var_r30->f14_1;
    }
    if (var_r30 != NULL) {
        var_r30->f4 = arg2;
        var_r30->f8 = arg3;
        var_r30->fC = arg4;
        var_r30->f1C = arg5;
        temp_r3 = var_r30->f14_1;
        if (temp_r3 != NULL) {
            temp_r3->f18 = (void *) var_r30->f18_1;
        }
        temp_r3_2 = var_r30->f18_1;
        if (temp_r3_2 == NULL) {
            arg0->f4 = var_r30->f14_1;
        } else {
            temp_r3_2->f14 = (void *) var_r30->f14_1;
        }
        goto block_26;
    }
    temp_r3_3 = (T803B18B8_node *)IzMalloc(0x20, 0);
    var_r30 = temp_r3_3;
    if (temp_r3_3 == NULL) {
        return 0;
    }
    IzMemSet(var_r30, 0, 0x20);
    var_r30->f0 = arg1;
    var_r30->f4 = arg2;
    var_r30->f8 = arg3;
    var_r30->fC = arg4;
    var_r30->f1C = arg5;
block_26:
    temp_r3_4 = arg0->f4;
    var_r5 = (T803B18B8_node *)NULL;
    var_r4 = temp_r3_4;
    while (var_r4 != NULL) {
        if (var_r4->f1C > arg5) break;
        var_r5 = var_r4;
        var_r4 = var_r4->f14_1;
    }
    if (var_r4 == NULL) {
        if (temp_r3_4 == NULL) {
            arg0->f4 = var_r30;
        } else {
            var_r30->f18 = var_r5;
            var_r5->f14 = var_r30;
        }
    } else {
        var_r30->f14_1 = var_r4;
        var_r30->f18 = (void *) var_r4->f18_1;
        temp_r3_5 = var_r4->f18_1;
        if (temp_r3_5 == NULL) {
            arg0->f4 = var_r30;
        } else {
            temp_r3_5->f14 = var_r30;
        }
        var_r4->f18_1 = var_r30;
    }
    return 1;
}

s32 MlSfdWork_UnregistHeaps(MlSfdWork *arg0);

s32 MlSfdWork_UnregistHeaps(MlSfdWork *arg0) {
    M2C_UNK IzFree(void *, M2C_UNK);
    s32 MlSfdWork_UnregistHeap(MlSfdWork *, void **);
    extern const StrPool_803DBFA8 lbl_803DBFA8;
    Obj8043A098_f4 *p;
    Obj8043A098_f4 *next;

    p = arg0->f4;
    while (p != NULL) {
        if (MlSfdWork_UnregistHeap(arg0, (void **)p) != 0) {
            IzWarning(lbl_803DBFA8.s22);
            return 0;
        }
        if (arg0->f4 == p) {
            arg0->f4 = p->f14;
        }
        next = p->f14;
        IzFree(p, 0);
        p = next;
    }
    return 1;
}

s32 MlSfdWork_UnregistMemories(MlSfdWork *arg0);

s32 MlSfdWork_UnregistMemories(MlSfdWork *arg0) {
    M2C_UNK IzFree(void *, M2C_UNK);
    s32 MlSfdWork_UnregistMemory(MlSfdWork *, Obj8043A098_f8 *);
    extern const StrPool_803DBFA8 lbl_803DBFA8;
    Obj8043A098_f8 *p;
    Obj8043A098_f8 *next;

    p = arg0->f8;
    while (p != NULL) {
        if (MlSfdWork_UnregistMemory(arg0, p) != 0) {
            IzWarning(lbl_803DBFA8.s42);
            return 0;
        }
        if (arg0->f8 == p) {
            arg0->f8 = p->f14;
        }
        next = p->f14;
        IzFree(p, 0);
        p = next;
    }
    return 1;
}

s32 MlSfdWork_Alloc(T_fn_803B18B8_arg0 *arg0,u32 arg1,u32 arg2){
 void *IzMalloc(s32,s32);
 M2C_UNK IzMemSet(void*,s32,s32);
 u32 IzHeap_GetAlign(s32,s32);
 s32 IzHeap_Alloc(s32,u32,s32);
 s32 IzMallocAlign(s32,s32,s32);
 M2C_UNK IzFree(void*,M2C_UNK);
 M2C_UNK IzWarning(const char*,...);
 extern const StrPool_803DBFA8 lbl_803DBFA8;
 u32 mask; u32 size; u32 alignMask; T_fn_803B18B8_arg0_f4 *pool;
    T_fn_803B18B8_arg0_fC *node;
    T_fn_803B18B8_arg0_fC *prev; u32 used,base,aligned,need,alignment; T_fn_803B18B8_arg0_f8 *cur;
 node=(T_fn_803B18B8_arg0_fC *)IzMalloc(0x20,0);
 if(!node)return 0;
 IzMemSet(node,0,0x20);
 mask=~(arg2-1);
 for(cur=arg0->f8;cur;cur=cur->f14){
 used=cur->f10;base=cur->f0+used;
 aligned=mask & (arg2+base-1);need=arg1+(aligned-base);
 if(cur->fC<=arg1 && cur->f8>=arg1 && cur->f4>=used+need){
 node->f0=2;
 node->fC=cur->f0+cur->f10;
 node->f10=need;node->f4=aligned;node->f8=arg1;
 prev=arg0->fC;node->f14=prev;if(prev)prev->f18=node;arg0->fC=node;
 cur->f10+=need;return ((s32)node->f4);
 }
 }
 for(pool=arg0->f4;pool;pool=pool->f14){
 alignMask=IzHeap_GetAlign(pool->f0,0)-1;
 alignment=IzHeap_GetAlign(pool->f0,0);
 size=(alignment+arg1-1)&~alignMask;
 if(IzHeap_GetAlign(pool->f0,0)<arg2)size+=arg2;
 if(pool->fC<=arg1 && pool->f8>=arg1 && pool->f4>=pool->f10+size){
 node->fC=IzHeap_Alloc(pool->f0,size,0);
 if(node->fC){
 node->f0=1;node->f10=size;
 node->f4=mask&(arg2+((u32)node->fC)-1);node->f8=arg1;
 prev=arg0->fC;node->f14=prev;if(prev)prev->f18=node;arg0->fC=node;
 pool->f10+=size;return ((s32)node->f4);
 }
 }
 }
 node->fC=IzMallocAlign(arg1,arg2,0);
 if(node->fC){
 node->f0=0;node->f10=arg1;node->f4=((u32)node->fC);node->f8=arg1;
 prev=arg0->fC;node->f14=prev;if(prev)prev->f18=node;arg0->fC=node;
 return ((s32)node->f4);
 }
 if(node)IzFree(node,0);
 IzWarning((char*)lbl_803DBFA8.s64,arg1);
 return 0;
}

void MlSfdWork_Free(T_fn_803B1B38_arg0 *arg0,u32 arg1) {
extern const StrPool_803DBFA8 lbl_803DBFA8;
M2C_UNK IzHeap_Free(s32,s32,s32);
s32 IzHeap_GetSize(void *,M2C_UNK);
T_fn_803B1B38_arg0_fC *node;
u32 start;
T_fn_803B1B38_arg0_f4 *heap;
T_fn_803B1B38_arg0_f8 *region;
T_fn_803B1B38_arg0_fC *next;
T_fn_803B1B38_arg0_fC_f18 *prev;
node=arg0->fC;
while(node) { if(node->f4==arg1) break; node=node->f14; }
if(!node) IzWarning(lbl_803DBFA8.s8B,arg1);
switch(node->f0) {
case 0:
IzFree(node->fC,0); node->fC=0; break;
case 1:
heap=arg0->f4;
while(heap) {
start=((u32)heap->f0->f14);
if(start<=arg1 && start+(u32)IzHeap_GetSize(heap->f0,0)>arg1) {
IzHeap_Free(((s32)heap->f0),((s32)node->fC),0);
node->fC=0;
heap->f10-=node->f10;
break;
}heap=heap->f14;
}break;
case 2:
region=arg0->f8;
while(region) {
if(region->f0<=arg1 && region->f0+region->f4>arg1) {
region->f10-=node->f10; break;
}region=region->f14;
}break;
}
next=node->f14;
if(next) next->f18=node->f18;
prev=node->f18;
if(!prev) arg0->fC=node->f14;
else prev->f14=node->f14;
IzFree(node,0);
}

s32 MlSfdWork_CanRelease(T_fn_803B1CC8_arg0 *arg0, u32 arg1) {
    T_fn_803B1CC8_arg0_f4 *node;
    T_fn_803B1CC8_arg0_f8 *node2;

    for (node2 = arg0->f8; node2 != NULL; node2 = node2->f14) {
        if (node2->f8 >= arg1) {
            return 0;
        }
    }
    for (node = arg0->f4; node != NULL; node = node->f14) {
        if (node->f8 >= arg1) {
            return 0;
        }
    }
    return 1;
}

s32 MlSfdWork_UnregistHeap(MlSfdWork *arg0, void **arg1);

s32 MlSfdWork_UnregistHeap(MlSfdWork *arg0, void **arg1) {
    s32 IzHeap_GetSize(void *, M2C_UNK);
    S8037D48C *temp_r5;
    Obj8043A098_fC *var_r31;
    u32 start;
    u32 end;

    temp_r5 = (S8037D48C *)*arg1;
    var_r31 = (Obj8043A098_fC *)(((void*)arg0->fC));
    start = ((u32)temp_r5->f14);
    end = start + IzHeap_GetSize(temp_r5, 0);
    while (var_r31 != NULL) {
        if (start <= var_r31->fC && var_r31->fC < end) {
            return 1;
        }
        var_r31 = var_r31->f14;
    }
    return 0;
}

s32 MlSfdWork_UnregistMemory(MlSfdWork *arg0, Obj8043A098_f8 *arg1);

s32 MlSfdWork_UnregistMemory(MlSfdWork *arg0, Obj8043A098_f8 *arg1) {
    Obj8043A098_fC *p;
    u32 start = arg1->f0;
    u32 end = start + arg1->f4;

    p = (Obj8043A098_fC *)(((void*)arg0->fC));
    while (p != NULL) {
        if (start <= p->fC && p->fC < end) {
            return 1;
        }
        p = p->f14;
    }
    return 0;
}

/* MlSfdWork_dtorThunk: Obj803B0DFC's virtual-base thunk for its destructor, emitted by the compiler (see VBase803B.h); its
   other thunks are the same weak functions as Obj803B0BC0's in text_803B0BC0.c, which the linker keeps */
#ifndef TARGET_PC /* PC: the thunks are PORT/platform/compat/src/swv_cxx_aliases.c (mwcc's object model) */
#include "VBase803B.h"
void Obj803B0DFC::key() {}
#endif

u32 IzFourCC(u32);
M2C_UNK IzMemSet(void *, s32, s32);
M2C_UNK MlSfdControl_ctor(void *arg0);

void MlSfdControl_Stop(void *arg0);

void MlSfdControl_Update(FlagObj *arg0);

s32 IzMallocAlign(s32, s32, s32);

#pragma force_active on
s32 gMlSfdSystem = 0;  /* 0x80570C30 */
s32 gMlSfdWorkArea = 0;  /* 0x80570C34 */

extern void MlSfdWork_dtorThunk();
void *MlSfdSystem_vtbl[4] = {
    0, 0, &MlSfdSystem_dtor, 0
};  /* 0x8043A088 size 0x10 */
void *MlSfdWork_vtbl[18] = {
    0, 0, &MlSfdWork_dtor, &MlSfdWork_Alloc,
    &MlSfdWork_Free, &MlSfdWork_CanRelease, 0, 0,
    &MlSfdWork_dtorThunk, &MlSfdBase_RequestDelete, 0, &MlSfdControl_Update,
    &MlSfdControl_Stop, 0, 0, &MlSfdPlayer_CanReleaseThunk,
    &MlSfdPlayer_AllocThunk, &MlSfdPlayer_FreeThunk
};  /* 0x8043A098 size 0x48 */

extern const StrPool_803DBEC0 lbl_803DBEC0 = { "\n[mlsfd]-- system.", "\tV-Sync Hz       ... %.3f", "\tV-Sync Cycle    ... %d", "\trender laytency ... %d", "\ttimer channel   ... %d", "--\n", "[mlsfd]err: MlSfdBase has not been deleted.\n", "[mlsfd]war: registered twice.\n", "[mlsfd]err: cannot registe.\n", {0} };  /* 0x803DBEC0 size 0xE8 */
extern const StrPool_803DBFA8 lbl_803DBFA8 = { "[mlsfd]err: exist allocate work.\n", "[mlsfd]err: UnregistHeap fail.\n", "[mlsfd]err: UnregistMemory fail.\n", "[mlsfd]err: work alloc fail.<%u byte>\n", "[mlsfd]war: request ptr(%p) is not exist.\n", "\n[mlsfd]-- work.\n", "\theap[%d]", "\t\ttop      ... %p", "\t\tend      ... %p", "\t\tsize     ... %u", "\t\talign    ... %u", "\t\tmax sum  ... %d", "\t\tmax one  ... %d", "\t\tmin one  ... %d", "\t\tuse size ... %d", "\t\tpriority ... %d", "\tdirect addr[%d]", "\t\tbuf      ... %p", "\t\tbufsize  ... %u", "\t\ttype      ... ", "\twork[%d]", "%ssystem heap", "%suser heap", "%suser free area", "%sunknown(%d)", "\t\tptr       ... %p", "\t\tsize      ... %u", "\t\twork      ... %p", "\t\twork size ... %u", {0}, "\tuse work total ... %u", "--", {0} };  /* 0x803DBFA8 size 0x268 */

} /* extern "C" */
