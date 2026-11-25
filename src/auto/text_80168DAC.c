/* Functions from 0x80168DAC to 0x8016C240, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/S8016A040.h"
/* structs of this unit (struct conversion, hgen) */
/* T801692F4_obj: object behind fn_801692F4:obj (inferred from its accesses, s51) */
#define T801692F4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T801692F4_obj { T801692F4_obj_MEMBERS } T801692F4_obj;
/* T8016A260_arg0: object behind SlgGameInfo_Create:arg0, SlgGameInfo_Load:address, SlgGameInfo_Load:arg0 (inferred from its accesses, s51) */
typedef struct T8016A260_arg0 {
    u8 p0[0x14];
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    s32 f48;
    u8 p4C[0x14];
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
    u8 p70[0xC];
    f32 f7C;
    f32 f80;
    f32 f84;
    f32 f88;
    f32 f8C;
    f32 f90;
    f32 f94;
    f32 f98;
    f32 f9C;
    f32 fA0;
    f32 fA4;
    f32 fA8;
    f32 fAC;
    f32 fB0;
    f32 fB4;
    f32 fB8;
    u16 fBC;
    u16 fBE;
    f32 fC0;
    f32 fC4;
    u8 fC8[0xB4];
    s32 f17C;
    s32 f180;
    s32 f184;
    s32 f188;
    s32 f18C;
    s32 f190;
    s32 f194;
    u8 p198[0x14];
    s32 f1AC;
    s32 f1B0;
    s32 f1B4;
    f32 f1B8;
    f32 f1BC;
    f32 f1C0;
    f32 f1C4;
    f32 f1C8;
    s32 f1CC;
    f32 f1D0;
    s32 f1D4;
    s32 f1D8;
    s32 f1DC;
    u8 p1E0[0x34];
    s32 f214;
    s32 f218;
    f32 f21C;
    u8 f220[0x30];
    u16 f250;
    u16 f252;
    u16 f254;
    u8 p256[0x52E];
    s32 f784;
    s32 f788;
    s32 f78C;
    s32 f790;
    f32 f794;
    f32 f798;
    f32 f79C;
    f32 f7A0;
    f32 f7A4;
    f32 f7A8;
    f32 f7AC;
    f32 f7B0;
    f32 f7B4;
    u8 f7B8[6][0x48]; /* six tables of nine 8-byte entries */
    f32 f968;
    f32 f96C;
    f32 f970;
    f32 f974;
    f32 f978;
    f32 f97C;
    f32 f980;
    f32 f984;
    f32 f988;
    f32 f98C;
    f32 f990;
    f32 f994;
    s32 f998;
    s32 f99C;
    s32 f9A0;
    u8 f9A4[7][0x10];
    u8 fA14[0x168];
    s32 fB7C;
    s32 fB80;
    f32 fB84;
    f32 fB88;
    s32 fB8C;
    f32 fB90;
    f32 fB94;
    s32 fB98;
} T8016A260_arg0;
/* T8016A260_temp_r5_2: object behind SlgGameInfo_Load:temp_r5_2 (inferred from its accesses, s51) */
#define T8016A260_temp_r5_2_MEMBERS \
    u8 p0[0x14]; \
    f32 f14; \
    u8 p18[0xC0]; \
    f32 fD8; \
    f32 fDC; \
    f32 fE0;
typedef struct T8016A260_temp_r5_2 { T8016A260_temp_r5_2_MEMBERS } T8016A260_temp_r5_2;
/* T8016A260_temp_r5_2: object behind SlgGameInfo_Load:temp_r5_3 (inferred from its accesses, s51) */
/* S801699D8: first parameter of fn_801699D8 */
#define S801699D8_MEMBERS \
    u8 p0[0x260]; \
    s32 f260; \
    u8 p264[0x348]; \
    s32 f5AC;
typedef struct S801699D8 { S801699D8_MEMBERS } S801699D8;
/* Level80169A2C: an entry of the level table at 0xC8 (5 entries) */
typedef struct Level80169A2C {
    s32 f0;
    s32 f4;
    u8 p8[0x1C];
} Level80169A2C;
/* S80169C08: first parameter of fn_80169C08, fn_80169A2C */
#define S80169C08_MEMBERS \
    u8 p0[0xC8]; \
    Level80169A2C levels[5]; \
    u8 p17C[0x608]; \
    u32 f784; \
    s32 f788; \
    s32 f78C; \
    u32 f790;
typedef struct S80169C08 { S80169C08_MEMBERS } S80169C08;
/* S80169F08: first parameter of fn_80169F08 */
#define S80169F08_MEMBERS \
    u8 p0[0x584]; \
    s32 f584; \
    s32 f588; \
    s32 f58C; \
    s32 f590; \
    s32 f594; \
    s32 f598; \
    s32 f59C; \
    s32 f5A0;
typedef struct S80169F08 { S80169F08_MEMBERS } S80169F08;
/* SlgGameInfo: vtable SlgGameInfo_vtbl (auto/text_80168DAC.c); ctor/dtor SlgGameInfo_dtor */
#define Obj80403580_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x8]; \
    u32 f1C; \
    void *f20; \
    u8 p24[0x18]; \
    s32 f3C; \
    void *f40; \
    s32 f44; \
    void *f48; \
    u8 p4C[0x1C8]; \
    void *f214; \
    u8 p218[0x964]; \
    u32 fB7C; \
    void *fB80;
typedef struct SlgGameInfo { Obj80403580_MEMBERS } SlgGameInfo;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_fn_8016904C_p T_fn_8016904C_p;
typedef struct T_fn_8016904C_q T_fn_8016904C_q;
typedef struct T_fn_801692F4_ret T_fn_801692F4_ret;
typedef struct T_fn_80169180_ret T_fn_80169180_ret;
typedef struct T_fn_801691DC_ret T_fn_801691DC_ret;
typedef struct T_fn_8016A260_var_r24_u8 T_fn_8016A260_var_r24_u8;
typedef struct T_fn_8016A260_temp_r27 T_fn_8016A260_temp_r27;
typedef struct T_fn_8016A260_temp_r26 T_fn_8016A260_temp_r26;
typedef struct T_fn_8016A260_temp_r21 T_fn_8016A260_temp_r21;
typedef struct T_fn_8016A260_temp_r22 T_fn_8016A260_temp_r22;
typedef struct T_fn_8016A260_temp_r22_2 T_fn_8016A260_temp_r22_2;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x28]; \
    s32 f28;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define T_fn_8016904C_p_MEMBERS \
    u8 p0[0x104]; \
    void *f104;
struct T_fn_8016904C_p { T_fn_8016904C_p_MEMBERS };
#define T_fn_8016904C_q_MEMBERS \
    u8 p0[0x8]; \
    void *f8;
struct T_fn_8016904C_q { T_fn_8016904C_q_MEMBERS };
#define T_fn_801692F4_ret_MEMBERS \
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
    s32 f28; \
    s16 f2C;
struct T_fn_801692F4_ret { T_fn_801692F4_ret_MEMBERS };
#define T_fn_80169180_ret_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s16 fC;
struct T_fn_80169180_ret { T_fn_80169180_ret_MEMBERS };
#define T_fn_801691DC_ret_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10;
struct T_fn_801691DC_ret { T_fn_801691DC_ret_MEMBERS };
/* the record tables behind fn_80169180 / fn_801691DC / fn_801692F4 (one object, passed as arg0) */
typedef struct RecordTables {
    u8 p0[0x258];
    T_fn_80169180_ret f258[0x16];
    T_fn_801691DC_ret f3B8[0x17];
    u8 p584[0x20];
    T_fn_801692F4_ret f5A4[10];
} RecordTables;
#define T_fn_8016A260_var_r24_u8_MEMBERS \
    f32 f0; \
    s32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    u8 f2C[0x4]; \
    f32 f30; \
    u8 p34[0x8]; \
    f32 f3C; \
    u8 p40[0x8]; \
    f32 f48; \
    f32 f4C; \
    u8 p50[0x4]; \
    u8 f54[0x1C]; \
    f32 f70; \
    u8 p74[0x4]; \
    u8 f78[0x120]; \
    s32 f198; \
    u8 p19C[0x44]; \
    s32 f1E0; \
    u8 p1E4[0x74]; \
    s32 f258; \
    s32 f25C; \
    s32 f260; \
    u16 f264; \
    u8 p266[0x152]; \
    s32 f3B8; \
    s32 f3BC; \
    s32 f3C0; \
    s32 f3C4; \
    s32 f3C8; \
    u8 p3CC[0x1B8]; \
    s32 f584; \
    u8 p588[0x1C]; \
    s32 f5A4; \
    s32 f5A8; \
    s32 f5AC; \
    s32 f5B0; \
    s32 f5B4; \
    s32 f5B8; \
    s32 f5BC; \
    s32 f5C0; \
    s32 f5C4; \
    s32 f5C8; \
    s32 f5CC; \
    u16 f5D0;
struct T_fn_8016A260_var_r24_u8 { T_fn_8016A260_var_r24_u8_MEMBERS };
typedef struct T_fn_8016A260_temp_r27 {
    s32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    u8 f4C[0x4];
    f32 f50;
    f32 f54;
    f32 f58;
    u8 p5C[0x10];
    f32 f6C;
    f32 f70;
    f32 f74;
    f32 f78;
    f32 f7C;
    f32 f80;
    f32 f84;
    f32 f88;
    f32 f8C;
    f32 f90;
    f32 f94;
    f32 f98;
    f32 f9C;
    f32 fA0[12];
    f32 fD0[12];
    s32 f100;
    s32 f104;
    s32 f108;
    f32 f10C[4];
    f32 f11C[4];
    s32 f12C;
    s32 f130;
    s32 f134;
    s32 f138;
    s32 f13C;
    struct T8016A260_temp_r5_2 *f140;
    struct T8016A260_temp_r5_2 *f144;
    s32 f148;
    s32 f14C;
    s32 f150;
    s32 f154;
    s32 f158;
    f32 f15C[4];
    f32 f16C[4];
} T_fn_8016A260_temp_r27;
#define T_fn_8016A260_temp_r26_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C;
struct T_fn_8016A260_temp_r26 { T_fn_8016A260_temp_r26_MEMBERS };
#define T_fn_8016A260_temp_r21_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_8016A260_temp_r21 { T_fn_8016A260_temp_r21_MEMBERS };
typedef struct T_fn_8016A260_temp_r22 {
    u8 p0[0x10];
    f32 f10[4];
    f32 f20[4];
    f32 f30[4];
    f32 f40[4];
    f32 f50[4];
    f32 f60[4];
    f32 f70[4];
    s32 f80;
    s32 f84;
    s32 f88;
    s32 f8C;
    s32 f90;
    s32 f94;
    s32 f98;
} T_fn_8016A260_temp_r22;
typedef struct T_fn_8016A260_temp_r22_2 {
    u8 p0[0x10];
    u8 f10[0x10];
    f32 f20;
    f32 f24;
} T_fn_8016A260_temp_r22_2;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8016A260_var_r24_u8_2 T_fn_8016A260_var_r24_u8_2;
#define T_fn_8016A260_var_r24_u8_2_MEMBERS \
    s32 f0; \
    f32 f4; \
    s32 f8; \
    s32 fC; \
    u8 p10[0x4]; \
    f32 f14; \
    u16 f18; \
    u16 f1A; \
    f32 f1C; \
    s32 f20;
struct T_fn_8016A260_var_r24_u8_2 { T_fn_8016A260_var_r24_u8_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8016A260_var_r24_u8_3 T_fn_8016A260_var_r24_u8_3;
#define T_fn_8016A260_var_r24_u8_3_MEMBERS \
    u16 f0; \
    u16 f2; \
    u8 p4[0x18]; \
    u16 f1C;
struct T_fn_8016A260_var_r24_u8_3 { T_fn_8016A260_var_r24_u8_3_MEMBERS };
/* the loader walks several record arrays with one cursor */
typedef union U8016A260 { struct T_fn_8016A260_var_r24_u8 r; struct T_fn_8016A260_var_r24_u8_2 r2; struct T_fn_8016A260_var_r24_u8_3 r3; } U8016A260;

typedef struct Str803C0CA8 {
    /* 0x000 */ char s0[0x39]; /* "[SLG][GINF] Load only common game information completed." */
    /* 0x039 */ char s39[0x2D]; /* "[Error}[SLG][GameInfo] Not Found CameraInfo." */
    /* 0x066 */ char s66[0x2D]; /* "[SLG][GINF] Load game information completed." */
    /* 0x093 */ char s93[0x31]; /* "[Error][SLG][GINF] Load game information failed." */
    /* 0x0C4 */ u8 padC4[0x4];
} Str803C0CA8;
extern const Str803C0CA8 SlgGameInfoStrings2;
extern s32 lbl_8056FF6C;
extern T_lbl_805709A0 *gHyCurrentEnv;
extern const f32 lbl_805731D0; extern const f32 lbl_805731D4; extern const f32 lbl_805731D8; extern const f32 lbl_805731DC;

typedef union ScriptWord16D1F8 { u64 v; struct { s32 hi, lo; } i; } ScriptWord16D1F8;
typedef struct ScriptPair16D1F8 { s32 hi, lo; } ScriptPair16D1F8;

typedef struct QuatA040 { f32 x,y,z,w; } QuatA040;

static inline QuatA040 conjugateA040(const QuatA040 *q) {
 QuatA040 r; r.x=-q->x; r.y=-q->y; r.z=-q->z; r.w=q->w; return r;
}

static inline void assignA040(QuatA040 *q, const QuatA040 *r) { q->x=r->x; q->y=r->y; q->z=r->z; q->w=r->w; }

    typedef struct {
        s32 f0;
        s32 f4;
        s32 count;
    } ScriptRef;
    typedef struct {
        s32 f0;
        ScriptRef *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } ScriptTmp;

extern T_lbl_8056FF68 *gSlgFlag;

M2C_UNK GnkDeleteArray(s32);

M2C_UNK GnkErrorf(const char *, ...);

M2C_UNK GnkPrintf(const char *, ...);

#include "cls/Variant.h"

M2C_UNK ScrReadFlag(void *,s32,s32);
M2C_UNK IzFree(void *,M2C_UNK);

#pragma cplusplus on

extern "C" s32 SlgGetCharCategory(s32);

extern "C" void IzVec_Normalize(void *, void *);

#include "Actor801CD6E4.h"
struct Owner80168DAC : Base801CD6E4 {
    u8 pad7AC[0x7B8 - 0x7AC];
    Pair801CD6E4 pairs[54];
    u8 pad968[0xB7C - 0x968];
    s32 unkB7C;
    s32 unkB80;
    Owner80168DAC();
#ifdef TARGET_PC
    void v00() { return SWV_VFN(swv_vt_Base801CD6E4, 0x8, void (*)(void *))((void *)this); }
#else
    virtual void v00();
#endif
};
/* the base fields the derived constructor clears (Base801CD6E4 keeps them as padding) */
struct Base801CD6E4Fields {
    u8 p0[0x1C];
    s32 f1C;
    s32 f20;
    u8 p24[0x18];
    s32 f3C;
    s32 f40;
    s32 f44;
    s32 f48;
    u8 p4C[0x1C8];
    s32 f214;
    s32 f218;
};
#ifdef TARGET_PC
extern void *swv_SlgGameInfo_vtbl[] SWV_CSYM("SlgGameInfo_vtbl");
/* ldscript.tpl: SlgGameInfo_ctor = __ct__13Owner80168DACFv (an mwcc constructor returns this) */
extern "C" void *SlgGameInfo_ctor(void *p) { return SWV_PLACE(p) Owner80168DAC(); }
#endif
/* SlgGameInfo_ctor (ldscript.tpl alias) */
Owner80168DAC::Owner80168DAC() {
#ifdef TARGET_PC
    swv_vt_Base801CD6E4 = swv_SlgGameInfo_vtbl; /* __vt__13Owner80168DAC = SlgGameInfo_vtbl */
#endif
    Base801CD6E4Fields *base = (Base801CD6E4Fields *)this;
    base->f1C = 0;
    base->f20 = 0;
    base->f3C = 0;
    base->f40 = 0;
    base->f218 = 0;
    base->f214 = 0;
    base->f44 = 0;
    base->f48 = 0;
    unkB7C = 0;
    unkB80 = 0;
}

#pragma cplusplus off

void *SlgGameInfo_dtor(SlgGameInfo *arg0, s32 arg1) {
    M2C_UNK SlgHsl_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);
#ifdef TARGET_PC
    void SlgGameInfo_Release(SlgGameInfo *);
#else
    void SlgGameInfo_Release();
#endif
    extern void *SlgGameInfo_vtbl[];

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)SlgGameInfo_vtbl);
#ifdef TARGET_PC
        SlgGameInfo_Release(arg0); /* PC: the callee takes only arg0 */
#else
        SlgGameInfo_Release(arg0, ((M2C_UNK *)SlgGameInfo_vtbl));
#endif
        SlgHsl_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

s32 SlgGameInfo_Create(s32 arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
    s32 SlgGameInfo_Load(void *, void *, void *);
#else
    s32 SlgGameInfo_Load();
#endif
    M2C_UNK IzHslNode_Init(void *);
    M2C_UNK IzHsl_Setup(void *, s32);
    s32 IzHsl_GetRoot(void *, s32);
    extern const char SlgGameInfoStrings[];
    u8 sp10[8];
    u8 sp8[8];

    IzHslNode_Init(sp10);
    IzHslNode_Init(sp8);
    IzHsl_Setup(sp10, arg1);
    if (IzHsl_GetRoot(sp10, arg1) != 0) {
        if (arg2 == 0) {
#ifdef TARGET_PC
            if (SlgGameInfo_Load((void *) arg0, sp10, NULL) != 0) {
#else
            if (SlgGameInfo_Load(arg0, sp10, NULL) != 0) {
#endif
                return 1;
            }
        } else {
            IzHsl_Setup(sp8, arg2);
#ifdef TARGET_PC
            if (IzHsl_GetRoot(sp8, arg2) != 0 && SlgGameInfo_Load((void *) arg0, sp10, sp8) != 0) {
#else
            if (IzHsl_GetRoot(sp8, arg2) != 0 && SlgGameInfo_Load(arg0, sp10, sp8) != 0) {
#endif
                return 1;
            }
        }
    }
    GnkErrorf((SlgGameInfoStrings));
    return 0;
}

void SlgGameInfo_Release(SlgGameInfo *arg0);
void SlgGameInfo_Release(SlgGameInfo *arg0) {
M2C_UNK GnkDeleteArray(s32);
s32 off2;
T_fn_8016904C_q *q;
u32 j;
T_fn_8016904C_p *p;
u32 i;
s32 off;
if(arg0->f40) { GnkDeleteArray((s32)arg0->f40); arg0->f40=NULL; }
if(arg0->f214) { GnkDeleteArray((s32)arg0->f214); arg0->f214=NULL; }
if(arg0->f48) { GnkDeleteArray((s32)arg0->f48); arg0->f48=NULL; }
for(i=0,off=0;i<arg0->f1C;off+=0x17C,i++) {
p=(T_fn_8016904C_p *)((u8*)arg0->f20+off);
if(p->f104) { GnkDeleteArray((s32)p->f104); p->f104=NULL; }
}
if(arg0->f20) { GnkDeleteArray((s32)arg0->f20); arg0->f20=NULL; }
for(j=0,off2=0;j<arg0->fB7C;off2+=0x10,j++) {
q=(T_fn_8016904C_q *)((u8*)arg0->fB80+off2);
if(q->f8) { GnkDeleteArray((s32)q->f8); q->f8=NULL; }
}
if(arg0->fB80) { GnkDeleteArray((s32)arg0->fB80); arg0->fB80=NULL; }
arg0->f1C=0;
arg0->f3C=0;
arg0->f44=0;
}

T_fn_80169180_ret *fn_80169180(RecordTables *arg0, s32 arg1) {
    s32 fn_801A21C8(s32);
    s32 temp_r3;
    s32 var_r0;

    temp_r3 = fn_801A21C8(arg1);
    if (temp_r3 < 0) {
        var_r0 = 0;
    } else {
        var_r0 = 0x15;
        if (temp_r3 <= 0x14) {
            var_r0 = temp_r3 + 1;
        }
    }
    return &arg0->f258[var_r0];
}

T_fn_801691DC_ret *fn_801691DC(RecordTables *arg0, s32 arg1) {
    M2C_UNK ScrReadFlag(void *, s32, s32);
    s32 fn_801A21D0(s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    s32 temp;
    s32 value;
    s32 result;
    T801692F4_obj *obj;
    s32 count;

    temp = fn_801A21D0(arg1);
    ScrReadFlag(&v, 1, 0x10);
    if (v.type == 0) value = v.value.i;
    else if (v.type == 1) value = (s32) v.value.f;
    else value = 0;
    if (&v.obj != NULL) {
        obj = PC_CAST(T801692F4_obj *) v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) IzFree(obj, 0);
        }
    }
    if (arg1 == value) result = 0x16;
    else if (temp < 0) result = 0;
    else if (temp < 0xC8) result = temp / 10 + 1;
    else result = 0x15;
    return &arg0->f3B8[result];
}

T_fn_801692F4_ret *fn_801692F4(RecordTables *arg0) {
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    Variant v2;
    s32 value;
    T801692F4_obj *obj;
    s32 count;

    ScrReadFlag(&v, 1, 0x11);
    if (v.type == 0) value = v.value.i;
    else if (v.type == 1) value = (s32) v.value.f;
    else value = 0;
    if (&v.obj != NULL) {
        obj = PC_CAST(T801692F4_obj *) v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) IzFree(obj, 0);
        }
    }
    if (value < 9) {
        ScrReadFlag(&v2, 1, 0x11);
        if (v2.type == 0) value = v2.value.i;
        else if (v2.type == 1) value = (s32) v2.value.f;
        else value = 0;
        if (&v2.obj != NULL) {
            obj = PC_CAST(T801692F4_obj *) v2.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) IzFree(obj, 0);
            }
        }
    } else {
        value = 9;
    }
    return &arg0->f5A4[value];
}

s32 fn_80169420(RecordTables *arg0, s32 arg1) {
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    s32 SlgGetCharCategory(s32);
    Variant v;
    T801692F4_obj *obj;
    s32 result;
    s32 count;

    ScrReadFlag(&v, 1, 8);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = PC_CAST(T801692F4_obj *) v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
    if (result == 0) {
        return 0;
    }
    if (arg1 == 1) {
        return fn_801692F4(arg0)->f0;
    }
    if (SlgGetCharCategory(arg1) == 0) {
        return fn_80169180(arg0, arg1)->f0;
    }
    return 0;
}

s32 fn_8016951C(RecordTables *arg0, s32 arg1) {
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    s32 SlgGetCharCategory(s32);
    Variant v;
    T801692F4_obj *obj;
    s32 result;
    s32 count;

    ScrReadFlag(&v, 1, 8);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = PC_CAST(T801692F4_obj *) v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
    if (result == 0) {
        return 0;
    }
    if (arg1 == 1) {
        return fn_801692F4(arg0)->f4;
    }
    if (SlgGetCharCategory(arg1) == 0) {
        return fn_80169180(arg0, arg1)->f4;
    }
    return 0;
}

s32 fn_80169618(RecordTables *arg0, s32 arg1) {
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    s32 SlgGetCharCategory(s32);
    Variant v;
    T801692F4_obj *obj;
    s32 result;
    s32 count;

    ScrReadFlag(&v, 1, 8);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = PC_CAST(T801692F4_obj *) v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
    if (result == 0) {
        return 0;
    }
    if (arg1 == 1) {
        return fn_801692F4(arg0)->f14;
    }
    if (SlgGetCharCategory(arg1) == 0) {
        return fn_801691DC(arg0, arg1)->f8;
    }
    return 0;
}

s32 fn_80169714(RecordTables *arg0, s32 arg1) {
    s32 SlgGetCharCategory(s32);
    if (arg1 == 1) {
        return fn_801692F4(arg0)->f2C;
    }
    if (SlgGetCharCategory(arg1) == 0) {
        return fn_80169180(arg0, arg1)->fC;
    }
    return 1;
}

s32 fn_80169784(RecordTables *arg0, s32 arg1) {
    s32 SlgGetCharCategory(s32);
    if (arg1 == 1) {
        return fn_801692F4(arg0)->f8;
    }
    if (SlgGetCharCategory(arg1) == 0) {
        return fn_80169180(arg0, arg1)->f8;
    }
    return 0;
}

s32 fn_801697F4(RecordTables *arg0, s32 arg1) {
    s32 SlgGetCharCategory(s32);
    if (arg1 == 1) {
        return fn_801692F4(arg0)->fC;
    }
    if (SlgGetCharCategory(arg1) == 0) {
        return fn_801691DC(arg0, arg1)->f0;
    }
    return 0;
}

s32 fn_80169864(RecordTables *arg0, s32 arg1) {
    s32 SlgGetCharCategory(s32);
    if (arg1 == 1) {
        return fn_801692F4(arg0)->f10;
    }
    if (SlgGetCharCategory(arg1) == 0) {
        return fn_801691DC(arg0, arg1)->f4;
    }
    return 0;
}

s32 fn_801698D4(RecordTables *arg0, s32 arg1) {
    s32 SlgGetCharCategory(s32);
    if (arg1 == 1) {
        return fn_801692F4(arg0)->f18;
    }
    if (SlgGetCharCategory(arg1) == 0) {
        return fn_801691DC(arg0, arg1)->fC;
    }
    return 0;
}

s32 fn_80169944(RecordTables *arg0, s32 arg1) {
    s32 SlgGetCharCategory(s32);
    if (arg1 == 1) {
        return fn_801692F4(arg0)->f1C;
    }
    if (SlgGetCharCategory(arg1) == 0) {
        return fn_801691DC(arg0, arg1)->f10;
    }
    return 0;
}

s32 fn_801699B4(RecordTables *arg0) {
    return fn_801692F4(arg0)->f20;
}

s32 fn_801699D8(S801699D8 *arg0, s32 arg1) {
    s32 SlgGetCharCategory(s32);
    if (arg1 == 1) {
        return arg0->f5AC;
    }
    if (SlgGetCharCategory(arg1) == 0) {
        return arg0->f260;
    }
    return 0;
}

s32 fn_80169A2C(S80169C08 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    s32 SlgGetTrust(s32);
    s32 SlgGetCooperationId(s32, s32);
    s32 SlgGetCharCategory(s32);
    Variant v;
    T801692F4_obj *obj;
    s32 value;
    s32 count;
    s32 lvl;

    if (arg1 == arg2) {
        return 0;
    }
    lvl = 0;
    if (arg1 == 1 || arg2 == 1) {
        if (arg1 == 1) {
            arg1 = arg2;
        }
        value = SlgGetTrust(arg1);
        for (lvl = 0; lvl < 5; lvl++) {
            if (value < arg0->levels[lvl].f4) break;
        }
    } else if (SlgGetCharCategory(arg1) == 0 && SlgGetCharCategory(arg2) == 0) {
        ScrReadFlag(&v, 1, SlgGetCooperationId(arg1, arg2));
        if (v.type == 0) {
            value = v.value.i;
        } else if (v.type == 1) {
            value = (s32) v.value.f;
        } else {
            value = 0;
        }
        if (&v.obj != NULL) {
            obj = PC_CAST(T801692F4_obj *) v.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
        for (lvl = 0; lvl < 5; lvl++) {
            if (value < arg0->levels[lvl].f0) break;
        }
    }
    return lvl == 0 ? 0 : lvl - 1;
}

s32 fn_80169C08(S80169C08 *arg0) {
M2C_UNK ScrReadFlag(void *,s32,s32);
M2C_UNK IzFree(void *,M2C_UNK);
s32 SlgGetTrust(s32);
Variant v,v2,v3,v4;
T801692F4_obj *obj;
struct { s32 n; } first;
struct {s32 n;} second;
struct {s32 n;} result;
struct {s32 n;} final;
s32 i,j,k,m;
ScrReadFlag(&v,1,7);
if(v.type==0) first.n=v.value.i;
else if(v.type==1) first.n=(s32)v.value.f;
else first.n=0;
if(&v.obj!=NULL) { obj=PC_CAST(T801692F4_obj *) v.obj; if(obj) {if(--obj->f8==0) IzFree(obj,0);} }
if(first.n==0) return 0;
ScrReadFlag(&v2,1,3);
if(v2.type==0) second.n=v2.value.i;
else if(v2.type==1) second.n=(s32)v2.value.f;
else second.n=0;
if(&v2.obj!=NULL) { obj=PC_CAST(T801692F4_obj *) v2.obj; if(obj) {if(--obj->f8==0) IzFree(obj,0);} }
if((u32)(second.n/100) < arg0->f784) return 0;
for(i=2;i<7;i++) {
if(SlgGetTrust(i) < arg0->f788) return 0;
}
for(j=7,i=0x70;j<=9;j++,i+=16) {
ScrReadFlag(&v3,1,i);
if(v3.type==0) result.n=v3.value.i;
else if(v3.type==1) result.n=(s32)v3.value.f;
else result.n=0;
if(&v3.obj!=NULL) { obj=PC_CAST(T801692F4_obj *) v3.obj; if(obj) {if(--obj->f8==0) IzFree(obj,0);} }
if(result.n < arg0->f78C) return 0;
}
for(k=2;k<6;k++) {
for(j=k+1;j<7;j++) {
if((u32)fn_80169A2C(arg0,k,j) < arg0->f790) return 0;
}
}
for(m=2;m<7;m++) {
ScrReadFlag(&v4,1,0x15);
if(v4.type==0) final.n=v4.value.i;
else if(v4.type==1) final.n=(s32)v4.value.f;
else final.n=0;
if(&v4.obj!=NULL) { obj=PC_CAST(T801692F4_obj *) v4.obj; if(obj) {if(--obj->f8==0) IzFree(obj,0);} }
if(!(final.n & (1<<m))) return 0;
}
return 1;
}

s32 fn_80169F08(S80169F08 *arg0) {
#ifdef TARGET_PC
    s32 fn_80169C08(S80169C08 *);
#else
    s32 fn_80169C08();
#endif
    s32 SlgGetTrust(s32);
    s32 sum;
    s32 i;
    s32 rank;

#ifdef TARGET_PC
    if (fn_80169C08((S80169C08 *) arg0) != 0) { /* PC: r3 = arg0 */
#else
    if (fn_80169C08() != 0) {
#endif
        return 9;
    }
    sum = 0;
    for (i = 2; i < 7; i++) {
        sum += SlgGetTrust(i);
    }
    rank = 0;
    if (sum >= arg0->f584) {
        rank = 1;
        if (sum >= arg0->f588) {
            rank = 2;
            if (sum >= arg0->f58C) {
                rank = 3;
                if (sum >= arg0->f590) {
                    rank = 4;
                    if (sum >= arg0->f594) {
                        rank = 5;
                        if (sum >= arg0->f598) {
                            rank = 6;
                            if (sum >= arg0->f59C) {
                                rank = 7;
                                if (sum >= arg0->f5A0) {
                                    rank = 8;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return rank;
}

s32 fn_80169FF8(RecordTables *arg0) {
    return fn_801692F4(arg0)->f24;
}

s32 fn_8016A01C(RecordTables *arg0) {
    return fn_801692F4(arg0)->f28;
}

M2C_UNK fn_8016A040(const S8016A040 *arg0, s32 *arg1, s32 arg2) {
#ifdef TARGET_PC
 f32 IzPointSegmentDistance(void*,void*,const void*); /* PC: returns f32 (x87 st0) */
#else
 void IzPointSegmentDistance(void*,void*,const void*);
#endif
#ifdef TARGET_PC
 M2C_UNK IzVec_Sub(void *, void *, void *);
#else
 M2C_UNK IzVec_Sub();
#endif
 void IzVec_Cross(void*,const void*,const void*);
 void IzVec_Normalize(void*,void*);
 s32 IzAtan2Idx(f32,f32);
 extern const u8 lbl_803C4928[];
 QuatA040 a,b,c,d,e,f,g,h,t;
 s32 angle;
 if(arg0->f0!=0) {
 IzPointSegmentDistance(&a,(void*)arg2,arg0->f70);
 IzVec_Sub(&t,(void*)arg2,&a);c=t;
 IzVec_Cross(&d,arg0->f80,&c);
 IzVec_Cross(&b,&d,arg0->f80);
 g=conjugateA040(&b);assignA040(&b,&g);
 IzVec_Normalize(&b,&b);
 if(arg0->f0==1) {
 IzVec_Cross(&e,&b,(void*)lbl_803C4928);
 angle=IzAtan2Idx(e.x,e.z);arg1[0]=0;arg1[1]=angle;arg1[2]=0;
 } else if(arg0->f0==2) {
 f=*(const QuatA040*)arg0->f80;
 if(arg0->f100) { h=conjugateA040(&f);assignA040(&f,&h); }
 angle=IzAtan2Idx(f.x,f.z);arg1[0]=0;arg1[1]=angle;arg1[2]=0;
 }
 }
}
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 SlgGameInfo_Load(void *address, void *arg1, void *input2);
s32 SlgGameInfo_Load(void *address, void *arg1, void *input2) {
M2C_UNK IzHslNode_Init(void *);
u64 IzHslNode_GetChild(ScriptPair16D1F8 *, s32);
u64 SlgHsl_NextEntry(void *, ScriptPair16D1F8 *);
s32 IzHslNode_GetChildCount(ScriptPair16D1F8 *);
s32 SlgHsl_NextValue(void *);
s32 SlgHsl_FindSymbol(void *, void *, s32);
s32 SlgHsl_GetInt(void *);
f32 SlgHsl_GetFloat(void *);
f32 SlgHsl_ReadFloat(void *);
s32 SlgHsl_ReadU32(void *);
void SlgHsl_GetVec3(void *, void *);
void SlgHsl_GetAngle3(void *, void *);
void SlgHsl_GetVec4(void *, void *);
void SlgHsl_GetVec3Vec3Float(void *, void *);
void SlgHsl_GetVec3Angle(void *, void *);
s32 GnkNewArray(s32);
s32 IzFtoI(f32);
f32 HyScreen_GetFocalLength(s32);
M2C_UNK GnkPrintf(const char *, ...);
M2C_UNK GnkErrorf(const char *, ...);
M2C_UNK ScrReadFlag(void *, s32, s32);
M2C_UNK IzFree(void *, M2C_UNK);
M2C_UNK IzVec_Sub(void *, void *, void *);
void IzVec_Scale(void *, void *, f32);
void IzVec_Add(void *, void *, void *);
M2C_UNK GnuVecToAngles(s32 *, f32, f32, f32);
M2C_UNK IzMtx_Identity(void *);
M2C_UNK IzMtx_SetTrans(void *, void *);
M2C_UNK IzMtx_CopyRotZYX(void *, void *, s32, s32, s32);
M2C_UNK IzMtx_CopyTranslate(void *, void *, void *);
u32 var_r28_u32;
T_fn_8016A260_temp_r27 *temp_r27; T801692F4_obj *released;
s32 off1;
U8016A260 *var_r24_u8;
void *arg2;
u32 firstCountN;
U8016A260 *elem1;
s32 var_r29_s32;
s32 var_r28_s32;
U8016A260 *var_r23_u8;
s32 var_r24_s32;
s32 var_r27_s32;
s32 var_r23_s32;
s32 var_r26_2;
s32 var_r26_3;
u32 var_r22;
T_fn_8016A260_temp_r21 *temp_r21;
u32 var_r21;
u32 var_r21_2;
u32 var_r21_3;
T_fn_8016A260_temp_r22 *temp_r22;
T_fn_8016A260_temp_r22_2 *temp_r22_2;
T_fn_8016A260_temp_r21 *temp_r22_3;
u32 var_r26;
ScriptTmp stack354;
ScriptTmp stack340;
f32 stack330[4];
f32 stack320[4];
s32 stack310[3];
QuatA040 stack300;
QuatA040 stack2f0;
s32 stack2e0[4];
QuatA040 stack2d0;
s32 stack2c0[4];
QuatA040 stack2b0;
union { f32 f[4]; u32 u[4]; } stack2a0;
s32 stack298[2];
ScriptWord16D1F8 temp_ret;
ScriptWord16D1F8 temp_ret_2;
ScriptWord16D1F8 temp_ret_3;
ScriptWord16D1F8 temp_ret_4;
ScriptWord16D1F8 temp_ret_5;
ScriptWord16D1F8 temp_ret_6;
ScriptWord16D1F8 temp_ret_7;
ScriptWord16D1F8 temp_ret_8;
ScriptWord16D1F8 temp_ret_9;
ScriptWord16D1F8 temp_ret_10;
ScriptWord16D1F8 temp_ret_11;
ScriptWord16D1F8 temp_ret_12;
ScriptWord16D1F8 temp_ret_13;
ScriptWord16D1F8 temp_ret_14;
ScriptWord16D1F8 temp_ret_15;
ScriptWord16D1F8 temp_ret_16;
ScriptWord16D1F8 temp_ret_17;
ScriptWord16D1F8 temp_ret_18;
ScriptWord16D1F8 temp_ret_19;
ScriptWord16D1F8 temp_ret_20;
ScriptWord16D1F8 temp_ret_21;
ScriptWord16D1F8 temp_ret_22;
ScriptWord16D1F8 temp_ret_23;
ScriptWord16D1F8 temp_ret_24;
ScriptWord16D1F8 temp_ret_25;
ScriptWord16D1F8 temp_ret_26;
ScriptWord16D1F8 temp_ret_27;
ScriptWord16D1F8 temp_ret_28;
ScriptWord16D1F8 temp_ret_29;
ScriptWord16D1F8 temp_ret_30;
ScriptWord16D1F8 temp_ret_31;
ScriptWord16D1F8 temp_ret_32;
ScriptWord16D1F8 temp_ret_33;
ScriptWord16D1F8 temp_ret_34;
ScriptWord16D1F8 temp_ret_35;
ScriptWord16D1F8 temp_ret_36;
ScriptWord16D1F8 temp_ret_37;
ScriptWord16D1F8 temp_ret_38;
ScriptWord16D1F8 temp_ret_39;
ScriptWord16D1F8 temp_ret_40;
ScriptWord16D1F8 temp_ret_41;
ScriptWord16D1F8 temp_ret_42;
ScriptWord16D1F8 temp_ret_43;
ScriptWord16D1F8 temp_ret_44;
ScriptWord16D1F8 temp_ret_45;
ScriptWord16D1F8 temp_ret_46;
ScriptWord16D1F8 temp_ret_47;
ScriptWord16D1F8 temp_ret_48;
ScriptWord16D1F8 temp_ret_49;
ScriptWord16D1F8 temp_ret_50;
ScriptWord16D1F8 temp_ret_51;
ScriptWord16D1F8 temp_ret_52;
ScriptWord16D1F8 temp_ret_53;
ScriptWord16D1F8 temp_ret_54;
ScriptWord16D1F8 temp_ret_55;
ScriptWord16D1F8 temp_ret_56;
ScriptWord16D1F8 temp_ret_57;
ScriptWord16D1F8 temp_ret_58;
ScriptWord16D1F8 temp_ret_59;
ScriptWord16D1F8 temp_ret_60;
ScriptWord16D1F8 temp_ret_61;
ScriptWord16D1F8 temp_ret_62;
ScriptWord16D1F8 temp_ret_63;
ScriptWord16D1F8 temp_ret_64;
ScriptWord16D1F8 temp_ret_65;
ScriptWord16D1F8 temp_ret_66;
ScriptWord16D1F8 temp_ret_67;
ScriptWord16D1F8 temp_ret_79;
ScriptWord16D1F8 temp_ret_80;
ScriptWord16D1F8 temp_ret_81;
ScriptWord16D1F8 temp_ret_82;
ScriptWord16D1F8 temp_ret_68;
ScriptWord16D1F8 temp_ret_69;
ScriptWord16D1F8 temp_ret_70;
ScriptWord16D1F8 temp_ret_71;
ScriptWord16D1F8 temp_ret_72;
ScriptWord16D1F8 temp_ret_73;
ScriptWord16D1F8 temp_ret_74;
ScriptWord16D1F8 temp_ret_75;
ScriptWord16D1F8 temp_ret_76;
ScriptWord16D1F8 temp_ret_77;
ScriptWord16D1F8 temp_ret_78;
f32 temp_f1_5;
f32 temp_f1_6;
f32 temp_f29;
f32 temp_f2;
f32 temp_f2_2;
f32 temp_f31;
f32 temp_f30;
f32 temp_f29_2;
f32 temp_f3;
f32 temp_f3_2;
f32 temp_f4;
f32 temp_f4_2;
f32 var_f1;
f32 var_f1_2;
f32 var_f1_3;
f32 var_f1_4;
f32 var_f1_5;
f32 var_f1_6;
f32 var_f1_7;
f64 temp_f1;
f64 temp_f1_2;
f64 temp_f1_3;
f32 temp_f1_4;
s32 temp_cr0_eq;
s32 temp_cr0_eq_2;
s32 temp_r0;
s32 temp_r0_2;
s32 temp_r3_101;
s32 temp_r3_5;
s32 temp_r3_68;
s32 temp_r3_69;
s32 temp_r3_71;
s32 temp_r3_73;
s32 temp_r3_75;
s32 temp_r3_78;
s32 temp_r3_7;
s32 temp_r3_80;
s32 temp_r3_83;
s32 temp_r3_85;
s32 temp_r3_88;
s32 temp_r3_90;
s32 temp_r3_93;
s32 temp_r3_94;
s32 temp_r3_97;
s32 temp_r3_98;
s32 temp_r3_99;
u32 previous2;
s32 temp_r4_80;
u8 *flagsBase2;
s32 temp_r4_81;
u32 previous; s32 temp_r5; u8 *flagsBase;
T_fn_8016A260_temp_r26 *temp_r26;

T8016A260_arg0 *arg0 = (T8016A260_arg0 *)address;

f32 *matA;
f32 *matB;
T8016A260_temp_r5_2 *temp_r5_2;
T8016A260_temp_r5_2 *temp_r5_3;

arg2 = input2;
IzHslNode_Init(&stack298[0]);
temp_ret.v = IzHslNode_GetChild((ScriptPair16D1F8 *)(arg1), 0);

arg0->f18 = temp_ret.i.lo;
arg0->f14 = temp_ret.i.hi;
temp_ret_2.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

arg0->f18 = temp_ret_2.i.lo;
arg0->f14 = temp_ret_2.i.hi;
temp_ret_3.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

arg0->f14 = temp_ret_3.i.hi;
arg0->f18 = temp_ret_3.i.lo;
arg0->f24 = SlgHsl_GetFloat(arg0);
arg0->f28 = SlgHsl_GetFloat(arg0);
arg0->f2C = SlgHsl_GetFloat(arg0);
arg0->f30 = SlgHsl_GetFloat(arg0);
arg0->f34 = SlgHsl_GetInt(arg0);
arg0->f38 = SlgHsl_GetInt(arg0);
temp_ret_4.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

arg0->f14 = temp_ret_4.i.hi;
arg0->f18 = temp_ret_4.i.lo;
arg0->f21C = SlgHsl_GetFloat(arg0);
stack298[0] = arg0->f14;
stack298[1] = arg0->f18;
temp_r3_5 = IzHslNode_GetChildCount((ScriptPair16D1F8 *)&arg0->f14);
arg0->f218 = temp_r3_5;
if (temp_r3_5 == 0) {
temp_ret_5.v = SlgHsl_NextEntry(arg0, (ScriptPair16D1F8 *)&arg0->f14);

arg0->f14 = temp_ret_5.i.hi;
arg0->f18 = temp_ret_5.i.lo;
goto block_12;
}
temp_r3_7 = GnkNewArray(temp_r3_5 * 0xE4);
arg0->f214 = temp_r3_7;
if (temp_r3_7 == 0) goto block_197; /* goto ladder: a switch compiles to a different compare sequence */
{
temp_ret_6.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

firstCountN = 0U;
temp_f29 = lbl_805731D0;
off1 = 0;
arg0->f14 = temp_ret_6.i.hi;
arg0->f18 = temp_ret_6.i.lo;
while (firstCountN < (u32) arg0->f218) {
elem1 = (U8016A260 *)(arg0->f214 + off1);
temp_ret_7.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

arg0->f14 = temp_ret_7.i.hi;
arg0->f18 = temp_ret_7.i.lo;
elem1->r.f0 = SlgHsl_GetFloat(arg0);
elem1->r.f4 = SlgHsl_GetInt(arg0);
elem1->r2.f8 = SlgHsl_GetInt(arg0);
SlgHsl_GetVec3(arg0, &elem1->r2.fC);
elem1->r2.f1C = SlgHsl_GetFloat(arg0);
elem1->r2.f20 = IzFtoI(temp_f29 * SlgHsl_GetFloat(arg0));
var_r24_u8 = (U8016A260 *)elem1;
var_r29_s32 = 0;
do {
SlgHsl_GetVec3(arg0, &stack330[0]);
var_r29_s32 += 1;
var_r24_u8->r.f24 = stack330[1];
var_r24_u8->r.f30 = stack330[2];
var_r24_u8 = (U8016A260 *)(&var_r24_u8->r.f4);
} while (var_r29_s32 < 3);
var_r24_u8 = (U8016A260 *)elem1;
var_r29_s32 = 0;
do {
SlgHsl_GetVec3(arg0, &stack320[0]);
var_r29_s32 += 1;
var_r24_u8->r.f3C = stack320[1];
var_r24_u8->r.f48 = stack320[2];
var_r24_u8 = (U8016A260 *)(&var_r24_u8->r.f4);
} while (var_r29_s32 < 3);
var_r24_u8 = (U8016A260 *)elem1->r.f54;
var_r28_s32 = 0;
do {
temp_ret_8.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

arg0->f14 = temp_ret_8.i.hi;
arg0->f18 = temp_ret_8.i.lo;
var_r24_u8->r.f0 = SlgHsl_GetFloat(arg0);
var_r24_u8->r2.f4 = SlgHsl_GetFloat(arg0);
temp_f1 = var_r24_u8->r.f8 = SlgHsl_GetFloat(arg0);
var_r24_u8->r.f14 = IzFtoI(temp_f29 * (f32) temp_f1);
temp_f1_2 = var_r24_u8->r.fC = SlgHsl_GetFloat(arg0);
var_r24_u8->r.f18 = IzFtoI(temp_f29 * (f32) temp_f1_2);
temp_f1_3 = var_r24_u8->r.f10 = SlgHsl_GetFloat(arg0);
var_r24_u8->r.f1C = IzFtoI(temp_f29 * (f32) temp_f1_3);
var_r24_u8->r.f20 = SlgHsl_GetFloat(arg0);
var_r24_u8->r.f24 = SlgHsl_GetFloat(arg0);
var_r24_u8->r.f28 = SlgHsl_GetFloat(arg0);
var_r28_s32 += 1;
var_r24_u8 = (U8016A260 *)(var_r24_u8->r.f2C);
} while (var_r28_s32 < 3);
off1 += 0xE4;
firstCountN += 1;
}
block_12:
temp_ret_9.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

arg0->f14 = temp_ret_9.i.hi;
arg0->f18 = temp_ret_9.i.lo;
arg0->f1C0 = SlgHsl_GetFloat(arg0);
arg0->f1C4 = SlgHsl_GetFloat(arg0);
arg0->f1C8 = SlgHsl_GetFloat(arg0);
arg0->f1CC = IzFtoI(lbl_805731D0 * SlgHsl_GetFloat(arg0));
arg0->f1D0 = SlgHsl_GetFloat(arg0);
temp_ret_10.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

arg0->f14 = temp_ret_10.i.hi;
arg0->f18 = temp_ret_10.i.lo;
arg0->f1D4 = SlgHsl_GetInt(arg0);
arg0->f1D8 = SlgHsl_GetInt(arg0);
arg0->f1DC = SlgHsl_GetInt(arg0);
temp_ret_11.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r23_u8 = (U8016A260 *)arg0;
var_r24_s32 = 0;
arg0->f14 = temp_ret_11.i.hi;
arg0->f18 = temp_ret_11.i.lo;
do {
var_r23_u8->r.f1E0 = SlgHsl_GetInt(arg0);
var_r24_s32 += 1;
var_r23_u8 = (U8016A260 *)(&var_r23_u8->r.f4);
} while (var_r24_s32 < 0xD);
temp_ret_12.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r23_u8 = (U8016A260 *)arg0;
var_r24_s32 = 0;
arg0->f14 = temp_ret_12.i.hi;
arg0->f18 = temp_ret_12.i.lo;
do {
var_r23_u8->r.f4C = SlgHsl_GetFloat(arg0);
var_r24_s32 += 1;
var_r23_u8 = (U8016A260 *)(&var_r23_u8->r.f4);
} while (var_r24_s32 < 5);
arg0->f60 = SlgHsl_GetFloat(arg0);
arg0->f64 = SlgHsl_GetFloat(arg0);
arg0->f68 = SlgHsl_GetFloat(arg0);
arg0->f6C = SlgHsl_GetFloat(arg0);
var_r23_u8 = (U8016A260 *)arg0;
var_r24_s32 = 0;
do {
var_r23_u8->r.f70 = SlgHsl_GetFloat(arg0);
var_r24_s32 += 1;
var_r23_u8 = (U8016A260 *)(&var_r23_u8->r.f4);
} while (var_r24_s32 < 3);
arg0->f7C = SlgHsl_GetFloat(arg0);
arg0->f80 = SlgHsl_GetFloat(arg0);
arg0->f84 = SlgHsl_GetFloat(arg0);
arg0->f88 = SlgHsl_GetFloat(arg0);
arg0->f8C = SlgHsl_GetFloat(arg0);
arg0->f90 = SlgHsl_GetFloat(arg0);
arg0->f94 = SlgHsl_GetFloat(arg0);
arg0->f98 = SlgHsl_GetFloat(arg0);
arg0->f9C = SlgHsl_GetFloat(arg0);
arg0->fA0 = SlgHsl_GetFloat(arg0);
arg0->fA4 = SlgHsl_GetFloat(arg0);
arg0->fA8 = SlgHsl_GetFloat(arg0);
temp_ret_13.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

arg0->f14 = temp_ret_13.i.hi;
arg0->f18 = temp_ret_13.i.lo;
arg0->fAC = SlgHsl_GetFloat(arg0);
arg0->fB0 = SlgHsl_GetFloat(arg0);
temp_ret_14.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

arg0->f14 = temp_ret_14.i.hi;
arg0->f18 = temp_ret_14.i.lo;
arg0->fB4 = SlgHsl_GetFloat(arg0);
arg0->fB8 = SlgHsl_GetFloat(arg0);
temp_ret_15.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r23_u8 = (U8016A260 *)arg0->f220;
var_r24_s32 = 0;
arg0->f14 = temp_ret_15.i.hi;
arg0->f18 = temp_ret_15.i.lo;
do {
temp_ret_16.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

arg0->f14 = temp_ret_16.i.hi;
arg0->f18 = temp_ret_16.i.lo;
var_r23_u8->r3.f0 = SlgHsl_GetInt(arg0);
var_r23_u8->r3.f2 = SlgHsl_GetInt(arg0);
var_r23_u8->r.f4 = SlgHsl_GetInt(arg0);
var_r23_u8->r2.f8 = SlgHsl_GetInt(arg0);
var_r23_u8->r2.fC = SlgHsl_GetInt(arg0);
var_r24_s32 += 1;
var_r23_u8 = (U8016A260 *)(&var_r23_u8->r.f10);
} while (var_r24_s32 < 3);
temp_ret_17.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

arg0->f14 = temp_ret_17.i.hi;
arg0->f18 = temp_ret_17.i.lo;
arg0->f250 = SlgHsl_GetInt(arg0);
arg0->f252 = SlgHsl_GetInt(arg0);
arg0->f254 = SlgHsl_GetInt(arg0);
temp_ret_18.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

arg0->f18 = temp_ret_18.i.lo;
arg0->f14 = temp_ret_18.i.hi;
temp_ret_19.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r23_u8 = (U8016A260 *)arg0;
var_r24_s32 = 0U;
arg0->f14 = temp_ret_19.i.hi;
arg0->f18 = temp_ret_19.i.lo;
do {
var_r23_u8->r.f258 = SlgHsl_ReadU32(arg0);
var_r24_s32 += 1;
var_r23_u8 = (U8016A260 *)(&var_r23_u8->r.f10);
} while ((u32)var_r24_s32 < 0x16U);
temp_ret_20.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r23_u8 = (U8016A260 *)arg0;
var_r24_s32 = 0U;
arg0->f14 = temp_ret_20.i.hi;
arg0->f18 = temp_ret_20.i.lo;
do {
var_r23_u8->r.f25C = SlgHsl_ReadU32(arg0);
var_r24_s32 += 1;
var_r23_u8 = (U8016A260 *)(&var_r23_u8->r.f10);
} while ((u32)var_r24_s32 < 0x16U);
temp_ret_21.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r23_u8 = (U8016A260 *)arg0;
var_r24_s32 = 0U;
arg0->f14 = temp_ret_21.i.hi;
arg0->f18 = temp_ret_21.i.lo;
do {
var_r23_u8->r.f264 = SlgHsl_ReadU32(arg0);
var_r24_s32 += 1;
var_r23_u8 = (U8016A260 *)(&var_r23_u8->r.f10);
} while ((u32)var_r24_s32 < 0x16U);
temp_ret_22.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r23_u8 = (U8016A260 *)arg0;
var_r24_s32 = 0U;
arg0->f14 = temp_ret_22.i.hi;
arg0->f18 = temp_ret_22.i.lo;
do {
var_r23_u8->r.f260 = SlgHsl_ReadU32(arg0);
var_r24_s32 += 1;
var_r23_u8 = (U8016A260 *)(&var_r23_u8->r.f10);
} while ((u32)var_r24_s32 < 0x16U);
temp_ret_23.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

arg0->f18 = temp_ret_23.i.lo;
arg0->f14 = temp_ret_23.i.hi;
temp_ret_24.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r23_u8 = (U8016A260 *)arg0;
var_r24_s32 = 0U;
arg0->f14 = temp_ret_24.i.hi;
arg0->f18 = temp_ret_24.i.lo;
do {
var_r23_u8->r.f3C0 = SlgHsl_ReadU32(arg0);
var_r24_s32 += 1;
var_r23_u8 = (U8016A260 *)(&var_r23_u8->r.f14);
} while ((u32)var_r24_s32 < 0x17U);
temp_ret_25.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r23_u8 = (U8016A260 *)arg0;
var_r24_s32 = 0U;
arg0->f14 = temp_ret_25.i.hi;
arg0->f18 = temp_ret_25.i.lo;
do {
var_r23_u8->r.f3B8 = SlgHsl_ReadU32(arg0);
var_r24_s32 += 1;
var_r23_u8 = (U8016A260 *)(&var_r23_u8->r.f14);
} while ((u32)var_r24_s32 < 0x17U);
temp_ret_26.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r23_u8 = (U8016A260 *)arg0;
var_r24_s32 = 0U;
arg0->f14 = temp_ret_26.i.hi;
arg0->f18 = temp_ret_26.i.lo;
do {
var_r23_u8->r.f3BC = SlgHsl_ReadU32(arg0);
var_r24_s32 += 1;
var_r23_u8 = (U8016A260 *)(&var_r23_u8->r.f14);
} while ((u32)var_r24_s32 < 0x17U);
temp_ret_27.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r23_u8 = (U8016A260 *)arg0;
var_r24_s32 = 0U;
arg0->f14 = temp_ret_27.i.hi;
arg0->f18 = temp_ret_27.i.lo;
do {
var_r23_u8->r.f3C4 = SlgHsl_ReadU32(arg0);
var_r24_s32 += 1;
var_r23_u8 = (U8016A260 *)(&var_r23_u8->r.f14);
} while ((u32)var_r24_s32 < 0x17U);
temp_ret_28.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r23_u8 = (U8016A260 *)arg0;
var_r24_s32 = 0U;
arg0->f14 = temp_ret_28.i.hi;
arg0->f18 = temp_ret_28.i.lo;
do {
var_r23_u8->r.f3C8 = SlgHsl_ReadU32(arg0);
var_r24_s32 += 1;
var_r23_u8 = (U8016A260 *)(&var_r23_u8->r.f14);
} while ((u32)var_r24_s32 < 0x17U);
temp_ret_29.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r23_u8 = (U8016A260 *)arg0;
var_r24_s32 = 0;
arg0->f14 = temp_ret_29.i.hi;
arg0->f18 = temp_ret_29.i.lo;
do {
var_r23_u8->r.f584 = SlgHsl_ReadU32(arg0);
var_r24_s32 += 1;
var_r23_u8 = (U8016A260 *)(&var_r23_u8->r.f4);
} while (var_r24_s32 < 8);
temp_ret_30.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

arg0->f14 = temp_ret_30.i.hi;
arg0->f18 = temp_ret_30.i.lo;
arg0->f784 = SlgHsl_GetInt(arg0);
arg0->f788 = SlgHsl_GetInt(arg0);
arg0->f78C = SlgHsl_GetInt(arg0);
arg0->f790 = SlgHsl_GetInt(arg0);
temp_ret_31.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

arg0->f18 = temp_ret_31.i.lo;
arg0->f14 = temp_ret_31.i.hi;
temp_ret_32.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r23_u8 = (U8016A260 *)arg0;
var_r24_s32 = 0U;
arg0->f14 = temp_ret_32.i.hi;
arg0->f18 = temp_ret_32.i.lo;
do {
var_r23_u8->r.f5A4 = SlgHsl_ReadU32(arg0);
var_r24_s32 += 1;
var_r23_u8 = (U8016A260 *)(&var_r23_u8->r.f30);
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_33.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r23_u8 = (U8016A260 *)arg0;
var_r24_s32 = 0U;
arg0->f14 = temp_ret_33.i.hi;
arg0->f18 = temp_ret_33.i.lo;
do {
var_r23_u8->r.f5A8 = SlgHsl_ReadU32(arg0);
var_r24_s32 += 1;
var_r23_u8 = (U8016A260 *)(&var_r23_u8->r.f30);
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_34.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r23_u8 = (U8016A260 *)arg0;
var_r24_s32 = 0U;
arg0->f14 = temp_ret_34.i.hi;
arg0->f18 = temp_ret_34.i.lo;
do {
var_r23_u8->r.f5B8 = SlgHsl_ReadU32(arg0);
var_r24_s32 += 1;
var_r23_u8 = (U8016A260 *)(&var_r23_u8->r.f30);
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_35.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r23_u8 = (U8016A260 *)arg0;
var_r24_s32 = 0U;
arg0->f14 = temp_ret_35.i.hi;
arg0->f18 = temp_ret_35.i.lo;
do {
var_r23_u8->r.f5D0 = SlgHsl_ReadU32(arg0);
var_r24_s32 += 1;
var_r23_u8 = (U8016A260 *)(&var_r23_u8->r.f30);
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_36.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r23_u8 = (U8016A260 *)arg0;
var_r24_s32 = 0U;
arg0->f14 = temp_ret_36.i.hi;
arg0->f18 = temp_ret_36.i.lo;
do {
var_r23_u8->r.f5AC = SlgHsl_ReadU32(arg0);
var_r24_s32 += 1;
var_r23_u8 = (U8016A260 *)(&var_r23_u8->r.f30);
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_37.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r23_u8 = (U8016A260 *)arg0;
var_r24_s32 = 0U;
arg0->f14 = temp_ret_37.i.hi;
arg0->f18 = temp_ret_37.i.lo;
do {
var_r23_u8->r.f5B0 = SlgHsl_ReadU32(arg0);
var_r24_s32 += 1;
var_r23_u8 = (U8016A260 *)(&var_r23_u8->r.f30);
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_38.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r23_u8 = (U8016A260 *)arg0;
var_r24_s32 = 0U;
arg0->f14 = temp_ret_38.i.hi;
arg0->f18 = temp_ret_38.i.lo;
do {
var_r23_u8->r.f5B4 = SlgHsl_ReadU32(arg0);
var_r24_s32 += 1;
var_r23_u8 = (U8016A260 *)(&var_r23_u8->r.f30);
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_39.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r23_u8 = (U8016A260 *)arg0;
var_r24_s32 = 0U;
arg0->f14 = temp_ret_39.i.hi;
arg0->f18 = temp_ret_39.i.lo;
do {
var_r23_u8->r.f5BC = SlgHsl_ReadU32(arg0);
var_r24_s32 += 1;
var_r23_u8 = (U8016A260 *)(&var_r23_u8->r.f30);
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_40.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r23_u8 = (U8016A260 *)arg0;
var_r24_s32 = 0U;
arg0->f14 = temp_ret_40.i.hi;
arg0->f18 = temp_ret_40.i.lo;
do {
var_r23_u8->r.f5C0 = SlgHsl_ReadU32(arg0);
var_r24_s32 += 1;
var_r23_u8 = (U8016A260 *)(&var_r23_u8->r.f30);
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_41.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r23_u8 = (U8016A260 *)arg0;
var_r24_s32 = 0U;
arg0->f14 = temp_ret_41.i.hi;
arg0->f18 = temp_ret_41.i.lo;
do {
var_r23_u8->r.f5C4 = SlgHsl_ReadU32(arg0);
var_r24_s32 += 1;
var_r23_u8 = (U8016A260 *)(&var_r23_u8->r.f30);
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_42.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r23_u8 = (U8016A260 *)arg0;
var_r24_s32 = 0U;
arg0->f14 = temp_ret_42.i.hi;
arg0->f18 = temp_ret_42.i.lo;
do {
var_r23_u8->r.f5C8 = SlgHsl_ReadU32(arg0);
var_r24_s32 += 1;
var_r23_u8 = (U8016A260 *)(&var_r23_u8->r.f30);
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_43.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r23_u8 = (U8016A260 *)arg0;
var_r24_s32 = 0U;
arg0->f14 = temp_ret_43.i.hi;
arg0->f18 = temp_ret_43.i.lo;
do {
var_r23_u8->r.f5CC = SlgHsl_ReadU32(arg0);
var_r24_s32 += 1;
var_r23_u8 = (U8016A260 *)(&var_r23_u8->r.f30);
} while ((u32)var_r24_s32 < 0xAU);
temp_ret_44.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

arg0->f14 = temp_ret_44.i.hi;
arg0->f18 = temp_ret_44.i.lo;
arg0->fBC = SlgHsl_GetInt(arg0);
arg0->fBE = SlgHsl_GetInt(arg0);
arg0->fC0 = SlgHsl_GetFloat(arg0);
arg0->fC4 = SlgHsl_GetFloat(arg0);
var_r23_u8 = (U8016A260 *)arg0->fC8;
var_r24_s32 = 0;
do {
temp_ret_45.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

arg0->f14 = temp_ret_45.i.hi;
arg0->f18 = temp_ret_45.i.lo;
var_r23_u8->r2.f0 = SlgHsl_GetInt(arg0);
var_r23_u8->r.f4 = SlgHsl_GetInt(arg0);
var_r23_u8->r.f8 = SlgHsl_GetFloat(arg0);
var_r23_u8->r.fC = SlgHsl_GetFloat(arg0);
var_r23_u8->r.f10 = SlgHsl_GetFloat(arg0);
var_r23_u8->r2.f14 = SlgHsl_GetFloat(arg0);
var_r23_u8->r2.f18 = SlgHsl_GetInt(arg0);
var_r23_u8->r2.f1A = SlgHsl_GetInt(arg0);
var_r23_u8->r3.f1C = SlgHsl_GetInt(arg0);
var_r23_u8->r.f20 = SlgHsl_GetFloat(arg0);
var_r24_s32 += 1;
var_r23_u8 = (U8016A260 *)(&var_r23_u8->r.f24);
} while (var_r24_s32 < 5);
temp_ret_46.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

arg0->f14 = temp_ret_46.i.hi;
arg0->f18 = temp_ret_46.i.lo;
arg0->f17C = SlgHsl_GetInt(arg0);
arg0->f180 = SlgHsl_GetInt(arg0);
arg0->f184 = SlgHsl_GetInt(arg0);
arg0->f188 = SlgHsl_GetInt(arg0);
arg0->f18C = SlgHsl_GetInt(arg0);
arg0->f190 = SlgHsl_GetInt(arg0);
arg0->f194 = SlgHsl_GetInt(arg0);
temp_ret_47.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

arg0->f18 = temp_ret_47.i.lo;
arg0->f14 = temp_ret_47.i.hi;
temp_ret_48.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r24_u8 = (U8016A260 *)arg0->f7B8;
var_r27_s32 = 0;
arg0->f14 = temp_ret_48.i.hi;
arg0->f18 = temp_ret_48.i.lo;
do {
var_r24_u8->r.f0 = SlgHsl_ReadFloat(arg0);
var_r27_s32 += 1;
var_r24_u8->r.f4 = 2;
var_r24_u8 = (U8016A260 *)(&var_r24_u8->r.f8);
} while (var_r27_s32 < 9);
temp_ret_49.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r24_u8 = (U8016A260 *)arg0->f7B8[1];
var_r27_s32 = 0;
arg0->f14 = temp_ret_49.i.hi;
arg0->f18 = temp_ret_49.i.lo;
do {
var_r24_u8->r.f0 = SlgHsl_ReadFloat(arg0);
var_r27_s32 += 1;
var_r24_u8->r.f4 = 2;
var_r24_u8 = (U8016A260 *)(&var_r24_u8->r.f8);
} while (var_r27_s32 < 9);
temp_ret_50.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r24_u8 = (U8016A260 *)arg0->f7B8[2];
var_r27_s32 = 0;
arg0->f14 = temp_ret_50.i.hi;
arg0->f18 = temp_ret_50.i.lo;
do {
var_r24_u8->r2.f0 = SlgHsl_ReadU32(arg0);
var_r27_s32 += 1;
var_r24_u8->r.f4 = 1;
var_r24_u8 = (U8016A260 *)(&var_r24_u8->r.f8);
} while (var_r27_s32 < 9);
temp_ret_51.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r24_u8 = (U8016A260 *)arg0->f7B8[3];
var_r27_s32 = 0;
arg0->f14 = temp_ret_51.i.hi;
arg0->f18 = temp_ret_51.i.lo;
do {
var_r24_u8->r2.f0 = SlgHsl_ReadU32(arg0);
var_r27_s32 += 1;
var_r24_u8->r.f4 = 1;
var_r24_u8 = (U8016A260 *)(&var_r24_u8->r.f8);
} while (var_r27_s32 < 9);
temp_ret_52.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r24_u8 = (U8016A260 *)arg0->f7B8[4];
var_r27_s32 = 0;
arg0->f14 = temp_ret_52.i.hi;
arg0->f18 = temp_ret_52.i.lo;
do {
var_r24_u8->r.f0 = SlgHsl_ReadFloat(arg0);
var_r27_s32 += 1;
var_r24_u8->r.f4 = 2;
var_r24_u8 = (U8016A260 *)(&var_r24_u8->r.f8);
} while (var_r27_s32 < 9);
temp_ret_53.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r24_u8 = (U8016A260 *)arg0->f7B8[5];
var_r27_s32 = 0;
arg0->f14 = temp_ret_53.i.hi;
arg0->f18 = temp_ret_53.i.lo;
do {
var_r24_u8->r.f0 = SlgHsl_ReadFloat(arg0);
var_r27_s32 += 1;
var_r24_u8->r.f4 = 2;
var_r24_u8 = (U8016A260 *)(&var_r24_u8->r.f8);
} while (var_r27_s32 < 9);
temp_ret_54.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r23_u8 = (U8016A260 *)arg0;
var_r24_s32 = 0;
arg0->f14 = temp_ret_54.i.hi;
arg0->f18 = temp_ret_54.i.lo;
do {
var_r23_u8->r.f198 = SlgHsl_GetInt(arg0);
var_r24_s32 += 1;
var_r23_u8 = (U8016A260 *)(&var_r23_u8->r.f4);
} while (var_r24_s32 < 5);
arg0->f1AC = SlgHsl_GetInt(arg0);
arg0->f1B0 = SlgHsl_GetInt(arg0);
arg0->f1B4 = SlgHsl_GetInt(arg0);
arg0->f1B8 = SlgHsl_GetFloat(arg0);
arg0->f1BC = SlgHsl_GetFloat(arg0);
temp_ret_55.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

arg0->f14 = temp_ret_55.i.hi;
arg0->f18 = temp_ret_55.i.lo;
arg0->f794 = SlgHsl_GetFloat(arg0);
arg0->f798 = SlgHsl_GetFloat(arg0);
var_f1 = SlgHsl_GetFloat(arg0);
if (var_f1 > lbl_805731D4) {
var_f1 = lbl_805731D4;
}
if (var_f1 < lbl_805731D8) {
var_f1 = lbl_805731D8;
}
arg0->f79C = var_f1;
var_f1_2 = SlgHsl_GetFloat(arg0);
if (var_f1_2 > lbl_805731D4) {
var_f1_2 = lbl_805731D4;
}
if (var_f1_2 < lbl_805731D8) {
var_f1_2 = lbl_805731D8;
}
arg0->f7A0 = var_f1_2;
var_f1_3 = SlgHsl_GetFloat(arg0);
if (var_f1_3 > lbl_805731D4) {
var_f1_3 = lbl_805731D4;
}
if (var_f1_3 < lbl_805731D8) {
var_f1_3 = lbl_805731D8;
}
arg0->f7A4 = var_f1_3;
var_f1_4 = SlgHsl_GetFloat(arg0);
if (var_f1_4 > lbl_805731D4) {
var_f1_4 = lbl_805731D4;
}
if (var_f1_4 < lbl_805731D8) {
var_f1_4 = lbl_805731D8;
}
arg0->f7A8 = var_f1_4;
var_f1_5 = SlgHsl_GetFloat(arg0);
if (var_f1_5 > lbl_805731D4) {
var_f1_5 = lbl_805731D4;
}
if (var_f1_5 < lbl_805731D8) {
var_f1_5 = lbl_805731D8;
}
arg0->f7AC = var_f1_5;
var_f1_6 = SlgHsl_GetFloat(arg0);
if (var_f1_6 > lbl_805731D4) {
var_f1_6 = lbl_805731D4;
}
if (var_f1_6 < lbl_805731D8) {
var_f1_6 = lbl_805731D8;
}
arg0->f7B0 = var_f1_6;
var_f1_7 = SlgHsl_GetFloat(arg0);
if (var_f1_7 > lbl_805731D4) {
var_f1_7 = lbl_805731D4;
}
if (var_f1_7 < lbl_805731D8) {
var_f1_7 = lbl_805731D8;
}
arg0->f7B4 = var_f1_7;
temp_ret_56.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

arg0->f18 = temp_ret_56.i.lo;
arg0->f14 = temp_ret_56.i.hi;
temp_ret_57.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

arg0->f14 = temp_ret_57.i.hi;
arg0->f18 = temp_ret_57.i.lo;
arg0->f968 = SlgHsl_GetFloat(arg0);
arg0->f96C = SlgHsl_GetFloat(arg0);
arg0->f970 = SlgHsl_GetFloat(arg0);
arg0->f974 = SlgHsl_GetFloat(arg0);
temp_ret_58.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

arg0->f14 = temp_ret_58.i.hi;
arg0->f18 = temp_ret_58.i.lo;
arg0->f978 = SlgHsl_GetFloat(arg0);
arg0->f97C = SlgHsl_GetFloat(arg0);
arg0->f980 = SlgHsl_GetFloat(arg0);
arg0->f988 = SlgHsl_GetFloat(arg0);
temp_f1_4 = SlgHsl_GetFloat(arg0);
arg0->f984 = temp_f1_4;
arg0->f98C = (f64)temp_f1_4;
temp_ret_59.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

arg0->f14 = temp_ret_59.i.hi;
arg0->f18 = temp_ret_59.i.lo;
arg0->f990 = SlgHsl_GetFloat(arg0);
arg0->f994 = SlgHsl_GetFloat(arg0);
temp_ret_60.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

arg0->f14 = temp_ret_60.i.hi;
arg0->f18 = temp_ret_60.i.lo;
arg0->f998 = SlgHsl_GetInt(arg0);
arg0->f99C = SlgHsl_GetInt(arg0);
arg0->f9A0 = SlgHsl_GetInt(arg0);
temp_ret_61.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r23_u8 = (U8016A260 *)arg0->f9A4;
var_r24_s32 = 0;
arg0->f14 = temp_ret_61.i.hi;
arg0->f18 = temp_ret_61.i.lo;
do {
SlgHsl_GetVec4(arg0, var_r23_u8);
var_r24_s32 += 1;
var_r23_u8 = (U8016A260 *)(&var_r23_u8->r.f10);
} while (var_r24_s32 < 7);
temp_ret_62.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r23_u8 = (U8016A260 *)arg0->fA14;
var_r27_s32 = 0;
arg0->f14 = temp_ret_62.i.hi;
arg0->f18 = temp_ret_62.i.lo;
do {
var_r24_u8 = var_r23_u8;
var_r28_s32 = 0;
loop_112:
SlgHsl_GetVec3Angle(arg0, var_r24_u8);
var_r28_s32 += 1;
var_r24_u8 = (U8016A260 *)(&var_r24_u8->r.f14);
if (var_r28_s32 < 6) {
goto loop_112;
}
var_r27_s32 += 1;
var_r23_u8 = (U8016A260 *)(var_r23_u8->r.f78);
} while (var_r27_s32 < 3);
temp_ret_63.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

arg0->f14 = temp_ret_63.i.hi;
arg0->f18 = temp_ret_63.i.lo;
arg0->fB84 = SlgHsl_GetFloat(arg0);
arg0->fB88 = SlgHsl_GetFloat(arg0);
arg0->fB8C = SlgHsl_GetInt(arg0);
arg0->fB90 = SlgHsl_GetFloat(arg0);
arg0->fB94 = SlgHsl_GetFloat(arg0);
arg0->fB98 = IzFtoI(lbl_805731D0 * SlgHsl_GetFloat(arg0));
if (arg2 == 0) {
GnkPrintf(SlgGameInfoStrings2.s0);
return 1;
}
temp_ret_64.v = IzHslNode_GetChild(PC_CAST(ScriptPair16D1F8 *) arg2, 0);

arg0->f18 = temp_ret_64.i.lo;
arg0->f14 = temp_ret_64.i.hi;
temp_ret_65.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

arg0->f18 = temp_ret_65.i.lo;
arg0->f14 = temp_ret_65.i.hi;
ScrReadFlag(&stack354, 1, 5);
if ((s32)stack354.f10 == 0) {
var_r23_s32 = stack354.f0;
} else if ((s32)stack354.f10 == 1) {
var_r23_s32 = (s32)(*(f32 *)&stack354.f0);
} else {
var_r23_s32 = 0.0f;
}
if ((&stack354.ptr != 0) && (stack354.ptr != 0)) {
released = (T801692F4_obj *)stack354.ptr;
temp_r0 = released->f8 - 1;
released->f8 = temp_r0;
if (temp_r0 == 0) {
IzFree(released, 0);
}
}
if (var_r23_s32 != 0) {
SlgHsl_GetInt(arg0);
} else {
temp_r3_68 = SlgHsl_GetInt(arg0);
if ((s32) lbl_8056FF6C == 0) {
gSlgFlag->f4 = temp_r3_68;
}
}
temp_r3_69 = IzHslNode_GetChildCount((ScriptPair16D1F8 *)&arg0->f14);
arg0->f1C = temp_r3_69;
if (temp_r3_69 == 0) {
temp_ret_66.v = SlgHsl_NextEntry(arg0, (ScriptPair16D1F8 *)&arg0->f14);

arg0->f14 = temp_ret_66.i.hi;
arg0->f18 = temp_ret_66.i.lo;
goto block_171;
}
temp_r3_71 = GnkNewArray(temp_r3_69 * 0x17C);
arg0->f20 = temp_r3_71;
if (temp_r3_71 != 0) {
temp_ret_67.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r28_u32 = 0U;
temp_f30 = lbl_805731DC;
temp_f31 = lbl_805731D8;
arg0->f14 = temp_ret_67.i.hi;
temp_f29_2 = lbl_805731D0;
arg0->f18 = temp_ret_67.i.lo;
goto loop_test;
loop_body:

temp_ret_79.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

temp_r27 = (T_fn_8016A260_temp_r27 *)(arg0->f20 + var_r28_u32 * 0x17C);
arg0->f14 = temp_ret_79.i.hi;
arg0->f18 = temp_ret_79.i.lo;
temp_r27->f0 = SlgHsl_GetInt(arg0);
ScrReadFlag(&stack340, 1, 5);
if ((s32)stack340.f10 == 0) {
var_r26_2 = stack340.f0;
} else if ((s32)stack340.f10 == 1) {
var_r26_2 = (s32)(*(f32 *)&stack340.f0);
} else {
var_r26_2 = 0.0f;
}
if ((&stack340.ptr != 0) && (stack340.ptr != 0)) {
released = (T801692F4_obj *)stack340.ptr;
temp_r0_2 = released->f8 - 1;
released->f8 = temp_r0_2;
if (temp_r0_2 == 0) {
IzFree(released, 0);
}
}
if (var_r26_2 != 0) {
SlgHsl_GetInt(arg0);
SlgHsl_GetInt(arg0);
} else {
temp_r3_93 = SlgHsl_GetInt(arg0);

if (lbl_8056FF6C == 0) {
temp_r5 = (var_r28_u32 + 0xB0) * 4;
flagsBase=(u8*)gSlgFlag; previous=*(u32*)(flagsBase+temp_r5);
if (lbl_8056FF6C == 0) {
*(u32 *)((u8 *)gSlgFlag + temp_r5) = (temp_r3_93 & 0xF & ~0xFFFFFFF0) | (previous & 0xFFFFFFF0);
}
}
temp_r3_94 = SlgHsl_GetInt(arg0);

if (lbl_8056FF6C == 0) {
temp_r4_80 = (var_r28_u32 + 0xB0) * 4;
flagsBase2=(u8*)gSlgFlag; previous2=*(u32*)(flagsBase2+temp_r4_80);
if (lbl_8056FF6C == 0) {
*(u32 *)((u8 *)gSlgFlag + temp_r4_80) = (previous2 & ~0xF0) | ((temp_r3_94 << 4) & 0xF0);
}
}
}
SlgHsl_GetVec3Vec3Float(arg0, temp_r27->f4C);
temp_r26 = (T_fn_8016A260_temp_r26 *)&temp_r27->f4C;
temp_r27->f70 = (f32) temp_r26->f0;
temp_r27->f74 = (f32) temp_r27->f50;
temp_r27->f78 = (f32) temp_r27->f54;
temp_r27->f7C = (f32) temp_r27->f58;
IzVec_Sub(&stack2d0.x, (u8 *)&temp_r26->f10, temp_r26);
stack300 = stack2d0;
temp_r27->f80 = stack300.x;
temp_r27->f84 = stack300.y;
temp_r27->f88 = stack300.z;
temp_r27->f8C = stack300.w;
IzVec_Scale(&stack2c0[0], &temp_r27->f80, lbl_805731DC);
stack2e0[0] = stack2c0[0];
stack2e0[1] = stack2c0[1];
stack2e0[2] = stack2c0[2];
stack2e0[3] = stack2c0[3];
IzVec_Add(&stack2b0.x, &temp_r27->f70, &stack2e0[0]);
stack2f0 = stack2b0;
temp_r27->f90 = stack2f0.x;
temp_r27->f94 = stack2f0.y;
temp_r27->f98 = stack2f0.z;
temp_r27->f9C = stack2f0.w;
if ((s32) temp_r27->f0 == 0) {
IzMtx_Identity(temp_r27->fA0);
IzMtx_Identity(temp_r27->fD0);
} else {
GnuVecToAngles(&stack310[0], temp_r27->f80, temp_r27->f84, temp_r27->f88);
if (stack310[0] == -0x4000) {
stack310[0] = -0x3FFF;
}
IzMtx_Identity(temp_r27->fA0);
IzMtx_SetTrans(temp_r27->fA0, &temp_r27->f70);
matA = temp_r27->fA0;
IzMtx_CopyRotZYX(matA, matA, stack310[0], stack310[1], stack310[2]);
IzMtx_Identity(temp_r27->fD0);
if ((s32) temp_r27->f0 == 2) {
matB = temp_r27->fD0;
temp_f2 = (temp_f30 * temp_r27->f88) + temp_r27->f78;
temp_f1_5 = (temp_f30 * temp_r27->f80) + temp_r27->f70;
stack2a0.u[1] = 0;
stack2a0.u[0] = 0;
stack2a0.u[2] = 0;
stack2a0.u[3] = 0;
stack2a0.f[0] = temp_f1_5;
stack2a0.f[1] = temp_f31;
stack2a0.f[2] = temp_f2;
IzMtx_CopyTranslate(matB, matB, &stack2a0.f[0]);
} else {
IzMtx_SetTrans(temp_r27->fD0, &temp_r27->f70);
}
}
temp_r27->f4 = temp_r26->f0;
temp_r27->f8 = (f32) temp_r26->f4;
temp_r27->fC = (f32) temp_r26->f8;
temp_r27->f10 = (f32) temp_r26->fC;
temp_r27->f14 = (f32) temp_r26->f10;
temp_r27->f18 = (f32) temp_r26->f14;
temp_r27->f1C = (f32) temp_r26->f18;
temp_r27->f20 = (f32) temp_r26->f1C;
temp_r27->f24 = temp_f31;
temp_r27->f28 = temp_r26->f0;
temp_r27->f2C = (f32) temp_r26->f4;
temp_r27->f30 = (f32) temp_r26->f8;
temp_r27->f34 = (f32) temp_r26->fC;
temp_r27->f38 = (f32) temp_r26->f10;
temp_r27->f3C = (f32) temp_r26->f14;
temp_r27->f40 = (f32) temp_r26->f18;
temp_r27->f44 = (f32) temp_r26->f1C;
temp_r27->f48 = SlgHsl_GetFloat(arg0);
temp_r27->f100 = SlgHsl_GetInt(arg0);
temp_r3_97 = SlgHsl_FindSymbol(arg0, &stack298[0], SlgHsl_NextValue(arg0));
if ((temp_r3_97 < 0) || ((u32) temp_r3_97 >= (u32) arg0->f218)) {
GnkErrorf(SlgGameInfoStrings2.s39);
goto block_197;
}
temp_r4_81 = arg0->f214;
temp_r27->f140 = PC_CAST(struct T8016A260_temp_r5_2 *) (void *) (temp_r4_81 + (temp_r3_97 * 0xE4));
temp_r3_98 = SlgHsl_FindSymbol(arg0, &stack298[0], SlgHsl_NextValue(arg0));
if ((temp_r3_98 < 0) || ((u32) temp_r3_98 >= (u32) arg0->f218)) {
GnkErrorf(SlgGameInfoStrings2.s39);
goto block_197;
}
temp_r27->f144 = PC_CAST(struct T8016A260_temp_r5_2 *) (void *) (arg0->f214 + (temp_r3_98 * 0xE4));
temp_f1_6 = HyScreen_GetFocalLength(gHyCurrentEnv->f28);
temp_r5_2 = (T8016A260_temp_r5_2 *)(((s32)temp_r27->f140));
temp_f3_2 = temp_r27->f6C - temp_r27->f48;
temp_f4 = -temp_r5_2->f14;
temp_r5_2->fE0 = (f32) (temp_f4 / temp_f1_6);
temp_r5_2->fDC = (f32) ((temp_f4 + temp_f3_2) / temp_f1_6);
temp_r5_2->fD8 = (f32) ((temp_f4 + temp_r27->f6C) / temp_f1_6);
temp_r5_3 = (T8016A260_temp_r5_2 *)(((s32)temp_r27->f144));
temp_f4_2 = -temp_r5_3->f14;
temp_f2_2 = temp_f4_2 / temp_f1_6;
temp_r5_3->fE0 = temp_f2_2;
temp_r5_3->fDC = (f32) ((temp_f4_2 + temp_f3_2) / temp_f1_6);
temp_r5_3->fD8 = (f32) ((temp_f4_2 + temp_r27->f6C) / temp_f1_6);
SlgHsl_GetVec3(arg0, temp_r27->f10C);
SlgHsl_GetVec3(arg0, temp_r27->f11C);
temp_r27->f12C = IzFtoI(temp_f29_2 * SlgHsl_GetFloat(arg0));
temp_r27->f130 = IzFtoI(temp_f29_2 * SlgHsl_GetFloat(arg0));
temp_r27->f134 = IzFtoI(temp_f29_2 * SlgHsl_GetFloat(arg0));
temp_r27->f138 = IzFtoI(temp_f29_2 * SlgHsl_GetFloat(arg0));
temp_r27->f13C = SlgHsl_GetInt(arg0);
temp_r27->f148 = SlgHsl_GetInt(arg0);
temp_r27->f14C = SlgHsl_GetInt(arg0);
temp_r27->f150 = SlgHsl_GetInt(arg0);
temp_r27->f154 = SlgHsl_GetInt(arg0);
temp_r27->f158 = SlgHsl_GetInt(arg0);
SlgHsl_GetVec4(arg0, temp_r27->f15C);
SlgHsl_GetVec3(arg0, temp_r27->f16C);
temp_r3_99 = IzHslNode_GetChildCount((ScriptPair16D1F8 *)&arg0->f14);
temp_r27->f108 = temp_r3_99;
temp_r27->f104 = 0;
if (temp_r3_99 == 0) {
temp_ret_80.v = SlgHsl_NextEntry(arg0, (ScriptPair16D1F8 *)&arg0->f14);

arg0->f14 = temp_ret_80.i.hi;
arg0->f18 = temp_ret_80.i.lo;
goto block_169;
}
temp_r3_101 = GnkNewArray(temp_r3_99 * 0x10);
temp_r27->f104 = temp_r3_101;
if (temp_r3_101 != 0) {
temp_ret_81.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r22 = 0U;
var_r26_3 = 0;
arg0->f14 = temp_ret_81.i.hi;
arg0->f18 = temp_ret_81.i.lo;
while (var_r22 < (u32) temp_r27->f108) {
temp_ret_82.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

arg0->f14 = temp_ret_82.i.hi;
arg0->f18 = temp_ret_82.i.lo;
temp_r21 = (T_fn_8016A260_temp_r21 *)(temp_r27->f104 + var_r26_3);
temp_r21->f0 = SlgHsl_GetInt(arg0);
temp_r21->f4 = SlgHsl_GetInt(arg0);
temp_r21->f8 = SlgHsl_GetInt(arg0);
temp_r21->fC = SlgHsl_GetInt(arg0);
var_r26_3 += 0x10;
var_r22 += 1;
}
block_169:
var_r28_u32 += 1;
goto loop_test;
}
goto block_197;
}
goto block_197;
}
loop_test:
if (var_r28_u32 < (u32)arg0->f1C) goto loop_body;

block_171:
temp_r3_73 = IzHslNode_GetChildCount((ScriptPair16D1F8 *)&arg0->f14);
arg0->f44 = temp_r3_73;
if (temp_r3_73 == 0) {
temp_ret_68.v = SlgHsl_NextEntry(arg0, (ScriptPair16D1F8 *)&arg0->f14);

arg0->f14 = temp_ret_68.i.hi;
arg0->f18 = temp_ret_68.i.lo;
goto block_177;
}
temp_r3_75 = GnkNewArray(temp_r3_73 * 0x9C);
arg0->f48 = temp_r3_75;
if (temp_r3_75 != 0) {
temp_ret_69.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r21 = 0U;
temp_f30 = lbl_805731D0;
var_r23_s32 = 0;
arg0->f14 = temp_ret_69.i.hi;
arg0->f18 = temp_ret_69.i.lo;
while (var_r21 < (u32) arg0->f44) {
temp_ret_70.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

temp_r22 = (T_fn_8016A260_temp_r22 *)(arg0->f48 + var_r23_s32);
arg0->f18 = temp_ret_70.i.lo;
arg0->f14 = temp_ret_70.i.hi;
SlgHsl_GetVec3(arg0, temp_r22);
SlgHsl_GetAngle3(arg0, temp_r22->f30);
temp_r22->f98 = IzFtoI(temp_f30 * SlgHsl_GetFloat(arg0));
SlgHsl_GetVec3(arg0, temp_r22->f10);
SlgHsl_GetAngle3(arg0, temp_r22->f40);
SlgHsl_GetVec3(arg0, temp_r22->f20);
SlgHsl_GetAngle3(arg0, temp_r22->f50);
temp_r22->f80 = SlgHsl_GetInt(arg0);
temp_r22->f84 = SlgHsl_GetInt(arg0);
temp_r22->f90 = SlgHsl_GetInt(arg0);
temp_r22->f88 = SlgHsl_GetInt(arg0);
SlgHsl_GetAngle3(arg0, temp_r22->f60);
temp_r22->f94 = SlgHsl_GetInt(arg0);
temp_r22->f8C = SlgHsl_GetInt(arg0);
SlgHsl_GetAngle3(arg0, temp_r22->f70);
var_r23_s32 += 0x9C;
var_r21 += 1;
}
block_177:
temp_r3_78 = IzHslNode_GetChildCount((ScriptPair16D1F8 *)&arg0->f14);
arg0->f3C = temp_r3_78;
if (temp_r3_78 == 0) {
temp_ret_71.v = SlgHsl_NextEntry(arg0, (ScriptPair16D1F8 *)&arg0->f14);

arg0->f14 = temp_ret_71.i.hi;
arg0->f18 = temp_ret_71.i.lo;
goto block_183;
}
temp_r3_80 = GnkNewArray(temp_r3_78 * 0x28);
arg0->f40 = temp_r3_80;
if (temp_r3_80 != 0) {
temp_ret_72.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r21_2 = 0U;
var_r23_s32 = 0;
arg0->f14 = temp_ret_72.i.hi;
arg0->f18 = temp_ret_72.i.lo;
while (var_r21_2 < (u32) arg0->f3C) {
temp_ret_73.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

temp_r22_2 = (T_fn_8016A260_temp_r22_2 *)(arg0->f40 + var_r23_s32);
arg0->f18 = temp_ret_73.i.lo;
arg0->f14 = temp_ret_73.i.hi;
SlgHsl_GetVec3(arg0, temp_r22_2);
SlgHsl_GetVec3(arg0, temp_r22_2->f10);
temp_r22_2->f20 = SlgHsl_GetFloat(arg0);
temp_r22_2->f24 = SlgHsl_GetFloat(arg0);
var_r23_s32 += 0x28;
var_r21_2 += 1;
}
block_183:
temp_r3_83 = IzHslNode_GetChildCount((ScriptPair16D1F8 *)&arg0->f14);
arg0->fB7C = temp_r3_83;
if (temp_r3_83 == 0) {
temp_ret_74.v = SlgHsl_NextEntry(arg0, (ScriptPair16D1F8 *)&arg0->f14);

arg0->f14 = temp_ret_74.i.hi;
arg0->f18 = temp_ret_74.i.lo;
goto block_196;
}
temp_r3_85 = GnkNewArray(temp_r3_83 * 0x10);
arg0->fB80 = temp_r3_85;
if (temp_r3_85 != 0) {
temp_ret_75.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r21_3 = 0U;
var_r23_s32 = 0;
arg0->f14 = temp_ret_75.i.hi;
arg0->f18 = temp_ret_75.i.lo;
goto last_test;
last_body:

temp_ret_76.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

temp_r22_3 = (T_fn_8016A260_temp_r21 *)(arg0->fB80 + var_r23_s32);
arg0->f14 = temp_ret_76.i.hi;
arg0->f18 = temp_ret_76.i.lo;
temp_r22_3->f0 = SlgHsl_GetInt(arg0);
temp_r3_88 = IzHslNode_GetChildCount((ScriptPair16D1F8 *)&arg0->f14);
temp_r22_3->f4 = temp_r3_88;
if (temp_r3_88 == 0) {
temp_ret_77.v = SlgHsl_NextEntry(arg0, (ScriptPair16D1F8 *)&arg0->f14);

arg0->f14 = temp_ret_77.i.hi;
arg0->f18 = temp_ret_77.i.lo;
goto block_194;
}
temp_r3_90 = GnkNewArray(temp_r3_88 * 4);
temp_r22_3->f8 = temp_r3_90;
if (temp_r3_90 != 0) {
temp_ret_78.v = IzHslNode_GetChild((ScriptPair16D1F8 *)&arg0->f14, 0);

var_r26 = 0U;
var_r24_s32 = 0;
arg0->f14 = temp_ret_78.i.hi;
arg0->f18 = temp_ret_78.i.lo;
while (var_r26 < (u32) temp_r22_3->f4) {
*(s32 *)(temp_r22_3->f8 + var_r24_s32) = SlgHsl_ReadU32(arg0);
var_r26 += 1;
var_r24_s32 += 4;
}
temp_r22_3->fC = SlgHsl_GetInt(arg0);
block_194:
var_r23_s32 += 0x10;
var_r21_3 += 1;
goto last_test;
}
goto block_197;
}
goto block_197;
}
goto block_197;
}
goto block_197;

last_test:
if (var_r21_3 < (u32)arg0->fB7C) goto last_body;

block_196:
GnkPrintf(SlgGameInfoStrings2.s66);
return 1;

block_197:
GnkPrintf(SlgGameInfoStrings2.s93);
return 0;
}

s32 SlgHsl_NextValue(void *);
s32 SlgHsl_FindSymbol(void *, void *, s32);

/* data (moved from auto_data/data_804034CC.c) */
void *SlgGameInfo_vtbl[4] = {
    0, 0, &SlgGameInfo_dtor, 0
};

/* data (moved from auto_data/sdata2_805731C8.c) */
const f32 lbl_805731D0 = 182.04445f;
const f32 lbl_805731D4 = 1.0f;
const f32 lbl_805731D8 = 0.0f;
const f32 lbl_805731DC = 0.5f;

/* data (moved from auto_data/rodata_803C0250.c) */
const char SlgGameInfoStrings[43] = "[Error}[SLG][GameInfo] return fail: Create";
const Str803C0CA8 SlgGameInfoStrings2 = {
    "[SLG][GINF] Load only common game information completed.",
    "[Error}[SLG][GameInfo] Not Found CameraInfo.",
    "[SLG][GINF] Load game information completed.",
    "[Error][SLG][GINF] Load game information failed."
};
