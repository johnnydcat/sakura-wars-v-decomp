/* Functions from 0x803AA360 to 0x803AE7C4, a part of text_8039B950.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#ifdef TARGET_PC
#include "revolution/gx_wgpipe.h"
#endif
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
    u32 f14; /* the task's id (IzTask_FindById), from its system's counter */
    s32 f18; /* flags: bit 31 the task is dead; bits 27..24 skip phase 1..4 here, bits 23..20 skip them below */
    s32 f1C;
    struct IzTask *f20; /* the first child */
    struct IzTask *f24; /* the next sibling */
    struct IzTask *f28; /* the previous sibling, or the parent for a first child (NULL for the first top-level task) */
    void *f2C; /* the parent (IzTask_ctor2) */
    struct IzTaskSystem *f30; /* the task system it belongs to */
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
    f32 f28; \
    u8 p2C[0x14];
typedef struct T803AB520_arg1 { T803AB520_arg1_MEMBERS } T803AB520_arg1;
/* IzCcolItem803AA360: a CCOL item (IzCcol_GetItemEntry): f0 the last entry's index, fC its 0x40-byte entries
   (IzCcol_GetEntryBounds reads one) */
typedef struct IzCcolItem803AA360 { u32 f0; u8 p4[0x8]; T803AB520_arg1 *fC; } IzCcolItem803AA360;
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
/* S803AD450: a binary HSL node handle (IzHsl_GetRoot fills one, the IzHslNode_* functions take it):
   f0 the node's bytes, f4 the document's string table (IzHsl_GetString) */
#define S803AD450_MEMBERS \
    u8 *f0; \
    u8 *f4;
typedef struct S803AD450 { S803AD450_MEMBERS } S803AD450;
/* the parsed forms of a binary HSL node: an element (IzHsl_ParseElement), a value (IzHsl_ParseValue), the end of
   a child list (IzHsl_ParseEnd), an attribute (IzHsl_ParseAttr) */
typedef struct IzHslElemRec { s32 name; u8 *attrs; u8 *children; u8 *end; } IzHslElemRec;
typedef struct IzHslValueRec { s32 type; u8 *value; u8 *end; } IzHslValueRec;
typedef struct IzHslEndRec { u8 *parent; } IzHslEndRec;
typedef struct IzHslAttrRec { s32 type; s32 name; u8 *value; u8 *next; } IzHslAttrRec;
/* IzHsl_ParseRecord's result: the node's kind (0 element, 0x80 value, 0xC0 end), its parsed form, the next node */
typedef struct IzHslRec {
    s32 kind;
    union { IzHslElemRec elem; IzHslValueRec value; IzHslEndRec end; } u;
    u8 *next;
} IzHslRec;
/* a value as IzHsl_MakeValue returns it: the type (0 int, 1 float, 2 string) and the value */
typedef struct IzHslValueOut { s32 type; union { s32 i; f32 f; } v; } IzHslValueOut;
/* IzTaskSystem: vtable IzTaskSystem_vtbl (auto/text_803AA360.c); ctor/dtor IzTaskSystem_ctor, IzTaskSystem_dtor; alloc size 0x24; base IzBase */
#define Obj80439F68_MEMBERS \
    Obj803DF4E0_HEAD20_MEMBERS_TO_F14 \
    u32 f14; /* the last task id given out */ \
    struct IzTask *f18; /* the first top-level task */ \
    s32 f1C; /* tasks visited by the current walk */ \
    s32 f20; /* the phase being walked (1-4, 5 the cleanup; 0 between walks) */
#define Obj803DF4E0_HEAD20_MEMBERS_TO_F14 \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10;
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
/* pointee structs (pointer analysis, s58) */

static inline u32 StrNodeDifferent(u8 *a, s32 b) { s32 strcmp(u8 *,s32); return strcmp(a,b)!=0; }

static inline void ReleaseRefAEFF4(S803AF2B4_f8 **slot) {
 M2C_UNK IzFree(s32,M2C_UNK);
 if(slot) { S803AF2B4_f8 *ref=*slot; if(ref && --ref->f8==0) IzFree((s32)ref,0); }
}

typedef struct StringRep803AC148 { s32 capacity, length, refcount; u8 data[1]; } StringRep803AC148;

extern void *IzTask_vtbl[14];

static inline s32 StrAppendBuffer(s32 *out, s32 rep, char *data, s32 length) {
#ifdef TARGET_PC
    s32 IzStringRep_Create(s32, const void *, s32, s32);
#else
    s32 IzStringRep_Create();
#endif
#ifdef TARGET_PC
    s32 IzStringRep_Append(void *, S803AF2B4_f8 *, void *, s32);
#else
    s32 IzStringRep_Append();
#endif
    if (data == NULL || length <= 0) return rep;
    if (rep == 0) return IzStringRep_Create(PC_CAST(s32)out, data, length, 0);
    return IzStringRep_Append(out, PC_CAST(S803AF2B4_f8 *)rep, data, length);
}

#include "stdarg.h"

/* IzHslStrNode803AA360: a string interned by the HSL writer (IzHslWriter_InternString; 0xC bytes, chained per bucket) */
typedef struct IzHslStrNode803AA360 {
    S803AF2B4_f8 *f0; /* the string */
    struct IzHslStrNode803AA360 *f4; /* the next node of the bucket */
    s32 f8; /* the string's index in the string table */
} IzHslStrNode803AA360;
static inline u8 *StringHeader_Data(struct S803AF2B4_f8 **s) {
    extern u8 *gIzEmptyString;
    return *s ? (*s)->fC : gIzEmptyString;
}
static inline s32 StringHeader_Length(IzHslStrNode803AA360 *s) {
    return s->f0 ? s->f0->f4 : 0;
}

/* StringBucketTable: the HSL writer (IzHslWriter_Build): the built document and its size, then the interned strings
   (count, 64 hash buckets) */
typedef struct StringBucketTable {
    void *unk0;
    s32 unk4, count;
    IzHslStrNode803AA360 *buckets[64];
} StringBucketTable;

#pragma cplusplus on
struct VNodeBase {
    u8 pad0[0x10];
};
struct VNode : VNodeBase {
#ifdef TARGET_PC
    void *swv_vt_VNode; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_VNode, 0x8, void (*)(void *, s32))((void *)this, flag); }
    void vfunc1() { return SWV_VFN(swv_vt_VNode, 0xC, void (*)(void *))((void *)this); }
    void vfunc2() { return SWV_VFN(swv_vt_VNode, 0x10, void (*)(void *))((void *)this); }
    void vfunc3() { return SWV_VFN(swv_vt_VNode, 0x14, void (*)(void *))((void *)this); }
    void vfunc4() { return SWV_VFN(swv_vt_VNode, 0x18, void (*)(void *))((void *)this); }
    void vfunc5() { return SWV_VFN(swv_vt_VNode, 0x1C, void (*)(void *))((void *)this); }
    void vfunc6() { return SWV_VFN(swv_vt_VNode, 0x20, void (*)(void *))((void *)this); }
    void vfunc7() { return SWV_VFN(swv_vt_VNode, 0x24, void (*)(void *))((void *)this); }
    void vfunc8() { return SWV_VFN(swv_vt_VNode, 0x28, void (*)(void *))((void *)this); }
    s32 check() { return SWV_VFN(swv_vt_VNode, 0x2C, s32 (*)(void *))((void *)this); }
    void vfunc10() { return SWV_VFN(swv_vt_VNode, 0x30, void (*)(void *))((void *)this); }
    void onRemove() { return SWV_VFN(swv_vt_VNode, 0x34, void (*)(void *))((void *)this); }
#else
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
#endif
};

#pragma cplusplus reset

typedef struct StrIter {
    void *vtable;
    StringRep803AC148 **str;
    s32 pos;
    u8 ch;
    s32 state;
    u8 pad[0xC];
} StrIter;

static inline void StrIter_Set(StrIter *it, s8 c) {
    extern u8 *gIzEmptyString;
    StringRep803AC148 *rep = *it->str;
    s8 *data;

    data = rep != NULL ? (s8 *)rep->data : (s8 *) gIzEmptyString;
    data[it->pos] = c;
}

/* .rodata 0x803DBC58-0x803DBE28 in ROM order (the lightDefault tables of fn_8039... follow) */

typedef struct { s32 x; s32 y; } SwPair;

#ifdef TARGET_PC
void IzStdMemcpy(void *, const void *, s32);
#else
void IzStdMemcpy(void);
#endif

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
#ifdef TARGET_PC
    s32 IzVif_ExecuteConvert(s32, s32, s32, const u8 *, s32);
#else
    s32 IzVif_ExecuteConvert();
#endif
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
#ifdef TARGET_PC
s32 IzVif_ExecuteConvert(s32, s32, s32, const u8 *, s32);
#else
s32 IzVif_ExecuteConvert();
#endif
#ifdef TARGET_PC
/* PC: the unpack code addresses the 0x4000-byte VU memory image as `state + 0x70` (IzVif_ExecuteConvert,
   VifBufA9C20): in the original the two locals are adjacent, the state first. Only one object guarantees that
   layout here (with separate locals the writes land wherever the compiler put the next stack slot). */
struct { T803AA400_state state; u8 buffer[0x4000]; } vifwork;
#define state vifwork.state
#define buffer vifwork.buffer
#else
u8 buffer[0x4000];
T803AA400_state state;
#endif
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
#ifdef TARGET_PC
#undef state
#undef buffer
#endif
}

s32 HyModelData_CompileMesh(IzStrIter *arg0, u32 arg1, void *arg2) {
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, s32);
#else
    void IzStdMemcpy();
#endif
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
        IzStdMemcpy(PC_CAST(void *)temp_r31, arg0->f64, sizeof(IzStrIter_f64));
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
            IzVif_ConvertChain(arg0, PC_CAST(const T803AA400_arg1 *)(void *) arg2);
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

#ifdef TARGET_PC
/* GX (revolution/gx/GXGeometry.h); the enum parameters are passed as int */
void GXClearVtxDesc(void);
void GXSetVtxDesc(int, int);
void GXSetVtxAttrFmt(int, int, int, int, u8);
void GXBegin(int, int, u16);
#endif
s32 IzDList_BuildIndexed(T_fn_803AA760_arg0 *arg0, s32 arg1, s32 arg2) {
    void DCInvalidateRange(void *, u32);
    M2C_UNK GXBeginDisplayList(void *, u32);
    s32 GXEndDisplayList();
    s32 IzAlloc32(s32);
#ifdef TARGET_PC
    void IzStdMemcpy(void *, const void *, s32);
#else
    void IzStdMemcpy();
#endif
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
#ifdef TARGET_PC
            SWV_WGP_U16(v);
        }
        if (arg0->f14 != 0) {
            SWV_WGP_U16(v);
        }
        if (arg0->fC != 0) {
            SWV_WGP_U16(v);
        }
        if (arg0->f10 != 0) {
            SWV_WGP_U16(v);
        }
        if (arg0->f18 != 0) {
            SWV_WGP_U16(v);
#else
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
#endif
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

M2C_UNK IzDList_Free(T_fn_803AA760_arg0 *arg0) {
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
   a set (0x60 bytes) holds three groups; a group's entries (0x10) hold elements (0x10, the meshes) and prims (0xC). */
typedef struct HyMdlMat803AA360 { u8 p0[0x10]; u64 f10; u8 p18[0x1C]; u8 f34; u8 p35[0x1]; u8 f36; } HyMdlMat803AA360;
typedef struct HyMdlPrim803AA360 { s32 f0; s32 f4; s32 f8; /* the compiled display list */ } HyMdlPrim803AA360;
typedef struct HyMdlElem803AA360 { u16 f0; u16 f2; s32 f4; HyMdlMat803AA360 *f8; /* its material */ void *fC; /* the mesh, then the compiled mesh */ } HyMdlElem803AA360;
typedef struct HyMdlEntry803AA360 { u32 f0; HyMdlElem803AA360 *f4; /* elements */ u32 f8; HyMdlPrim803AA360 *fC; /* prims */ } HyMdlEntry803AA360;
typedef struct HyMdlGroup803AA360 { u32 f0; HyMdlEntry803AA360 *f4; /* entries */ } HyMdlGroup803AA360;
typedef struct HyMdlSet803AA360 { u8 p0[0x4]; s32 f4; u8 p8[0x18]; HyMdlGroup803AA360 f20[3]; u8 p38[0x28]; } HyMdlSet803AA360;
/* T_fn_803AA9CC_arg0: what arg0 of HyModelData_Compile points to */
typedef struct T_fn_803AA9CC_arg0 { u32 f0; /* bits 28-31: the kind */ s16 f4; u8 p6[0x6]; HyMdlSet803AA360 *fC; u8 p10[0x24]; s32 f34; } T_fn_803AA9CC_arg0;
/* T_fn_803AA9CC_res: what res of HyModelData_Compile points to */
typedef struct T_fn_803AA9CC_res { u8 p0[0x4]; s16 f4; } T_fn_803AA9CC_res;
void HyModelData_Compile(T_fn_803AA9CC_arg0 *arg0) {
    u32 i;
    u32 j;
    u64 value;
    union { u64 q; u32 w[2]; } swapped;
    SwPair sw2;
    u32 word1, word0;
    IzStrIter ctx;
    s32 base;
    u32 kind;
    HyMdlSet803AA360 *set;
    u32 k;
    HyMdlEntry803AA360 *ent;
    u32 m;
    HyMdlElem803AA360 *el;
    HyMdlMat803AA360 *data;
    u8 b;
    HyMdlMat803AA360 *obj;
    T_fn_803AA9CC_res *res;
    u32 n;
    HyMdlPrim803AA360 *q;

    base = ((s32 (*)(void))IzVu_GetWorkBase)();
    kind = arg0->f0 >> 28;
    for (i = 0; i < arg0->f4; i++) {
        set = &arg0->fC[i];
        for (j = 0; j < 3; j++) {
            HyMdlGroup803AA360 *grp = &set->f20[j];
            for (k = 0; k < grp->f0; k++) {
                ent = &grp->f4[k];
                IzVu_InitContext(&ctx, set->f4, arg0->f34);
                ctx.fC_w = base + 0x57FFA8;
                ctx.f4 = base;
                ctx.f1C = base + 0x53FFAC;
                ctx.f14 = base + 0x59FFA6;
                ctx.f60 = ent->f0;
                for (m = 0; m < ent->f0; m++) {
                    el = &ent->f4[m];
                    obj = el->f8;
                    if (obj != NULL) {
                        if (el->f2 & 0x4000) {
                            b = obj->f36;
                            ctx.f64[m].fB0 = (u32)((b << 8) - b) >> 7;
                        }
                        ctx.f64[m].f4 = obj->f34;
                    }
                    res = PC_CAST(T_fn_803AA9CC_res *) (void *)HyModelData_CompileMesh(&ctx, kind, el->fC);
                    el->fC = res;
                    if (res != NULL) {
                        res->f4 = fn_803A3048(ctx.f2C, m);
                        data = el->f8;
                        if (data != NULL) {
                            value = data->f10;
                            word0 = ((u32 *)&value)[0];
                            swapped.w[1] = __lwbrx(&word0, 0);
                            word1 = ((u32 *)&value)[1];
                            swapped.w[0] = __lwbrx(&word1, 0);
                            *(u64 *)&sw2 = swapped.q;
                            IzVu_ConvertGsAlpha(sw2.x, sw2.y, res);
                        }
                    }
                }
                for (n = 0; n < ent->f8; n++) {
                    q = &ent->fC[n];
                    q->f8 = HyModelData_CompilePrim(&ctx, kind, q->f8);
                }
            }
        }
    }
}

void HyModelData_FreeCompiled(T_fn_803AA9CC_arg0 *arg0) {
    void IzFree32(s32);
    M2C_UNK IzDList_Free(T_fn_803AA760_arg0 *);
    u32 i;

    for (i = 0; i < arg0->f4; i++) {
        u32 j;
        HyMdlSet803AA360 *e = arg0->fC + i;
        for (j = 0; j < 3; j++) {
            HyMdlGroup803AA360 *l = &e->f20[j];
            u32 k;
            for (k = 0; k < l->f0; k++) {
                HyMdlEntry803AA360 *a = &l->f4[k];
                u32 m;
                for (m = 0; m < a->f0; m++) {
                    HyMdlElem803AA360 *b = &a->f4[m];
                    if (b->fC != 0) {
                        IzFree32((s32)b->fC);
                        b->fC = 0;
                    }
                }
                {
                    u32 n;
                    for (n = 0; n < a->f8; n++) {
                        HyMdlPrim803AA360 *c = &a->fC[n];
                        if (c->f8 != 0) {
                            IzDList_Free((T_fn_803AA760_arg0 *)c->f8);
                            c->f8 = 0;
                        }
                    }
                }
            }
        }
    }
}

/* T_fn_803AA9CC_arg0: what arg0 of HyBspData_Compile points to */
void HyBspData_Compile(T_fn_803AA9CC_arg0 *arg0) {
    u32 i;
    u32 j;
    u64 value;
    union { u64 q; u32 w[2]; } swapped;
    SwPair sw2;
    u32 word1, word0;
    IzStrIter ctx;
    s32 base;
    u32 kind;
    HyMdlSet803AA360 *set;
    u32 k;
    HyMdlEntry803AA360 *ent;
    u32 m;
    HyMdlElem803AA360 *el;
    HyMdlMat803AA360 *data;
    u8 b;
    HyMdlMat803AA360 *obj;
    T_fn_803AA9CC_res *res;
    u32 n;
    HyMdlPrim803AA360 *q;

    base = ((s32 (*)(void))IzVu_GetWorkBase)();
    kind = arg0->f0 >> 28;
    for (i = 0; i < arg0->f4; i++) {
        set = &arg0->fC[i];
        for (j = 0; j < 3; j++) {
            HyMdlGroup803AA360 *grp = &set->f20[j];
            for (k = 0; k < grp->f0; k++) {
                ent = &grp->f4[k];
                IzVu_InitContext(&ctx, set->f4, arg0->f34);
                ctx.fC_w = base + 0x57FFA8;
                ctx.f4 = base;
                ctx.f1C = base + 0x53FFAC;
                ctx.f14 = base + 0x59FFA6;
                ctx.f60 = ent->f0;
                for (m = 0; m < ent->f0; m++) {
                    el = &ent->f4[m];
                    obj = el->f8;
                    if (obj != NULL) {
                        if (el->f2 & 0x4000) {
                            b = obj->f36;
                            ctx.f64[m].fB0 = (u32)((b << 8) - b) >> 7;
                        }
                        ctx.f64[m].f4 = obj->f34;
                    }
                    res = PC_CAST(T_fn_803AA9CC_res *) (void *)HyModelData_CompileMesh(&ctx, kind, el->fC);
                    el->fC = res;
                    if (res != NULL) {
                        res->f4 = fn_803A3048(ctx.f2C, m);
                        data = el->f8;
                        if (data != NULL) {
                            value = data->f10;
                            word0 = ((u32 *)&value)[0];
                            swapped.w[1] = __lwbrx(&word0, 0);
                            word1 = ((u32 *)&value)[1];
                            swapped.w[0] = __lwbrx(&word1, 0);
                            *(u64 *)&sw2 = swapped.q;
                            IzVu_ConvertGsAlpha(sw2.x, sw2.y, res);
                        }
                    }
                }
                for (n = 0; n < ent->f8; n++) {
                    q = &ent->fC[n];
                    q->f8 = HyModelData_CompilePrim(&ctx, kind, q->f8);
                }
            }
        }
    }
}
#pragma pop

void HyBspData_FreeCompiled(T_fn_803AA9CC_arg0 *arg0) {
    void IzFree32(s32);
    M2C_UNK IzDList_Free(T_fn_803AA760_arg0 *);
    u32 i;

    for (i = 0; i < arg0->f4; i++) {
        u32 j;
        HyMdlSet803AA360 *e = arg0->fC + i;
        for (j = 0; j < 3; j++) {
            HyMdlGroup803AA360 *l = &e->f20[j];
            u32 k;
            for (k = 0; k < l->f0; k++) {
                HyMdlEntry803AA360 *a = &l->f4[k];
                u32 m;
                for (m = 0; m < a->f0; m++) {
                    HyMdlElem803AA360 *b = &a->f4[m];
                    if (b->fC != 0) {
                        IzFree32((s32)b->fC);
                        b->fC = 0;
                    }
                }
                {
                    u32 n;
                    for (n = 0; n < a->f8; n++) {
                        HyMdlPrim803AA360 *c = &a->fC[n];
                        if (c->f8 != 0) {
                            IzDList_Free((T_fn_803AA760_arg0 *)c->f8);
                            c->f8 = 0;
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
    M2C_UNK IzDList_Free(T_fn_803AA760_arg0 *);
    T_fn_803AA760_arg0 *temp_r0;

    temp_r0 = (T_fn_803AA760_arg0 *)arg0->f10;
    if (temp_r0 != 0) {
        IzDList_Free(temp_r0);
        arg0->f10 = 0;
    }
}

/* the CCOL table records are 4 words; IzCcol_Setup byte-swaps each word through a cursor per word */
#define IZCCOL_REC_WORDS (sizeof(T803AB124_q) / sizeof(u32))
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
    T803AB124_q *base;
    u32 *pb;
    u32 *pc;
    u32 *pd;
    T803AB124_q *base2;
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
    if (arg0->f0 != SWV_FOURCC(0x43434F4C)) {
        return 0;
    }
    v = arg0->fC;
    if (SWV_SWAP16(v, ((v >> 8) | (v << 8))) & 0x100) {
        return 1;
    }
    off = arg0->f8;
    off = SWV_SWAP32(off, ((off >> 24) | ((off >> 8) & 0xFF00)) | ((off << 24) | ((off << 8) & 0xFF0000)));
    p = (T803AB124_q *)((u8 *)arg0 + off);
    sp44 = p->f0;
    p->f0 = __lwbrx(&sp44, 0);
    sp40 = p->f4;
    p->f4 = __lwbrx(&sp40, 0);
    sp3C = p->f8;
    p->f8 = __lwbrx(&sp3C, 0);
    sp38 = p->fC;
    p->fC = __lwbrx(&sp38, 0);
    base = p;
    pa = &base[1].f0;
    pb = &base[1].f4;
    pc = &base[1].f8;
    pd = &base[1].fC;
    for (i = 0; i < p->f0; i++) {
        sp34 = *pa;
        *pa = __lwbrx(&sp34, 0);
        sp30 = base[1].f4;
        *pb = __lwbrx(&sp30, 0);
        sp2C = base[1].f8;
        *pc = __lwbrx(&sp2C, 0);
        sp28 = base[1].fC;
        *pd = __lwbrx(&sp28, 0);
        base[1].fC = (u32)((u8 *)arg0 + base[1].fC);
        q = (T803AB124_q *)base[1].fC;
        sp24 = q->f0;
        q->f0 = __lwbrx(&sp24, 0);
        sp20 = q->f4;
        q->f4 = __lwbrx(&sp20, 0);
        sp1C = q->f8;
        q->f8 = __lwbrx(&sp1C, 0);
        sp18 = q->fC;
        q->fC = __lwbrx(&sp18, 0);
        base2 = q;
        pd2 = &base2[1].fC;
        pa2 = &base2[1].f0;
        pb2 = &base2[1].f4;
        pc2 = &base2[1].f8;
        for (j = 0; j < q->f0; j++) {
            sp14 = base2[1].fC;
            *pd2 = __lwbrx(&sp14, 0);
            sp10 = *pa2;
            *pa2 = __lwbrx(&sp10, 0);
            spC = base2[1].f4;
            *pb2 = __lwbrx(&spC, 0);
            sp8 = base2[1].f8;
            *pc2 = __lwbrx(&sp8, 0);
            base2[1].fC = (u32)((u8 *)arg0 + base2[1].fC);
            base2++;
            pd2 += IZCCOL_REC_WORDS;
            pa2 += IZCCOL_REC_WORDS;
            pb2 += IZCCOL_REC_WORDS;
            pc2 += IZCCOL_REC_WORDS;
        }
        pa += IZCCOL_REC_WORDS;
        base++;
        pb += IZCCOL_REC_WORDS;
        pc += IZCCOL_REC_WORDS;
        pd += IZCCOL_REC_WORDS;
    }
    v = arg0->fC;
    v = (u16)SWV_SWAP16(v, ((v >> 8) | (v << 8))) | 0x100;
    arg0->fC = SWV_SWAP16(v, (v >> 8) | (v << 8));
    return 1;
}

#pragma push
#pragma dont_inline off
/* a CCOL collision file: the header ('CCOL', the group table's offset at 8, little-endian) and the group table (a count,
   then 0x10-byte groups from 0x10) */
typedef struct IzCcolHeader803AA360 { u32 f0; u32 f4; u32 f8; } IzCcolHeader803AA360;
typedef struct IzCcolGroups803AA360 { u32 f0; u8 p4[0xC]; T803AB124_q ent[1]; } IzCcolGroups803AA360;
typedef union IzCcolPtr803AA360 { u8 *b; IzCcolHeader803AA360 *hdr; IzCcolGroups803AA360 *grp; } IzCcolPtr803AA360;
static inline IzCcolHeader803AA360 *IzCcolHeaderAt(u8 *p) { IzCcolPtr803AA360 u; u.b = p; return u.hdr; }
static inline IzCcolGroups803AA360 *IzCcolGroupsAt(u8 *p) { IzCcolPtr803AA360 u; u.b = p; return u.grp; }
s32 IzCcol_GetGroupCount(u8 *arg0) {
    u32 x;
    u32 off;

    if (arg0 == NULL) {
        return 0;
    }
    if (IzCcolHeaderAt(arg0)->f0 != SWV_FOURCC(0x43434F4C)) {
        return 0;
    }
    x = IzCcolHeaderAt(arg0)->f8;
    off = SWV_SWAP32(x, ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)));
    return IzCcolGroupsAt(arg0 + off)->f0;
}

void *IzCcol_GetGroup(u8 *arg0, u32 arg1) {
    u32 x;
    u32 off;

    if (arg0 == NULL) {
        return NULL;
    }
    if (IzCcolHeaderAt(arg0)->f0 != SWV_FOURCC(0x43434F4C)) {
        return NULL;
    }
    x = IzCcolHeaderAt(arg0)->f8;
    off = SWV_SWAP32(x, ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)));
    arg0 += off;
    if (arg1 > IzCcolGroupsAt(arg0)->f0) {
        return NULL;
    }
    return &IzCcolGroupsAt(arg0)->ent[arg1];
}
#pragma pop

s32 IzCcol_GetGroupItemCount(void *arg0) {
    s32 IzCcol_GetGroupItems(S803AB440 *);
    s32 *temp_r3;

    temp_r3 = (s32 *) IzCcol_GetGroupItems(PC_CAST(S803AB440 *) arg0);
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

#ifdef TARGET_PC
void * IzCcol_GetGroupItem(void *arg0, s32 arg1) { /* PC: callers read r3 */
#else
void IzCcol_GetGroupItem(void *arg0, s32 arg1) {
#endif
    M2C_UNK IzCcol_GetItem(S803AB48C *, s32);
    S803AB48C *tmp;

    tmp = (S803AB48C *)IzCcol_GetGroupItems(PC_CAST(S803AB440 *)arg0);
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)IzCcol_GetItem(tmp, arg1); /* PC: the PPC returned its r3 */
#else
    IzCcol_GetItem(tmp, arg1);
#endif
}

s32 IzCcol_GetItemEntry(IzCcolItem803AA360 *arg0, u32 arg1) {
    if (arg0 == NULL) {
        return 0;
    }
    if (arg1 > arg0->f0) {
        return 0;
    }
    return (s32)&arg0->fC[arg1];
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

#ifdef TARGET_PC
void * IzTaskSystem_ctor(IzTaskSystem *arg0) { /* PC: callers read r3 */
#else
void IzTaskSystem_ctor(IzTaskSystem *arg0) {
#endif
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
#ifdef TARGET_PC
    return (void *)arg0; /* PC: r3 (arg0) was preserved on the PPC */
#endif
}

#pragma cplusplus on
extern "C" M2C_UNK GnkDelete(void *);
extern void *IzTaskSystem_vtbl[4];
extern "C" u8 IzBase_vtbl[];
extern "C" void *IzTaskSystem_dtor(IzTaskSystem *arg0, s32 arg1) {
    IzTask *next;
    IzTask *node;

    if (arg0 != NULL) {
        node = arg0->f18;
        arg0->f10 = ((u8 *)IzTaskSystem_vtbl);
        while (node != 0) {
            next = node->f24;
            if ((node->f18 & 0x80000000) == 0) {
                ((VNode *) node)->onRemove();
            }
            SWV_VDELETE((VNode *) node);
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

IzTask *IzTaskSystem_GetRootTask(IzTaskSystem *arg0) {
    return arg0->f18;
}

void IzTaskSystem_RunPhase1(IzTaskSystem *arg0) {
    void IzTask_WalkPhase1(IzTask *);
    IzTask *temp_r4;

    temp_r4 = arg0->f18;
    if (temp_r4 != 0) {
        arg0->f20 = 1;
        arg0->f1C = 0;
        IzTask_WalkPhase1(temp_r4);
        arg0->f20 = 0;
    }
}

void IzTaskSystem_RunPhase2(IzTaskSystem *arg0) {
    void IzTask_WalkPhase2(IzTask *);
    IzTask *temp_r4;

    temp_r4 = arg0->f18;
    if (temp_r4 != 0) {
        arg0->f20 = 2;
        arg0->f1C = 0;
        IzTask_WalkPhase2(temp_r4);
        arg0->f20 = 0;
    }
}

void IzTaskSystem_RunPhase3(IzTaskSystem *arg0) {
    void IzTask_WalkPhase3(IzTask *, s32);
    IzTask *temp_r5;

    temp_r5 = arg0->f18;
    if (temp_r5 != 0) {
        arg0->f20 = 3;
        arg0->f1C = 0;
        IzTask_WalkPhase3(temp_r5, 0x8000);
        arg0->f20 = 0;
    }
}

void IzTaskSystem_RunPhase4(IzTaskSystem *arg0) {
    void IzTask_WalkPhase4(IzTask *);
    IzTask *temp_r4;

    temp_r4 = arg0->f18;
    if (temp_r4 != 0) {
        arg0->f20 = 4;
        arg0->f1C = 0;
        IzTask_WalkPhase4(temp_r4);
        arg0->f20 = 0;
    }
}

void IzTaskSystem_RunCleanup(IzTaskSystem *arg0) {
    void IzTask_WalkCleanup(IzTask *);
    IzTask *temp_r4;

    temp_r4 = arg0->f18;
    if (temp_r4 != 0) {
        arg0->f20 = 5;
        arg0->f1C = 0;
        IzTask_WalkCleanup(temp_r4);
        arg0->f20 = 0;
    }
}

u8 *IzTask_ctor(IzTask *arg0, IzTaskSystem *arg1) {
    void IzWarning(const char *, ...);
    extern const StrPool803DBC58 lbl_803DBC58;
    extern void *IzTask_vtbl[14];
    IzTaskSystem *owner;
    IzTask *tail;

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
    arg0->f30 = arg1;
    arg0->f14 = ++arg1->f14;
    owner = arg0->f30;
    tail = owner->f18;
    if (tail == NULL) {
        arg0->f28 = PC_CAST(struct IzTask *) NULL;
        owner->f18 = arg0;
    } else {
        for (; tail->f24 != NULL; tail = tail->f24) {
        }
        tail->f24 = arg0;
        arg0->f28 = tail;
    }
    return (u8 *)arg0;
}

u8 *IzTask_ctor2(IzTask *arg0, IzTask *arg1) {
    void IzWarning(const char *, ...);
    extern const StrPool803DBC58 lbl_803DBC58;
    extern void *IzTask_vtbl[14];
    IzTaskSystem *owner;
    IzTask *tail;
    IzTask *next;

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
    arg0->f30 = owner;
    arg0->f14 = ++owner->f14;
    tail = arg1->f20;
    if (tail == NULL) {
        arg1->f20 = arg0;
        arg0->f28 = arg1;
    } else {
        while ((next = tail->f24) != NULL) {
            tail = next;
        }
        tail->f24 = arg0;
        arg0->f28 = tail;
    }
    return (u8 *)arg0;
}

#pragma cplusplus on
extern "C" void *IzTask_dtor(IzTask *arg0, s32 arg1) {
 IzTask *node; IzTask *next; IzTask *prev; IzTask *after;
 if ((s32)arg0 != 0) {
 node = arg0->f20;
 arg0->f10=((u8 *)IzTask_vtbl);
 while(node != 0) {
 next=node->f24;
 if (!(node->f18&0x80000000)) ((VNode *)node)->onRemove();
 SWV_VDELETE((VNode *)node); node=next;
 }
 prev=arg0->f28;
 arg0->f20=0;
 if((s32)prev != 0) {
 if(prev->f20==arg0) (prev)->f20=arg0->f24;
 else prev->f24=arg0->f24;
 } else { IzTaskSystem *list=arg0->f30; list->f18=arg0->f24; }
 after=arg0->f24;
 if((s32)after != 0) after->f28=arg0->f28;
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

    if (arg0->f14 == arg1) {
        return arg0;
    }
    var_r31 = arg0->f20;
    while (var_r31 != NULL) {
        temp_r3 = IzTask_FindById(var_r31, arg1);
        if (temp_r3 != NULL) {
            return temp_r3;
        }
        var_r31 = var_r31->f24;
    }
    return NULL;
}

void *IzTask_Find(IzTask *arg0, u32 arg1, void *arg2) {
    void *found;
    IzTask *node;

    if (arg2 == NULL) {
        node = arg0->f30->f18;
        while (node != NULL) {
            found = IzTask_FindById(node, arg1);
            if (found != NULL) {
                return found;
            }
            node = node->f24;
        }
    } else {
        return IzTask_FindById(PC_CAST(IzTask *)arg2, arg1);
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

extern "C" void IzTask_WalkCleanup(IzTask *arg0) {
    IzTask *node;
    IzTask *next;
    IzTaskSystem *owner;

    owner = (node = arg0)->f30;
    while (node != 0) {
        owner->f1C++;
        if ((node->f18 & 0x80000000) == 0) {
            if (node->f20 != 0) {
                IzTask_WalkCleanup(node->f20);
            }
            node = node->f24;
        } else {
            next = node->f24;
            if (IzTask_CanDeleteTree((VNode *) node) != 0) {
                if ((node->f18 & 0x80000000) == 0) {
                    ((VNode *) node)->onRemove();
                }
                SWV_VDELETE((VNode *) node);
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
    IzTask *self = (IzTask *)arg0;
    IzTask *node;

    if (arg0->check() == 0) {
        return 0;
    }
    node = self->f20;
    while (node != NULL) {
        if (IzTask_CanDeleteTree((VNode *)node) == 0) {
            return 0;
        }
        node = node->f24;
    }
    return 1;
}

void IzTask_WalkPhase1(IzTask *arg0) {
    IzTask *node;
    s32 visible;
    s32 flags;
    IzTaskSystem *counter;

    for (node = arg0; node != NULL; node = node->f24) {
        counter = arg0->f30;
        counter->f1C++;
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

extern "C" void IzTask_WalkPhase2(IzTask *arg0) {
    IzTask *node;
    s32 visible;
    s32 flags;
    IzTaskSystem *counter;

    for (node = arg0; node != NULL; node = node->f24) {
        counter = arg0->f30;
        counter->f1C++;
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

extern "C" void IzTask_WalkPhase3(IzTask *arg0, s32 arg1) {
    IzTask *node;
    s32 visible;
    s32 flags;
    IzTaskSystem *counter;

    for (node = arg0; node != NULL; node = node->f24) {
        counter = arg0->f30;
        counter->f1C++;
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
extern "C" void IzTask_WalkPhase4(IzTask *arg0) {
    IzTask *node;
    s32 visible;
    s32 flags;
    IzTaskSystem *counter;
    for (node = arg0; node != 0; node = node->f24) {
        counter = arg0->f30;
        counter->f1C++;
        flags = node->f18;
        if ((flags & 0x80000000) == 0) {
            visible = !(flags & 0x02000000);
            if (visible) ((VNode *) node)->vfunc7();
            if (node->f20 != 0 && (node->f18 & 0x80100000) == 0) {
                IzTask_WalkPhase4(node->f20);
            }
            if (visible && (node->f18 & 0x80000000) == 0) ((VNode *) node)->vfunc8();
        }
    }
}
#pragma cplusplus reset

void IzString_AppendChars(StringRep803AC148 **arg0, s32 arg1, s8 arg2) {
#ifdef TARGET_PC
 s32 IzStringRep_Alloc(s32, s32); s32 IzStringRep_Unshare(void *, void *, s32);
#else
 s32 IzStringRep_Alloc(); s32 IzStringRep_Unshare();
#endif
 s32 old, i;
 if (arg1 > 0) {
 S803AF2B4_f8 *p =(S803AF2B4_f8 *)(*arg0); old=0;
 if(p) {old=p->f4; *arg0=PC_CAST(StringRep803AC148 *) (void*)IzStringRep_Unshare(arg0,p,old+arg1);} else *arg0=PC_CAST(StringRep803AC148 *) (void*)IzStringRep_Alloc(PC_CAST(s32)arg0,arg1);
 if(*arg0) { for(i=0;i<arg1;i++) (*arg0)->data[i+old]=arg2;
 (*arg0)->data[(u32)(old+arg1)]=0; (*arg0)->length=old+arg1; }
 }
}

void IzString_Right(s32 *out, s32 *src, s32 size) {
#ifdef TARGET_PC
    s32 IzStringRep_Create(s32, const void *, s32, s32);
#else
    s32 IzStringRep_Create();
#endif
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
            res = IzStringRep_Create(PC_CAST(s32)out, ptr, size, 0);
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
#ifdef TARGET_PC
    s32 IzStringRep_Create(s32, const void *, s32, s32);
#else
    s32 IzStringRep_Create();
#endif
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
            res = IzStringRep_Create(PC_CAST(s32)out, data, size, 0);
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

#ifdef TARGET_PC
typedef struct StrIter16 { void *vt; StringRep803AC148 **str; s32 pos; u32 ch; s32 kind; } StrIter16; /* PC: the reader writes f10 (kind), past the 16 bytes the PPC frame kept (it overwrote a dead slot there) */
#else
typedef struct StrIter16 { void *vt; StringRep803AC148 **str; s32 pos; u32 ch; } StrIter16;
#endif /* the 16-byte iterator IzString_Find keeps on the stack */
s32 IzString_Find(s32 arg0, char *arg1, s32 arg2) {
 StrIter16 it; s32 pos; s32 len; u8 *data; StringRep803AC148 *rep;
 extern void *IzSjisStrIter_vtbl[3]; extern u8 *gIzEmptyString;
 void IzStrIter_ctor(IzStrIter *); void IzStrIter_Attach(StrIter *, s32); s32 IzStrIter_Begin(void *); s32 IzStrIter_Next(void *, s32); void *IzStrIter_dtor(void *, s32);
 u32 strlen(const char *); s32 memcmp(const void *, const void *, u32);
 if (!arg1) return -1;
 IzStrIter_ctor((IzStrIter *)&it); it.vt=IzSjisStrIter_vtbl; IzStrIter_Attach((StrIter *)&it,arg0);
 if (!IzStrIter_Begin(&it)) { IzStrIter_dtor(&it,0); return -1; }
 len=strlen(arg1);
 do { pos=it.pos; if(pos>=arg2) { rep=*it.str; data=rep?rep->data:gIzEmptyString; if(!memcmp(data+it.pos,arg1,len)) {IzStrIter_dtor(&it,0); return pos;} } } while(IzStrIter_Next(&it,1));
 IzStrIter_dtor(&it,0); return -1;
}
#pragma global_optimizer reset

void IzString_Concat(s32 *out, const s32 *src, const s32 *other) {
#ifdef TARGET_PC
    s32 IzStringRep_Create(s32, const void *, s32, s32);
#else
    s32 IzStringRep_Create();
#endif
#ifdef TARGET_PC
    s32 IzStringRep_Append(void *, S803AF2B4_f8 *, void *, s32);
#else
    s32 IzStringRep_Append();
#endif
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
            res = IzStringRep_Create(PC_CAST(s32)out, data, length, 0);
        } else {
            res = IzStringRep_Append(out, PC_CAST(S803AF2B4_f8 *)rep, data, length);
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

#ifdef TARGET_PC
    __builtin_va_start(ap, arg1);
#else
    __builtin_va_info(&ap);
#endif
    IzString_FormatV(arg0, arg1, ap);
}

void IzString_FormatV(s32 self, s32 fmt, void *args);

void IzString_FormatV(s32 self, s32 fmt, void *args) {

 s32 IzString_VSNPrintf(s32, s32, s32, const char *, va_list);
 M2C_UNK IzMalloc(s32,M2C_UNK);
 M2C_UNK IzFree(s32,M2C_UNK);
 void IzWarning(const char *,...);
#ifdef TARGET_PC
 s32 IzStringRep_Create(s32, const void *, s32, s32);
#else
 s32 IzStringRep_Create();
#endif
 extern const char *lbl_8056FC14;
 char buffer[512];
 s32 size;
 s32 length;
 char *heap;
 S803AF2B4_f8 *rep;
 s32 result;
 length=IzString_VSNPrintf(self,(s32)buffer,512,(const char *)fmt,PC_CAST(va_list) args);
 if(length>=0) {
 rep=(S803AF2B4_f8 *)(*(s32 *)self);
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
 rep=(S803AF2B4_f8 *)(*(s32 *)self);
 if((s32)rep && --rep->f8==0) IzFree((s32)rep,0);
 *(s32 *)self=0; return;
 }
 length=IzString_VSNPrintf(self,(s32)heap,size,(const char *)fmt,PC_CAST(va_list) args);
 if(length>=0) {
 rep=(S803AF2B4_f8 *)(*(s32 *)self);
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

#ifdef TARGET_PC
    __builtin_va_start(ap, arg1);
#else
    __builtin_va_info(&ap);
#endif
    IzString_AppendFormatV((s32 *) arg0, (const char *) arg1, ap);
}

#pragma dont_inline reset

void IzString_AppendFormatV(s32 *arg0, const char *arg1, va_list arg2);

void IzString_AppendFormatV(s32 *arg0, const char *arg1, va_list arg2) {
 M2C_UNK IzMalloc(s32,M2C_UNK);
 M2C_UNK IzFree(s32,M2C_UNK);
 void IzWarning(const char *,...);
#ifdef TARGET_PC
 s32 IzStringRep_Create(s32, const void *, s32, s32);
#else
 s32 IzStringRep_Create();
#endif
#ifdef TARGET_PC
 s32 IzStringRep_Append(void *, S803AF2B4_f8 *, void *, s32);
#else
 s32 IzStringRep_Append();
#endif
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

void IzString_ToZenkaku(S803AF2B4_f8 **arg0) {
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
    void IzStrIter_Attach(StrIter *, s32);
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
    S803AF2B4_f8 *rep;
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
    IzStrIter_Attach((StrIter *)(&it), (s32)arg0);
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
    rep = (S803AF2B4_f8 *)*arg0;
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
    *arg0 = (S803AF2B4_f8 *)res;
    IzFree((s32)buf, 0);
    IzStrIter_dtor(&it, 0);
}

void IzString_ToLower(void **arg0) {
    extern void *IzSjisStrIter_vtbl[3];
    s32 IzStringRep_Unshare(void *, void *, s32);
    void IzStrIter_ctor(IzStrIter *);
    void *IzStrIter_dtor(void *, s32);
    void IzStrIter_Attach(StrIter *, s32);
    s32 IzStrIter_Next(void *, s32);
    StrIter it;

    *arg0 = (void *) IzStringRep_Unshare(arg0, *arg0, 0);
    if (*arg0 != NULL) {
        IzStrIter_ctor((IzStrIter *)(&it));
        it.vtable = ((u8 *)IzSjisStrIter_vtbl);
        IzStrIter_Attach(&it, (s32) arg0);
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

s32 IzStringRep_Append(void *arg0, S803AF2B4_f8 *arg1, void *arg2, s32 arg3);

s32 IzStringRep_Append(void *arg0, S803AF2B4_f8 *arg1, void *arg2, s32 arg3) {
    s32 IzStringRep_Unshare(void *, void *, s32);
    void *memmove(void *, const void *, u32);
    s32 total;
    s32 len;
    S803AF2B4_f8 *rep;

    len = arg1->f4;
    total = len + arg3;
    rep = (S803AF2B4_f8 *) IzStringRep_Unshare(arg0, arg1, total);
    if (rep == NULL) {
        return 0;
    }
    memmove(rep->fC + len, arg2, arg3);
    rep->fC[total] = 0;
    rep->f4 = total;
    return (s32) rep;
}

#pragma cplusplus on
/* V_fn_803AD110_reader_unk4: the string slot a reader iterates (a string handle) */
typedef struct V_fn_803AD110_reader_unk4 {
    struct S803AF2B4_f8 *f0;
} V_fn_803AD110_reader_unk4;
struct VReader {
#ifdef TARGET_PC
    void *swv_vt_VReader; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    s32 read(u8 *a0) { return SWV_VFN(swv_vt_VReader, 0x8, s32 (*)(void *, u8 *))((void *)this, a0); }
#else
    virtual s32 read(u8 *data);
#endif
    struct V_fn_803AD110_reader_unk4 *unk4;
    s32 unk8;
    u8 pC[0x4];
    s32 kind;
};
#pragma cplusplus reset

#ifdef TARGET_PC
s32 IzStringRep_Alloc(s32, s32);
#else
s32 IzStringRep_Alloc();
#endif
#ifdef TARGET_PC
s32 IzStringRep_Create(s32, const void *, s32, s32);
#else
s32 IzStringRep_Create();
#endif

static inline s32 fn_803ACF94_alloc(void *arg0, s32 size) {
    if (size <= 0) {
        return 0;
    }
    return IzStringRep_Alloc(PC_CAST(s32)arg0, size);
}

static inline s32 fn_803ACF94_copy4(void *arg0, void *data, s32 size, s32 flag) {
    if (data == NULL || size <= 0) {
        return 0;
    }
    return IzStringRep_Create(PC_CAST(s32)arg0, data, size, flag);
}

s32 IzStringRep_Unshare(void *arg0, void *arg1, s32 arg2);

s32 IzStringRep_Unshare(void *arg0, void *arg1, s32 arg2) {
#ifdef TARGET_PC
    s32 IzStringRep_Reserve(s32, s32, s32);
#else
    s32 IzStringRep_Reserve();
#endif
    S803AF2B4_f8 *p = PC_CAST(S803AF2B4_f8 *) arg1;

    if (p == NULL) {
        return fn_803ACF94_alloc(arg0, arg2);
    }
    if (p->f8 > 1) {
        p->f8--;
        return fn_803ACF94_copy4(arg0, p->fC, p->f4, arg2);
    }
    return IzStringRep_Reserve(PC_CAST(s32)arg0, PC_CAST(s32)p, arg2);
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

void IzStrIter_Attach(StrIter *arg0, s32 arg1);

void IzStrIter_Attach(StrIter *arg0, s32 arg1) {
    s32 IzStrIter_Begin(void *);
    arg0->str = (StringRep803AC148 **)arg1;
    IzStrIter_Begin(arg0);
}

void IzStrIter_Copy(IzStrIter *arg0, T803AD064_arg1 *arg1) {
#ifdef TARGET_PC
    M2C_UNK IzMemCopy(void *, void *, s32);
#else
    M2C_UNK IzMemCopy();
#endif
    arg0->f4 = arg1->f4;
    arg0->f8 = arg1->f8;
    IzMemCopy(&arg0->fC, arg1->fC, 3);
    arg0->f10 = arg1->f10;
}

#pragma cplusplus on

extern "C" s32 IzStrIter_Begin(void *arg0) {
    extern u8 *gIzEmptyString;
    VReader *reader = (VReader *) arg0;
    S803AF2B4_f8 *const *slot;
    S803AF2B4_f8 *node;
    u8 *data;

    slot = &reader->unk4->f0;
    if (slot == NULL) {
        return 0;
    }
    reader->unk8 = 0;
    node = *slot;
    if (node != NULL) {
        data = node->fC;
    } else {
        data = gIzEmptyString;
    }
    return reader->read(data + reader->unk8);
}
extern "C" s32 IzStrIter_Next(void *arg0, s32 arg1) {
    extern u8 *gIzEmptyString;
    VReader *reader = (VReader *) arg0;
    union { void *p; S803AF2B4_f8 *rep; } node;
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

/* an HSL file's string table: the count, then each string's offset from the table */
typedef struct IzHslStrTab803AA360 { u32 count; u32 offs[1]; } IzHslStrTab803AA360;
s32 IzHsl_Setup(s32 arg0,const IzHslFile *arg1) {
    u32 sp10;
    u32 spC;
    u32 sp8;
    u32 v;
    u32 x;
    u32 i;
    u32 *p;
    IzHslStrTab803AA360 *q;

    if (arg1->f0 != SWV_FOURCC(0x4748534C)) {
        return 0;
    }
    v = arg1->f8;
    p = (u32 *) ((const u8 *)arg1 + SWV_SWAP32(v, (((v >> 24) | ((v >> 8) & 0xFF00)) | ((v << 24) | ((v << 8) & 0xFF0000)))));
    sp10 = *p;
    x = __lwbrx(&sp10, 0);
    *p = x;
    q = (IzHslStrTab803AA360 *) ((u8 *) p + x);
    spC = q->count;
    q->count = __lwbrx(&spC, 0);
    p = q->offs;
    for (i = 1; i <= q->count; i++) {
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
s32 IzHsl_GetRoot(S803AD450 *arg0, u8 *arg1) {
    u32 x;
    u32 off;
    u8 *p;

    if (IzHslHdr(arg1)->f0 != SWV_FOURCC(0x4748534C)) {
        return 0;
    }
    x = IzHslHdr(arg1)->f8;
    off = SWV_SWAP32(x, ((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)));
    p = arg1 + off;
    arg0->f4 = p + IzHslBlockAt(p)->f0;
    arg0->f0 = IzHslBlockAt(p)->f4;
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
    if (IzHsl_KindOf(arg0, *arg0->f0) != 0x80) {
        IzWarning(lbl_803DBE00.s0);
        ret.s.hi = 3;
        ret.s.lo = 0;
        return ret.v;
    }
    p = arg0->f0;
    b = *p;
    IzHsl_MakeValue(arg0, &ret, b & 3, IzHsl_ReadInt(arg0, p + 1, (u8)(((b >> 2) & 3) + 1)));
    return ret.v;
}

s32 IzHslNode_GetName(S803AD450 *arg0) {
    s32 IzHsl_ParseElement(S803AD450 *, IzHslElemRec *, u8 *);
    void *IzHsl_GetString(S803AD450 *, u32);
    IzHslElemRec info;

    if (IzHsl_ParseElement(arg0, &info, arg0->f0) != 0) {
        return (s32) IzHsl_GetString(arg0, info.name);
    }
    return 0;
}

s32 IzHslNode_GetChildCount(S803AD450 *arg0) {
    s32 IzHsl_ParseElement(S803AD450 *, IzHslElemRec *, u8 *);
    s32 IzHsl_ParseRecord(S803AD450 *, IzHslRec *, u8 *);
    IzHslElemRec info;
    IzHslRec entry;
    s32 n;
    u8 *next;

    if (IzHsl_ParseElement(arg0, &info, arg0->f0) == 0) {
        return 0;
    }
    next = info.children;
    n = 0;
    for (;;) {
        if (IzHsl_ParseRecord(arg0, &entry, next) == 0 || entry.kind == 0xC0) {
            break;
        }
        next = entry.next;
        n++;
    }
    return n;
}

s32 IzHslNode_CountChildrenNamed(S803AD450 *arg0, u8 *arg1) {
    s32 IzHsl_ParseElement(S803AD450 *, IzHslElemRec *, u8 *);
    s32 IzHsl_ParseRecord(S803AD450 *, IzHslRec *, u8 *);
    void *IzHsl_GetString(S803AD450 *, u32);
    s32 strcmp(u8 *, s32);
    IzHslElemRec info;
    IzHslRec entry;
    s32 n;
    u8 *next;

    if (IzHsl_ParseElement(arg0, &info, arg0->f0) == 0) {
        return 0;
    }
    next = info.children;
    n = 0;
    for (;;) {
        if (IzHsl_ParseRecord(arg0, &entry, next) == 0 || entry.kind == 0xC0) {
            break;
        }
        if (entry.kind == 0) {
            s32 match = strcmp(arg1, (s32) IzHsl_GetString(arg0, entry.u.elem.name)) == 0;

            if (match) {
                n++;
            }
        }
        next = entry.next;
    }
    return n;
}

u64 IzHslNode_GetChild(S803AD450 *arg0, s32 arg1) {
    s32 IzHsl_ParseElement(S803AD450 *, IzHslElemRec *, u8 *);
    s32 IzHsl_ParseRecord(S803AD450 *, IzHslRec *, u8 *);
    union { u64 v; S803AD450 n; } ret;
    u64 a;
    u64 b;
    u64 c;
    IzHslElemRec info;
    IzHslRec entry;
    s32 n;
    u8 *next;

    if (arg1 < 0) {
        return *(u64 *) IzHslNode_Init((IzStrIter *)(&a));
    }
    if (IzHsl_ParseElement(arg0, &info, arg0->f0) == 0) {
        return *(u64 *) IzHslNode_Init((IzStrIter *)(&b));
    }
    next = info.children;
    n = 0;
    for (;;) {
        if (IzHsl_ParseRecord(arg0, &entry, next) == 0 || entry.kind == 0xC0) {
            break;
        }
        if (n == arg1) {
            IzHslNode_Init((IzStrIter *)(&ret));
            ret.n.f0 = next;
            ret.n.f4 = arg0->f4;
            return ret.v;
        }
        next = entry.next;
        n++;
    }
    return *(u64 *) IzHslNode_Init((IzStrIter *)(&c));
}

u64 IzHslNode_GetChildNamed(S803AD450 *arg0, s32 arg1, s32 arg2) {
    void *IzHsl_GetString(S803AD450 *, u32);
    s32 strcmp(u8 *, s32);
    s32 IzHsl_ParseElement(S803AD450 *, IzHslElemRec *, u8 *);
    s32 IzHsl_ParseRecord(S803AD450 *, IzHslRec *, u8 *);
    union { u64 v; S803AD450 n; } ret;
    u64 a;
    u64 b;
    u64 c;
    IzHslElemRec info;
    IzHslRec entry;
    s32 n;
    u8 *next;
    if (arg2 < 0) return *(u64 *)IzHslNode_Init((IzStrIter *)(&a));
    if (IzHsl_ParseElement(arg0, &info, arg0->f0) == 0) return *(u64 *)IzHslNode_Init((IzStrIter *)(&b));
    next = info.children;
    n = 0;
    for (;;) {
        if (IzHsl_ParseRecord(arg0, &entry, next) == 0 || entry.kind == 0xC0) break;
        if (entry.kind == 0) {
            s32 match = strcmp((u8 *)arg1, (s32)IzHsl_GetString(arg0, entry.u.elem.name)) == 0;
            if (match) {
            if (n == arg2) {
                IzHslNode_Init((IzStrIter *)(&ret));
                ret.n.f0 = next;
                ret.n.f4 = arg0->f4;
                return ret.v;
            }
            n++;
            }
        }
        next = entry.next;
    }
    return *(u64 *)IzHslNode_Init((IzStrIter *)(&c));
}

u64 IzHslNode_GetNext(S803AD450 *arg0) {
    s32 IzHsl_ParseRecord(S803AD450 *, IzHslRec *, u8 *);
    union { u64 v; S803AD450 n; } ret;
    u64 none;
    u64 end;
    IzHslRec entry;

    if (IzHsl_ParseRecord(arg0, &entry, arg0->f0) == 0) {
        return *(u64 *) IzHslNode_Init((IzStrIter *)(&none));
    }
    if (entry.kind == 0xC0) {
        return *(u64 *) IzHslNode_Init((IzStrIter *)(&end));
    }
    IzHslNode_Init((IzStrIter *)(&ret));
    ret.n.f0 = entry.next;
    ret.n.f4 = arg0->f4;
    return ret.v;
}

u64 IzHslNode_GetNextNamed(S803AD450 *arg0, s32 arg1) {
 void *IzHsl_GetString(S803AD450 *,u32);
 s32 strcmp(u8 *,s32);
 s32 IzHsl_ParseRecord(S803AD450 *,IzHslRec *,u8 *);
 union { u64 v; S803AD450 n; } ret;
 u64 a,b,c,d;
 IzHslRec entry;
 u8 *next;
 if(!IzHsl_ParseRecord(arg0,&entry,arg0->f0)) return *(u64*)IzHslNode_Init((IzStrIter *)(&a));
 if(entry.kind==0xC0) return *(u64*)IzHslNode_Init((IzStrIter *)(&b));
 next=entry.next;
 for(;;) {
 if(!IzHsl_ParseRecord(arg0,&entry,next)) return *(u64*)IzHslNode_Init((IzStrIter *)(&c));
 if(entry.kind==0xC0) return *(u64*)IzHslNode_Init((IzStrIter *)(&d));
 if(entry.kind==0) {
 s32 match=strcmp((u8*)IzHsl_GetString(arg0,entry.u.elem.name),arg1)==0;
 if(match) {
 IzHslNode_Init((IzStrIter *)(&ret));
 ret.n.f0=next;
 ret.n.f4=arg0->f4;
 return ret.v;
 }
 }
 next=entry.next;
 }
}

u64 IzHslNode_GetParent(S803AD450 *arg0) {
    s32 IzHsl_ParseRecord(S803AD450 *, IzHslRec *, u8 *);
    union { u64 v; S803AD450 n; } ret;
    u64 none;
    IzHslRec entry;
    u8 *next;

    next = arg0->f0;
    for (;;) {
        if (IzHsl_ParseRecord(arg0, &entry, next) == 0) {
            return *(u64 *) IzHslNode_Init((IzStrIter *)(&none));
        }
        if (entry.kind == 0xC0) {
            IzHslNode_Init((IzStrIter *)(&ret));
            ret.n.f0 = entry.next;
            ret.n.f4 = arg0->f4;
            return ret.v;
        }
        next = entry.next;
    }
}

s32 IzHslNode_GetAttrCount(S803AD450 *arg0) {
    s32 IzHsl_ParseElement(S803AD450 *, IzHslElemRec *, u8 *);
    s32 IzHsl_ParseAttr(S803AD450 *, IzHslAttrRec *, u8 *);
    IzHslElemRec info;
    IzHslAttrRec entry;
    s32 n;
    u8 *next;

    if (IzHsl_ParseElement(arg0, &info, arg0->f0) == 0) {
        return 0;
    }
    next = info.attrs;
    n = 0;
    for (;;) {
        if (IzHsl_ParseAttr(arg0, &entry, next) == 0) {
            break;
        }
        next = entry.next;
        n++;
    }
    return n;
}

s64 IzHslNode_GetAttr(S803AD450 *arg0, s32 arg1) {
    s32 IzHsl_ParseElement(S803AD450 *, IzHslElemRec *, u8 *);
    s32 IzHsl_ParseAttr(S803AD450 *, IzHslAttrRec *, u8 *);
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
    IzHslElemRec info;
    IzHslAttrRec entry;
    u8 *next;

    ret.s.hi = 3;
    ret.s.lo = 0;
    if (IzHsl_ParseElement(arg0, &info, arg0->f0) == 0) {
        return ret.v;
    }
    next = info.attrs;
    for (;;) {
        if (IzHsl_ParseAttr(arg0, &entry, next) == 0) {
            break;
        }
        {
            s32 match = strcmp(PC_CAST(u8 *) IzHsl_GetString(arg0, entry.name), arg1) == 0;

            if (match) {
                IzHsl_MakeValue(arg0, &ret, entry.type, entry.value);
                break;
            }
        }
        next = entry.next;
    }
    return ret.v;
}

s32 IzHslNode_HasAttr(S803AD450 *arg0, s32 arg1) {
    s32 IzHsl_ParseElement(S803AD450 *, IzHslElemRec *, u8 *);
    s32 IzHsl_ParseAttr(S803AD450 *, IzHslAttrRec *, u8 *);
    void *IzHsl_GetString(S803AD450 *, u32);
    s32 strcmp(u8 *, s32);
    IzHslElemRec info;
    IzHslAttrRec entry;
    u8 *next;

    if (IzHsl_ParseElement(arg0, &info, arg0->f0) == 0) {
        return 0;
    }
    next = info.attrs;
    for (;;) {
        if (IzHsl_ParseAttr(arg0, &entry, next) == 0) {
            return 0;
        }
        {
            s32 match = strcmp(PC_CAST(u8 *) IzHsl_GetString(arg0, entry.name), arg1) == 0;

            if (match) {
                return 1;
            }
        }
        next = entry.next;
    }
}

void IzHsl_MakeValue(S803AD450 *arg0, void *arg1, s32 type, u8 *value);

void IzHsl_MakeValue(S803AD450 *arg0, void *arg1, s32 type, u8 *value) {
    void *IzHsl_GetString(S803AD450 *, u32);
    IzHslValueOut *out = PC_CAST(IzHslValueOut *) arg1;

    out->type = type;
    switch (type) {
    case 0:
        out->v.i = (s32)value;
        break;
    case 1:
        out->v.f = *(f32 *)&value;
        break;
    case 2:
        out->v.i = (s32)IzHsl_GetString(arg0, (u32)value);
        break;
    default:
        out->v.i = 0;
        break;
    }
}

s32 IzHsl_ParseValue(S803AD450 *arg0, IzHslValueRec *out, u8 *p) {
    u8 *IzHsl_ReadInt(S803AD450 *, u8 *, s32);
    u8 header = *p;
    u8 *cur;
    u8 size;

    if ((header & 0xC0) != 0x80) {
        return 0;
    }
    cur = p + 1;
    size = ((header >> 2) & 3) + 1;
    out->value = IzHsl_ReadInt(arg0, cur, size);
    cur += size;
    out->type = header & 3;
    out->end = cur;
    return 1;
}

s32 IzHsl_ParseElement(S803AD450 *arg0, IzHslElemRec *out, u8 *arg2);

s32 IzHsl_ParseElement(S803AD450 *arg0, IzHslElemRec *out, u8 *arg2) {
    u8 *IzHsl_ReadInt(S803AD450 *, u8 *, s32);
    u8 *p = arg2;
    u8 *cur;
    s32 header;
    s32 size;

    cur = p + 1;
    header = *p;
    if (header & 0xC0) {
        return 0;
    }
    size = ((header >> 4) & 3) + 1;
    out->name = (s32)IzHsl_ReadInt(arg0, cur, size);
    cur += size;
    size = ((header >> 2) & 3) + 1;
    out->children = arg2 + (s32)IzHsl_ReadInt(arg0, cur, size);
    cur += size;
    size = (header & 3) + 1;
    out->end = arg2 + (s32)IzHsl_ReadInt(arg0, cur, size);
    cur += size;
    out->attrs = cur;
    return 1;
}

s32 IzHsl_ParseEnd(S803AD450 *arg0, IzHslEndRec *out, u8 *p) {
    u8 *IzHsl_ReadInt(S803AD450 *, u8 *, s32);
    u8 header = *p;

    if ((header & 0xC0) != 0xC0) {
        return 0;
    }
    if (header & 1) {
        out->parent = 0;
    } else {
        out->parent = p - (s32)IzHsl_ReadInt(arg0, p + 1, (u8)(((header >> 2) & 3) + 1));
    }
    return 1;
}

s32 IzHsl_ParseAttr(S803AD450 *arg0, IzHslAttrRec *out, u8 *p);

s32 IzHsl_ParseAttr(S803AD450 *arg0, IzHslAttrRec *out, u8 *p) {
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
    out->name = (s32)IzHsl_ReadInt(arg0, cur, size);
    cur += size;
    size = ((header >> 2) & 3) + 1;
    out->value = IzHsl_ReadInt(arg0, cur, size);
    cur += size;
    out->type = header & 3;
    out->next = cur;
    return 1;
}

s32 IzHsl_ParseRecord(S803AD450 *arg0, IzHslRec *arg1, u8 *arg2);

s32 IzHsl_ParseRecord(S803AD450 *arg0, IzHslRec *arg1, u8 *arg2) {
    extern const StrPool803DBE00 lbl_803DBE00;
    void IzWarning(const char *, ...);
    s32 type;

    type = IzHsl_KindOf(arg0, *arg2);
    arg1->kind = type;
    switch (type) {
    case 0x80:
        IzHsl_ParseValue(arg0, &arg1->u.value, arg2);
        arg1->next = arg1->u.value.end;
        return 1;
    case 0:
        IzHsl_ParseElement(arg0, &arg1->u.elem, arg2);
        arg1->next = arg1->u.elem.end;
        return 1;
    case 0xC0:
        IzHsl_ParseEnd(arg0, &arg1->u.end, arg2);
        arg1->next = arg1->u.end.parent;
        return 1;
    default:
        IzWarning(lbl_803DBE00.sF);
        return 0;
    }
}

void * IzHsl_GetString(S803AD450 *arg0, u32 arg1);

void *IzHsl_GetString(S803AD450 *arg0, u32 arg1) {
    IzHslStrTab803AA360 *temp_r5;

    temp_r5 = PC_CAST(IzHslStrTab803AA360 *) (void *)arg0->f4;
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

void *IzHslWriter_Build(StringBucketTable *self, IzHslElement *input,T803AE0A4_base *buffer, s32 capacity) {
    StringBucketTable *obj = self;
s32 GnkNewArray(s32);
s32 IzHslWriter_WriteNode(s32,s32,IzHslElement *);
s32 IzHslWriter_WriteStringTable(StringBucketTable *,u8 *);
M2C_UNK GnkDelete(void *);
void GnkDeleteArray(void *);
M2C_UNK memset(void *,s32,M2C_UNK);
#ifdef TARGET_PC
void *memcpy(void *, const void *, __SIZE_TYPE__);
#else
M2C_UNK memcpy();
#endif
T803AE0A4_base *base; u8 *out; u8 *section; IzHslStrNode803AA360 *node; IzHslStrNode803AA360 *next; u8 *padding;
s32 i, size;

u32 v;
obj->count=0;
self->unk0=0;
self->unk4=0;
for(i=0;i<64;i++) obj->buckets[i]=0;
base=buffer;
if(!buffer) base=(T803AE0A4_base *)GnkNewArray(capacity);
section=base->f10;
base->f0= SWV_FOURCC(0x4748534C);
out=section+4;
base->f8=SWV_FOURCC(0x10000000);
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
node=obj->buckets[i]; obj->buckets[i]=0;
while(node) { next=node->f4; if(node) { ReleaseRefAEFF4(&node->f0); GnkDelete(node); } node=next; }
}
size=out-(u8 *)base;
self->unk4=(size+15)&~15;
v=self->unk4-16;
base->f4=SWV_SWAP32(v, ((v>>24)|((v>>8)&0xFF00))|((v<<24)|((v<<8)&0xFF0000)));
self->unk0=(void *)GnkNewArray(self->unk4);
memset(self->unk0,0,self->unk4);
memcpy(self->unk0,base,size);
if(!buffer) GnkDeleteArray(base);
return self;
}

s32 IzHslWriter_WriteNode(s32 arg0,s32 arg1,IzHslElement *arg2);

s32 IzHslWriter_WriteNode(s32 arg0,s32 arg1,IzHslElement *arg2) {
 s32 IzHslWriter_WriteValue(s32,s32,IzHslValue *);
#ifdef TARGET_PC
 s32 IzHslWriter_WriteElement(s32, s32, IzHslElement *);
#else
 s32 IzHslWriter_WriteElement();
#endif
 s32 t;
 s32 ret;
 t=arg2->f4;
 ret=0;
 if (!(t<1 || 2<t)) goto other;
 if(t==0) ret=IzHslWriter_WriteValue(arg0,arg1,&arg2->f8_v);
 goto end;
 other: ret=IzHslWriter_WriteElement(arg0,arg1,arg2);
 end: return ret;
}
s32 IzHslWriter_WriteStringTable(StringBucketTable *arg0, u8 *arg1);

s32 IzHslWriter_WriteStringTable(StringBucketTable *arg0, u8 *arg1) {
    s32 GnkNewArray(s32);
    void GnkDeleteArray(void *);
#ifdef TARGET_PC
    M2C_UNK IzMemCopy(void *, void *, s32);
#else
    M2C_UNK IzMemCopy();
#endif
    extern u8 *gIzEmptyString;
    u8 *out;
    u8 *p;
    s32 i;
    u8 **entry;
    s32 length;
    s32 *offset;
    IzHslStrNode803AA360 **table;
    IzHslStrNode803AA360 *node;
    u8 *src;
    offset=(s32 *)(arg1+4);
    *(s32 *)arg1=arg0->count;
    p=arg1;
    p=p+arg0->count*4;
    out=p+4;
    table=(IzHslStrNode803AA360 **)GnkNewArray(arg0->count*4);
    for(i=0;i<64;i++) {
        node=arg0->buckets[i];
        while(node) {
            table[node->f8]=node;
            node=node->f4;
        }
    }
    for(i=0;i<arg0->count;i++) {
        offset[i]=out-arg1;
        node=table[i];
        src=StringHeader_Data(&node->f0);
        length=StringHeader_Length(node);
        IzMemCopy(out,src,length+1);
        out=out+length+1;
    }
    GnkDeleteArray(table);
    return out-arg1;
}

#pragma push
#pragma opt_lifetimes off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

s32 IzHslWriter_InternString(StringBucketTable *arg0, void *arg1) {
    void *GnkNew(s32);
    s32 strcmp(u8 *, s32);
    unsigned long strlen(const char *);
    extern u8 *gIzEmptyString;
    IzHslStrNode803AA360 *node;
    IzHslStrNode803AA360 **slot;
    s32 hash;
    S803AF2B4_f8 *p;
    const char *str = (const char *)arg1;

    if (str[0] == 0) {
        hash = 0;
    } else {
        hash = (str[0] ^ str[1]) & 0x3F;
    }
    slot = &arg0->buckets[hash];
    node = *slot;
    if (node == NULL) {
        node = PC_CAST(IzHslStrNode803AA360 *) GnkNew(0xC);
        if (node != NULL) {
            s32 idx = arg0->count;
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
            node->f0 = (S803AF2B4_f8 *)res;
            node->f4 = 0;
            node->f8 = idx;
        }
        *slot = node;
        return ++arg0->count - 1;
    }
    {
        u8 *empty = gIzEmptyString;
        while (p = node->f0, StrNodeDifferent(p ? p->fC : empty, (s32)str)) {
            if (node->f4 == 0) {
                IzHslStrNode803AA360 *nn = PC_CAST(IzHslStrNode803AA360 *) GnkNew(0xC);
                if (nn != NULL) {
                    s32 idx = arg0->count;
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
                    nn->f0 = (S803AF2B4_f8 *)res;
                    nn->f4 = 0;
                    nn->f8 = idx;
                }
                node->f4 = nn;
                return ++arg0->count - 1;
            }
            node = node->f4;
        }
    }
    return node->f8;
}
#pragma pop

s32 IzHslWriter_WriteValue(s32 arg0,s32 buffer,IzHslValue *arg2);

s32 IzHslWriter_WriteValue(s32 arg0,s32 buffer,IzHslValue *arg2) {
s32 IzHslWriter_InternString(StringBucketTable *,void *);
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
S803AF2B4_f8 *p;
switch((s32)(arg2->f8&0x7FFFFFFF)) {
case 0:
type=0;
arg2=(IzHslValue *)IzHslValue_GetInt(arg2);
break;
case 1:
f=IzHslValue_GetFloat(arg2);
type=1;
arg2=(IzHslValue *)(*(u8 **)&f);
break;
case 2:
p=arg2->f0;
type=2;
if((p?p->f4:0)==0) IzHslValue_ToString(arg2);
p=arg2->f0;
arg2=(IzHslValue *)IzHslWriter_InternString(PC_CAST(StringBucketTable *) (void *)arg0,p?p->fC:gIzEmptyString);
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

#ifdef TARGET_PC
s32 IzHslWriter_WriteElement(s32 arg0,s32 arg1,IzHslElement *arg2);
#else
s32 IzHslWriter_WriteElement(s32 arg0,s32 arg1,u8 *arg2);
#endif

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
    SWV_FOURCC(0x81408149), SWV_FOURCC(0x81688194), SWV_FOURCC(0x81908193), SWV_FOURCC(0x81958166), SWV_FOURCC(0x8169816A), SWV_FOURCC(0x8196817B), SWV_FOURCC(0x8143817C), SWV_FOURCC(0x8144815E),
    SWV_FOURCC(0x824F8250), SWV_FOURCC(0x82518252), SWV_FOURCC(0x82538254), SWV_FOURCC(0x82558256), SWV_FOURCC(0x82578258), SWV_FOURCC(0x81468147), SWV_FOURCC(0x81838181), SWV_FOURCC(0x81848148),
    SWV_FOURCC(0x81978260), SWV_FOURCC(0x82618262), SWV_FOURCC(0x82638264), SWV_FOURCC(0x82658266), SWV_FOURCC(0x82678268), SWV_FOURCC(0x8269826A), SWV_FOURCC(0x826B826C), SWV_FOURCC(0x826D826E),
    SWV_FOURCC(0x826F8270), SWV_FOURCC(0x82718272), SWV_FOURCC(0x82738274), SWV_FOURCC(0x82758276), SWV_FOURCC(0x82778278), SWV_FOURCC(0x8279816D), SWV_FOURCC(0x818F816E), SWV_FOURCC(0x814F8151),
    SWV_FOURCC(0x81658281), SWV_FOURCC(0x82828283), SWV_FOURCC(0x82848285), SWV_FOURCC(0x82868287), SWV_FOURCC(0x82888289), SWV_FOURCC(0x828A828B), SWV_FOURCC(0x828C828D), SWV_FOURCC(0x828E828F),
    SWV_FOURCC(0x82908291), SWV_FOURCC(0x82928293), SWV_FOURCC(0x82948295), SWV_FOURCC(0x82968297), SWV_FOURCC(0x82988299), SWV_FOURCC(0x829A816F), SWV_FOURCC(0x81628170), SWV_FOURCC(0x8160815F),
    0
};  /* 0x803DBC90 size 0xC4 */
const u32 IzZenkakuKanaTable[33] = {
    SWV_FOURCC(0x81408142), SWV_FOURCC(0x81758176), SWV_FOURCC(0x81418145), SWV_FOURCC(0x83928340), SWV_FOURCC(0x83428344), SWV_FOURCC(0x83468348), SWV_FOURCC(0x83838385), SWV_FOURCC(0x83878362),
    SWV_FOURCC(0x815B8341), SWV_FOURCC(0x83438345), SWV_FOURCC(0x83478349), SWV_FOURCC(0x834A834C), SWV_FOURCC(0x834E8350), SWV_FOURCC(0x83528354), SWV_FOURCC(0x83568358), SWV_FOURCC(0x835A835C),
    SWV_FOURCC(0x835E8360), SWV_FOURCC(0x83638365), SWV_FOURCC(0x83678369), SWV_FOURCC(0x836A836B), SWV_FOURCC(0x836C836D), SWV_FOURCC(0x836E8371), SWV_FOURCC(0x83748377), SWV_FOURCC(0x837A837D),
    SWV_FOURCC(0x837E8380), SWV_FOURCC(0x83818382), SWV_FOURCC(0x83848386), SWV_FOURCC(0x83888389), SWV_FOURCC(0x838A838B), SWV_FOURCC(0x838C838D), SWV_FOURCC(0x838F8393), SWV_FOURCC(0x814A814B),
    0
};  /* 0x803DBD54 size 0x84 */
const char lbl_803DBDD8[36] = "[MlString] String Buffer Alloc Fail";  /* 0x803DBDD8 */
const StrPool803DBE00 lbl_803DBE00 = { "[HSL] Not Data", "[HSL]Unknown Code" };  /* 0x803DBE00 size 0x28 */
