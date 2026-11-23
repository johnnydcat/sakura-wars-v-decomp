/* Functions from 0x800C3114 to 0x800C7EB0, a part of text_800C1374.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/IzBase.h"
#include "cls/AbsHeap.h"
#include "cls/AbsFile.h"
#include "cls/AbsManager.h"
#include "cls/IzFile.h"
#include "cpp/IzBase.hpp"
#include "cpp/GnkTask.hpp"

extern "C" {
void IzFile_Read(void *,s32,s32,s32);
s32 IzFile_IsError(void *);
void IzFile_Open(void *);
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Row2_s32 { s32 a[2]; } Row2_s32;
/* ScnBlkHdr: header stored just below a block returned by AbsHeap_Alloc */
typedef struct ScnBlkHdr { void *node; u32 size; s32 base; } ScnBlkHdr;
typedef struct Vfn_800C7E30_0 {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0xC];
    union { void *f14; struct T_fn_800C6CBC_group_f14 *f14_1; struct Vfn_800C6EC8_1_3 *f14_d; };
    s32 *f18;
    void **f1C;
    s32 f20;
} Vfn_800C7E30_0;
typedef struct VScnElem1Cb_o { u8 p0[0x14]; struct T_800C3114_36 *f14; u8 p18[0x4]; void **f1C; } VScnElem1Cb_o;
typedef struct ScnGrp { u8 p0[0x14]; struct T_800C3114_36 *f14; void **f18; void **f1C; u8 p20[0xC]; s32 *f2C; } ScnGrp;
typedef struct VScnElem18_o { u8 p0[0x14]; void *f14; void **f18; } VScnElem18_o;
typedef struct Vfn_800C6EC8_1_1 { u8 p0[0x20]; u32 f20; } Vfn_800C6EC8_1_1;
typedef struct Vfn_800C6EC8_1_3 {
    u8 p0[0x10];
    s32 f10;
    union { s32 f14; f32 f14_1; };
    union { s32 f18; f32 f18_1; };
    s32 f1C;
    s32 f20;
    s32 f24;
} Vfn_800C6EC8_1_3;
typedef struct T_fn_800C6CBC_group_f14 { u8 p0[0x14]; u32 f14; u8 p18[0x4]; u32 f1C; } T_fn_800C6CBC_group_f14;
typedef struct Vfn_800C6158_1_0 { struct S800C6158_q *f0; } Vfn_800C6158_1_0;
typedef struct Vfn_800C35D4_1_1 { u8 p0[0x24]; void*f24; } Vfn_800C35D4_1_1;
typedef struct Vfn_800C79B4_owner { u8 p0[0x14]; struct T_800C3114_36 *f14; u8 p18[0x4]; void **f1C; } Vfn_800C79B4_owner;
typedef struct Vfn_800C7938_temp_r3 { u8 p0[0x4]; s32 f4; } Vfn_800C7938_temp_r3;
typedef struct Vfn_800C77B8_temp { u8 p0[0x14]; struct T_800C3114_36 *f14; u8 p18[0x4]; s32 *f1C; } Vfn_800C77B8_temp;
typedef struct Vfn_800C7504_root { u8 p0[0x20]; union { volatile s32 *f20; u32 *f20_1; }; } Vfn_800C7504_root;
typedef struct Vfn_800C7494_arg0 { u8 p0[0x74]; void **f74; u32 f78; } Vfn_800C7494_arg0;
typedef struct Vfn_800C6CBC_4 { u8 p0[0x4]; u32 f4; } Vfn_800C6CBC_4;
typedef struct Vfn_800C685C_0 { u8 p0[0x14]; struct T_800C3114_36 *f14; u8 p18[0x8]; void *f20; } Vfn_800C685C_0;
typedef struct Vfn_800C685C_root { u8 p0[0x14]; struct T_800C3114_36 *f14; void *f18; } Vfn_800C685C_root;
typedef struct Vfn_800C6740_obj { u8 p0[0x14]; struct T_800C3114_36 *f14; u8 p18[0x4]; void **f1C; s32 *f20; } Vfn_800C6740_obj;
typedef struct Vfn_800C6158_p { u8 p0[0x14]; struct T_800C3114_36 *f14; struct S800C6158_b **f18; struct S800C6158_q **f1C; } Vfn_800C6158_p;
typedef struct Vfn_800C6158_4 { s32 f0; s32 f4; } Vfn_800C6158_4;
typedef struct S_ScnIndexValueC59B0_800C3114 { u8 p0[0x14]; struct S_ScnElem1C_800C3114 *f14; u8 p18[0x30]; s32 f48; s32 f4C; } S_ScnIndexValueC59B0_800C3114;
typedef struct Vfn_800C53A8_0 { u8 *f0; } Vfn_800C53A8_0;
typedef struct S800C507C { u8 p0[0x20]; u32 f20; union { struct S800C507C_p **f24; u32 f24_1; u32 *f24_w; }; } S800C507C;
typedef struct Vfn_800C4224_0 { u8 p0[0x28]; void *f28; } Vfn_800C4224_0;
typedef struct Vfn_800C4224_1 { u8 p0[0x24]; void *f24; } Vfn_800C4224_1;
typedef struct Vfn_800C3D5C_0 { s32 f0; s32 f4; } Vfn_800C3D5C_0;
typedef struct Vfn_800C3B1C_arg1 { u8 p0[0x14]; struct T_800C3114_36 *f14; s32 *f18; void **f1C; } Vfn_800C3B1C_arg1;
typedef struct S800C4224_node {
    u8 p0[0x14];
    void *f14;
    void *f18;
    s32 f1C;
    s32 f20;
    struct Vfn_800C4224_0 * f24;
    struct Vfn_800C4224_1 * f28;
} S800C4224_node;
typedef struct Vfn_800C3548_node { u8 p0[0x28]; Obj803DFE00V *f28; } Vfn_800C3548_node;
typedef struct Vfn_800C3308_heap { u8 p0[0x8]; s32 f8; } Vfn_800C3308_heap;
typedef struct S800C3114_next { s32 f0; s32 f4; s32 f8; s32 fC; struct S800C3114_next *f10; } S800C3114_next;
/* S_ScnElem1C_800C3114: first parameter of ScnElem1C, ScnElem1Cb, ScnElemC59B0, getElem1C */
typedef struct S_ScnElem1C_800C3114 {
    u8 p0[0x14];
    struct T_800C3114_36 *f14;
    void **f18;
    void **f1C;
} S_ScnElem1C_800C3114;
/* S_ScnIndexValueC59B0_800C3114: first parameter of ScnIndexValueC59B0 */
/* S800C3114: first parameter of AbsHeap_AddHeap */
#define S800C3114_MEMBERS \
    u8 p0[0x14]; \
    struct S800C3114_next *f14;
typedef struct S800C3114 { S800C3114_MEMBERS } S800C3114;
/* S800C3220: first parameter of AbsHeap_Alloc */
#define S800C3220_MEMBERS \
    u8 p0[0x14]; \
    struct S800C3220_node *f14;
typedef struct S800C3220 { S800C3220_MEMBERS } S800C3220;
/* S800C3E94: first parameter of AbsFile_AddRequest */
typedef struct S800C3E94 {
    u8 p0[0x28];
    u8 f28[0x28];
    T_AbsFile_AddRequest_p *f50;
    u8 f54[0x4];

} S800C3E94;
/* S800C42F0: first parameter of AbsStopLoadResource; merged: S800C4340, S800C6050 */
#define S800C42F0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S800C42F0 { S800C42F0_MEMBERS } S800C42F0;
/* AbsFile: first parameter of AbsLoadFileResources */
/* S800C4D7C: first parameter of AbsAsad_Relocate */
#define S800C4D7C_MEMBERS \
    u8 p0[0x30]; \
    u32 f30; \
    union { u8 *f34; u32 *f34_w; }; /* an offset, made absolute; f30 words */ \
    u32 f38; \
    union { u8 *f3C; u32 *f3C_w; }; /* an offset, made absolute; f38 words */
typedef struct S800C4D7C { S800C4D7C_MEMBERS } S800C4D7C;
/* S800C507C: first parameter of AbsAscn_Relocate */
/* S800C77B8: first parameter of AbsManager_DecideSceneLink; merged: S800C7844 */
typedef struct S800C77B8 {
    u8 p0[0x14];
    Vfn_800C77B8_temp *f14;
} S800C77B8;
/* S800C7B58: first parameter of AbsManager_AddCamera */
#define S800C7B58_MEMBERS \
    u8 p0[0x6C]; \
    struct S800C7B58_e *f6C;
typedef struct S800C7B58 { S800C7B58_MEMBERS } S800C7B58;
/* AbsManager: first parameter of AbsManager_FindCamera */
/* S800C7C2C: first parameter of AbsManager_Synch */
#define S800C7C2C_MEMBERS \
    u8 p0[0x70]; \
    struct S800C7C2C_e *f70;
typedef struct S800C7C2C { S800C7C2C_MEMBERS } S800C7C2C;
/* AbsManager: first parameter of fn_800C7CFC; merged: S800C7E00 */
/* S800C3114_next: pointer type inferred from use (tinf): AbsHeap_AddHeap:next, AbsHeap_AddHeap:node, AbsHeap_AddHeap:tail */
/* S800C3220_node: pointer type inferred from use (tinf): AbsHeap_Alloc:node */
#define S800C3220_node_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    struct S800C3220_node *f10;
typedef struct S800C3220_node { S800C3220_node_MEMBERS } S800C3220_node;
/* S800C3480_p: pointer type inferred from use (tinf): AbsFile_dtor:p */
#define S800C3480_p_MEMBERS \
    s32 f0; \
    u8 p4[0xC]; \
    u8 *f10;
typedef struct S800C3480_p { S800C3480_p_MEMBERS } S800C3480_p;
/* S800C35D4_owner: pointer type inferred from use (tinf): AbsLoadFile:owner */
typedef struct S800C35D4_owner {
    u8 p0[0x14];
    struct S800C4170_p1_f14 *f14;
    s32 f18;
    void *f1C;
    u8 p20[0x4];
    u32 *f24;
    s32 f28;
    s32 *f2C;
} S800C35D4_owner;
/* S800C3A38_entry: pointer type inferred from use (tinf): AbsLoadScene:entry, AbsPreLoadScene:entry, AbsFile_RequestScene:arg1, AbsFile_RequestPreLoadScene:arg1, AbsFile_RequestResource:arg1 */
#define S800C3A38_entry_MEMBERS \
    u8 p0[0x14]; \
    struct S800C3A38_entry_f14 *f14; \
    s32 f18; \
    struct Vfn_800C3D5C_0 *f1C; \
    u8 p20[0x8]; \
    s32 f28; \
    struct Vfn_800C3D5C_0 *f2C;
typedef struct S800C3A38_entry { S800C3A38_entry_MEMBERS } S800C3A38_entry;
/* S800C3A38_entry_f14: pointer type inferred from use (tinf): pointee of S800C3A38_entry.f14 */
#define S800C3A38_entry_f14_MEMBERS \
    u8 p0[0x30]; \
    u32 f30; \
    u8 p34[0x8]; \
    u32 *f3C; \
    s32 f40;
typedef struct S800C3A38_entry_f14 { S800C3A38_entry_f14_MEMBERS } S800C3A38_entry_f14;
/* S800C3A38_p: first parameter of pointer type inferred from use (tinf): AbsLoadScene:p, pointer type inferred from use (tinf): AbsPreLoadScene:p */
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
/* S800C3A38_t: first parameter of pointer type inferred from use (tinf): AbsLoadScene:t, pointer type inferred from use (tinf): AbsPreLoadScene:t, pointer type inferred from use (tinf): AbsManager_LoadNextSceneResources:d */
#define S800C3A38_t_MEMBERS \
    u8 p0[0x10]; \
    u32 f10; \
    s32 f14;
typedef struct S800C3A38_t { S800C3A38_t_MEMBERS } S800C3A38_t;
/* S800C4170_p1: pointer type inferred from use (tinf): AbsFile_CancelResource:arg1, AbsManager_ReleaseSceneResources:e2, AbsManager_ReleaseSceneResources:elem2 */
typedef struct S800C4170_p1 {
    u8 p0[0x14];
    struct S800C4170_p1_f14 *f14;
    struct ScnOwnedResource *f18;
    struct AbkPlayer *f1C;
    void *f20;
    void *f24;
    s32 f28;
    void *f2C;
} S800C4170_p1;
/* S800C4170_p1_f14: first parameter of pointer type inferred from use (tinf): pointee of S800C4170_p1.f14, pointer type inferred from use (tinf): pointee of S800C59B0_obj.f14, pointer type inferred from use (tinf): pointee of S_ScnPair2C.f14 */
#define S800C4170_p1_f14_MEMBERS \
    u8 p0[0x30]; \
    u32 f30; \
    u8 p34[0xC]; \
    s32 f40;
typedef struct S800C4170_p1_f14 { S800C4170_p1_f14_MEMBERS } S800C4170_p1_f14;
/* S800C4224: pointer type inferred from use (tinf): AbsFile_RemoveRequest:arg0, AbsFile_RemoveRequest:list */
#define S800C4224_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0xA8]; \
    void *fC0;
typedef struct S800C4224 { S800C4224_MEMBERS } S800C4224;
/* S800C4224_node: pointer type inferred from use (tinf): AbsFile_RemoveRequest:node */
/* S800C507C_p: pointer type inferred from use (tinf): AbsAscn_Relocate:p */
#define S800C507C_p_MEMBERS \
    u8 p0[0x10]; \
    u32 f10; \
    u32 f14; \
    u32 f18; \
    u32 f1C; \
    u32 f20; \
    u32 f24;
typedef struct S800C507C_p { S800C507C_p_MEMBERS } S800C507C_p;
/* S800C52C8_next: pointer type inferred from use (tinf): AbsManager_dtor:next, AbsManager_dtor:node, AbsPhase1Pre:cur, AbsPhase3Pre:current, AbsManager_FindCamera:head, AbsManager_FindCamera:p */
#define S800C52C8_next_MEMBERS \
    u32 f0; \
    struct S800C5698_mgr *f4; \
    u8 p8[0x4]; \
    struct S800C52C8_next *fC;
typedef struct S800C52C8_next { S800C52C8_next_MEMBERS } S800C52C8_next;
/* Vfn_800C6EC8_1_3: pointer type inferred from use (tinf): AbsPhase1Pre:desc */
/* S800C53A8_obj: pointer type inferred from use (tinf): AbsPhase1Pre:obj */
#define S800C53A8_obj_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xC]; \
    struct S800C53A8_own *f14; \
    struct T_800C3114_35 *f18; \
    s32 f1C;
typedef struct S800C53A8_obj { S800C53A8_obj_MEMBERS } S800C53A8_obj;
/* S800C53A8_obj_f18: pointer type inferred from use (tinf): pointee of S800C53A8_obj.f18 */
/* S800C53A8_own: pointer type inferred from use (tinf): AbsPhase1Pre:own */
typedef struct S800C53A8_own {
    u8 p0[0x14];
    struct S800C685C_group_f14 *f14;
    u8 p18[0x8];
    s32 *f20;
} S800C53A8_own;
/* S800C5698_info: pointer type inferred from use (tinf): AbsPhase3Pre:info */
#define S800C5698_info_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    s32 f20; \
    u32 f24; \
    s32 f28;
typedef struct S800C5698_info { S800C5698_info_MEMBERS } S800C5698_info;
/* S800C5698_item: pointer type inferred from use (tinf): AbsPhase3Pre:item */
#define S800C5698_item_MEMBERS \
    u8 p0[0x18]; \
    struct S800C5698_item_f18 *f18; \
    struct AbkPlayer *f1C;
typedef struct S800C5698_item { S800C5698_item_MEMBERS } S800C5698_item;
/* S800C5698_item_f18: pointer type inferred from use (tinf): pointee of S800C5698_item.f18 */
#define S800C5698_item_f18_MEMBERS \
    u8 p0[0x14]; \
    struct S800C5698_info *f14;
typedef struct S800C5698_item_f18 { S800C5698_item_f18_MEMBERS } S800C5698_item_f18;
/* S800C5698_mgr: pointer type inferred from use (tinf): AbsPhase3Pre:mgr */
#define S800C5698_mgr_MEMBERS \
    u8 p0[0x120]; \
    struct S800C5698_mgr_f120 *f120;
typedef struct S800C5698_mgr { S800C5698_mgr_MEMBERS } S800C5698_mgr;
/* S800C5698_mgr_f120: pointer type inferred from use (tinf): pointee of S800C5698_mgr.f120 */
#define S800C5698_mgr_f120_MEMBERS \
    u8 p0[0x42]; \
    u16 f42;
typedef struct S800C5698_mgr_f120 { S800C5698_mgr_f120_MEMBERS } S800C5698_mgr_f120;
/* S800C58A4_p: pointer type inferred from use (tinf): AbsPhase4Pre:p, fn_800C7CFC:e, fn_800C7CFC:temp_r3, AbsManager_ClearSynch:e, AbsManager_ClearSynch:next, fn_800C7E00:var_r3 */
#define S800C58A4_p_MEMBERS \
    s32 f0; \
    s32 f4; \
    u32 f8; \
    s32 fC; \
    struct S800C58A4_p *f10;
typedef struct S800C58A4_p { S800C58A4_p_MEMBERS } S800C58A4_p;
/* S800C59B0_obj: pointer type inferred from use (tinf): AbsDrawDebug:obj */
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
/* S800C6158_a: pointer type inferred from use (tinf): AbsManager_LoadNextSceneResources:a */
#define S800C6158_a_MEMBERS \
    u8 p0[0x14]; \
    struct S800C3A38_t *f14;
typedef struct S800C6158_a { S800C6158_a_MEMBERS } S800C6158_a;
/* S800C6158_b: pointer type inferred from use (tinf): AbsManager_LoadNextSceneResources:b */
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
    void *f0; \
    void *f4;
typedef struct S800C6158_b_f2C { S800C6158_b_f2C_MEMBERS } S800C6158_b_f2C;
/* S800C6158_e: pointer type inferred from use (tinf): AbsManager_LoadNextSceneResources:e */
#define S800C6158_e_MEMBERS \
    u8 p0[0x30]; \
    s32 f30; \
    u8 p34[0x8]; \
    struct S800C6158_q **f3C; \
    s32 f40;
typedef struct S800C6158_e { S800C6158_e_MEMBERS } S800C6158_e;
/* S800C6158_q: pointer type inferred from use (tinf): AbsManager_LoadNextSceneResources:q */
#define S800C6158_q_MEMBERS \
    u8 p0[0x14]; \
    struct S800C6158_q_f14 *f14; \
    struct S800C6158_a **f18;
typedef struct S800C6158_q { S800C6158_q_MEMBERS } S800C6158_q;
/* S800C6158_q_f14: pointer type inferred from use (tinf): pointee of S800C6158_q.f14 */
#define S800C6158_q_f14_MEMBERS \
    u8 p0[0x14]; \
    u32 f14;
typedef struct S800C6158_q_f14 { S800C6158_q_f14_MEMBERS } S800C6158_q_f14;
/* S800C685C_elem: pointer type inferred from use (tinf): AbsManager_ReleaseSceneResources:elem */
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
/* S800C685C_group: pointer type inferred from use (tinf): AbsManager_ReleaseSceneResources:group */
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
/* S800C685C_item: pointer type inferred from use (tinf): AbsManager_ReleaseSceneResources:item */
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
/* S800C7494_temp_r7: first parameter of pointer type inferred from use (tinf): AbsManager_FindPlayer:temp_r7, pointer type inferred from use (tinf): AbsManager_FindPlayer:temp_r8 */
#define S800C7494_temp_r7_MEMBERS \
    u8 p0[0x10]; \
    u32 f10; \
    struct S800C7494_temp_r7 *f14;
typedef struct S800C7494_temp_r7 { S800C7494_temp_r7_MEMBERS } S800C7494_temp_r7;
/* S800C7844_entry: pointer type inferred from use (tinf): AbsManager_ResetSceneLink:entry */
#define S800C7844_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x18]; \
    s32 f20;
typedef struct S800C7844_entry { S800C7844_entry_MEMBERS } S800C7844_entry;
/* S800C79B4_old: pointer type inferred from use (tinf): AbsManager_CreatePlayers:old */
#define S800C79B4_old_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    s32 f1C;
typedef struct S800C79B4_old { S800C79B4_old_MEMBERS } S800C79B4_old;
/* S800C7B58_e: pointer type inferred from use (tinf): AbsManager_AddCamera:e, AbsManager_AddCamera:node */
#define S800C7B58_e_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    struct S800C7B58_e *fC;
typedef struct S800C7B58_e { S800C7B58_e_MEMBERS } S800C7B58_e;
/* S800C7C2C_e: pointer type inferred from use (tinf): AbsManager_Synch:e, AbsManager_Synch:next, AbsManager_Synch:tail, AbsManager_Synch:temp_r3 */
#define S800C7C2C_e_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    struct S800C7C2C_e *f10;
typedef struct S800C7C2C_e { S800C7C2C_e_MEMBERS } S800C7C2C_e;
/* S_ScnElem18: pointer type inferred from use (tinf): ScnElem18:o, ScnElem1Cb:o, AbsDrawDebug:e, fn_800C6EC8:group, fn_800C7504:group */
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
/* S800C35D4_owner: pointer type inferred from use (tinf): ScnPair2C:o, ScnPair2Co:o, AbsLoadFileResources:elem, AbsLoadFileResources:obj, AbsLoadFileResources:obj2 */
#include "cls/AbkBase.h"
#include "cls/AbsAsd.h"
#include "cls/S80362BB0.h"
typedef struct StrPool_803B9A80 { char s0[3]; char s3[14]; char s11[18]; char s23[18]; char s35[15]; char s44[36]; char s68[37]; char s8D[19]; char sA0[30]; char sBE[26]; } StrPool_803B9A80;
typedef struct StrPool_803B9898 { char s0[32]; char s20[53]; char s55[47]; char s84[40]; char sAC[43]; char sD7[30]; char sF5[35]; char s118[75]; char s163[36]; char s187[38]; char s1AD[59]; } StrPool_803B9898;
/* pointee structs (pointer analysis, s58) */
typedef struct S800C79B4_old_f18 S800C79B4_old_f18;
typedef struct T_AbsFile_RemoveRequest_node T_AbsFile_RemoveRequest_node;
typedef struct T_AbsFile_RemoveRequest_node_f24 T_AbsFile_RemoveRequest_node_f24;
typedef struct T_AbsPhase1Pre_other T_AbsPhase1Pre_other;
typedef struct T_AbsDrawDebug_t T_AbsDrawDebug_t;
typedef struct T_AbsDrawDebug_t_f14 T_AbsDrawDebug_t_f14;
typedef struct T_fn_800C6CBC_entry_f14 T_fn_800C6CBC_entry_f14;
typedef struct T_AbsManager_FindPlayer_elem T_AbsManager_FindPlayer_elem;
typedef struct T_fn_800C7504_t T_fn_800C7504_t;
typedef struct T_800C3114_35 T_800C3114_35;
typedef struct T_800C3114_36 T_800C3114_36;
#define S800C79B4_old_f18_MEMBERS \
    u8 p0[0x14]; \
    struct S800C7494_temp_r7 *f14;
struct S800C79B4_old_f18 { S800C79B4_old_f18_MEMBERS };
#define T_AbsFile_RemoveRequest_node_MEMBERS \
    u8 p0[0x24]; \
    struct T_AbsFile_RemoveRequest_node_f24 *f24;
struct T_AbsFile_RemoveRequest_node { T_AbsFile_RemoveRequest_node_MEMBERS };
#define T_AbsFile_RemoveRequest_node_f24_MEMBERS \
    u8 p0[0x28]; \
    struct T_AbsFile_RemoveRequest_node *f28;
struct T_AbsFile_RemoveRequest_node_f24 { T_AbsFile_RemoveRequest_node_f24_MEMBERS };
#define T_AbsPhase1Pre_other_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct T_AbsPhase1Pre_other { T_AbsPhase1Pre_other_MEMBERS };
#define T_AbsDrawDebug_t_MEMBERS \
    u8 p0[0x14]; \
    struct T_AbsDrawDebug_t_f14 *f14;
struct T_AbsDrawDebug_t { T_AbsDrawDebug_t_MEMBERS };
#define T_AbsDrawDebug_t_f14_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct T_AbsDrawDebug_t_f14 { T_AbsDrawDebug_t_f14_MEMBERS };
typedef struct T_fn_800C6CBC_entry_f14 { u8 p0[0x10]; s32 f10; s32 f14; union { s32 f18; f32 f18_1; }; s32 f1C; } T_fn_800C6CBC_entry_f14;
#define T_AbsManager_FindPlayer_elem_MEMBERS \
    u8 p0[0x18]; \
    struct S800C79B4_old_f18 *f18;
struct T_AbsManager_FindPlayer_elem { T_AbsManager_FindPlayer_elem_MEMBERS };
#define T_fn_800C7504_t_MEMBERS \
    u8 p0[0x14]; \
    struct S800C685C_group_f14 *f14; \
    u8 p18[0x8]; \
    s32 *f20; \
    u32 *f24;
struct T_fn_800C7504_t { T_fn_800C7504_t_MEMBERS };
#define T_800C3114_35_MEMBERS \
    u8 p0[0x14]; \
    struct Vfn_800C6EC8_1_3 *f14;
struct T_800C3114_35 { T_800C3114_35_MEMBERS };
#define T_800C3114_36_MEMBERS \
    u8 p0[0x10]; \
    u32 f10; \
    u32 f14; \
    u32 f18; \
    u32 f1C; \
    s32 f20; \
    u8 p24[0xC]; \
    u32 f30; \
    u8 p34[0xC]; \
    s32 f40;
struct T_800C3114_36 { T_800C3114_36_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_AbsFile_RemoveRequest_node_2 T_AbsFile_RemoveRequest_node_2;
typedef struct T_AbsFile_RemoveRequest_node_2_f24 T_AbsFile_RemoveRequest_node_2_f24;
#define T_AbsFile_RemoveRequest_node_2_MEMBERS \
    u8 p0[0x24]; \
    struct T_AbsFile_RemoveRequest_node_2_f24 *f24;
struct T_AbsFile_RemoveRequest_node_2 { T_AbsFile_RemoveRequest_node_2_MEMBERS };
#define T_AbsFile_RemoveRequest_node_2_f24_MEMBERS \
    u8 p0[0x28]; \
    struct T_AbsFile_RemoveRequest_node_2 *f28;
struct T_AbsFile_RemoveRequest_node_2_f24 { T_AbsFile_RemoveRequest_node_2_f24_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_AbsFile_RemoveRequest_node_3 T_AbsFile_RemoveRequest_node_3;
typedef struct T_AbsFile_RemoveRequest_node_3_f24 T_AbsFile_RemoveRequest_node_3_f24;
#define T_AbsFile_RemoveRequest_node_3_MEMBERS \
    u8 p0[0x24]; \
    struct T_AbsFile_RemoveRequest_node_3_f24 *f24;
struct T_AbsFile_RemoveRequest_node_3 { T_AbsFile_RemoveRequest_node_3_MEMBERS };
#define T_AbsFile_RemoveRequest_node_3_f24_MEMBERS \
    u8 p0[0x28]; \
    struct T_AbsFile_RemoveRequest_node_3 *f28;
struct T_AbsFile_RemoveRequest_node_3_f24 { T_AbsFile_RemoveRequest_node_3_f24_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_AbsFile_RemoveRequest_node_4 T_AbsFile_RemoveRequest_node_4;
typedef struct T_AbsFile_RemoveRequest_node_4_f24 T_AbsFile_RemoveRequest_node_4_f24;
#define T_AbsFile_RemoveRequest_node_4_MEMBERS \
    u8 p0[0x24]; \
    struct T_AbsFile_RemoveRequest_node_4_f24 *f24;
struct T_AbsFile_RemoveRequest_node_4 { T_AbsFile_RemoveRequest_node_4_MEMBERS };
#define T_AbsFile_RemoveRequest_node_4_f24_MEMBERS \
    u8 p0[0x28]; \
    struct T_AbsFile_RemoveRequest_node_4 *f28;
struct T_AbsFile_RemoveRequest_node_4_f24 { T_AbsFile_RemoveRequest_node_4_f24_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_AbsFile_RemoveRequest_node_5 T_AbsFile_RemoveRequest_node_5;
typedef struct T_AbsFile_RemoveRequest_node_5_f24 T_AbsFile_RemoveRequest_node_5_f24;
#define T_AbsFile_RemoveRequest_node_5_MEMBERS \
    u8 p0[0x24]; \
    struct T_AbsFile_RemoveRequest_node_5_f24 *f24;
struct T_AbsFile_RemoveRequest_node_5 { T_AbsFile_RemoveRequest_node_5_MEMBERS };
#define T_AbsFile_RemoveRequest_node_5_f24_MEMBERS \
    u8 p0[0x28]; \
    struct T_AbsFile_RemoveRequest_node_5 *f28;
struct T_AbsFile_RemoveRequest_node_5_f24 { T_AbsFile_RemoveRequest_node_5_f24_MEMBERS };
extern const StrPool_803B9898 lbl_803B9898;
extern const StrPool_803B9A80 lbl_803B9A80;
extern u32 AbsManager_vtbl[4];
#define AbsManager_vtbl ((u8 *)AbsManager_vtbl)

void AbsPlaySceneRequest(AbsManager *);

void IzFree(void *, s32);

struct VAt10 { u8 pad[0x10]; virtual void v01(s32); };

struct ScnOwnedResource { u8 pad[4]; virtual ~ScnOwnedResource(); };
typedef struct ScnPair { s32 a, b; } ScnPair;

static inline u32 SwapWordAD508(u32 value) { return __lwbrx(&value,0); }

void *AbsManager_FindCamera(AbsManager *, u32);

M2C_UNK IzMtx_Copy(s32, s32);

static inline void *ScnElem18(void *o, u32 i) {
    ScnGrp *op = (ScnGrp *)o;
    if (i >= op->f14->f14) return NULL;
    VScnElem18_o *vVScnElem18_o = (VScnElem18_o *)o;
    return vVScnElem18_o->f18[i];
}
static inline void *ScnElemC59B0(S_ScnElem1C_800C3114 *o, u32 i) {
 struct Header { void *p; } header;
 struct Count { u32 value; } count;
 header=*(struct Header*)&o->f14;
 count=*(struct Count*)((u8*)header.p+0x10);
 if(i>=count.value) return NULL;
 return o->f18[i];
}
static inline void *ScnElem18b(AbsFile *o, u32 i) {
    if (i >= (o->f14)->f10) return NULL;
    return o->f18_3[i];
}
static inline s32 ScnIndexValueC59B0(S_ScnIndexValueC59B0_800C3114 *self, s32 idx) {
    if (idx < 0) return -1;
    S_ScnElem1C_800C3114 *scene = self->f14;
    Vfn_800C7E30_0 *entry;
    if ((u32)idx >= scene->f14->f18) entry = 0;
    else entry = (Vfn_800C7E30_0 *)scene->f1C[idx];
    S_ScnElem18_f14 *vS_ScnElem18_f14 = (S_ScnElem18_f14 *)entry->f14;
    return vS_ScnElem18_f14->f10;
}
static inline void *ScnElem1C(S_ScnElem1C_800C3114 *o, u32 i) {
    if (i >= (o->f14)->f18) return NULL;
    return o->f1C[i];
}

static inline s32 ScnPair2C(ScnGrp *o, u32 i, s32 k) {
    if (i >= o->f14->f30) return 0;
    return o->f2C[i * 2 + k];
}
static inline void *ScnElem1Cb(void *o, u32 i) {
    ScnGrp *op = (ScnGrp *)o;
    if (i >= op->f14->f1C) return NULL;
    VScnElem1Cb_o *vVScnElem1Cb_o = (VScnElem1Cb_o *)o;
    return vVScnElem1Cb_o->f1C[i];
}

M2C_UNK IzHeap_Free(s32, s32, s32);

M2C_UNK GnkDelete(void *);
void AbsReleaseAst(AbsManager *);
M2C_UNK GnkDeleteArray(s32);

M2C_UNK IzInfo(const char *, ...);
void AbsMakeAbdName(void *, s32);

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

extern Triple SysOption_State1_pmf;

            

void *GnkNew(s32);

void *IzFile_ctor(void *,const char *,s32,s32);

s32 IzFile_GetSize(void *);

 

static inline void fn_800C3374_init(AbsManager *arg0, s32 *arg1) {
    arg0->f0 = 0x45534142;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = arg1;
}

extern u8 GnuMovie_vtbl[];

extern u8 lbl_803B9758[];

extern u8 lbl_803B9758[];

void * AbsPlayer_ctor(void *arg0, void *arg1, void *arg2, s32 arg3);

void AbsPlayer_Calc(void *arg0, f32 farg0);

void AbsPlayer_Draw(void *arg0);

void AbsPlayer_Update(void *arg0);

typedef s32 Arg800C16A4;
void * AbsAsd_ctor(void *arg0, s32 arg1);

void * fn_800C19F8(void *arg0, s32 arg1);

void AbsMakeAbrName(void *arg0, s32 arg1, s32 arg2);

void AbsMakeAbrNameO(void *arg0, s32 arg1, s32 arg2);

void AbsMakeAbrNameT(void *arg0, s32 arg1, s32 arg2);

s32 AbsAttachResourceO(void *arg0,u32 arg1);

s32 AbsAttachResourceT(void *arg0,u32 arg1);

s32 AbsAttachResource(void *arg0,s32 arg1);

s32 AbsCheckResource(void *arg0, s32 arg1);

void AbsDetachResourceO(void *arg0,s32 arg1);

void AbsDetachResourceT(void *arg0, s32 arg1);

void AbsReleaseAbd(void *arg0, s32 arg1);

void AbsReleaseResourceO(void *arg0, s32 arg1, s32 arg2);

s32 AbsCheckResourceO(void *arg0, s32 arg1);

void AbsReleaseResourceT(void *arg0, s32 arg1, s32 arg2);

s32 AbsCheckResourceT(void *arg0, s32 arg1);

M2C_UNK AbsReleaseResource(void *arg0, s32 arg1, s32 arg2);

u32 fn_800C27D8(void *arg0, s32 arg1);

s32 AbsAssc_DecideLink(void *arg0, s32 arg1);

void AbsHeap_ctor(void *arg0);

void * AbsHeap_dtor(void *arg0, s32 arg1);

s32 AbsHeap_AddHeap(S800C3114 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkNew(s32);
    S800C3114_next *next;
    S800C3114_next *tail;
    S800C3114_next *node;

    if (arg1 == 0) {
        return 0;
    }
    tail = arg0->f14;
    if (tail == NULL) {
        node = (S800C3114_next *)GnkNew(0x14);
        arg0->f14 = node;
    } else {
        while ((next = tail->f10) != NULL) {
            tail = next;
        }
        node = (S800C3114_next *)GnkNew(0x14);
        tail->f10 = node;
    }
    if (node == NULL) {
        return 0;
    }
    node->f0 = arg1;
    node->f4 = arg2;
    node->f8 = 0;
    node->fC = arg3;
    node->f10 = 0;
    return 1;
}

void AbsHeap_Clear(AbsHeap *arg0) {
    M2C_UNK GnkDelete(void *);
    AbsAsd *next;
    AbsAsd *e;

    e = arg0->f14;
    while (e != NULL) {
        next = (AbsAsd *)e->f10;
        GnkDelete(e);
        e = next;
    }
    arg0->f14 = 0;
}

s32 AbsHeap_Alloc(S800C3220 *arg0, s32 arg1, s32 arg2) {
s32 AbsHeap_CanAlloc(S800C3220 *,s32,u32);
s32 IzHeap_Alloc(s32,s32,s32);
s32 base; ScnBlkHdr *aligned;
u32 size;
S800C3220_node *node;
node=arg0->f14;
if(!node) return 0;
size=arg1+0x4C;
while(node) {
if((arg2 || node->fC==0) && size<(u32)(node->f4-node->f8) && AbsHeap_CanAlloc(arg0,node->f0,size)) {
base=IzHeap_Alloc(node->f0,size,0);
aligned=(ScnBlkHdr *)((base+0x4C)&~0x3F);
aligned[-1].base=base;
aligned[-1].node=node;
aligned[-1].size=size;
node->f8+=size;
return (s32)aligned;
}
node=node->f10;
}
return 0;
}

void AbsHeap_Free(s32 arg0, ScnBlkHdr *arg1) {
    void IzFree(void *, s32);
    Vfn_800C3308_heap *heap = (Vfn_800C3308_heap *)arg1[-1].node;
    void *block = (void *)arg1[-1].base;

    heap->f8 -= arg1[-1].size;
    IzFree(block, 0);
}

s32 AbsHeap_CanAlloc(S800C3220 *arg0, s32 arg1, u32 arg2);

s32 AbsHeap_CanAlloc(S800C3220 *arg0, s32 arg1, u32 arg2) {
    void IzHeap_GetInfo(s32, void *, s32);
    s32 info[8];

    IzHeap_GetInfo(arg1, info, 0);
    return arg2 < info[6];
}

void *AbsFile_ctor(AbsFile *arg0, s32 arg1, s32 arg2) {
    extern s32 AbsFile_vtbl[3];
    extern s32 AbsLoadRequest_vtbl[3];

    fn_800C3374_init((AbsManager *)arg0, AbsFile_vtbl);
    fn_800C3374_init((AbsManager *)((u8 *)arg0 + offsetof(AbsFile, f28)), AbsLoadRequest_vtbl);
    fn_800C3374_init((AbsManager *)((u8 *)arg0 + offsetof(AbsFile, f54)), AbsLoadRequest_vtbl);
    arg0->f0 = 0x464C5341;
    arg0->f1C = arg1;
    arg0->f20 = arg2;
    arg0->f24 = 0;
    arg0->f14_1 = 0;
    arg0->f18_1 = 0;
    arg0->fCC = 0;
    arg0->fD0 = 0;
    arg0->fileName[0] = 0;
    arg0->name[0] = 0;
    arg0->f50 = &arg0->f54_n;
    arg0->f78 = &arg0->f28_n;
    arg0->fD4 = 2;
    arg0->fC0_1 = 0;
    arg0->fC4_1 = 0;
    arg0->fC8 = 0;
    return arg0;
}

void *AbsLoadRequest_dtor(IzBase *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    extern u8 IzBase_vtbl[];

    if (arg0 != NULL) {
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

void *AbsFile_dtor(AbsFile *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    M2C_UNK AbsFile_ClearRequests(AbsFile *);
    extern s32 AbsFile_vtbl[3];
    extern u8 IzBase_vtbl[];
    S800C3480_p *p;

    if (arg0 != 0) {
        arg0->f10 = AbsFile_vtbl;
        AbsFile_ClearRequests(arg0);
        p = (S800C3480_p *)&arg0->f54;
        if (p != 0) {
            if (p != 0) {
                p->f10 = IzBase_vtbl;
                p->f0 = 0x44414544;
            }
        }
        p = (S800C3480_p *)&arg0->f28;
        if (p != 0) {
            if (p != 0) {
                p->f10 = IzBase_vtbl;
                p->f0 = 0x44414544;
            }
        }
        if (arg0 != 0) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void AbsFile_ReleaseBuffer(AbsFile *, s32);
M2C_UNK AbsFile_ClearRequests(AbsFile *arg0) {
    Obj803DFE00V *end;
    Obj803DFE00V *node;
    Obj803DFE00V *next;

    end = (Obj803DFE00V *) &arg0->f54;
    node = (Obj803DFE00V *)arg0->f50;
    while (node != end) {
        Vfn_800C3548_node *vVfn_800C3548_node = (Vfn_800C3548_node *)node;
        next = vVfn_800C3548_node->f28;
        delete node;
        node = next;
    }
    arg0->f50 = (T_AbsFile_AddRequest_p *)end;
    arg0->f78 = &arg0->f28_n;
    AbsFile_ReleaseBuffer(arg0, 1);
}

void AbsLoadFile(AbsFile *arg0) {
M2C_UNK IzInfo(const char*,...);
M2C_UNK IzWarning(const char*,...);
void AbsFile_ReleaseBuffer(AbsFile *,s32);
s32 AbsLoadFileResources(AbsFile *);

void *end; IzFile *node; S800C35D4_owner *owner; IzFile *sel; IzFile *file; IzFile *p;
s32 index;
u32 busy;
if (!(arg0->f4&0x10000000) || (arg0->f4&0x40000000))return;
switch((u32)arg0->f14){
case 0:
if(arg0->f24==0)return;
node=(IzFile *)arg0->f50;end=(u8*)&arg0->f54;
if(node==end)return;
arg0->fC0=node;
for(;node!=end;node=node->f28){
if(node->f1C<(arg0->fC0)->f1C)(arg0)->fC0=node;
}
sel=arg0->fC0;
owner=sel->f14;arg0->fC4=owner;
switch(sel->f20){
case 0:arg0->fC8=arg0->f1C;AbsMakeAbdName(owner,(s32)arg0->name);break;
case 1:arg0->fC8=arg0->f20;AbsMakeAbrName(owner,(s32)arg0->name,sel->f18);break;
case 2:arg0->fC8=arg0->f20;AbsMakeAbrNameO(owner,(s32)arg0->name,sel->f18);break;
case 3:arg0->fC8=arg0->f20;AbsMakeAbrNameT(owner,(s32)arg0->name,sel->f18);break;
}
IzInfo(lbl_803B9898.s0,arg0->name);
p=(IzFile *)GnkNew(16);if(p)p=(IzFile *)IzFile_ctor(p,arg0->fileName,(s32)arg0->name,0);
arg0->f18=p;
if(!p){IzWarning(lbl_803B9898.s20);goto finish;}
++arg0->f14_1;
case 1:
IzFile_Open(arg0->f18);
++arg0->f14_1;
case 2:
if(IzFile_IsError(arg0->f18)){
IzWarning(lbl_803B9898.s55,arg0->name);arg0->f14_1=1;return;
}
file=arg0->f18;p=file->f0_1;
if(p)busy=p->f4&0x80000000;else busy=0;
if(busy)return;
arg0->fD0=IzFile_GetSize(file);
if(!arg0->fD0){IzWarning(lbl_803B9898.s84);goto finish;}
++arg0->f14_1;
case 3:
arg0->fCC=AbsLoadFileResources(arg0);
if(!arg0->fCC)return;
++arg0->f14_1;
case 4:
IzFile_Read(arg0->f18,arg0->fCC,0,arg0->fD0);
++arg0->f14_1;
case 5:
if(IzFile_IsError(arg0->f18)){
IzWarning(lbl_803B9898.sAC,arg0->name);arg0->f14_1=4;return;
}
p=arg0->f18->f0_1;
if(p)busy=p->f4&0x80000000;else busy=0;
if(busy)return;
sel=arg0->fC0;
switch(sel->f20){
case 0:arg0->fC4->f28=arg0->fCC;break;
case 1:arg0->fC4->f2C[sel->f18*2]=arg0->fCC;break;
case 2:arg0->fC4->f2C[sel->f18*2]=arg0->fCC;break;
case 3:index=sel->f18*2+1;arg0->fC4->f2C[index]=arg0->fCC;break;
}
arg0->fCC=0;
S800C4224_node *vS800C4224_node = (S800C4224_node *)(arg0->fC0);
(vS800C4224_node->f24)->f28=(arg0->fC0)->f28;
Vfn_800C35D4_1_1 *vVfn_800C35D4_1_1 = (Vfn_800C35D4_1_1 *)((arg0->fC0)->f28);
S800C4224_node *vS800C4224_node2 = (S800C4224_node *)(arg0->fC0);
vVfn_800C35D4_1_1->f24=vS800C4224_node2->f24;
p=arg0->fC0;
if(p){
VAt10 *vVAt10 = (VAt10 *)p;
vVAt10->v01(1);
}
IzInfo(lbl_803B9898.sD7,arg0->name);
arg0->f4|=0x08000000;
++arg0->f14_1;
case 6:
finish:
if(!(arg0->f4&0x08000000))AbsFile_ReleaseBuffer(arg0,1);else AbsFile_ReleaseBuffer(arg0,0);
arg0->f4&=~0x08000000;
break;
case 7:
p=arg0->f18->f0_1;
if(p)busy=p->f4&0x80000000;else busy=0;
if(busy)return;
AbsFile_ReleaseBuffer(arg0,1);
break;
}
}
/* .data 0x803ECAB0/0x803ECABC follow AbsLoadFile's jump table in the ROM */
s32 AbsFile_vtbl[3] = { 0x0, 0x0, (s32)AbsFile_dtor };
s32 AbsLoadRequest_vtbl[3] = { 0x0, 0x0, (s32)AbsLoadRequest_dtor };

s32 AbsLoadScene(AbsFile *arg0, Vfn_800C3B1C_arg1 *arg1, u32 arg2) {
M2C_UNK AbsFile_RequestScene(AbsFile *, s32, s32);

S800C3A38_p *p; S800C6158_a *q; S800C3A38_t *t;
s32 offset;
u32 i, idx;
s32 entry, value;
if(arg2>=arg1->f14->f18) p=0;
else p=(S800C3A38_p *)arg1->f1C[arg2];
IzInfo(lbl_803B9898.sF5,p->f14->f10,lbl_803B9898.s0);
for(i=0,offset=0;i<p->f14->f14;offset+=4,i++) {
if(i>=p->f14->f14) q=0;
else q=(S800C6158_a *)M2C_FIELD(p->f18,void**,offset);
t=q->f14;
idx=t->f10;
value=t->f14;
if(idx>=arg1->f14->f10) entry=0;
else entry=arg1->f18[idx];
AbsFile_RequestScene(arg0,entry,value);
}
return 1;
}

s32 AbsPreLoadScene(S800C3E94 *arg0, Vfn_800C3B1C_arg1 *arg1, u32 arg2, s32 arg3) {
M2C_UNK AbsFile_RequestPreLoadScene(S800C3E94 *, s32, s32, s32);

S800C3A38_p *p; S800C6158_a *q; S800C3A38_t *t;
s32 offset;
u32 i, idx;
s32 entry, value;
if(arg2>=arg1->f14->f18) p=0;
else p=(S800C3A38_p *)arg1->f1C[arg2];
IzInfo(lbl_803B9898.s118,p->f14->f10,lbl_803B9898.s0);
for(i=0,offset=0;i<p->f14->f14;offset+=4,i++) {
if(i>=p->f14->f14) q=0;
else q=(S800C6158_a *)M2C_FIELD(p->f18,void**,offset);
t=q->f14;
idx=t->f10;
value=t->f14;
if(idx>=arg1->f14->f10) entry=0;
else entry=arg1->f18[idx];
AbsFile_RequestPreLoadScene(arg0,entry,value,arg3);
}
return 1;
}

s32 AbsFile_RequestResource(S800C3E94 *,S800C3A38_entry *,s32,s32);
s32 AbsFile_RequestScene(AbsFile *arg0,S800C3A38_entry *arg1,s32 arg2) {
u32 index;
s32 v;
s32 state=3;
IzFile *p;
index=arg1->f14->f3C[arg2];
if(arg1->f28==0) {
AbsFile_RequestResource((S800C3E94 *)arg0,arg1,0,0);
state=0;
}
if(arg1->f1C->f0==0) {
if((s32)arg1->f14->f30==0) v=0;
else v=arg1->f2C->f0;
if(v==0) {
AbsFile_RequestResource((S800C3E94 *)arg0,arg1,1,0);
if(state>1)state=1;
}
}
if(index!=0) {
if(arg1->f1C[index].f0==0) {
if(index>=arg1->f14->f30) v=0;
else v=arg1->f2C[index].f0;
if(v==0) {
AbsFile_RequestResource((S800C3E94 *)arg0,arg1,2,index);
if(state>2)state=2;
}
}
}
p=arg0->fC0;
if(p && state<p->f1C)(arg0)->f14_1=7;
return 1;
}

s32 AbsFile_RequestPreLoadScene(S800C3E94 *arg0,S800C3A38_entry *arg1,s32 arg2,s32 arg3) {
u32 index; s32 v;
index=arg1->f14->f3C[arg2];
if(arg1->f28==0) AbsFile_RequestResource(arg0,arg1,(arg3+1)*3,0);
if(arg1->f1C->f0==0) {
if((s32)arg1->f14->f30==0) v=0;
else v=arg1->f2C->f0;
if(v==0) AbsFile_RequestResource(arg0,arg1,(arg3+1)*3+1,0);
}
if(index!=0) {
if(arg1->f1C[index].f0==0) {
if(index>=arg1->f14->f30) v=0;
else v=arg1->f2C[index].f0;
if(v==0) AbsFile_RequestResource(arg0,arg1,(arg3+1)*3+2,index);
}
}
return 1;
}

s32 AbsFile_AddRequest(S800C3E94 *, u32, s32, u32, s32);
s32 AbsFile_RequestResource(S800C3E94 *arg0, S800C3A38_entry *arg1, s32 arg2, s32 arg3) {
    s32 v;
    s32 result;
    s32 idx2;

    if (arg2 % 3 == 0) {
        if (arg1->f18 == 0 && arg1->f28 == 0) {
            return AbsFile_AddRequest(arg0, (u32)arg1, arg2, (u32)arg3, 0);
        }
    } else if (arg1->f14->f40 != 0) {
        idx2 = arg3 * 2;
        if (((Row2_s32 *)(arg1->f1C))[arg3].a[0] == 0) {
            if (arg3 >= arg1->f14->f30) v = 0;
            else v = ((Row2_s32 *)(arg1->f2C))[arg3].a[0];
            if (v == 0) result = AbsFile_AddRequest(arg0, (u32)arg1, arg2, (u32)arg3, 2);
        }
        if (result == 0) return 0;
        if (M2C_FIELD(arg1->f1C, s32 *, (idx2 + 1) * 4) == 0) {
            if (arg3 >= arg1->f14->f30) v = 0;
            else v = M2C_FIELD(arg1->f2C, s32 *, (idx2 + 1) * 4);
            if (v == 0) return AbsFile_AddRequest(arg0, (u32)arg1, arg2, (u32)arg3, 3);
        }
    } else {
        if (((Row2_s32 *)(arg1->f1C))[arg3].a[0] == 0) {
            if (arg3 >= arg1->f14->f30) v = 0;
            else v = ((Row2_s32 *)(arg1->f2C))[arg3].a[0];
            if (v == 0) return AbsFile_AddRequest(arg0, (u32)arg1, arg2, (u32)arg3, 1);
        }
    }
    return 1;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 AbsFile_AddRequest(S800C3E94 *arg0, u32 arg1, s32 arg2, u32 arg3, s32 arg4) {
void *GnkNew(s32);

T_AbsFile_AddRequest_p *p;
s32 remainder=arg2%3;
s32 value;
T_AbsFile_AddRequest_p *it;
for (it=arg0->f50; (void *)it!=arg0->f54; it=it->f28) {
if(it->f14==arg1 && it->f18==arg3 && it->f20==arg4 && remainder==(value=it->f1C)%3) {
if(arg2<value) it->f1C=arg2;
return 1;
}}
p=(T_AbsFile_AddRequest_p *)GnkNew(0x2C);
if(p) {
p->f0=0x45534142;
p->f4=0;
p->f8=0;
p->fC=0;
p->f10_1=AbsLoadRequest_vtbl;
}
if(!p) return 0;
p->f14=arg1;
p->f18=arg3;
p->f1C=arg2;
p->f20=arg4;
p->f28_1=arg0->f50;
p->f24_1=arg0->f28;
arg0->f50=p;
(p->f28)->f24=p;
return 1;
}
#pragma global_optimizer reset

void AbsFile_CancelResource(s32 arg0, S800C4170_p1 *arg1, s32 arg2, s32 arg3) {
    void AbsFile_RemoveRequest(s32, S800C4170_p1 *, s32, s32, s32);

    if (arg2 % 3 == 0) {
        AbsFile_RemoveRequest(arg0, arg1, arg2, arg3, 0);
    } else if (arg1->f14->f40 != 0) {
        AbsFile_RemoveRequest(arg0, arg1, arg2, arg3, 2);
        AbsFile_RemoveRequest(arg0, arg1, arg2, arg3, 3);
    } else {
        AbsFile_RemoveRequest(arg0, arg1, arg2, arg3, 1);
    }
}

void AbsFile_RemoveRequest(s32 arg0, S800C4170_p1 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *list = (u8 *)arg0;
    S800C4224_node *node;
    s32 remainder = arg2 % 3;
    for (node = (S800C4224_node *)(*(void **)(list + 0x50)); (void *)node != list + 0x54; node = (S800C4224_node *)node->f28) {
        if (node->f14 == arg1 &&
            node->f18 == (void *)arg3 &&
            node->f20 == arg4 &&
            remainder == node->f1C % 3) {
            ((node->f24))->f28 = node->f28;
            ((node->f28))->f24 = node->f24;
            S800C4224 *vS800C4224 = (S800C4224 *)list;
            if (vS800C4224->fC0 == node) vS800C4224->f14 = 6;
            delete (Obj803DFE00V *)node;
            return;
        }
    }
}

void AbsStopLoadResource(AbsFile *arg0) {
    M2C_UNK IzInfo(const char *, ...);
    void AbsFile_ReleaseBuffer(AbsFile *, s32);

    AbsFile_ReleaseBuffer(arg0, 1);
    arg0->f4 = (s32) (arg0->f4 & 0xEFFFFFFF);
    IzInfo(lbl_803B9898.s163);
}

void AbsResumeLoadResource(S800C42F0 *arg0) {
    M2C_UNK IzInfo(const char *, ...);

    arg0->f4 |= 0x10000000;
    IzInfo(lbl_803B9898.s187);
}

void AbsFile_ReleaseBuffer(AbsFile *arg0, s32 arg1) {
    DelObjC *owned;
    ScnBlkHdr *cc;

    owned = arg0->f18_2;
    if (owned != NULL) {
        delete owned;
        arg0->f18 = 0;
    }
    if (arg1 != 0) {
        cc = (ScnBlkHdr *)arg0->fCC;
        if (cc != 0) {
            AbsHeap_Free(arg0->fC8, cc);
            arg0->fCC = 0;
        }
    }
    arg0->fC4_1 = 0;
    arg0->fC0_1 = 0;
    arg0->fC8 = 0;
    arg0->f14_1 = 0;
}

static inline void *ScnElem18o(AbsFile *o, u32 i, u32 off) {
    if (i >= (o->f14)->f10) return NULL;
    return *(void **)((u8 *)o->f18 + off);
}
static inline s32 ScnPair2Co(AbkData *o, u32 i, u32 off, s32 k) {
    if (i >= ((ScnGrp *)o)->f14->f30) return 0;
    return *(s32 *)(o->f2C + off + k * 4);
}
#define PAIRO(o, off) ((ScnPair *)((u8 *)o->f1C + (off)))
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
#define PAIR2Q(o,i,k) if ((i) >= ((ScnGrp *)o)->f14->f30) v = 0; else { qq = ((ScnGrp *)o)->f2C; v = qq[(i)*2+(k)]; }
s32 AbsLoadFileResources(AbsFile *arg0) {
    void *AbkNew(s32);
    s32 *AbkData_ctor(void *, u32 *);
    M2C_UNK IzWarning(const char *, ...);

    u32 io3;
    AbkData *elem;
    AbkData *obj;
    u32 list;
    u32 i;
    u32 jo4;
    u32 io2;
    AbkData *obj2;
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

    list = arg0->fC4_2->f24[(arg0->fC0)->f18];
    ret = AbsHeap_Alloc(arg0->fC8_1, arg0->fD0, 0);
    if (ret != 0) return ret;

    for (i = 0, io = 0; i < arg0->f24_1->f14->f10; io += 4, i++) {
        obj = (AbkData *)ScnElem18o(arg0->f24_1, i, io);
        for (j = 0; j < ((ScnGrp *)obj)->f14->f30; j++) {
            if (((ScnGrp *)obj)->f14->f40 != 0) {
                PAIR2Q(obj,j,0)
                if (v != 0 && (pp = obj->f1C, (w = pp[j].a) != 0) && AbsCheckResourceO(obj, j) != 0) {
                    AbsReleaseResourceO(obj, arg0->f20, j);
                }
                PAIR2Q(obj,j,1)
                if (v != 0 && (pp = obj->f1C, (w = pp[j].b) != 0) && AbsCheckResourceT(obj, j) != 0) {
                    AbsReleaseResourceT(obj, arg0->f20, j);
                }
            } else {
                PAIR2Q(obj,j,0)
                if (v != 0 && (pp = obj->f1C, (w = pp[j].a) != 0) && AbsCheckResource(obj, j) != 0) {
                    AbsReleaseResource(obj, arg0->f20, j);
                }
            }
        }
    }

    ret = AbsHeap_Alloc(arg0->fC8_1, arg0->fD0, 0);
    if (ret != 0) return ret;

    i2 = 0; io2 = 0;
    while (i2 < arg0->f24_1->f14->f10) {
        obj2 = (AbkData *)(ScnElem18o(arg0->f24_1, i2, io2));
        j2 = 0;
        while (j2 < ((ScnGrp *)obj2)->f14->f30) {
            if (obj2->f24[j2] < list) {
                if (((ScnGrp *)obj2)->f14->f40 != 0) {
                    v = ScnPair2C((ScnGrp *)(obj2),j2,0);
                    if (v != 0 && AbsCheckResourceO(obj2, j2) != 0) {
                        AbsReleaseResourceO(obj2, arg0->f20, j2);
                    }
                    v = ScnPair2C((ScnGrp *)(obj2),j2,1);
                    if (v != 0 && AbsCheckResourceT(obj2, j2) != 0) {
                        AbsReleaseResourceT(obj2, arg0->f20, j2);
                    }
                } else {
                    v = ScnPair2C((ScnGrp *)(obj2),j2,0);
                    if (v != 0 && AbsCheckResource(obj2, j2) != 0) {
                        AbsReleaseResource(obj2, arg0->f20, j2);
                    }
                }
            }
            j2++;
        }
        if (obj2->f28 != 0 && obj2->f24[0] < list) {
            AbsReleaseAbd(obj2, arg0->f1C);
        }
        io2 += 4; i2++;
    }

    ret = AbsHeap_Alloc(arg0->fC8_1, arg0->fD0, 0);
    if (ret != 0) return ret;
    if (list <= arg0->fD4_1) return 0;

    i3 = 0; io3 = 0;
    while (i3 < arg0->f24_1->f14->f10) {
        elem = (AbkData *)(ScnElem18o(arg0->f24_1, i3, io3));
        if (elem->f24[0] > arg0->fD4_1) {
            v = elem->f18;
            if (v == 0 && elem->f28 != 0) {
                obj = (AbkData *)AbkNew(0x3C);
                if (obj != NULL) {
                    obj = (AbkData *)AbkData_ctor(obj, (u32 *) elem->f28);
                }
                v = (s32) obj;
                elem->f18 = v;
            }
            if (v != 0) {
                j3 = 0; jo4 = 0; jo8 = 0;
                while (j3 < ((ScnGrp *)elem)->f14->f30) {
                    if (*(u32 *)((u8 *)elem->f24 + jo4) > arg0->fD4_1) {
                        if (((ScnGrp *)elem)->f14->f40 != 0) {
                            if (PAIRO(elem, jo8)[0].a == 0) {
                                v = ScnPair2Co(elem,j3,jo8,0);
                                if (v == 0) goto block_92; /* goto ladder: a switch compiles to a different compare sequence */
                                if (AbsAttachResourceO(elem, j3) != 0) {
                                    AbsReleaseResourceO(elem, arg0->f20, j3);
                                }
                            } else {
block_92:
                                v = ScnPair2Co(elem,j3,jo8,0);
                                if (v != 0 && AbsCheckResourceO(elem, j3) != 0) {
                                    AbsReleaseResourceO(elem, arg0->f20, j3);
                                }
                            }
                            if (PAIRO(elem, jo8)[0].b == 0) {
                                v = ScnPair2Co(elem,j3,jo8,1);
                                if (v == 0) goto block_105; /* goto ladder: a switch compiles to a different compare sequence */
                                if (AbsAttachResourceT(elem, j3) != 0) {
                                    AbsReleaseResourceT(elem, arg0->f20, j3);
                                }
                            } else {
block_105:
                                v = ScnPair2Co(elem,j3,jo8,1);
                                if (v != 0 && AbsCheckResourceT(elem, j3) != 0) {
                                    AbsReleaseResourceT(elem, arg0->f20, j3);
                                }
                            }
                        } else {
                            if (PAIRO(elem, jo8)[0].a == 0) {
                                v = ScnPair2Co(elem,j3,jo8,0);
                                if (v == 0) goto block_118; /* goto ladder: a switch compiles to a different compare sequence */
                                if (AbsAttachResource(elem, j3) != 0) {
                                    AbsReleaseResource(elem, arg0->f20, j3);
                                }
                            } else {
block_118:
                                v = ScnPair2Co(elem,j3,jo8,0);
                                if (v != 0 && AbsCheckResource(elem, j3) != 0) {
                                    AbsReleaseResource(elem, arg0->f20, j3);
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

    ret = AbsHeap_Alloc(arg0->fC8_1, arg0->fD0, 0);
    if (ret != 0) return ret;
    ret = AbsHeap_Alloc(arg0->fC8_1, arg0->fD0, 1);
    if (ret != 0) return ret;
    IzWarning(lbl_803B9898.s1AD, arg0->name);
    return 0;
}
#pragma opt_propagation reset

s32 AbsAsad_Relocate(S800C4D7C *);
s32 AbsAssc_Relocate(AbsFile *);
s32 AbsAsd_Relocate(AbsFile *arg0) {
    u32 i;
    if ((arg0->f14 = (T_800C3114_36 *)SwapWordAD508((u32)arg0->f14), arg0->f10_u = SwapWordAD508((u32)arg0->f10), arg0->f20 = SwapWordAD508((u32)arg0->f20), arg0->f14 != NULL)) {
        arg0->f14 = (T_800C3114_36 *)((u8 *) arg0->f14 + (s32) arg0);
        for (i = 0; i < (u32)arg0->f10; i++) {
            arg0->f14_w[i] = SwapWordAD508(arg0->f14_w[i]);
            arg0->f14_w[i] = arg0->f14_w[i] + (u32) arg0;
            arg0->f14_r[i]->f34 = SwapWordAD508(arg0->f14_r[i]->f34);
            arg0->f14_r[i]->f3C = SwapWordAD508(arg0->f14_r[i]->f3C);
            arg0->f14_r[i]->f30 = SwapWordAD508(arg0->f14_r[i]->f30);
            arg0->f14_r[i]->f38 = SwapWordAD508(arg0->f14_r[i]->f38);
            arg0->f14_r[i]->f40 = SwapWordAD508(arg0->f14_r[i]->f40);
            if (AbsAsad_Relocate((S800C4D7C *) arg0->f14_w[i]) == 0) {
                return 0;
            }
        }
    }
    if (arg0->f1C_v != NULL) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        arg0->f1C_p = (void *) SwapWordAD508((u32)arg0->f1C);
        arg0->f18_u = SwapWordAD508((u32)arg0->f18);
        arg0->f1C_p = (u8 *) arg0->f1C + (s32) arg0;
        for (i = 0; i < (u32)arg0->f18; i++) {
            arg0->f1C_w[i] = SwapWordAD508(arg0->f1C_w[i]);
            arg0->f1C_w[i] = arg0->f1C_w[i] + (u32) arg0;
            arg0->f1C_r[i]->f18 = SwapWordAD508(arg0->f1C_r[i]->f18);
            arg0->f1C_r[i]->f20 = SwapWordAD508(arg0->f1C_r[i]->f20);
            arg0->f1C_r[i]->f10 = SwapWordAD508(arg0->f1C_r[i]->f10);
            arg0->f1C_r[i]->f1C = SwapWordAD508(arg0->f1C_r[i]->f1C);
            arg0->f1C_r[i]->f14 = SwapWordAD508(arg0->f1C_r[i]->f14);
            if (AbsAssc_Relocate((AbsFile *) arg0->f1C_w[i]) == 0) {
                return 0;
            }
        }
    }
    return 1;
}
s32 AbsAsad_Relocate(S800C4D7C *arg0) {
    u32 i;

    if (arg0->f34 != NULL) {
        arg0->f34 = arg0->f34 + (s32) arg0;
        for (i = 0; i < arg0->f30; i++) {
            u32 v = arg0->f34_w[i];
            arg0->f34_w[i] = __lwbrx(&v, 0);
        }
    }
    if (arg0->f3C != NULL) {
        arg0->f3C = arg0->f3C + (s32) arg0;
        for (i = 0; i < arg0->f38; i++) {
            u32 v = arg0->f3C_w[i];
            arg0->f3C_w[i] = __lwbrx(&v, 0);
        }
    }
    return 1;
}

#pragma push
#pragma opt_lifetimes off /* hack: needed for the target's code (pmin-verified); no natural form found */

s32 AbsAssc_Relocate(AbsFile *arg0) {
    s32 AbsAstr_Relocate();
    s32 AbsAscn_Relocate(S800C507C *);
    s32 off;
    u32 i;

    if (arg0->f18 != NULL) {
        arg0->f18 = (IzFile *)((u8 *) arg0->f18 + (s32) arg0);
        for (i = 0; i < (u32)arg0->f14; i++) {
            arg0->f18_w[i] = SwapWordAD508(arg0->f18_w[i]);
            arg0->f18_w[i] = arg0->f18_w[i] + (u32) arg0;
            arg0->f18_r[i]->f10 = SwapWordAD508(arg0->f18_r[i]->f10);
            arg0->f18_r[i]->f14 = SwapWordAD508(arg0->f18_r[i]->f14);
            arg0->f18_r[i]->f1C = SwapWordAD508(arg0->f18_r[i]->f1C);
            arg0->f18_r[i]->f20 = SwapWordAD508(arg0->f18_r[i]->f20);
            arg0->f18_r[i]->f24 = SwapWordAD508(arg0->f18_r[i]->f24);
            arg0->f18_r[i]->f28 = SwapWordAD508(arg0->f18_r[i]->f28);
            if (((s32 (*)(void *)) AbsAstr_Relocate)((void *) arg0->f18_w[i]) == 0) {
                return 0;
            }
        }
    }
    if ((void *)arg0->f20 != NULL) {
        arg0->f20_1 = (u8 *) arg0->f20 + (s32) arg0;
        for (i = 0; i < (u32)arg0->f1C; i++) {
            arg0->f20_w[i] = SwapWordAD508(arg0->f20_w[i]);
            arg0->f20_w[i] = arg0->f20_w[i] + (u32) arg0;
            arg0->f20_r[i]->f10 = SwapWordAD508(arg0->f20_r[i]->f10);
            arg0->f20_r[i]->f14 = SwapWordAD508(arg0->f20_r[i]->f14);
            arg0->f20_r[i]->f20 = SwapWordAD508(arg0->f20_r[i]->f20);
            arg0->f20_r[i]->f18 = SwapWordAD508(arg0->f20_r[i]->f18);
            arg0->f20_r[i]->f24 = SwapWordAD508(arg0->f20_r[i]->f24);
            if (AbsAscn_Relocate((S800C507C *)arg0->f20_w[i]) == 0) {
                return 0;
            }
        }
    }
    return 1;
}
#pragma pop

s32 AbsAstr_Relocate(void);

s32 AbsAstr_Relocate(void) {
    return 1;
}

s32 AbsAscn_Relocate(S800C507C *arg0);

s32 AbsAscn_Relocate(S800C507C *arg0) {
s32 AbsAscm_Relocate(S800C507C_p *);
u32 a,b,c,d,e,f,g;
u32 i;
S800C507C_p *p;
if((u32)arg0->f24) {
arg0->f24_1+=(u32)arg0;
for(i=0;i<arg0->f20;i++) {
a=arg0->f24_w[i];
arg0->f24_w[i]=__lwbrx(&a,0);
arg0->f24_w[i]+=(u32)arg0;
p=arg0->f24[i];
b=p->f10;
p->f10=__lwbrx(&b,0);
p=arg0->f24[i];
c=p->f14;
p->f14=__lwbrx(&c,0);
p=arg0->f24[i];
d=p->f18;
p->f18=__lwbrx(&d,0);
p=arg0->f24[i];
e=p->f1C;
p->f1C=__lwbrx(&e,0);
p=arg0->f24[i];
f=p->f20;
p->f20=__lwbrx(&f,0);
p=arg0->f24[i];
g=p->f24;
p->f24=__lwbrx(&g,0);
if(!AbsAscm_Relocate(arg0->f24[i])) return 0;
}
}
return 1;
}

s32 AbsAscm_Relocate(S800C507C_p *arg0);

s32 AbsAscm_Relocate(S800C507C_p *arg0) {
    return 1;
}

void *AbsManager_ctor(AbsManager *arg0) {

void *GnkNew(s32);
AbsFile *obj;
f32 value;
arg0->f4=0;
arg0->f0=0x45534142;
arg0->f8=0;
arg0->fC=0;
arg0->f10=AbsManager_vtbl;
AbsHeap_ctor((u8*)&arg0->f18);
AbsHeap_ctor((u8*)&arg0->f30);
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
arg0->f60=value;
arg0->f64_1=1;
arg0->f14_1=0;
arg0->f6C=0;
arg0->f70=0;
arg0->f80=0;
obj=(AbsFile *)(GnkNew(0xd8));
if(obj) obj=(AbsFile *)(AbsFile_ctor(obj, (s32)&arg0->f18, (s32)&arg0->f30));
arg0->f7C_1=obj;
if(obj) return arg0;
arg0->f4|=0x40000000;
return arg0;
}
void *AbsManager_dtor(AbsManager *arg0, s32 arg1) {
    
    extern u8 IzBase_vtbl[];
    Obj803DF4E0V *child;
    S800C52C8_next *next;
    S800C52C8_next *node;

    if (arg0 != NULL) {
        arg0->f10 = AbsManager_vtbl;
        AbsReleaseAst(arg0);
        child = (Obj803DF4E0V *)arg0->f7C;
        if (child != NULL) {
            delete child;
        }
        node = arg0->f6C;
        while (node != NULL) {
            next = node->fC;
            GnkDelete(node);
            node = next;
        }
        AbsHeap_dtor((u8 *)&arg0->f30, -1);
        AbsHeap_dtor((u8 *)&arg0->f18, -1);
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

M2C_UNK IzMtx_Copy(s32, s32);
void AbsPhase1Pre(AbsManager *arg0, f32 farg0) {
    extern S800C5698_mgr *gHyCurrentEnv;
    void fn_8001AEA4(s32, s32);
    s32 fn_8001B764(s32, s32);
    s32 fn_8001B7A4(s32, s32);
    void AbsLoadFile(AbsFile *);
    void AbsManager_ReleaseResource(AbsManager *);
    s32 AbsManager_LoadNextSceneResources(AbsManager *);
    s32 AbsPlayScene(AbsManager *);
    void AbsManager_ReleaseSceneResources(AbsManager *, M2C_UNK, M2C_UNK, M2C_UNK);
    s32 fn_800C6CBC(AbsManager *);
    s32 fn_800C6EC8(AbsManager *);
    M2C_UNK IzMtx_Copy(s32, s32);
    S800C5698_mgr *saved;
    s32 off;
    S800C52C8_next *cur;
    u32 i;
    S800C53A8_obj *obj;
    s32 a, b;
    s32 dst;
    Vfn_800C6EC8_1_3 *desc;
    S800C53A8_own *own;
    s32 idx;
    s32 src;
    s32 k;
    s32 key;
    s32 r1, r2;
    T_AbsPhase1Pre_other *other;
    u32 flags;

    arg0->f68 = farg0;
    if (!(arg0->f4 & 0x40000000) && (arg0->f4 & 2)) {
        if (!(arg0->f4 & 4) && fn_800C6CBC(arg0) != 0) {
            AbsPlaySceneRequest(arg0);
            arg0->f4 |= 0x20;
        }
        if (arg0->f4 & 4) {
            a = fn_800C6EC8(arg0);
            b = AbsManager_LoadNextSceneResources(arg0);
            if (arg0->f4C < 0 && a != 0) {
                arg0->f4 |= 0x08000000;
                AbsManager_ReleaseResource(arg0);
            } else {
                if (a != 0 && b != 0) {
                    arg0->f4 |= 0x20000000;
                    if (AbsPlayScene(arg0) != 0) {
                        arg0->f4 |= 0x10;
                    }
                }
                AbsManager_ReleaseSceneResources(arg0, 0, 0, 1);
            }
        }
        if (arg0->f7C != 0) {
            AbsLoadFile(arg0->f7C);
        }
        flags = arg0->f4;
        if (!(flags & 0x20000000) || !(flags & 0x10000000)) {
            return;
        }
        saved = gHyCurrentEnv;
        cur = 0;
        for (i = 0, off = 0; i < (u32)arg0->f78; off += 4, i++) {
            Vfn_800C53A8_0 *vVfn_800C53A8_0 = (Vfn_800C53A8_0 *)(arg0->f74 + off);
            obj = (S800C53A8_obj *)(vVfn_800C53A8_0->f0);
            if (obj == 0) continue;
            if ((obj->f4 & 0x08000000) && !((desc = (Vfn_800C6EC8_1_3 *)(((u8 *)((T_800C3114_35 *)((u8 *)obj->f18))->f14)))->f18 & 2)) {
                own = obj->f14;
                idx = own->f14->f3C[desc->f14];
                (*own->f20)--;
                if (idx != 0) {
                    own->f20[idx]--;
                }
                delete (Obj803DFE00V *)obj;
                Vfn_800C53A8_0 *vVfn_800C53A8_02 = (Vfn_800C53A8_0 *)(arg0->f74 + off);
                vVfn_800C53A8_02->f0 = 0;
                continue;
            }
            dst = obj->f1C;
            T_800C3114_35 *vT_800C3114_35 = (T_800C3114_35 *)((u8 *)obj->f18);
            desc = (Vfn_800C6EC8_1_3 *)(((u8 *)vT_800C3114_35->f14));
            src = desc->f1C;
            if (dst != 0 && src >= 0 && (u32)src < (u32)arg0->f78) {
                other = (T_AbsPhase1Pre_other *)(((u8 * *)arg0->f74)[src]);
                if (other != 0 && (key = other->f1C) != 0 &&
                    (r1 = fn_8001B7A4(key, k = desc->f20)) != 0 &&
                    (r2 = fn_8001B764(key, k)) != 0) {
                    fn_8001AEA4(dst, r1);
                    IzMtx_Copy(dst + 0x10, r2);
                } else {
                    fn_8001AEA4(dst, 0);
                }
            }
            if (cur == 0 || cur->f0 != ((obj->f18)->f14)->f24) {
                cur = (S800C52C8_next *)(AbsManager_FindCamera(arg0, ((obj->f18)->f14)->f24));
                gHyCurrentEnv = cur->f4;
            }
            AbsPlayer_Calc(obj, farg0);
        }
        gHyCurrentEnv = saved;
    }
}

void AbsPhase3Pre(AbsManager *arg0) {
void AbsDrawDebug(void *);
s32 fn_8001B7A4(s32,s32);
s32 fn_8001B764(s32,s32);
void AbsPlayer_Draw(void *);
M2C_UNK HyEnv_CommitAttr(void *);
extern S800C5698_mgr *gHyCurrentEnv;
S800C5698_mgr *saved;
s32 byteOffset;
S800C52C8_next *current;
s32 offset;
u16 base;
u32 i;
S800C5698_item *item; S800C5698_info *info; T_AbsPhase1Pre_other *parent; S800C5698_mgr *mgr;
s32 handle,key,newOffset;
u32 flags;
S80362BB0 *restore;
S80362BB0 *finalRestore;
if(arg0->f4&1) AbsDrawDebug(arg0);
flags=arg0->f4;
if(!(flags&0x40000000) && (flags&2) && (flags&0x10000000)) {
saved=gHyCurrentEnv;
current=0; offset=0; base=0;
for(i=0,byteOffset=0;i<(u32)arg0->f78;byteOffset+=4,i++) {
item=(S800C5698_item *)(M2C_FIELD(arg0->f74,void **,byteOffset));
if(!item) continue;
info=item->f18->f14;
key=info->f1C;
if(item->f1C && key>=0 && (u32)key<(u32)arg0->f78) {
parent=(T_AbsPhase1Pre_other *)(((void * *)arg0->f74)[key]);
if(!parent) continue;
handle=parent->f1C;
if(!handle) continue;
key=info->f20;
if(!fn_8001B7A4(handle,key)) continue;
if(!fn_8001B764(handle,key)) continue;
}
if(!current || current->f0!=item->f18->f14->f24) {
if(offset) {
restore=(S80362BB0 *)gHyCurrentEnv;
HyEnv_CommitAttr((void *)restore);
restore->f120->f42=(u64)base&0xFFFF;
}
current=(S800C52C8_next *)(AbsManager_FindCamera(arg0,item->f18->f14->f24));
mgr=current->f4;
gHyCurrentEnv=mgr;
base=mgr->f120->f42;
offset=item->f18->f14->f28;
if(offset) {
HyEnv_CommitAttr(mgr);
mgr->f120->f42=(u64)(base+offset)&0xFFFF;
}
} else {
newOffset=item->f18->f14->f28;
if(offset!=newOffset) {
mgr=gHyCurrentEnv; offset=newOffset; HyEnv_CommitAttr(mgr);
mgr->f120->f42=(u64)(base+newOffset)&0xFFFF;
}
}
AbsPlayer_Draw(item);
}
if(offset) {
finalRestore=(S80362BB0 *)gHyCurrentEnv;
HyEnv_CommitAttr((void *)finalRestore);
finalRestore->f120->f42=(u64)base&0xFFFF;
}
gHyCurrentEnv=saved;
}
}

void AbsPhase4Pre(AbsManager *arg0) {
void AbsPlayer_Update(void*); M2C_UNK AbsManager_ClearSynch(AbsManager *); s32 fn_800C7E00(AbsManager *);
extern s32 gAbsMessageFlag;
u32 flags; u32 i; S800C58A4_p *p;
flags=arg0->f4;
if(!(flags&0x40000000) && (flags&2)) {
flags=arg0->f4_2; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
arg0->f4=flags&0xFFFFFF87;
if(flags&0x10000000) {
for(i=0;i<(u32)arg0->f78;i++) {
p=(S800C58A4_p *)((void * *)(arg0)->f74)[i];
if(p) AbsPlayer_Update(p);
}
if(gAbsMessageFlag) { arg0->f4|=0x40; gAbsMessageFlag=0; }
if(fn_800C7E00(arg0)) AbsManager_ClearSynch(arg0);
else {
for(p=arg0->f70;p;p=p->f10) {
if((u32)p->f4==p->f8) p->fC=1;
}}
arg0->f5C+=arg0->f68;
}}
}

void IzDbgPrint(const char *, f32, f32, ...);

void AbsDrawDebug(void *arg0) {
    void AbsMakeAbrName(void *, s32, s32);
    void AbsMakeAbrNameO(void *, s32, s32);
    void AbsMakeAbrNameT(void *, s32, s32);
    void *fn_800C19F8(void *, s32);
    void IzDbgPrint(const char *, f32, f32, ...);

    char buf[0x20];
    u32 row;
    u32 i;
    S800C59B0_obj *obj;
    u32 j;
    u32 n;
    u32 k;
    void *e;
    struct {s32 i;} index;
    s32 v;
    struct ValueRef {s32 v;} valueRef;
    s32 w;
    const S_ScnIndexValueC59B0_800C3114 *self=(const S_ScnIndexValueC59B0_800C3114 *)arg0;
    u32 pairOffset;

    row = 4;
    if (self->f14 == 0) {
        return;
    }
    for (i = 0; i < self->f14->f14->f10; i++) {
        obj = (S800C59B0_obj *)ScnElemC59B0(self->f14, i);
        for (j = 0, arg0 = 0; j < obj->f14->f30; arg0=(u8*)arg0+8, j++) {
            if (obj->f14->f40 != 0) {
                AbsMakeAbrNameO(obj, (s32)buf, j);
                IzDbgPrint(lbl_803B9A80.s0, 480.0f, (f32)(row * 12), buf);
                if(j>=obj->f14->f30) v=0;
                else v=*(s32*)((u8*)obj->f2C+(u32)arg0);
                valueRef=*(struct ValueRef*)&v;
                IzDbgPrint(lbl_803B9A80.s3, 504.0f, (f32)((row+1)*12), obj->f20[j], obj->f24[j], (*(ScnPair*)((u8*)obj->f1C+(u32)arg0)).a,valueRef.v);
                AbsMakeAbrNameT(obj, (s32)buf, j);
                IzDbgPrint(lbl_803B9A80.s0, 480.0f, (f32)((row + 2) * 12), buf);
                IzDbgPrint(lbl_803B9A80.s3, 504.0f, (f32)((row + 3) * 12), obj->f20[j], obj->f24[j],
                            (*(ScnPair*)((u8*)obj->f1C+(u32)arg0)).b,
                            j >= obj->f14->f30 ? 0 : (*(ScnPair*)((u8*)obj->f2C+(u32)arg0)).b);
                row += 4;
            } else {
                AbsMakeAbrName(obj, (s32)buf, j);
                IzDbgPrint(lbl_803B9A80.s0, 480.0f, (f32)(row * 12), buf);
                IzDbgPrint(lbl_803B9A80.s3, 504.0f, (f32)((row + 1) * 12), obj->f20[j], obj->f24[j],
                            (*(ScnPair*)((u8*)obj->f1C+(u32)arg0)).a,
                            j >= obj->f14->f30 ? 0 : (*(ScnPair*)((u8*)obj->f2C+(u32)arg0)).a);
                row += 2;
            }
        }
    }
    index.i = self->f48;
    if (index.i < 0) {
        w = -1;
    } else {
        S_ScnElem18_f14 *vS_ScnElem18_f142 = (S_ScnElem18_f14 *)((Vfn_800C7E30_0 *)(ScnElem1C(self->f14, index.i)))->f14;
        w = vS_ScnElem18_f142->f10;
    }
    IzDbgPrint(lbl_803B9A80.s11, 480.0f, (f32)((row + 1) * 12), w);
    w = ScnIndexValueC59B0((S_ScnIndexValueC59B0_800C3114 *)self, self->f4C);
    IzDbgPrint(lbl_803B9A80.s23, 480.0f, (f32)((row + 2) * 12), w);
    row += 4;
    n = self->f14->f14->f18;
    for (k = 0; k < n; k++) {
        e = ScnElem1C(self->f14, k);
        S_ScnElem18 *vS_ScnElem182 = (S_ScnElem18 *)e;
        if (vS_ScnElem182->f4 & 1) {
            S_ScnElem18 *vS_ScnElem18 = (S_ScnElem18 *)e;
            T_AbsDrawDebug_t *t = (T_AbsDrawDebug_t *)fn_800C19F8(self->f14, vS_ScnElem18->f20);
            IzDbgPrint(lbl_803B9A80.s35, 480.0f, (f32)(row * 12), vS_ScnElem182->f14->f10,
                        t->f14->f10);
            row++;
        }
    }
}

typedef struct Vfn_800C5DE0_arg0 { u8 p0[0x4]; TaskFlags f4; } Vfn_800C5DE0_arg0;
s32 AbsCheckStreamingFile(Vfn_800C5DE0_arg0 *arg0, s32 arg1) {
    AbsManager *self = (AbsManager *)arg0;
    void *GnkNew(M2C_UNK);
    void *AbsAsd_ctor(void *, Arg800C16A4);
    M2C_UNK IzInfo(const char *, ...);

    AbsAsd *temp_r3;

    temp_r3 = (AbsAsd *)GnkNew(0x24);
    if (temp_r3 != NULL) {
        temp_r3 = (AbsAsd *)AbsAsd_ctor(temp_r3, (Arg800C16A4)arg1);
    }
    self->f14 = (Vfn_800C685C_root *)temp_r3;
    if (temp_r3 != NULL && !(((s32)temp_r3->f4) & 0x40000000)) {
        (self->f7C)->f24_2 = temp_r3;
        IzInfo(lbl_803B9A80.s44);
        arg0->f4.b1 = 0;
        arg0->f4.b2 = 0;
        arg0->f4.b4 = 0;
        arg0->f4.b30 = 1;
        return 1;
    }
    IzInfo(lbl_803B9A80.s68);
    arg0->f4.b1 = 1;
    return 0;
}

M2C_UNK AbsManager_DeletePlayers(AbsManager *arg0);
void AbsManager_ReleaseResource(AbsManager *arg0);

M2C_UNK AbsManager_ClearSynch(AbsManager *arg0);

typedef struct Vfn_800C5EA0_arg0 { u8 p0[0x4]; TaskFlags f4; u8 p8[0xC]; Obj803DFE00V *f14; } Vfn_800C5EA0_arg0;
void AbsReleaseAst(AbsManager *arg0) {
    Vfn_800C5EA0_arg0 *self = (Vfn_800C5EA0_arg0 *)arg0;
    arg0->f4C = -1;
    arg0->f48 = -1;
    AbsManager_DeletePlayers(arg0);
    if (arg0->f14 != NULL) {
        AbsManager_ReleaseResource(arg0);
        delete self->f14;
        arg0->f14 = 0;
        self->f4.b2 = 0;
        self->f4.b30 = 0;
    }
    AbsFile_ClearRequests(arg0->f7C);
    arg0->f7C->f24_2 = 0;
    AbsManager_ClearSynch(arg0);
    self->f4.b29 = 0;
    IzInfo(lbl_803B9A80.s8D);
}

void AbsManager_ReleaseResource(AbsManager *arg0) {
    M2C_UNK AbsManager_DeletePlayers(AbsManager *);
    void AbsManager_ReleaseSceneResources(AbsManager *, M2C_UNK, M2C_UNK, M2C_UNK);
    AbsManager_DeletePlayers(arg0);
    AbsManager_ReleaseSceneResources(arg0, 1, 1, 1);
    arg0->f4 = (s32) ((s32)arg0->f4 & 0xFFFFFFFB);
}

M2C_UNK AbsManager_DeletePlayers(AbsManager *arg0) {
    u32 i;

    if ((Obj803DFE00V * *)arg0->f74 != NULL) {
        for (i = 0; i < (u32)arg0->f78; i++) {
            if (((Obj803DFE00V * *)arg0->f74)[i] != NULL) {
                delete ((Obj803DFE00V * *)arg0->f74)[i];
            }
        }
        GnkDeleteArray(arg0->f74);
        arg0->f74_1 = NULL;
    }
    arg0->f78 = 0;
}

void AbsManager_ReleasePreLoadResource(AbsManager *arg0) {
    void AbsManager_ReleaseSceneResources(AbsManager *, M2C_UNK, M2C_UNK, M2C_UNK);

    AbsManager_ReleaseSceneResources(arg0, 0, 1, 0);
    arg0->f4 &= ~4;
}

void AbsPlaySceneRequest(AbsManager *arg0) {
    M2C_UNK AbsLoadScene(AbsFile *arg0, Vfn_800C3B1C_arg1 *arg1, u32 arg2);

    T_AbsDrawDebug_t *entry;
    VScnElem1Cb_o *table;
    s32 id;
    s32 flags;
    s32 idx = arg0->f4C;
    if (idx < 0) entry = 0;
    else {
        table = (VScnElem1Cb_o *)arg0->f14;
        if ((u32)idx >= table->f14->f18) entry = 0;
        else entry = (T_AbsDrawDebug_t *)table->f1C[idx];
    }
    if (entry) id = entry->f14->f10;
    else id = -1;
    IzInfo(lbl_803B9A80.sA0, id);
    idx = arg0->f4C;
    flags = (s32)arg0->f4;
    arg0->f54 = 0;
    arg0->f60 = 0.0f;
    arg0->f4 = flags | 4;
    if (idx < 0) return;
    AbsLoadScene(arg0->f7C, (Vfn_800C3B1C_arg1 *)arg0->f14, idx);
}

#pragma push
#pragma opt_loop_invariants off /* hack: needed for the target's code (pmin-verified); no natural form found */
s32 AbsManager_LoadNextSceneResources(AbsManager *arg0);

s32 AbsManager_LoadNextSceneResources(AbsManager *arg0) {
    void *AbkNew(s32);
    s32 *AbkData_ctor(void *, u32 *);
    S800C6158_q *q;
    S800C6158_b *b;
    S800C6158_a *a;
    S800C6158_q *g;
    s32 off;
    s32 ret;
    s32 i;
    Vfn_800C6158_p *p;
    s32 idx;
    s32 n;
    s32 id;
    S800C6158_q **c;
    S800C3A38_t *d;
    S800C6158_e *e;
    void *f;

    idx = arg0->f4C;
    if (idx < 0) {
        return 1;
    }
    p = (Vfn_800C6158_p *)arg0->f14;
    ret = 1;
    if ((u32) idx >= p->f14->f18) {
        q = (S800C6158_q *)NULL;
    } else {
        q = p->f1C[idx];
    }
    for (i = 0, off = 0; (u32) i < q->f14->f14; off += 4, i++) {
        if ((u32) i >= q->f14->f14) {
            a = (S800C6158_a *)NULL;
        } else {
            a = *(S800C6158_a **)((u8 *)q->f18 + off);
        }
        p = (Vfn_800C6158_p *)arg0->f14;
        d = a->f14;
        id = d->f10;
        if ((u32) id >= p->f14->f10) {
            b = (S800C6158_b *)NULL;
        } else {
            b = p->f18[id];
        }
        if (fn_800C27D8(b, d->f14) == 0) {
            ret = 0;
        }
        n = b->f18;
        if (n == 0 && b->f28 != 0) {
            n = (s32) AbkNew(0x3C);
            if (n != 0) {
                n = (s32) AbkData_ctor((void *) n, (u32 *) b->f28);
            }
            b->f18 = n;
        }
        if (n != 0) {
            e = b->f14;
            c = e->f3C;
            f = (void *)a->f14->f14;
            g = c[(s32) f];
            if (e->f40 != 0) {
                if (b->f1C->f0 == 0 &&
                    (e->f30 == 0 ? NULL : b->f2C->f0) != NULL) {
                    if (AbsAttachResourceO(b, 0) != 0) {
                        AbsReleaseResourceO(b, (s32) ((u8 *)&arg0->f30), 0);
                    } else {
                        ret = 0;
                    }
                } else if ((e->f30 == 0 ? NULL : b->f2C->f0) != NULL) {
                    if (AbsCheckResourceO(b, 0) != 0) {
                        AbsReleaseResourceO(b, (s32) ((u8 *)&arg0->f30), 0);
                    } else {
                        ret = 0;
                    }
                }
                if (b->f1C->f4 == 0 &&
                    (b->f14->f30 == 0 ? NULL : b->f2C->f4) != NULL) {
                    if (AbsAttachResourceT(b, 0) != 0) {
                        AbsReleaseResourceT(b, (s32) ((u8 *)&arg0->f30), 0);
                    } else {
                        ret = 0;
                    }
                } else if ((b->f14->f30 == 0 ? NULL : b->f2C->f4) != NULL) {
                    if (AbsCheckResourceT(b, 0) != 0) {
                        AbsReleaseResourceT(b, (s32) ((u8 *)&arg0->f30), 0);
                    } else {
                        ret = 0;
                    }
                }
                if (g != NULL && b->f1C[(s32) g].f0 == 0 &&
                    ((u32) g >= (u32)b->f14->f30 ? NULL : b->f2C[(s32) g].f0) != NULL) {
                    if (AbsAttachResourceO(b, (s32) g) != 0) {
                        AbsReleaseResourceO(b, (s32) ((u8 *)&arg0->f30), (s32) g);
                    } else {
                        ret = 0;
                    }
                } else if (((u32) g >= (u32)b->f14->f30 ? NULL : b->f2C[(s32) g].f0) != NULL) {
                    if (AbsCheckResourceO(b, (s32) g) != 0) {
                        AbsReleaseResourceO(b, (s32) ((u8 *)&arg0->f30), (s32) g);
                    } else {
                        ret = 0;
                    }
                }
                if (g != NULL && b->f1C[(s32) g].f4 == 0 &&
                    ((u32) g >= (u32)b->f14->f30 ? NULL : b->f2C[(s32) g].f4) != NULL) {
                    if (AbsAttachResourceT(b, (s32) g) != 0) {
                        AbsReleaseResourceT(b, (s32) ((u8 *)&arg0->f30), (s32) g);
                    } else {
                        ret = 0;
                    }
                } else if (((u32) g >= (u32)b->f14->f30 ? NULL : b->f2C[(s32) g].f4) != NULL) {
                    if (AbsCheckResourceT(b, (s32) g) != 0) {
                        AbsReleaseResourceT(b, (s32) ((u8 *)&arg0->f30), (s32) g);
                    } else {
                        ret = 0;
                    }
                }
            } else {
                if (b->f1C->f0 == 0 &&
                    (e->f30 == 0 ? NULL : b->f2C->f0) != NULL) {
                    if (AbsAttachResource(b, 0) != 0) {
                        AbsReleaseResource(b, (s32) ((u8 *)&arg0->f30), 0);
                    } else {
                        ret = 0;
                    }
                } else if ((e->f30 == 0 ? NULL : b->f2C->f0) != NULL) {
                    if (AbsCheckResource(b, 0) != 0) {
                        AbsReleaseResource(b, (s32) ((u8 *)&arg0->f30), 0);
                    } else {
                        ret = 0;
                    }
                }
                if (g != NULL && b->f1C[(s32) g].f0 == 0 &&
                    ((u32) g >= (u32)b->f14->f30 ? NULL : b->f2C[(s32) g].f0) != NULL) {
                    if (AbsAttachResource(b, (s32) g) != 0) {
                        AbsReleaseResource(b, (s32) ((u8 *)&arg0->f30), (s32) g);
                    } else {
                        ret = 0;
                    }
                } else if (((u32) g >= (u32)b->f14->f30 ? NULL : b->f2C[(s32) g].f0) != NULL) {
                    if (AbsCheckResource(b, (s32) g) != 0) {
                        AbsReleaseResource(b, (s32) ((u8 *)&arg0->f30), (s32) g);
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

s32 AbsPlayScene(AbsManager *arg0);

s32 AbsPlayScene(AbsManager *arg0) {

    M2C_UNK IzInfo(const char *, ...);
    s32 AbsManager_CreatePlayers(AbsManager *);
    void AbsManager_ReleaseSceneResources(AbsManager *, M2C_UNK, M2C_UNK, M2C_UNK);
    u32 idx;
    Vfn_800C6740_obj *obj;
    T_AbsDrawDebug_t *entry;
    u32 i;
    union {
        u32 word;
        struct {
            u32 a : 29;
            u32 b : 1;
            u32 c : 2;
        } bits;
    } flags;

    idx = (u32)arg0->f4C;
    arg0->f48 = idx;
    obj = (Vfn_800C6740_obj *)arg0->f14;
    arg0->f4C = -1;
    if (idx >= obj->f14->f18) {
        entry = 0;
    } else {
        entry = (T_AbsDrawDebug_t *)obj->f1C[idx];
    }
    IzInfo(lbl_803B9A80.sBE, entry->f14->f10);
    if (AbsManager_CreatePlayers(arg0) == 0) {
        return 0;
    }
    AbsManager_ReleaseSceneResources(arg0, 0, 0, 1);
    for (i = 0; i < (arg0->f14)->f14->f18; i++) {
        obj = (Vfn_800C6740_obj *)arg0->f14;
        if (obj->f20[i] != 0) {
            AbsPreLoadScene((S800C3E94 *)arg0->f7C, (Vfn_800C3B1C_arg1 *)obj, i, obj->f20[i]);
        }
    }
    flags.word = arg0->f4;
    arg0->f5C = 0.0f;
    arg0->f54 = 0;
    flags.bits.b = 0;
    arg0->f4 = flags.word;
    return 1;
}

void fn_800C7504(AbsManager *, s32, u32);
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_loop_invariants off
#pragma opt_strength_reduction off
void AbsManager_ReleaseSceneResources(AbsManager *arg0, u32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK IzMemSet(s32, u8, s32);
    u32 off;
    u32 i;
    u32 ii;
    S800C4170_p1 *elem2;
    S800C4170_p1 *e2;
    s32 flag27, flag26;
    u32 j;
    u32 jj;
    S800C685C_elem *elem; struct {u32 v;} oo;
    
    u32 v;
    s32 k, n;
    S800C685C_item *item;
    Vfn_800C685C_root *root;

    if (arg0->f14) {
        Vfn_800C685C_0 *vVfn_800C685C_0 = (Vfn_800C685C_0 *)(arg0->f14);
        IzMemSet((s32) vVfn_800C685C_0->f20, 0,
                    ((s32)((arg0->f14)->f14)->f18) * 4);
        for (i = 0, off=0; (root=arg0->f14, i < root->f14->f10); off+=4, i++) {
            elem = (S800C685C_elem *)(i >= root->f14->f10 ? NULL : M2C_FIELD(root->f18,void**,off));
            IzMemSet((s32) elem->f20, 0,
                        elem->f14->f30 * 4);
            root=arg0->f14;
 elem = (S800C685C_elem *)(i >= root->f14->f10 ? NULL : M2C_FIELD(root->f18,void**,off));
            IzMemSet((s32) elem->f24, 0,
                        elem->f14->f30 * 4);
        }
        if (arg0->f4C >= 0) {
            fn_800C7504(arg0, arg0->f4C, 0);
            if (arg1 == 0) {
                u32 mo; u32 i;
                for (i = 0, mo = 0; i < (u32)arg0->f78; mo += 4, i++) {
                    item = (S800C685C_item *)M2C_FIELD(arg0->f74, void **, mo);
                    if (!item) continue;
                    S800C685C_group *group =item->f14;
                    k = group->f14->f3C[item->f18->f14->f14];
                    group->f20[0]++;
                    if (k != 0) {
                        group->f20[k]++;
                    }
                    group=item->f14;
                    {
                    u32 *mx = group->f24;
                    v = arg0->f64 + 1;
                    k = group->f14->f3C[item->f18->f14->f14];
                    if (v > mx[0]) {
                        mx[0] = v;
                    }
                    }
                    if (k != 0 && v > group->f24[k]) {
                        group->f24[k] = v;
                    }
                }
            }
        } else if (arg0->f48 >= 0 && arg1 == 0) {
            fn_800C7504(arg0, arg0->f48, 0);
        }
        for (ii = 0, oo.v=0; (root=arg0->f14, ii < root->f14->f10); oo.v+=4,ii++) {
            if (ii >= root->f14->f10) elem2 = 0; else elem2 = (S800C4170_p1 *)M2C_FIELD(root->f18,void**,oo.v);
            e2 = elem2;
            flag27 = 0;
            flag26 = 0;
            for (j = 0, jj = 0, off=0; j < elem2->f14->f30; jj+=2,off+=4,j++) {
                if (((s32 *)(elem2->f1C))[jj] != 0) {
                    if (M2C_FIELD(elem2->f20,u32*,off) == 0 || M2C_FIELD(elem2->f24,u32*,off) <= arg0->f64) {
                        AbsDetachResourceO(elem2, j);
                    } else {
                        flag26 = 1;
                    }
                }
                Vfn_800C7938_temp_r3 *vVfn_800C7938_temp_r3 = (Vfn_800C7938_temp_r3 *)((u8 *)elem2->f1C+(jj*4));
                if (vVfn_800C7938_temp_r3->f4 != 0) {
                    if (M2C_FIELD(elem2->f20,u32*,off) == 0 || M2C_FIELD(elem2->f24,u32*,off) <= arg0->f64) {
                        AbsDetachResourceT(elem2, j);
                    } else {
                        flag26 = 1;
                    }
                }
                if (M2C_FIELD(elem2->f20,u32*,off) == 0 || (arg2 != 0 && M2C_FIELD(elem2->f24,u32*,off) <= arg0->f64)) {
                    if (j >= elem2->f14->f30) {
                        n = 0;
                    } else {
                        n = ((s32 *)(elem2->f2C))[jj];
                    }
                    if (n != 0) AbsReleaseResourceO(elem2, (s32)&arg0->f30, j);
                    if (j >= elem2->f14->f30) {
                        n = 0;
                    } else {
                        Vfn_800C7938_temp_r3 *vVfn_800C7938_temp_r32 = (Vfn_800C7938_temp_r3 *)((u8 *)elem2->f2C+(jj*4));
                        n = vVfn_800C7938_temp_r32->f4;
                    }
                    if (n != 0) AbsReleaseResourceT(elem2, (s32)&arg0->f30, j);
                    if (arg3 != 0) {
                        s32 manager=((s32)arg0->f7C);
                        struct ObjectRef {void *p;} object;
                        object=*(ObjectRef*)&e2;
                        n = 2;
                        if (j == 0) n = 1;
                        AbsFile_CancelResource(manager, (S800C4170_p1 *)object.p, n, j);
                    }
                } else {
                    flag27 = 1;
                }
            }
            if (flag26 == 0) {
                ScnOwnedResource *resource=elem2->f18;
                if (resource) {
                    delete resource;
                    elem2->f18 = 0;
                }
            }
            if (flag27 == 0) {
                if (elem2->f28 != 0) {
                    AbsReleaseAbd(elem2, (s32)&arg0->f18);
                }
                if (arg3 != 0) {
                    AbsFile_CancelResource(((s32)arg0->f7C), elem2, 0, 0);
                }
            }
        }
    }
}
#pragma opt_strength_reduction on /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

s32 fn_800C6CBC(AbsManager *arg0);

s32 fn_800C6CBC(AbsManager *arg0) {
 s32 AbsManager_FindPlayer(Vfn_800C7494_arg0 *,S800C79B4_old_f18 *); s32 fn_800C7CFC(AbsManager *,s32); s32 AbsManager_FindScene(void*,s32);
 extern s32 gAbsMessageArg1;
 extern s32 gAbsMessageArg2;
 Vfn_800C7E30_0 *group; void *entry; void *header; T_fn_800C6CBC_entry_f14 *data; VScnElem1Cb_o *root;
 u32 i; s32 flag, index; S800C79B4_old_f18 *key; 
 index=arg0->f48;
 if(index<0) return 1;
 root=(VScnElem1Cb_o *)arg0->f14;
 if((u32)index>=root->f14->f18) group=0;
 else group=(Vfn_800C7E30_0 *)root->f1C[index];
 for(i=0;i<((T_fn_800C6CBC_group_f14 *)(group->f14))->f1C;i++) {
 header=group->f14;
 T_fn_800C6CBC_group_f14 *vT_fn_800C6CBC_group_f14 = (T_fn_800C6CBC_group_f14 *)header;
 if(i>=vT_fn_800C6CBC_group_f14->f1C) entry=0;
 else entry=group->f1C[i];
 Vfn_800C7E30_0 *vVfn_800C7E30_0 = (Vfn_800C7E30_0 *)entry;
 data=(T_fn_800C6CBC_entry_f14 *)(vVfn_800C7E30_0->f14);
 flag=0;
 switch(data->f10) {
 case 0:
 index=data->f18;
 T_fn_800C6CBC_group_f14 *vT_fn_800C6CBC_group_f142 = (T_fn_800C6CBC_group_f14 *)header;
 if((u32)index>=vT_fn_800C6CBC_group_f142->f14) key=0;
 else key=(S800C79B4_old_f18 *)group->f18[index];
 index=AbsManager_FindPlayer((Vfn_800C7494_arg0 *)arg0,key);
 if(index<0 || (((Vfn_800C6CBC_4 *)(((void * *)(arg0)->f74)[index]))->f4&0x8000000)) flag=1;
 break;
 case 1:
 if((arg0->f4&8) && arg0->f58==data->f18) flag=1;
 break;
 case 2:
 if(!(arg0->f5C<data->f18_1)) flag=1;
 break;
 case 3:
 if((arg0->f4&0x40) && gAbsMessageArg1==data->f18 && gAbsMessageArg2==data->f1C) flag=1;
 break;
 case 4: flag=fn_800C7CFC(arg0,data->f18);break;
 }
 if(flag && (!(group->f4&1) || group->f20==((T_fn_800C6CBC_entry_f14 *)((Vfn_800C7E30_0 *)entry)->f14)->f14)) {
 arg0->f50=i;
 Vfn_800C7E30_0 *vVfn_800C7E30_02 = (Vfn_800C7E30_0 *)entry;
 T_fn_800C6CBC_entry_f14 *vT_fn_800C6CBC_entry_f14 = (T_fn_800C6CBC_entry_f14 *)vVfn_800C7E30_02->f14;
 arg0->f4C=AbsManager_FindScene(arg0,vT_fn_800C6CBC_entry_f14->f14);
 arg0->f4|=4;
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
s32 AbsManager_FindPlayer(Vfn_800C7494_arg0 *, S800C79B4_old_f18 *);
s32 fn_800C7CFC(AbsManager *, s32);
s32 AbkPlayer_IsFinished(s32);

M2C_UNK AbkPlayer_SendMessage(s32, s32, s32, s32, s32);
void AbsMessageCallback(s32, s32, s32);
M2C_UNK fn_8036C3AC();
M2C_UNK fn_80373900();

s32 fn_800C6EC8(AbsManager *arg0) {
    extern s32 gAbsMessageArg1;
    extern s32 gAbsMessageArg2;
    Vfn_800C7E30_0 *__restrict item;
    void *group; Vobj6EC8 *tmp; Vfn_800C6EC8_1_3 *data;
    VScnElem18_o *__restrict entry;
    u32 position, count;
    f32 save;
    s32 flag, index, idx; S800C79B4_old_f18 *key;

    if (arg0->f48 < 0 || arg0->f54 < 0) return 1;
    group = ScnElem1C((S_ScnElem1C_800C3114 *)(arg0->f14), arg0->f48);
    if (arg0->f50 < 0 || (u32)arg0->f50 >= ((ScnGrp *)group)->f14->f1C) return 1;
    entry = (VScnElem18_o *)(ScnElem1Cb(group, arg0->f50));
    save = 0.0f;
    for (; (position=(u32)arg0->f54) < (count=((Vfn_800C6EC8_1_1 *)(entry->f14))->f20); arg0->f54++) {
        item = (flag = 0, position >= count ? (Vfn_800C7E30_0 *)0 : (Vfn_800C7E30_0 *)entry->f18[position]);
        data = item->f14_d;
        switch (data->f10) {
        case 0:
            key = (S800C79B4_old_f18 *)(s32)ScnElem18(group, data->f14);
            idx = AbsManager_FindPlayer((Vfn_800C7494_arg0 *)arg0, key);
            if (idx >= 0) {
                tmp = (Vobj6EC8 *)(arg0->f74_e[idx]->f1C);
                if (tmp != 0 && AbkPlayer_IsFinished((s32)tmp) == 0) {
                    tmp = (Vobj6EC8 *)(arg0->f74_e[idx]->f1C);
                    tmp->v0C(item->f14_d->f18);
                }
            }
            flag = 1;
            break;
        case 1:
            key = (S800C79B4_old_f18 *)(s32)ScnElem18(group, data->f14);
            idx = AbsManager_FindPlayer((Vfn_800C7494_arg0 *)arg0, key);
            if (idx >= 0) {
                tmp = (Vobj6EC8 *)(arg0->f74_e[idx]->f1C);
                if (tmp != 0)
                    (tmp)->v10(item->f14_d->f18);
            }
            flag = 1;
            break;
        case 2:
            key = (S800C79B4_old_f18 *)(s32)ScnElem18(group, data->f14);
            idx = AbsManager_FindPlayer((Vfn_800C7494_arg0 *)arg0, key);
            if (idx >= 0) {
                tmp = (Vobj6EC8 *)(arg0->f74_e[idx]->f1C);
                if (tmp != 0)
                    (tmp)->v14(item->f14_d->f18, item->f14_d->f1C);
            }
            flag = 1;
            break;
        case 3:
            key = (S800C79B4_old_f18 *)(s32)ScnElem18(group, data->f14);
            idx = AbsManager_FindPlayer((Vfn_800C7494_arg0 *)arg0, key);
            if (idx >= 0) {
                tmp = (Vobj6EC8 *)(arg0->f74_e[idx]->f1C);
                if (tmp != 0)
                    (tmp)->v20(item->f14_d->f18);
            }
            flag = 1;
            break;
        case 4:
            key = (S800C79B4_old_f18 *)(s32)ScnElem18(group, data->f14);
            idx = AbsManager_FindPlayer((Vfn_800C7494_arg0 *)arg0, key);
            if (idx >= 0) {
                tmp = (Vobj6EC8 *)(arg0->f74_e[idx]->f1C);
                if (tmp != 0 && AbkPlayer_IsFinished((s32)tmp) == 0) break;
            }
            flag = 1;
            break;
        case 5:
            fn_8036C3AC();
            fn_80373900();
            flag = 1;
            break;
        case 6:
            if (!(arg0->f60 < data->f14_1)) flag = 1;
            break;
        case 7:
            key = (S800C79B4_old_f18 *)(s32)ScnElem18(group, data->f14);
            idx = AbsManager_FindPlayer((Vfn_800C7494_arg0 *)arg0, key);
            if (idx >= 0) {
                tmp = (Vobj6EC8 *)(arg0->f74_e[idx]->f1C);
                if (tmp != 0)
                    fn_8001B480((s32)tmp, item->f14_d->f18, item->f14_d->f1C, item->f14_d->f20);
            }
            flag = 1;
            break;
        case 8:
            key = (S800C79B4_old_f18 *)(s32)ScnElem18(group, data->f14);
            idx = AbsManager_FindPlayer((Vfn_800C7494_arg0 *)arg0, key);
            if (idx >= 0) {
                tmp = (Vobj6EC8 *)(arg0->f74_e[idx]->f1C);
                if (tmp != 0)
                    AbkPlayer_SendMessage((s32)tmp, item->f14_d->f18, item->f14_d->f1C, item->f14_d->f20, item->f14_d->f24);
            }
            flag = 1;
            break;
        case 9:
            if ((arg0->f4 & 0x8) && arg0->f58 == data->f14) flag = 1;
            break;
        case 10:
            if ((arg0->f4 & 0x40) && gAbsMessageArg1 == data->f14 && gAbsMessageArg2 == data->f18) flag = 1;
            break;
        case 11:
            if (!(arg0->f4_1 & 0x80)) {
                ((void (*)(s32, f32, s32, s32))AbsMessageCallback)(data->f14, data->f18_1, data->f1C, data->f20);
            } else {
                arg0->f4 &= ~0x80;
                flag = 1;
            }
            break;
        case 12: {
            void *__restrict selected;
            index = data->f14;
            selected = ScnElem1C((S_ScnElem1C_800C3114 *)(arg0->f14), arg0->f48);
            key = (S800C79B4_old_f18 *)(s32)ScnElem18(selected, index);
            idx = AbsManager_FindPlayer((Vfn_800C7494_arg0 *)arg0, key);
            if (idx >= 0) {
                arg0->f74_e[idx]->f4 |= 0x8000000;
            }
            flag = 1;
            break;
        }
        case 13:
            if (fn_800C7CFC(arg0, data->f14) != 0) flag = 1;
            break;
        }
        if (!flag) {
            arg0->f60 += arg0->f68;
            return 0;
        }
        arg0->f60 = save;
    }
    return 1;
}

s32 AbsManager_FindPlayer(Vfn_800C7494_arg0 *arg0, S800C79B4_old_f18 *arg1) {
    T_AbsManager_FindPlayer_elem *elem;
    S800C7494_temp_r7 *temp_r7;
    S800C7494_temp_r7 *temp_r8;
    u32 i;

    for (i = 0; i < arg0->f78; i++) {
        elem = (T_AbsManager_FindPlayer_elem *)arg0->f74[i];
        if (elem != NULL) {
            temp_r7 = arg1->f14;
            temp_r8 = elem->f18->f14;
            if (temp_r8->f10 == temp_r7->f10 &&
                temp_r8->f14 == temp_r7->f14) {
                return i;
            }
        }
    }
    return -1;
}

void fn_800C7504(AbsManager *arg0, s32 arg1, u32 arg2) {
 s32 AbsManager_FindScene(void*,s32);
 void *group; S800C3A38_t *entry; void *t; Vfn_800C7504_root *root;
 u32 i; s32 k; u32 r; u32 *m;
 if(arg1>=0 && arg2<=arg0->f64) {
 group=ScnElem1C((S_ScnElem1C_800C3114 *)(arg0->f14),arg1);
 for(i=0;i<((ScnGrp *)group)->f14->f14;i++) {
 entry=((S800C6158_a *)ScnElem18(group,i))->f14;
 t=ScnElem18b((AbsFile *)(arg0->f14), entry->f10);
 T_fn_800C7504_t *vT_fn_800C7504_t = (T_fn_800C7504_t *)t;
 k=vT_fn_800C7504_t->f14->f3C[entry->f14];
 T_fn_800C7504_t *vT_fn_800C7504_t2 = (T_fn_800C7504_t *)t;
 vT_fn_800C7504_t2->f20[0]++;
 T_fn_800C7504_t *vT_fn_800C7504_t3 = (T_fn_800C7504_t *)t;
 if(k) vT_fn_800C7504_t3->f20[k]++;
 }
 root=(Vfn_800C7504_root *)arg0->f14;
 k=root->f20[arg1]; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
 if(k==0 || arg2<(u32)k) {
 root->f20_1[arg1]=arg2;
 for(i=0;i<((ScnGrp *)group)->f14->f14;i++) {
 entry=((S800C6158_a *)ScnElem18(group,i))->f14;
 t=ScnElem18b((AbsFile *)(arg0->f14), entry->f10);
 r=arg0->f64-arg2+1;
 T_fn_800C7504_t *vT_fn_800C7504_t4 = (T_fn_800C7504_t *)t;
 k=vT_fn_800C7504_t4->f14->f3C[entry->f14];
 m=vT_fn_800C7504_t4->f24;
 if(r>m[0]) m[0]=r;
 if(k && r>vT_fn_800C7504_t4->f24[k]) vT_fn_800C7504_t4->f24[k]=r;
 }
 Vfn_800C7E30_0 *vVfn_800C7E30_03 = (Vfn_800C7E30_0 *)group;
 if(vVfn_800C7E30_03->f4&1) {
 fn_800C7504(arg0,AbsManager_FindScene(arg0,vVfn_800C7E30_03->f20),arg2+1);
 } else {
 for(i=0;i<((ScnGrp *)group)->f14->f1C;i++) {
 entry=((S800C6158_a *)ScnElem1Cb(group,i))->f14;
 if(entry->f14>=0)
 fn_800C7504(arg0,AbsManager_FindScene(arg0,entry->f14),arg2+1);
 }
 }
 }
 }
}

void AbsMessageCallback(s32 arg0, s32 arg1, s32 arg2) {
    extern void (*gAbsMessageCallback)(s32, s32, s32);
    extern s32 gAbsMessageArg1;
    extern s32 gAbsMessageArg2;
    extern s32 gAbsMessageFlag;

    gAbsMessageArg1 = arg1;
    gAbsMessageArg2 = arg2;
    gAbsMessageFlag = 1;
    if (gAbsMessageCallback != NULL) {
        gAbsMessageCallback(arg0, arg1, arg2);
    }
}

s32 AbsManager_DecideSceneLink(S800C77B8 *arg0, s32 arg1, s32 arg2) {
    s32 AbsManager_FindScene(void*,s32);
    s32 AbsAssc_DecideLink(void *arg0, s32 arg1);
    s32 idx;
    Vfn_800C77B8_temp *temp;
    s32 entry;

    if (arg0->f14 == NULL) {
        return 0;
    }
    idx = AbsManager_FindScene(arg0, arg1);
    if (idx < 0) {
        return 0;
    }
    temp = arg0->f14;
    if ((u32) idx >= temp->f14->f18) {
        entry = 0;
    } else {
        entry = temp->f1C[idx];
    }
    return AbsAssc_DecideLink((void *)entry, arg2);
}

void AbsManager_ResetSceneLink(S800C77B8 *arg0, s32 arg1) {
    s32 AbsManager_FindScene(void*,s32);
    s32 idx;
    VScnElem1Cb_o *temp;
    S800C7844_entry *entry;

    if (arg0->f14 != NULL) {
        idx = AbsManager_FindScene(arg0, arg1);
        if (idx >= 0) {
            temp = (VScnElem1Cb_o *)arg0->f14;
            if ((u32) idx >= temp->f14->f18) {
                entry = (S800C7844_entry *)NULL;
            } else {
                entry = (S800C7844_entry *)temp->f1C[idx];
            }
            entry->f20 = -1;
            entry->f4 &= 0xFFFFFFFE;
        }
    }
}

s32 AbsManager_ForcePlayScene(AbsManager *arg0, s32 arg1) {
    M2C_UNK AbsManager_DeletePlayers(AbsManager *);
    s32 AbsManager_FindScene(void*,s32);
    M2C_UNK AbsManager_ClearSynch(AbsManager *arg0);
    s32 temp_r3;

    AbsManager_DeletePlayers(arg0);
    temp_r3 = AbsManager_FindScene(arg0, arg1);
    arg0->f48 = temp_r3;
    arg0->f4C = temp_r3;
    AbsPlaySceneRequest(arg0);
    AbsManager_ClearSynch(arg0);
    arg0->f50 = -1;
    arg0->f54 = -1;
    arg0->f4 &= 0xF7FFFFFF;
    return 1;
}

void AbsManager_PlayStart(AbsManager *arg0, s32 arg1) {
    s32 AbsManager_FindScene(void*,s32);
    AbsFile *temp_r3;

    arg0->f48 = -1;
    if (arg1 < 0) {
        arg0->f4C = AbsManager_FindScene(arg0, (arg0->f14)->f14->f20);
    } else {
        arg0->f4C = AbsManager_FindScene(arg0, arg1);
    }
    AbsPlaySceneRequest(arg0);
    temp_r3 = arg0->f7C;
    arg0->f4 = (s32) ((s32)arg0->f4 | 4);
    temp_r3->f4 = (s32) (temp_r3->f4 | 0x10000000);
}

s32 AbsManager_CreatePlayers(AbsManager *arg0);

s32 AbsManager_CreatePlayers(AbsManager *arg0) {
 s32 GnkNewArray(s32);
 void *GnkNew(s32);
 M2C_UNK GnkDeleteArray(s32);
 s32 AbkPlayer_IsFinished(s32);
 M2C_UNK IzMemSet(s32,u8,s32);
 AbsManager *self;
 S800C6158_q *group;
 u32 count;
 S800C79B4_old_f18 *item;
 s32 found;
 S800C79B4_old *old;
 s32 bytes;
 Vfn_800C79B4_owner *owner;
 u32 index;
 s32 offset;
 void **out;
 void **array;
 self=arg0;
 array=0;
 owner=(Vfn_800C79B4_owner *)self->f14;
 index=(u32)self->f48;
 if(index>=owner->f14->f18) group=0;
 else group=(S800C6158_q *)owner->f1C[index];
 if(!group)return 0;
 count=group->f14->f14;
 if((s32)index>=0) {
 bytes=count*4;
 array=(void**)GnkNewArray(bytes);
 if(!array) goto fail;
 IzMemSet((s32)array,0,bytes);
 out=array;
 {u32 i;
 for(i=0,offset=0;i<count;offset+=4,out++,i++) {
 if(i>=group->f14->f14)item=0;
 else item=(S800C79B4_old_f18 *)(M2C_FIELD(group->f18,void**,offset));
 found=AbsManager_FindPlayer((Vfn_800C7494_arg0 *)self,item);
 if(found>=0)old=(S800C79B4_old *)((void * *)(self)->f74)[found]; else old=0;
 if(old && old->f1C && !AbkPlayer_IsFinished(old->f1C)) {
 old->f18=item;
 *out=old;
 ((void * *)(self)->f74)[found]=0;
 } else {
 void *p=GnkNew(0x24);
 if(p)p=AbsPlayer_ctor(p,self->f14,item,(s32)AbsMessageCallback);
 *out=p;
 }
 }
 }
 }
 AbsManager_DeletePlayers(self);
 self->f74_2=array;
 if(!array)return 1;
 self->f78=count;
 return 1;
fail:
 if(array)GnkDeleteArray((s32)array);
 return 0;
}

s32 AbsManager_AddCamera(S800C7B58 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkNew(s32);
    S800C7B58_e *next;
    S800C7B58_e *e;
    S800C7B58_e *node;

    e = (S800C7B58_e *)GnkNew(0x10);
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
        for (; (next = node->fC) != NULL; node = next) {
        }
        node->fC = e;
    }
    return 1;
}

void *AbsManager_FindCamera(AbsManager *arg0, u32 arg1) {
    S800C52C8_next *head;
    S800C52C8_next *p;

    head = arg0->f6C;
    for (p = head; p != NULL; p = p->fC) {
        if (p->f0 == arg1) {
            return p;
        }
    }
    return head;
}

s32 AbsManager_Synch(S800C7C2C *arg0, s32 arg1) {
    void *GnkNew(s32);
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
    temp_r3 = (S800C7C2C_e *)GnkNew(0x14);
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

s32 fn_800C7CFC(AbsManager *arg0, s32 arg1) {
    void *GnkNew(s32);
    S800C58A4_p *e;
    S800C58A4_p *temp_r3;

    for (e = arg0->f70; e != NULL; e = e->f10) {
        if (e->f0 == arg1) {
            break;
        }
    }
    if (e != NULL) {
        e->f4 = 1;
        return e->fC;
    }
    temp_r3 = (S800C58A4_p *)GnkNew(0x14);
    if (temp_r3 == NULL) {
        return 0;
    }
    temp_r3->f0 = arg1;
    temp_r3->f4 = 1;
    temp_r3->f8 = 0;
    temp_r3->fC = 0;
    temp_r3->f10 = arg0->f70;
    arg0->f70 = temp_r3;
    return 0;
}

M2C_UNK AbsManager_ClearSynch(AbsManager *arg0) {
    M2C_UNK GnkDelete(void *);
    S800C58A4_p *next;
    S800C58A4_p *e;

    e = arg0->f70_1;
    while (e != NULL) {
        next = e->f10;
        GnkDelete(e);
        e = next;
    }
    arg0->f70_1 = 0;
}

s32 fn_800C7E00(AbsManager *arg0);

s32 fn_800C7E00(AbsManager *arg0) {
    S800C58A4_p *node;

    for (node = arg0->f70; node != NULL; node = node->f10) {
        if (node->fC != 0) {
            return 1;
        }
    }
    return 0;
}

static inline void *getElem1C(S_ScnElem1C_800C3114 *inner, u32 i) {
    if (i >= inner->f14->f18) {
        return NULL;
    }
    return inner->f1C[i];
}

s32 AbsManager_FindScene(void *arg0, s32 arg1);

s32 AbsManager_FindScene(void *arg0, s32 arg1) {
    u32 count;
    u32 i;

    if (arg1 < 0) {
        return -1;
    }
    AbsManager *vObj803ECB00 = (AbsManager *)arg0;
    count = (vObj803ECB00->f14)->f14->f18;
    for (i = 0; i < count; i++) {
        AbsManager *vObj803ECB002 = (AbsManager *)arg0;
        S_ScnElem18_f14 *vS_ScnElem18_f143 = (S_ScnElem18_f14 *)((Vfn_800C7E30_0 *)(getElem1C((S_ScnElem1C_800C3114 *)(vObj803ECB002->f14), i)))->f14;
        if (arg1 == vS_ScnElem18_f143->f10) {
            return i;
        }
    }
    return -1;
}

/* Last .data object of this file (0x803ECB00), after fn_800C6EC8's jump table. */
#undef AbsManager_vtbl
u32 AbsManager_vtbl[4] = { 0x0, 0x0, (u32)AbsManager_dtor, 0x0 };

/* .rodata 803B9898-803B9B58 */
extern const StrPool_803B9898 lbl_803B9898 = { "[Abs][LoadFile] Load start: %s.", "[Err][Abs][LoadFile] Cannot allocate memory: IzFile.", "[Err][Abs][LoadFile] Cannot get file size: %s.", "[Err][Abs][LoadFile] File size is zero.", "[Err][Abs][LoadFile] Cannot read file: %s.", "[Abs][LoadFile] Load end: %s.", "[Abs][LoadFile] Load Scene Id: %d.", "[Abs][LoadFile] PreLoad Scene Id: %d.\000[Abs][LoadFile] Start load resource.", "[Abs][LoadFile] Stop load resource.", "[Abs][LoadFile] Resume load resource.", "[Err][Abs][LoadFile] Can't allocate buffer load file: %s.\000" };
extern const StrPool_803B9A80 lbl_803B9A80 = { "%s", "%d %d %d %08X", "Play Scene Id: %d", "Next Scene Id: %d", "Link: %d -> %d", "[Abs] Load streaming file complete.", "[Err][Abs] Load streaming file fail.", "[Abs] Release ast.", "[Abs] Play Scene Request: %d.", "[Abs] Play Scene: %d.\000\000\000\000" };

void (*gAbsMessageCallback)(s32, s32, s32) = 0;
s32 gAbsMessageArg1 = 0;
s32 gAbsMessageArg2 = 0;
s32 gAbsMessageFlag = 0;

} /* extern "C" */
