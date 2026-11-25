/* Functions from 0x801F11C8 to 0x801F3EF4, a part of text_801EE264.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnkTask.h"
#include "cls/S80362BB0.h"
#include "cpp/GnkTask.hpp"

typedef struct Str803C7628 {
    /* 0x000 */ char s0[0x17]; /* "[AMV] Map Data is Over" */
    /* 0x017 */ char s17[0x20]; /* "[AMV] AMMap Error (NO MAP FILE)" */
    /* 0x037 */ char s37[0x24]; /* "[AMV] AMMap Error (_pTrunk->Start()" */
    /* 0x05B */ char s5B[0x29]; /* "[AMV] AMMap Error (_PHASE_CREATE_OBJECT)" */
    /* 0x084 */ char s84[0x26]; /* "[AMV] AMMap Draw Error. (Bad Area ID)" */
    /* 0x0AA */ char sAA[0x21]; /* "[AMV] AMMap Error (Bad Tag Type)" */
    /* 0x0CB */ u8 padCB[0x5];
} Str803C7628;
extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj804096C8_Slot: one of the 19 16-byte records at AmvMap.f74 */
typedef struct Obj804096C8_Slot {
    s32 f0;
    s32 f4;
    s32 f8;
    f32 fC;
} Obj804096C8_Slot;
/* Obj804096C8_Effect: one of the two 0x6C-byte effect records at AmvMap.f1E4 */
typedef struct Obj804096C8_Effect {
    f32 pos[3];     /* 0x00 */
    u8 pC[0x4];
    f32 vec[4];     /* 0x10 */
    u8 mtx[0x30];   /* 0x20 */
    s32 angle;      /* 0x50 */
    f32 f54;
    f32 f58;
    s32 f5C;
    s32 f60;
    s32 f64;
    f32 f68;
} Obj804096C8_Effect;
/* AmvMap: vtable AmvMap_vtbl (auto/text_801F11C8.c); ctor/dtor AmvMap_ctor, AmvMap_dtor; alloc size 0xC8/0x400; base GnkTask */
typedef struct AmvMap {
    s32 f0;
    u32 f4;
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
    struct T_AmvMap_SetupTags_p *f34;
    struct T_801F11C8_11 *f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    union {
        struct { s32 f5C; s32 f60; s32 f64; s32 f68; };
        s32 f5C_a[4]; /* the AbkPlayers of the f1B8 nodes */
        struct VSlot *f5C_v[4];
    };
    s32 f6C;
    struct HySprite *f70;
    Obj804096C8_Slot f74[19];
    union {
        struct { s32 f1A4; s32 f1A8; s32 f1AC; s32 f1B0; };
        s32 f1A4_a[4]; /* per node: the last AbkPlayer_SetCurrentMomlistId mode */
    };
    s32 f1B4;
    s32 f1B8;
    s32 f1BC;
    s32 f1C0;
    s32 f1C4;
    s32 f1C8;
    s32 f1CC;
    struct HyModel *f1D0;
    GnkTaskV *f1D4;
    void *f1D8;
    s32 f1DC;
    struct S801E417C *f1E0;
    union {
        struct {
            u8 f1E4[0x4];
            f32 f1E8;
            u8 p1EC[0x8];
            f32 f1F4;
            u8 p1F8[0xC];
            u8 f204[0x30];
            s32 f234;
            f32 f238;
            f32 f23C;
            u8 p240[0x8];
            s32 f248;
            f32 f24C;
            u8 f250[0x6C];
        };
        Obj804096C8_Effect fx[2]; /* the two effect records (fn_801F3848 / fn_801F3D18 / AmvMap_Draw) */
    };
    f32 f2BC;
    f32 f2C0;
    f32 f2C4;
    f32 f2C8;
} AmvMap;
/* S801F151C_q: pointer type inferred from use (tinf): AmvMap_Phase2Pre:q */
#define S801F151C_q_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C; \
    u8 p40[0xC]; \
    s32 f4C;
typedef struct S801F151C_q { S801F151C_q_MEMBERS } S801F151C_q;
/* S801F151C_slot: AmvMap_Phase2Pre walks AmvMap with this view (word slots at 0x3C/0x4C/0x5C, 16-byte records at 0x74) */
typedef struct S801F151C_slot {
    void *f0;
    void *f4;
    u8 p8[0x8]; u8 f10[0x2C];
    s32 f3C;
    u8 p40[0xC];
    u32 f4C;
    u8 p50[0xC];
    s32 f5C;
    u8 p60[0x14];
    s32 f74;
    u8 p78[0x4];
    s32 f7C;
} S801F151C_slot;
/* S801F3848: pointer type inferred from use (tinf): fn_801F3848:arg0, fn_801F3848:var_r24 */
typedef struct S801F3848 {
    u8 p0[0x6C];
    u8 f6C[0x178];
    f32 f1E4;
    f32 f1E8;
    f32 f1EC;
    u8 p1F0[0x4];
    f32 f1F4;
    f32 f1F8;
    f32 f1FC;
    f32 f200;
    u8 p204[0x30];
    s32 f234;
    f32 f238;
    u8 p23C[0x4];
    s32 f240;
    s32 f244;
    s32 f248;
} S801F3848;
#include "cls/GnuTextBuf.h"
#include "cls/HyBase.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_SetEffectPosition_p T_SetEffectPosition_p;
typedef struct T_AmvMap_dtor_base T_AmvMap_dtor_base;
typedef struct T_AmvMap_SetupTags_p T_AmvMap_SetupTags_p;
typedef struct T_AmvMap_Draw_p T_AmvMap_Draw_p;
typedef struct T_AmvMap_DrawTags_temp_r24 T_AmvMap_DrawTags_temp_r24;
typedef struct T_fn_801F2CC0_entry T_fn_801F2CC0_entry;
typedef struct T_fn_801F2E3C_obj T_fn_801F2E3C_obj;
typedef struct T_801F11C8_11 T_801F11C8_11;
#define T_SetEffectPosition_p_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_SetEffectPosition_p { T_SetEffectPosition_p_MEMBERS };
typedef struct T_AmvMap_dtor_base {
    u8 p0[0x3C];
    GnkTaskV *f3C;
    u8 p40[0x1C];
    GnkTaskV *f5C;
} T_AmvMap_dtor_base;
#define T_AmvMap_SetupTags_p_MEMBERS \
    u8 p0[0x45C]; \
    s32 f45C; \
    u8 p460[0xCC]; \
    s32 f52C;
struct T_AmvMap_SetupTags_p { T_AmvMap_SetupTags_p_MEMBERS };
#define T_AmvMap_Draw_p_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    f32 fA0;
struct T_AmvMap_Draw_p { T_AmvMap_Draw_p_MEMBERS };
#define T_AmvMap_DrawTags_temp_r24_MEMBERS \
    struct GnuTextBuf *f0; \
    u8 p4[0x4]; \
    s32 f8; \
    s32 fC;
struct T_AmvMap_DrawTags_temp_r24 { T_AmvMap_DrawTags_temp_r24_MEMBERS };
#define T_fn_801F2CC0_entry_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C;
struct T_fn_801F2CC0_entry { T_fn_801F2CC0_entry_MEMBERS };
#define T_fn_801F2E3C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_801F2E3C_obj { T_fn_801F2E3C_obj_MEMBERS };
#define T_801F11C8_11_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_801F11C8_11 { T_801F11C8_11_MEMBERS };

static inline void SetEffectPosition(T_SetEffectPosition_p *p, f32 x, f32 y, f32 z, f32 w) {
    p->f4 = y;
    p->f0 = x;
    p->f8 = z;
    p->fC = w;
}

typedef struct MoveVector3848 { union { s32 x; f32 f0; }; union { s32 y; f32 f4; }; union { s32 z; f32 f8; }; s32 w; } MoveVector3848;

struct VSlot {
    u8 pad[0x4];
#ifdef TARGET_PC
    void *swv_vt_VSlot; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v0() { return SWV_VFN(swv_vt_VSlot, 0x8, void (*)(void *))((void *)this); }
    void v1() { return SWV_VFN(swv_vt_VSlot, 0xC, void (*)(void *))((void *)this); }
    void v2() { return SWV_VFN(swv_vt_VSlot, 0x10, void (*)(void *))((void *)this); }
    void v3(s32 a0, s32 a1) { return SWV_VFN(swv_vt_VSlot, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
    void v4() { return SWV_VFN(swv_vt_VSlot, 0x18, void (*)(void *))((void *)this); }
    void v5() { return SWV_VFN(swv_vt_VSlot, 0x1C, void (*)(void *))((void *)this); }
    void set(s32 a0) { return SWV_VFN(swv_vt_VSlot, 0x20, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(s32 arg0, s32 arg1);
    virtual void v4();
    virtual void v5();
    virtual void set(s32 arg);
#endif
};

struct DelObj4 {
    u8 pad[0x4];
#ifdef TARGET_PC
    void *swv_vt_DelObj4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj4, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj4();
#endif
};

static inline void CallVChildV3(GnkTaskV *p) { p->m803ABC68(); } 
static inline void DeleteObj4(DelObj4 *p) { SWV_VDELETE(p); } 

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

M2C_UNK GnkMainHeapFree(s32, s32);

#include "cls/Variant.h"

s32 fn_801F0FA0(s32 arg0);

void AmvAngleToVec(void *arg0, s32 arg1);

extern void *AmvMap_vtbl[14];

void *AmvMap_ctor(AmvMap *arg0,T_AmvMap_SetupTags_p *arg1,T_801F11C8_11 *arg2,s32 arg3) {
#ifdef TARGET_PC
M2C_UNK GnkTask_ctor2(void *, void *);
#else
M2C_UNK GnkTask_ctor2(void *);
#endif
M2C_UNK GnkTagErrorf(void *, void *, ...);
s32 AmvConductor_GetMapType(s32);
void AmvMap_SetFlag(AmvMap *,s32,s32);

extern s32 lbl_803C7360[];
extern Str803C7628 lbl_803C7628;
s32 value;
#ifdef TARGET_PC
GnkTask_ctor2(arg0,arg1); /* PC: r4 = arg1 (parent) */
arg0->f10=AmvMap_vtbl;
#else
GnkTask_ctor2(arg0);
arg0->f10=AmvMap_vtbl;
#endif
arg0->f0=0x504D4D41;
arg0->f34=arg1;
arg0->f38=arg2;
arg0->f6C=0;
arg0->f70 = 0;
arg0->f1C0=0;
arg0->f1BC=-1;
arg0->f1CC=0;
arg0->f1C8=0;
AmvMap_SetFlag(arg0,5,1);
arg0->f4C=0;
arg0->f3C=0;
arg0->f5C=0;
arg0->f1A4=0;
arg0->f50=0;
arg0->f40=0;
arg0->f60=0;
arg0->f1A8=0;
arg0->f54=0;
arg0->f44=0;
arg0->f64=0;
arg0->f1AC=0;
arg0->f58=0;
arg0->f48=0;
arg0->f68=0;
arg0->f1B0=0;
value=lbl_803C7360[arg3+AmvConductor_GetMapType(((s32)arg0->f34))*6];
arg0->f1B8=value;
if(value>4) { GnkTagErrorf(arg0,lbl_803C7628.s0); arg0->f1C0=-1; arg0->f4|=0x40000000; }
arg0->f1B4=arg3;
arg0->f1C4=0;
arg0->f1E0 = 0;
arg0->f1D0 = 0;
arg0->f1D4 = 0;
arg0->f1D8 = 0;
arg0->f1DC=0;
if(arg2==0) { GnkTagErrorf(arg0,lbl_803C7628.s17); arg0->f1C0=-1; arg0->f4|=0x40000000; }
return arg0;
}

#pragma opt_strength_reduction off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_common_subs off

typedef struct V_AmvMap_dtor_arg0_offset {
    u8 p0[0x1D8];
    GnkTaskV *f1D8;
} V_AmvMap_dtor_arg0_offset;
typedef struct V_AmvMap_dtor_arg0_off {
    u8 p0[0x3C];
    void* f3C;
} V_AmvMap_dtor_arg0_off;
typedef struct V_AmvMap_dtor_arg0_off3 {
    u8 p0[0x4C];
    GnkTaskV *f4C;
} V_AmvMap_dtor_arg0_off3;
void *AmvMap_dtor(AmvMap *arg0, s32 arg1) {
    void AmvMapModel_dtor(void *, s32);
    
    GnkTaskV *p;
    s32 off3;
    s32 k;
    s32 j;
    s32 off;
    s32 i;
    s32 offset;

    if (arg0 != NULL) {
        arg0->f10 = AmvMap_vtbl;
        p = (GnkTaskV *)((DelObj4 *)((GnkTaskV *)((DelObj4 *)((DelObj4 *)((GnkTaskV *)arg0->f1E0)))));
        if (p != NULL) {
            CallVChildV3(p);
            arg0->f1E0 = (S801E417C *)NULL;
        }
        p = (GnkTaskV *)((DelObj4 *)((GnkTaskV *)((DelObj4 *)((DelObj4 *)((GnkTaskV *)arg0->f1D0)))));
        if (p != NULL) {
            CallVChildV3(p);
            arg0->f1D0 = (HyModel *)NULL;
        }
        p = (GnkTaskV *)((DelObj4 *)((GnkTaskV *)((DelObj4 *)((DelObj4 *)arg0->f1D4))));
        if (p != NULL) {
            CallVChildV3(p);
            arg0->f1D4 = 0;
        }
        for (i = 0, offset = 0; i < 2; i++, offset += 4) {
            V_AmvMap_dtor_arg0_offset *vV_fn_801F1338_arg0_offset = (V_AmvMap_dtor_arg0_offset *)((u8 *) arg0 + offset);
            p = (GnkTaskV *)((DelObj4 *)((GnkTaskV *)((DelObj4 *)((DelObj4 *)(vV_fn_801F1338_arg0_offset->f1D8)))));
            if (p != NULL) {
                CallVChildV3(p);
                V_AmvMap_dtor_arg0_offset *vV_fn_801F1338_arg0_offset2 = (V_AmvMap_dtor_arg0_offset *)((u8 *) arg0 + offset);
                vV_fn_801F1338_arg0_offset2->f1D8 = 0;
            }
        }
        p = (GnkTaskV *)((DelObj4 *)((GnkTaskV *)((DelObj4 *)((DelObj4 *)((GnkTaskV *)(((void*)arg0->f6C)))))));
        if (p != NULL) {
            AmvMapModel_dtor(p, 1);
            arg0->f6C = (s32)NULL;
        }
        for (j = 0, off = 0; j < 4; j++, off += 4) {
            T_AmvMap_dtor_base *base = (T_AmvMap_dtor_base *)((u8 *) arg0 + off);
            p = (GnkTaskV *)((DelObj4 *)((GnkTaskV *)((DelObj4 *)((DelObj4 *)base->f5C))));
            if (p != NULL) {
                DeleteObj4((DelObj4 *)p);
                base = (T_AmvMap_dtor_base *)((u8 *) arg0 + off);
                base->f5C = 0;
            }
            p = (GnkTaskV *)((DelObj4 *)((GnkTaskV *)((DelObj4 *)((DelObj4 *)base->f3C))));
            if (p != NULL) {
                DeleteObj4((DelObj4 *)p);
                V_AmvMap_dtor_arg0_off *vV_fn_801F1338_arg0_off = (V_AmvMap_dtor_arg0_off *)((u8 *) arg0 + off);
                vV_fn_801F1338_arg0_off->f3C = NULL;
            }
        }
        for (k = 0, off3 = 0; k < 4; k++, off3 += 4) {
            V_AmvMap_dtor_arg0_off3 *vV_fn_801F1338_arg0_off3 = (V_AmvMap_dtor_arg0_off3 *)((u8 *) arg0 + off3);
            p = (GnkTaskV *)((DelObj4 *)((GnkTaskV *)((DelObj4 *)((DelObj4 *)(vV_fn_801F1338_arg0_off3->f4C)))));
            if (p != NULL) {
                GnkMainHeapFree((s32) p, 0);
                V_AmvMap_dtor_arg0_off3 *vV_fn_801F1338_arg0_off32 = (V_AmvMap_dtor_arg0_off3 *)((u8 *) arg0 + off3);
                vV_fn_801F1338_arg0_off32->f4C = 0;
            }
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

typedef struct V_AmvMap_Phase2Pre_fn_800BE474_data_i {
    u8 p0[0x4];
    u32 f4;
    u32 f8;
} V_AmvMap_Phase2Pre_fn_800BE474_data_i;
static inline V_AmvMap_Phase2Pre_fn_800BE474_data_i *AmvMap_GetChunk(s32 data, s32 i) { s32 GnuChunk_GetChild(s32, s32); return (V_AmvMap_Phase2Pre_fn_800BE474_data_i *)GnuChunk_GetChild(data, i); }
void AmvMap_Phase2Pre(AmvMap *arg0) {
    void *GnkNew(s32);
    M2C_UNK GnkEnvSelect(s32);
    s32 GnkMainHeapAlloc(s32, s32);
    M2C_UNK GnkTagErrorf(void *, void *, ...);
    s32 AbkPlayer_ctor(s32, f32);
    void AbkPlayer_Calc(s32, f32);
    s32 AbkPlayer_Start(s32, s32, s32, s32, s32, s32);
    void AbkPlayer_SetCallback(s32, void *);
    s32 AbkNew(s32);
    s32 AbkData_ctor(s32, s32);
    void AbkLoadResource(s32, s32, s32);
    s32 AbkData_IsResourceReady(s32, s32, s32);
    s32 MrsGetUnit(s32);
    void GnuTextBuf_DisableGlyphs(s32);
    void GnuTextBuf_EnableGlyphs(s32);
    s32 GnuChunk_GetChild(s32, s32);
    s32 AmvMapModel_ctor(void *, s32);
    s32 AmvMapModel_IsReady(s32);
    void fn_801E4364(s32, s32);
    s32 AmvConductor_IsReady(s32);
    void *AmvConductor_GetHostPuppet(s32);
    s32 fn_801E692C(s32);
    s32 *AmvConductor_GetTag(s32, s32);
    s32 AmvConductor_IsLogWinOpen(s32);
    s32 AmvConductor_IsSuspendOpen(s32);
    s32 AmvConductor_IsBromideOpen(s32);
    void AmvConductor_ReleaseMapFile(s32);
    s32 AmvConductor_GetPlace(s32);
    s32 AmvConductor_CheckPlaceEvent(s32);
    s32 AmvConductor_TestFlag(s32, s32);
    void AmvMap_SetFlag(AmvMap *, s32, s32);
    s32 AmvMap_SetupTags(AmvMap *, s32);
    s32 AmvMap_GetTagIndex(AmvMap *, s32);
    void fn_801F2E3C(AmvMap *);
    void fn_801F32E8(AmvMap *, s32);
    void fn_801F37E4(AmvMap *);
    s32 AmvPuppet_GetCharID(void *);
    void IzMemCopy(s32, s32, s32);
    void AmvMap_AbkCallback(u32, s32);
    extern Str803C7628 lbl_803C7628;
    extern void *gGnkPads[4];
    S801F151C_slot *cursor;
    s32 data;
    s32 i0;
    s32 r0;
    u8 *q;
    AmvMap *qa;
    s32 ib;

    switch (arg0->f1C0) {
    default:
        arg0->f4 |= 0x40000000;
        return;
    case 0: {
        for (qa = arg0, i0 = 0; i0 < arg0->f1B8; qa = (AmvMap *)&qa->f4, i0++) {
            r0 = AbkNew(0xD0);
            if (r0 != 0) {
                r0 = AbkPlayer_ctor(r0, 1.0f);
            }
            qa->f5C = r0;
            if (r0 == 0) goto error; /* goto ladder: a switch compiles to a different compare sequence */
        }
        arg0->f1CC = 0;
        arg0->f1C0 = 1;
    }
    case 1: {
        s32 j;
        s32 i;
        s32 r;
        s32 k;
        s32 readyIndex;
        data = arg0->f38->f48;
        if (data == 0) goto error; /* goto ladder: a switch compiles to a different compare sequence */
        if (arg0->f1CC == 0) {
            {
                u32 size;
                u32 x;
                for (q = (u8 *)arg0, j = 0, i = arg0->f1B8 + 1; j < arg0->f1B8; q += 4, j++, i++) {
                    size = AmvMap_GetChunk(data, i)->f8;
                    x = AmvMap_GetChunk(data, i)->f4;
                    size = SWV_SWAP32(x, (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)))) +
                           SWV_SWAP32(size, (((size >> 24) | ((size >> 8) & 0xFF00)) | ((size << 24) | ((size << 8) & 0xFF0000))));
                    r = GnkMainHeapAlloc(size, 0);
                    S801F151C_q *vS801F151C_q = (S801F151C_q *)q;
                    vS801F151C_q->f4C = r;
                    if (r == 0) goto error; /* goto ladder: a switch compiles to a different compare sequence */
                    S801F151C_q *vS801F151C_q2 = (S801F151C_q *)q;
                    IzMemCopy(vS801F151C_q2->f4C, GnuChunk_GetChild(data, i), size);
                    r = AbkNew(0x3C);
                    if (r != 0) {
                        S801F151C_q *vS801F151C_q3 = (S801F151C_q *)q;
                        r = AbkData_ctor(r, vS801F151C_q3->f4C);
                    }
                    S801F151C_q *vS801F151C_q4 = (S801F151C_q *)q;
                    vS801F151C_q4->f3C = r;
                }
            }
            cursor = (S801F151C_slot *)GnkNew(8);
            if (cursor != 0) {
                cursor = (S801F151C_slot *)AmvMapModel_ctor(cursor, GnuChunk_GetChild(data, 0));
            }
            arg0->f6C = (s32)cursor;
            if (cursor == 0) goto error; /* goto ladder: a switch compiles to a different compare sequence */
            for (cursor = (S801F151C_slot *)arg0, k = 0; k < arg0->f1B8; cursor = (S801F151C_slot *)&cursor->f4, k++) {
                if (cursor->f3C == 0) goto error;
                AbkLoadResource(cursor->f3C, GnuChunk_GetChild(data, k + 1), 0);
            }
            fn_801F32E8(arg0, data);
            r = fn_801E692C(((s32)arg0->f34));
            arg0->f70 = (HySprite *)r;
            if (r == 0) goto error; /* goto ladder: a switch compiles to a different compare sequence */
            AmvMap_SetupTags(arg0, -1);
            arg0->f1CC = 1;
            return;
        }
        for (cursor = (S801F151C_slot *)arg0, readyIndex = 0; readyIndex < arg0->f1B8; cursor = (S801F151C_slot *)&cursor->f4, readyIndex++) {
            if (AbkData_IsResourceReady(cursor->f3C, GnuChunk_GetChild(data, readyIndex + 1), 1) == 0) return;
        }
        arg0->f1CC = 0;
        AmvConductor_ReleaseMapFile(((s32)arg0->f34));
        arg0->f1C0 = 4;
        return;
    }
    case 4: {
        u8 *q;
        s32 i;
        for (q = (u8 *)arg0, i = 0; i < arg0->f1B8; q += 4, i++) {
            S801F151C_q *vS801F151C_q5 = (S801F151C_q *)q;
            if (*(u32 *)vS801F151C_q5->f3C & 0x80000000) return;
        }
        if (AmvMapModel_IsReady(arg0->f6C) == 0) return;
        for (cursor = (S801F151C_slot *)arg0, ib = 0; ib < arg0->f1B8; cursor = (S801F151C_slot *)&cursor->f4, ib++) {
            if (AbkPlayer_Start(cursor->f5C, cursor->f3C, 0, 0, 0, 0) == 0) {
                GnkTagErrorf(arg0, lbl_803C7628.s37);
                arg0->f1C0 = -1;
                return;
            }
        }
        AmvMap_SetFlag(arg0, 0, 1);
        if (arg0->f1B4 == 5) {
            AbkPlayer_SetCallback(arg0->f60, AmvMap_AbkCallback);
        }
        arg0->f1C0 = 5;
        return;
    }
    case 5: {
        void *o;
        if (AmvConductor_IsReady(((s32)arg0->f34)) == 0) return;
        fn_801F2E3C(arg0);
        o = AmvConductor_GetHostPuppet(((s32)arg0->f34));
        if (o != 0 && AmvPuppet_GetCharID(o) == 2 && arg0->f1B4 == 5) {
            fn_801E4364(arg0->f6C, 2);
        }
        arg0->f1C0 = 6;
        return;
    }
    case 6: {
        s32 finalIndex;
        s32 r;
        s32 k;
        if (arg0->f1B4 >= 4) {
            GnkEnvSelect(0);
        } else {
            GnkEnvSelect(1);
        }
        for (cursor = (S801F151C_slot *)arg0, k = 0; k < arg0->f1B8; cursor = (S801F151C_slot *)&cursor->f4, k++) {
            AbkPlayer_Calc(cursor->f5C, 1.0f);
        }
        fn_801F37E4(arg0);
        cursor = (S801F151C_slot *)gGnkPads[0];
        MrsGetUnit(0x1003);
        if (AmvConductor_TestFlag(((s32)arg0->f34), 3) || AmvConductor_IsSuspendOpen(((s32)arg0->f34)) ||
            AmvConductor_IsLogWinOpen(((s32)arg0->f34)) || AmvConductor_IsBromideOpen(((s32)arg0->f34))) {
            arg0->f1BC = -1;
        } else {
            data = AmvConductor_CheckPlaceEvent(((s32)arg0->f34));
            r = AmvMap_GetTagIndex(arg0, AmvConductor_GetPlace(((s32)arg0->f34)));
            arg0->f1BC = r;
            if (r >= 0) {
                arg0->f74[r].f4 = data;
                if (arg0->f74[arg0->f1BC].f4 < 5 &&
                    (SWV_U64_LO(cursor->f4C) & 0x440)) {
                    arg0->f1BC = -1;
                }
            }
        }
        cursor = (S801F151C_slot *)arg0;
        finalIndex = 0;
        do {
            r = *AmvConductor_GetTag(((s32)arg0->f34), cursor->f74);
            if (r != 0) {
                if (cursor->f7C > 0) {
                    GnuTextBuf_EnableGlyphs(r);
                } else {
                    GnuTextBuf_DisableGlyphs(r);
                }
            }
            finalIndex++;
            cursor = (S801F151C_slot *)(cursor->f10);
        } while (finalIndex < 19);
        return;
    }
    }
    return;
error:
    GnkTagErrorf(arg0, lbl_803C7628.s5B);
    arg0->f1C0 = -1;
}

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

void AmvMap_Phase3Pre(AmvMap *arg0) {
    M2C_UNK GnkEnvPush();
    M2C_UNK GnkEnvPop();
    M2C_UNK AmvMapModel_Draw(s32);
    void *AmvConductor_GetHostPuppet(s32);
    s32 AmvMap_TestFlag(AmvMap *, s32);
    void AmvMap_ClearTags(AmvMap *);
    void AmvMap_Draw(AmvMap *);
    void AmvMap_DrawTags(AmvMap *);
    s32 AmvPuppet_GetMode(void *);

    if (arg0->f1C0 == 6) {
        GnkEnvPush();
        if (AmvMap_TestFlag(arg0, 5) != 0) {
            AmvMap_Draw(arg0);
        }
        if (AmvMap_TestFlag(arg0, 6) != 0) {
            AmvMapModel_Draw(arg0->f6C);
        }
        if (AmvPuppet_GetMode(AmvConductor_GetHostPuppet(((s32)arg0->f34))) == 1) {
            AmvMap_DrawTags(arg0);
        } else {
            AmvMap_ClearTags(arg0);
        }
        GnkEnvPop();
    }
}

void AmvMap_SetFlag(AmvMap *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        arg0->f1C8 = (s32) (arg0->f1C8 | (1 << arg1));
        return;
    }
    arg0->f1C8 = (s32) (arg0->f1C8 & ~(1 << arg1));
}

s32 AmvMap_TestFlag(AmvMap *arg0, s32 arg1) {
    return arg0->f1C8 & (1 << arg1);
}

#ifdef TARGET_PC
/* PC: a tail call (b AmvMapModel_GetHeight) whose r3 result the callers use */
s32 AmvMap_GetCollisionNo(AmvMap *arg0, void * arg1) {
    M2C_UNK AmvMapModel_GetHeight(s32, void *);
    return AmvMapModel_GetHeight(arg0->f6C, arg1);
}
#else
void AmvMap_GetCollisionNo(AmvMap *arg0, void * arg1) {
    M2C_UNK AmvMapModel_GetHeight(s32, void *);
    AmvMapModel_GetHeight(arg0->f6C, arg1);
}
#endif

void fn_801F1B84(AmvMap *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);

    if (arg1 < arg0->f1B8) {
        if (arg0->f5C_a[arg1] != 0) {
            if (arg4 != arg0->f1A4_a[arg1]) {
                arg0->f1A4_a[arg1] = arg4;
                AbkPlayer_SetCurrentMomlistId(arg0->f5C_a[arg1], arg2, arg3, arg4);
            }
        }
    }
}

void AmvMap_ShowNode(AmvMap *arg0, s32 arg1, s32 arg2) {
    VSlot *child;

    if (arg1 >= arg0->f1B8) {
        return;
    }
    child = arg0->f5C_v[arg1];
    if (child != NULL) {
        child->v3(arg2, 1);
    }
}

void AmvMap_HideNode(AmvMap *arg0, s32 arg1, s32 arg2) {
    VSlot *child;

    if (arg1 < arg0->f1B8) {
        child = arg0->f5C_v[arg1];
        if (child != NULL) {
            child->set(arg2);
        }
    }
}

void AmvMap_ClearTags(AmvMap *arg0) {
    struct Slot {
        s32 unk0;
        f32 unk4;
        u8 pad8[8];
    } *slots;
    s32 i;

    slots = (struct Slot *)&arg0->f74[0].f8;
    for (i = 0; i < 19; i++) {
        slots[i].unk0 = 0;
        slots[i].unk4 = 0.0f;
    }
    arg0->f1BC = -1;
}

#pragma opt_strength_reduction off /* hack: needed for the target's code (pmin-verified); no natural form found */
s32 AmvMap_SetupTags(AmvMap *arg0, s32 arg1) {
    s32 base;
    s32 i;
    AmvMap *slot;

    switch (arg0->f1B4) {
    case 0: base = 0; break;
    case 1: base = 5; break;
    case 2: base = 10; break;
    case 3: base = 14; break;
    case 4: base = 19; break;
    case 5: base = 25; break;
    default: base = 0; break;
    }
    if (arg1 < 0) {
        T_AmvMap_SetupTags_p *p = (T_AmvMap_SetupTags_p *)(((void*)arg0->f34));
        arg1 = p->f52C;
        if (arg1 < 0) {
            arg1 = p->f45C;
        }
    }
    for (i = 0; i < fn_801F0FA0(arg0->f1B4); i++) {
        arg0->f74[i].fC = 0.0f;
        arg0->f74[i].f0 = i + base;
        switch (arg1) {
        case 0:
        case 1:
        case 99:
            if (arg0->f74[i].f0 == 7) {
                arg0->f74[i].f0 = 30;
            } else if (arg0->f74[i].f0 == 9) {
                arg0->f74[i].f0 = 31;
            } else if (arg0->f74[i].f0 == 13) {
                arg0->f74[i].f0 = 32;
            }
            break;
        case 2:
        case 3:
            if (arg0->f74[i].f0 == 9) {
                arg0->f74[i].f0 = 31;
            } else if (arg0->f74[i].f0 == 13) {
                arg0->f74[i].f0 = 32;
            }
            break;
        case 4:
        case 16:
            if (arg0->f74[i].f0 == 9) {
                arg0->f74[i].f0 = 31;
            } else if (arg0->f74[i].f0 == 18) {
                arg0->f74[i].f0 = 33;
            }
            break;
        case 5:
        case 6:
        case 7:
            if (arg0->f74[i].f0 == 9) {
                arg0->f74[i].f0 = 31;
            }
            break;
        case 20:
            switch (arg0->f74[i].f0) {
            case 19: arg0->f74[i].f0 = 34; break;
            case 20: arg0->f74[i].f0 = 35; break;
            case 21: arg0->f74[i].f0 = 36; break;
            case 22: arg0->f74[i].f0 = 37; break;
            case 24: arg0->f74[i].f0 = 38; break;
            case 25: arg0->f74[i].f0 = 39; break;
            case 26: arg0->f74[i].f0 = 40; break;
            case 27: arg0->f74[i].f0 = 41; break;
            case 28: arg0->f74[i].f0 = 42; break;
            }
            break;
        }
    }
    i = fn_801F0FA0(arg0->f1B4);
    for (slot = (AmvMap *)((u8 *) arg0 + i * 16); i < 9; i++, slot = (AmvMap *)&slot->f10) {
        slot->f74[0].f0 = 43;
        slot->f74[0].f4 = 3;
    }
    for (i = 9; i < 19; i++) {
        arg0->f74[i].f0 = i + 35;
        arg0->f74[i].f4 = 2;
    }
    for (i = 0; i < 19; i++) {
        arg0->f74[i].f8 = 0;
        arg0->f74[i].fC = 0.0f;
    }
    return 1;
}
#pragma opt_strength_reduction reset

/* the 0x24-byte records returned by fn_801E6A6C (record k's id at +0xC; the tags start at record 1) */
typedef struct AmvTagRec801E {
    u8 p0[0xC];
    s32 fC; /* id */
    u8 p10[0x14];
} AmvTagRec801E;
s32 AmvMap_GetTagIndex(AmvMap *arg0, s32 arg1) {
    AmvTagRec801E *fn_801E6A6C(s32);
    s32 temp_r4;

    if (arg1 >= 0x384) {
        return fn_801E6A6C(((s32)arg0->f34))[(arg1 % 100) + 1].fC + 9;
    }
    temp_r4 = arg1 % 100;
    if (temp_r4 >= 0x5A) {
        return (arg1 % 10) + fn_801F0FA0(arg0->f1B4);
    }
    if ((temp_r4 == 0) || (temp_r4 == 0x32)) {
        return -1;
    }
    return temp_r4 - 1;
}

void AmvMap_Draw(AmvMap *arg0) {
    typedef struct { f32 r, g, b, a; } Col;
    s32 AmvConductor_GetMapType(s32);
    M2C_UNK GnkEnvPush();
    M2C_UNK GnkEnvPop();
    void *GnkEnvGet(s32);
    void HyEnv_CommitAttr(void *);
    M2C_UNK IzMtx_Identity(f32*);
    M2C_UNK GnkTagErrorf(void *, void *, ...);
    f32 HyObject_GetFrameCount(s32);
    extern Str803C7628 lbl_803C7628;
    M2C_UNK GnkEnvSetDrawArg(s32, s32);
    M2C_UNK GnkEnvSelect(s32);
    M2C_UNK AmvConductor_SetupLight(s32, void *, s32);
    M2C_UNK HyEnv_PushAttr(void *);
    M2C_UNK HyEnv_PushLight(void *);
    M2C_UNK HyEnv_PopLight(void *);
    M2C_UNK HyEnv_PopAttr(void *);
    void fn_801F2CC0(AmvMap *, S80362BB0 *);
    M2C_UNK HyEnv_PushMatrix(s32);
    f32 *HyEnv_GetMatrix(s32);
    M2C_UNK HyEnv_PopMatrix(s32);
    M2C_UNK IzMtx_Concat(f32 *, f32 *, void *);
    M2C_UNK AbkPlayer_Draw(s32);
    M2C_UNK AbkPlayer_Update(s32);
    s32 fn_801E96A0(s32);
    M2C_UNK fn_801E61C4(s32, void *, s32);
    M2C_UNK HyObject_SetMotion(s32, s32);
    M2C_UNK HyObject_SetFrame(s32, f32);
    M2C_UNK HyObject_Draw(s32);
    extern s32 gHyCurrentEnv;
    extern f32 lbl_805743E0;
    Col c;
    T_AmvMap_Draw_p *p;
    s32 i;
    s32 mode;
    f32 *m;
    f32 lim;
    S80362BB0 *obj;
    AmvMap *self = arg0;

    AmvConductor_GetMapType(((s32)self->f34));
    GnkEnvPush();
    mode = self->f1B4;
    if (mode == 4 || (mode == 5 && AmvConductor_GetMapType(((s32)self->f34)) != 1)) {
        GnkEnvSetDrawArg(1, 0);
        GnkEnvSelect(0);
        obj = (S80362BB0 *)GnkEnvGet(0);
        AmvConductor_SetupLight(((s32)self->f34), (void *)obj, 1);
    } else {
        GnkEnvSelect(1);
        obj = (S80362BB0 *)GnkEnvGet(1);
    }
    HyEnv_CommitAttr(obj);
    obj->f120->f42 = 0x81;
    HyEnv_PushAttr(obj);
    HyEnv_PushLight(obj);
    fn_801F2CC0(self, obj);
    HyEnv_PushMatrix(gHyCurrentEnv);
    IzMtx_Identity(HyEnv_GetMatrix(gHyCurrentEnv));
    AmvConductor_SetupLight(((s32)self->f34), (void *)obj, 1);
    AbkPlayer_Draw(self->f5C);
    switch (self->f1B4) {
    case 0:
        p = (T_AmvMap_Draw_p *)(((u8*)self->f60));
        c.a = 0.45f;
        c.r = 1.0f;
        c.g = 1.0f;
        c.b = 1.0f;
        if (p != NULL) {
            p->f90 = 1;
            p->fA0 = c.a;
            p->f94 = c.r;
            p->f98 = c.g;
            p->f9C = c.b;
            AbkPlayer_Draw(self->f60);
        }
        if (self->f64 != 0) {
            AbkPlayer_Draw(self->f64);
        }
        break;
    case 1:
        if (self->f68 != 0) {
            AbkPlayer_Draw(self->f68);
        }
        if (fn_801E96A0(((s32)self->f34)) != 1) {
            if (self->f64 != 0) {
                AbkPlayer_Draw(self->f64);
            }
            p = (T_AmvMap_Draw_p *)(((u8*)self->f60));
            c.a = 0.45f;
            c.r = 1.0f;
            c.g = 1.0f;
            c.b = 1.0f;
            if (p != NULL) {
                p->f90 = 1;
                p->fA0 = c.a;
                p->f94 = c.r;
                p->f98 = c.g;
                p->f9C = c.b;
                AbkPlayer_Draw(self->f60);
            }
        }
        break;
    case 2:
        if (self->f60 != 0) {
            AbkPlayer_Draw(self->f60);
        }
        if (self->f64 != 0) {
            AbkPlayer_Draw(self->f64);
        }
        break;
    case 3:
        if (AmvConductor_GetMapType(((s32)self->f34)) == 1) {
            fn_801F1B84(self, 0, 100, 0, fn_801E96A0(((s32)self->f34)));
        }
        if (self->f60 != 0) {
            AbkPlayer_Draw(self->f60);
        }
        if (self->f64 != 0) {
            AbkPlayer_Draw(self->f64);
        }
        break;
    case 4:
        if (self->f60 != 0) {
            AbkPlayer_Draw(self->f60);
        }
        break;
    case 5:
        if (self->f60 != 0) {
            AbkPlayer_Draw(self->f60);
        }
        break;
    default:
        GnkTagErrorf(self, lbl_803C7628.s84);
        break;
    }
    HyEnv_PopMatrix(gHyCurrentEnv);
    HyEnv_PopLight(obj);
    HyEnv_PopAttr(obj);
    HyEnv_PushAttr(obj);
    HyEnv_CommitAttr(obj);
    obj->f120->f42 = 0x82;
    fn_801E61C4(((s32)self->f34), (void *)obj, 0);
    if (((s32)self->f1E0) != 0) {
        lim = 0.0f;
        for (i = 0; i < self->f1C4; i++) {
            if (self->f1B4 == 1) {
                if (self->fx[i].f5C == 1) {
                    HyObject_SetMotion(((s32)self->f1E0), self->f1DC);
                } else {
                    HyObject_SetMotion(((s32)self->f1E0), ((s32)self->f1D8));
                }
            }
            HyEnv_PushMatrix(gHyCurrentEnv);
            m = HyEnv_GetMatrix(gHyCurrentEnv);
            IzMtx_Concat(m, m, self->fx[i].mtx);
            if (self->fx[i].f54 > HyObject_GetFrameCount(((s32)self->f1E0))) {
                self->fx[i].f54 = lim;
            }
            HyObject_SetFrame(((s32)self->f1E0), self->fx[i].f54);
            HyObject_Draw(((s32)self->f1E0));
            HyEnv_PopMatrix(gHyCurrentEnv);
        }
    }
    HyEnv_PopAttr(obj);
    GnkEnvPop();
    for (i = 0; i < self->f1B8; i++) {
        AbkPlayer_Update(self->f5C_a[i]);
    }
}

typedef struct V_AmvMap_DrawTags_temp_r18_p {
    u8 p0[0x120];
    s32 f120;
} V_AmvMap_DrawTags_temp_r18_p;
typedef struct V_AmvMap_DrawTags_fn_801E69EC_arg0_f34 {
    u8 p0[0x90];
    s32 f90;
    s32 f94;
} V_AmvMap_DrawTags_fn_801E69EC_arg0_f34;
static inline S80362BB0 *AmvMap_GetEnv(s32 i) { void *GnkEnvGet(s32); return (S80362BB0 *)GnkEnvGet(i); }
void AmvMap_DrawTags(AmvMap *arg0) {
s32 GnkEnvSelect(s32);
void *GnkEnvGet(s32);
M2C_UNK GnkTagErrorf(void *, void *, ...);
s32 GnuTextBuf_SetRectColor(void *, s32, s32, s32, s32, s32, s32);
s32 GnuTextBuf_Draw(void *);
s32 GnuTextBuf_SetLineAlign(void *, s32);
s32 *AmvConductor_GetTag(s32, s32);
V_AmvMap_DrawTags_fn_801E69EC_arg0_f34 *AmvConductor_GetCamera(s32);
s32 AmvConductor_IsFreeMove(s32);
s32 fn_801E7A04(s32);
s32 AmvConductor_GetNearestEventPuppetPos(s32, void *);
s32 AmvConductor_GetNearEventPuppetChar(s32);
void AmvMap_SetFlag(AmvMap *, s32, s32);
s32 HyAttr_SetFlags(s32, s32, s32);
s32 HyCamera_GetViewMatrixPtr(s32);
s32 HyEnv_PushMatrix(s32);
s32 HyEnv_PopMatrix(s32);
f32 *HyEnv_GetMatrix(s32);
void HyEnv_CommitAttr(void *);
s32 HyScreen_Project(void *, s32, void *, f32 *, f32 *);
s32 HySprite_SetAnim(void *, s32);
f32 HySprite_GetAnimEnd(void *);
s32 HySprite_SetFrame(void *, f32);
s32 HySprite_Draw(void *, s32);
f32 IzItoF(s32);
s32 IzMtx_Identity(f32*);
void IzMtx_CopyTranslate(void *, void *, void *);
extern u8 lbl_803C7010[];
extern f32 lbl_803C75E8[];
extern Str803C7628 lbl_803C7628;
extern s32 gHyCurrentEnv;
extern const f32 lbl_805743E4;
extern const f32 lbl_805743E8;
extern const f32 lbl_805743EC;
extern const f32 lbl_805743F4;
extern const f32 lbl_805743F8;
extern const f32 lbl_80574404;
    f32 sp20[4];
    MoveVector3848 pos;
    f32 spC;
    f32 sp8;
    f32 x, y;
    f32 temp_f0;
    f32 temp_f18;
    f32 temp_f19;
    f32 temp_f17;
    f32 temp_f16;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_5;
    void *camera;
    f32 *temp_r3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    AmvMap *var_r19;
    u32 temp_r0_4;
    S80362BB0 *temp_r16;
    S80362BB0 *temp_r16_2;
    S80362BB0 *temp_r16_3;
    S80362BB0 *temp_r16_4;
    V_AmvMap_DrawTags_temp_r18_p *self;
    struct { void *p; } temp_r18;
    T_AmvMap_DrawTags_temp_r24 *temp_r24;
    HySprite *temp_r3_2;
    GnuTextBuf *temp_r3_3;
    GnuTextBuf *temp_r3_4;
    s32 i;

    temp_r18.p = GnkEnvGet(1);
    HyEnv_CommitAttr(temp_r18.p);
    self = (V_AmvMap_DrawTags_temp_r18_p *)temp_r18.p;
    HyAttr_SetFlags(self->f120, -1, 0x800);
    GnkEnvSelect(2);
    HyEnv_PushMatrix(gHyCurrentEnv);
    camera = (void *)AmvMap_GetEnv(1)->f28;
    var_r19 = arg0;
    i = 0;
    do {
        if (AmvConductor_IsFreeMove(((s32)arg0->f34)) != 0) {
            if ((i == (s32) arg0->f1BC) && ((u32) var_r19->f74[0].f4 <= 4U)) {
                if ((s32) var_r19->f74[0].f8 < 0x96) {
                    var_r19->f74[0].f8 = 0x78;
                }
                temp_r0 = var_r19->f74[0].f8 + 0x1E;
                var_r19->f74[0].f8 = temp_r0;
                if (temp_r0 >= 0xFF) {
                    var_r19->f74[0].f8 = 0xFF;
                    AmvMap_SetFlag(arg0, 7, 1);
                } else {
                    AmvMap_SetFlag(arg0, 7, 0);
                }
            } else {
                var_r19->f74[0].f8 = (s32) (var_r19->f74[0].f8 - 0x1E);
                if (((s32) var_r19->f74[0].f4 == 2) || (temp_r0_2 = var_r19->f74[0].f8, ((temp_r0_2 < 0) != 0))) {
                    var_r19->f74[0].f8 = 0;
                } else if (temp_r0_2 > 0x78) {
                    var_r19->f74[0].f8 = 0x78;
                }
            }
        } else if (fn_801E7A04(((s32)arg0->f34)) != 0) {
            temp_r0_3 = var_r19->f74[0].f8 - 0x1E;
            var_r19->f74[0].f8 = temp_r0_3;
            if (temp_r0_3 < 0) {
                var_r19->f74[0].f8 = 0;
            }
        }
        temp_r24 = (T_AmvMap_DrawTags_temp_r24 *)AmvConductor_GetTag(((s32)arg0->f34), var_r19->f74[0].f0);
        if ((s32) var_r19->f74[0].f8 > 0) {
            if ((s32) var_r19->f74[0].f4 == 2) {
                AmvConductor_GetNearestEventPuppetPos(((s32)arg0->f34), sp20);
                sp20[1] += lbl_803C75E8[AmvConductor_GetNearEventPuppetChar(((s32)arg0->f34))];
                HyScreen_Project(camera, HyCamera_GetViewMatrixPtr(AmvMap_GetEnv(1)->f24), sp20, &spC, &sp8);
            } else if (((s32) arg0->f1B4 == 4) && ((s32) (AmvConductor_GetCamera(((s32)arg0->f34)))->f90 != 0)) {
                spC = 310.0f;
                sp8 = 145.0f;
            } else if (((s32) arg0->f1B4 == 4) && ((s32) (AmvConductor_GetCamera(((s32)arg0->f34)))->f94 != 0)) {
                spC = 300.0f;
                sp8 = 150.0f;
            } else {
                HyScreen_Project(camera, HyCamera_GetViewMatrixPtr(AmvMap_GetEnv(1)->f24), lbl_803C7010 + ((i + (arg0->f1B4 * 9)) * 0x10), &spC, &sp8);
            }
            IzMtx_Identity(HyEnv_GetMatrix(gHyCurrentEnv));
            y = sp8;
            x = spC;
            temp_r3 = HyEnv_GetMatrix(gHyCurrentEnv);
            pos.x = 0;
            pos.y = 0;
            pos.z = 0;
            pos.w = 0;
            (&pos)->f0 = x;
            (&pos)->f4 = y;
            (&pos)->f8 = 5.0f;
            IzMtx_CopyTranslate(temp_r3, temp_r3, &pos);
            temp_r16 = (S80362BB0 *)GnkEnvGet(2);
            HyEnv_CommitAttr(temp_r16);
            temp_r16->f120->f42 = 0xA3;
            temp_r0_4 = var_r19->f74[0].f4;
            if (temp_r0_4 <= 1U) goto low_state;
            switch ((s32)temp_r0_4) {
            case 2:
                temp_r4 = temp_r24->f8;
                if (temp_r4 > 1) {
                    HySprite_SetAnim(arg0->f70, temp_r4 + 0xE);
                } else {
                    HySprite_SetAnim(arg0->f70, 0x10);
                }
                HySprite_SetFrame(arg0->f70, var_r19->f74[0].fC);
                goto state_done;
            case 3:
                HySprite_SetAnim(arg0->f70, 0x1A);
                HySprite_SetFrame(arg0->f70, 0.0f);
                goto state_done;
            default: goto bad_state;
            }
low_state:
            if ((s32) temp_r24->fC == 1) {
                temp_r4_2 = temp_r24->f8;
                if (temp_r4_2 > 1) {
                    HySprite_SetAnim(arg0->f70, temp_r4_2 + 6);
                } else {
                    HySprite_SetAnim(arg0->f70, 8);
                }
            } else {
                HySprite_SetAnim(arg0->f70, 0x19);
            }
            HySprite_SetFrame(arg0->f70, var_r19->f74[0].fC);
            goto state_done;
bad_state:
            GnkTagErrorf(arg0, lbl_803C7628.sAA);
state_done:
            temp_f0 = IzItoF(var_r19->f74[0].f8) / 255.0f;
            temp_r3_2 = arg0->f70;
            temp_r3_2->f74 = 1;
            temp_r3_2->f68 = temp_f0;
            HySprite_Draw(arg0->f70, 1);
            var_r19->f74[0].fC += 2.0f;
            if (var_r19->f74[0].fC > HySprite_GetAnimEnd(arg0->f70)) {
                var_r19->f74[0].fC = 0.0f;
            }
            if ((s32) var_r19->f74[0].f4 != 3) {
                temp_r0_5 = temp_r24->f8;
                temp_r5 = temp_r24->fC;
                temp_f18 = (-24.0f) * (f32) temp_r0_5 / 2.0f;
                temp_f19 = (-24.0f) * (f32) temp_r5 / 2.0f;
                temp_f17 = 24.0f * (f32) temp_r0_5;
                temp_f16 = 24.0f * (f32) temp_r5;
                temp_r16_2 = (S80362BB0 *)GnkEnvGet(2);
                HyEnv_CommitAttr(temp_r16_2);
                temp_r16_2->f120->f42 = 0xA4;
                GnuTextBuf_SetLineAlign(temp_r24->f0, 1);
                temp_r3_3 = temp_r24->f0;
                temp_r3_3->f24 = temp_f18;
                temp_r3_3->f28 = temp_f19;
                temp_r3_3->f2C = temp_f17;
                temp_r3_3->f30 = temp_f16;
                GnuTextBuf_SetRectColor(temp_r24->f0, 0, 0, 0x14, 2, var_r19->f74[0].f8 << 0x18, 0);
                GnuTextBuf_Draw(temp_r24->f0);
                temp_r16_3 = (S80362BB0 *)GnkEnvGet(2);
                HyEnv_CommitAttr(temp_r16_3);
                temp_r16_3->f120->f42 = 0xA6;
                GnuTextBuf_SetLineAlign(temp_r24->f0, 1);
                temp_r3_4 = temp_r24->f0;
                temp_r3_4->f24 = temp_f18;
                temp_r3_4->f28 = temp_f19;
                temp_r3_4->f2C = temp_f17;
                temp_r3_4->f30 = temp_f16;
                GnuTextBuf_SetRectColor(temp_r24->f0, 0, 0, 0x14, 2, (var_r19->f74[0].f8 << 0x18) | 0xCA0000 | 0xD4ED, 0);
                GnuTextBuf_Draw(temp_r24->f0);
            }
        }
        i += 1;
        var_r19 = (AmvMap *)&var_r19->f10;
    } while (i < 0x13);
    HyEnv_PopMatrix(gHyCurrentEnv);
    temp_r16_4 = (S80362BB0 *)GnkEnvGet(1);
    HyEnv_CommitAttr(temp_r16_4);
    HyAttr_SetFlags(((s32)temp_r16_4->f120), -0x801, 0);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_801F2CC0(AmvMap *arg0, S80362BB0 *arg1) {
    s32 AmvConductor_GetMapType(s32);
    void HyEnv_CommitAttr(void *);
#ifdef TARGET_PC
    u8 __cvt_fp2unsigned(f64);
#else
    u8 __cvt_fp2unsigned(f32);
#endif
    extern const T_fn_801F2CC0_entry lbl_803C73A8[];
    extern const f32 lbl_805743F8;
    f32 color[4];
    f32 f31;
    f32 f30;
    f32 f29;
    f32 f28;
    s32 index;
    T_fn_801F2CC0_entry *entry;
    S80362BB0_f120 *obj;

    AmvConductor_GetMapType(((s32)arg0->f34));
    index = arg0->f1B4;
    index += AmvConductor_GetMapType(((s32)arg0->f34)) * 6;
    HyEnv_CommitAttr(arg1);
    obj = arg1->f120;
    index <<= 5;
    entry = (T_fn_801F2CC0_entry *)((const u8 *)lbl_803C73A8 + index);
    f31 = entry->f0;
    obj->f10 |= 0x40;
    f28 = entry->fC;
    f29 = entry->f8;
    f30 = entry->f4;
    HyEnv_CommitAttr(arg1);
    obj = arg1->f120;
    entry = (T_fn_801F2CC0_entry *)((const u8 *)lbl_803C73A8 + index);
    obj->f28 = f31;
    obj->f24 = f30;
    obj->f2C = f29;
    obj->f30 = f28;
    color[0] = entry->f14;
    color[1] = entry->f18;
    color[2] = entry->f1C;
    color[3] = entry->f10;
    HyEnv_CommitAttr(arg1);
    arg1->f120->f34 = __cvt_fp2unsigned(255.0f * color[0]) | (__cvt_fp2unsigned(255.0f * color[1]) << 8) | ((__cvt_fp2unsigned(255.0f * color[3]) << 24) | (__cvt_fp2unsigned(255.0f * color[2]) << 16));
}
#pragma global_optimizer reset
void fn_801F2E3C(AmvMap *arg0) {
s32 AmvConductor_GetMapType(s32);
M2C_UNK ScrReadFlag(Variant*,s32,s32);
M2C_UNK IzFree(void*,s32);
extern s32 lbl_803C7360[];
Variant v;
s32 kind, index, value, stage, minor, n, type, major;
kind=AmvConductor_GetMapType(((s32)arg0->f34));
stage=arg0->f34->f45C;
value=0;
index=lbl_803C7360[arg0->f1B4+kind*6]-1;
ScrReadFlag(&v,1,3);
type=v.type;
if(type==0)n=v.value.i;else if(type==1)n=(s32)v.value.f;else n=0;
major=n/100;
if(type==0)n=v.value.i;else if(type==1)n=(s32)v.value.f;else n=0;
minor=n%100;
if(stage==20 || kind==2){if (&v.obj != NULL) { void *obj = v.obj; T_fn_801F2E3C_obj *vT_fn_801F2E3C_obj = (T_fn_801F2E3C_obj *)obj; if (obj && --vT_fn_801F2E3C_obj->f8==0) IzFree(obj,0); } return;}
switch(arg0->f1B4){
case 0:
if(kind==0){
if(major<=1 || major==4 || (major==7 && minor<3))value=100;
else if(major==2 || major==5)value=200;
else if(major==3 || major==6 || major==8)value=300;
else value=400;
}else if(major<7){switch(major){default:value=100;break;case 2:case 5:value=200;break;case 3:case 6:value=300;break;}}
break;
case 1:
if(kind==0){
if(major<=1 || major==3 || major==5 || (major==7 && minor<3))value=100;
else if(major==2 || major==4 || major==6 || major==8)value=200;
else value=300;
}else if(major<7){switch(major){default:value=100;break;case 2:case 5:value=200;break;case 3:case 6:value=300;break;}}
break;
case 2:
if(kind==0){
if(major<9){switch(major){
case 3:case 8:value=100;break;
case 5:goto v300;
default:value=200;break;
case 7:if(minor>=3)goto high;
v300:value=300;break;
}}else {high:value=400;}
}else {if (&v.obj != NULL) { void *obj = v.obj; T_fn_801F2E3C_obj *vT_fn_801F2E3C_obj2 = (T_fn_801F2E3C_obj *)obj; if (obj && --vT_fn_801F2E3C_obj2->f8==0) IzFree(obj,0); } return;}
break;
case 3:
if(kind==0){
if(major<=3 || major==6 || (major==7 && minor>=3))value=100;
else if(major==4 || (major==7 && minor<3))value=200;
else value=300;
}else if(major<=3 || major==5)value=100;else value=200;
break;
default:if (&v.obj != NULL) { void *obj = v.obj; T_fn_801F2E3C_obj *vT_fn_801F2E3C_obj3 = (T_fn_801F2E3C_obj *)obj; if (obj && --vT_fn_801F2E3C_obj3->f8==0) IzFree(obj,0); } return;
}
AmvMap_ShowNode(arg0,index,value);
if (&v.obj != NULL) { void *obj = v.obj; T_fn_801F2E3C_obj *vT_fn_801F2E3C_obj4 = (T_fn_801F2E3C_obj *)obj; if (obj && --vT_fn_801F2E3C_obj4->f8==0) IzFree(obj,0); }
}

void AmvMap_AbkCallback(u32 arg0, s32 arg1) {
    M2C_UNK SysRequestAdvSE(s32, s32, s32);
    s32 MrsGetUnit(s32);
    void AmvConductor_SetFlag(s32, s32, s32);
    s32 temp;

    if (arg0 == 3) {
        switch (arg1) {
        case 0:
            SysRequestAdvSE(0x4E57, 0, 0);
            break;
        case 1:
            temp = MrsGetUnit(0x1014);
            if (temp != 0) {
                AmvConductor_SetFlag(temp, 0x15, 0);
            }
            break;
        }
    }
}

void fn_801F32E8(AmvMap *arg0, s32 arg1) {
    void *GnkNew(s32);
    s32 GnuChunk_GetChild(s32, s32);
    s32 AmvConductor_GetMapType(s32);
#ifdef TARGET_PC
    void OSSleepTicks(s64); /* OSTime: the (0, x) pair was the u64 in r3:r4 */
#else
    s32 OSSleepTicks(s32, s32);
#endif
    void *HyModel_ctor(void *, s32);
    void *HyMotion_ctor(void *, s32);
    void *HyObject_ctor3(void *, void *);
    void *HyObject_ctor5(void *, void *, void *);
    f32 HyObject_GetFrameCount(s32);
    void *HyTexture_ctor(void *, s32, s32);
    s32 HyTexture_IsReady(void *);
    s32 IzFtoI(f32);
    f32 IzFRand(f32);
    s32 IzIRand(s32);
    AmvMap *ep;
    S801E417C *obj;
    s32 mode, idx, i, a, b, j;
    f32 z, f29, f30, f28, x;

    if (AmvConductor_GetMapType(((s32)arg0->f34)) != 0) return;
    mode = arg0->f1B4;
    idx = arg0->f1B8 * 2 + 1;
    switch (mode) {
    case 1: {
        arg0->f1C4 = 2;
        obj = (S801E417C *)GnkNew(0x98);
        if (obj != NULL) obj = (S801E417C *)HyModel_ctor(obj, GnuChunk_GetChild(arg1, idx));
        arg0->f1D0 = (HyModel *)obj;
        obj = (S801E417C *)GnkNew(0x48);
        if (obj != NULL) obj = (S801E417C *)HyTexture_ctor(obj, GnuChunk_GetChild(arg1, idx + 1), 0);
        arg0->f1D4 = (GnkTaskV *)obj;
        while (((u32)arg0->f1D0->f90) != 0) {
#ifdef TARGET_PC
            OSSleepTicks((s64)((*(u32 *)0x800000F8 >> 2) / 1000000));
#else
            OSSleepTicks(0, (*(u32 *)0x800000F8 >> 2) / 1000000);
#endif
        }
        while (HyTexture_IsReady(arg0->f1D4) == 0) {
#ifdef TARGET_PC
            OSSleepTicks((s64)((*(u32 *)0x800000F8 >> 2) / 1000000));
#else
            OSSleepTicks(0, (*(u32 *)0x800000F8 >> 2) / 1000000);
#endif
        }
        ep = arg0;
        for (i = 0; i < 2; i++) {
            obj = (S801E417C *)GnkNew(0x48);
            if (obj != NULL) obj = (S801E417C *)HyMotion_ctor(obj, GnuChunk_GetChild(arg1, idx + i + 2));
            ep->f1D8 = obj;
            ep = (AmvMap *)&ep->f4;
        }
        obj = (S801E417C *)GnkNew(0x150);
        if (obj != NULL) {
            obj = (S801E417C *)(((void *(*)(void *, void *, void *, void *))HyObject_ctor5)(obj, arg0->f1D0, arg0->f1D8, arg0->f1D4));
        }
        arg0->f1E0 = obj;
        z = 53.0f + IzFRand(10.0f);
        x = IzFRand(10.0f); f30 = 100.0f + x;
        SetEffectPosition((T_SetEffectPosition_p *)arg0->f1E4, f30, 2.0f, z, 1.0f);
        z = 65.0f + IzFRand(10.0f);
        x = IzFRand(10.0f); f30 = 120.0f + x;
        SetEffectPosition((T_SetEffectPosition_p *)arg0->f250, f30, 2.0f, z, 1.0f);
        ep = arg0;
        for (j = 0; j < 2; j++) {
            a = IzFtoI((f32) (u32) IzIRand(0x168)) - 0xB4;
            ep->f234 = (a << 16) / 360;
            ep->f238 = (f32) (u32) IzIRand(0x1E);
            ep->f248 = IzFtoI((f32) (u32) IzIRand(0x28)) + 0x1E;
            ep = (AmvMap *)&ep->f6C;
        }
        return;
    }
    case 3:
        arg0->f1C4 = 3;
        obj = (S801E417C *)GnkNew(0x98);
        if (obj != NULL) obj = (S801E417C *)HyModel_ctor(obj, GnuChunk_GetChild(arg1, idx));
        arg0->f1D0 = (HyModel *)obj;
        while (((u32)arg0->f1D0->f90) != 0) {
#ifdef TARGET_PC
            OSSleepTicks((s64)((*(u32 *)0x800000F8 >> 2) / 1000000));
#else
            OSSleepTicks(0, (*(u32 *)0x800000F8 >> 2) / 1000000);
#endif
        }
        obj = (S801E417C *)GnkNew(0x48);
        if (obj != NULL) obj = (S801E417C *)HyMotion_ctor(obj, GnuChunk_GetChild(arg1, idx + 1));
        arg0->f1D8 = obj;
        obj = (S801E417C *)GnkNew(0x150);
        if (obj != NULL) {
            obj = (S801E417C *)(((void *(*)(void *, void *, void *))HyObject_ctor3)(obj, arg0->f1D0, arg0->f1D8));
        }
        arg0->f1E0 = obj;
        f29 = 10.0f + IzFRand(30.0f);
        f30 = -300.0f + IzFRand(20.0f);
        SetEffectPosition((T_SetEffectPosition_p *)&arg0->f1E4, f30, 70.0f, f29, 1.0f);
        f29 = 17.0f + IzFRand(30.0f);
        x = IzFRand(20.0f); f30 = -290.0f + x;
        SetEffectPosition((T_SetEffectPosition_p *)&arg0->f250, f30, 50.0f, f29, 1.0f);
        f28 = 25.0f + IzFRand(30.0f);
        x = -320.0f + IzFRand(20.0f);
        arg0->f2C0 = 65.0f;
        arg0->f2BC = x;
        arg0->f2C4 = f28;
        arg0->f2C8 = 1.0f;
        ep = arg0;
        for (b = 0; b < 3; b++) {
            ep->f1F4 = 1.0f + IzFRand(1.5f);
            ep->f234 = 0xC16;
            ep->f238 = IzFRand(HyObject_GetFrameCount((s32) arg0->f1E0));
            ep->f23C = 30.0f + IzFRand(20.0f);
            ep->f24C = ep->f1E8;
            ep->f248 = IzFtoI((f32) (u32) IzIRand(0x168));
            ep = (AmvMap *)&ep->f6C;
        }
        break;
    }
}

void fn_801F37E4(AmvMap *arg0) {
    s32 AmvConductor_GetMapType(s32);
    void fn_801F3848(AmvMap *);
    M2C_UNK fn_801F3D18(AmvMap *);

    if (AmvConductor_GetMapType(((s32)arg0->f34)) == 0) {
        switch (arg0->f1B4) {
        case 1:
            fn_801F3848(arg0);
            break;
        case 3:
            fn_801F3D18(arg0);
            break;
        }
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct MoveVector3848Words { u32 w[sizeof(MoveVector3848) / 4]; } MoveVector3848Words; /* MoveVector3848 as words: C++ would copy it member by member */
void fn_801F3848(AmvMap *arg0) {
M2C_UNK IzMtx_Identity(f32*); M2C_UNK IzMtx_CopyRotY(f32*,f32*,s32); M2C_UNK IzVec_Scale(s32,f32); M2C_UNK IzVec_Copy(); M2C_UNK IzVec_Normalize(f32*,f32*); void IzMtx_CopyTranslate(void*,void*,void*);
f32 IzVecDistance(void*,void*); s32 IzFtoI(f32); f32 IzFRand(f32); s32 IzIRand(s32); M2C_UNK IzVec_Add(void*,void*,void*);
extern MoveVector3848 lbl_803C7618;
    f32 sp28[4];
    MoveVector3848 sp18;
    MoveVector3848 sp8;
    f32 temp_f0;
    /* one-member structs: their values become late-numbered clone webs, which gives the int-to-float magic and
       the hoisted constants the target's callee-saved FPRs (as named f32 locals,
       numbered below the loop constants, they change the allocator's simplify order) */
    struct { f32 v; } ta, tb;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    S801F3848 *var_r24;
    u8 *var_r23;
    u8 *var_r22;
    u8 *var_r21;
    u8 *var_r20;
    s32 i;
    s32 var_r4;

    var_r23 = (u8 *)&arg0->f1F4;
    var_r24 = (S801F3848 *)arg0;
    var_r21 = var_r23;
    var_r22 = (u8 *)&arg0->f1E4;
    *(MoveVector3848Words *)&sp8 = *(MoveVector3848Words *)&lbl_803C7618;
    var_r20 = arg0->f204;
    for (i = 0; i < 2; i++) {
        temp_r0 = var_r24->f248 - 1;
        var_r24->f248 = temp_r0;
        if (temp_r0 < 0) {
            temp_r0_2 = IzFtoI((f32)(u32)IzIRand(0x5A)) - 45;
            var_r24->f234 += (s32)(temp_r0_2 << 16) / 360;
            temp_r0_2 = var_r24->f234;
            var_r4 = (u16) temp_r0_2 | 0xFFFF0000;
            if (temp_r0_2 >= 0) {
                var_r4 = (u16) temp_r0_2;
            }
            if ((s32) var_r4 >= 0x8000) {
                var_r4 += 0xFFFF0001;
            } else if ((s32) var_r4 < -0x8000) {
                var_r4 += 0xFFFF;
            }
            var_r24->f234 = (s32) var_r4;
            AmvAngleToVec(var_r23, var_r4 - 0x4000);
            var_r24->f1F8 = 0.0f;
            IzVec_Normalize((f32*)var_r23, (f32*)var_r23);
            ((M2C_UNK (*)(void *,void *,f32))IzVec_Scale)(var_r23, var_r23, 0.1f);
            var_r24->f244 = (s32) var_r24->f240;
            temp_f0 = (f32)(u32)IzIRand(0x64);
            if (temp_f0 < 70.0f) {
                var_r24->f240 = 0;
            } else if (temp_f0 < 90.0f) {
                var_r24->f240 = 1;
            } else {
                var_r24->f240 = 2;
            }
            var_r24->f238 = 0.0f;
            if (((s32) var_r24->f244 == 2) && ((s32) var_r24->f240 == 2)) {
                var_r24->f240 = 0;
            }
            var_r24->f248 = (s32) (IzFtoI((f32)(u32)IzIRand(0x28)) + 0x1E);
        }
        temp_r0_3 = var_r24->f240;
        if(temp_r0_3 == 0) goto moving; /* goto ladder: a switch compiles to a different compare sequence */
if(temp_r0_3 == 1) goto idle;
goto other;
moving: {
            var_r24->f238 += 1.0f;
            ((M2C_UNK (*)(void *,void *))IzVec_Copy)(sp28, var_r22);
            IzVec_Add(var_r22, var_r22, var_r21);
            if (IzVecDistance((u8 *)&arg0->f1E4, (u8 *)&arg0->f250) < 3.0f) {
                var_r24->f240 = 2;
                var_r24->f248 = 0;
                ((M2C_UNK (*)(void *,void *))IzVec_Copy)(var_r22, sp28);
            } else {
                *(MoveVector3848Words *)&sp18 = *(MoveVector3848Words *)&sp8;
                if (IzVecDistance(var_r22, &sp18) < 2.0f) {
                    var_r24->f240 = 2;
                    var_r24->f248 = 0;
                    ((M2C_UNK (*)(void *,void *))IzVec_Copy)(var_r22, sp28);
                }
            }
            ta.v = var_r24->f1E4;
            if (ta.v < 86.0f) {
                var_r24->f1E4 = 86.0f;
                var_r24->f248 = 0;
                if (IzFRand(100.0f) < 50.0f) {
                    var_r24->f234 = 0x4000;
                } else {
                    var_r24->f234 = 0xC000;
                }
            } else if (ta.v > 150.0f) {
                var_r24->f1E4 = 150.0f;
                var_r24->f248 = 0;
                if (IzFRand(100.0f) < 50.0f) {
                    var_r24->f234 = 0x4000;
                } else {
                    var_r24->f234 = 0xC000;
                }
            } else {
                tb.v = var_r24->f1EC;
                if (tb.v < 44.0f) {
                    var_r24->f1EC = 44.0f;
                    var_r24->f248 = 0;
                    if (IzFRand(100.0f) < 50.0f) {
                        var_r24->f234 = 0;
                    } else {
                        var_r24->f234 = 0x8000;
                    }
                } else if (tb.v > 90.0f) {
                    var_r24->f1EC = 90.0f;
                    var_r24->f248 = 0;
                    if (IzFRand(100.0f) < 50.0f) {
                        var_r24->f234 = 0;
                    } else {
                        var_r24->f234 = 0x8000;
                    }
                }
            }
        goto done;
}
idle: {
            var_r24->f1FC = 0.0f;
            var_r24->f1F8 = 0.0f;
            var_r24->f1F4 = 0.0f;
            var_r24->f200 = 1.0f;
            var_r24->f238 += 0.65f;
            var_r24->f248 = (s32) (var_r24->f248 - 1);
goto done;
}
other: {
            var_r24->f248 = (s32) (var_r24->f248 - 2);
        }
done:
        var_r24->f1E8 = 2.0f;
        IzMtx_Identity((f32*)var_r20);
        IzMtx_CopyTranslate(var_r20, var_r20, var_r22);
        IzMtx_CopyRotY((f32*)var_r20, (f32*)var_r20, var_r24->f234);
        var_r24 = (S801F3848 *)var_r24->f6C;
        var_r23 += 0x6C;
        var_r22 += 0x6C;
        var_r21 += 0x6C;
        var_r20 += 0x6C;
    }
}

/* Not in the DOL (unreferenced, dead-stripped by the linker): it names 12.0f and 0.11f before fn_801F3D18
   names 0.07f, which puts the end of this file's .sdata2 pool in ROM order (12, 0.11, 0.07, 0.3). */
static void PoolOrder801F3D18(f32 *v) { v[0] = 12.0f; v[1] = 0.11f; }
M2C_UNK fn_801F3D18(AmvMap *arg0) {
f32 HyObject_GetFrameCount(s32);
s32 IzFtoI(f32);
f32 IzFRand(f32);
M2C_UNK IzMtx_Identity(f32*);
void IzMtx_CopyTranslate(void*,void*,void*);
M2C_UNK IzMtx_CopyRotY(f32*,f32*,s32);
void IzMtx_CopyRotZ(void*,void*,s32);
union { f32 f[4]; s32 i[4]; } v;
f32 x;
AmvMap *p =arg0;
u8 *m=(u8*)&arg0->f204;
u8 *pos=(u8*)&arg0->f1E4;
s32 i=0,t;
f32 f,e,d,b,c,a;
a=12.0f;b=0.07f;c=0.11f;d=0.3f;e=0.0f;f=1.0f;
do {
if(p->f238<a) p->f1E8+=c;
else p->f1E8-=b;
p->f238+=d;
if(p->f238>HyObject_GetFrameCount(((s32)arg0->f1E0))){
p->f238=e;
p->f1E8=p->f24C;
}
t=p->f248-IzFtoI(p->f1F4);
p->f248=t;
if(t<0){p->f248=360;p->f1F4=f+IzFRand(1.5f);}
IzMtx_Identity((f32*)m);
IzMtx_CopyTranslate(m,m,pos);
IzMtx_CopyRotY((f32*)m,(f32*)m,(p->f248<<16)/360);
x=-p->f23C;
v.i[0]=0;v.i[1]=0;v.i[2]=0;v.i[3]=0;
v.f[0]=x;
IzMtx_CopyTranslate(m,m,v.f);
IzMtx_CopyRotZ(m,m,p->f234);
i++;p = (AmvMap *)&p->f6C;m+=0x6C;pos+=0x6C;
}while(i<3);
}

s32 AmvPuppet_GetMode(void *arg0);

s32 AmvPuppet_GetCharID(void *arg0);

extern void IzTask_Kill();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *AmvMap_vtbl[14] = {
    0, 0, &AmvMap_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &AmvMap_Phase2Pre, &IzTask_Phase2Post, &AmvMap_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};  /* 0x804096C8 size 0x38 */

#ifdef TARGET_PC
__declspec(section ".rodata") u8 lbl_803C7010[848] = { 0, 0, 12, 195, 0, 0, 32, 66, 0, 0, 22, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 66, 0, 0, 150, 195, 0, 0, 0, 0, 0, 0, 32, 195, 0, 0, 32, 66, 0, 0, 52, 194, 0, 0, 0, 0, 0, 0, 32, 193, 0, 0, 112, 66, 0, 0, 150, 195, 0, 0, 0, 0, 0, 0, 200, 195, 0, 0, 112, 66, 0, 0, 72, 195, 0, 0, 0, 0, 0, 0, 140, 66, 0, 0, 112, 66, 0, 0, 150, 195, 0, 0, 0, 0, 0, 0, 47, 196, 0, 0, 140, 66, 0, 0, 240, 194, 0, 0, 0, 0, 0, 0, 42, 195, 0, 0, 12, 66, 0, 0, 132, 66, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 193, 0, 0, 52, 66, 0, 0, 135, 195, 0, 0, 0, 0, 0, 0, 200, 195, 0, 0, 140, 66, 0, 0, 52, 195, 0, 0, 0, 0, 0, 0, 22, 195, 0, 0, 72, 66, 0, 0, 42, 195, 0, 0, 0, 0, 0, 0, 160, 66, 0, 0, 240, 65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 195, 0, 0, 72, 66, 0, 0, 72, 66, 0, 0, 0, 0, 0, 0, 192, 192, 0, 0, 12, 66, 0, 0, 42, 67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 66, 0, 128, 172, 195, 0, 0, 0, 0, 0, 0, 250, 195, 0, 0, 32, 66, 0, 0, 130, 194, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 240, 194, 0, 0, 240, 65, 0, 0, 32, 65, 0, 0, 0, 0, 0, 0, 122, 195, 0, 0, 112, 66, 0, 0, 150, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 66, 0, 0, 175, 195, 0, 0, 0, 0, 0, 0, 52, 195, 0, 0, 140, 66, 0, 0, 200, 195, 0, 0, 0, 0, 0, 0, 240, 193, 0, 0, 240, 65, 0, 0, 220, 66, 0, 0, 0, 0, 0, 0, 32, 65, 0, 0, 32, 66, 0, 0, 250, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 196, 0, 0, 112, 66, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 160, 194, 0, 0, 140, 66, 0, 0, 52, 195, 0, 0, 0, 0, 0, 0, 52, 195, 0, 0, 72, 66, 0, 0, 200, 194, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 66, 0, 0, 72, 195, 0, 0, 0, 0, 0, 0, 130, 195, 0, 0, 12, 66, 0, 0, 240, 193, 0, 0, 0, 0, 0, 0, 52, 67, 0, 0, 240, 65, 0, 0, 72, 194, 0, 0, 0, 0, 0, 0, 240, 65, 0, 0, 32, 66, 0, 0, 150, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 67, 0, 0, 240, 65, 0, 0, 42, 195, 0, 0, 0, 0, 0, 0, 12, 195, 0, 0, 240, 65, 0, 0, 42, 195, 0, 0, 0, 0, 0, 0, 220, 194, 0, 0, 240, 65, 0, 0, 32, 195, 0, 0, 0, 0, 0, 0, 220, 66, 0, 0, 240, 65, 0, 0, 32, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 66, 0, 0, 72, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 240, 65, 0, 0, 200, 194, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 200, 66, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 66, 0, 0, 112, 193, 0, 0, 0, 0, 0, 0, 3, 195, 0, 0, 12, 66, 0, 0, 184, 193, 0, 0, 0, 0, 0, 0, 240, 194, 0, 0, 32, 66, 0, 0, 32, 194, 0, 0, 0, 0, 0, 0, 112, 66, 0, 0, 240, 65, 0, 0, 240, 193, 0, 0, 0, 0, 0, 0, 220, 66, 0, 0, 240, 65, 0, 0, 160, 194, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
__declspec(section ".rodata") u8 lbl_803C7010[848] = { 195, 12, 0, 0, 66, 32, 0, 0, 195, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 66, 72, 0, 0, 195, 150, 0, 0, 0, 0, 0, 0, 195, 32, 0, 0, 66, 32, 0, 0, 194, 52, 0, 0, 0, 0, 0, 0, 193, 32, 0, 0, 66, 112, 0, 0, 195, 150, 0, 0, 0, 0, 0, 0, 195, 200, 0, 0, 66, 112, 0, 0, 195, 72, 0, 0, 0, 0, 0, 0, 66, 140, 0, 0, 66, 112, 0, 0, 195, 150, 0, 0, 0, 0, 0, 0, 196, 47, 0, 0, 66, 140, 0, 0, 194, 240, 0, 0, 0, 0, 0, 0, 195, 42, 0, 0, 66, 12, 0, 0, 66, 132, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 193, 160, 0, 0, 66, 52, 0, 0, 195, 135, 0, 0, 0, 0, 0, 0, 195, 200, 0, 0, 66, 140, 0, 0, 195, 52, 0, 0, 0, 0, 0, 0, 195, 22, 0, 0, 66, 72, 0, 0, 195, 42, 0, 0, 0, 0, 0, 0, 66, 160, 0, 0, 65, 240, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 195, 72, 0, 0, 66, 72, 0, 0, 66, 72, 0, 0, 0, 0, 0, 0, 192, 192, 0, 0, 66, 12, 0, 0, 67, 42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 66, 32, 0, 0, 195, 172, 128, 0, 0, 0, 0, 0, 195, 250, 0, 0, 66, 32, 0, 0, 194, 130, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 194, 240, 0, 0, 65, 240, 0, 0, 65, 32, 0, 0, 0, 0, 0, 0, 195, 122, 0, 0, 66, 112, 0, 0, 195, 150, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 66, 32, 0, 0, 195, 175, 0, 0, 0, 0, 0, 0, 195, 52, 0, 0, 66, 140, 0, 0, 195, 200, 0, 0, 0, 0, 0, 0, 193, 240, 0, 0, 65, 240, 0, 0, 66, 220, 0, 0, 0, 0, 0, 0, 65, 32, 0, 0, 66, 32, 0, 0, 195, 250, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 196, 22, 0, 0, 66, 112, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 194, 160, 0, 0, 66, 140, 0, 0, 195, 52, 0, 0, 0, 0, 0, 0, 195, 52, 0, 0, 66, 72, 0, 0, 194, 200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 66, 32, 0, 0, 195, 72, 0, 0, 0, 0, 0, 0, 195, 130, 0, 0, 66, 12, 0, 0, 193, 240, 0, 0, 0, 0, 0, 0, 67, 52, 0, 0, 65, 240, 0, 0, 194, 72, 0, 0, 0, 0, 0, 0, 65, 240, 0, 0, 66, 32, 0, 0, 195, 150, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 67, 7, 0, 0, 65, 240, 0, 0, 195, 42, 0, 0, 0, 0, 0, 0, 195, 12, 0, 0, 65, 240, 0, 0, 195, 42, 0, 0, 0, 0, 0, 0, 194, 220, 0, 0, 65, 240, 0, 0, 195, 32, 0, 0, 0, 0, 0, 0, 66, 220, 0, 0, 65, 240, 0, 0, 195, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 66, 32, 0, 0, 195, 72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 65, 240, 0, 0, 194, 200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 66, 200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 66, 12, 0, 0, 193, 112, 0, 0, 0, 0, 0, 0, 195, 3, 0, 0, 66, 12, 0, 0, 193, 184, 0, 0, 0, 0, 0, 0, 194, 240, 0, 0, 66, 32, 0, 0, 194, 32, 0, 0, 0, 0, 0, 0, 66, 112, 0, 0, 65, 240, 0, 0, 193, 240, 0, 0, 0, 0, 0, 0, 66, 220, 0, 0, 65, 240, 0, 0, 194, 160, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
#endif
__declspec(section ".rodata") s32 lbl_803C7360[18] = { 3, 4, 3, 2, 2, 2, 3, 4, 2, 3, 2, 2, 2, 3, 2, 1, 2, 2 };
extern const T_fn_801F2CC0_entry lbl_803C73A8[18] = {
    { 0.0f, -5000.0f, 0.0f, 0.3f, 1.0f, 0.4f, 0.5f, 0.55f },
    { 0.0f, -4000.0f, 0.0f, 0.6f, 1.0f, 0.15f, 0.15f, 0.2f },
    { 0.0f, -5000.0f, 0.0f, 0.65f, 1.0f, 0.7f, 0.65f, 0.55f },
    { -200.0f, -3000.0f, 0.0f, 1.0f, 1.0f, 0.8f, 0.9f, 1.0f },
    { 0.0f, -4000.0f, 0.0f, 0.57f, 1.0f, 0.5f, 0.65f, 0.8f },
    { 0.0f, -6000.0f, 0.0f, 0.25f, 1.0f, 0.7f, 0.8f, 1.0f },
    { 0.0f, -20000.0f, 0.0f, 0.9f, 1.0f, 0.2f, 0.25f, 0.25f },
    { 0.0f, -4000.0f, 0.0f, 0.8f, 1.0f, 0.2f, 0.15f, 0.2f },
    { 0.0f, -5000.0f, 0.0f, 0.6f, 1.0f, 0.15f, 0.15f, 0.2f },
    { 0.0f, -5000.0f, 0.0f, 0.6f, 1.0f, 0.15f, 0.15f, 0.2f },
    { -500.0f, -2500.0f, 0.0f, 0.7f, 1.0f, 0.6f, 0.45f, 0.4f },
    { 0.0f, -5000.0f, 0.0f, 0.65f, 1.0f, 0.2f, 0.3f, 0.45f },
    { 0.0f, -10000.0f, 0.0f, 1.0f, 1.0f, 0.36f, 0.18f, 0.36f },
    { 0.0f, -4000.0f, 0.0f, 1.0f, 1.0f, 0.25f, 0.18f, 0.25f },
    { 0.0f, -6000.0f, 0.0f, 0.4f, 1.0f, 0.36f, 0.18f, 0.36f },
    { 0.0f, -5000.0f, 0.0f, 0.8f, 1.0f, 0.25f, 0.18f, 0.25f },
    { -500.0f, -2500.0f, 0.0f, 0.7f, 1.0f, 0.6f, 0.45f, 0.4f },
    { 0.0f, -5000.0f, 0.0f, 1.0f, 1.0f, 0.25f, 0.18f, 0.25f }
};
__declspec(section ".rodata") f32 lbl_803C75E8[12] = { 20.0f, 20.0f, 20.0f, 20.0f, 20.0f, 21.0f, 17.0f, 20.0f, 17.0f, 20.0f, 20.0f, 18.0f };
__declspec(section ".rodata") MoveVector3848 lbl_803C7618 = { 1121714176, 1073741824, 1112014848, 0 };
__declspec(section ".rodata") Str803C7628 lbl_803C7628 = {
    "[AMV] Map Data is Over",
    "[AMV] AMMap Error (NO MAP FILE)",
    "[AMV] AMMap Error (_pTrunk->Start()",
    "[AMV] AMMap Error (_PHASE_CREATE_OBJECT)",
    "[AMV] AMMap Draw Error. (Bad Area ID)",
    "[AMV] AMMap Error (Bad Tag Type)"
};

} /* extern "C" */
