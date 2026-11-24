/* Functions from 0x803AA360 to 0x803AE7C4, a part of text_8039B950.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct StrPool803DBC58 { char s0[0x1C]; char s1C[0x1C]; } StrPool803DBC58; /* IzTask_ctor / IzTask_SetParent messages */
typedef struct StrPool803DBE00 { char s0[0xF]; char sF[0x19]; } StrPool803DBE00; /* IzHslNode_GetValue / IzHslNode_GetNext messages */
#include "cls/IzBase.h"
#include "cls/IzStrIter.h"
#include "cls/IzHslElement.h"
/* IzTask: vtable IzTask_vtbl (auto/text_803AA360.c); ctor/dtor IzTask_ctor, IzTask_ctor2, IzTask_dtor; base IzBase (as in cls/IzTask.h; member types as this unit uses them) */
typedef struct IzTask {
    s32 f0;
    u32 f4;
    s32 f8;
    s32 fC;
    void *f10;
    void *f14;
    s32 f18;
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
} IzTask;
/* structs of this unit (struct conversion, hgen) */
/* T803AA400_arg1: object behind IzVif_ConvertChain:arg1, HyModelData_CompilePrim:arg2 (inferred from its accesses, s51) */
typedef struct T803AA400_arg1 {
    u16 f0;
    u8 p2[0x2];
    struct T_fn_803AA400_entry *f4;
    u8 p8[0x4];
    s32 fC;
    u8 *f10;
} T803AA400_arg1;
/* T803AA400_state: object behind IzVif_ConvertChain:state (inferred from its accesses, s51) */
#define T803AA400_state_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC; \
    u32 f10; \
    u32 f14; \
    u8 f18; \
    u8 f19; \
    u8 f1A; \
    u8 f1B; \
    u8 f1C; \
    u8 f1D; \
    u8 f1E; \
    u8 f1F; \
    u8 f20; \
    u8 f21; \
    u8 f22; \
    u8 f23; \
    u8 f24; \
    u8 f25; \
    u8 f26; \
    u8 f27; \
    u32 f28[11]; \
    u32 p54[7];
typedef struct T803AA400_state { T803AA400_state_MEMBERS } T803AA400_state;
/* T803AB124_q: object behind IzCcol_Setup:q (inferred from its accesses, s51) */
#define T803AB124_q_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC;
typedef struct T803AB124_q { T803AB124_q_MEMBERS } T803AB124_q;
/* T803AB520_arg1: object behind IzCcol_GetEntryBounds:arg1 (inferred from its accesses, s51) */
#define T803AB520_arg1_MEMBERS \
    u8 p0[0x10]; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28;
typedef struct T803AB520_arg1 { T803AB520_arg1_MEMBERS } T803AB520_arg1;
/* T803AB950_arg1: object behind IzTask_ctor2:arg1 (inferred from its accesses, s51) */
typedef struct T803AB950_arg1 {
    u8 p0[0x20];
    struct T803AE6B4_p *f20;
    u8 p24[0xC];
    struct T803AE6B4_p *f30;
} T803AB950_arg1;
/* T803ABA38_prev: object behind IzTask_dtor:prev (inferred from its accesses, s51) */
#define T803ABA38_prev_MEMBERS \
    u8 p0[0x20]; \
    void *f20; \
    void *f24;
typedef struct T803ABA38_prev { T803ABA38_prev_MEMBERS } T803ABA38_prev;
/* T803AD064_arg1: object behind IzStrIter_Copy:arg1 (inferred from its accesses, s51) */
typedef struct T803AD064_arg1 {
    u8 p0[0x4];
    s32 f4;
    s32 f8;
    u8 fC[0x4];
    s32 f10;
} T803AD064_arg1;
/* T803AE0A4_base: object behind IzHslWriter_Build:base, IzHslWriter_Build:buffer (inferred from its accesses, s51) */
#define T803AE0A4_base_MEMBERS \
    u32 f0; /* magic 'GHSL' */ \
    u32 f4; \
    u32 f8; \
    u16 fC; \
    u16 fE; \
    u8 f10[4]; /* the first section */
typedef struct T803AE0A4_base { T803AE0A4_base_MEMBERS } T803AE0A4_base;
/* T803AE6B4_arg2: object behind IzHslWriter_WriteValue:arg2 (inferred from its accesses, s51) */
typedef struct T803AE6B4_arg2 {
    struct T803AE6B4_p *f0;
    u8 p4[0x4];
    u32 f8;
} T803AE6B4_arg2;
/* T803AE6B4_p: object behind IzDList_BuildIndexed:count, IzCcol_Setup:sp18, IzCcol_Setup:sp1C, IzCcol_Setup:sp20 (+31 more) (inferred from its accesses, s51) */
typedef struct T803AE6B4_p {
    union { void *f0; struct S803AD05C *f0_rep; /* the string's rep */ };
    u8 *f4;
    s32 f8;
    u8 fC[0x8];
    s32 f14;
    s32 f18;
    u8 p1C[0x4];
    struct T803AE6B4_p *f20;
    u8 *f24;
    u8 p28[0x8];
    s32 *f30;
} T803AE6B4_p;
/* S803AABF8: first parameter of HyModelData_FreeCompiled, HyBspData_FreeCompiled */
#define S803AABF8_MEMBERS \
    u8 p0[0x4]; \
    s16 f4; \
    u8 p6[0x6]; \
    void *fC;
typedef struct S803AABF8 { S803AABF8_MEMBERS } S803AABF8;
/* S803AB03C: first parameter of IzVu_CompilePrimBlock */
#define S803AB03C_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
typedef struct S803AB03C { S803AB03C_MEMBERS } S803AB03C;
/* S803AB124: first parameter of IzCcol_Setup */
#define S803AB124_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    u32 f8; \
    u16 fC;
typedef struct S803AB124 { S803AB124_MEMBERS } S803AB124;
/* S803AB440: first parameter of IzCcol_GetGroupItems */
#define S803AB440_MEMBERS \
    u8 p0[0xC]; \
    s32 fC;
typedef struct S803AB440 { S803AB440_MEMBERS } S803AB440;
/* S803AB48C: first parameter of IzCcol_GetItem */
#define S803AB48C_MEMBERS \
    u32 f0; \
    u8 p4[0xC]; \
    struct { u8 b[0x10]; } f10[1]; /* 0x10-byte entries */
typedef struct S803AB48C { S803AB48C_MEMBERS } S803AB48C;
/* S803AB6A4: first parameter of IzTaskSystem_GetRootTask */
#define S803AB6A4_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
typedef struct S803AB6A4 { S803AB6A4_MEMBERS } S803AB6A4;
/* S803ABD60: first parameter of IzTask_CanDeleteTree */
#define S803ABD60_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    u8 p1C[0x4]; \
    s32 f20; \
    s32 f24; \
    u8 p28[0x8]; \
    struct T_fn_803ABC90_owner *f30;
typedef struct S803ABD60 { S803ABD60_MEMBERS } S803ABD60;
/* T803AE6B4_p: first parameter of IzTask_WalkPhase1, IzTask_WalkPhase2, IzTask_WalkPhase3, IzTask_WalkPhase4 */
/* S803AD05C: first parameter of IzStrIter_Attach */
#define S803AD05C_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; /* length */ \
    u8 p8[0x4]; \
    u8 fC[4]; /* the characters */
typedef struct S803AD05C { S803AD05C_MEMBERS } S803AD05C;
/* S803AD450: first parameter of IzHsl_GetString */
#define S803AD450_MEMBERS \
    u8 p0[0x4]; \
    u8 *f4;
typedef struct S803AD450 { S803AD450_MEMBERS } S803AD450;
/* S803AE4B4: first parameter of IzHslWriter_InternString */
#define S803AE4B4_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC[0x40]; /* hash buckets */
typedef struct S803AE4B4 { S803AE4B4_MEMBERS } S803AE4B4;
/* IzTaskSystem: vtable IzTaskSystem_vtbl (auto/text_803AA360.c); ctor/dtor IzTaskSystem_ctor, IzTaskSystem_dtor; alloc size 0x24; base IzBase */
#define Obj80439F68_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct IzTaskSystem { Obj80439F68_MEMBERS } IzTaskSystem;
/* IzSjisStrIter: vtable IzSjisStrIter_vtbl (auto/text_803AA360.c) */
#define Obj80439F78_MEMBERS \
    u8 p0[0xC]; \
    u8 fC; \
    u8 fD; \
    u8 fE; \
    u8 pF[0x1]; \
    s32 f10;
typedef struct IzSjisStrIter { Obj80439F78_MEMBERS } IzSjisStrIter;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_803AA400_entry T_fn_803AA400_entry;
typedef struct T_fn_803AA760_arg0 T_fn_803AA760_arg0;
typedef struct T_fn_803AB520_arg0 T_fn_803AB520_arg0;
typedef struct T_fn_803AB86C_arg1 T_fn_803AB86C_arg1;
typedef struct T_fn_803AB86C_arg0_f30 T_fn_803AB86C_arg0_f30;
typedef struct T_fn_803ABBE4_arg0 T_fn_803ABBE4_arg0;
typedef struct T_fn_803ABBE4_arg0_f30 T_fn_803ABBE4_arg0_f30;
typedef struct T_fn_803ABC90_owner T_fn_803ABC90_owner;
#define T_fn_803AA400_entry_MEMBERS \
    u8 p0[0x4]; \
    u16 f4; \
    u8 p6[0x6]; \
    const u8 *fC; \
    u8 p10[0x4];
struct T_fn_803AA400_entry { T_fn_803AA400_entry_MEMBERS };
#define T_fn_803AA760_arg0_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    u32 f1C; \
    u16 *f20; /* vertex indices */ \
    u8 p24[0x8]; \
    s32 f2C; \
    s32 f30;
struct T_fn_803AA760_arg0 { T_fn_803AA760_arg0_MEMBERS };
#define T_fn_803AB520_arg0_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20;
struct T_fn_803AB520_arg0 { T_fn_803AB520_arg0_MEMBERS };
#define T_fn_803AB86C_arg1_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
struct T_fn_803AB86C_arg1 { T_fn_803AB86C_arg1_MEMBERS };
typedef struct T_fn_803AB86C_arg0_f30 { u8 p0[0x18]; union { struct IzTask *f18; u8 *f18_1; }; } T_fn_803AB86C_arg0_f30;
#define T_fn_803ABBE4_arg0_MEMBERS \
    u8 p0[0x30]; \
    struct T_fn_803ABBE4_arg0_f30 *f30;
struct T_fn_803ABBE4_arg0 { T_fn_803ABBE4_arg0_MEMBERS };
#define T_fn_803ABBE4_arg0_f30_MEMBERS \
    u8 p0[0x18]; \
    struct IzTask *f18;
struct T_fn_803ABBE4_arg0_f30 { T_fn_803ABBE4_arg0_f30_MEMBERS };
#define T_fn_803ABC90_owner_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct T_fn_803ABC90_owner { T_fn_803ABC90_owner_MEMBERS };
/* pointee structs (pointer analysis, s58) */

static inline u32 StrNodeDifferent(u8 *a, s32 b) { s32 strcmp(u8 *,s32); return strcmp(a,b)!=0; }

static inline void ReleaseRefAEFF4(void **slot) {
 M2C_UNK IzFree(s32,M2C_UNK);
 if(slot) { S803AE4B4 *ref=*slot; if(ref && --ref->f8==0) IzFree((s32)ref,0); }
}

typedef struct StringRep803AC148 { s32 capacity, length, refcount; u8 data[1]; } StringRep803AC148;

extern void *IzTask_vtbl[14];

static inline s32 StrAppendBuffer(s32 *out, s32 rep, char *data, s32 length) {
    s32 IzStringRep_Create();
    s32 IzStringRep_Append();
    if (data == NULL || length <= 0) return rep;
    if (rep == 0) return IzStringRep_Create(out, data, length, 0);
    return IzStringRep_Append(out, rep, data, length);
}

#include "stdarg.h"

static inline u8 *StringHeader_Data(struct S803AD05C **s) {
    extern u8 *gIzEmptyString;
    return *s ? (*s)->fC : gIzEmptyString;
}
static inline s32 StringHeader_Length(struct T803AE6B4_p *s) {
    return s->f0_rep ? s->f0_rep->f4 : 0;
}

typedef struct StringBucketTable {
    s32 unk0, unk4, count;
    u8 *buckets[64];
} StringBucketTable;

#pragma cplusplus on
struct VNodeBase {
    u8 pad0[0x10];
};
struct VNode : VNodeBase {
    virtual ~VNode();
    virtual void vfunc1();
    virtual void vfunc2();
    virtual void vfunc3();
    virtual void vfunc4();
    virtual void vfunc5();
    virtual void vfunc6();
    virtual void vfunc7();
    virtual void vfunc8();
    virtual s32 check();
    virtual void vfunc10();
    virtual void onRemove();
};

#pragma cplusplus reset

typedef struct StrIter {
    void *vtable;
    u8 **str;
    s32 pos;
    u8 ch;
    s32 state;
    u8 pad[0xC];
} StrIter;

static inline void StrIter_Set(StrIter *it, s8 c) {
    extern u8 *gIzEmptyString;
    s8 *data = (s8 *) *it->str;

    data = data != NULL ? data + 0xC : (s8 *) gIzEmptyString;
    data[it->pos] = c;
}

/* .rodata 0x803DBC58-0x803DBE28 in ROM order (the lightDefault tables of fn_8039... follow) */

typedef struct { s32 x; s32 y; } SwPair;

void IzStdMemcpy(void);

void IzVu_GetWorkBase(void);

s32 IzAlloc32(s32 arg0);

void IzFree32(s32 arg0);

s32 fn_803A3048(void *arg0, u32 arg1);

void IzVu_ConvertGsAlpha(s32 high,u32 low,void *arg2);

s32 IzVu_FlushMesh(void *arg0);

void IzVu_InitContext(void *arg0, s32 arg1, s32 arg2);

void IzDma_ExecuteChain(void *arg0,void *arg1);

s32 IzVuPkt_Parse(void *arg0, void *arg1);

s32 IzVif_ConvertEntry(s32 arg0, s32 arg1, s32 arg2, void *arg3);

s32 IzVif_ExecuteConvert(s32 arg0,s32 arg1,s32 state,const u8 *data,s32 count);

s32 IzVif_ConvertPacket(s32 arg0, s32 arg1, s32 arg2, const u8 *data, s32 size) {
    s32 IzVif_ExecuteConvert();
    u32 kind;
    u32 v;

    if (size > 0) {
        if ((u32)size < 4) {
            return 0;
        }
        if (data == NULL) {
            return 0;
        }
        v = *(const u32 *)data;
        kind = __lwbrx(&v, 0) & 0x70000000;
        if (kind == 0x30000000 || kind == 0x40000000 || kind == 0) {
            return 0;
        }
        if (IzVif_ExecuteConvert(arg0, arg1, arg2, data + 0x10, size - 4) == 0) {
            return 0;
        }
    }
    return 1;
}

s32 IzVif_ConvertChain(IzStrIter *arg0, const T803AA400_arg1 *arg1) {
#pragma dont_inline on
s32 IzVif_ExecuteConvert();
u8 buffer[0x4000];
T803AA400_state state;
s32 i;
T_fn_803AA400_entry *entry;
T803AA400_state *context;
if(arg1->f0==0) return 0;
entry=arg1->f4;
context=&state;
state.f0=1; state.f4=1;
state.f8=0;
state.fC=0;
state.f10=0;
state.f14=0;
state.f18=0;
state.f19=0;
state.f1A=0;
state.f1B=0;
state.f1C=0;
state.f1D=0;
state.f1E=0;
state.f1F=0;
state.f20=0;
state.f21=0;
state.f22=0;
state.f23=0;
state.f24=0;
state.f25=0;
state.f26=0;
state.f27=0;
state.f28[0]=0;
state.f28[1]=0;
state.f28[2]=0;
state.f28[3]=0;
state.f28[4]=0;
state.f28[5]=0;
state.f28[6]=0;
state.f28[7]=0;
state.f28[8]=0;
state.f28[9]=0;
state.f28[10]=0;
if(!IzVif_ConvertPacket((s32)arg0,(s32)buffer,(s32)context,entry->fC,entry->f4)) return 0;
if(!IzVif_ConvertEntry((s32)arg0,(s32)buffer,(s32)context,entry)) return 0;
for(i=1,entry++;i<arg1->f0;i++,entry++) {
if(!IzVif_ExecuteConvert((s32)arg0,(s32)buffer,(s32)&state,entry->fC,entry->f4)) return 0;
if(!IzVif_ConvertEntry((s32)arg0,(s32)buffer,(s32)&state,entry)) return 0;
}
return IzVif_ExecuteConvert((s32)arg0,(s32)buffer,(s32)&state,arg1->f10,arg1->fC) != 0;
}

s32 HyModelData_CompileMesh(IzStrIter *arg0, u32 arg1, void *arg2) {
    void IzStdMemcpy();
    s32 IzAlloc32(s32);
    void IzDma_ExecuteChain(void *, void *);
    s32 temp_r31;

    switch (arg1) {
    case 2:
    case 4:
        arg0->f64[0].fC = 0;
        arg2 = NULL;
        arg0->f64[0].f10 = 1;
        arg0->f64[0].f14 = 1;
        break;
    case 3:
        arg2 = NULL;
        break;
    }
    if (arg2 != NULL) {
        IzDma_ExecuteChain(arg0, arg2);
        temp_r31 = IzAlloc32(0xB4);
        IzStdMemcpy(temp_r31, arg0->f64, sizeof(IzStrIter_f64));
        return temp_r31;
    }
    return 0;
}

s32 HyModelData_CompilePrim(IzStrIter *arg0, u32 arg1, s32 arg2) {
    void IzDma_ExecuteChain(void *, void *);
    s32 IzVuPkt_Parse(void *, void *);

    switch (arg1) {
    default:
        if (arg2) {
            arg0->f1D8 = 0;
            IzDma_ExecuteChain(arg0, (void *) arg2);
            if (arg0->f10 >= 3) {
                return IzVu_FlushMesh(arg0);
            }
            arg0->f8 = 0;
            arg0->f10 = 0;
        }
        break;
    case 3:
        if (arg2) {
            arg0->f1D8 = 0;
            IzVuPkt_Parse(arg0, (void *) arg2);
            if (arg0->f10 >= 3) {
                return IzVu_FlushMesh(arg0);
            }
            arg0->f8 = 0;
            arg0->f10 = 0;
        }
        break;
    case 0xFFFFFFFF:
        if (arg2) {
            arg0->f1D8 = 0;
            IzVif_ConvertChain(arg0, (void *) arg2);
            if (arg0->f10 >= 3) {
                return IzVu_FlushMesh(arg0);
            }
            arg0->f8 = 0;
            arg0->f10 = 0;
        }
        break;
    }
    return 0;
}

s32 IzDList_BuildIndexed(T_fn_803AA760_arg0 *arg0, s32 arg1, s32 arg2) {
    void DCInvalidateRange(void *, u32);
    M2C_UNK GXBeginDisplayList(void *, u32);
    s32 GXEndDisplayList();
    s32 IzAlloc32(s32);
    void IzStdMemcpy();
    void DCFlushRange(void *, u32);
    u32 count;
    u32 i;
    s32 rv;
    u16 v;

    if (arg0->f30 != 0) {
        return;
    }
    count = arg0->f1C;
    GXClearVtxDesc();
    DCInvalidateRange((void *)arg1, arg2);
    GXBeginDisplayList((void *)arg1, arg2);
    if (arg0->f8 != 0) {
        GXSetVtxAttrFmt(0, 9, 1, 4, 0);
        GXSetVtxDesc(9, 3);
    }
    if (arg0->f14 != 0) {
        GXSetVtxAttrFmt(0, 0xA, 0, 4, 0);
        GXSetVtxDesc(0xA, 3);
    }
    if (arg0->fC != 0) {
        GXSetVtxAttrFmt(0, 0xB, 1, 5, 0);
        GXSetVtxDesc(0xB, 3);
    }
    if (arg0->f10 != 0) {
        GXSetVtxAttrFmt(0, 0xD, 1, 4, 0);
        GXSetVtxDesc(0xD, 3);
    }
    if (arg0->f18 != 0) {
        GXSetVtxAttrFmt(0, 0xE, 1, 4, 0);
        GXSetVtxDesc(0xE, 3);
    }
    GXBegin(0x98, 0, (u16)count);
    for (i = 0; i < count; i++) {
        v = arg0->f20[i];
        if (arg0->f8 != 0) {
            *(volatile u16 *)0xCC008000 = v;
        }
        if (arg0->f14 != 0) {
            *(volatile u16 *)0xCC008000 = v;
        }
        if (arg0->fC != 0) {
            *(volatile u16 *)0xCC008000 = v;
        }
        if (arg0->f10 != 0) {
            *(volatile u16 *)0xCC008000 = v;
        }
        if (arg0->f18 != 0) {
            *(volatile u16 *)0xCC008000 = v;
        }
    }
    rv = GXEndDisplayList();
    arg0->f2C = rv;
    if (rv != 0) {
        arg0->f30 = IzAlloc32(rv);
        IzStdMemcpy((void *)arg0->f30, (void *)arg1, arg0->f2C);
        DCFlushRange((void *)arg0->f30, arg0->f2C);
    }
}

M2C_UNK IzDList_Free(IzTask *arg0) {
    void IzFree32(s32);

    if (arg0 != 0) {
        if (arg0->f30 != 0) {
            IzFree32(arg0->f30);
        }
        IzFree32((s32)arg0);
    }
}

s32 IzVu_GetWorkSize(void) {
    return 0x5BFFC0;
}

#pragma push
#pragma dont_inline off
/* the model data compiled in place (HyModelData_Compile / HyBspData_Compile; freed by HyModelData_FreeCompiled):
   a set (0x60 bytes) holds three groups; a group's entries (0x10) hold elements (0x10, the meshes) and prims (0xC).
   The compile loops walk the tables by byte offsets: the record at a byte cursor is viewed through these helpers. */
typedef struct HyMdlMat803AA360 { u8 p0[0x10]; u64 f10; u8 p18[0x1C]; u8 f34; u8 p35[0x1]; u8 f36; } HyMdlMat803AA360;
typedef struct HyMdlPrim803AA360 { s32 f0; s32 f4; s32 f8; /* the compiled display list */ } HyMdlPrim803AA360;
typedef struct HyMdlElem803AA360 { u16 f0; u16 f2; s32 f4; u8 *f8; /* its material */ void *fC; /* the mesh, then the compiled mesh */ } HyMdlElem803AA360;
typedef struct HyMdlEntry803AA360 { u32 f0; u8 *f4; /* elements */ u32 f8; u8 *fC; /* prims */ } HyMdlEntry803AA360;
typedef struct HyMdlGroup803AA360 { u32 f0; u8 *f4; /* entries */ } HyMdlGroup803AA360;
typedef struct HyMdlSet803AA360 { u8 p0[0x4]; s32 f4; u8 p8[0x18]; u8 f20[3][8]; /* HyMdlGroup803AA360 x3 */ u8 p38[0x28]; } HyMdlSet803AA360;
typedef union HyMdlPtr803AA360 { u8 *b; HyMdlSet803AA360 *set; HyMdlGroup803AA360 *grp; HyMdlEntry803AA360 *ent; HyMdlElem803AA360 *el; HyMdlPrim803AA360 *prim; HyMdlMat803AA360 *mat; } HyMdlPtr803AA360;
static inline HyMdlSet803AA360 *HyMdlSetAt(u8 *p) { HyMdlPtr803AA360 u; u.b = p; return u.set; }
static inline HyMdlGroup803AA360 *HyMdlGroupAt(u8 *p) { HyMdlPtr803AA360 u; u.b = p; return u.grp; }
static inline HyMdlEntry803AA360 *HyMdlEntryAt(u8 *p) { HyMdlPtr803AA360 u; u.b = p; return u.ent; }
static inline HyMdlElem803AA360 *HyMdlElemAt(u8 *p) { HyMdlPtr803AA360 u; u.b = p; return u.el; }
static inline HyMdlPrim803AA360 *HyMdlPrimAt(u8 *p) { HyMdlPtr803AA360 u; u.b = p; return u.prim; }
static inline HyMdlMat803AA360 *HyMdlMatAt(u8 *p) { HyMdlPtr803AA360 u; u.b = p; return u.mat; }
/* T_fn_803AA9CC_arg0: what arg0 of HyModelData_Compile points to */
typedef struct T_fn_803AA9CC_arg0 { u32 f0; /* bits 28-31: the kind */ s16 f4; u8 p6[0x6]; u8 *fC; u8 p10[0x24]; s32 f34; } T_fn_803AA9CC_arg0;
/* T_fn_803AA9CC_res: what res of HyModelData_Compile points to */
typedef struct T_fn_803AA9CC_res { u8 p0[0x4]; s16 f4; } T_fn_803AA9CC_res;
void HyModelData_Compile(T_fn_803AA9CC_arg0 *arg0) {
    s32 off;
    u32 i;
    u32 j;
    u64 value;
    union { u64 q; u32 w[2]; } swapped;
    SwPair sw2;
    u32 word1, word0;
    IzStrIter ctx;
    s32 base;
    u8 *grp;
    s32 koff;
    s32 moff;
    IzStrIter *ctxe; /* &ctx advanced one slot per mesh: ctxe->f64[0] is slot m */
    u32 kind;
    u8 *set;
    u32 k;
    u8 *ent;
    u32 m;
    u8 *el;
    u8 *data;
    u8 b;
    u8 *obj;
    T_fn_803AA9CC_res *res;
    s32 noff;
    u32 n;
    u8 *q;

    base = ((s32 (*)(void))IzVu_GetWorkBase)();
    kind = arg0->f0 >> 28;
    for (i = 0, off = 0; i < arg0->f4; off += 0x60, i++) {
        set = arg0->fC + off;
        grp = HyMdlSetAt(set)->f20[0];
        for (j = 0; j < 3; j++, grp += 8) {
            for (k = 0, koff = 0; k < HyMdlGroupAt(grp)->f0; koff += 0x10, k++) {
                ent = HyMdlGroupAt(grp)->f4 + koff;
                IzVu_InitContext(&ctx, HyMdlSetAt(set)->f4, arg0->f34);
                ctx.fC_w = base + 0x57FFA8;
                ctxe = &ctx;
                ctx.f4 = base;
                ctx.f1C = base + 0x53FFAC;
                ctx.f14 = base + 0x59FFA6;
                ctx.f60 = HyMdlEntryAt(ent)->f0;
                for (m = 0, moff = 0; m < HyMdlEntryAt(ent)->f0; moff += 0x10, ctxe = (IzStrIter *)((u8 *)ctxe + sizeof(IzStrIter_f64)), m++) {
                    el = HyMdlEntryAt(ent)->f4 + moff;
                    obj = HyMdlElemAt(el)->f8;
                    if (obj != NULL) {
                        if (HyMdlElemAt(el)->f2 & 0x4000) {
                            b = HyMdlMatAt(obj)->f36;
                            ctxe->f64[0].fB0 = (u32)((b << 8) - b) >> 7;
                        }
                        ctxe->f64[0].f4 = HyMdlMatAt(obj)->f34;
                    }
                    res = (void *)HyModelData_CompileMesh(&ctx, kind, HyMdlElemAt(el)->fC);
                    HyMdlElemAt(el)->fC = res;
                    if (res != NULL) {
                        res->f4 = fn_803A3048(ctx.f2C, m);
                        data = HyMdlElemAt(el)->f8;
                        if (data != NULL) {
                            value = HyMdlMatAt(data)->f10;
                            word0 = ((u32 *)&value)[0];
                            swapped.w[1] = __lwbrx(&word0, 0);
                            word1 = ((u32 *)&value)[1];
                            swapped.w[0] = __lwbrx(&word1, 0);
                            *(u64 *)&sw2 = swapped.q;
                            IzVu_ConvertGsAlpha(sw2.x, sw2.y, res);
                        }
                    }
                }
                for (n = 0, noff = 0; n < HyMdlEntryAt(ent)->f8; noff += 0xC, n++) {
                    q = HyMdlEntryAt(ent)->fC + noff;
                    HyMdlPrimAt(q)->f8 = HyModelData_CompilePrim(&ctx, kind, HyMdlPrimAt(q)->f8);
                }
            }
        }
    }
}

void HyModelData_FreeCompiled(S803AABF8 *arg0) {
    typedef struct { s32 pad[2]; s32 p; } C;
    typedef struct { s32 pad[3]; s32 p; } B;
    typedef struct { u32 nb; B *b; u32 nc; C *c; } A;
    typedef struct { u32 n; A *a; } L;
    typedef struct { u8 pad[0x20]; L l[3]; u8 pad2[0x28]; } E;
    void IzFree32(s32);
    M2C_UNK IzDList_Free(IzTask *);
    L *l;
    u32 koff;
    u32 moff;
    u32 noff;
    u32 i;

    for (i = 0; i < arg0->f4; i++) {
        u32 j;
        E *e = (E *)arg0->fC + i;
        l = e->l;
        for (j = 0; j < 3; j++, l++) {
            u32 k;
            for (k = 0, koff = 0; k < l->n; koff += 0x10, k++) {
                A *a = (A *)((u8 *)l->a + koff);
                u32 m;
                for (m = 0, moff = 0; m < a->nb; moff += 0x10, m++) {
                    B *b = (B *)((u8 *)a->b + moff);
                    if (b->p != 0) {
                        IzFree32(b->p);
                        b->p = 0;
                    }
                }
                {
                    u32 n;
                    for (n = 0, noff = 0; n < a->nc; noff += 0xC, n++) {
                        C *c = (C *)((u8 *)a->c + noff);
                        if (c->p != 0) {
                            IzDList_Free((IzTask *)c->p);
                            c->p = 0;
                        }
                    }
                }
            }
        }
    }
}

/* T_fn_803AA9CC_arg0: what arg0 of HyBspData_Compile points to */
void HyBspData_Compile(T_fn_803AA9CC_arg0 *arg0) {
    s32 off;
    u32 i;
    u32 j;
    u64 value;
    union { u64 q; u32 w[2]; } swapped;
    SwPair sw2;
    u32 word1, word0;
    IzStrIter ctx;
    s32 base;
    u8 *grp;
    s32 koff;
    s32 moff;
    IzStrIter *ctxe; /* &ctx advanced one slot per mesh: ctxe->f64[0] is slot m */
    u32 kind;
    u8 *set;
    u32 k;
    u8 *ent;
    u32 m;
    u8 *el;
    u8 *data;
    u8 b;
    u8 *obj;
    T_fn_803AA9CC_res *res;
    s32 noff;
    u32 n;
    u8 *q;

    base = ((s32 (*)(void))IzVu_GetWorkBase)();
    kind = arg0->f0 >> 28;
    for (i = 0, off = 0; i < arg0->f4; off += 0x60, i++) {
        set = arg0->fC + off;
        grp = HyMdlSetAt(set)->f20[0];
        for (j = 0; j < 3; j++, grp += 8) {
            for (k = 0, koff = 0; k < HyMdlGroupAt(grp)->f0; koff += 0x10, k++) {
                ent = HyMdlGroupAt(grp)->f4 + koff;
                IzVu_InitContext(&ctx, HyMdlSetAt(set)->f4, arg0->f34);
                ctx.fC_w = base + 0x57FFA8;
                ctxe = &ctx;
                ctx.f4 = base;
                ctx.f1C = base + 0x53FFAC;
                ctx.f14 = base + 0x59FFA6;
                ctx.f60 = HyMdlEntryAt(ent)->f0;
                for (m = 0, moff = 0; m < HyMdlEntryAt(ent)->f0; moff += 0x10, ctxe = (IzStrIter *)((u8 *)ctxe + sizeof(IzStrIter_f64)), m++) {
                    el = HyMdlEntryAt(ent)->f4 + moff;
                    obj = HyMdlElemAt(el)->f8;
                    if (obj != NULL) {
                        if (HyMdlElemAt(el)->f2 & 0x4000) {
                            b = HyMdlMatAt(obj)->f36;
                            ctxe->f64[0].fB0 = (u32)((b << 8) - b) >> 7;
                        }
                        ctxe->f64[0].f4 = HyMdlMatAt(obj)->f34;
                    }
                    res = (void *)HyModelData_CompileMesh(&ctx, kind, HyMdlElemAt(el)->fC);
                    HyMdlElemAt(el)->fC = res;
                    if (res != NULL) {
                        res->f4 = fn_803A3048(ctx.f2C, m);
                        data = HyMdlElemAt(el)->f8;
                        if (data != NULL) {
                            value = HyMdlMatAt(data)->f10;
                            word0 = ((u32 *)&value)[0];
                            swapped.w[1] = __lwbrx(&word0, 0);
                            word1 = ((u32 *)&value)[1];
                            swapped.w[0] = __lwbrx(&word1, 0);
                            *(u64 *)&sw2 = swapped.q;
                            IzVu_ConvertGsAlpha(sw2.x, sw2.y, res);
                        }
                    }
                }
                for (n = 0, noff = 0; n < HyMdlEntryAt(ent)->f8; noff += 0xC, n++) {
                    q = HyMdlEntryAt(ent)->fC + noff;
                    HyMdlPrimAt(q)->f8 = HyModelData_CompilePrim(&ctx, kind, HyMdlPrimAt(q)->f8);
                }
            }
        }
    }
}
#pragma pop

void HyBspData_FreeCompiled(S803AABF8 *arg0) {
    typedef struct { s32 pad[2]; s32 p; } C;
    typedef struct { s32 pad[3]; s32 p; } B;
    typedef struct { u32 nb; B *b; u32 nc; C *c; } A;
    typedef struct { u32 n; A *a; } L;
    typedef struct { u8 pad[0x20]; L l[3]; u8 pad2[0x28]; } E;
    void IzFree32(s32);
    M2C_UNK IzDList_Free(IzTask *);
    L *l;
    u32 koff;
    u32 moff;
    u32 noff;
    u32 i;

    for (i = 0; i < arg0->f4; i++) {
        u32 j;
        E *e = (E *)arg0->fC + i;
        l = e->l;
        for (j = 0; j < 3; j++, l++) {
            u32 k;
            for (k = 0, koff = 0; k < l->n; koff += 0x10, k++) {
                A *a = (A *)((u8 *)l->a + koff);
                u32 m;
                for (m = 0, moff = 0; m < a->nb; moff += 0x10, m++) {
                    B *b = (B *)((u8 *)a->b + moff);
                    if (b->p != 0) {
                        IzFree32(b->p);
                        b->p = 0;
                    }
                }
                {
                    u32 n;
                    for (n = 0, noff = 0; n < a->nc; noff += 0xC, n++) {
                        C *c = (C *)((u8 *)a->c + noff);
                        if (c->p != 0) {
                            IzDList_Free((IzTask *)c->p);
                            c->p = 0;
                        }
                    }
                }
            }
        }
    }
}

void IzVu_CompilePrimBlock(S803AB03C *arg0, s32 arg1, s32 arg2) {
    IzStrIter sp8;
    s32 temp_r31;

    temp_r31 = ((s32 (*)(void)) IzVu_GetWorkBase)();
    IzVu_InitContext(&sp8, arg1, arg2);
    sp8.fC_w = temp_r31 + 0x57FFA8;
    sp8.f4 = temp_r31;
    sp8.f1C = temp_r31 + 0x53FFAC;
    sp8.f14 = temp_r31 + 0x59FFA6;
    sp8.f60 = 0;
    arg0->f10 = HyModelData_CompilePrim(&sp8, -1, (s32) arg0);
}

void IzVu_FreePrimBlock(S803AB03C *arg0) {
    M2C_UNK IzDList_Free(IzTask *);
    IzTask *temp_r0;

    temp_r0 = (IzTask *)arg0->f10;
    if (temp_r0 != 0) {
        IzDList_Free(temp_r0);
        arg0->f10 = 0;
    }
}

s32 IzCcol_Setup(S803AB124 *arg0) {
    u32 sp44;
    u32 sp40;
    u32 sp3C;
    u32 sp38;
    u32 sp34;
    u32 sp30;
    u32 sp2C;
    u32 sp28;
    u32 sp24;
    u32 sp20;
    u32 sp1C;
    u32 sp18;
    u32 sp14;
    u32 sp10;
    u32 spC;
    u32 sp8;
    T803AB124_q *q;
    u32 *pa;
    u32 *base;
    u32 *pb;
    u32 *pc;
    u32 *pd;
    u32 *base2;
    u32 *pd2;
    u32 *pa2;
    u32 *pb2;
    u32 *pc2;
    u32 i;
    u32 j;
    T803AB124_q *p;
    u32 off;
    u16 v;

    if (arg0 == NULL) {
        return 0;
    }
    if (arg0->f0 != 0x43434F4C) {
        return 0;
    }
    v = arg0->fC;
    if (((v >> 8) | (v << 8)) & 0x100) {
        return 1;
    }
    off = arg0->f8;
    off = ((off >> 24) | ((off >> 8) & 0xFF00)) | ((off << 24) | ((off << 8) & 0xFF0000));
    p = (T803AB124_q *)((u8 *)arg0 + off);
    sp44 = p->f0;
    p->f0 = __lwbrx(&sp44, 0);
    sp40 = p->f4;
    p->f4 = __lwbrx(&sp40, 0);
    sp3C = p->f8;
    p->f8 = __lwbrx(&sp3C, 0);
    sp38 = p->fC;
    p->fC = __lwbrx(&sp38, 0);
    base = (u32 *)p;
    pa = base + 4;
    pb = base + 5;
    pc = base + 6;
    pd = base + 7;
    for (i = 0; i < p->f0; i++) {
        sp34 = *pa;
        *pa = __lwbrx(&sp34, 0);
        sp30 = base[5];
        *pb = __lwbrx(&sp30, 0);
        sp2C = base[6];
        *pc = __lwbrx(&sp2C, 0);
        sp28 = base[7];
        *pd = __lwbrx(&sp28, 0);
        base[7] = (u32)((u8 *)arg0 + base[7]);
        q = (T803AB124_q *)base[7];
        sp24 = q->f0;
        q->f0 = __lwbrx(&sp24, 0);
        sp20 = q->f4;
        q->f4 = __lwbrx(&sp20, 0);
        sp1C = q->f8;
        q->f8 = __lwbrx(&sp1C, 0);
        sp18 = q->fC;
        q->fC = __lwbrx(&sp18, 0);
        base2 = (u32 *)q;
        pd2 = base2 + 7;
        pa2 = base2 + 4;
        pb2 = base2 + 5;
        pc2 = base2 + 6;
        for (j = 0; j < q->f0; j++) {
            sp14 = base2[7];
            *pd2 = __lwbrx(&sp14, 0);
            sp10 = *pa2;
            *pa2 = __lwbrx(&sp10, 0);
            spC = base2[5];
            *pb2 = __lwbrx(&spC, 0);
            sp8 = base2[6];
            *pc2 = __lwbrx(&sp8, 0);
            base2[7] = (u32)((u8 *)arg0 + base2[7]);
            base2 += 4;
            pd2 += 4;
            pa2 += 4;
            pb2 += 4;
            pc2 += 4;
        }
        pa += 4;
        base += 4;
        pb += 4;
        pc += 4;
        pd += 4;
    }
    v = arg0->fC;
    v = (u16)((v >> 8) | (v << 8)) | 0x100;
    arg0->fC = (v >> 8) | (v << 8);
    return 1;
}

#pragma push
#pragma dont_inline off
/* a CCOL collision file: the header ('CCOL', the group table's offset at 8, little-endian) and the group table (a count,
   then 0x10-byte groups from 0x10) */
typedef struct IzCcolHeader803AA360 { u32 f0; u32 f4; u32 f8; } IzCcolHeader803AA360;
typedef struct IzCcolGroups803AA360 { u32 f0; u8 p4[0xC]; } IzCcolGroups803AA360;
typedef union IzCcolPtr803AA360 { u8 *b; IzCcolHeader803AA360 *hdr; IzCcolGroups803AA360 *grp; } IzCcolPtr803AA360;
static inline IzCcolHeader803AA360 *IzCcolHeaderAt(u8 *p) { IzCcolPtr803AA360 u; u.b = p; return u.hdr; }
static inline IzCcolGroups803AA360 *IzCcolGroupsAt(u8 *p) { IzCcolPtr803AA360 u; u.b = p; return u.grp; }
s32 IzCcol_GetGroupCount(u8 *arg0) {
    u32 x;
    u32 off;

    if (arg0 == NULL) {
        return 0;
    }
    if (IzCcolHeaderAt(arg0)->f0 != 0x43434F4C) {
        return 0;
    }
    x = IzCcolHeaderAt(arg0)->f8;
    off = ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
    return IzCcolGroupsAt(arg0 + off)->f0;
}

void *IzCcol_GetGroup(u8 *arg0, u32 arg1) {
    u32 x;
    u32 off;

    if (arg0 == NULL) {
        return NULL;
    }
    if (IzCcolHeaderAt(arg0)->f0 != 0x43434F4C) {
        return NULL;
    }
    x = IzCcolHeaderAt(arg0)->f8;
    off = ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
    arg0 += off;
    if (arg1 > IzCcolGroupsAt(arg0)->f0) {
        return NULL;
    }
    return arg0 + (arg1 << 4) + sizeof(IzCcolGroups803AA360);
}
#pragma pop

s32 IzCcol_GetGroupItemCount(void *arg0) {
    s32 IzCcol_GetGroupItems(S803AB440 *);
    s32 *temp_r3;

    temp_r3 = (s32 *) IzCcol_GetGroupItems(arg0);
    if (temp_r3 != NULL) {
        return *temp_r3;
    }
    return 0;
}

s32 IzCcol_GetGroupItems(S803AB440 *arg0);

s32 IzCcol_GetGroupItems(S803AB440 *arg0) {
    if (arg0 != NULL) {
        return arg0->fC;
    }
    return 0;
}

s32 IzCcol_GetItem(S803AB48C *arg0, s32 arg1) {
    if ((arg0 == 0) || ((u32) arg1 > arg0->f0)) {
        return 0;
    }
    return (s32) &arg0->f10[arg1];
}

#pragma dont_inline off

void IzCcol_GetGroupItem(void *arg0, s32 arg1) {
    M2C_UNK IzCcol_GetItem(S803AB48C *, s32);
    S803AB48C *tmp;

    tmp = (S803AB48C *)IzCcol_GetGroupItems(arg0);
    IzCcol_GetItem(tmp, arg1);
}

s32 IzCcol_GetItemEntry(IzTask *arg0, u32 arg1) {
    if (arg0 == NULL) {
        return 0;
    }
    if (arg1 > (u32) arg0->f0) {
        return 0;
    }
    return arg0->fC + (arg1 << 6);
}

s32 IzCcol_GetEntryBounds(T_fn_803AB520_arg0 *arg0, T803AB520_arg1 *arg1) {
    extern const f32 lbl_80575C40[2];
    f32 one;
    f32 x;
    f32 y;
    f32 z;
    f32 x2;
    f32 y2;
    f32 z2;

    if ((arg0 == NULL) || (arg1 == NULL)) {
        return 0;
    }
    one = lbl_80575C40[0];
    z = arg1->f18;
    y = arg1->f14;
    x = arg1->f10;
    arg0->f0 = x;
    arg0->f4 = y;
    arg0->f8 = z;
    arg0->fC = one;
    z2 = arg1->f24;
    y2 = arg1->f20;
    x2 = arg1->f1C;
    arg0->f10 = x2;
    arg0->f14 = y2;
    arg0->f18 = z2;
    arg0->f1C = one;
    arg0->f20 = arg1->f28;
    return 1;
}

void IzTaskSystem_ctor(IzTaskSystem *arg0) {
    extern void *IzTaskSystem_vtbl[4];

    arg0->f0 = 0x45534142;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = ((u8 *)IzTaskSystem_vtbl);
    arg0->f18 = 0;
    arg0->f14 = 0;
    arg0->f1C = 0;
    arg0->f20 = 0;
}

#pragma cplusplus on
extern "C" M2C_UNK GnkDelete(void *);
extern void *IzTaskSystem_vtbl[4];
extern "C" u8 IzBase_vtbl[];
extern "C" void *IzTaskSystem_dtor(IzTaskSystem *arg0, s32 arg1) {
    T803AE6B4_p *next;
    T803AE6B4_p *node;

    if (arg0 != NULL) {
        node = (T803AE6B4_p *)(((s32)arg0->f18));
        arg0->f10 = ((u8 *)IzTaskSystem_vtbl);
        while (node != 0) {
            next = (T803AE6B4_p *)(((s32)node->f24));
            if ((node->f18 & 0x80000000) == 0) {
                ((VNode *) node)->onRemove();
            }
            delete (VNode *) node;
            node = next;
        }
        if (arg0 != NULL) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

s32 IzTaskSystem_GetRootTask(S803AB6A4 *arg0) {
    return arg0->f18;
}

void IzTaskSystem_RunPhase1(IzTask *arg0) {
    void IzTask_WalkPhase1(T803AE6B4_p *);
    T803AE6B4_p *temp_r4;

    temp_r4 = (T803AE6B4_p *)(((s32)arg0->f18));
    if (temp_r4 != 0) {
        arg0->f20 = 1;
        arg0->f1C = 0;
        IzTask_WalkPhase1(temp_r4);
        arg0->f20 = 0;
    }
}

void IzTaskSystem_RunPhase2(IzTask *arg0) {
    void IzTask_WalkPhase2(T803AE6B4_p *);
    T803AE6B4_p *temp_r4;

    temp_r4 = (T803AE6B4_p *)(((s32)arg0->f18));
    if (temp_r4 != 0) {
        arg0->f20 = 2;
        arg0->f1C = 0;
        IzTask_WalkPhase2(temp_r4);
        arg0->f20 = 0;
    }
}

void IzTaskSystem_RunPhase3(IzTask *arg0) {
    void IzTask_WalkPhase3(T803AE6B4_p *, s32);
    T803AE6B4_p *temp_r5;

    temp_r5 = (T803AE6B4_p *)(((s32)arg0->f18));
    if (temp_r5 != 0) {
        arg0->f20 = 3;
        arg0->f1C = 0;
        IzTask_WalkPhase3(temp_r5, 0x8000);
        arg0->f20 = 0;
    }
}

void IzTaskSystem_RunPhase4(IzTask *arg0) {
    void IzTask_WalkPhase4(T803AE6B4_p *);
    T803AE6B4_p *temp_r4;

    temp_r4 = (T803AE6B4_p *)(((s32)arg0->f18));
    if (temp_r4 != 0) {
        arg0->f20 = 4;
        arg0->f1C = 0;
        IzTask_WalkPhase4(temp_r4);
        arg0->f20 = 0;
    }
}

void IzTaskSystem_RunCleanup(IzTask *arg0) {
    void IzTask_WalkCleanup(S803ABD60 *);
    S803ABD60 *temp_r4;

    temp_r4 = (S803ABD60 *)(((s32)arg0->f18));
    if (temp_r4 != 0) {
        arg0->f20 = 5;
        arg0->f1C = 0;
        IzTask_WalkCleanup(temp_r4);
        arg0->f20 = 0;
    }
}

u8 *IzTask_ctor(IzTask *arg0, T_fn_803AB86C_arg1 *arg1) {
    void IzWarning(const char *, ...);
    extern const StrPool803DBC58 lbl_803DBC58;
    extern void *IzTask_vtbl[14];
    T_fn_803AB86C_arg0_f30 *owner;
    T803AE6B4_p *tail;

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = ((u8 *)IzTask_vtbl);
    arg0->f0 = 0x4B534154;
    arg0->f18 = 0;
    arg0->f1C = 0;
    arg0->f24 = 0;
    arg0->f20 = 0;
    arg0->f2C = 0;
    if (arg1 == NULL) {
        IzWarning(lbl_803DBC58.s0);
        arg0->f18 |= 0x0EF08000;
        return (u8 *)arg0;
    }
    arg0->f30 = (s32)arg1;
    arg0->f14 = (void *)(++arg1->f14);
    owner = (T_fn_803AB86C_arg0_f30 *)((arg0->f30));
    tail = (T803AE6B4_p *)(((u8 *)owner->f18));
    if (tail == NULL) {
        arg0->f28 = (s32)NULL;
        owner->f18_1 = (u8 *)arg0;
    } else {
        for (; tail->f24 != NULL; tail = (T803AE6B4_p *)tail->f24) {
        }
        tail->f24 = (u8 *)arg0;
        arg0->f28 = (s32)tail;
    }
    return (u8 *)arg0;
}

u8 *IzTask_ctor2(IzTask *arg0, T803AB950_arg1 *arg1) {
    void IzWarning(const char *, ...);
    extern const StrPool803DBC58 lbl_803DBC58;
    extern void *IzTask_vtbl[14];
    T803AE6B4_p *owner;
    T803AE6B4_p *tail;
    T803AE6B4_p *next;

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = ((u8 *)IzTask_vtbl);
    arg0->f0 = 0x4B534154;
    arg0->f18 = 0;
    arg0->f1C = 0;
    arg0->f24 = 0;
    arg0->f20 = 0;
    arg0->f2C = arg1;
    if (arg1 == NULL) {
        IzWarning(lbl_803DBC58.s1C);
        arg0->f18 |= 0x0EF08000;
        return (u8 *)arg0;
    }
    owner = arg1->f30;
    arg0->f30 = (s32)owner;
    arg0->f14 = (void *)(++owner->f14);
    tail = arg1->f20;
    if (tail == NULL) {
        arg1->f20 = (T803AE6B4_p *)arg0;
        arg0->f28 = (s32)arg1;
    } else {
        while ((next = (T803AE6B4_p *)tail->f24) != NULL) {
            tail = next;
        }
        tail->f24 = (u8 *)arg0;
        arg0->f28 = (s32)tail;
    }
    return (u8 *)arg0;
}

#pragma cplusplus on
/* T_fn_803ABA38_after: what after of IzTask_dtor points to */
typedef struct T_fn_803ABA38_after { u8 p0[0x28]; void *f28; } T_fn_803ABA38_after;
typedef struct V_fn_803ABA38_arg0_f30 {
    u8 p0[0x18];
    void* f18;
} V_fn_803ABA38_arg0_f30;
extern "C" void *IzTask_dtor(IzTask *arg0, s32 arg1) {
 T803AE6B4_p *node; T803AE6B4_p *next; T803ABA38_prev *prev; T_fn_803ABA38_after *after;
 if ((s32)arg0 != 0) {
 node = (T803AE6B4_p *)arg0->f20;
 arg0->f10=((u8 *)IzTask_vtbl);
 while(node != 0) {
 next=(T803AE6B4_p *)(((s32)node->f24));
 if (!(node->f18&0x80000000)) ((VNode *)node)->onRemove();
 delete (VNode *)node; node=next;
 }
 prev=(T803ABA38_prev *)((arg0->f28));
 arg0->f20=(s32)NULL;
 if((s32)prev != 0) {
 if(prev->f20==arg0) (prev)->f20=((void *)arg0->f24);
 else prev->f24=((void *)arg0->f24);
 } else { V_fn_803ABA38_arg0_f30 *list=(V_fn_803ABA38_arg0_f30 *)arg0->f30; list->f18=((void *)arg0->f24); }
 after=(T_fn_803ABA38_after *)((arg0->f24));
 if((s32)after != 0) after->f28=((void *)arg0->f28);
 if((s32)arg0 != 0) {
 arg0->f10=IzBase_vtbl;
 arg0->f0=0x44414544;
 }
 if(arg1>0) GnkDelete(arg0);
 }
 return arg0;
}
#pragma cplusplus reset

#pragma push
#pragma dont_inline on

void *IzTask_FindById(IzTask *arg0, u32 arg1) {
    void *temp_r3;
    IzTask *var_r31;

    if (((u32)arg0->f14) == arg1) {
        return arg0;
    }
    var_r31 = ((void *)arg0->f20);
    while (var_r31 != NULL) {
        temp_r3 = IzTask_FindById(var_r31, arg1);
        if (temp_r3 != NULL) {
            return temp_r3;
        }
        var_r31 = ((void *)var_r31->f24);
    }
    return NULL;
}

void *IzTask_Find(T_fn_803ABBE4_arg0 *arg0, u32 arg1, void *arg2) {
    void *found;
    IzTask *node;

    if (arg2 == NULL) {
        node = arg0->f30->f18;
        while (node != NULL) {
            found = IzTask_FindById(node, arg1);
            if (found != NULL) {
                return found;
            }
            node = ((void *)node->f24);
        }
    } else {
        return IzTask_FindById(arg2, arg1);
    }
    return NULL;
}

#pragma pop

void IzTask_Phase1Pre(void) {

}

void IzTask_Phase1Post(void) {

}

void IzTask_Phase2Pre(void) {

}

void IzTask_Phase2Post(void) {

}

void IzTask_Phase3Pre(void) {

}

void IzTask_Phase3Post(void) {

}

void IzTask_Phase4Pre(void) {

}

void IzTask_Phase4Post(void) {

}

s32 IzTask_CanDelete(void) {
    return 1;
}

s32 IzTask_Slot30(void) {
    return 0;
}

#pragma cplusplus on
extern "C" s32 IzTask_CanDeleteTree(VNode *arg0);

typedef struct V_fn_803ABC90_node_arg0 {
    u8 p0[0x30];
    T_fn_803ABC90_owner *f30;
} V_fn_803ABC90_node_arg0;
extern "C" void IzTask_WalkCleanup(S803ABD60 *arg0) {
    S803ABD60 *node;
    S803ABD60 *next;
    T_fn_803ABC90_owner *owner;

    owner = (node = arg0)->f30;
    while (node != 0) {
        owner->f1C++;
        if ((node->f18 & 0x80000000) == 0) {
            if (node->f20 != 0) {
                IzTask_WalkCleanup((S803ABD60 *)node->f20);
            }
            node = (S803ABD60 *)node->f24;
        } else {
            next = (S803ABD60 *)node->f24;
            if (IzTask_CanDeleteTree((VNode *) node) != 0) {
                if ((node->f18 & 0x80000000) == 0) {
                    ((VNode *) node)->onRemove();
                }
                delete (VNode *) node;
            }
            node = next;
        }
    }
}
#pragma cplusplus reset

#pragma push
#pragma auto_inline off
#pragma cplusplus on
extern "C" s32 IzTask_CanDeleteTree(VNode *arg0) {
    S803ABD60 *self = (S803ABD60 *)arg0;
    S803ABD60 *node;

    if (arg0->check() == 0) {
        return 0;
    }
    node = (S803ABD60 *)(((void *)self->f20));
    while (node != NULL) {
        if (IzTask_CanDeleteTree((VNode *)node) == 0) {
            return 0;
        }
        node = (S803ABD60 *)(((void *)node->f24));
    }
    return 1;
}

void IzTask_WalkPhase1(T803AE6B4_p *arg0) {
    T803AE6B4_p *node;
    s32 visible;
    s32 flags;
    s32 *counter;

    for (node = arg0; node != NULL; node = (T803AE6B4_p *)node->f24) {
        counter = arg0->f30;
        counter[7]++;
        flags = node->f18;
        if ((flags & 0x80000000) == 0) {
            visible = !(flags & 0x08000000);
            if (visible) {
                ((VNode *) node)->vfunc1();
            }
            if (node->f20 != NULL && (node->f18 & 0x80800000) == 0) {
                IzTask_WalkPhase1(node->f20);
            }
            if (visible && (node->f18 & 0x80000000) == 0) {
                ((VNode *) node)->vfunc2();
            }
        }
    }
}

extern "C" void IzTask_WalkPhase2(T803AE6B4_p *arg0) {
    T803AE6B4_p *node;
    s32 visible;
    s32 flags;
    s32 *counter;

    for (node = arg0; node != NULL; node = (T803AE6B4_p *)node->f24) {
        counter = arg0->f30;
        counter[7]++;
        flags = node->f18;
        if ((flags & 0x80000000) == 0) {
            visible = !(flags & 0x04000000);
            if (visible) {
                ((VNode *) node)->vfunc3();
            }
            if (node->f20 != NULL && (node->f18 & 0x80400000) == 0) {
                IzTask_WalkPhase2(node->f20);
            }
            if (visible && (node->f18 & 0x80000000) == 0) {
                ((VNode *) node)->vfunc4();
            }
        }
    }
}

extern "C" void IzTask_WalkPhase3(T803AE6B4_p *arg0, s32 arg1) {
    T803AE6B4_p *node;
    s32 visible;
    s32 flags;
    s32 *counter;

    for (node = arg0; node != NULL; node = (T803AE6B4_p *)node->f24) {
        counter = arg0->f30;
        counter[7]++;
        if ((node->f18 & 0x80000000) == 0) {
            flags = node->f18;
            visible = (flags & arg1) == 0;
            if (visible) {
                node->f18 = (flags & ~0x8000) | arg1;
                ((VNode *) node)->vfunc5();
                node->f18 = (node->f18 & ~0x8000) | (flags & 0x8000);
            }
            if (node->f20 != NULL && (node->f18 & 0x80200000) == 0) {
                IzTask_WalkPhase3(node->f20, arg1);
            }
            if (visible) {
                s32 flags2 = node->f18;
                if ((flags2 & 0x80000000) == 0) {
                    node->f18 = (flags2 & ~0x8000) | arg1;
                    ((VNode *) node)->vfunc6();
                    node->f18 = (node->f18 & ~0x8000) | (flags2 & 0x8000);
                }
            }
        }
    }
}

#pragma pop

#pragma cplusplus on
extern "C" void IzTask_WalkPhase4(T803AE6B4_p *arg0) {
    T803AE6B4_p *node;
    s32 visible;
    s32 flags;
    s32 *counter;
    for (node = arg0; node != 0; node = (T803AE6B4_p *)(((s32)node->f24))) {
        counter = arg0->f30;
        counter[7]++;
        flags = node->f18;
        if ((flags & 0x80000000) == 0) {
            visible = !(flags & 0x02000000);
            if (visible) ((VNode *) node)->vfunc7();
            if (node->f20 != 0 && (node->f18 & 0x80100000) == 0) {
                IzTask_WalkPhase4((T803AE6B4_p *)(((s32)node->f20)));
            }
            if (visible && (node->f18 & 0x80000000) == 0) ((VNode *) node)->vfunc8();
        }
    }
}
#pragma cplusplus reset

typedef struct V_fn_803AC148_arg0_old_arg1 {
    u8 p0[0xC];
    u8 fC;
} V_fn_803AC148_arg0_old_arg1;
void IzString_AppendChars(StringRep803AC148 **arg0, s32 arg1, s8 arg2) {
 s32 IzStringRep_Alloc(); s32 IzStringRep_Unshare();
 s32 old, i;
 if (arg1 > 0) {
 S803AD05C *p =(S803AD05C *)(*arg0); old=0;
 if(p) {old=p->f4; *arg0=(void*)IzStringRep_Unshare(arg0,p,old+arg1);} else *arg0=(void*)IzStringRep_Alloc(arg0,arg1);
 if(*arg0) { for(i=0;i<arg1;i++) (*arg0)->data[i+old]=arg2;
 (*arg0)->data[(u32)(old+arg1)]=0; (*arg0)->length=old+arg1; }
 }
}

void IzString_Right(s32 *out, s32 *src, s32 size) {
    s32 IzStringRep_Create();
    extern u8 *gIzEmptyString;
    struct StrRep {
        s32 capacity;
        s32 length;
        s32 refcount;
        char data[1];
    } *rep;
    u8 *data;
    u8 *ptr;
    s32 length;
    s32 total;
    s32 res;

    if (size <= 0 || (rep = (struct StrRep *)*src) == NULL) {
        *out = 0;
        return;
    }
    if (rep != NULL) {
        length = rep->length;
    } else {
        length = 0;
    }
    size = length - size;
    if (size > 0) {
        if (rep != NULL) {
            total = rep->length;
        } else {
            total = 0;
        }
        if (rep != NULL) {
            data = (u8 *)rep->data;
        } else {
            data = gIzEmptyString;
        }
        ptr = data + size;
        if (ptr == NULL || (size = total - size) <= 0) {
            res = 0;
        } else {
            res = IzStringRep_Create(out, ptr, size, 0);
        }
        *out = res;
    } else {
        if (rep != NULL) {
            rep->refcount++;
        }
        *out = (s32)rep;
    }
}

void IzString_Left(s32 *out, s32 *src, s32 size) {
    s32 IzStringRep_Create();
    extern u8 *gIzEmptyString;
    struct StrRep {
        s32 capacity;
        s32 length;
        s32 refcount;
        char data[1];
    } *rep;
    u8 *data;
    s32 length;
    s32 res;

    if (size <= 0 || (rep = (struct StrRep *)*src) == NULL) {
        *out = 0;
        return;
    }
    if (rep != NULL) {
        length = rep->length;
    } else {
        length = 0;
    }
    if (size < length) {
        if (rep != NULL) {
            data = (u8 *)rep->data;
        } else {
            data = gIzEmptyString;
        }
        if (data == NULL || size <= 0) {
            res = 0;
        } else {
            res = IzStringRep_Create(out, data, size, 0);
        }
        *out = res;
    } else {
        if (rep != NULL) {
            rep->refcount++;
        }
        *out = (s32)rep;
    }
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 IzString_Find(s32 arg0, char *arg1, s32 arg2) {
 u32 it[4]; s32 pos; s32 len; u8 *data;
 extern void *IzSjisStrIter_vtbl[3]; extern u8 *gIzEmptyString;
 void IzStrIter_ctor(IzStrIter *); void IzStrIter_Attach(S803AD05C *, s32); s32 IzStrIter_Begin(void *); s32 IzStrIter_Next(void *, s32); void *IzStrIter_dtor(void *, s32);
 u32 strlen(const char *); s32 memcmp(const void *, const void *, u32);
 if (!arg1) return -1;
 IzStrIter_ctor((IzStrIter *)it); it[0]=(u32)((u8 *)IzSjisStrIter_vtbl); IzStrIter_Attach((S803AD05C *)it,arg0);
 if (!IzStrIter_Begin(it)) { IzStrIter_dtor(it,0); return -1; }
 len=strlen(arg1);
 do { pos=it[2]; if(pos>=arg2) { data=*(u8 **)it[1]; data=data?data+12:gIzEmptyString; if(!memcmp(data+it[2],arg1,len)) {IzStrIter_dtor(it,0); return pos;} } } while(IzStrIter_Next(it,1));
 IzStrIter_dtor(it,0); return -1;
}
#pragma global_optimizer reset

void IzString_Concat(s32 *out, const s32 *src, const s32 *other) {
    s32 IzStringRep_Create();
    s32 IzStringRep_Append();
    extern u8 *gIzEmptyString;
    struct StrRep {
        s32 capacity;
        s32 length;
        s32 refcount;
        char data[1];
    } *rep, *rhs;
    u8 *data;
    s32 length;
    s32 res;

    rep = (struct StrRep *)*src;
    if (rep != NULL) {
        rep->refcount++;
    }
    *out = (s32)rep;
    if (rep != NULL && rep->length > 0) {
        rhs = (struct StrRep *)*other;
        if (rhs != NULL) {
            length = rhs->length;
        } else {
            length = 0;
        }
        if (rhs != NULL) {
            data = (u8 *)rhs->data;
        } else {
            data = gIzEmptyString;
        }
        if (data == NULL || length <= 0) {
            res = (s32)rep;
        } else if (rep == NULL) {
            res = IzStringRep_Create(out, data, length, 0);
        } else {
            res = IzStringRep_Append(out, rep, data, length);
        }
        *out = res;
    } else {
        rhs = (struct StrRep *)*other;
        if (rhs != NULL) {
            rhs->refcount++;
        }
        *out = (s32)rhs;
    }
}

void IzString_Format(s32 arg0, s32 arg1, ...) {
    void IzString_FormatV(s32, s32, void *);
    va_list ap;

    __builtin_va_info(&ap);
    IzString_FormatV(arg0, arg1, ap);
}

void IzString_FormatV(s32 self, s32 fmt, void *args);

void IzString_FormatV(s32 self, s32 fmt, void *args) {

 s32 IzString_VSNPrintf(s32, s32, s32, const char *, va_list);
 M2C_UNK IzMalloc(s32,M2C_UNK);
 M2C_UNK IzFree(s32,M2C_UNK);
 void IzWarning(const char *,...);
 s32 IzStringRep_Create();
 extern const char *lbl_8056FC14;
 char buffer[512];
 s32 size;
 s32 length;
 char *heap;
 S803AE4B4 *rep;
 s32 result;
 length=IzString_VSNPrintf(self,(s32)buffer,512,(const char *)fmt,args);
 if(length>=0) {
 rep=(S803AE4B4 *)(*(s32 *)self);
 if((s32)rep && --rep->f8==0) IzFree((s32)rep,0);
 if(buffer==NULL || length<=0) result=0;
 else result=IzStringRep_Create(self,buffer,length,0);
 *(s32 *)self=result;
 return;
 }
 size=1024;
 for(;;) {
 heap=(char *)IzMalloc(size,0);
 if(heap==NULL) {
 IzWarning(lbl_8056FC14);
 rep=(S803AE4B4 *)(*(s32 *)self);
 if((s32)rep && --rep->f8==0) IzFree((s32)rep,0);
 *(s32 *)self=0; return;
 }
 length=IzString_VSNPrintf(self,(s32)heap,size,(const char *)fmt,args);
 if(length>=0) {
 rep=(S803AE4B4 *)(*(s32 *)self);
 if((s32)rep && --rep->f8==0) IzFree((s32)rep,0);
 if(heap==NULL || length<=0) result=0;
 else result=IzStringRep_Create(self,heap,length,0);
 *(s32 *)self=result;
 IzFree((s32)heap,0);
 return;
 }
 IzFree((s32)heap,0);
 size*=2;
 }
}

#pragma dont_inline on
s32 IzString_VSNPrintf(s32 arg0, s32 buf, s32 size, const char *fmt, va_list args);

s32 IzString_VSNPrintf(s32 arg0, s32 buf, s32 size, const char *fmt, va_list args) {
    s32 vsnprintf(s32, s32, const char *, va_list);

    ((s8 *)buf)[size - 1] = 0;
    return vsnprintf(buf, size - 1, fmt, args);
}

void IzString_AppendFormat(s32 arg0, s32 arg1, ...) {
    void IzString_AppendFormatV(s32 *, const char *, va_list);
    va_list ap;

    __builtin_va_info(&ap);
    IzString_AppendFormatV((s32 *) arg0, (const char *) arg1, ap);
}

#pragma dont_inline reset

void IzString_AppendFormatV(s32 *arg0, const char *arg1, va_list arg2);

void IzString_AppendFormatV(s32 *arg0, const char *arg1, va_list arg2) {
 M2C_UNK IzMalloc(s32,M2C_UNK);
 M2C_UNK IzFree(s32,M2C_UNK);
 void IzWarning(const char *,...);
 s32 IzStringRep_Create();
 s32 IzStringRep_Append();
 extern const char *lbl_8056FC14;
 char buffer[512];
 s32 size;
 char *heap;
 s32 length;
 s32 rep;
 length=IzString_VSNPrintf((s32)arg0,(s32)buffer,512,arg1,arg2);
 if(length>=0) {
 *arg0=StrAppendBuffer(arg0,*arg0,buffer,length);
 return;
 }
 size=1024;
 for(;;) {
 heap=(char *)IzMalloc(size,0);
 if(heap==NULL) { IzWarning(lbl_8056FC14); return; }
 length=IzString_VSNPrintf((s32)arg0,(s32)heap,size,arg1,arg2);
 if(length>=0) {
 *arg0=StrAppendBuffer(arg0,*arg0,heap,length);
 IzFree((s32)heap,0);
 return;
 }
 IzFree((s32)heap,0);
 size*=2;
 }
}

void IzString_ToZenkaku(S803AD05C **arg0) {
    extern void *IzSjisStrIter_vtbl[3];
    extern const u32 IzZenkakuKanaTable[33];
    extern const u32 IzZenkakuAsciiTable[49];
    M2C_UNK IzMalloc(s32, M2C_UNK);
    M2C_UNK IzFree(s32, M2C_UNK);
    void IzWarning(const char *, ...);
    extern const char *lbl_8056FC14;
    s32 IzStringRep_Create(s32, const void *, s32, s32);
    void IzStrIter_ctor(IzStrIter *);
    void *IzStrIter_dtor(void *, s32);
    void IzStrIter_Attach(S803AD05C *, s32);
    s32 IzStrIter_Begin(void *);
    s32 IzStrIter_Next(void *, s32);
    struct {
        void *vt;
        u8 pad[0x8];
        u8 c0, c1;
        u8 pad2[2];
        s32 type;
    } it;
    u8 *buf;
    u8 *p;
    s32 len;
    s32 res;
    S803AE4B4 *rep;
    s32 c;
    s32 i;

    buf = (u8 *)IzMalloc((*arg0)->f4 * 2 + 1, 0);
    p = buf;
    if (buf == NULL) {
        IzWarning(lbl_8056FC14);
        return;
    }
    IzStrIter_ctor((IzStrIter *)(&it));
    it.vt = ((u8 *)IzSjisStrIter_vtbl);
    IzStrIter_Attach((S803AD05C *)(&it), (s32)arg0);
    for (len = IzStrIter_Begin(&it); len != 0;
         len = (IzStrIter_Next)(&it, 1)) {
        switch (it.type) {
        case 0:
            c = it.c0;
            if ((u8)(c + 0xE0) <= 0x60) {
                i = (c - 0x20) * 2;
                p[0] = ((const u8 *)IzZenkakuAsciiTable)[i];
                p[1] = ((const u8 *)IzZenkakuAsciiTable)[i + 1];
                p += 2;
            } else if ((u8)(c + 0x60) <= 0x3F) {
                i = (c - 0xA0) * 2;
                p[0] = ((const u8 *)IzZenkakuKanaTable)[i];
                p[1] = ((const u8 *)IzZenkakuKanaTable)[i + 1];
                p += 2;
            } else {
                *p = c;
                p += 1;
            }
            break;
        case 1:
            p[0] = it.c0;
            p[1] = it.c1;
            p += 2;
            break;
        }
    }
    *p = 0;
    rep = (S803AE4B4 *)*arg0;
    if (rep != NULL) {
        if (--rep->f8 == 0) {
            IzFree((s32)rep, 0);
        }
    }
    if (buf == NULL || (len = p - buf) <= 0) {
        res = 0;
    } else {
        res = IzStringRep_Create((s32)arg0, buf, len, 0);
    }
    *arg0 = (S803AD05C *)res;
    IzFree((s32)buf, 0);
    IzStrIter_dtor(&it, 0);
}

void IzString_ToLower(void **arg0) {
    extern void *IzSjisStrIter_vtbl[3];
    s32 IzStringRep_Unshare(void *, void *, s32);
    void IzStrIter_ctor(IzStrIter *);
    void *IzStrIter_dtor(void *, s32);
    void IzStrIter_Attach(S803AD05C *, s32);
    s32 IzStrIter_Next(void *, s32);
    StrIter it;

    *arg0 = (void *) IzStringRep_Unshare(arg0, *arg0, 0);
    if (*arg0 != NULL) {
        IzStrIter_ctor((IzStrIter *)(&it));
        it.vtable = ((u8 *)IzSjisStrIter_vtbl);
        IzStrIter_Attach((S803AD05C *)(&it), (s32) arg0);
        while (it.state != 2) {
            if (it.state == 0 && (u32) (it.ch - 'A') <= 'Z' - 'A') {
                StrIter_Set(&it, (s8) (u8) (it.ch + 0x20));
            }
            IzStrIter_Next(&it, 1);
        }
        IzStrIter_dtor(&it, 0);
    }
}

#pragma auto_inline off
s32 IzStringRep_Alloc(s32 arg0, s32 size);

s32 IzStringRep_Alloc(s32 arg0, s32 size) {
    M2C_UNK IzMalloc(s32, M2C_UNK);
    void IzWarning(const char *, ...);
    extern const char *lbl_8056FC14;
    struct StrRep {
        s32 capacity;
        s32 length;
        s32 refcount;
        char data[1];
    } *rep;
    s32 capacity;

    capacity = 0x10;
    while (capacity <= size) {
        capacity *= 2;
    }
    rep = (struct StrRep *)IzMalloc(capacity + 0xC, 0);
    if (rep == NULL) {
        IzWarning(lbl_8056FC14);
        return 0;
    }
    rep->capacity = capacity;
    rep->length = 0;
    rep->refcount = 1;
    rep->data[0] = 0;
    return (s32)rep;
}

s32 IzStringRep_Create(s32 arg0, const void *data, s32 size, s32 reserve);

s32 IzStringRep_Create(s32 arg0, const void *data, s32 size, s32 reserve) {
    M2C_UNK IzMalloc(s32, M2C_UNK);
    void IzWarning(const char *, ...);
    void *memmove(void *, const void *, u32);
    extern const char *lbl_8056FC14;
    struct StrRep {
        s32 capacity;
        s32 length;
        s32 refcount;
        char data[1];
    };
    s32 capacity;
    struct StrRep *rep;

    if (reserve < size) {
        reserve = size;
    }
    capacity = 0x10;
    while (capacity <= reserve) {
        capacity *= 2;
    }
    rep = (struct StrRep *)IzMalloc(capacity + 0xC, 0);
    if (rep == NULL) {
        IzWarning(lbl_8056FC14);
        return 0;
    }
    rep->capacity = capacity;
    rep->length = size;
    rep->refcount = 1;
    memmove(rep->data, data, size);
    rep->data[size] = 0;
    return (s32)rep;
}

s32 IzStringRep_Reserve(s32 arg0, s32 arg1, s32 reserve) {
    M2C_UNK IzFree(s32, M2C_UNK);
    struct StrRep {
        s32 capacity;
        s32 length;
        s32 refcount;
        char data[1];
    };
    s32 res;
    struct StrRep *rep = (struct StrRep *)arg1;
    const char *data;
    s32 size;

    if (reserve <= 0) {
        return (s32)rep;
    }
    if (rep == NULL) {
        return IzStringRep_Alloc(arg0, reserve);
    }
    if (rep != NULL && reserve + 1 <= rep->capacity) {
        return (s32)rep;
    }
    data = rep->data;
    size = rep->length;
    if (data == NULL || size <= 0) {
        res = 0;
    } else {
        res = IzStringRep_Create(arg0, data, size, reserve);
    }
    if (rep != NULL) {
        if (--rep->refcount == 0) {
            IzFree((s32)rep, 0);
        }
    }
    return res;
}

s32 IzStringRep_Append(void *arg0, S803AD05C *arg1, void *arg2, s32 arg3);

s32 IzStringRep_Append(void *arg0, S803AD05C *arg1, void *arg2, s32 arg3) {
    s32 IzStringRep_Unshare(void *, void *, s32);
    void *memmove(void *, const void *, u32);
    s32 total;
    s32 len;
    S803AD05C *rep;

    len = arg1->f4;
    total = len + arg3;
    rep = (S803AD05C *) IzStringRep_Unshare(arg0, arg1, total);
    if (rep == NULL) {
        return 0;
    }
    memmove(rep->fC + len, arg2, arg3);
    rep->fC[total] = 0;
    rep->f4 = total;
    return (s32) rep;
}

#pragma cplusplus on
struct VReader {
    virtual s32 read(u8 *data);
    struct V_fn_803AD110_reader_unk4 *unk4;
    s32 unk8;
    u8 pC[0x4];
    s32 kind;
};
#pragma cplusplus reset

s32 IzStringRep_Alloc();
s32 IzStringRep_Create();

static inline s32 fn_803ACF94_alloc(void *arg0, s32 size) {
    if (size <= 0) {
        return 0;
    }
    return IzStringRep_Alloc(arg0, size);
}

static inline s32 fn_803ACF94_copy4(void *arg0, void *data, s32 size, s32 flag) {
    if (data == NULL || size <= 0) {
        return 0;
    }
    return IzStringRep_Create(arg0, data, size, flag);
}

s32 IzStringRep_Unshare(void *arg0, void *arg1, s32 arg2);

s32 IzStringRep_Unshare(void *arg0, void *arg1, s32 arg2) {
    s32 IzStringRep_Reserve();
    s32 *p = arg1;

    if (p == NULL) {
        return fn_803ACF94_alloc(arg0, arg2);
    }
    if (p[2] > 1) {
        p[2]--;
        return fn_803ACF94_copy4(arg0, p + 3, p[1], arg2);
    }
    return IzStringRep_Reserve(arg0, p, arg2);
}

void IzStrIter_ctor(IzStrIter *arg0);

void IzStrIter_ctor(IzStrIter *arg0) {
    extern void *IzStrIter_vtbl[3];
    arg0->f0 = ((u8 *)IzStrIter_vtbl);
    arg0->f4 = 0;
    arg0->f8 = 0;
}

void * IzStrIter_dtor(void *arg0, s32 arg1);

void *IzStrIter_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        GnkDelete(arg0);
    }
    return arg0;
}

void IzStrIter_Attach(S803AD05C *arg0, s32 arg1);

void IzStrIter_Attach(S803AD05C *arg0, s32 arg1) {
    s32 IzStrIter_Begin(void *);
    arg0->f4 = arg1;
    IzStrIter_Begin(arg0);
}

void IzStrIter_Copy(IzStrIter *arg0, T803AD064_arg1 *arg1) {
    M2C_UNK IzMemCopy();
    arg0->f4 = arg1->f4;
    arg0->f8 = arg1->f8;
    IzMemCopy(&arg0->fC, arg1->fC, 3);
    arg0->f10 = arg1->f10;
}

#pragma cplusplus on

extern "C" s32 IzStrIter_Begin(void *arg0) {
    extern u8 *gIzEmptyString;
    VReader *reader = (VReader *) arg0;
    T803AE6B4_p *node;
    u8 *data;

    node = (T803AE6B4_p *)reader->unk4;
    if (node == NULL) {
        return 0;
    }
    reader->unk8 = 0;
    node = (T803AE6B4_p *)node->f0;
    if (node != NULL) {
        data = (u8 *)&node->fC;
    } else {
        data = gIzEmptyString;
    }
    return reader->read(data + reader->unk8);
}
typedef struct V_fn_803AD110_reader_unk4 {
    struct S803AD05C *f0;
} V_fn_803AD110_reader_unk4;
extern "C" s32 IzStrIter_Next(void *arg0, s32 arg1) {
    extern u8 *gIzEmptyString;
    VReader *reader = (VReader *) arg0;
    union { void *p; S803AD05C *rep; } node;
    u8 *data;
    s32 i;

    node.p = reader->unk4;
    if (node.p == NULL) {
        return 0;
    }
    for (i = arg1; i != 0; i--) {
        switch (reader->kind) {
        case 0:
            reader->unk8 += 1;
            break;
        case 1:
            reader->unk8 += 2;
            break;
        default:
            return 0;
        }
    }
    node.rep = reader->unk4->f0;
    if (node.rep != NULL) {
        data = node.rep->fC;
    } else {
        data = gIzEmptyString;
    }
    return reader->read(data + reader->unk8);
}
#pragma cplusplus reset

s32 IzStrIter_Read(IzStrIter *arg0, u8 *arg1) {
    u8 temp_r4;

    temp_r4 = *arg1;
    if ((s8) temp_r4 == 0) {
        arg0->f10 = 2;
        arg0->fC = 0U;
        return 0;
    }
    arg0->f10 = 0;
    arg0->fC = temp_r4;
    arg0->fD = 0;
    return 1;
}

s32 IzSjisStrIter_Read(IzSjisStrIter *arg0, const u8 *arg1) {
    u8 c = arg1[0];

    if (c == 0) {
        arg0->f10 = 2;
        arg0->fC = 0;
        return 0;
    }
    if ((u8)(c + 0x7F) <= 0x1E || (u8)(c + 0x20) <= 0x1C) {
        arg0->f10 = 1;
        arg0->fC = arg1[0];
        arg0->fD = arg1[1];
        arg0->fE = 0;
        return 1;
    }
    arg0->f10 = 0;
    arg0->fC = c;
    arg0->fD = 0;
    return 1;
}

void *IzHslNode_Init(IzStrIter *arg0) {
    arg0->f0 = 0;
    arg0->f4 = 0;
    return arg0;
}

s32 IzHsl_Setup(s32 arg0,const IzHslFile *arg1) {
    u32 sp10;
    u32 spC;
    u32 sp8;
    u32 v;
    u32 x;
    u32 i;
    u32 *p;
    u32 *q;

    if (arg1->f0 != 0x4748534C) {
        return 0;
    }
    v = arg1->f8;
    p = (u32 *) ((const u8 *)arg1 + (((v >> 24) | ((v >> 8) & 0xFF00)) | ((v << 24) | ((v << 8) & 0xFF0000))));
    sp10 = *p;
    x = __lwbrx(&sp10, 0);
    *p = x;
    q = (u32 *) ((s32) p + x);
    spC = *(u32 *) ((u8 *) p + x);
    *q = __lwbrx(&spC, 0);
    p = q + 1;
    for (i = 1; i <= *q; i++) {
        sp8 = *p;
        *p = __lwbrx(&sp8, 0);
        p++;
    }
    return 1;
}

/* an HSL file's root block: its size, then its nodes */
typedef struct IzHslBlock803AA360 { s32 f0; u8 f4[4]; } IzHslBlock803AA360;
typedef union IzHslPtr803AA360 { u8 *b; IzHslBlock803AA360 *blk; } IzHslPtr803AA360;
static inline IzHslBlock803AA360 *IzHslBlockAt(u8 *p) { IzHslPtr803AA360 u; u.b = p; return u.blk; }
static inline IzHslFile *IzHslHdr(u8 *p) { union { u8 *b; IzHslFile *h; } u; u.b = p; return u.h; }
s32 IzHsl_GetRoot(u32 *arg0, u8 *arg1) {
    u32 x;
    u32 off;
    u8 *p;

    if (IzHslHdr(arg1)->f0 != 0x4748534C) {
        return 0;
    }
    x = IzHslHdr(arg1)->f8;
    off = ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000));
    p = arg1 + off;
    arg0[1] = (u32) (p + IzHslBlockAt(p)->f0);
    arg0[0] = (u32) IzHslBlockAt(p)->f4;
    return 1;
}

s32 IzHslNode_GetKind(u8 **arg0) {
    s32 IzHsl_KindOf(void *, s32);

    if (*arg0 == NULL) {
        return 0xC0;
    }
    return IzHsl_KindOf(arg0, **arg0);
}

s32 IzHsl_KindOf(void *arg0, s32 arg1);

s32 IzHsl_KindOf(void *arg0, s32 arg1) {
    return arg1 & 0xC0;
}

s64 IzHslNode_GetValue(S803AD450 *arg0) {
    s32 IzHsl_KindOf(void *, s32);
    void IzWarning(const char *, ...);
    u8 *IzHsl_ReadInt(S803AD450 *, u8 *, s32);
    void IzHsl_MakeValue(S803AD450 *, void *, s32, u8 *);
    extern const StrPool803DBE00 lbl_803DBE00;
    union {
        s64 v;
        struct {
            s32 hi;
            s32 lo;
        } s;
    } ret;
    u8 *p;
    u8 b;

    ret.s.hi = 3;
    ret.s.lo = 0;
    if (IzHsl_KindOf(arg0, **(u8 **)arg0) != 0x80) {
        IzWarning(lbl_803DBE00.s0);
        ret.s.hi = 3;
        ret.s.lo = 0;
        return ret.v;
    }
    p = *(u8 **)arg0;
    b = *p;
    IzHsl_MakeValue(arg0, &ret, b & 3, IzHsl_ReadInt(arg0, p + 1, (u8)(((b >> 2) & 3) + 1)));
    return ret.v;
}

s32 IzHslNode_GetName(s32 *arg0) {
    s32 IzHsl_ParseElement(s32 *, s32 *, s32);
    void *IzHsl_GetString(S803AD450 *, u32);
    s32 info[4];

    if (IzHsl_ParseElement(arg0, info, *arg0) != 0) {
        return (s32) IzHsl_GetString((S803AD450 *)arg0, info[0]);
    }
    return 0;
}

s32 IzHslNode_GetChildCount(s32 *arg0) {
    s32 IzHsl_ParseElement(s32 *, s32 *, s32);
    s32 IzHsl_ParseRecord(s32 *, s32 *, s32);
    s32 info[4];
    s32 entry[6];
    s32 n;
    s32 next;

    if (IzHsl_ParseElement(arg0, info, *arg0) == 0) {
        return 0;
    }
    next = info[2];
    n = 0;
    for (;;) {
        if (IzHsl_ParseRecord(arg0, entry, next) == 0 || entry[0] == 0xC0) {
            break;
        }
        next = entry[5];
        n++;
    }
    return n;
}

s32 IzHslNode_CountChildrenNamed(s32 *arg0, u8 *arg1) {
    s32 IzHsl_ParseElement(s32 *, s32 *, s32);
    s32 IzHsl_ParseRecord(s32 *, s32 *, s32);
    void *IzHsl_GetString(S803AD450 *, u32);
    s32 strcmp(u8 *, s32);
    s32 info[4];
    s32 entry[6];
    s32 n;
    s32 next;

    if (IzHsl_ParseElement(arg0, info, *arg0) == 0) {
        return 0;
    }
    next = info[2];
    n = 0;
    for (;;) {
        if (IzHsl_ParseRecord(arg0, entry, next) == 0 || entry[0] == 0xC0) {
            break;
        }
        if (entry[0] == 0) {
            s32 match = strcmp(arg1, (s32) IzHsl_GetString((S803AD450 *)arg0, entry[1])) == 0;

            if (match) {
                n++;
            }
        }
        next = entry[5];
    }
    return n;
}

u64 IzHslNode_GetChild(s32 *arg0, s32 arg1) {
    s32 IzHsl_ParseElement(s32 *, s32 *, s32);
    s32 IzHsl_ParseRecord(s32 *, s32 *, s32);
    union {
        u64 v;
        s32 w[2];
    } ret;
    u64 a;
    u64 b;
    u64 c;
    s32 info[4];
    s32 entry[6];
    s32 n;
    s32 next;

    if (arg1 < 0) {
        return *(u64 *) IzHslNode_Init((IzStrIter *)(&a));
    }
    if (IzHsl_ParseElement(arg0, info, *arg0) == 0) {
        return *(u64 *) IzHslNode_Init((IzStrIter *)(&b));
    }
    next = info[2];
    n = 0;
    for (;;) {
        if (IzHsl_ParseRecord(arg0, entry, next) == 0 || entry[0] == 0xC0) {
            break;
        }
        if (n == arg1) {
            IzHslNode_Init((IzStrIter *)(&ret));
            ret.w[0] = next;
            ret.w[1] = arg0[1];
            return ret.v;
        }
        next = entry[5];
        n++;
    }
    return *(u64 *) IzHslNode_Init((IzStrIter *)(&c));
}

u64 IzHslNode_GetChildNamed(s32 *arg0, s32 arg1, s32 arg2) {
    void *IzHsl_GetString(S803AD450 *, u32);
    s32 strcmp(u8 *, s32);
    s32 IzHsl_ParseElement(s32 *, s32 *, s32);
    s32 IzHsl_ParseRecord(s32 *, s32 *, s32);
    union { u64 v; s32 w[2]; } ret;
    u64 a;
    u64 b;
    u64 c;
    s32 info[4];
    s32 entry[6];
    s32 n;
    s32 next;
    if (arg2 < 0) return *(u64 *)IzHslNode_Init((IzStrIter *)(&a));
    if (IzHsl_ParseElement(arg0, info, *arg0) == 0) return *(u64 *)IzHslNode_Init((IzStrIter *)(&b));
    next = info[2];
    n = 0;
    for (;;) {
        if (IzHsl_ParseRecord(arg0, entry, next) == 0 || entry[0] == 0xC0) break;
        if (entry[0] == 0) {
            s32 match = strcmp((u8 *)arg1, (s32)IzHsl_GetString((S803AD450 *)arg0, entry[1])) == 0;
            if (match) {
            if (n == arg2) {
                IzHslNode_Init((IzStrIter *)(&ret));
                ret.w[0] = next;
                ret.w[1] = arg0[1];
                return ret.v;
            }
            n++;
            }
        }
        next = entry[5];
    }
    return *(u64 *)IzHslNode_Init((IzStrIter *)(&c));
}

u64 IzHslNode_GetNext(s32 *arg0) {
    s32 IzHsl_ParseRecord(s32 *, s32 *, s32);
    union {
        u64 v;
        s32 w[2];
    } ret;
    u64 none;
    u64 end;
    s32 entry[6];

    if (IzHsl_ParseRecord(arg0, entry, *arg0) == 0) {
        return *(u64 *) IzHslNode_Init((IzStrIter *)(&none));
    }
    if (entry[0] == 0xC0) {
        return *(u64 *) IzHslNode_Init((IzStrIter *)(&end));
    }
    IzHslNode_Init((IzStrIter *)(&ret));
    ret.w[0] = entry[5];
    ret.w[1] = arg0[1];
    return ret.v;
}

u64 IzHslNode_GetNextNamed(s32 *arg0, s32 arg1) {
 void *IzHsl_GetString(S803AD450 *,u32);
 s32 strcmp(u8 *,s32);
 s32 IzHsl_ParseRecord(s32 *,s32 *,s32);
 union {u64 v; s32 w[2];} ret;
 u64 a,b,c,d;
 s32 entry[6];
 s32 next;
 if(!IzHsl_ParseRecord(arg0,entry,arg0[0])) return *(u64*)IzHslNode_Init((IzStrIter *)(&a));
 if(entry[0]==0xC0) return *(u64*)IzHslNode_Init((IzStrIter *)(&b));
 next=entry[5];
 for(;;) {
 if(!IzHsl_ParseRecord(arg0,entry,next)) return *(u64*)IzHslNode_Init((IzStrIter *)(&c));
 if(entry[0]==0xC0) return *(u64*)IzHslNode_Init((IzStrIter *)(&d));
 if(entry[0]==0) {
 s32 match=strcmp((u8*)IzHsl_GetString((S803AD450 *)arg0,entry[1]),arg1)==0;
 if(match) {
 IzHslNode_Init((IzStrIter *)(&ret));
 ret.w[0]=next;
 ret.w[1]=arg0[1];
 return ret.v;
 }
 }
 next=entry[5];
 }
}

u64 IzHslNode_GetParent(s32 *arg0) {
    s32 IzHsl_ParseRecord(s32 *, s32 *, s32);
    union {
        u64 v;
        s32 w[2];
    } ret;
    u64 none;
    s32 entry[6];
    s32 next;

    next = *arg0;
    for (;;) {
        if (IzHsl_ParseRecord(arg0, entry, next) == 0) {
            return *(u64 *) IzHslNode_Init((IzStrIter *)(&none));
        }
        if (entry[0] == 0xC0) {
            IzHslNode_Init((IzStrIter *)(&ret));
            ret.w[0] = entry[5];
            ret.w[1] = arg0[1];
            return ret.v;
        }
        next = entry[5];
    }
}

s32 IzHslNode_GetAttrCount(s32 *arg0) {
    s32 IzHsl_ParseElement(s32 *, s32 *, s32);
    s32 IzHsl_ParseAttr(S803AD450 *, s32 *, u8 *);
    s32 info[4];
    s32 entry[4];
    s32 n;
    u8 *next;

    if (IzHsl_ParseElement(arg0, info, *arg0) == 0) {
        return 0;
    }
    next = (u8 *) info[1];
    n = 0;
    for (;;) {
        if (IzHsl_ParseAttr((S803AD450 *)arg0, entry, next) == 0) {
            break;
        }
        next = (u8 *) entry[3];
        n++;
    }
    return n;
}

s64 IzHslNode_GetAttr(s32 *arg0, s32 arg1) {
    s32 IzHsl_ParseElement(s32 *, s32 *, s32);
    s32 IzHsl_ParseAttr(S803AD450 *, s32 *, u8 *);
    void *IzHsl_GetString(S803AD450 *, u32);
    s32 strcmp(u8 *, s32);
    void IzHsl_MakeValue(S803AD450 *, void *, s32, u8 *);
    union {
        s64 v;
        struct {
            s32 hi;
            s32 lo;
        } s;
    } ret;
    s32 info[4];
    s32 entry[4];
    u8 *next;

    ret.s.hi = 3;
    ret.s.lo = 0;
    if (IzHsl_ParseElement(arg0, info, *arg0) == 0) {
        return ret.v;
    }
    next = (u8 *) info[1];
    for (;;) {
        if (IzHsl_ParseAttr((S803AD450 *)arg0, entry, next) == 0) {
            break;
        }
        {
            s32 match = strcmp(IzHsl_GetString((S803AD450 *)arg0, entry[1]), arg1) == 0;

            if (match) {
                IzHsl_MakeValue((S803AD450 *)arg0, &ret, entry[0], (u8 *) entry[2]);
                break;
            }
        }
        next = (u8 *) entry[3];
    }
    return ret.v;
}

s32 IzHslNode_HasAttr(s32 *arg0, s32 arg1) {
    s32 IzHsl_ParseElement(s32 *, s32 *, s32);
    s32 IzHsl_ParseAttr(S803AD450 *, s32 *, u8 *);
    void *IzHsl_GetString(S803AD450 *, u32);
    s32 strcmp(u8 *, s32);
    s32 info[4];
    s32 entry[4];
    u8 *next;

    if (IzHsl_ParseElement(arg0, info, *arg0) == 0) {
        return 0;
    }
    next = (u8 *) info[1];
    for (;;) {
        if (IzHsl_ParseAttr((S803AD450 *)arg0, entry, next) == 0) {
            return 0;
        }
        {
            s32 match = strcmp(IzHsl_GetString((S803AD450 *)arg0, entry[1]), arg1) == 0;

            if (match) {
                return 1;
            }
        }
        next = (u8 *) entry[3];
    }
}

void IzHsl_MakeValue(S803AD450 *arg0, void *arg1, s32 type, u8 *value);

void IzHsl_MakeValue(S803AD450 *arg0, void *arg1, s32 type, u8 *value) {
    void *IzHsl_GetString(S803AD450 *, u32);
    s32 *out = arg1;

    out[0] = type;
    switch (type) {
    case 0:
        out[1] = (s32)value;
        break;
    case 1:
        *(f32 *)&out[1] = *(f32 *)&value;
        break;
    case 2:
        out[1] = (s32)IzHsl_GetString(arg0, (u32)value);
        break;
    default:
        out[1] = 0;
        break;
    }
}

s32 IzHsl_ParseValue(S803AD450 *arg0, s32 *out, u8 *p) {
    u8 *IzHsl_ReadInt(S803AD450 *, u8 *, s32);
    u8 header = *p;
    u8 *cur;
    u8 size;

    if ((header & 0xC0) != 0x80) {
        return 0;
    }
    cur = p + 1;
    size = ((header >> 2) & 3) + 1;
    out[1] = (s32)IzHsl_ReadInt(arg0, cur, size);
    cur += size;
    out[0] = header & 3;
    out[2] = (s32)cur;
    return 1;
}

s32 IzHsl_ParseElement(s32 *arg0, s32 *out, s32 arg2);

s32 IzHsl_ParseElement(s32 *arg0, s32 *out, s32 arg2) {
    u8 *IzHsl_ReadInt(S803AD450 *, u8 *, s32);
    u8 *p = (u8 *)arg2;
    u8 *cur;
    s32 header;
    s32 size;

    cur = p + 1;
    header = *p;
    if (header & 0xC0) {
        return 0;
    }
    size = ((header >> 4) & 3) + 1;
    out[0] = (s32)IzHsl_ReadInt((S803AD450 *)arg0, cur, size);
    cur += size;
    size = ((header >> 2) & 3) + 1;
    out[2] = arg2 + (s32)IzHsl_ReadInt((S803AD450 *)arg0, cur, size);
    cur += size;
    size = (header & 3) + 1;
    out[3] = arg2 + (s32)IzHsl_ReadInt((S803AD450 *)arg0, cur, size);
    cur += size;
    out[1] = (s32)cur;
    return 1;
}

s32 IzHsl_ParseEnd(S803AD450 *arg0, s32 *out, u8 *p) {
    u8 *IzHsl_ReadInt(S803AD450 *, u8 *, s32);
    u8 header = *p;

    if ((header & 0xC0) != 0xC0) {
        return 0;
    }
    if (header & 1) {
        *out = 0;
    } else {
        *out = p - IzHsl_ReadInt(arg0, p + 1, (u8)(((header >> 2) & 3) + 1));
    }
    return 1;
}

s32 IzHsl_ParseAttr(S803AD450 *arg0, s32 *out, u8 *p);

s32 IzHsl_ParseAttr(S803AD450 *arg0, s32 *out, u8 *p) {
    u8 *IzHsl_ReadInt(S803AD450 *, u8 *, s32);
    u8 *cur;
    s32 size;
    s32 header;

    cur = p;
    header = *cur++;
    if ((header & 0xC0) != 0x40) {
        return 0;
    }
    size = ((header >> 4) & 3) + 1;
    out[1] = (s32)IzHsl_ReadInt(arg0, cur, size);
    cur += size;
    size = ((header >> 2) & 3) + 1;
    out[2] = (s32)IzHsl_ReadInt(arg0, cur, size);
    cur += size;
    out[0] = header & 3;
    out[3] = (s32)cur;
    return 1;
}

s32 IzHsl_ParseRecord(s32 *arg0, s32 *arg1, s32 arg2);

s32 IzHsl_ParseRecord(s32 *arg0, s32 *arg1, s32 arg2) {
    extern const StrPool803DBE00 lbl_803DBE00;
    void IzWarning(const char *, ...);
    s32 type;

    type = IzHsl_KindOf(arg0, *(u8 *) arg2);
    arg1[0] = type;
    switch (type) {
    case 0x80:
        IzHsl_ParseValue((S803AD450 *)arg0, arg1 + 1, (u8 *) arg2);
        arg1[5] = arg1[3];
        return 1;
    case 0:
        IzHsl_ParseElement(arg0, arg1 + 1, arg2);
        arg1[5] = arg1[4];
        return 1;
    case 0xC0:
        IzHsl_ParseEnd((S803AD450 *)arg0, arg1 + 1, (u8 *) arg2);
        arg1[5] = arg1[1];
        return 1;
    default:
        IzWarning(lbl_803DBE00.sF);
        return 0;
    }
}

void * IzHsl_GetString(S803AD450 *arg0, u32 arg1);

void *IzHsl_GetString(S803AD450 *arg0, u32 arg1) {
    struct { u32 count; u32 offs[1]; } *temp_r5;

    temp_r5 = (void *)arg0->f4;
    if (temp_r5 == NULL || arg1 >= temp_r5->count) {
        return NULL;
    }
    return (u8 *)temp_r5 + temp_r5->offs[arg1];
}

u8 * IzHsl_ReadInt(S803AD450 *arg0, u8 *p, s32 size);

u8 *IzHsl_ReadInt(S803AD450 *arg0, u8 *p, s32 size) {
    u32 v;

    switch (size) {
    case 1:
        v = p[0];
        if (v >= 0x80) {
            v |= 0xFFFFFF00;
        }
        return (u8 *)v;
    case 2:
        v = p[0] | (p[1] << 8);
        if (v >= 0x8000) {
            v |= 0xFFFF0000;
        }
        return (u8 *)v;
    case 3:
        v = p[0] | (p[1] << 8) | (p[2] << 16);
        if (v >= 0x800000) {
            v |= 0xFF000000;
        }
        return (u8 *)v;
    case 4:
        return (u8 *)(p[0] | (p[1] << 8) | (p[2] << 16) | (p[3] << 24));
    }
    return 0;
}

void *IzHslWriter_Build(IzStrIter *self, u8 *input,T803AE0A4_base *buffer, s32 capacity) {
    StringBucketTable *obj = (StringBucketTable *)self;
s32 GnkNewArray(s32);
s32 IzHslWriter_WriteNode(s32,s32,u8 *);
s32 IzHslWriter_WriteStringTable(StringBucketTable *,u8 *);
M2C_UNK GnkDelete(void *);
void GnkDeleteArray(void *);
M2C_UNK memset(M2C_UNK,s32,M2C_UNK);
M2C_UNK memcpy();
T803AE0A4_base *base; u8 *out; u8 *section; T803AE6B4_p *node; T803AE6B4_p *next; u8 *padding;
s32 i, size;

u32 v;
obj->count=0;
self->f0=0;
self->f4=0;
for(i=0;i<64;i++) obj->buckets[i]=0;
base=buffer;
if(!buffer) base=(T803AE0A4_base *)GnkNewArray(capacity);
section=base->f10;
base->f0=0x4748534C;
out=section+4;
base->f8=0x10000000;
base->fE=0;
base->fC=0;
size=IzHslWriter_WriteNode((s32)self,(s32)out,input);
padding=out+size;
size=(s32)((out+size)-out)+5;
*padding=0xC1;
padding++;
*(s32 *)section=(size+15)&~15;
while(size<*(s32 *)section) { *padding++=0; size++; }
size=IzHslWriter_WriteStringTable(obj,(u8 *)(out=section+*(s32 *)section));
out+=size;
for(i=0;i<64;i++) {
node=(T803AE6B4_p *)obj->buckets[i]; obj->buckets[i]=0;
while(node) { next=(T803AE6B4_p *)node->f4; if(node) { ReleaseRefAEFF4((void **)node); GnkDelete(node); } node=next; }
}
size=out-(u8 *)base;
self->f4=(size+15)&~15;
v=self->f4-16;
base->f4=((v>>24)|((v>>8)&0xFF00))|((v<<24)|((v<<8)&0xFF0000));
self->f0=(void *)GnkNewArray(self->f4);
memset(self->f0_1,0,self->f4);
memcpy(self->f0,base,size);
if(!buffer) GnkDeleteArray(base);
return self;
}

s32 IzHslWriter_WriteNode(s32 arg0,s32 arg1,u8 *arg2);

/* a node handed to the HSL writer: its kind (1-2: an element, else a value) and its value */
typedef struct IzHslWNode803AA360 { u8 p0[0x4]; s32 f4; T803AE6B4_arg2 f8; } IzHslWNode803AA360;
static inline IzHslWNode803AA360 *IzHslWNodeAt(u8 *p) { union { u8 *b; IzHslWNode803AA360 *n; } u; u.b = p; return u.n; }
s32 IzHslWriter_WriteNode(s32 arg0,s32 arg1,u8 *arg2) {
 s32 IzHslWriter_WriteValue(s32,s32,T803AE6B4_arg2 *);
 s32 IzHslWriter_WriteElement();
 s32 t;
 s32 ret;
 t=IzHslWNodeAt(arg2)->f4;
 ret=0;
 if (!(t<1 || 2<t)) goto other;
 if(t==0) ret=IzHslWriter_WriteValue(arg0,arg1,&IzHslWNodeAt(arg2)->f8);
 goto end;
 other: ret=IzHslWriter_WriteElement(arg0,arg1,arg2);
 end: return ret;
}
s32 IzHslWriter_WriteStringTable(StringBucketTable *arg0, u8 *arg1);

s32 IzHslWriter_WriteStringTable(StringBucketTable *arg0, u8 *arg1) {
    s32 GnkNewArray(s32);
    void GnkDeleteArray(void *);
    M2C_UNK IzMemCopy();
    extern u8 *gIzEmptyString;
    u8 *out;
    u8 *p;
    s32 i;
    u8 **entry;
    s32 length;
    s32 *offset;
    u8 **table;
    T803AE6B4_p *node;
    u8 *src;
    offset=(s32 *)(arg1+4);
    *(s32 *)arg1=arg0->count;
    p=arg1;
    p=p+arg0->count*4;
    out=p+4;
    table=(u8 **)GnkNewArray(arg0->count*4);
    for(i=0;i<64;i++) {
        node=(T803AE6B4_p *)arg0->buckets[i];
        while(node) {
            table[node->f8]=(u8 *)node;
            node=(T803AE6B4_p *)node->f4;
        }
    }
    for(i=0;i<arg0->count;i++) {
        offset[i]=out-arg1;
        node=(T803AE6B4_p *)table[i];
        src=StringHeader_Data(&node->f0_rep);
        length=StringHeader_Length(node);
        IzMemCopy(out,src,length+1);
        out=out+length+1;
    }
    GnkDeleteArray(table);
    return out-arg1;
}

#pragma push
#pragma opt_lifetimes off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

s32 IzHslWriter_InternString(S803AE4B4 *arg0, void *arg1) {
    void *GnkNew(s32);
    s32 strcmp(u8 *, s32);
    unsigned long strlen(const char *);
    extern u8 *gIzEmptyString;
    s32 *node;
    s32 *slot;
    s32 hash;
    S803AD05C *p;
    const char *str = (const char *)arg1;

    if (str[0] == 0) {
        hash = 0;
    } else {
        hash = (str[0] ^ str[1]) & 0x3F;
    }
    slot = &arg0->fC[hash];
    node = (s32 *)*slot;
    if (node == NULL) {
        node = GnkNew(0xC);
        if (node != NULL) {
            s32 idx = arg0->f8;
            u32 flag;
            s32 len;
            s32 res;
            flag = str != NULL;
            if (flag) flag = *str != 0;
            if (flag) {
                len = strlen(str);
                if (str == NULL || len <= 0) res = 0;
                else res = IzStringRep_Create((s32)node, str, len, 0);
            } else res = 0;
            node[0] = res;
            node[1] = 0;
            node[2] = idx;
        }
        *slot = (s32)node;
        return ++arg0->f8 - 1;
    }
    {
        u8 *empty = gIzEmptyString;
        while (p = (S803AD05C *)node[0], StrNodeDifferent(p ? p->fC : empty, (s32)str)) {
            if (node[1] == 0) {
                s32 *nn = GnkNew(0xC);
                if (nn != NULL) {
                    s32 idx = arg0->f8;
                    u32 flag;
                    s32 len;
                    s32 res;
                    flag = str != NULL;
                    if (flag) flag = *str != 0;
                    if (flag) {
                        len = strlen(str);
                        if (str == NULL || len <= 0) res = 0;
                        else res = IzStringRep_Create((s32)nn, str, len, 0);
                    } else res = 0;
                    nn[0] = res;
                    nn[1] = 0;
                    nn[2] = idx;
                }
                node[1] = (s32)nn;
                return ++arg0->f8 - 1;
            }
            node = (s32 *)node[1];
        }
    }
    return node[2];
}
#pragma pop

s32 IzHslWriter_WriteValue(s32 arg0,s32 buffer,T803AE6B4_arg2 *arg2);

s32 IzHslWriter_WriteValue(s32 arg0,s32 buffer,T803AE6B4_arg2 *arg2) {
s32 IzHslWriter_InternString(S803AE4B4 *,void *);
s32 IzHslWriter_IntSize(void *,s32);
void IzHslWriter_PutInt(void *,u8 *,u32,s32);
s32 IzHslValue_GetInt(void *);
f32 IzHslValue_GetFloat(void *);
M2C_UNK IzHslValue_ToString(void *);
extern u8 *gIzEmptyString;
u8 *arg1=(u8 *)buffer;
f32 f;
s32 type;
s32 len;
u32 header;
u8 *out;
T803AE6B4_p *p;
switch((s32)(arg2->f8&0x7FFFFFFF)) {
case 0:
type=0;
arg2=(T803AE6B4_arg2 *)IzHslValue_GetInt(arg2);
break;
case 1:
f=IzHslValue_GetFloat(arg2);
type=1;
arg2=(T803AE6B4_arg2 *)(*(u8 **)&f);
break;
case 2:
p=arg2->f0;
type=2;
if((p?p->f4:0)==0) IzHslValue_ToString(arg2);
p=arg2->f0;
arg2=(T803AE6B4_arg2 *)IzHslWriter_InternString((void *)arg0,p?p->fC:gIzEmptyString);
break;
}
len=IzHslWriter_IntSize((void *)arg0,(s32)arg2);
header=((len-1)<<2)|(type|0x80);
*arg1=header;
out=arg1+1;
IzHslWriter_PutInt((void *)arg0,out,(u32)arg2,len);
out+=len;
return out-arg1;
}

s32 IzHslWriter_WriteElement(s32 arg0,s32 arg1,u8 *arg2);

s32 IzHslWriter_IntSize(void *arg0, s32 arg1);

void IzHslWriter_PutInt(void *arg0, u8 *arg1, u32 arg2, s32 arg3);

s32 IzHslValue_GetInt(void *arg0);

f32 IzHslValue_GetFloat(void *arg0);

M2C_UNK IzHslValue_ToString(void *arg0);

const f32 lbl_80575C40[2] = { 1.0f, 0.0f };

#pragma force_active on
extern const f64 lbl_80575C48;
extern const char lbl_803DBDD8[];
u8 *gIzEmptyString = (u8 *)&lbl_80575C48;  /* 0x8056FC10 */
const char *lbl_8056FC14 = (const char *)&lbl_803DBDD8;  /* 0x8056FC14 */

const f64 lbl_80575C48 = 0.0;  /* 0x80575C48 */

extern void IzTask_Kill();
void *IzTask_vtbl[14] = {
    0, 0, &IzTask_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};  /* 0x80439F30 size 0x38 */
void *IzTaskSystem_vtbl[4] = {
    0, 0, &IzTaskSystem_dtor, 0
};  /* 0x80439F68 size 0x10 */
void *IzSjisStrIter_vtbl[3] = {
    0, 0, &IzSjisStrIter_Read
};  /* 0x80439F78 size 0xC */
void *IzStrIter_vtbl[3] = {
    0, 0, &IzStrIter_Read
};  /* 0x80439F84 size 0xC */

const StrPool803DBC58 lbl_803DBC58 = { "task system must not be 0.\n", "task parent must not be 0.\n" };  /* 0x803DBC58 size 0x38 */
const u32 IzZenkakuAsciiTable[49] = {
    0x81408149, 0x81688194, 0x81908193, 0x81958166, 0x8169816A, 0x8196817B, 0x8143817C, 0x8144815E,
    0x824F8250, 0x82518252, 0x82538254, 0x82558256, 0x82578258, 0x81468147, 0x81838181, 0x81848148,
    0x81978260, 0x82618262, 0x82638264, 0x82658266, 0x82678268, 0x8269826A, 0x826B826C, 0x826D826E,
    0x826F8270, 0x82718272, 0x82738274, 0x82758276, 0x82778278, 0x8279816D, 0x818F816E, 0x814F8151,
    0x81658281, 0x82828283, 0x82848285, 0x82868287, 0x82888289, 0x828A828B, 0x828C828D, 0x828E828F,
    0x82908291, 0x82928293, 0x82948295, 0x82968297, 0x82988299, 0x829A816F, 0x81628170, 0x8160815F,
    0
};  /* 0x803DBC90 size 0xC4 */
const u32 IzZenkakuKanaTable[33] = {
    0x81408142, 0x81758176, 0x81418145, 0x83928340, 0x83428344, 0x83468348, 0x83838385, 0x83878362,
    0x815B8341, 0x83438345, 0x83478349, 0x834A834C, 0x834E8350, 0x83528354, 0x83568358, 0x835A835C,
    0x835E8360, 0x83638365, 0x83678369, 0x836A836B, 0x836C836D, 0x836E8371, 0x83748377, 0x837A837D,
    0x837E8380, 0x83818382, 0x83848386, 0x83888389, 0x838A838B, 0x838C838D, 0x838F8393, 0x814A814B,
    0
};  /* 0x803DBD54 size 0x84 */
const char lbl_803DBDD8[36] = "[MlString] String Buffer Alloc Fail";  /* 0x803DBDD8 */
const StrPool803DBE00 lbl_803DBE00 = { "[HSL] Not Data", "[HSL]Unknown Code" };  /* 0x803DBE00 size 0x28 */
