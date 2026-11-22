/* Functions from 0x800C3114 to 0x800C7EB0, a part of text_800C1374.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4E0.h"
#include "cls/Obj803ECA80.h"
#include "cls/Obj803ECAB0.h"
#include "cls/Obj803ECB00.h"
#include "cls/Obj80439418.h"
#include "cpp/Obj803DF4E0.hpp"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
void fn_8037A3FC(void *,s32,s32,s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Row2_s32 { s32 a[2]; } Row2_s32;
/* ScnBlkHdr: header stored just below a block returned by fn_800C3220 */
typedef struct ScnBlkHdr { void *node; u32 size; s32 base; } ScnBlkHdr;
typedef struct Vfn_800C7504_group { u8 p0[0x4]; u32 f4; u8 p8[0xC]; void *f14; u8 p18[0x8]; s32 f20; } Vfn_800C7504_group;
typedef struct VScnElem1Cb_o { u8 p0[0x14]; void *f14; u8 p18[0x4]; void **f1C; } VScnElem1Cb_o;
typedef struct VScnElem18_o { u8 p0[0x14]; void *f14; void **f18; } VScnElem18_o;
typedef struct Vfn_800C6EC8_1_1 { u8 p0[0x20]; u32 f20; } Vfn_800C6EC8_1_1;
typedef struct Vfn_800C6EC8_1_2 { u8 p0[0x4]; u32 f4; u8 p8[0x14]; void *f1C; } Vfn_800C6EC8_1_2;
typedef struct Vfn_800C6EC8_1_3 { u8 p0[0x18]; s32 f18; s32 f1C; s32 f20; s32 f24; } Vfn_800C6EC8_1_3;
typedef struct Vfn_800C6CBC_1_0 { u8 p0[0x1C]; u32 f1C; } Vfn_800C6CBC_1_0;
typedef struct Vfn_800C6158_1_0 { void *f0; } Vfn_800C6158_1_0;
typedef struct Vfn_800C35D4_1_0 { u8 p0[0x28]; void*f28; } Vfn_800C35D4_1_0;
typedef struct Vfn_800C35D4_1_1 { u8 p0[0x24]; void*f24; } Vfn_800C35D4_1_1;
typedef struct Vfn_800C7E30_0 { u8 p0[0x14]; void *f14; } Vfn_800C7E30_0;
typedef struct Vfn_800C7DA8_arg0 { u8 p0[0x70]; void *f70; } Vfn_800C7DA8_arg0;
typedef struct Vfn_800C79B4_owner { u8 p0[0x14]; void*f14; u8 p18[0x4]; void**f1C; } Vfn_800C79B4_owner;
typedef struct Vfn_800C79B4_self { u8 p0[0x74]; void**f74; } Vfn_800C79B4_self;
typedef struct Vfn_800C7938_temp_r3 { u8 p0[0x4]; s32 f4; } Vfn_800C7938_temp_r3;
typedef struct Vfn_800C77B8_temp { u8 p0[0x14]; void *f14; u8 p18[0x4]; s32 *f1C; } Vfn_800C77B8_temp;
typedef struct Vfn_800C7504_arg0 { u8 p0[0x64]; u32 f64; } Vfn_800C7504_arg0;
typedef struct Vfn_800C7504_root { u8 p0[0x20]; union { volatile s32 *f20; u32 *f20_1; }; } Vfn_800C7504_root;
typedef struct Vfn_800C7494_arg0 { u8 p0[0x74]; void **f74; u32 f78; } Vfn_800C7494_arg0;
typedef struct Vfn_800C6EC8_arg0 { u8 p0[0x4]; union { u32 f4; const u32 f4_1; }; u8 p8[0xC]; void *f14; u8 p18[0x30]; s32 f48; u8 p4C[0x4]; s32 f50; s32 f54; s32 f58; u8 p5C[0x4]; f32 f60; u8 p64[0x4]; f32 f68; u8 p6C[0x8]; void **f74; } Vfn_800C6EC8_arg0;
typedef struct Vfn_800C6CBC_4 { u8 p0[0x4]; u32 f4; } Vfn_800C6CBC_4;
typedef struct Vfn_800C685C_0 { u8 p0[0x14]; void *f14; u8 p18[0x8]; void *f20; } Vfn_800C685C_0;
typedef struct Vfn_800C685C_root { u8 p0[0x14]; void*f14; void*f18; } Vfn_800C685C_root;
typedef struct Vfn_800C6740_obj { u8 p0[0x14]; void *f14; u8 p18[0x4]; void **f1C; s32 *f20; } Vfn_800C6740_obj;
typedef struct Vfn_800C6158_p { u8 p0[0x14]; void *f14; void *f18; void *f1C; } Vfn_800C6158_p;
typedef struct Vfn_800C6158_4 { s32 f0; s32 f4; } Vfn_800C6158_4;
typedef struct Vfn_800C6094_arg0 { u8 p0[0x60]; f32 f60; } Vfn_800C6094_arg0;
typedef struct Vfn_800C5FAC_arg0 { u8 p0[0x74]; void *f74; } Vfn_800C5FAC_arg0;
typedef struct Vfn_800C59B0_self { u8 p0[0x48]; s32 f48; s32 f4C; } Vfn_800C59B0_self;
typedef struct Vfn_800C53A8_0 { u8 *f0; } Vfn_800C53A8_0;
typedef struct Vfn_800C53A8_1 { u8 p0[0x18]; u32 f18; } Vfn_800C53A8_1;
typedef struct Vfn_800C51D0_arg0 { u8 p0[0x14]; s32 f14; u8 p18[0x48]; f32 f60; s32 f64; u8 p68[0x14]; void *f7C; } Vfn_800C51D0_arg0;
typedef struct Vfn_800C507C_arg0 { u8 p0[0x24]; u32 f24; } Vfn_800C507C_arg0;
typedef struct Vfn_800C4AEC_arg0 { u8 p0[0x10]; u32 f10; u8 p14[0x4]; u32 f18; union { void *f1C; void * volatile f1C_1; }; } Vfn_800C4AEC_arg0;
typedef struct Vfn_800C4224_0 { u8 p0[0x28]; void *f28; } Vfn_800C4224_0;
typedef struct Vfn_800C4224_1 { u8 p0[0x24]; void *f24; } Vfn_800C4224_1;
typedef struct Vfn_800C4034_p { u8 p0[0x10]; void *f10; u8 p14[0x10]; void *f24; void *f28; } Vfn_800C4034_p;
typedef struct Vfn_800C3D5C_0 { s32 f0; } Vfn_800C3D5C_0;
typedef struct Vfn_800C3C08_p { u8 p0[0x1C]; s32 f1C; } Vfn_800C3C08_p;
typedef struct Vfn_800C3B1C_arg1 { u8 p0[0x14]; void*f14; s32*f18; void**f1C; } Vfn_800C3B1C_arg1;
typedef struct Vfn_800C35D4_node { u8 p0[0x1C]; s32 f1C; u8 p20[0x8]; void*f28; } Vfn_800C35D4_node;
typedef struct Vfn_800C35D4_1 { u8 p0[0x1C]; s32 f1C; u8 p20[0x4]; void*f24; void*f28; } Vfn_800C35D4_1;
typedef struct Vfn_800C35D4_sel { u8 p0[0x14]; void*f14; s32 f18; u8 p1C[0x4]; s32 f20; } Vfn_800C35D4_sel;
typedef struct Vfn_800C35D4_arg0 { u8 p0[0x14]; s32 f14; } Vfn_800C35D4_arg0;
typedef struct Vfn_800C3548_node { u8 p0[0x28]; Obj803DFE00V *f28; } Vfn_800C3548_node;
typedef struct Vfn_800C3548_arg0 { u8 p0[0x50]; void *f50; u8 p54[0x24]; void *f78; } Vfn_800C3548_arg0;
typedef struct Vfn_800C3374_arg0 { u8 p0[0x14]; s32 f14; s32 f18; u8 p1C[0x34]; void *f50; u8 p54[0x24]; void *f78; u8 p7C[0x44]; s32 fC0; s32 fC4; } Vfn_800C3374_arg0;
typedef struct Vfn_800C3308_heap { u8 p0[0x8]; s32 f8; } Vfn_800C3308_heap;
typedef struct Vfn_800C3114_node { u8 p0[0x10]; s32 f10; } Vfn_800C3114_node;
typedef struct VScnElem18b_o { u8 p0[0x18]; void **f18; } VScnElem18b_o;
/* ScnRelRec: a record of a relocated scene file (fields byte-swapped, offsets made absolute in place) */
typedef struct ScnRelRec { u8 p0[0x10]; u32 f10; u32 f14; u32 f18; u32 f1C; u32 f20; u32 f24; u32 f28; u32 f2C; u32 f30; u32 f34; u32 f38; u32 f3C; u32 f40; u32 f44; } ScnRelRec;
/* S_ScnElem1C_800C3114: first parameter of ScnElem1C, ScnElem1Cb, ScnElemC59B0, getElem1C */
#define S_ScnElem1C_800C3114_MEMBERS \
    u8 p0[0x14]; \
    void *f14; \
    void **f18; \
    void **f1C;
typedef struct S_ScnElem1C_800C3114 { S_ScnElem1C_800C3114_MEMBERS } S_ScnElem1C_800C3114;
/* S_ScnIndexValueC59B0_800C3114: first parameter of ScnIndexValueC59B0 */
#define S_ScnIndexValueC59B0_800C3114_MEMBERS \
    u8 p0[0x14]; \
    S_ScnElem1C_800C3114 *f14;
typedef struct S_ScnIndexValueC59B0_800C3114 { S_ScnIndexValueC59B0_800C3114_MEMBERS } S_ScnIndexValueC59B0_800C3114;
/* S800C3114: first parameter of fn_800C3114 */
#define S800C3114_MEMBERS \
    u8 p0[0x14]; \
    struct S800C3114_next *f14;
typedef struct S800C3114 { S800C3114_MEMBERS } S800C3114;
/* S800C3220: first parameter of fn_800C3220 */
#define S800C3220_MEMBERS \
    u8 p0[0x14]; \
    struct S800C3220_node *f14;
typedef struct S800C3220 { S800C3220_MEMBERS } S800C3220;
/* S800C3E94: first parameter of fn_800C4034 */
#define S800C3E94_MEMBERS \
    u8 p0[0x50]; \
    void *f50;
typedef struct S800C3E94 { S800C3E94_MEMBERS } S800C3E94;
/* S800C42F0: first parameter of fn_800C42F0; merged: S800C4340, S800C6050 */
#define S800C42F0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S800C42F0 { S800C42F0_MEMBERS } S800C42F0;
/* S800C43FC: first parameter of fn_800C43FC */
#define S800C43FC_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    s32 f20; \
    Obj803ECAB0 *f24; \
    u8 p28[0x98]; \
    struct Obj80439418 *fC0; \
    struct S800C35D4_owner *fC4; \
    S800C3220 *fC8; \
    u8 pCC[0x4]; \
    s32 fD0; \
    u32 fD4;
typedef struct S800C43FC { S800C43FC_MEMBERS } S800C43FC;
/* S800C4D7C: first parameter of fn_800C4D7C */
#define S800C4D7C_MEMBERS \
    u8 p0[0x30]; \
    u32 f30; \
    u8 *f34; \
    u32 f38; \
    u8 *f3C;
typedef struct S800C4D7C { S800C4D7C_MEMBERS } S800C4D7C;
/* S800C507C: first parameter of fn_800C507C */
#define S800C507C_MEMBERS \
    u8 p0[0x20]; \
    u32 f20; \
    struct S800C507C_p **f24;
typedef struct S800C507C { S800C507C_MEMBERS } S800C507C;
/* S800C77B8: first parameter of fn_800C77B8; merged: S800C7844 */
#define S800C77B8_MEMBERS \
    u8 p0[0x14]; \
    void *f14;
typedef struct S800C77B8 { S800C77B8_MEMBERS } S800C77B8;
/* S800C7B58: first parameter of fn_800C7B58 */
#define S800C7B58_MEMBERS \
    u8 p0[0x6C]; \
    struct S800C7B58_e *f6C;
typedef struct S800C7B58 { S800C7B58_MEMBERS } S800C7B58;
/* S800C7C00: first parameter of fn_800C7C00 */
#define S800C7C00_MEMBERS \
    u8 p0[0x6C]; \
    struct S800C52C8_next *f6C;
typedef struct S800C7C00 { S800C7C00_MEMBERS } S800C7C00;
/* S800C7C2C: first parameter of fn_800C7C2C */
#define S800C7C2C_MEMBERS \
    u8 p0[0x70]; \
    struct S800C7C2C_e *f70;
typedef struct S800C7C2C { S800C7C2C_MEMBERS } S800C7C2C;
/* S800C7CFC: first parameter of fn_800C7CFC; merged: S800C7E00 */
#define S800C7CFC_MEMBERS \
    u8 p0[0x70]; \
    struct S800C58A4_p *f70;
typedef struct S800C7CFC { S800C7CFC_MEMBERS } S800C7CFC;
/* S800C3114_next: pointer type inferred from use (tinf): fn_800C3114:next, fn_800C3114:node, fn_800C3114:tail */
#define S800C3114_next_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    struct S800C3114_next *f10;
typedef struct S800C3114_next { S800C3114_next_MEMBERS } S800C3114_next;
/* S800C3220_node: pointer type inferred from use (tinf): fn_800C3220:node */
#define S800C3220_node_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    struct S800C3220_node *f10;
typedef struct S800C3220_node { S800C3220_node_MEMBERS } S800C3220_node;
/* S800C3480_p: pointer type inferred from use (tinf): fn_800C3480:p */
#define S800C3480_p_MEMBERS \
    s32 f0; \
    u8 p4[0xC]; \
    u8 *f10;
typedef struct S800C3480_p { S800C3480_p_MEMBERS } S800C3480_p;
/* S800C35D4_owner: pointer type inferred from use (tinf): fn_800C35D4:owner */
#define S800C35D4_owner_MEMBERS \
    u8 p0[0x24]; \
    u32 *f24; \
    s32 f28; \
    s32 *f2C;
typedef struct S800C35D4_owner { S800C35D4_owner_MEMBERS } S800C35D4_owner;
/* S800C3A38_entry: pointer type inferred from use (tinf): fn_800C3A38:entry, fn_800C3B1C:entry, fn_800C3C08:arg1, fn_800C3D5C:arg1, fn_800C3E94:arg1 */
#define S800C3A38_entry_MEMBERS \
    u8 p0[0x14]; \
    struct S800C3A38_entry_f14 *f14; \
    s32 f18; \
    struct S800C3A38_entry_f1C *f1C; \
    u8 p20[0x8]; \
    s32 f28; \
    struct S800C3A38_entry_f2C *f2C;
typedef struct S800C3A38_entry { S800C3A38_entry_MEMBERS } S800C3A38_entry;
/* S800C3A38_entry_f14: pointer type inferred from use (tinf): pointee of S800C3A38_entry.f14 */
#define S800C3A38_entry_f14_MEMBERS \
    u8 p0[0x30]; \
    u32 f30; \
    u8 p34[0x8]; \
    u32 *f3C; \
    s32 f40;
typedef struct S800C3A38_entry_f14 { S800C3A38_entry_f14_MEMBERS } S800C3A38_entry_f14;
/* S800C3A38_entry_f1C: pointer type inferred from use (tinf): pointee of S800C3A38_entry.f1C */
#define S800C3A38_entry_f1C_MEMBERS \
    s32 f0;
typedef struct S800C3A38_entry_f1C { S800C3A38_entry_f1C_MEMBERS } S800C3A38_entry_f1C;
/* S800C3A38_entry_f2C: pointer type inferred from use (tinf): pointee of S800C3A38_entry.f2C */
#define S800C3A38_entry_f2C_MEMBERS \
    s32 f0;
typedef struct S800C3A38_entry_f2C { S800C3A38_entry_f2C_MEMBERS } S800C3A38_entry_f2C;
/* S800C3A38_p: first parameter of pointer type inferred from use (tinf): fn_800C3A38:p, pointer type inferred from use (tinf): fn_800C3B1C:p */
#define S800C3A38_p_MEMBERS \
    u8 p0[0x14]; \
    struct S800C3A38_p_f14 *f14; \
    void *f18;
typedef struct S800C3A38_p { S800C3A38_p_MEMBERS } S800C3A38_p;
/* S800C3A38_p_f14: first parameter of pointer type inferred from use (tinf): pointee of S800C3A38_p.f14, pointer type inferred from use (tinf): pointee of S800C3A38_p.f14 */
#define S800C3A38_p_f14_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u32 f14;
typedef struct S800C3A38_p_f14 { S800C3A38_p_f14_MEMBERS } S800C3A38_p_f14;
/* S800C3A38_t: first parameter of pointer type inferred from use (tinf): fn_800C3A38:t, pointer type inferred from use (tinf): fn_800C3B1C:t, pointer type inferred from use (tinf): fn_800C6158:d */
#define S800C3A38_t_MEMBERS \
    u8 p0[0x10]; \
    u32 f10; \
    s32 f14;
typedef struct S800C3A38_t { S800C3A38_t_MEMBERS } S800C3A38_t;
/* S800C4170_p1: pointer type inferred from use (tinf): fn_800C4170:arg1, fn_800C685C:e2, fn_800C685C:elem2 */
#define S800C4170_p1_MEMBERS \
    u8 p0[0x14]; \
    struct S800C4170_p1_f14 *f14; \
    void *f18; \
    struct Obj803E50A0 *f1C; \
    void *f20; \
    void *f24; \
    s32 f28; \
    void *f2C;
typedef struct S800C4170_p1 { S800C4170_p1_MEMBERS } S800C4170_p1;
/* S800C4170_p1_f14: first parameter of pointer type inferred from use (tinf): pointee of S800C4170_p1.f14, pointer type inferred from use (tinf): pointee of S800C59B0_obj.f14, pointer type inferred from use (tinf): pointee of S_ScnPair2C.f14 */
#define S800C4170_p1_f14_MEMBERS \
    u8 p0[0x30]; \
    u32 f30; \
    u8 p34[0xC]; \
    s32 f40;
typedef struct S800C4170_p1_f14 { S800C4170_p1_f14_MEMBERS } S800C4170_p1_f14;
/* S800C4224: pointer type inferred from use (tinf): fn_800C4224:arg0, fn_800C4224:list */
#define S800C4224_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0xA8]; \
    void *fC0;
typedef struct S800C4224 { S800C4224_MEMBERS } S800C4224;
/* S800C4224_node: pointer type inferred from use (tinf): fn_800C4224:node */
#define S800C4224_node_MEMBERS \
    u8 p0[0x14]; \
    void *f14; \
    void *f18; \
    s32 f1C; \
    s32 f20; \
    void *f24; \
    void *f28;
typedef struct S800C4224_node { S800C4224_node_MEMBERS } S800C4224_node;
/* S800C507C_p: pointer type inferred from use (tinf): fn_800C507C:p */
#define S800C507C_p_MEMBERS \
    u8 p0[0x10]; \
    u32 f10; \
    u32 f14; \
    u32 f18; \
    u32 f1C; \
    u32 f20; \
    u32 f24;
typedef struct S800C507C_p { S800C507C_p_MEMBERS } S800C507C_p;
/* S800C52C8_next: pointer type inferred from use (tinf): fn_800C52C8:next, fn_800C52C8:node, fn_800C53A8:cur, fn_800C5698:current, fn_800C7C00:head, fn_800C7C00:p */
#define S800C52C8_next_MEMBERS \
    u32 f0; \
    struct S800C5698_mgr *f4; \
    u8 p8[0x4]; \
    struct S800C52C8_next *fC;
typedef struct S800C52C8_next { S800C52C8_next_MEMBERS } S800C52C8_next;
/* S800C53A8_desc: pointer type inferred from use (tinf): fn_800C53A8:desc */
#define S800C53A8_desc_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0x4]; \
    s32 f1C; \
    s32 f20; \
    u32 f24;
typedef struct S800C53A8_desc { S800C53A8_desc_MEMBERS } S800C53A8_desc;
/* S800C53A8_obj: pointer type inferred from use (tinf): fn_800C53A8:obj */
#define S800C53A8_obj_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xC]; \
    struct S800C53A8_own *f14; \
    struct S800C53A8_obj_f18 *f18; \
    s32 f1C;
typedef struct S800C53A8_obj { S800C53A8_obj_MEMBERS } S800C53A8_obj;
/* S800C53A8_obj_f18: pointer type inferred from use (tinf): pointee of S800C53A8_obj.f18 */
#define S800C53A8_obj_f18_MEMBERS \
    u8 p0[0x14]; \
    struct S800C53A8_desc *f14;
typedef struct S800C53A8_obj_f18 { S800C53A8_obj_f18_MEMBERS } S800C53A8_obj_f18;
/* S800C53A8_own: pointer type inferred from use (tinf): fn_800C53A8:own */
#define S800C53A8_own_MEMBERS \
    u8 p0[0x14]; \
    u8 *f14; \
    u8 p18[0x8]; \
    s32 *f20;
typedef struct S800C53A8_own { S800C53A8_own_MEMBERS } S800C53A8_own;
/* S800C5698_info: pointer type inferred from use (tinf): fn_800C5698:info */
#define S800C5698_info_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    s32 f20; \
    u32 f24; \
    s32 f28;
typedef struct S800C5698_info { S800C5698_info_MEMBERS } S800C5698_info;
/* S800C5698_item: pointer type inferred from use (tinf): fn_800C5698:item */
#define S800C5698_item_MEMBERS \
    u8 p0[0x18]; \
    struct S800C5698_item_f18 *f18; \
    struct Obj803E50A0 *f1C;
typedef struct S800C5698_item { S800C5698_item_MEMBERS } S800C5698_item;
/* S800C5698_item_f18: pointer type inferred from use (tinf): pointee of S800C5698_item.f18 */
#define S800C5698_item_f18_MEMBERS \
    u8 p0[0x14]; \
    struct S800C5698_info *f14;
typedef struct S800C5698_item_f18 { S800C5698_item_f18_MEMBERS } S800C5698_item_f18;
/* S800C5698_mgr: pointer type inferred from use (tinf): fn_800C5698:mgr */
#define S800C5698_mgr_MEMBERS \
    u8 p0[0x120]; \
    struct S800C5698_mgr_f120 *f120;
typedef struct S800C5698_mgr { S800C5698_mgr_MEMBERS } S800C5698_mgr;
/* S800C5698_mgr_f120: pointer type inferred from use (tinf): pointee of S800C5698_mgr.f120 */
#define S800C5698_mgr_f120_MEMBERS \
    u8 p0[0x42]; \
    u16 f42;
typedef struct S800C5698_mgr_f120 { S800C5698_mgr_f120_MEMBERS } S800C5698_mgr_f120;
/* S800C58A4_p: pointer type inferred from use (tinf): fn_800C58A4:p, fn_800C7CFC:e, fn_800C7CFC:temp_r3, fn_800C7DA8:e, fn_800C7DA8:next, fn_800C7E00:var_r3 */
#define S800C58A4_p_MEMBERS \
    s32 f0; \
    s32 f4; \
    u32 f8; \
    s32 fC; \
    struct S800C58A4_p *f10;
typedef struct S800C58A4_p { S800C58A4_p_MEMBERS } S800C58A4_p;
/* S800C59B0_obj: pointer type inferred from use (tinf): fn_800C59B0:obj */
#define S800C59B0_obj_MEMBERS \
    u8 p0[0x14]; \
    struct S800C4170_p1_f14 *f14; \
    u8 p18[0x4]; \
    void *f1C; \
    s32 *f20; \
    s32 *f24; \
    u8 p28[0x4]; \
    void *f2C;
typedef struct S800C59B0_obj { S800C59B0_obj_MEMBERS } S800C59B0_obj;
/* S800C6158_a: pointer type inferred from use (tinf): fn_800C6158:a */
#define S800C6158_a_MEMBERS \
    u8 p0[0x14]; \
    struct S800C3A38_t *f14;
typedef struct S800C6158_a { S800C6158_a_MEMBERS } S800C6158_a;
/* S800C6158_b: pointer type inferred from use (tinf): fn_800C6158:b */
#define S800C6158_b_MEMBERS \
    u8 p0[0x14]; \
    struct S800C6158_e *f14; \
    s32 f18; \
    struct S800C6158_b_f1C *f1C; \
    u8 p20[0x8]; \
    s32 f28; \
    struct S800C6158_b_f2C *f2C;
typedef struct S800C6158_b { S800C6158_b_MEMBERS } S800C6158_b;
/* S800C6158_b_f1C: pointer type inferred from use (tinf): pointee of S800C6158_b.f1C */
#define S800C6158_b_f1C_MEMBERS \
    s32 f0; \
    s32 f4;
typedef struct S800C6158_b_f1C { S800C6158_b_f1C_MEMBERS } S800C6158_b_f1C;
/* S800C6158_b_f2C: pointer type inferred from use (tinf): pointee of S800C6158_b.f2C */
#define S800C6158_b_f2C_MEMBERS \
    void *f0;
typedef struct S800C6158_b_f2C { S800C6158_b_f2C_MEMBERS } S800C6158_b_f2C;
/* S800C6158_e: pointer type inferred from use (tinf): fn_800C6158:e */
#define S800C6158_e_MEMBERS \
    u8 p0[0x30]; \
    s32 f30; \
    u8 p34[0x8]; \
    void *f3C; \
    s32 f40;
typedef struct S800C6158_e { S800C6158_e_MEMBERS } S800C6158_e;
/* S800C6158_q: pointer type inferred from use (tinf): fn_800C6158:q */
#define S800C6158_q_MEMBERS \
    u8 p0[0x14]; \
    struct S800C6158_q_f14 *f14; \
    void *f18;
typedef struct S800C6158_q { S800C6158_q_MEMBERS } S800C6158_q;
/* S800C6158_q_f14: pointer type inferred from use (tinf): pointee of S800C6158_q.f14 */
#define S800C6158_q_f14_MEMBERS \
    u8 p0[0x14]; \
    u32 f14;
typedef struct S800C6158_q_f14 { S800C6158_q_f14_MEMBERS } S800C6158_q_f14;
/* S800C685C_elem: pointer type inferred from use (tinf): fn_800C685C:elem */
#define S800C685C_elem_MEMBERS \
    u8 p0[0x14]; \
    struct S800C685C_elem_f14 *f14; \
    u8 p18[0x8]; \
    void *f20; \
    void *f24;
typedef struct S800C685C_elem { S800C685C_elem_MEMBERS } S800C685C_elem;
/* S800C685C_elem_f14: pointer type inferred from use (tinf): pointee of S800C685C_elem.f14 */
#define S800C685C_elem_f14_MEMBERS \
    u8 p0[0x30]; \
    u32 f30;
typedef struct S800C685C_elem_f14 { S800C685C_elem_f14_MEMBERS } S800C685C_elem_f14;
/* S800C685C_group: pointer type inferred from use (tinf): fn_800C685C:group */
#define S800C685C_group_MEMBERS \
    u8 p0[0x14]; \
    struct S800C685C_group_f14 *f14; \
    u8 p18[0x8]; \
    u32 *f20; \
    u32 *f24;
typedef struct S800C685C_group { S800C685C_group_MEMBERS } S800C685C_group;
/* S800C685C_group_f14: pointer type inferred from use (tinf): pointee of S800C685C_group.f14 */
#define S800C685C_group_f14_MEMBERS \
    u8 p0[0x3C]; \
    s32 *f3C;
typedef struct S800C685C_group_f14 { S800C685C_group_f14_MEMBERS } S800C685C_group_f14;
/* S800C685C_item: pointer type inferred from use (tinf): fn_800C685C:item */
#define S800C685C_item_MEMBERS \
    u8 p0[0x14]; \
    struct S800C685C_group *f14; \
    struct S800C685C_item_f18 *f18;
typedef struct S800C685C_item { S800C685C_item_MEMBERS } S800C685C_item;
/* S800C685C_item_f18: pointer type inferred from use (tinf): pointee of S800C685C_item.f18 */
#define S800C685C_item_f18_MEMBERS \
    u8 p0[0x14]; \
    struct S800C685C_item_f18_f14 *f14;
typedef struct S800C685C_item_f18 { S800C685C_item_f18_MEMBERS } S800C685C_item_f18;
/* S800C685C_item_f18_f14: pointer type inferred from use (tinf): pointee of S800C685C_item_f18.f14 */
#define S800C685C_item_f18_f14_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
typedef struct S800C685C_item_f18_f14 { S800C685C_item_f18_f14_MEMBERS } S800C685C_item_f18_f14;
/* S800C7494_temp_r7: first parameter of pointer type inferred from use (tinf): fn_800C7494:temp_r7, pointer type inferred from use (tinf): fn_800C7494:temp_r8 */
#define S800C7494_temp_r7_MEMBERS \
    u8 p0[0x10]; \
    u32 f10; \
    struct S800C7494_temp_r7 *f14;
typedef struct S800C7494_temp_r7 { S800C7494_temp_r7_MEMBERS } S800C7494_temp_r7;
/* S800C7504_t: pointer type inferred from use (tinf): fn_800C7504:t */
#define S800C7504_t_MEMBERS \
    u8 p0[0x14]; \
    struct S800C7504_t_f14 *f14; \
    u8 p18[0x8]; \
    s32 *f20; \
    u32 *f24;
typedef struct S800C7504_t { S800C7504_t_MEMBERS } S800C7504_t;
/* S800C7504_t_f14: pointer type inferred from use (tinf): pointee of S800C7504_t.f14 */
#define S800C7504_t_f14_MEMBERS \
    u8 p0[0x3C]; \
    s32 *f3C;
typedef struct S800C7504_t_f14 { S800C7504_t_f14_MEMBERS } S800C7504_t_f14;
/* S800C7844_entry: pointer type inferred from use (tinf): fn_800C7844:entry */
#define S800C7844_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x18]; \
    s32 f20;
typedef struct S800C7844_entry { S800C7844_entry_MEMBERS } S800C7844_entry;
/* S800C79B4_group: pointer type inferred from use (tinf): fn_800C79B4:group */
#define S800C79B4_group_MEMBERS \
    u8 p0[0x14]; \
    struct S800C79B4_group_f14 *f14; \
    void *f18;
typedef struct S800C79B4_group { S800C79B4_group_MEMBERS } S800C79B4_group;
/* S800C79B4_group_f14: pointer type inferred from use (tinf): pointee of S800C79B4_group.f14 */
#define S800C79B4_group_f14_MEMBERS \
    u8 p0[0x14]; \
    u32 f14;
typedef struct S800C79B4_group_f14 { S800C79B4_group_f14_MEMBERS } S800C79B4_group_f14;
/* S800C79B4_old: pointer type inferred from use (tinf): fn_800C79B4:old */
#define S800C79B4_old_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    s32 f1C;
typedef struct S800C79B4_old { S800C79B4_old_MEMBERS } S800C79B4_old;
/* S800C7B58_e: pointer type inferred from use (tinf): fn_800C7B58:e, fn_800C7B58:node */
#define S800C7B58_e_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    struct S800C7B58_e *fC;
typedef struct S800C7B58_e { S800C7B58_e_MEMBERS } S800C7B58_e;
/* S800C7C2C_e: pointer type inferred from use (tinf): fn_800C7C2C:e, fn_800C7C2C:next, fn_800C7C2C:tail, fn_800C7C2C:temp_r3 */
#define S800C7C2C_e_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    struct S800C7C2C_e *f10;
typedef struct S800C7C2C_e { S800C7C2C_e_MEMBERS } S800C7C2C_e;
/* S_ScnElem18: pointer type inferred from use (tinf): ScnElem18:o, ScnElem1Cb:o, fn_800C59B0:e, fn_800C6EC8:group, fn_800C7504:group */
#define S_ScnElem18_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xC]; \
    struct S_ScnElem18_f14 *f14; \
    void **f18; \
    void **f1C; \
    s32 f20;
typedef struct S_ScnElem18 { S_ScnElem18_MEMBERS } S_ScnElem18;
/* S_ScnElem18_f14: pointer type inferred from use (tinf): pointee of S_ScnElem18.f14 */
#define S_ScnElem18_f14_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u32 f14; \
    u8 p18[0x4]; \
    u32 f1C;
typedef struct S_ScnElem18_f14 { S_ScnElem18_f14_MEMBERS } S_ScnElem18_f14;
/* S_ScnPair2C: pointer type inferred from use (tinf): ScnPair2C:o, ScnPair2Co:o, fn_800C43FC:elem, fn_800C43FC:obj, fn_800C43FC:obj2 */
#define S_ScnPair2C_MEMBERS \
    u8 p0[0x14]; \
    struct S800C4170_p1_f14 *f14; \
    s32 f18; \
    void *f1C; \
    u8 p20[0x4]; \
    u32 *f24; \
    s32 f28; \
    s32 *f2C;
typedef struct S_ScnPair2C { S_ScnPair2C_MEMBERS } S_ScnPair2C;
/* S800C7504_t_2: pointer type inferred from use (tinf): fn_800C7504:t */
#define S800C7504_t_2_MEMBERS \
    u8 p0[0x14]; \
    struct S800C7504_t_2_f14 *f14; \
    u8 p18[0x8]; \
    s32 *f20; \
    u32 *f24;
typedef struct S800C7504_t_2 { S800C7504_t_2_MEMBERS } S800C7504_t_2;
/* S800C7504_t_2_f14: pointer type inferred from use (tinf): pointee of S800C7504_t_2.f14 */
#define S800C7504_t_2_f14_MEMBERS \
    u8 p0[0x3C]; \
    s32 *f3C;
typedef struct S800C7504_t_2_f14 { S800C7504_t_2_f14_MEMBERS } S800C7504_t_2_f14;
/* S_ScnPair2C_2: pointer type inferred from use (tinf): ScnPair2C:o, ScnPair2Co:o, fn_800C43FC:elem, fn_800C43FC:obj, fn_800C43FC:obj2 */
#define S_ScnPair2C_2_MEMBERS \
    u8 p0[0x14]; \
    struct S_ScnPair2C_2_f14 *f14; \
    s32 f18; \
    void *f1C; \
    u8 p20[0x4]; \
    u32 *f24; \
    s32 f28; \
    s32 *f2C;
typedef struct S_ScnPair2C_2 { S_ScnPair2C_2_MEMBERS } S_ScnPair2C_2;
/* S_ScnPair2C_2_f14: pointer type inferred from use (tinf): pointee of S_ScnPair2C_2.f14 */
#define S_ScnPair2C_2_f14_MEMBERS \
    u8 p0[0x30]; \
    u32 f30; \
    u8 p34[0xC]; \
    s32 f40;
typedef struct S_ScnPair2C_2_f14 { S_ScnPair2C_2_f14_MEMBERS } S_ScnPair2C_2_f14;
#include "cls/Obj803E50C8.h"
#include "cls/Obj803ECA74.h"
#include "cls/S80362BB0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80439418_f24 Obj80439418_f24;
typedef struct Obj803E5148_f14 Obj803E5148_f14;
typedef struct S800C53A8_own_f14 S800C53A8_own_f14;
typedef struct S80362BB0_f120 S80362BB0_f120;
typedef struct S800C79B4_old_f18 S800C79B4_old_f18;
typedef struct T_fn_800C3220_aligned T_fn_800C3220_aligned;
typedef struct T_fn_800C3308_arg1 T_fn_800C3308_arg1;
typedef struct T_fn_800C3A38_q T_fn_800C3A38_q;
typedef struct T_fn_800C3B1C_q T_fn_800C3B1C_q;
typedef struct T_fn_800C3C08_arg0 T_fn_800C3C08_arg0;
typedef struct T_fn_800C4034_p T_fn_800C4034_p;
typedef struct T_fn_800C4224_node T_fn_800C4224_node;
typedef struct T_fn_800C4224_node_f24 T_fn_800C4224_node_f24;
typedef struct T_fn_800C4E24_arg0 T_fn_800C4E24_arg0;
typedef struct T_fn_800C53A8_other T_fn_800C53A8_other;
typedef struct T_fn_800C5698_parent T_fn_800C5698_parent;
typedef struct T_fn_800C59B0_t T_fn_800C59B0_t;
typedef struct T_fn_800C59B0_t_f14 T_fn_800C59B0_t_f14;
typedef struct T_fn_800C6094_entry T_fn_800C6094_entry;
typedef struct T_fn_800C6094_entry_f14 T_fn_800C6094_entry_f14;
typedef struct T_fn_800C6740_entry T_fn_800C6740_entry;
typedef struct T_fn_800C6740_entry_f14 T_fn_800C6740_entry_f14;
typedef struct T_fn_800C6CBC_group T_fn_800C6CBC_group;
typedef struct T_fn_800C6CBC_group_f14 T_fn_800C6CBC_group_f14;
typedef struct T_fn_800C6CBC_entry T_fn_800C6CBC_entry;
typedef struct T_fn_800C6CBC_entry_f14 T_fn_800C6CBC_entry_f14;
typedef struct T_fn_800C6EC8_data T_fn_800C6EC8_data;
typedef struct T_fn_800C7494_elem T_fn_800C7494_elem;
typedef struct T_fn_800C7494_elem_f18 T_fn_800C7494_elem_f18;
typedef struct T_ScnElem18_ret T_ScnElem18_ret;
typedef struct T_ScnElem18_ret_f14 T_ScnElem18_ret_f14;
typedef struct T_fn_800C7504_t T_fn_800C7504_t;
typedef struct T_fn_800C7504_t_f14 T_fn_800C7504_t_f14;
typedef struct T_ScnElem1Cb_ret T_ScnElem1Cb_ret;
typedef struct T_800C3114_34 T_800C3114_34;
typedef struct T_800C3114_35 T_800C3114_35;
typedef struct T_800C3114_36 T_800C3114_36;
typedef struct T_800C3114_37 T_800C3114_37;
#define Obj80439418_f24_MEMBERS \
    u8 p0[0x28]; \
    struct Obj80439418 *f28;
struct Obj80439418_f24 { Obj80439418_f24_MEMBERS };
#define Obj803E5148_f14_MEMBERS \
    u8 p0[0x30]; \
    u32 f30; \
    u8 p34[0xC]; \
    s32 f40;
struct Obj803E5148_f14 { Obj803E5148_f14_MEMBERS };
#define S800C53A8_own_f14_MEMBERS \
    u8 p0[0x3C]; \
    s32 *f3C;
struct S800C53A8_own_f14 { S800C53A8_own_f14_MEMBERS };
#define S80362BB0_f120_MEMBERS \
    u8 p0[0x42]; \
    u16 f42;
struct S80362BB0_f120 { S80362BB0_f120_MEMBERS };
#define S800C79B4_old_f18_MEMBERS \
    u8 p0[0x14]; \
    struct S800C7494_temp_r7 *f14;
struct S800C79B4_old_f18 { S800C79B4_old_f18_MEMBERS };
#define T_fn_800C3220_aligned_MEMBERS \
    u8 unused;
struct T_fn_800C3220_aligned { T_fn_800C3220_aligned_MEMBERS };
#define T_fn_800C3308_arg1_MEMBERS \
    u8 unused;
struct T_fn_800C3308_arg1 { T_fn_800C3308_arg1_MEMBERS };
#define T_fn_800C3A38_q_MEMBERS \
    u8 p0[0x14]; \
    void *f14;
struct T_fn_800C3A38_q { T_fn_800C3A38_q_MEMBERS };
#define T_fn_800C3B1C_q_MEMBERS \
    u8 p0[0x14]; \
    void *f14;
struct T_fn_800C3B1C_q { T_fn_800C3B1C_q_MEMBERS };
#define T_fn_800C3C08_arg0_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
struct T_fn_800C3C08_arg0 { T_fn_800C3C08_arg0_MEMBERS };
#define T_fn_800C4034_p_MEMBERS \
    u32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    struct Obj803ECA74 *f10; \
    u32 f14; \
    u32 f18; \
    s32 f1C; \
    s32 f20; \
    struct T_fn_800C4034_p *f24; \
    struct T_fn_800C4034_p *f28;
struct T_fn_800C4034_p { T_fn_800C4034_p_MEMBERS };
#define T_fn_800C4224_node_MEMBERS \
    u8 p0[0x24]; \
    struct T_fn_800C4224_node_f24 *f24;
struct T_fn_800C4224_node { T_fn_800C4224_node_MEMBERS };
#define T_fn_800C4224_node_f24_MEMBERS \
    u8 p0[0x28]; \
    struct T_fn_800C4224_node *f28;
struct T_fn_800C4224_node_f24 { T_fn_800C4224_node_f24_MEMBERS };
#define T_fn_800C4E24_arg0_MEMBERS \
    u8 p0[0x20]; \
    void *f20;
struct T_fn_800C4E24_arg0 { T_fn_800C4E24_arg0_MEMBERS };
#define T_fn_800C53A8_other_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct T_fn_800C53A8_other { T_fn_800C53A8_other_MEMBERS };
#define T_fn_800C5698_parent_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct T_fn_800C5698_parent { T_fn_800C5698_parent_MEMBERS };
#define T_fn_800C59B0_t_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_800C59B0_t_f14 *f14;
struct T_fn_800C59B0_t { T_fn_800C59B0_t_MEMBERS };
#define T_fn_800C59B0_t_f14_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct T_fn_800C59B0_t_f14 { T_fn_800C59B0_t_f14_MEMBERS };
#define T_fn_800C6094_entry_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_800C6094_entry_f14 *f14;
struct T_fn_800C6094_entry { T_fn_800C6094_entry_MEMBERS };
#define T_fn_800C6094_entry_f14_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct T_fn_800C6094_entry_f14 { T_fn_800C6094_entry_f14_MEMBERS };
#define T_fn_800C6740_entry_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_800C6740_entry_f14 *f14;
struct T_fn_800C6740_entry { T_fn_800C6740_entry_MEMBERS };
#define T_fn_800C6740_entry_f14_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct T_fn_800C6740_entry_f14 { T_fn_800C6740_entry_f14_MEMBERS };
#define T_fn_800C6CBC_group_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xC]; \
    struct T_fn_800C6CBC_group_f14 *f14; \
    s32 *f18; \
    void **f1C; \
    s32 f20;
struct T_fn_800C6CBC_group { T_fn_800C6CBC_group_MEMBERS };
#define T_fn_800C6CBC_group_f14_MEMBERS \
    u8 p0[0x14]; \
    u32 f14; \
    u8 p18[0x4]; \
    u32 f1C;
struct T_fn_800C6CBC_group_f14 { T_fn_800C6CBC_group_f14_MEMBERS };
#define T_fn_800C6CBC_entry_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_800C6CBC_entry_f14 *f14;
struct T_fn_800C6CBC_entry { T_fn_800C6CBC_entry_MEMBERS };
#define T_fn_800C6CBC_entry_f14_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C;
struct T_fn_800C6CBC_entry_f14 { T_fn_800C6CBC_entry_f14_MEMBERS };
#define T_fn_800C6EC8_data_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20;
struct T_fn_800C6EC8_data { T_fn_800C6EC8_data_MEMBERS };
#define T_fn_800C7494_elem_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_800C7494_elem_f18 *f18;
struct T_fn_800C7494_elem { T_fn_800C7494_elem_MEMBERS };
#define T_fn_800C7494_elem_f18_MEMBERS \
    u8 p0[0x14]; \
    struct S800C7494_temp_r7 *f14;
struct T_fn_800C7494_elem_f18 { T_fn_800C7494_elem_f18_MEMBERS };
#define T_ScnElem18_ret_MEMBERS \
    u8 p0[0x14]; \
    struct T_ScnElem18_ret_f14 *f14;
struct T_ScnElem18_ret { T_ScnElem18_ret_MEMBERS };
#define T_ScnElem18_ret_f14_MEMBERS \
    u8 p0[0x10]; \
    u32 f10; \
    s32 f14;
struct T_ScnElem18_ret_f14 { T_ScnElem18_ret_f14_MEMBERS };
#define T_fn_800C7504_t_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_800C7504_t_f14 *f14; \
    u8 p18[0x8]; \
    s32 *f20; \
    u32 *f24;
struct T_fn_800C7504_t { T_fn_800C7504_t_MEMBERS };
#define T_fn_800C7504_t_f14_MEMBERS \
    u8 p0[0x3C]; \
    s32 *f3C;
struct T_fn_800C7504_t_f14 { T_fn_800C7504_t_f14_MEMBERS };
#define T_ScnElem1Cb_ret_MEMBERS \
    u8 p0[0x14]; \
    struct T_ScnElem18_ret_f14 *f14;
struct T_ScnElem1Cb_ret { T_ScnElem1Cb_ret_MEMBERS };
#define T_800C3114_34_MEMBERS \
    u8 p0[0x10]; \
    u32 f10;
struct T_800C3114_34 { T_800C3114_34_MEMBERS };
#define T_800C3114_35_MEMBERS \
    u8 p0[0x14]; \
    struct S800C53A8_desc *f14;
struct T_800C3114_35 { T_800C3114_35_MEMBERS };
#define T_800C3114_36_MEMBERS \
    u8 p0[0x10]; \
    u32 f10; \
    u8 p14[0x4]; \
    u32 f18; \
    u8 p1C[0x4]; \
    s32 f20;
struct T_800C3114_36 { T_800C3114_36_MEMBERS };
#define T_800C3114_37_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u32 f14; \
    u8 p18[0x4]; \
    u32 f1C;
struct T_800C3114_37 { T_800C3114_37_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80439418_f24_2 Obj80439418_f24_2;
typedef struct Obj803E5148_f14_2 Obj803E5148_f14_2;
typedef struct T_fn_800C3220_aligned_2 T_fn_800C3220_aligned_2;
typedef struct T_fn_800C3308_arg1_2 T_fn_800C3308_arg1_2;
typedef struct T_fn_800C4034_p_2 T_fn_800C4034_p_2;
typedef struct T_fn_800C4224_node_2 T_fn_800C4224_node_2;
typedef struct T_fn_800C4224_node_2_f24 T_fn_800C4224_node_2_f24;
typedef struct T_fn_800C6CBC_group_2 T_fn_800C6CBC_group_2;
typedef struct T_fn_800C6CBC_group_2_f14 T_fn_800C6CBC_group_2_f14;
typedef struct T_fn_800C6CBC_entry_2 T_fn_800C6CBC_entry_2;
typedef struct T_fn_800C6CBC_entry_2_f14 T_fn_800C6CBC_entry_2_f14;
typedef struct T_fn_800C6EC8_data_2 T_fn_800C6EC8_data_2;
typedef struct T_fn_800C7504_t_2 T_fn_800C7504_t_2;
typedef struct T_800C3114_13 T_800C3114_13;
#define Obj80439418_f24_2_MEMBERS \
    u8 p0[0x28]; \
    struct Obj80439418 *f28;
struct Obj80439418_f24_2 { Obj80439418_f24_2_MEMBERS };
#define Obj803E5148_f14_2_MEMBERS \
    u8 p0[0x30]; \
    u32 f30;
struct Obj803E5148_f14_2 { Obj803E5148_f14_2_MEMBERS };
#define T_fn_800C3220_aligned_2_MEMBERS \
    u8 unused;
struct T_fn_800C3220_aligned_2 { T_fn_800C3220_aligned_2_MEMBERS };
#define T_fn_800C3308_arg1_2_MEMBERS \
    u8 unused;
struct T_fn_800C3308_arg1_2 { T_fn_800C3308_arg1_2_MEMBERS };
#define T_fn_800C4034_p_2_MEMBERS \
    u8 p0[0x10]; \
    struct Obj803ECA74 *f10; \
    u8 p14[0x10]; \
    struct T_fn_800C4034_p_2 *f24; \
    struct T_fn_800C4034_p_2 *f28;
struct T_fn_800C4034_p_2 { T_fn_800C4034_p_2_MEMBERS };
#define T_fn_800C4224_node_2_MEMBERS \
    u8 p0[0x24]; \
    struct T_fn_800C4224_node_2_f24 *f24;
struct T_fn_800C4224_node_2 { T_fn_800C4224_node_2_MEMBERS };
#define T_fn_800C4224_node_2_f24_MEMBERS \
    u8 p0[0x28]; \
    struct T_fn_800C4224_node_2 *f28;
struct T_fn_800C4224_node_2_f24 { T_fn_800C4224_node_2_f24_MEMBERS };
#define T_fn_800C6CBC_group_2_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_800C6CBC_group_2_f14 *f14;
struct T_fn_800C6CBC_group_2 { T_fn_800C6CBC_group_2_MEMBERS };
#define T_fn_800C6CBC_group_2_f14_MEMBERS \
    u8 p0[0x1C]; \
    u32 f1C;
struct T_fn_800C6CBC_group_2_f14 { T_fn_800C6CBC_group_2_f14_MEMBERS };
#define T_fn_800C6CBC_entry_2_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_800C6CBC_entry_2_f14 *f14;
struct T_fn_800C6CBC_entry_2 { T_fn_800C6CBC_entry_2_MEMBERS };
#define T_fn_800C6CBC_entry_2_f14_MEMBERS \
    u8 p0[0x18]; \
    f32 f18;
struct T_fn_800C6CBC_entry_2_f14 { T_fn_800C6CBC_entry_2_f14_MEMBERS };
#define T_fn_800C6EC8_data_2_MEMBERS \
    u8 p0[0x14]; \
    f32 f14; \
    f32 f18;
struct T_fn_800C6EC8_data_2 { T_fn_800C6EC8_data_2_MEMBERS };
#define T_fn_800C7504_t_2_MEMBERS \
    u8 p0[0x24]; \
    u32 *f24;
struct T_fn_800C7504_t_2 { T_fn_800C7504_t_2_MEMBERS };
#define T_800C3114_13_MEMBERS \
    u8 p0[0x14]; \
    u32 f14; \
    u8 p18[0x4]; \
    u32 f1C;
struct T_800C3114_13 { T_800C3114_13_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80439418_f24_3 Obj80439418_f24_3;
typedef struct Obj803E5148_f14_3 Obj803E5148_f14_3;
typedef struct T_fn_800C3220_aligned_3 T_fn_800C3220_aligned_3;
typedef struct T_fn_800C3308_arg1_3 T_fn_800C3308_arg1_3;
typedef struct T_fn_800C4034_p_3 T_fn_800C4034_p_3;
typedef struct T_fn_800C4224_node_3 T_fn_800C4224_node_3;
typedef struct T_fn_800C4224_node_3_f24 T_fn_800C4224_node_3_f24;
typedef struct T_fn_800C6CBC_group_3 T_fn_800C6CBC_group_3;
typedef struct T_fn_800C6CBC_group_3_f14 T_fn_800C6CBC_group_3_f14;
typedef struct T_fn_800C6CBC_entry_3 T_fn_800C6CBC_entry_3;
typedef struct T_800C3114_10 T_800C3114_10;
#define Obj80439418_f24_3_MEMBERS \
    u8 p0[0x28]; \
    struct Obj80439418 *f28;
struct Obj80439418_f24_3 { Obj80439418_f24_3_MEMBERS };
#define Obj803E5148_f14_3_MEMBERS \
    u8 p0[0x30]; \
    u32 f30;
struct Obj803E5148_f14_3 { Obj803E5148_f14_3_MEMBERS };
#define T_fn_800C3220_aligned_3_MEMBERS \
    u8 unused;
struct T_fn_800C3220_aligned_3 { T_fn_800C3220_aligned_3_MEMBERS };
#define T_fn_800C3308_arg1_3_MEMBERS \
    u8 unused;
struct T_fn_800C3308_arg1_3 { T_fn_800C3308_arg1_3_MEMBERS };
#define T_fn_800C4034_p_3_MEMBERS \
    u8 p0[0x10]; \
    struct Obj803ECA74 *f10; \
    u8 p14[0x10]; \
    struct T_fn_800C4034_p_3 *f24; \
    struct T_fn_800C4034_p_3 *f28;
struct T_fn_800C4034_p_3 { T_fn_800C4034_p_3_MEMBERS };
#define T_fn_800C4224_node_3_MEMBERS \
    u8 p0[0x24]; \
    struct T_fn_800C4224_node_3_f24 *f24;
struct T_fn_800C4224_node_3 { T_fn_800C4224_node_3_MEMBERS };
#define T_fn_800C4224_node_3_f24_MEMBERS \
    u8 p0[0x28]; \
    struct T_fn_800C4224_node_3 *f28;
struct T_fn_800C4224_node_3_f24 { T_fn_800C4224_node_3_f24_MEMBERS };
#define T_fn_800C6CBC_group_3_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_800C6CBC_group_3_f14 *f14;
struct T_fn_800C6CBC_group_3 { T_fn_800C6CBC_group_3_MEMBERS };
#define T_fn_800C6CBC_group_3_f14_MEMBERS \
    u8 p0[0x1C]; \
    u32 f1C;
struct T_fn_800C6CBC_group_3_f14 { T_fn_800C6CBC_group_3_f14_MEMBERS };
#define T_fn_800C6CBC_entry_3_MEMBERS \
    u8 p0[0x14]; \
    void *f14;
struct T_fn_800C6CBC_entry_3 { T_fn_800C6CBC_entry_3_MEMBERS };
#define T_800C3114_10_MEMBERS \
    u8 p0[0x14]; \
    u32 f14; \
    u8 p18[0x4]; \
    u32 f1C;
struct T_800C3114_10 { T_800C3114_10_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80439418_f24_4 Obj80439418_f24_4;
typedef struct Obj803E5148_f14_4 Obj803E5148_f14_4;
typedef struct T_fn_800C3220_aligned_4 T_fn_800C3220_aligned_4;
typedef struct T_fn_800C3308_arg1_4 T_fn_800C3308_arg1_4;
typedef struct T_fn_800C4034_p_4 T_fn_800C4034_p_4;
typedef struct T_fn_800C4224_node_4 T_fn_800C4224_node_4;
typedef struct T_fn_800C4224_node_4_f24 T_fn_800C4224_node_4_f24;
typedef struct T_fn_800C6CBC_group_4 T_fn_800C6CBC_group_4;
typedef struct T_fn_800C6CBC_group_4_f14 T_fn_800C6CBC_group_4_f14;
typedef struct T_fn_800C6CBC_entry_4 T_fn_800C6CBC_entry_4;
typedef struct T_800C3114_10_2 T_800C3114_10_2;
#define Obj80439418_f24_4_MEMBERS \
    u8 p0[0x28]; \
    struct Obj80439418 *f28;
struct Obj80439418_f24_4 { Obj80439418_f24_4_MEMBERS };
#define Obj803E5148_f14_4_MEMBERS \
    u8 p0[0x30]; \
    u32 f30;
struct Obj803E5148_f14_4 { Obj803E5148_f14_4_MEMBERS };
#define T_fn_800C3220_aligned_4_MEMBERS \
    u8 unused;
struct T_fn_800C3220_aligned_4 { T_fn_800C3220_aligned_4_MEMBERS };
#define T_fn_800C3308_arg1_4_MEMBERS \
    u8 unused;
struct T_fn_800C3308_arg1_4 { T_fn_800C3308_arg1_4_MEMBERS };
#define T_fn_800C4034_p_4_MEMBERS \
    u8 p0[0x10]; \
    struct Obj803ECA74 *f10; \
    u8 p14[0x10]; \
    struct T_fn_800C4034_p_4 *f24; \
    struct T_fn_800C4034_p_4 *f28;
struct T_fn_800C4034_p_4 { T_fn_800C4034_p_4_MEMBERS };
#define T_fn_800C4224_node_4_MEMBERS \
    u8 p0[0x24]; \
    struct T_fn_800C4224_node_4_f24 *f24;
struct T_fn_800C4224_node_4 { T_fn_800C4224_node_4_MEMBERS };
#define T_fn_800C4224_node_4_f24_MEMBERS \
    u8 p0[0x28]; \
    struct T_fn_800C4224_node_4 *f28;
struct T_fn_800C4224_node_4_f24 { T_fn_800C4224_node_4_f24_MEMBERS };
#define T_fn_800C6CBC_group_4_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_800C6CBC_group_4_f14 *f14;
struct T_fn_800C6CBC_group_4 { T_fn_800C6CBC_group_4_MEMBERS };
#define T_fn_800C6CBC_group_4_f14_MEMBERS \
    u8 p0[0x1C]; \
    u32 f1C;
struct T_fn_800C6CBC_group_4_f14 { T_fn_800C6CBC_group_4_f14_MEMBERS };
#define T_fn_800C6CBC_entry_4_MEMBERS \
    u8 p0[0x14]; \
    void *f14;
struct T_fn_800C6CBC_entry_4 { T_fn_800C6CBC_entry_4_MEMBERS };
#define T_800C3114_10_2_MEMBERS \
    u8 p0[0x14]; \
    u32 f14; \
    u8 p18[0x4]; \
    u32 f1C;
struct T_800C3114_10_2 { T_800C3114_10_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80439418_f24_5 Obj80439418_f24_5;
typedef struct Obj803E5148_f14_5 Obj803E5148_f14_5;
typedef struct T_fn_800C3220_aligned_5 T_fn_800C3220_aligned_5;
typedef struct T_fn_800C3308_arg1_5 T_fn_800C3308_arg1_5;
typedef struct T_fn_800C4034_p_5 T_fn_800C4034_p_5;
typedef struct T_fn_800C4224_node_5 T_fn_800C4224_node_5;
typedef struct T_fn_800C4224_node_5_f24 T_fn_800C4224_node_5_f24;
typedef struct T_fn_800C6CBC_group_5 T_fn_800C6CBC_group_5;
typedef struct T_fn_800C6CBC_group_5_f14 T_fn_800C6CBC_group_5_f14;
typedef struct T_fn_800C6CBC_entry_5 T_fn_800C6CBC_entry_5;
typedef struct T_800C3114_10_3 T_800C3114_10_3;
#define Obj80439418_f24_5_MEMBERS \
    u8 p0[0x28]; \
    struct Obj80439418 *f28;
struct Obj80439418_f24_5 { Obj80439418_f24_5_MEMBERS };
#define Obj803E5148_f14_5_MEMBERS \
    u8 p0[0x30]; \
    u32 f30;
struct Obj803E5148_f14_5 { Obj803E5148_f14_5_MEMBERS };
#define T_fn_800C3220_aligned_5_MEMBERS \
    u8 unused;
struct T_fn_800C3220_aligned_5 { T_fn_800C3220_aligned_5_MEMBERS };
#define T_fn_800C3308_arg1_5_MEMBERS \
    u8 unused;
struct T_fn_800C3308_arg1_5 { T_fn_800C3308_arg1_5_MEMBERS };
#define T_fn_800C4034_p_5_MEMBERS \
    u8 p0[0x10]; \
    struct Obj803ECA74 *f10; \
    u8 p14[0x10]; \
    struct T_fn_800C4034_p_5 *f24; \
    struct T_fn_800C4034_p_5 *f28;
struct T_fn_800C4034_p_5 { T_fn_800C4034_p_5_MEMBERS };
#define T_fn_800C4224_node_5_MEMBERS \
    u8 p0[0x24]; \
    struct T_fn_800C4224_node_5_f24 *f24;
struct T_fn_800C4224_node_5 { T_fn_800C4224_node_5_MEMBERS };
#define T_fn_800C4224_node_5_f24_MEMBERS \
    u8 p0[0x28]; \
    struct T_fn_800C4224_node_5 *f28;
struct T_fn_800C4224_node_5_f24 { T_fn_800C4224_node_5_f24_MEMBERS };
#define T_fn_800C6CBC_group_5_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_800C6CBC_group_5_f14 *f14;
struct T_fn_800C6CBC_group_5 { T_fn_800C6CBC_group_5_MEMBERS };
#define T_fn_800C6CBC_group_5_f14_MEMBERS \
    u8 p0[0x1C]; \
    u32 f1C;
struct T_fn_800C6CBC_group_5_f14 { T_fn_800C6CBC_group_5_f14_MEMBERS };
#define T_fn_800C6CBC_entry_5_MEMBERS \
    u8 p0[0x14]; \
    void *f14;
struct T_fn_800C6CBC_entry_5 { T_fn_800C6CBC_entry_5_MEMBERS };
#define T_800C3114_10_3_MEMBERS \
    u8 p0[0x14]; \
    u32 f14; \
    u8 p18[0x4]; \
    u32 f1C;
struct T_800C3114_10_3 { T_800C3114_10_3_MEMBERS };
extern const char lbl_803B9898[];
extern const char lbl_803B9A80[];
extern u32 lbl_803ECB00[4];
#define lbl_803ECB00 ((u8 *)lbl_803ECB00)

void fn_800C6094(Obj803ECB00 *);

void fn_8037D0E8(void *, s32);

struct VAt10 { u8 pad[0x10]; virtual void v01(s32); };

struct ScnOwnedResource { u8 pad[4]; virtual ~ScnOwnedResource(); };
typedef struct ScnPair { s32 a, b; } ScnPair;

static inline u32 SwapWordAD508(u32 value) { return __lwbrx(&value,0); }

void *fn_800C7C00(void *, u32);

M2C_UNK fn_8039E270(s32, s32);

static inline void *ScnElem18(void *o, u32 i) {
    if (i >= M2C_FIELD(M2C_FIELD(o, void **, 0x14), u32 *, 0x14)) return NULL;
    return ((VScnElem18_o *)o)->f18[i];
}
static inline void *ScnElemC59B0(S_ScnElem1C_800C3114 *o, u32 i) {
 struct Header { void *p; } header;
 struct Count { u32 value; } count;
 header=*(struct Header*)((u8*)o+0x14);
 count=*(struct Count*)((u8*)header.p+0x10);
 if(i>=count.value) return NULL;
 return o->f18[i];
}
static inline void *ScnElem18b(Obj803ECAB0 *o, u32 i) {
    if (i >= ((T_800C3114_36 *)o->f14)->f10) return NULL;
    return ((VScnElem18b_o *)o)->f18[i];
}
static inline s32 ScnIndexValueC59B0(const void *self, s32 idx) {
    if (idx < 0) return -1;
    S_ScnElem1C_800C3114 *scene = ((S_ScnIndexValueC59B0_800C3114 *)self)->f14;
    void *entry;
    if ((u32)idx >= ((T_800C3114_36 *)scene->f14)->f18) entry = 0;
    else entry = scene->f1C[idx];
    return ((T_800C3114_37 *)((Vfn_800C7E30_0 *)entry)->f14)->f10;
}
static inline void *ScnElem1C(void *o, u32 i) {
    if (i >= ((T_800C3114_36 *)((S_ScnElem1C_800C3114 *)o)->f14)->f18) return NULL;
    return ((S_ScnElem1C_800C3114 *)o)->f1C[i];
}

static inline s32 ScnPair2C(void *o, u32 i, s32 k) {
    if (i >= M2C_FIELD(M2C_FIELD(o, void **, 0x14), u32 *, 0x30)) return 0;
    return ((s32 *)((Obj803E5148 *)o)->f2C)[i * 2 + k];
}
static inline void *ScnElem1Cb(void *o, u32 i) {
    if (i >= M2C_FIELD(M2C_FIELD(o, void **, 0x14), u32 *, 0x1C)) return NULL;
    return ((VScnElem1Cb_o *)o)->f1C[i];
}

M2C_UNK fn_8037D388(s32, s32, s32);

M2C_UNK fn_8000D810(void *);
void fn_800C5EA0(Obj803ECB00 *);
M2C_UNK fn_8000D82C(s32);

M2C_UNK fn_80379D08(const char *, ...);
void fn_800C1C5C(void *, s32);

typedef struct TaskFlags {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 pad : 24;
    u32 b29 : 1;
    u32 b30 : 1;
    u32 b31 : 1;
} TaskFlags;

struct DelObjC {
    u8 pad[0xC];
    virtual ~DelObjC();
};

M2C_UNK fn_8001B480(s32, s32, s32, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

            

void *fn_8000D760(s32);

void *fn_8037A0D0(void *,const char *,s32,s32);

s32 fn_8037A468(void *);

 

static inline void fn_800C3374_init(void *arg0, s32 *arg1) {
    ((Obj803ECB00 *)arg0)->f0 = 0x45534142;
    ((Obj803ECB00 *)arg0)->f4 = 0;
    ((Obj803ECB00 *)arg0)->f8 = 0;
    ((Obj803ECB00 *)arg0)->fC = 0;
    ((Obj803ECB00 *)arg0)->f10 = arg1;
}

extern u8 lbl_803EC7C0[];

extern u8 lbl_803B9758[];

extern u8 lbl_803B9758[];

void * fn_800C1374(void *arg0, void *arg1, void *arg2, s32 arg3);

void fn_800C14B0(void *arg0, f32 farg0);

void fn_800C1508(void *arg0);

void fn_800C152C(void *arg0);

typedef s32 Arg800C16A4;
void * fn_800C16A4(void *arg0, s32 arg1);

void * fn_800C19F8(void *arg0, s32 arg1);

void fn_800C1CA4(void *arg0, s32 arg1, s32 arg2);

void fn_800C1D2C(void *arg0, s32 arg1, s32 arg2);

void fn_800C1DB4(void *arg0, s32 arg1, s32 arg2);

s32 fn_800C1E3C(void *arg0,u32 arg1);

s32 fn_800C1F64(void *arg0,u32 arg1);

s32 fn_800C209C(void *arg0,s32 arg1);

s32 fn_800C218C(void *arg0, s32 arg1);

void fn_800C2208(void *arg0,s32 arg1);

void fn_800C22A8(void *arg0, s32 arg1);

void fn_800C23C0(void *arg0, s32 arg1);

void fn_800C2438(void *arg0, s32 arg1, s32 arg2);

s32 fn_800C24F4(void *arg0, s32 arg1);

void fn_800C2588(void *arg0, s32 arg1, s32 arg2);

s32 fn_800C2634(void *arg0, s32 arg1);

M2C_UNK fn_800C26B8(void *arg0, s32 arg1, s32 arg2);

u32 fn_800C27D8(void *arg0, s32 arg1);

s32 fn_800C2CF0(void *arg0, s32 arg1);

void fn_800C3064(void *arg0);

void * fn_800C3094(void *arg0, s32 arg1);

s32 fn_800C3114(S800C3114 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8000D760(s32);
    S800C3114_next *next;
    S800C3114_next *tail;
    S800C3114_next *node;

    if (arg1 == 0) {
        return 0;
    }
    tail = arg0->f14;
    if (tail == NULL) {
        node = (S800C3114_next *)fn_8000D760(0x14);
        arg0->f14 = node;
    } else {
        while ((next = tail->f10) != NULL) {
            tail = next;
        }
        node = (S800C3114_next *)fn_8000D760(0x14);
        tail->f10 = node;
    }
    if (node == NULL) {
        return 0;
    }
    node->f0 = arg1;
    node->f4 = arg2;
    node->f8 = 0;
    node->fC = arg3;
    ((Vfn_800C3114_node *)node)->f10 = 0;
    return 1;
}

void fn_800C31C8(Obj803ECA80 *arg0) {
    M2C_UNK fn_8000D810(void *);
    void *next;
    void *e;

    e = arg0->f14;
    while (e != NULL) {
        next = ((Obj803ECA74 *)e)->f10;
        fn_8000D810(e);
        e = next;
    }
    arg0->f14 = NULL;
}

s32 fn_800C3220(void *arg0, s32 arg1, s32 arg2) {
s32 fn_800C3328(void *,s32,u32);
s32 fn_8037D2CC(s32,s32,s32);
s32 base, aligned;
u32 size;
S800C3220_node *node;
node=((S800C3220 *)arg0)->f14;
if(!node) return 0;
size=arg1+0x4C;
while(node) {
if((arg2 || node->fC==0) && size<(u32)(node->f4-node->f8) && fn_800C3328(arg0,node->f0,size)) {
base=fn_8037D2CC(node->f0,size,0);
aligned=(base+0x4C)&~0x3F;
((ScnBlkHdr *)aligned)[-1].base=base;
((ScnBlkHdr *)aligned)[-1].node=node;
((ScnBlkHdr *)aligned)[-1].size=size;
node->f8+=size;
return aligned;
}
node=node->f10;
}
return 0;
}

void fn_800C3308(s32 arg0, s32 arg1) {
    void fn_8037D0E8(void *, s32);
    void *heap = ((ScnBlkHdr *)arg1)[-1].node;
    void *block = (void *)((ScnBlkHdr *)arg1)[-1].base;

    ((Vfn_800C3308_heap *)heap)->f8 -= ((ScnBlkHdr *)arg1)[-1].size;
    fn_8037D0E8(block, 0);
}

s32 fn_800C3328(void *arg0, s32 arg1, u32 arg2);

s32 fn_800C3328(void *arg0, s32 arg1, u32 arg2) {
    void fn_8037D40C(s32, void *, s32);
    s32 info[8];

    fn_8037D40C(arg1, info, 0);
    return arg2 < info[6];
}

void *fn_800C3374(Obj803ECAB0 *arg0, s32 arg1, s32 arg2) {
    extern s32 lbl_803ECAB0[3];
    extern s32 lbl_803ECABC[3];

    fn_800C3374_init(arg0, lbl_803ECAB0);
    fn_800C3374_init((u8 *) arg0 + 0x28, lbl_803ECABC);
    fn_800C3374_init((u8 *) arg0 + 0x54, lbl_803ECABC);
    arg0->f0 = 0x464C5341;
    arg0->f1C = arg1;
    arg0->f20 = arg2;
    arg0->f24 = 0;
    ((Vfn_800C3374_arg0 *)arg0)->f14 = 0;
    ((Vfn_800C3374_arg0 *)arg0)->f18 = 0;
    arg0->fCC = 0;
    arg0->fD0 = 0;
    arg0->fA0 = 0;
    arg0->f80 = 0;
    ((Vfn_800C3374_arg0 *)arg0)->f50 = (u8 *) arg0 + 0x54;
    ((Vfn_800C3374_arg0 *)arg0)->f78 = (u8 *) arg0 + 0x28;
    arg0->fD4 = 2;
    ((Vfn_800C3374_arg0 *)arg0)->fC0 = 0;
    ((Vfn_800C3374_arg0 *)arg0)->fC4 = 0;
    arg0->fC8 = 0;
    return arg0;
}

void *fn_800C3420(Obj803DF4E0 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            arg0->f10 = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void *fn_800C3480(Obj803ECAB0 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_800C3548(void *);
    extern s32 lbl_803ECAB0[3];
    extern u8 lbl_803DF4E0[];
    S800C3480_p *p;

    if (arg0 != 0) {
        arg0->f10 = lbl_803ECAB0;
        fn_800C3548(arg0);
        p = (S800C3480_p *)((u8 *)arg0 + 0x54);
        if (p != 0) {
            if (p != 0) {
                p->f10 = lbl_803DF4E0;
                p->f0 = 0x44414544;
            }
        }
        p = (S800C3480_p *)((u8 *)arg0 + 0x28);
        if (p != 0) {
            if (p != 0) {
                p->f10 = lbl_803DF4E0;
                p->f0 = 0x44414544;
            }
        }
        if (arg0 != 0) {
            arg0->f10 = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_800C4360(void *, s32);
M2C_UNK fn_800C3548(void *arg0) {
    Obj803DFE00V *end;
    Obj803DFE00V *node;
    Obj803DFE00V *next;

    end = (Obj803DFE00V *) ((u8 *) arg0 + 0x54);
    node = (Obj803DFE00V *)((Obj803ECAB0 *)arg0)->f50;
    while (node != end) {
        next = ((Vfn_800C3548_node *)node)->f28;
        delete node;
        node = next;
    }
    ((Vfn_800C3548_arg0 *)arg0)->f50 = end;
    ((Vfn_800C3548_arg0 *)arg0)->f78 = (u8 *) arg0 + 0x28;
    fn_800C4360(arg0, 1);
}

void fn_800C35D4(void *arg0) {
M2C_UNK fn_80379D08(const char*,...);
M2C_UNK fn_80379EB8(const char*,...);
void fn_800C4360(void*,s32);
s32 fn_800C43FC(S800C43FC *);

void *end; Obj80439418 *node; S800C35D4_owner *owner; Obj80439418 *sel; Obj80439418 *file; Obj80439418 *p;
s32 index;
u32 busy;
if (!(((Obj803ECAB0 *)arg0)->f4&0x10000000) || (((Obj803ECAB0 *)arg0)->f4&0x40000000))return;
switch((u32)((Obj803ECAB0 *)arg0)->f14){
case 0:
if(((Obj803ECAB0 *)arg0)->f24==0)return;
node=(Obj80439418 *)(void *)((Obj803ECAB0 *)arg0)->f50;end=(u8*)arg0+0x54;
if(node==end)return;
((Obj803ECAB0 *)arg0)->fC0=node;
for(;node!=end;node=(Obj80439418 *)((Vfn_800C35D4_node *)node)->f28){
if(((Vfn_800C35D4_node *)node)->f1C<((Vfn_800C35D4_1 *)(((Obj803ECAB0 *)arg0)->fC0))->f1C)((Obj803ECAB0 *)arg0)->fC0=node;
}
sel=((Obj803ECAB0 *)arg0)->fC0;
owner=(S800C35D4_owner *)((Vfn_800C35D4_sel *)sel)->f14;((Obj803ECAB0 *)arg0)->fC4=owner;
switch(((Vfn_800C35D4_sel *)sel)->f20){
case 0:((Obj803ECAB0 *)arg0)->fC8=((Obj803ECAB0 *)arg0)->f1C;fn_800C1C5C(owner,(s32)arg0+0x80);break;
case 1:((Obj803ECAB0 *)arg0)->fC8=((Obj803ECAB0 *)arg0)->f20;fn_800C1CA4(owner,(s32)arg0+0x80,((Vfn_800C35D4_sel *)sel)->f18);break;
case 2:((Obj803ECAB0 *)arg0)->fC8=((Obj803ECAB0 *)arg0)->f20;fn_800C1D2C(owner,(s32)arg0+0x80,((Vfn_800C35D4_sel *)sel)->f18);break;
case 3:((Obj803ECAB0 *)arg0)->fC8=((Obj803ECAB0 *)arg0)->f20;fn_800C1DB4(owner,(s32)arg0+0x80,((Vfn_800C35D4_sel *)sel)->f18);break;
}
fn_80379D08(lbl_803B9898,(u8*)arg0+0x80);
p=(Obj80439418 *)fn_8000D760(16);if(p)p=(Obj80439418 *)fn_8037A0D0(p,(const char*)arg0+0xA0,(s32)arg0+0x80,0);
((Obj803ECAB0 *)arg0)->f18=p;
if(!p){fn_80379EB8(lbl_803B9898+0x20);goto finish;}
++((Vfn_800C35D4_arg0 *)arg0)->f14;
case 1:
fn_8037A3D8(((Obj803ECAB0 *)arg0)->f18);
++((Vfn_800C35D4_arg0 *)arg0)->f14;
case 2:
if(fn_8037A394(((Obj803ECAB0 *)arg0)->f18)){
fn_80379EB8(lbl_803B9898+0x55,(u8*)arg0+0x80);((Vfn_800C35D4_arg0 *)arg0)->f14=1;return;
}
file=(Obj80439418 *)((Obj803ECAB0 *)arg0)->f18;p=(Obj80439418 *)file->f0;
if(p)busy=p->f4&0x80000000;else busy=0;
if(busy)return;
((Obj803ECAB0 *)arg0)->fD0=fn_8037A468(file);
if(!((Obj803ECAB0 *)arg0)->fD0){fn_80379EB8(lbl_803B9898+0x84);goto finish;}
++((Vfn_800C35D4_arg0 *)arg0)->f14;
case 3:
((Obj803ECAB0 *)arg0)->fCC=fn_800C43FC((S800C43FC *)arg0);
if(!((Obj803ECAB0 *)arg0)->fCC)return;
++((Vfn_800C35D4_arg0 *)arg0)->f14;
case 4:
fn_8037A3FC(((Obj803ECAB0 *)arg0)->f18,((Obj803ECAB0 *)arg0)->fCC,0,((Obj803ECAB0 *)arg0)->fD0);
++((Vfn_800C35D4_arg0 *)arg0)->f14;
case 5:
if(fn_8037A394(((Obj803ECAB0 *)arg0)->f18)){
fn_80379EB8(lbl_803B9898+0xAC,(u8*)arg0+0x80);((Vfn_800C35D4_arg0 *)arg0)->f14=4;return;
}
p=(Obj80439418 *)((Obj80439418 *)((Obj803ECAB0 *)arg0)->f18)->f0;
if(p)busy=p->f4&0x80000000;else busy=0;
if(busy)return;
sel=((Obj803ECAB0 *)arg0)->fC0;
switch(((Vfn_800C35D4_sel *)sel)->f20){
case 0:((S800C35D4_owner *)((Obj803ECAB0 *)arg0)->fC4)->f28=((Obj803ECAB0 *)arg0)->fCC;break;
case 1:((S800C35D4_owner *)((Obj803ECAB0 *)arg0)->fC4)->f2C[((Vfn_800C35D4_sel *)sel)->f18*2]=((Obj803ECAB0 *)arg0)->fCC;break;
case 2:((S800C35D4_owner *)((Obj803ECAB0 *)arg0)->fC4)->f2C[((Vfn_800C35D4_sel *)sel)->f18*2]=((Obj803ECAB0 *)arg0)->fCC;break;
case 3:index=((Vfn_800C35D4_sel *)sel)->f18*2+1;((S800C35D4_owner *)((Obj803ECAB0 *)arg0)->fC4)->f2C[index]=((Obj803ECAB0 *)arg0)->fCC;break;
}
((Obj803ECAB0 *)arg0)->fCC=0;
((Vfn_800C35D4_1_0 *)(((Vfn_800C35D4_1 *)(((Obj803ECAB0 *)arg0)->fC0))->f24))->f28=((Vfn_800C35D4_1 *)(((Obj803ECAB0 *)arg0)->fC0))->f28;
((Vfn_800C35D4_1_1 *)(((Vfn_800C35D4_1 *)(((Obj803ECAB0 *)arg0)->fC0))->f28))->f24=((Vfn_800C35D4_1 *)(((Obj803ECAB0 *)arg0)->fC0))->f24;
p=((Obj803ECAB0 *)arg0)->fC0;
if(p){
((VAt10*)p)->v01(1);
}
fn_80379D08(lbl_803B9898+0xD7,(u8*)arg0+0x80);
((Obj803ECAB0 *)arg0)->f4|=0x08000000;
++((Vfn_800C35D4_arg0 *)arg0)->f14;
case 6:
finish:
if(!(((Obj803ECAB0 *)arg0)->f4&0x08000000))fn_800C4360(arg0,1);else fn_800C4360(arg0,0);
((Obj803ECAB0 *)arg0)->f4&=~0x08000000;
break;
case 7:
p=(Obj80439418 *)((Obj80439418 *)((Obj803ECAB0 *)arg0)->f18)->f0;
if(p)busy=p->f4&0x80000000;else busy=0;
if(busy)return;
fn_800C4360(arg0,1);
break;
}
}
/* .data 0x803ECAB0/0x803ECABC follow fn_800C35D4's jump table in the ROM */
s32 lbl_803ECAB0[3] = { 0x0, 0x0, (s32)fn_800C3480 };
s32 lbl_803ECABC[3] = { 0x0, 0x0, (s32)fn_800C3420 };

s32 fn_800C3A38(s32 arg0, void *arg1, u32 arg2) {
M2C_UNK fn_800C3C08(s32, s32, s32);

void *p, *q, *t;
s32 offset;
u32 i, idx;
s32 entry, value;
if(arg2>=((T_800C3114_36 *)((Vfn_800C3B1C_arg1 *)arg1)->f14)->f18) p=NULL;
else p=((Vfn_800C3B1C_arg1 *)arg1)->f1C[arg2];
fn_80379D08(lbl_803B9898+0xF5,((S800C3A38_p *)p)->f14->f10,lbl_803B9898);
for(i=0,offset=0;i<((S800C3A38_p *)p)->f14->f14;offset+=4,i++) {
if(i>=((S800C3A38_p *)p)->f14->f14) q=NULL;
else q=M2C_FIELD(((S800C3A38_p *)p)->f18,void**,offset);
t=((T_fn_800C3A38_q *)q)->f14;
idx=((S800C3A38_t *)t)->f10;
value=((S800C3A38_t *)t)->f14;
if(idx>=((T_800C3114_36 *)((Vfn_800C3B1C_arg1 *)arg1)->f14)->f10) entry=0;
else entry=((Vfn_800C3B1C_arg1 *)arg1)->f18[idx];
fn_800C3C08(arg0,entry,value);
}
return 1;
}

s32 fn_800C3B1C(s32 arg0, void *arg1, u32 arg2, s32 arg3) {
M2C_UNK fn_800C3D5C(s32, s32, s32, s32);

void *p, *q, *t;
s32 offset;
u32 i, idx;
s32 entry, value;
if(arg2>=((T_800C3114_36 *)((Vfn_800C3B1C_arg1 *)arg1)->f14)->f18) p=NULL;
else p=((Vfn_800C3B1C_arg1 *)arg1)->f1C[arg2];
fn_80379D08(lbl_803B9898+0x118,((S800C3A38_p *)p)->f14->f10,lbl_803B9898);
for(i=0,offset=0;i<((S800C3A38_p *)p)->f14->f14;offset+=4,i++) {
if(i>=((S800C3A38_p *)p)->f14->f14) q=NULL;
else q=M2C_FIELD(((S800C3A38_p *)p)->f18,void**,offset);
t=((T_fn_800C3B1C_q *)q)->f14;
idx=((S800C3A38_t *)t)->f10;
value=((S800C3A38_t *)t)->f14;
if(idx>=((T_800C3114_36 *)((Vfn_800C3B1C_arg1 *)arg1)->f14)->f10) entry=0;
else entry=((Vfn_800C3B1C_arg1 *)arg1)->f18[idx];
fn_800C3D5C(arg0,entry,value,arg3);
}
return 1;
}

s32 fn_800C3E94(s32,void *,s32,s32);
s32 fn_800C3C08(s32 arg0,S800C3A38_entry *arg1,s32 arg2) {
u32 index;
s32 v;
s32 state=3;
Obj80439418 *p;
index=arg1->f14->f3C[arg2];
if(arg1->f28==0) {
fn_800C3E94(arg0,arg1,0,0);
state=0;
}
if(arg1->f1C->f0==0) {
if((s32)arg1->f14->f30==0) v=0;
else v=arg1->f2C->f0;
if(v==0) {
fn_800C3E94(arg0,arg1,1,0);
if(state>1)state=1;
}
}
if(index!=0) {
if(((Vfn_800C3D5C_0 *)((u8 *)arg1->f1C+index*8))->f0==0) {
if(index>=arg1->f14->f30) v=0;
else v=((Vfn_800C3D5C_0 *)((u8 *)arg1->f2C+index*8))->f0;
if(v==0) {
fn_800C3E94(arg0,arg1,2,index);
if(state>2)state=2;
}
}
}
p=((Obj803ECAB0 *)arg0)->fC0;
if(p && state<((Vfn_800C3C08_p *)p)->f1C)((T_fn_800C3C08_arg0 *)arg0)->f14=7;
return 1;
}

s32 fn_800C3D5C(s32 arg0,S800C3A38_entry *arg1,s32 arg2,s32 arg3) {
u32 index; s32 v;
index=arg1->f14->f3C[arg2];
if(arg1->f28==0) fn_800C3E94(arg0,arg1,(arg3+1)*3,0);
if(arg1->f1C->f0==0) {
if((s32)arg1->f14->f30==0) v=0;
else v=arg1->f2C->f0;
if(v==0) fn_800C3E94(arg0,arg1,(arg3+1)*3+1,0);
}
if(index!=0) {
if(((Vfn_800C3D5C_0 *)((u8 *)arg1->f1C+index*8))->f0==0) {
if(index>=arg1->f14->f30) v=0;
else v=((Vfn_800C3D5C_0 *)((u8 *)arg1->f2C+index*8))->f0;
if(v==0) fn_800C3E94(arg0,arg1,(arg3+1)*3+2,index);
}
}
return 1;
}

s32 fn_800C4034(void *, u32, s32, u32, s32);
s32 fn_800C3E94(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 v;
    s32 result;
    s32 idx2;

    if (arg2 % 3 == 0) {
        if (((S800C3A38_entry *)arg1)->f18 == 0 && ((S800C3A38_entry *)arg1)->f28 == 0) {
            return fn_800C4034((void *)arg0, (u32)arg1, arg2, (u32)arg3, 0);
        }
    } else if (((S800C3A38_entry *)arg1)->f14->f40 != 0) {
        idx2 = arg3 * 2;
        if (((Row2_s32 *)(((S800C3A38_entry *)arg1)->f1C))[arg3].a[0] == 0) {
            if (arg3 >= ((S800C3A38_entry *)arg1)->f14->f30) v = 0;
            else v = ((Row2_s32 *)(((S800C3A38_entry *)arg1)->f2C))[arg3].a[0];
            if (v == 0) result = fn_800C4034((void *)arg0, (u32)arg1, arg2, (u32)arg3, 2);
        }
        if (result == 0) return 0;
        if (M2C_FIELD(((S800C3A38_entry *)arg1)->f1C, s32 *, (idx2 + 1) * 4) == 0) {
            if (arg3 >= ((S800C3A38_entry *)arg1)->f14->f30) v = 0;
            else v = M2C_FIELD(((S800C3A38_entry *)arg1)->f2C, s32 *, (idx2 + 1) * 4);
            if (v == 0) return fn_800C4034((void *)arg0, (u32)arg1, arg2, (u32)arg3, 3);
        }
    } else {
        if (((Row2_s32 *)(((S800C3A38_entry *)arg1)->f1C))[arg3].a[0] == 0) {
            if (arg3 >= ((S800C3A38_entry *)arg1)->f14->f30) v = 0;
            else v = ((Row2_s32 *)(((S800C3A38_entry *)arg1)->f2C))[arg3].a[0];
            if (v == 0) return fn_800C4034((void *)arg0, (u32)arg1, arg2, (u32)arg3, 1);
        }
    }
    return 1;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 fn_800C4034(void *arg0, u32 arg1, s32 arg2, u32 arg3, s32 arg4) {
void *fn_8000D760(s32);

void *p;
s32 remainder=arg2%3;
s32 value;
void *it;
for (it=((S800C3E94 *)arg0)->f50; it!=(u8 *)arg0+0x54; it=((T_fn_800C4034_p *)it)->f28) {
if(((T_fn_800C4034_p *)it)->f14==arg1 && ((T_fn_800C4034_p *)it)->f18==arg3 && ((T_fn_800C4034_p *)it)->f20==arg4 && remainder==(value=((T_fn_800C4034_p *)it)->f1C)%3) {
if(arg2<value) ((T_fn_800C4034_p *)it)->f1C=arg2;
return 1;
}}
p=fn_8000D760(0x2C);
if(p) {
((T_fn_800C4034_p *)p)->f0=0x45534142;
((T_fn_800C4034_p *)p)->f4=0;
((T_fn_800C4034_p *)p)->f8=0;
((T_fn_800C4034_p *)p)->fC=0;
((Vfn_800C4034_p *)p)->f10=lbl_803ECABC;
}
if(!p) return 0;
((T_fn_800C4034_p *)p)->f14=arg1;
((T_fn_800C4034_p *)p)->f18=arg3;
((T_fn_800C4034_p *)p)->f1C=arg2;
((T_fn_800C4034_p *)p)->f20=arg4;
((Vfn_800C4034_p *)p)->f28=((S800C3E94 *)arg0)->f50;
((Vfn_800C4034_p *)p)->f24=(u8 *)arg0+0x28;
((S800C3E94 *)arg0)->f50=p;
((Vfn_800C4224_1 *)(((T_fn_800C4034_p *)p)->f28))->f24=p;
return 1;
}
#pragma global_optimizer reset

void fn_800C4170(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    void fn_800C4224(s32, void *, s32, s32, s32);

    if (arg2 % 3 == 0) {
        fn_800C4224(arg0, arg1, arg2, arg3, 0);
    } else if (((S800C4170_p1 *)arg1)->f14->f40 != 0) {
        fn_800C4224(arg0, arg1, arg2, arg3, 2);
        fn_800C4224(arg0, arg1, arg2, arg3, 3);
    } else {
        fn_800C4224(arg0, arg1, arg2, arg3, 1);
    }
}

void fn_800C4224(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *list = (u8 *)arg0;
    void *node;
    s32 remainder = arg2 % 3;
    for (node = *(void **)(list + 0x50); node != list + 0x54; node = ((S800C4224_node *)node)->f28) {
        if (((S800C4224_node *)node)->f14 == arg1 &&
            ((S800C4224_node *)node)->f18 == (void *)arg3 &&
            ((S800C4224_node *)node)->f20 == arg4 &&
            remainder == ((S800C4224_node *)node)->f1C % 3) {
            ((Vfn_800C4224_0 *)(((S800C4224_node *)node)->f24))->f28 = ((S800C4224_node *)node)->f28;
            ((Vfn_800C4224_1 *)(((S800C4224_node *)node)->f28))->f24 = ((S800C4224_node *)node)->f24;
            if (((S800C4224 *)list)->fC0 == node) ((S800C4224 *)list)->f14 = 6;
            delete (Obj803DFE00V *)node;
            return;
        }
    }
}

void fn_800C42F0(S800C42F0 *arg0) {
    M2C_UNK fn_80379D08(const char *, ...);
    void fn_800C4360(void *, s32);

    fn_800C4360(arg0, 1);
    arg0->f4 = (s32) (arg0->f4 & 0xEFFFFFFF);
    fn_80379D08(lbl_803B9898 + 0x163);
}

void fn_800C4340(S800C42F0 *arg0) {
    M2C_UNK fn_80379D08(const char *, ...);

    arg0->f4 |= 0x10000000;
    fn_80379D08(lbl_803B9898 + 0x187);
}

typedef struct Vfn_800C4360_arg0 { u8 p0[0x14]; s32 f14; DelObjC *f18; u8 p1C[0xA4]; s32 fC0; s32 fC4; } Vfn_800C4360_arg0;
void fn_800C4360(void *arg0, s32 arg1) {
    DelObjC *owned;
    s32 cc;

    owned = ((Vfn_800C4360_arg0 *)arg0)->f18;
    if (owned != NULL) {
        delete owned;
        ((Obj803ECAB0 *)arg0)->f18 = NULL;
    }
    if (arg1 != 0) {
        cc = ((Obj803ECAB0 *)arg0)->fCC;
        if (cc != 0) {
            fn_800C3308(((Obj803ECAB0 *)arg0)->fC8, cc);
            ((Obj803ECAB0 *)arg0)->fCC = 0;
        }
    }
    ((Vfn_800C4360_arg0 *)arg0)->fC4 = 0;
    ((Vfn_800C4360_arg0 *)arg0)->fC0 = 0;
    ((Obj803ECAB0 *)arg0)->fC8 = 0;
    ((Vfn_800C4360_arg0 *)arg0)->f14 = 0;
}

static inline void *ScnElem18o(void *o, u32 i, u32 off) {
    if (i >= ((T_800C3114_34 *)((Obj803ECAB0 *)o)->f14)->f10) return NULL;
    return *(void **)((u8 *)((Obj803ECAB0 *)o)->f18 + off);
}
static inline s32 ScnPair2Co(void *o, u32 i, u32 off, s32 k) {
    if (i >= M2C_FIELD(M2C_FIELD(o, void **, 0x14), u32 *, 0x30)) return 0;
    return *(s32 *)((u8 *)((s32 *)((Obj803E5148 *)o)->f2C) + off + k * 4);
}
#define PAIRO(o, off) ((ScnPair *)((u8 *)M2C_FIELD(o, ScnPair **, 0x1C) + (off)))
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
#define PAIR2Q(o,i,k) if ((i) >= M2C_FIELD(M2C_FIELD(o, void **, 0x14), u32 *, 0x30)) v = 0; else { qq = M2C_FIELD(o, s32 **, 0x2C); v = qq[(i)*2+(k)]; }
s32 fn_800C43FC(S800C43FC *arg0) {
    void *fn_8001BB14(s32);
    s32 *fn_8001E1F0(void *, u32 *);
    M2C_UNK fn_80379EB8(const char *, ...);

    u32 io3;
    void *elem;
    void *obj;
    u32 list;
    u32 i;
    u32 jo4;
    u32 io2;
    void *obj2;
    u32 io;
    u32 jo8;
    u32 j;
    u32 j3;
    u32 i3;
    u32 j2;
    u32 i2;
    u32 ret;
    ScnPair *pp;
    s32 *qq;
    s32 w;
    s32 v;

    list = arg0->fC4->f24[((Vfn_800C53A8_1 *)(arg0->fC0))->f18];
    ret = fn_800C3220((void *) arg0->fC8, arg0->fD0, 0);
    if (ret != 0) return ret;

    for (i = 0, io = 0; i < ((T_800C3114_34 *)arg0->f24->f14)->f10; io += 4, i++) {
        obj = ScnElem18o(arg0->f24, i, io);
        for (j = 0; j < M2C_FIELD(M2C_FIELD(obj, void **, 0x14), u32 *, 0x30); j++) {
            if (((Obj803E5148_f14 *)M2C_FIELD(obj, void **, 0x14))->f40 != 0) {
                PAIR2Q(obj,j,0)
                if (v != 0 && (pp = ((ScnPair *)((Obj803E5148 *)obj)->f1C), (w = pp[j].a) != 0) && fn_800C24F4(obj, j) != 0) {
                    fn_800C2438(obj, arg0->f20, j);
                }
                PAIR2Q(obj,j,1)
                if (v != 0 && (pp = ((ScnPair *)((Obj803E5148 *)obj)->f1C), (w = pp[j].b) != 0) && fn_800C2634(obj, j) != 0) {
                    fn_800C2588(obj, arg0->f20, j);
                }
            } else {
                PAIR2Q(obj,j,0)
                if (v != 0 && (pp = ((ScnPair *)((Obj803E5148 *)obj)->f1C), (w = pp[j].a) != 0) && fn_800C218C(obj, j) != 0) {
                    fn_800C26B8(obj, arg0->f20, j);
                }
            }
        }
    }

    ret = fn_800C3220((void *) arg0->fC8, arg0->fD0, 0);
    if (ret != 0) return ret;

    i2 = 0; io2 = 0;
    while (i2 < ((T_800C3114_34 *)arg0->f24->f14)->f10) {
        obj2 = ScnElem18o(arg0->f24, i2, io2);
        j2 = 0;
        while (j2 < M2C_FIELD(M2C_FIELD(obj2, void **, 0x14), u32 *, 0x30)) {
            if (((u32 *)((Obj803E5148 *)obj2)->f24)[j2] < list) {
                if (((Obj803E5148_f14 *)M2C_FIELD(obj2, void **, 0x14))->f40 != 0) {
                    v = ScnPair2C(obj2,j2,0);
                    if (v != 0 && fn_800C24F4(obj2, j2) != 0) {
                        fn_800C2438(obj2, arg0->f20, j2);
                    }
                    v = ScnPair2C(obj2,j2,1);
                    if (v != 0 && fn_800C2634(obj2, j2) != 0) {
                        fn_800C2588(obj2, arg0->f20, j2);
                    }
                } else {
                    v = ScnPair2C(obj2,j2,0);
                    if (v != 0 && fn_800C218C(obj2, j2) != 0) {
                        fn_800C26B8(obj2, arg0->f20, j2);
                    }
                }
            }
            j2++;
        }
        if (((Obj803E5148 *)obj2)->f28 != 0 && ((u32 *)((Obj803E5148 *)obj2)->f24)[0] < list) {
            fn_800C23C0(obj2, arg0->f1C);
        }
        io2 += 4; i2++;
    }

    ret = fn_800C3220((void *) arg0->fC8, arg0->fD0, 0);
    if (ret != 0) return ret;
    if (list <= arg0->fD4) return 0;

    i3 = 0; io3 = 0;
    while (i3 < ((T_800C3114_34 *)arg0->f24->f14)->f10) {
        elem = ScnElem18o(arg0->f24, i3, io3);
        if (((u32 *)((Obj803E5148 *)elem)->f24)[0] > arg0->fD4) {
            v = ((Obj803E5148 *)elem)->f18;
            if (v == 0 && ((Obj803E5148 *)elem)->f28 != 0) {
                obj = fn_8001BB14(0x3C);
                if (obj != NULL) {
                    obj = fn_8001E1F0(obj, (u32 *) ((Obj803E5148 *)elem)->f28);
                }
                v = (s32) obj;
                ((Obj803E5148 *)elem)->f18 = v;
            }
            if (v != 0) {
                j3 = 0; jo4 = 0; jo8 = 0;
                while (j3 < M2C_FIELD(M2C_FIELD(elem, void **, 0x14), u32 *, 0x30)) {
                    if (*(u32 *)((u8 *)((u32 *)((Obj803E5148 *)elem)->f24) + jo4) > arg0->fD4) {
                        if (((Obj803E5148_f14 *)M2C_FIELD(elem, void **, 0x14))->f40 != 0) {
                            if (PAIRO(elem, jo8)[0].a == 0) {
                                v = ScnPair2Co(elem,j3,jo8,0);
                                if (v == 0) goto block_92; /* goto ladder: a switch compiles to a different compare sequence */
                                if (fn_800C1E3C(elem, j3) != 0) {
                                    fn_800C2438(elem, arg0->f20, j3);
                                }
                            } else {
block_92:
                                v = ScnPair2Co(elem,j3,jo8,0);
                                if (v != 0 && fn_800C24F4(elem, j3) != 0) {
                                    fn_800C2438(elem, arg0->f20, j3);
                                }
                            }
                            if (PAIRO(elem, jo8)[0].b == 0) {
                                v = ScnPair2Co(elem,j3,jo8,1);
                                if (v == 0) goto block_105; /* goto ladder: a switch compiles to a different compare sequence */
                                if (fn_800C1F64(elem, j3) != 0) {
                                    fn_800C2588(elem, arg0->f20, j3);
                                }
                            } else {
block_105:
                                v = ScnPair2Co(elem,j3,jo8,1);
                                if (v != 0 && fn_800C2634(elem, j3) != 0) {
                                    fn_800C2588(elem, arg0->f20, j3);
                                }
                            }
                        } else {
                            if (PAIRO(elem, jo8)[0].a == 0) {
                                v = ScnPair2Co(elem,j3,jo8,0);
                                if (v == 0) goto block_118; /* goto ladder: a switch compiles to a different compare sequence */
                                if (fn_800C209C(elem, j3) != 0) {
                                    fn_800C26B8(elem, arg0->f20, j3);
                                }
                            } else {
block_118:
                                v = ScnPair2Co(elem,j3,jo8,0);
                                if (v != 0 && fn_800C218C(elem, j3) != 0) {
                                    fn_800C26B8(elem, arg0->f20, j3);
                                }
                            }
                        }
                    }
                    jo4 += 4; jo8 += 8; j3++;
                }
            }
        }
        io3 += 4; i3++;
    }

    ret = fn_800C3220((void *) arg0->fC8, arg0->fD0, 0);
    if (ret != 0) return ret;
    ret = fn_800C3220((void *) arg0->fC8, arg0->fD0, 1);
    if (ret != 0) return ret;
    fn_80379EB8(lbl_803B9898 + 0x1AD, (u8 *) arg0 + 0x80);
    return 0;
}
#pragma opt_propagation reset

s32 fn_800C4D7C(void *);
s32 fn_800C4E24(void *);
s32 fn_800C4AEC(Obj803ECAB0 *arg0) {
    u32 i;
    if ((arg0->f14 = (void *) SwapWordAD508((u32)arg0->f14), ((Vfn_800C4AEC_arg0 *)arg0)->f10 = SwapWordAD508((u32)arg0->f10), arg0->f20 = SwapWordAD508((u32)arg0->f20), arg0->f14 != NULL)) {
        arg0->f14 = (u8 *) arg0->f14 + (s32) arg0;
        for (i = 0; i < (u32)arg0->f10; i++) {
            ((u32 *)(arg0->f14))[i] = SwapWordAD508(((u32 *)(arg0->f14))[i]);
            ((u32 *)(arg0->f14))[i] = ((u32 *)(arg0->f14))[i] + (u32) arg0;
            ((ScnRelRec *)((u32 *)(arg0->f14))[i])->f34 = SwapWordAD508(((ScnRelRec *)((u32 *)(arg0->f14))[i])->f34);
            ((ScnRelRec *)((u32 *)(arg0->f14))[i])->f3C = SwapWordAD508(((ScnRelRec *)((u32 *)(arg0->f14))[i])->f3C);
            ((ScnRelRec *)((u32 *)(arg0->f14))[i])->f30 = SwapWordAD508(((ScnRelRec *)((u32 *)(arg0->f14))[i])->f30);
            ((ScnRelRec *)((u32 *)(arg0->f14))[i])->f38 = SwapWordAD508(((ScnRelRec *)((u32 *)(arg0->f14))[i])->f38);
            ((ScnRelRec *)((u32 *)(arg0->f14))[i])->f40 = SwapWordAD508(((ScnRelRec *)((u32 *)(arg0->f14))[i])->f40);
            if (fn_800C4D7C((void *) ((u32 *)(arg0->f14))[i]) == 0) {
                return 0;
            }
        }
    }
    if (((Vfn_800C4AEC_arg0 *)arg0)->f1C_1 != NULL) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        ((Vfn_800C4AEC_arg0 *)arg0)->f1C = (void *) SwapWordAD508((u32)arg0->f1C);
        ((Vfn_800C4AEC_arg0 *)arg0)->f18 = SwapWordAD508((u32)arg0->f18);
        ((Vfn_800C4AEC_arg0 *)arg0)->f1C = (u8 *) ((void *)arg0->f1C) + (s32) arg0;
        for (i = 0; i < (u32)arg0->f18; i++) {
            ((u32 *)((void *)arg0->f1C))[i] = SwapWordAD508(((u32 *)((void *)arg0->f1C))[i]);
            ((u32 *)((void *)arg0->f1C))[i] = ((u32 *)((void *)arg0->f1C))[i] + (u32) arg0;
            ((ScnRelRec *)((u32 *)((void *)arg0->f1C))[i])->f18 = SwapWordAD508(((ScnRelRec *)((u32 *)((void *)arg0->f1C))[i])->f18);
            ((ScnRelRec *)((u32 *)((void *)arg0->f1C))[i])->f20 = SwapWordAD508(((ScnRelRec *)((u32 *)((void *)arg0->f1C))[i])->f20);
            ((ScnRelRec *)((u32 *)((void *)arg0->f1C))[i])->f10 = SwapWordAD508(((ScnRelRec *)((u32 *)((void *)arg0->f1C))[i])->f10);
            ((ScnRelRec *)((u32 *)((void *)arg0->f1C))[i])->f1C = SwapWordAD508(((ScnRelRec *)((u32 *)((void *)arg0->f1C))[i])->f1C);
            ((ScnRelRec *)((u32 *)((void *)arg0->f1C))[i])->f14 = SwapWordAD508(((ScnRelRec *)((u32 *)((void *)arg0->f1C))[i])->f14);
            if (fn_800C4E24((void *) ((u32 *)((void *)arg0->f1C))[i]) == 0) {
                return 0;
            }
        }
    }
    return 1;
}
s32 fn_800C4D7C(void *arg0) {
    u32 i;

    if (((S800C4D7C *)arg0)->f34 != NULL) {
        ((S800C4D7C *)arg0)->f34 = ((S800C4D7C *)arg0)->f34 + (s32) arg0;
        for (i = 0; i < ((S800C4D7C *)arg0)->f30; i++) {
            u32 v = ((u32 *)((S800C4D7C *)arg0)->f34)[i];
            ((u32 *)((S800C4D7C *)arg0)->f34)[i] = __lwbrx(&v, 0);
        }
    }
    if (((S800C4D7C *)arg0)->f3C != NULL) {
        ((S800C4D7C *)arg0)->f3C = ((S800C4D7C *)arg0)->f3C + (s32) arg0;
        for (i = 0; i < ((S800C4D7C *)arg0)->f38; i++) {
            u32 v = ((u32 *)((S800C4D7C *)arg0)->f3C)[i];
            ((u32 *)((S800C4D7C *)arg0)->f3C)[i] = __lwbrx(&v, 0);
        }
    }
    return 1;
}

#pragma push
#pragma opt_lifetimes off /* hack: needed for the target's code (pmin-verified); no natural form found */

s32 fn_800C4E24(void *arg0) {
    s32 fn_800C5074();
    s32 fn_800C507C(S800C507C *);
    s32 off;
    u32 i;

    if (((Obj803ECAB0 *)arg0)->f18 != NULL) {
        ((Obj803ECAB0 *)arg0)->f18 = (u8 *) ((Obj803ECAB0 *)arg0)->f18 + (s32) arg0;
        for (i = 0; i < (u32)((Obj803ECAB0 *)arg0)->f14; i++) {
            ((u32 *)(((Obj803ECAB0 *)arg0)->f18))[i] = SwapWordAD508(((u32 *)(((Obj803ECAB0 *)arg0)->f18))[i]);
            ((u32 *)(((Obj803ECAB0 *)arg0)->f18))[i] = ((u32 *)(((Obj803ECAB0 *)arg0)->f18))[i] + (u32) arg0;
            ((ScnRelRec *)((u32 *)(((Obj803ECAB0 *)arg0)->f18))[i])->f10 = SwapWordAD508(((ScnRelRec *)((u32 *)(((Obj803ECAB0 *)arg0)->f18))[i])->f10);
            ((ScnRelRec *)((u32 *)(((Obj803ECAB0 *)arg0)->f18))[i])->f14 = SwapWordAD508(((ScnRelRec *)((u32 *)(((Obj803ECAB0 *)arg0)->f18))[i])->f14);
            ((ScnRelRec *)((u32 *)(((Obj803ECAB0 *)arg0)->f18))[i])->f1C = SwapWordAD508(((ScnRelRec *)((u32 *)(((Obj803ECAB0 *)arg0)->f18))[i])->f1C);
            ((ScnRelRec *)((u32 *)(((Obj803ECAB0 *)arg0)->f18))[i])->f20 = SwapWordAD508(((ScnRelRec *)((u32 *)(((Obj803ECAB0 *)arg0)->f18))[i])->f20);
            ((ScnRelRec *)((u32 *)(((Obj803ECAB0 *)arg0)->f18))[i])->f24 = SwapWordAD508(((ScnRelRec *)((u32 *)(((Obj803ECAB0 *)arg0)->f18))[i])->f24);
            ((ScnRelRec *)((u32 *)(((Obj803ECAB0 *)arg0)->f18))[i])->f28 = SwapWordAD508(((ScnRelRec *)((u32 *)(((Obj803ECAB0 *)arg0)->f18))[i])->f28);
            if (((s32 (*)(void *)) fn_800C5074)((void *) ((u32 *)(((Obj803ECAB0 *)arg0)->f18))[i]) == 0) {
                return 0;
            }
        }
    }
    if ((void *)((Obj803ECAB0 *)arg0)->f20 != NULL) {
        ((T_fn_800C4E24_arg0 *)arg0)->f20 = (u8 *) ((void *)((Obj803ECAB0 *)arg0)->f20) + (s32) arg0;
        for (i = 0; i < (u32)((Obj803ECAB0 *)arg0)->f1C; i++) {
            ((u32 *)((void *)((Obj803ECAB0 *)arg0)->f20))[i] = SwapWordAD508(((u32 *)((void *)((Obj803ECAB0 *)arg0)->f20))[i]);
            ((u32 *)((void *)((Obj803ECAB0 *)arg0)->f20))[i] = ((u32 *)((void *)((Obj803ECAB0 *)arg0)->f20))[i] + (u32) arg0;
            ((ScnRelRec *)((u32 *)((void *)((Obj803ECAB0 *)arg0)->f20))[i])->f10 = SwapWordAD508(((ScnRelRec *)((u32 *)((void *)((Obj803ECAB0 *)arg0)->f20))[i])->f10);
            ((ScnRelRec *)((u32 *)((void *)((Obj803ECAB0 *)arg0)->f20))[i])->f14 = SwapWordAD508(((ScnRelRec *)((u32 *)((void *)((Obj803ECAB0 *)arg0)->f20))[i])->f14);
            ((ScnRelRec *)((u32 *)((void *)((Obj803ECAB0 *)arg0)->f20))[i])->f20 = SwapWordAD508(((ScnRelRec *)((u32 *)((void *)((Obj803ECAB0 *)arg0)->f20))[i])->f20);
            ((ScnRelRec *)((u32 *)((void *)((Obj803ECAB0 *)arg0)->f20))[i])->f18 = SwapWordAD508(((ScnRelRec *)((u32 *)((void *)((Obj803ECAB0 *)arg0)->f20))[i])->f18);
            ((ScnRelRec *)((u32 *)((void *)((Obj803ECAB0 *)arg0)->f20))[i])->f24 = SwapWordAD508(((ScnRelRec *)((u32 *)((void *)((Obj803ECAB0 *)arg0)->f20))[i])->f24);
            if (fn_800C507C((S800C507C *)((u32 *)((void *)((Obj803ECAB0 *)arg0)->f20))[i]) == 0) {
                return 0;
            }
        }
    }
    return 1;
}
#pragma pop

s32 fn_800C5074(void);

s32 fn_800C5074(void) {
    return 1;
}

s32 fn_800C507C(S800C507C *arg0);

s32 fn_800C507C(S800C507C *arg0) {
s32 fn_800C51C8(void*);
u32 a,b,c,d,e,f,g;
u32 i;
S800C507C_p *p;
if((u32)arg0->f24) {
((Vfn_800C507C_arg0 *)arg0)->f24+=(u32)arg0;
for(i=0;i<arg0->f20;i++) {
a=((u32 *)arg0->f24)[i];
((u32 *)arg0->f24)[i]=__lwbrx(&a,0);
((u32 *)arg0->f24)[i]+=(u32)arg0;
p=(S800C507C_p *)arg0->f24[i];
b=p->f10;
p->f10=__lwbrx(&b,0);
p=(S800C507C_p *)arg0->f24[i];
c=p->f14;
p->f14=__lwbrx(&c,0);
p=(S800C507C_p *)arg0->f24[i];
d=p->f18;
p->f18=__lwbrx(&d,0);
p=(S800C507C_p *)arg0->f24[i];
e=p->f1C;
p->f1C=__lwbrx(&e,0);
p=(S800C507C_p *)arg0->f24[i];
f=p->f20;
p->f20=__lwbrx(&f,0);
p=(S800C507C_p *)arg0->f24[i];
g=p->f24;
p->f24=__lwbrx(&g,0);
if(!fn_800C51C8(arg0->f24[i])) return 0;
}
}
return 1;
}

s32 fn_800C51C8(void *arg0);

s32 fn_800C51C8(void *arg0) {
    return 1;
}

void *fn_800C51D0(Obj803ECB00 *arg0) {

void *fn_8000D760(s32);
void *obj;
f32 value;
arg0->f4=0;
arg0->f0=0x45534142;
arg0->f8=0;
arg0->fC=0;
arg0->f10=lbl_803ECB00;
fn_800C3064((u8*)arg0+0x18);
fn_800C3064((u8*)arg0+0x30);
value=0.0f;
arg0->f0=0x54534147;
arg0->f74=0;
arg0->f78=0;
arg0->f50=0;
arg0->f54=-1;
arg0->f48=-1;
arg0->f4C=0;
arg0->f7C=0;
arg0->f5C=value;
((Vfn_800C51D0_arg0 *)arg0)->f60=value;
((Vfn_800C51D0_arg0 *)arg0)->f64=1;
((Vfn_800C51D0_arg0 *)arg0)->f14=0;
arg0->f6C=0;
arg0->f70=0;
arg0->f80=0;
obj=fn_8000D760(0xd8);
if(obj) obj=fn_800C3374((Obj803ECAB0 *)obj, (s32)arg0+0x18, (s32)arg0+0x30);
((Vfn_800C51D0_arg0 *)arg0)->f7C=obj;
if(obj) return arg0;
arg0->f4|=0x40000000;
return arg0;
}
void *fn_800C52C8(Obj803ECB00 *arg0, s32 arg1) {
    
    extern u8 lbl_803DF4E0[];
    Obj803DF4E0V *child;
    S800C52C8_next *next;
    S800C52C8_next *node;

    if (arg0 != NULL) {
        arg0->f10 = lbl_803ECB00;
        fn_800C5EA0(arg0);
        child = (Obj803DF4E0V *)arg0->f7C;
        if (child != NULL) {
            delete child;
        }
        node = (S800C52C8_next *)((void *)arg0->f6C);
        while (node != NULL) {
            next = node->fC;
            fn_8000D810(node);
            node = next;
        }
        fn_800C3094((u8 *)arg0 + 0x30, -1);
        fn_800C3094((u8 *)arg0 + 0x18, -1);
        if (arg0 != NULL) {
            arg0->f10 = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_8039E270(s32, s32);
void fn_800C53A8(Obj803ECB00 *arg0, f32 farg0) {
    extern void *lbl_805709A0;
    void fn_8001AEA4(s32, s32);
    s32 fn_8001B764(s32, s32);
    s32 fn_8001B7A4(s32, s32);
    void fn_800C35D4(void *);
    void fn_800C5F60(void *);
    s32 fn_800C6158(void *);
    s32 fn_800C6740(void *);
    void fn_800C685C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
    s32 fn_800C6CBC(void *);
    s32 fn_800C6EC8(void *);
    M2C_UNK fn_8039E270(s32, s32);
    void *saved;
    s32 off;
    S800C52C8_next *cur;
    u32 i;
    S800C53A8_obj *obj;
    s32 a, b;
    s32 dst;
    S800C53A8_desc *desc;
    S800C53A8_own *own;
    s32 idx;
    s32 src;
    s32 k;
    s32 key;
    s32 r1, r2;
    u8 *other;
    u32 flags;

    arg0->f68 = farg0;
    if (!(arg0->f4 & 0x40000000) && (arg0->f4 & 2)) {
        if (!(arg0->f4 & 4) && fn_800C6CBC(arg0) != 0) {
            fn_800C6094(arg0);
            arg0->f4 |= 0x20;
        }
        if (arg0->f4 & 4) {
            a = fn_800C6EC8(arg0);
            b = fn_800C6158(arg0);
            if (arg0->f4C < 0 && a != 0) {
                arg0->f4 |= 0x08000000;
                fn_800C5F60(arg0);
            } else {
                if (a != 0 && b != 0) {
                    arg0->f4 |= 0x20000000;
                    if (fn_800C6740(arg0) != 0) {
                        arg0->f4 |= 0x10;
                    }
                }
                fn_800C685C(arg0, 0, 0, 1);
            }
        }
        if ((void *)arg0->f7C != 0) {
            fn_800C35D4((void *)arg0->f7C);
        }
        flags = arg0->f4;
        if (!(flags & 0x20000000) || !(flags & 0x10000000)) {
            return;
        }
        saved = lbl_805709A0;
        cur = 0;
        for (i = 0, off = 0; i < (u32)arg0->f78; off += 4, i++) {
            obj = (S800C53A8_obj *)(((Vfn_800C53A8_0 *)((u8 *)arg0->f74 + off))->f0);
            if (obj == 0) continue;
            if ((obj->f4 & 0x08000000) && !(((Vfn_800C53A8_1 *)(desc = (S800C53A8_desc *)(((u8 *)((T_800C3114_35 *)((u8 *)obj->f18))->f14))))->f18 & 2)) {
                own = (S800C53A8_own *)((u8 *)obj->f14);
                idx = ((S800C53A8_own_f14 *)own->f14)->f3C[desc->f14];
                (*own->f20)--;
                if (idx != 0) {
                    own->f20[idx]--;
                }
                delete (Obj803DFE00V *)obj;
                ((Vfn_800C53A8_0 *)((u8 *)arg0->f74 + off))->f0 = 0;
                continue;
            }
            dst = obj->f1C;
            desc = (S800C53A8_desc *)(((u8 *)((T_800C3114_35 *)((u8 *)obj->f18))->f14));
            src = desc->f1C;
            if (dst != 0 && src >= 0 && (u32)src < (u32)arg0->f78) {
                other = ((u8 * *)arg0->f74)[src];
                if (other != 0 && (key = ((T_fn_800C53A8_other *)other)->f1C) != 0 &&
                    (r1 = fn_8001B7A4(key, k = desc->f20)) != 0 &&
                    (r2 = fn_8001B764(key, k)) != 0) {
                    fn_8001AEA4(dst, r1);
                    fn_8039E270(dst + 0x10, r2);
                } else {
                    fn_8001AEA4(dst, 0);
                }
            }
            if (cur == 0 || cur->f0 != ((S800C53A8_desc *)((u8 *)((T_800C3114_35 *)((u8 *)obj->f18))->f14))->f24) {
                cur = (S800C52C8_next *)(fn_800C7C00(arg0, ((S800C53A8_desc *)((u8 *)((T_800C3114_35 *)((u8 *)obj->f18))->f14))->f24));
                lbl_805709A0 = cur->f4;
            }
            fn_800C14B0(obj, farg0);
        }
        lbl_805709A0 = saved;
    }
}

void fn_800C5698(Obj803ECB00 *arg0) {
void fn_800C59B0(void *);
s32 fn_8001B7A4(s32,s32);
s32 fn_8001B764(s32,s32);
void fn_800C1508(void *);
M2C_UNK fn_80362BB0(void *);
extern void *lbl_805709A0;
void *saved;
s32 byteOffset;
S800C52C8_next *current;
s32 offset;
u16 base;
u32 i;
S800C5698_item *item; S800C5698_info *info; void *parent; S800C5698_mgr *mgr;
s32 handle,key,newOffset;
u32 flags;
s32 restore;
s32 finalRestore;
if(arg0->f4&1) fn_800C59B0(arg0);
flags=arg0->f4;
if(!(flags&0x40000000) && (flags&2) && (flags&0x10000000)) {
saved=lbl_805709A0;
current=0; offset=0; base=0;
for(i=0,byteOffset=0;i<(u32)arg0->f78;byteOffset+=4,i++) {
item=(S800C5698_item *)(M2C_FIELD((void *)arg0->f74,void **,byteOffset));
if(!item) continue;
info=item->f18->f14;
key=info->f1C;
if(item->f1C && key>=0 && (u32)key<(u32)arg0->f78) {
parent=((void * *)arg0->f74)[key];
if(!parent) continue;
handle=((T_fn_800C5698_parent *)parent)->f1C;
if(!handle) continue;
key=info->f20;
if(!fn_8001B7A4(handle,key)) continue;
if(!fn_8001B764(handle,key)) continue;
}
if(!current || current->f0!=item->f18->f14->f24) {
if(offset) {
restore=(s32)lbl_805709A0;
fn_80362BB0((void *)restore);
((S80362BB0_f120 *)((S80362BB0 *)restore)->f120)->f42=(u64)base&0xFFFF;
}
current=(S800C52C8_next *)(fn_800C7C00(arg0,item->f18->f14->f24));
mgr=current->f4;
lbl_805709A0=mgr;
base=mgr->f120->f42;
offset=item->f18->f14->f28;
if(offset) {
fn_80362BB0(mgr);
mgr->f120->f42=(u64)(base+offset)&0xFFFF;
}
} else {
newOffset=item->f18->f14->f28;
if(offset!=newOffset) {
mgr=(S800C5698_mgr *)lbl_805709A0; offset=newOffset; fn_80362BB0(mgr);
mgr->f120->f42=(u64)(base+newOffset)&0xFFFF;
}
}
fn_800C1508(item);
}
if(offset) {
finalRestore=(s32)lbl_805709A0;
fn_80362BB0((void *)finalRestore);
((S80362BB0_f120 *)((S80362BB0 *)finalRestore)->f120)->f42=(u64)base&0xFFFF;
}
lbl_805709A0=saved;
}
}

void fn_800C58A4(void *arg0) {
void fn_800C152C(void*); M2C_UNK fn_800C7DA8(void*); s32 fn_800C7E00(S800C7CFC *);
extern s32 lbl_8056FEA4;
u32 flags; u32 i; S800C58A4_p *p;
flags=((Obj803ECB00 *)arg0)->f4;
if(!(flags&0x40000000) && (flags&2)) {
flags=*(volatile u32 *)((u8 *)arg0 + 4); /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
((Obj803ECB00 *)arg0)->f4=flags&0xFFFFFF87;
if(flags&0x10000000) {
for(i=0;i<(u32)((Obj803ECB00 *)arg0)->f78;i++) {
p=(S800C58A4_p *)((void * *)((Obj803ECB00 *)arg0)->f74)[i];
if(p) fn_800C152C(p);
}
if(lbl_8056FEA4) { ((Obj803ECB00 *)arg0)->f4|=0x40; lbl_8056FEA4=0; }
if(fn_800C7E00((S800C7CFC *)arg0)) fn_800C7DA8(arg0);
else {
for(p=(S800C58A4_p *)(void *)((Obj803ECB00 *)arg0)->f70;p;p=p->f10) {
if((u32)p->f4==p->f8) p->fC=1;
}}
((Obj803ECB00 *)arg0)->f5C+=((Obj803ECB00 *)arg0)->f68;
}}
}

void fn_8039F0F0(const char *, f32, f32, ...);

void fn_800C59B0(void *arg0) {
    void fn_800C1CA4(void *, s32, s32);
    void fn_800C1D2C(void *, s32, s32);
    void fn_800C1DB4(void *, s32, s32);
    void *fn_800C19F8(void *, s32);
    void fn_8039F0F0(const char *, f32, f32, ...);

    char buf[0x20];
    u32 row;
    u32 i;
    void *obj;
    u32 j;
    u32 n;
    u32 k;
    void *e;
    struct {s32 i;} index;
    s32 v;
    struct ValueRef {s32 v;} valueRef;
    s32 w;
    const void *self=arg0;
    u32 pairOffset;

    row = 4;
    if (((S_ScnIndexValueC59B0_800C3114 *)self)->f14 == 0) {
        return;
    }
    for (i = 0; i < ((T_800C3114_36 *)((S_ScnIndexValueC59B0_800C3114 *)self)->f14->f14)->f10; i++) {
        obj = ScnElemC59B0(((S_ScnIndexValueC59B0_800C3114 *)self)->f14, i);
        for (j = 0, arg0 = 0; j < ((S800C59B0_obj *)obj)->f14->f30; arg0=(u8*)arg0+8, j++) {
            if (((S800C59B0_obj *)obj)->f14->f40 != 0) {
                fn_800C1D2C(obj, (s32)buf, j);
                fn_8039F0F0(lbl_803B9A80, 480.0f, (f32)(row * 12), buf);
                if(j>=((S800C59B0_obj *)obj)->f14->f30) v=0;
                else v=*(s32*)((u8*)((S800C59B0_obj *)obj)->f2C+(u32)arg0);
                valueRef=*(struct ValueRef*)&v;
                fn_8039F0F0(lbl_803B9A80 + 3, 504.0f, (f32)((row+1)*12), ((S800C59B0_obj *)obj)->f20[j], ((S800C59B0_obj *)obj)->f24[j], (*(ScnPair*)((u8*)((S800C59B0_obj *)obj)->f1C+(u32)arg0)).a,valueRef.v);
                fn_800C1DB4(obj, (s32)buf, j);
                fn_8039F0F0(lbl_803B9A80, 480.0f, (f32)((row + 2) * 12), buf);
                fn_8039F0F0(lbl_803B9A80 + 3, 504.0f, (f32)((row + 3) * 12), ((S800C59B0_obj *)obj)->f20[j], ((S800C59B0_obj *)obj)->f24[j],
                            (*(ScnPair*)((u8*)((S800C59B0_obj *)obj)->f1C+(u32)arg0)).b,
                            j >= ((S800C59B0_obj *)obj)->f14->f30 ? 0 : (*(ScnPair*)((u8*)((S800C59B0_obj *)obj)->f2C+(u32)arg0)).b);
                row += 4;
            } else {
                fn_800C1CA4(obj, (s32)buf, j);
                fn_8039F0F0(lbl_803B9A80, 480.0f, (f32)(row * 12), buf);
                fn_8039F0F0(lbl_803B9A80 + 3, 504.0f, (f32)((row + 1) * 12), ((S800C59B0_obj *)obj)->f20[j], ((S800C59B0_obj *)obj)->f24[j],
                            (*(ScnPair*)((u8*)((S800C59B0_obj *)obj)->f1C+(u32)arg0)).a,
                            j >= ((S800C59B0_obj *)obj)->f14->f30 ? 0 : (*(ScnPair*)((u8*)((S800C59B0_obj *)obj)->f2C+(u32)arg0)).a);
                row += 2;
            }
        }
    }
    index.i = ((Vfn_800C59B0_self *)self)->f48;
    if (index.i < 0) {
        w = -1;
    } else {
        w = ((T_800C3114_37 *)((Vfn_800C7E30_0 *)(ScnElem1C(((S_ScnIndexValueC59B0_800C3114 *)self)->f14, index.i)))->f14)->f10;
    }
    fn_8039F0F0(lbl_803B9A80 + 0x11, 480.0f, (f32)((row + 1) * 12), w);
    w = ScnIndexValueC59B0(self, ((Vfn_800C59B0_self *)self)->f4C);
    fn_8039F0F0(lbl_803B9A80 + 0x23, 480.0f, (f32)((row + 2) * 12), w);
    row += 4;
    n = ((T_800C3114_36 *)((S_ScnIndexValueC59B0_800C3114 *)self)->f14->f14)->f18;
    for (k = 0; k < n; k++) {
        e = ScnElem1C(((S_ScnIndexValueC59B0_800C3114 *)self)->f14, k);
        if (((S_ScnElem18 *)e)->f4 & 1) {
            void *t = fn_800C19F8(((S_ScnIndexValueC59B0_800C3114 *)self)->f14, ((S_ScnElem18 *)e)->f20);
            fn_8039F0F0(lbl_803B9A80 + 0x35, 480.0f, (f32)(row * 12), ((S_ScnElem18 *)e)->f14->f10,
                        ((T_fn_800C59B0_t *)t)->f14->f10);
            row++;
        }
    }
}

typedef struct Vfn_800C5DE0_arg0 { u8 p0[0x4]; TaskFlags f4; } Vfn_800C5DE0_arg0;
s32 fn_800C5DE0(Obj803ECB00 *arg0, s32 arg1) {
    void *fn_8000D760(M2C_UNK);
    void *fn_800C16A4(void *, Arg800C16A4);
    M2C_UNK fn_80379D08(const char *, ...);

    void *temp_r3;

    temp_r3 = fn_8000D760(0x24);
    if (temp_r3 != NULL) {
        temp_r3 = fn_800C16A4(temp_r3, (Arg800C16A4)arg1);
    }
    arg0->f14 = temp_r3;
    if (temp_r3 != NULL && !(((s32)((Obj803ECA74 *)temp_r3)->f4) & 0x40000000)) {
        ((Vfn_800C4224_1 *)((void *)arg0->f7C))->f24 = temp_r3;
        fn_80379D08(lbl_803B9A80 + 0x44);
        ((Vfn_800C5DE0_arg0 *)arg0)->f4.b1 = 0;
        ((Vfn_800C5DE0_arg0 *)arg0)->f4.b2 = 0;
        ((Vfn_800C5DE0_arg0 *)arg0)->f4.b4 = 0;
        ((Vfn_800C5DE0_arg0 *)arg0)->f4.b30 = 1;
        return 1;
    }
    fn_80379D08(lbl_803B9A80 + 0x68);
    ((Vfn_800C5DE0_arg0 *)arg0)->f4.b1 = 1;
    return 0;
}

M2C_UNK fn_800C5FAC(Obj803ECB00 *arg0);
void fn_800C5F60(void *arg0);

M2C_UNK fn_800C7DA8(void *arg0);

typedef struct Vfn_800C5EA0_arg0 { u8 p0[0x4]; TaskFlags f4; u8 p8[0xC]; Obj803DFE00V *f14; } Vfn_800C5EA0_arg0;
void fn_800C5EA0(Obj803ECB00 *arg0) {
    arg0->f4C = -1;
    arg0->f48 = -1;
    fn_800C5FAC(arg0);
    if (arg0->f14 != NULL) {
        fn_800C5F60(arg0);
        delete ((Vfn_800C5EA0_arg0 *)arg0)->f14;
        arg0->f14 = NULL;
        ((Vfn_800C5EA0_arg0 *)arg0)->f4.b2 = 0;
        ((Vfn_800C5EA0_arg0 *)arg0)->f4.b30 = 0;
    }
    fn_800C3548((void *)arg0->f7C);
    ((Vfn_800C4224_1 *)((void *)arg0->f7C))->f24 = NULL;
    fn_800C7DA8(arg0);
    ((Vfn_800C5EA0_arg0 *)arg0)->f4.b29 = 0;
    fn_80379D08(lbl_803B9A80 + 0x8D);
}

void fn_800C5F60(void *arg0) {
    M2C_UNK fn_800C5FAC(Obj803ECB00 *);
    void fn_800C685C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
    fn_800C5FAC((Obj803ECB00 *)arg0);
    fn_800C685C(arg0, 1, 1, 1);
    ((Obj803ECB00 *)arg0)->f4 = (s32) ((s32)((Obj803ECB00 *)arg0)->f4 & 0xFFFFFFFB);
}

M2C_UNK fn_800C5FAC(Obj803ECB00 *arg0) {
    u32 i;

    if ((Obj803DFE00V * *)arg0->f74 != NULL) {
        for (i = 0; i < (u32)arg0->f78; i++) {
            if (((Obj803DFE00V * *)arg0->f74)[i] != NULL) {
                delete ((Obj803DFE00V * *)arg0->f74)[i];
            }
        }
        fn_8000D82C(arg0->f74);
        ((Vfn_800C5FAC_arg0 *)arg0)->f74 = NULL;
    }
    arg0->f78 = 0;
}

void fn_800C6050(S800C42F0 *arg0) {
    void fn_800C685C(void *, M2C_UNK, M2C_UNK, M2C_UNK);

    fn_800C685C(arg0, 0, 1, 0);
    arg0->f4 &= ~4;
}

void fn_800C6094(Obj803ECB00 *arg0) {
    M2C_UNK fn_800C3A38(s32 arg0, void *arg1, u32 arg2);

    void *entry;
    void *table;
    s32 id;
    s32 flags;
    s32 idx = arg0->f4C;
    if (idx < 0) entry = NULL;
    else {
        table = arg0->f14;
        if ((u32)idx >= ((T_800C3114_36 *)((VScnElem1Cb_o *)table)->f14)->f18) entry = NULL;
        else entry = ((VScnElem1Cb_o *)table)->f1C[idx];
    }
    if (entry) id = ((T_fn_800C6094_entry *)entry)->f14->f10;
    else id = -1;
    fn_80379D08((const char *)lbl_803B9A80 + 0xA0, id);
    idx = arg0->f4C;
    flags = (s32)arg0->f4;
    arg0->f54 = 0;
    ((Vfn_800C6094_arg0 *)arg0)->f60 = 0.0f;
    arg0->f4 = flags | 4;
    if (idx < 0) return;
    fn_800C3A38(arg0->f7C, arg0->f14, idx);
}

#pragma push
#pragma opt_loop_invariants off /* hack: needed for the target's code (pmin-verified); no natural form found */
s32 fn_800C6158(void *arg0);

s32 fn_800C6158(void *arg0) {
    void *fn_8001BB14(s32);
    s32 *fn_8001E1F0(void *, u32 *);
    S800C6158_q *q;
    S800C6158_b *b;
    S800C6158_a *a;
    void *g;
    s32 off;
    s32 ret;
    s32 i;
    void *p;
    s32 idx;
    s32 n;
    s32 id;
    void *c;
    S800C3A38_t *d;
    S800C6158_e *e;
    void *f;

    idx = ((Obj803ECB00 *)arg0)->f4C;
    if (idx < 0) {
        return 1;
    }
    p = ((Obj803ECB00 *)arg0)->f14;
    ret = 1;
    if ((u32) idx >= ((T_800C3114_36 *)((Vfn_800C6158_p *)p)->f14)->f18) {
        q = (S800C6158_q *)NULL;
    } else {
        q = (S800C6158_q *)((Vfn_800C6158_1_0 *)((u8 *) ((Vfn_800C6158_p *)p)->f1C + idx * 4))->f0;
    }
    for (i = 0, off = 0; (u32) i < q->f14->f14; off += 4, i++) {
        if ((u32) i >= q->f14->f14) {
            a = (S800C6158_a *)NULL;
        } else {
            a = (S800C6158_a *)((Vfn_800C6158_1_0 *)((u8 *) q->f18 + off))->f0;
        }
        p = ((Obj803ECB00 *)arg0)->f14;
        d = a->f14;
        id = d->f10;
        if ((u32) id >= ((T_800C3114_36 *)((Vfn_800C6158_p *)p)->f14)->f10) {
            b = (S800C6158_b *)NULL;
        } else {
            b = (S800C6158_b *)((Vfn_800C6158_1_0 *)((u8 *) ((Vfn_800C6158_p *)p)->f18 + id * 4))->f0;
        }
        if (fn_800C27D8(b, d->f14) == 0) {
            ret = 0;
        }
        n = b->f18;
        if (n == 0 && b->f28 != 0) {
            n = (s32) fn_8001BB14(0x3C);
            if (n != 0) {
                n = (s32) fn_8001E1F0((void *) n, (u32 *) b->f28);
            }
            b->f18 = n;
        }
        if (n != 0) {
            e = b->f14;
            c = e->f3C;
            f = (void *)a->f14->f14;
            g = ((Vfn_800C6158_1_0 *)((u8 *) c + (s32) f * 4))->f0;
            if (e->f40 != 0) {
                if (b->f1C->f0 == 0 &&
                    (e->f30 == 0 ? NULL : b->f2C->f0) != NULL) {
                    if (fn_800C1E3C(b, 0) != 0) {
                        fn_800C2438(b, (s32) ((u8 *) arg0 + 0x30), 0);
                    } else {
                        ret = 0;
                    }
                } else if ((e->f30 == 0 ? NULL : b->f2C->f0) != NULL) {
                    if (fn_800C24F4(b, 0) != 0) {
                        fn_800C2438(b, (s32) ((u8 *) arg0 + 0x30), 0);
                    } else {
                        ret = 0;
                    }
                }
                if (b->f1C->f4 == 0 &&
                    (b->f14->f30 == 0 ? NULL : ((Vfn_800C6158_1_0 *)((u8 *) b->f2C + 4))->f0) != NULL) {
                    if (fn_800C1F64(b, 0) != 0) {
                        fn_800C2588(b, (s32) ((u8 *) arg0 + 0x30), 0);
                    } else {
                        ret = 0;
                    }
                } else if ((b->f14->f30 == 0 ? NULL : ((Vfn_800C6158_1_0 *)((u8 *) b->f2C + 4))->f0) != NULL) {
                    if (fn_800C2634(b, 0) != 0) {
                        fn_800C2588(b, (s32) ((u8 *) arg0 + 0x30), 0);
                    } else {
                        ret = 0;
                    }
                }
                if (g != NULL && ((Vfn_800C6158_4 *)((u8 *) b->f1C + (s32) g * 8))->f0 == 0 &&
                    ((u32) g >= (u32)b->f14->f30 ? NULL : ((Vfn_800C6158_1_0 *)((u8 *) b->f2C + (s32) g * 8))->f0) != NULL) {
                    if (fn_800C1E3C(b, (s32) g) != 0) {
                        fn_800C2438(b, (s32) ((u8 *) arg0 + 0x30), (s32) g);
                    } else {
                        ret = 0;
                    }
                } else if (((u32) g >= (u32)b->f14->f30 ? NULL : ((Vfn_800C6158_1_0 *)((u8 *) b->f2C + (s32) g * 8))->f0) != NULL) {
                    if (fn_800C24F4(b, (s32) g) != 0) {
                        fn_800C2438(b, (s32) ((u8 *) arg0 + 0x30), (s32) g);
                    } else {
                        ret = 0;
                    }
                }
                if (g != NULL && ((Vfn_800C6158_4 *)((u8 *) b->f1C + (s32) g * 8))->f4 == 0 &&
                    ((u32) g >= (u32)b->f14->f30 ? NULL : ((Vfn_800C6158_1_0 *)((u8 *) b->f2C + (s32) g * 8 + 4))->f0) != NULL) {
                    if (fn_800C1F64(b, (s32) g) != 0) {
                        fn_800C2588(b, (s32) ((u8 *) arg0 + 0x30), (s32) g);
                    } else {
                        ret = 0;
                    }
                } else if (((u32) g >= (u32)b->f14->f30 ? NULL : ((Vfn_800C6158_1_0 *)((u8 *) b->f2C + (s32) g * 8 + 4))->f0) != NULL) {
                    if (fn_800C2634(b, (s32) g) != 0) {
                        fn_800C2588(b, (s32) ((u8 *) arg0 + 0x30), (s32) g);
                    } else {
                        ret = 0;
                    }
                }
            } else {
                if (b->f1C->f0 == 0 &&
                    (e->f30 == 0 ? NULL : b->f2C->f0) != NULL) {
                    if (fn_800C209C(b, 0) != 0) {
                        fn_800C26B8(b, (s32) ((u8 *) arg0 + 0x30), 0);
                    } else {
                        ret = 0;
                    }
                } else if ((e->f30 == 0 ? NULL : b->f2C->f0) != NULL) {
                    if (fn_800C218C(b, 0) != 0) {
                        fn_800C26B8(b, (s32) ((u8 *) arg0 + 0x30), 0);
                    } else {
                        ret = 0;
                    }
                }
                if (g != NULL && ((Vfn_800C6158_4 *)((u8 *) b->f1C + (s32) g * 8))->f0 == 0 &&
                    ((u32) g >= (u32)b->f14->f30 ? NULL : ((Vfn_800C6158_1_0 *)((u8 *) b->f2C + (s32) g * 8))->f0) != NULL) {
                    if (fn_800C209C(b, (s32) g) != 0) {
                        fn_800C26B8(b, (s32) ((u8 *) arg0 + 0x30), (s32) g);
                    } else {
                        ret = 0;
                    }
                } else if (((u32) g >= (u32)b->f14->f30 ? NULL : ((Vfn_800C6158_1_0 *)((u8 *) b->f2C + (s32) g * 8))->f0) != NULL) {
                    if (fn_800C218C(b, (s32) g) != 0) {
                        fn_800C26B8(b, (s32) ((u8 *) arg0 + 0x30), (s32) g);
                    } else {
                        ret = 0;
                    }
                }
            }
        }
    }
    return ret;
}
#pragma pop

s32 fn_800C6740(void *arg0);

s32 fn_800C6740(void *arg0) {

    M2C_UNK fn_80379D08(const char *, ...);
    s32 fn_800C79B4(void *);
    void fn_800C685C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
    u32 idx;
    void *obj;
    void *entry;
    u32 i;
    union {
        u32 word;
        struct {
            u32 a : 29;
            u32 b : 1;
            u32 c : 2;
        } bits;
    } flags;

    idx = (u32)((Obj803ECB00 *)arg0)->f4C;
    ((Obj803ECB00 *)arg0)->f48 = idx;
    obj = ((Obj803ECB00 *)arg0)->f14;
    ((Obj803ECB00 *)arg0)->f4C = -1;
    if (idx >= ((T_800C3114_36 *)((Vfn_800C6740_obj *)obj)->f14)->f18) {
        entry = NULL;
    } else {
        entry = ((Vfn_800C6740_obj *)obj)->f1C[idx];
    }
    fn_80379D08(lbl_803B9A80 + 0xBE, ((T_fn_800C6740_entry *)entry)->f14->f10);
    if (fn_800C79B4(arg0) == 0) {
        return 0;
    }
    fn_800C685C(arg0, 0, 0, 1);
    for (i = 0; i < ((T_800C3114_36 *)((Vfn_800C7E30_0 *)(((Obj803ECB00 *)arg0)->f14))->f14)->f18; i++) {
        obj = ((Obj803ECB00 *)arg0)->f14;
        if (((Vfn_800C6740_obj *)obj)->f20[i] != 0) {
            fn_800C3B1C(((Obj803ECB00 *)arg0)->f7C, obj, i, ((Vfn_800C6740_obj *)obj)->f20[i]);
        }
    }
    flags.word = ((Obj803ECB00 *)arg0)->f4;
    ((Obj803ECB00 *)arg0)->f5C = 0.0f;
    ((Obj803ECB00 *)arg0)->f54 = 0;
    flags.bits.b = 0;
    ((Obj803ECB00 *)arg0)->f4 = flags.word;
    return 1;
}

void fn_800C7504(void *, s32, u32);
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_loop_invariants off
#pragma opt_strength_reduction off
void fn_800C685C(void *arg0, u32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8037EEDC(s32, u8, s32);
    u32 off;
    u32 i;
    u32 ii;
    void *elem2;
    void *e2;
    s32 flag27, flag26;
    u32 j;
    u32 jj;
    void *elem; struct {u32 v;} oo;
    
    u32 v;
    s32 k, n;
    void *item;
    void *root;

    if (((Obj803ECB00 *)arg0)->f14) {
        fn_8037EEDC((s32) ((Vfn_800C685C_0 *)(((Obj803ECB00 *)arg0)->f14))->f20, 0,
                    ((s32)((T_800C3114_36 *)((Vfn_800C685C_0 *)(((Obj803ECB00 *)arg0)->f14))->f14)->f18) * 4);
        for (i = 0, off=0; (root=((Obj803ECB00 *)arg0)->f14, i < ((T_800C3114_36 *)((Vfn_800C685C_root *)root)->f14)->f10); off+=4, i++) {
            elem = i >= ((T_800C3114_36 *)((Vfn_800C685C_root *)root)->f14)->f10 ? NULL : M2C_FIELD(((Vfn_800C685C_root *)root)->f18,void**,off);
            fn_8037EEDC((s32) ((S800C685C_elem *)elem)->f20, 0,
                        ((S800C685C_elem *)elem)->f14->f30 * 4);
            root=((Obj803ECB00 *)arg0)->f14;
 elem = i >= ((T_800C3114_36 *)((Vfn_800C685C_root *)root)->f14)->f10 ? NULL : M2C_FIELD(((Vfn_800C685C_root *)root)->f18,void**,off);
            fn_8037EEDC((s32) ((S800C685C_elem *)elem)->f24, 0,
                        ((S800C685C_elem *)elem)->f14->f30 * 4);
        }
        if (((Obj803ECB00 *)arg0)->f4C >= 0) {
            fn_800C7504(arg0, ((Obj803ECB00 *)arg0)->f4C, 0);
            if (arg1 == 0) {
                u32 mo; u32 i;
                for (i = 0, mo = 0; i < (u32)((Obj803ECB00 *)arg0)->f78; mo += 4, i++) {
                    item = M2C_FIELD((void *)((Obj803ECB00 *)arg0)->f74, void **, mo);
                    if (!item) continue;
                    void *group=((S800C685C_item *)item)->f14;
                    k = ((S800C685C_group *)group)->f14->f3C[((S800C685C_item *)item)->f18->f14->f14];
                    ((S800C685C_group *)group)->f20[0]++;
                    if (k != 0) {
                        ((S800C685C_group *)group)->f20[k]++;
                    }
                    group=((S800C685C_item *)item)->f14;
                    {
                    u32 *mx = ((S800C685C_group *)group)->f24;
                    v = ((Vfn_800C7504_arg0 *)arg0)->f64 + 1;
                    k = ((S800C685C_group *)group)->f14->f3C[((S800C685C_item *)item)->f18->f14->f14];
                    if (v > mx[0]) {
                        mx[0] = v;
                    }
                    }
                    if (k != 0 && v > ((S800C685C_group *)group)->f24[k]) {
                        ((S800C685C_group *)group)->f24[k] = v;
                    }
                }
            }
        } else if (((Obj803ECB00 *)arg0)->f48 >= 0 && arg1 == 0) {
            fn_800C7504(arg0, ((Obj803ECB00 *)arg0)->f48, 0);
        }
        for (ii = 0, oo.v=0; (root=((Obj803ECB00 *)arg0)->f14, ii < ((T_800C3114_36 *)((Vfn_800C685C_root *)root)->f14)->f10); oo.v+=4,ii++) {
            if (ii >= ((T_800C3114_36 *)((Vfn_800C685C_root *)root)->f14)->f10) elem2 = NULL; else elem2 = M2C_FIELD(((Vfn_800C685C_root *)root)->f18,void**,oo.v);
            e2 = elem2;
            flag27 = 0;
            flag26 = 0;
            for (j = 0, jj = 0, off=0; j < ((S800C4170_p1 *)elem2)->f14->f30; jj+=2,off+=4,j++) {
                if (((s32 *)(((S800C4170_p1 *)elem2)->f1C))[jj] != 0) {
                    if (M2C_FIELD(((S800C4170_p1 *)elem2)->f20,u32*,off) == 0 || M2C_FIELD(((S800C4170_p1 *)elem2)->f24,u32*,off) <= ((Vfn_800C7504_arg0 *)arg0)->f64) {
                        fn_800C2208(elem2, j);
                    } else {
                        flag26 = 1;
                    }
                }
                if (((Vfn_800C7938_temp_r3 *)((u8 *)((S800C4170_p1 *)elem2)->f1C+(jj*4)))->f4 != 0) {
                    if (M2C_FIELD(((S800C4170_p1 *)elem2)->f20,u32*,off) == 0 || M2C_FIELD(((S800C4170_p1 *)elem2)->f24,u32*,off) <= ((Vfn_800C7504_arg0 *)arg0)->f64) {
                        fn_800C22A8(elem2, j);
                    } else {
                        flag26 = 1;
                    }
                }
                if (M2C_FIELD(((S800C4170_p1 *)elem2)->f20,u32*,off) == 0 || (arg2 != 0 && M2C_FIELD(((S800C4170_p1 *)elem2)->f24,u32*,off) <= ((Vfn_800C7504_arg0 *)arg0)->f64)) {
                    if (j >= ((S800C4170_p1 *)elem2)->f14->f30) {
                        n = 0;
                    } else {
                        n = ((s32 *)(((S800C4170_p1 *)elem2)->f2C))[jj];
                    }
                    if (n != 0) fn_800C2438(elem2, (s32) arg0 + 0x30, j);
                    if (j >= ((S800C4170_p1 *)elem2)->f14->f30) {
                        n = 0;
                    } else {
                        n = ((Vfn_800C7938_temp_r3 *)((u8 *)((S800C4170_p1 *)elem2)->f2C+(jj*4)))->f4;
                    }
                    if (n != 0) fn_800C2588(elem2, (s32) arg0 + 0x30, j);
                    if (arg3 != 0) {
                        s32 manager=((Obj803ECB00 *)arg0)->f7C;
                        struct ObjectRef {void *p;} object;
                        object=*(ObjectRef*)&e2;
                        n = 2;
                        if (j == 0) n = 1;
                        fn_800C4170(manager, object.p, n, j);
                    }
                } else {
                    flag27 = 1;
                }
            }
            if (flag26 == 0) {
                ScnOwnedResource *resource=(ScnOwnedResource*)((S800C4170_p1 *)elem2)->f18;
                if (resource) {
                    delete resource;
                    ((S800C4170_p1 *)elem2)->f18 = NULL;
                }
            }
            if (flag27 == 0) {
                if (((S800C4170_p1 *)elem2)->f28 != 0) {
                    fn_800C23C0(elem2, (s32) arg0 + 0x18);
                }
                if (arg3 != 0) {
                    fn_800C4170(((Obj803ECB00 *)arg0)->f7C, elem2, 0, 0);
                }
            }
        }
    }
}
#pragma opt_strength_reduction on /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

s32 fn_800C6CBC(void *arg0);

s32 fn_800C6CBC(void *arg0) {
 s32 fn_800C7494(void*,void*); s32 fn_800C7CFC(void*,s32); s32 fn_800C7E30(void*,s32);
 extern s32 lbl_8056FE9C;
 extern s32 lbl_8056FEA0;
 void *group,*entry,*header,*data,*root;
 u32 i; s32 flag,index,key; 
 index=((Obj803ECB00 *)arg0)->f48;
 if(index<0) return 1;
 root=((Obj803ECB00 *)arg0)->f14;
 if((u32)index>=((T_800C3114_36 *)((VScnElem1Cb_o *)root)->f14)->f18) group=0;
 else group=((VScnElem1Cb_o *)root)->f1C[index];
 for(i=0;i<((Vfn_800C6CBC_1_0 *)(((Vfn_800C7E30_0 *)group)->f14))->f1C;i++) {
 header=((Vfn_800C7E30_0 *)group)->f14;
 if(i>=((Vfn_800C6CBC_1_0 *)header)->f1C) entry=0;
 else entry=((T_fn_800C6CBC_group *)group)->f1C[i];
 data=((Vfn_800C7E30_0 *)entry)->f14;
 flag=0;
 switch(((T_fn_800C6CBC_entry_f14 *)data)->f10) {
 case 0:
 index=((T_fn_800C6CBC_entry_f14 *)data)->f18;
 if((u32)index>=((T_fn_800C6CBC_group_f14 *)header)->f14) key=0;
 else key=((T_fn_800C6CBC_group *)group)->f18[index];
 index=fn_800C7494(arg0,(void*)key);
 if(index<0 || (((Vfn_800C6CBC_4 *)(((void * *)((Obj803ECB00 *)arg0)->f74)[index]))->f4&0x8000000)) flag=1;
 break;
 case 1:
 if((((Obj803ECB00 *)arg0)->f4&8) && ((Obj803ECB00 *)arg0)->f58==((T_fn_800C6CBC_entry_f14 *)data)->f18) flag=1;
 break;
 case 2:
 if(!(((Obj803ECB00 *)arg0)->f5C<((T_fn_800C6CBC_entry_2_f14 *)data)->f18)) flag=1;
 break;
 case 3:
 if((((Obj803ECB00 *)arg0)->f4&0x40) && lbl_8056FE9C==((T_fn_800C6CBC_entry_f14 *)data)->f18 && lbl_8056FEA0==((T_fn_800C6CBC_entry_f14 *)data)->f1C) flag=1;
 break;
 case 4: flag=fn_800C7CFC(arg0,((T_fn_800C6CBC_entry_f14 *)data)->f18);break;
 }
 if(flag && (!(((T_fn_800C6CBC_group *)group)->f4&1) || ((T_fn_800C6CBC_group *)group)->f20==((T_fn_800C6CBC_entry_f14 *)((Vfn_800C7E30_0 *)entry)->f14)->f14)) {
 ((Obj803ECB00 *)arg0)->f50=i;
 ((Obj803ECB00 *)arg0)->f4C=fn_800C7E30(arg0,((T_fn_800C6CBC_entry_f14 *)((Vfn_800C7E30_0 *)entry)->f14)->f14);
 ((Obj803ECB00 *)arg0)->f4|=4;
 return 1;
 }
 }
 return 0;
}

struct Vobj6EC8 {
    s32 pad0;
    virtual void v08();
    virtual void v0C(s32);
    virtual void v10(s32);
    virtual void v14(s32, s32);
    virtual void v18();
    virtual void v1C();
    virtual void v20(s32);
};
s32 fn_800C7494(void *, void *);
s32 fn_800C7CFC(void *, s32);
s32 fn_8001B544(s32);

M2C_UNK fn_8001B6A0(s32, s32, s32, s32, s32);
void fn_800C7790(s32, s32, s32);
M2C_UNK fn_8036C3AC();
M2C_UNK fn_80373900();

s32 fn_800C6EC8(void *arg0) {
    extern s32 lbl_8056FE9C;
    extern s32 lbl_8056FEA0;
    void *__restrict item;
    void *group, *tmp, *data;
    void *__restrict entry;
    u32 position, count;
    f32 save;
    s32 flag, index, key, idx;

    if (((Vfn_800C6EC8_arg0 *)arg0)->f48 < 0 || ((Vfn_800C6EC8_arg0 *)arg0)->f54 < 0) return 1;
    group = ScnElem1C(((Vfn_800C6EC8_arg0 *)arg0)->f14, ((Vfn_800C6EC8_arg0 *)arg0)->f48);
    if (((Vfn_800C6EC8_arg0 *)arg0)->f50 < 0 || (u32)((Vfn_800C6EC8_arg0 *)arg0)->f50 >= M2C_FIELD(M2C_FIELD(group, void **, 0x14), u32 *, 0x1C)) return 1;
    entry = ScnElem1Cb(group, ((Vfn_800C6EC8_arg0 *)arg0)->f50);
    save = 0.0f;
    for (; (position=(u32)((Vfn_800C6EC8_arg0 *)arg0)->f54) < (count=((Vfn_800C6EC8_1_1 *)(((VScnElem18_o *)entry)->f14))->f20); ((Vfn_800C6EC8_arg0 *)arg0)->f54++) {
        item = (flag = 0, position >= count ? (void *)0 : ((VScnElem18_o *)entry)->f18[position]);
        data = ((Vfn_800C7E30_0 *)item)->f14;
        switch (((T_fn_800C6EC8_data *)data)->f10) {
        case 0:
            key = (s32)ScnElem18(group, ((T_fn_800C6EC8_data *)data)->f14);
            idx = fn_800C7494(arg0, (void *)key);
            if (idx >= 0) {
                tmp = ((Vfn_800C6EC8_1_2 *)(((Vfn_800C6EC8_arg0 *)arg0)->f74[idx]))->f1C;
                if (tmp != 0 && fn_8001B544((s32)tmp) == 0) {
                    tmp = ((Vfn_800C6EC8_1_2 *)(((Vfn_800C6EC8_arg0 *)arg0)->f74[idx]))->f1C;
                    ((Vobj6EC8 *)tmp)->v0C(((Vfn_800C6EC8_1_3 *)(((Vfn_800C7E30_0 *)item)->f14))->f18);
                }
            }
            flag = 1;
            break;
        case 1:
            key = (s32)ScnElem18(group, ((T_fn_800C6EC8_data *)data)->f14);
            idx = fn_800C7494(arg0, (void *)key);
            if (idx >= 0) {
                tmp = ((Vfn_800C6EC8_1_2 *)(((Vfn_800C6EC8_arg0 *)arg0)->f74[idx]))->f1C;
                if (tmp != 0)
                    ((Vobj6EC8 *)tmp)->v10(((Vfn_800C6EC8_1_3 *)(((Vfn_800C7E30_0 *)item)->f14))->f18);
            }
            flag = 1;
            break;
        case 2:
            key = (s32)ScnElem18(group, ((T_fn_800C6EC8_data *)data)->f14);
            idx = fn_800C7494(arg0, (void *)key);
            if (idx >= 0) {
                tmp = ((Vfn_800C6EC8_1_2 *)(((Vfn_800C6EC8_arg0 *)arg0)->f74[idx]))->f1C;
                if (tmp != 0)
                    ((Vobj6EC8 *)tmp)->v14(((Vfn_800C6EC8_1_3 *)(((Vfn_800C7E30_0 *)item)->f14))->f18, ((Vfn_800C6EC8_1_3 *)(((Vfn_800C7E30_0 *)item)->f14))->f1C);
            }
            flag = 1;
            break;
        case 3:
            key = (s32)ScnElem18(group, ((T_fn_800C6EC8_data *)data)->f14);
            idx = fn_800C7494(arg0, (void *)key);
            if (idx >= 0) {
                tmp = ((Vfn_800C6EC8_1_2 *)(((Vfn_800C6EC8_arg0 *)arg0)->f74[idx]))->f1C;
                if (tmp != 0)
                    ((Vobj6EC8 *)tmp)->v20(((Vfn_800C6EC8_1_3 *)(((Vfn_800C7E30_0 *)item)->f14))->f18);
            }
            flag = 1;
            break;
        case 4:
            key = (s32)ScnElem18(group, ((T_fn_800C6EC8_data *)data)->f14);
            idx = fn_800C7494(arg0, (void *)key);
            if (idx >= 0) {
                tmp = ((Vfn_800C6EC8_1_2 *)(((Vfn_800C6EC8_arg0 *)arg0)->f74[idx]))->f1C;
                if (tmp != 0 && fn_8001B544((s32)tmp) == 0) break;
            }
            flag = 1;
            break;
        case 5:
            fn_8036C3AC();
            fn_80373900();
            flag = 1;
            break;
        case 6:
            if (!(((Vfn_800C6EC8_arg0 *)arg0)->f60 < ((T_fn_800C6EC8_data_2 *)data)->f14)) flag = 1;
            break;
        case 7:
            key = (s32)ScnElem18(group, ((T_fn_800C6EC8_data *)data)->f14);
            idx = fn_800C7494(arg0, (void *)key);
            if (idx >= 0) {
                tmp = ((Vfn_800C6EC8_1_2 *)(((Vfn_800C6EC8_arg0 *)arg0)->f74[idx]))->f1C;
                if (tmp != 0)
                    fn_8001B480((s32)tmp, ((Vfn_800C6EC8_1_3 *)(((Vfn_800C7E30_0 *)item)->f14))->f18, ((Vfn_800C6EC8_1_3 *)(((Vfn_800C7E30_0 *)item)->f14))->f1C, ((Vfn_800C6EC8_1_3 *)(((Vfn_800C7E30_0 *)item)->f14))->f20);
            }
            flag = 1;
            break;
        case 8:
            key = (s32)ScnElem18(group, ((T_fn_800C6EC8_data *)data)->f14);
            idx = fn_800C7494(arg0, (void *)key);
            if (idx >= 0) {
                tmp = ((Vfn_800C6EC8_1_2 *)(((Vfn_800C6EC8_arg0 *)arg0)->f74[idx]))->f1C;
                if (tmp != 0)
                    fn_8001B6A0((s32)tmp, ((Vfn_800C6EC8_1_3 *)(((Vfn_800C7E30_0 *)item)->f14))->f18, ((Vfn_800C6EC8_1_3 *)(((Vfn_800C7E30_0 *)item)->f14))->f1C, ((Vfn_800C6EC8_1_3 *)(((Vfn_800C7E30_0 *)item)->f14))->f20, ((Vfn_800C6EC8_1_3 *)(((Vfn_800C7E30_0 *)item)->f14))->f24);
            }
            flag = 1;
            break;
        case 9:
            if ((((Vfn_800C6EC8_arg0 *)arg0)->f4 & 0x8) && ((Vfn_800C6EC8_arg0 *)arg0)->f58 == ((T_fn_800C6EC8_data *)data)->f14) flag = 1;
            break;
        case 10:
            if ((((Vfn_800C6EC8_arg0 *)arg0)->f4 & 0x40) && lbl_8056FE9C == ((T_fn_800C6EC8_data *)data)->f14 && lbl_8056FEA0 == ((T_fn_800C6EC8_data *)data)->f18) flag = 1;
            break;
        case 11:
            if (!(((Vfn_800C6EC8_arg0 *)arg0)->f4_1 & 0x80)) {
                ((void (*)(s32, f32, s32, s32))fn_800C7790)(((T_fn_800C6EC8_data *)data)->f14, ((T_fn_800C6EC8_data_2 *)data)->f18, ((T_fn_800C6EC8_data *)data)->f1C, ((T_fn_800C6EC8_data *)data)->f20);
            } else {
                ((Vfn_800C6EC8_arg0 *)arg0)->f4 &= ~0x80;
                flag = 1;
            }
            break;
        case 12: {
            void *__restrict selected;
            index = ((T_fn_800C6EC8_data *)data)->f14;
            selected = ScnElem1C(((Vfn_800C6EC8_arg0 *)arg0)->f14, ((Vfn_800C6EC8_arg0 *)arg0)->f48);
            key = (s32)ScnElem18(selected, index);
            idx = fn_800C7494(arg0, (void *)key);
            if (idx >= 0) {
                ((Vfn_800C6EC8_1_2 *)(((Vfn_800C6EC8_arg0 *)arg0)->f74[idx]))->f4 |= 0x8000000;
            }
            flag = 1;
            break;
        }
        case 13:
            if (fn_800C7CFC(arg0, ((T_fn_800C6EC8_data *)data)->f14) != 0) flag = 1;
            break;
        }
        if (!flag) {
            ((Vfn_800C6EC8_arg0 *)arg0)->f60 += ((Vfn_800C6EC8_arg0 *)arg0)->f68;
            return 0;
        }
        ((Vfn_800C6EC8_arg0 *)arg0)->f60 = save;
    }
    return 1;
}

s32 fn_800C7494(void *arg0, void *arg1) {
    void *elem;
    S800C7494_temp_r7 *temp_r7;
    S800C7494_temp_r7 *temp_r8;
    u32 i;

    for (i = 0; i < ((Vfn_800C7494_arg0 *)arg0)->f78; i++) {
        elem = ((Vfn_800C7494_arg0 *)arg0)->f74[i];
        if (elem != NULL) {
            temp_r7 = (S800C7494_temp_r7 *)((S800C79B4_old_f18 *)arg1)->f14;
            temp_r8 = (S800C7494_temp_r7 *)((T_fn_800C7494_elem *)elem)->f18->f14;
            if (temp_r8->f10 == temp_r7->f10 &&
                temp_r8->f14 == temp_r7->f14) {
                return i;
            }
        }
    }
    return -1;
}

void fn_800C7504(void *arg0, s32 arg1, u32 arg2) {
 s32 fn_800C7E30(void*,s32);
 void *group,*entry,*t,*root;
 u32 i; s32 k; u32 r; u32 *m;
 if(arg1>=0 && arg2<=((Vfn_800C7504_arg0 *)arg0)->f64) {
 group=ScnElem1C(((Obj803ECB00 *)arg0)->f14,arg1);
 for(i=0;i<M2C_FIELD(M2C_FIELD(group,void **,0x14),u32 *,0x14);i++) {
 entry=((T_ScnElem18_ret *)ScnElem18(group,i))->f14;
 t=ScnElem18b((Obj803ECAB0 *)(((Obj803ECB00 *)arg0)->f14), ((T_ScnElem18_ret_f14 *)entry)->f10);
 k=((T_fn_800C7504_t *)t)->f14->f3C[((T_ScnElem18_ret_f14 *)entry)->f14];
 ((T_fn_800C7504_t *)t)->f20[0]++;
 if(k) ((T_fn_800C7504_t *)t)->f20[k]++;
 }
 root=((Obj803ECB00 *)arg0)->f14;
 k=((Vfn_800C7504_root *)root)->f20[arg1]; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
 if(k==0 || arg2<(u32)k) {
 ((Vfn_800C7504_root *)root)->f20_1[arg1]=arg2;
 for(i=0;i<M2C_FIELD(M2C_FIELD(group,void **,0x14),u32 *,0x14);i++) {
 entry=((T_ScnElem18_ret *)ScnElem18(group,i))->f14;
 t=ScnElem18b((Obj803ECAB0 *)(((Obj803ECB00 *)arg0)->f14), ((T_ScnElem18_ret_f14 *)entry)->f10);
 r=((Vfn_800C7504_arg0 *)arg0)->f64-arg2+1;
 k=((T_fn_800C7504_t *)t)->f14->f3C[((T_ScnElem18_ret_f14 *)entry)->f14];
 m=((T_fn_800C7504_t *)t)->f24;
 if(r>m[0]) m[0]=r;
 if(k && r>((T_fn_800C7504_t_2 *)t)->f24[k]) ((T_fn_800C7504_t_2 *)t)->f24[k]=r;
 }
 if(((Vfn_800C7504_group *)group)->f4&1) {
 fn_800C7504(arg0,fn_800C7E30(arg0,((Vfn_800C7504_group *)group)->f20),arg2+1);
 } else {
 for(i=0;i<M2C_FIELD(M2C_FIELD(group,void **,0x14),u32 *,0x1C);i++) {
 entry=((T_ScnElem1Cb_ret *)ScnElem1Cb(group,i))->f14;
 if(((T_ScnElem18_ret_f14 *)entry)->f14>=0)
 fn_800C7504(arg0,fn_800C7E30(arg0,((T_ScnElem18_ret_f14 *)entry)->f14),arg2+1);
 }
 }
 }
 }
}

void fn_800C7790(s32 arg0, s32 arg1, s32 arg2) {
    extern void (*lbl_8056FE98)(s32, s32, s32);
    extern s32 lbl_8056FE9C;
    extern s32 lbl_8056FEA0;
    extern s32 lbl_8056FEA4;

    lbl_8056FE9C = arg1;
    lbl_8056FEA0 = arg2;
    lbl_8056FEA4 = 1;
    if (lbl_8056FE98 != NULL) {
        lbl_8056FE98(arg0, arg1, arg2);
    }
}

s32 fn_800C77B8(S800C77B8 *arg0, s32 arg1, s32 arg2) {
    s32 fn_800C7E30(void*,s32);
    s32 fn_800C2CF0(void *arg0, s32 arg1);
    s32 idx;
    void *temp;
    s32 entry;

    if (arg0->f14 == NULL) {
        return 0;
    }
    idx = fn_800C7E30(arg0, arg1);
    if (idx < 0) {
        return 0;
    }
    temp = arg0->f14;
    if ((u32) idx >= ((T_800C3114_36 *)((Vfn_800C77B8_temp *)temp)->f14)->f18) {
        entry = 0;
    } else {
        entry = ((Vfn_800C77B8_temp *)temp)->f1C[idx];
    }
    return fn_800C2CF0((void *)entry, arg2);
}

void fn_800C7844(S800C77B8 *arg0, s32 arg1) {
    s32 fn_800C7E30(void*,s32);
    s32 idx;
    void *temp;
    S800C7844_entry *entry;

    if (arg0->f14 != NULL) {
        idx = fn_800C7E30(arg0, arg1);
        if (idx >= 0) {
            temp = arg0->f14;
            if ((u32) idx >= ((T_800C3114_36 *)((VScnElem1Cb_o *)temp)->f14)->f18) {
                entry = (S800C7844_entry *)NULL;
            } else {
                entry = (S800C7844_entry *)((VScnElem1Cb_o *)temp)->f1C[idx];
            }
            entry->f20 = -1;
            entry->f4 &= 0xFFFFFFFE;
        }
    }
}

s32 fn_800C78C0(Obj803ECB00 *arg0, s32 arg1) {
    M2C_UNK fn_800C5FAC(Obj803ECB00 *);
    s32 fn_800C7E30(void*,s32);
    M2C_UNK fn_800C7DA8(void *arg0);
    s32 temp_r3;

    fn_800C5FAC(arg0);
    temp_r3 = fn_800C7E30(arg0, arg1);
    arg0->f48 = temp_r3;
    arg0->f4C = temp_r3;
    fn_800C6094(arg0);
    fn_800C7DA8(arg0);
    arg0->f50 = -1;
    arg0->f54 = -1;
    arg0->f4 &= 0xF7FFFFFF;
    return 1;
}

void fn_800C7938(Obj803ECB00 *arg0, s32 arg1) {
    s32 fn_800C7E30(void*,s32);
    void *temp_r3;

    arg0->f48 = -1;
    if (arg1 < 0) {
        arg0->f4C = fn_800C7E30(arg0, ((T_800C3114_36 *)((Vfn_800C7E30_0 *)(arg0->f14))->f14)->f20);
    } else {
        arg0->f4C = fn_800C7E30(arg0, arg1);
    }
    fn_800C6094(arg0);
    temp_r3 = (void *)arg0->f7C;
    arg0->f4 = (s32) ((s32)arg0->f4 | 4);
    ((Vfn_800C7938_temp_r3 *)temp_r3)->f4 = (s32) (((Vfn_800C7938_temp_r3 *)temp_r3)->f4 | 0x10000000);
}

s32 fn_800C79B4(void *arg0);

s32 fn_800C79B4(void *arg0) {
 s32 fn_8000D7B8(s32);
 void *fn_8000D760(s32);
 M2C_UNK fn_8000D82C(s32);
 s32 fn_8001B544(s32);
 M2C_UNK fn_8037EEDC(s32,u8,s32);
 void *self;
 S800C79B4_group *group;
 u32 count;
 void *item;
 s32 found;
 S800C79B4_old *old;
 s32 bytes;
 void *owner;
 u32 index;
 s32 offset;
 void **out;
 void **array;
 self=arg0;
 array=0;
 owner=((Obj803ECB00 *)self)->f14;
 index=(u32)((Obj803ECB00 *)self)->f48;
 if(index>=((T_800C3114_36 *)((Vfn_800C79B4_owner *)owner)->f14)->f18) group=0;
 else group=(S800C79B4_group *)((Vfn_800C79B4_owner *)owner)->f1C[index];
 if(!group)return 0;
 count=group->f14->f14;
 if((s32)index>=0) {
 bytes=count*4;
 array=(void**)fn_8000D7B8(bytes);
 if(!array) goto fail;
 fn_8037EEDC((s32)array,0,bytes);
 out=array;
 {u32 i;
 for(i=0,offset=0;i<count;offset+=4,out++,i++) {
 if(i>=group->f14->f14)item=0;
 else item=M2C_FIELD(group->f18,void**,offset);
 found=fn_800C7494(self,item);
 if(found>=0)old=(S800C79B4_old *)((void * *)((Obj803ECB00 *)self)->f74)[found]; else old=0;
 if(old && old->f1C && !fn_8001B544(old->f1C)) {
 old->f18=item;
 *out=old;
 ((void * *)((Obj803ECB00 *)self)->f74)[found]=0;
 } else {
 void *p=fn_8000D760(0x24);
 if(p)p=fn_800C1374(p,((Obj803ECB00 *)self)->f14,item,(s32)fn_800C7790);
 *out=p;
 }
 }
 }
 }
 fn_800C5FAC((Obj803ECB00 *)self);
 ((Vfn_800C79B4_self *)self)->f74=array;
 if(!array)return 1;
 ((Obj803ECB00 *)self)->f78=count;
 return 1;
fail:
 if(array)fn_8000D82C((s32)array);
 return 0;
}

s32 fn_800C7B58(S800C7B58 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8000D760(s32);
    void *next;
    S800C7B58_e *e;
    S800C7B58_e *node;

    e = (S800C7B58_e *)fn_8000D760(0x10);
    if (e == NULL) {
        return 0;
    }
    e->f0 = arg2;
    e->f4 = arg1;
    e->f8 = arg3;
    e->fC = (S800C7B58_e *)NULL;
    node = arg0->f6C;
    if (node == NULL) {
        arg0->f6C = e;
    } else {
        for (; (next = node->fC) != NULL; node = (S800C7B58_e *)next) {
        }
        node->fC = e;
    }
    return 1;
}

void *fn_800C7C00(void *arg0, u32 arg1) {
    S800C52C8_next *head;
    S800C52C8_next *p;

    head = ((S800C7C00 *)arg0)->f6C;
    for (p = head; p != NULL; p = p->fC) {
        if (p->f0 == arg1) {
            return p;
        }
    }
    return head;
}

s32 fn_800C7C2C(S800C7C2C *arg0, s32 arg1) {
    void *fn_8000D760(s32);
    S800C7C2C_e *e;
    S800C7C2C_e *temp_r3;
    S800C7C2C_e *tail;
    S800C7C2C_e *next;
    for (e = arg0->f70; e != NULL; e = e->f10) {
        if (e->f0 == arg1) break;
    }
    if (e != NULL) {
        e->f8 = 1;
        return e->fC;
    }
    temp_r3 = (S800C7C2C_e *)fn_8000D760(0x14);
    if (temp_r3 == NULL) return 0;
    temp_r3->f0 = arg1;
    temp_r3->f4 = 0;
    temp_r3->f8 = 1;
    temp_r3->fC = 0;
    temp_r3->f10 = (S800C7C2C_e *)NULL;
    tail = arg0->f70;
    if (tail != NULL) {
        while ((next = tail->f10) != NULL) tail = next;
        tail->f10 = temp_r3;
    } else arg0->f70 = temp_r3;
    return 0;
}

s32 fn_800C7CFC(void *arg0, s32 arg1) {
    void *fn_8000D760(s32);
    S800C58A4_p *e;
    S800C58A4_p *temp_r3;

    for (e = ((S800C7CFC *)arg0)->f70; e != NULL; e = e->f10) {
        if (e->f0 == arg1) {
            break;
        }
    }
    if (e != NULL) {
        e->f4 = 1;
        return e->fC;
    }
    temp_r3 = (S800C58A4_p *)fn_8000D760(0x14);
    if (temp_r3 == NULL) {
        return 0;
    }
    temp_r3->f0 = arg1;
    temp_r3->f4 = 1;
    temp_r3->f8 = 0;
    temp_r3->fC = 0;
    temp_r3->f10 = ((S800C7CFC *)arg0)->f70;
    ((S800C7CFC *)arg0)->f70 = temp_r3;
    return 0;
}

M2C_UNK fn_800C7DA8(void *arg0) {
    M2C_UNK fn_8000D810(void *);
    S800C58A4_p *next;
    S800C58A4_p *e;

    e = (S800C58A4_p *)((Vfn_800C7DA8_arg0 *)arg0)->f70;
    while (e != NULL) {
        next = e->f10;
        fn_8000D810(e);
        e = next;
    }
    ((Vfn_800C7DA8_arg0 *)arg0)->f70 = NULL;
}

s32 fn_800C7E00(S800C7CFC *arg0);

s32 fn_800C7E00(S800C7CFC *arg0) {
    S800C58A4_p *var_r3;

    for (var_r3 = arg0->f70; var_r3 != NULL; var_r3 = var_r3->f10) {
        if (var_r3->fC != 0) {
            return 1;
        }
    }
    return 0;
}

static inline void *getElem1C(S_ScnElem1C_800C3114 *inner, u32 i) {
    if (i >= ((T_800C3114_36 *)inner->f14)->f18) {
        return NULL;
    }
    return inner->f1C[i];
}

s32 fn_800C7E30(void *arg0, s32 arg1);

s32 fn_800C7E30(void *arg0, s32 arg1) {
    u32 count;
    u32 i;

    if (arg1 < 0) {
        return -1;
    }
    count = ((T_800C3114_36 *)((Vfn_800C7E30_0 *)(((Obj803ECB00 *)arg0)->f14))->f14)->f18;
    for (i = 0; i < count; i++) {
        if (arg1 == ((T_800C3114_37 *)((Vfn_800C7E30_0 *)(getElem1C((S_ScnElem1C_800C3114 *)(((Obj803ECB00 *)arg0)->f14), i)))->f14)->f10) {
            return i;
        }
    }
    return -1;
}

/* Last .data object of this file (0x803ECB00), after fn_800C6EC8's jump table. */
#undef lbl_803ECB00
u32 lbl_803ECB00[4] = { 0x0, 0x0, (u32)fn_800C52C8, 0x0 };

/* .rodata 803B9898-803B9B58 */
extern const char lbl_803B9898[488] = "[Abs][LoadFile] Load start: %s.\0[Err][Abs][LoadFile] Cannot allocate memory: IzFile.\0[Err][Abs][LoadFile] Cannot get file size: %s.\0[Err][Abs][LoadFile] File size is zero.\0[Err][Abs][LoadFile] Cannot read file: %s.\0[Abs][LoadFile] Load end: %s.\0[Abs][LoadFile] Load Scene Id: %d.\0[Abs][LoadFile] PreLoad Scene Id: %d.\0[Abs][LoadFile] Start load resource.\0[Abs][LoadFile] Stop load resource.\0[Abs][LoadFile] Resume load resource.\0[Err][Abs][LoadFile] Can't allocate buffer load file: %s.";
extern const char lbl_803B9A80[216] = "%s\0%d %d %d %08X\0Play Scene Id: %d\0Next Scene Id: %d\0Link: %d -> %d\0[Abs] Load streaming file complete.\0[Err][Abs] Load streaming file fail.\0[Abs] Release ast.\0[Abs] Play Scene Request: %d.\0[Abs] Play Scene: %d.";

void (*lbl_8056FE98)(s32, s32, s32) = 0;
s32 lbl_8056FE9C = 0;
s32 lbl_8056FEA0 = 0;
s32 lbl_8056FEA4 = 0;

} /* extern "C" */
