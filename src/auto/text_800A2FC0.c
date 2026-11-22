/* Functions from 0x800A2FC0 to 0x800A8DE0, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4E0.h"
#include "cls/Obj803DFE00.h"
#include "cls/S800A3B68.h"
#include "cls/S800A4098.h"
#include "cls/S800A40AC.h"
#include "cls/S800A5B0C.h"
#include "cls/S800A6164.h"
#include "cls/Obj803B34A0.h"
#include "cls/Obj803B34F0.h"
#include "cls/Obj803EBFB0.h"
#include "cls/Obj803EBFBC.h"
#include "cls/Obj803EC000.h"
#include "cls/Obj803DF4D0.h"
#include "cls/Obj80439F30.h"
#include "cls/Obj80439F90.h"
#include "cls/S8009CC28.h"
#include "cls/S803AF53C.h"
/* structs of this unit (struct conversion, hgen) */
/* S_ReleaseValueB5738_800A2FC0: first parameter of ReleaseValueB5738 */
#define S_ReleaseValueB5738_800A2FC0_MEMBERS \
    u8 p0[0x8]; \
    void *f8;
typedef struct S_ReleaseValueB5738_800A2FC0 { S_ReleaseValueB5738_800A2FC0_MEMBERS } S_ReleaseValueB5738_800A2FC0;
/* S800A3B20: first parameter of fn_800A3B20; merged: S800A3B60, S800A414C, S800A41EC, S800A41F4 */
#define S800A3B20_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
typedef struct S800A3B20 { S800A3B20_MEMBERS } S800A3B20;
/* S800A4858: first parameter of fn_800A4858 */
#define S800A4858_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x44]; \
    s32 f4C; \
    u32 f50; \
    s32 f54;
typedef struct S800A4858 { S800A4858_MEMBERS } S800A4858;
/* S800A490C: first parameter of fn_800A490C */
#define S800A490C_MEMBERS \
    u8 p0[0x4C]; \
    u32 *f4C;
typedef struct S800A490C { S800A490C_MEMBERS } S800A490C;
/* S800A5A90: first parameter of fn_800A5A90 */
#define S800A5A90_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
typedef struct S800A5A90 { S800A5A90_MEMBERS } S800A5A90;
/* S800A8A70: first parameter of fn_800A8A70 */
#define S800A8A70_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
typedef struct S800A8A70 { S800A8A70_MEMBERS } S800A8A70;
/* Obj803EBFC8: vtable lbl_803EBFC8 (auto/text_800A2FC0.c); ctor/dtor fn_800A38B8, fn_800A399C; alloc size 0x60; base Obj803DFE00 */
#define Obj803EBFC8_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    void *f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    void *f48; \
    void *f4C; \
    u8 p50[0x8]; \
    void *f58;
typedef struct Obj803EBFC8 { Obj803EBFC8_MEMBERS } Obj803EBFC8;
/* Obj803EC050: vtable lbl_803EC050 (auto/text_800A2FC0.c); ctor/dtor fn_800A81E0, fn_800A824C; alloc size 0x158; base Obj803DFE00 */
#define Obj803EC050_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    s8 f3C; \
    u8 p3D[0xFE]; \
    u8 f13B; \
    s32 f13C; \
    s32 f140; \
    struct Obj803EC050 *f144; \
    s32 f148; \
    s32 f14C; \
    struct Obj803EC3E8 *f150; \
    struct Obj803EC3E8 *f154;
typedef struct Obj803EC050 { Obj803EC050_MEMBERS } Obj803EC050;
/* Obj803EC088: vtable lbl_803EC088 (auto/text_800A2FC0.c); ctor/dtor fn_800A6C38, fn_800A6CB0; alloc size 0x4C; base Obj803DFE00; merged: S800A809C */
#define Obj803EC088_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    u8 *f3C; \
    struct Obj803EC050 *f40; \
    struct Obj803EC050 *f44; \
    s32 f48;
typedef struct Obj803EC088 { Obj803EC088_MEMBERS } Obj803EC088;
/* Obj803EC0C0: vtable lbl_803EC0C0 (auto/text_800A2FC0.c); ctor/dtor fn_800A8744, fn_800A8784; base Obj803DF4E0 */
#define Obj803EC0C0_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct Obj803EC0C0 { Obj803EC0C0_MEMBERS } Obj803EC0C0;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803EC000_f38 Obj803EC000_f38;
typedef struct Obj803EBFB0_f640 Obj803EBFB0_f640;
typedef struct Obj803EC088_f3C Obj803EC088_f3C;
typedef struct T_lbl_803B8C08 T_lbl_803B8C08;
typedef struct Obj803EBFC8_f48 Obj803EBFC8_f48;
typedef struct Obj803EC000_f5C Obj803EC000_f5C;
typedef struct T_ReleaseEntryA5C9C_ptr T_ReleaseEntryA5C9C_ptr;
typedef struct T_fn_800A3FE8_release_ptr T_fn_800A3FE8_release_ptr;
typedef struct T_fn_800A34C0_arg1 T_fn_800A34C0_arg1;
typedef struct T_fn_800A3568_arg2 T_fn_800A3568_arg2;
typedef struct T_fn_800A3568_p T_fn_800A3568_p;
typedef struct T_fn_800A375C_arg2 T_fn_800A375C_arg2;
typedef struct T_fn_800A375C_p T_fn_800A375C_p;
typedef struct T_fn_800A40E0_node T_fn_800A40E0_node;
typedef struct T_fn_800A440C_arg1 T_fn_800A440C_arg1;
typedef struct T_fn_800A5030_member T_fn_800A5030_member;
typedef struct T_fn_800A5030_member_f4 T_fn_800A5030_member_f4;
typedef struct T_fn_800A5464_arg1 T_fn_800A5464_arg1;
typedef struct T_fn_800A5A90_temp_r3 T_fn_800A5A90_temp_r3;
typedef struct T_fn_800A5FB4_ptr T_fn_800A5FB4_ptr;
typedef struct T_fn_800A6164_node T_fn_800A6164_node;
typedef struct T_fn_800A6188_arg0 T_fn_800A6188_arg0;
typedef struct T_fn_800A6188_ref T_fn_800A6188_ref;
typedef struct T_fn_800A653C_node T_fn_800A653C_node;
typedef struct T_fn_800A653C_ev3 T_fn_800A653C_ev3;
typedef struct T_fn_800A6FDC_arg0 T_fn_800A6FDC_arg0;
typedef struct T_fn_800A7038_dst T_fn_800A7038_dst;
typedef struct T_fn_800A73C4_dst T_fn_800A73C4_dst;
typedef struct T_fn_800A8570_p T_fn_800A8570_p;
typedef struct T_fn_800A86A4_arg0 T_fn_800A86A4_arg0;
typedef struct T_fn_800A8BDC_arg0 T_fn_800A8BDC_arg0;
typedef struct T_AppendGroupB5738_str T_AppendGroupB5738_str;
typedef struct T_fn_800A4198_temp_r3 T_fn_800A4198_temp_r3;
typedef struct T_fn_800A5464_arg1_f650 T_fn_800A5464_arg1_f650;
typedef struct T_fn_800A653C_buf T_fn_800A653C_buf;
typedef struct T_fn_800A73C4_hdr T_fn_800A73C4_hdr;
#define Obj803EC000_f38_MEMBERS \
    u8 p0[0x44]; \
    struct Obj803EC000_f38 *f44;
struct Obj803EC000_f38 { Obj803EC000_f38_MEMBERS };
#define Obj803EBFB0_f640_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct Obj803EBFB0_f640 { Obj803EBFB0_f640_MEMBERS };
#define Obj803EC088_f3C_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct Obj803EC088_f3C { Obj803EC088_f3C_MEMBERS };
#define T_lbl_803B8C08_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC;
struct T_lbl_803B8C08 { T_lbl_803B8C08_MEMBERS };
#define Obj803EBFC8_f48_MEMBERS \
    void *f0;
struct Obj803EBFC8_f48 { Obj803EBFC8_f48_MEMBERS };
#define Obj803EC000_f5C_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u16 fC; \
    u16 fE;
struct Obj803EC000_f5C { Obj803EC000_f5C_MEMBERS };
#define T_ReleaseEntryA5C9C_ptr_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_ReleaseEntryA5C9C_ptr { T_ReleaseEntryA5C9C_ptr_MEMBERS };
#define T_fn_800A3FE8_release_ptr_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_800A3FE8_release_ptr { T_fn_800A3FE8_release_ptr_MEMBERS };
#define T_fn_800A34C0_arg1_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_800A34C0_arg1 { T_fn_800A34C0_arg1_MEMBERS };
#define T_fn_800A3568_arg2_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u16 fC; \
    u16 fE;
struct T_fn_800A3568_arg2 { T_fn_800A3568_arg2_MEMBERS };
#define T_fn_800A3568_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_fn_800A3568_p { T_fn_800A3568_p_MEMBERS };
#define T_fn_800A375C_arg2_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_800A375C_arg2 { T_fn_800A375C_arg2_MEMBERS };
#define T_fn_800A375C_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_fn_800A375C_p { T_fn_800A375C_p_MEMBERS };
#define T_fn_800A40E0_node_MEMBERS \
    u8 p0[0x14]; \
    u32 f14; \
    u8 p18[0x2C]; \
    struct T_fn_800A40E0_node *f44;
struct T_fn_800A40E0_node { T_fn_800A40E0_node_MEMBERS };
#define T_fn_800A440C_arg1_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8;
struct T_fn_800A440C_arg1 { T_fn_800A440C_arg1_MEMBERS };
#define T_fn_800A5030_member_MEMBERS \
    u8 p0[0x4]; \
    struct T_fn_800A5030_member_f4 *f4;
struct T_fn_800A5030_member { T_fn_800A5030_member_MEMBERS };
#define T_fn_800A5030_member_f4_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_800A5030_member_f4 { T_fn_800A5030_member_f4_MEMBERS };
#define T_fn_800A5464_arg1_MEMBERS \
    u8 p0[0x650]; \
    struct T_fn_800A5464_arg1_f650 *f650; \
    u8 p654[0x4]; \
    u8 *f658;
struct T_fn_800A5464_arg1 { T_fn_800A5464_arg1_MEMBERS };
#define T_fn_800A5A90_temp_r3_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    s32 f14;
struct T_fn_800A5A90_temp_r3 { T_fn_800A5A90_temp_r3_MEMBERS };
#define T_fn_800A5FB4_ptr_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_800A5FB4_ptr { T_fn_800A5FB4_ptr_MEMBERS };
#define T_fn_800A6164_node_MEMBERS \
    u8 p0[0x654]; \
    struct T_fn_800A6164_node *f654;
struct T_fn_800A6164_node { T_fn_800A6164_node_MEMBERS };
#define T_fn_800A6188_arg0_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    struct Obj803EBFB0 *f18; \
    u8 p1C[0x20]; \
    u8 *f3C;
struct T_fn_800A6188_arg0 { T_fn_800A6188_arg0_MEMBERS };
#define T_fn_800A6188_ref_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_800A6188_ref { T_fn_800A6188_ref_MEMBERS };
#define T_fn_800A653C_node_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 *f8; \
    s32 fC; \
    s32 f10;
struct T_fn_800A653C_node { T_fn_800A653C_node_MEMBERS };
#define T_fn_800A653C_ev3_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 *f8; \
    u8 pC[0x4]; \
    s32 f10;
struct T_fn_800A653C_ev3 { T_fn_800A653C_ev3_MEMBERS };
#define T_fn_800A6FDC_arg0_MEMBERS \
    u8 p0[0x44]; \
    s32 f44;
struct T_fn_800A6FDC_arg0 { T_fn_800A6FDC_arg0_MEMBERS };
#define T_fn_800A7038_dst_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_800A7038_dst { T_fn_800A7038_dst_MEMBERS };
#define T_fn_800A73C4_dst_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_800A73C4_dst { T_fn_800A73C4_dst_MEMBERS };
#define T_fn_800A8570_p_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    u32 f10; \
    u32 f14;
struct T_fn_800A8570_p { T_fn_800A8570_p_MEMBERS };
#define T_fn_800A86A4_arg0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_800A86A4_arg0 { T_fn_800A86A4_arg0_MEMBERS };
#define T_fn_800A8BDC_arg0_MEMBERS \
    u8 p0[0x1C]; \
    const u32 f1C;
struct T_fn_800A8BDC_arg0 { T_fn_800A8BDC_arg0_MEMBERS };
#define T_AppendGroupB5738_str_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_AppendGroupB5738_str { T_AppendGroupB5738_str_MEMBERS };
#define T_fn_800A4198_temp_r3_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_800A4198_temp_r3 { T_fn_800A4198_temp_r3_MEMBERS };
#define T_fn_800A5464_arg1_f650_MEMBERS \
    u8 p0[0x3C]; \
    void *f3C;
struct T_fn_800A5464_arg1_f650 { T_fn_800A5464_arg1_f650_MEMBERS };
#define T_fn_800A653C_buf_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_fn_800A653C_buf { T_fn_800A653C_buf_MEMBERS };
#define T_fn_800A73C4_hdr_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_800A73C4_hdr { T_fn_800A73C4_hdr_MEMBERS };
extern void *lbl_803EBFB0[];
extern void *lbl_803EBFBC[];
extern void *lbl_803EBFC8[];
extern void *lbl_803EC000[];
extern char lbl_803EC038[];
extern void *lbl_803EC050[];
extern void *lbl_803EC088[];
extern void *lbl_803EC0C0[];
#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

#pragma cplusplus on

struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset

void *fn_803AF448();
void *fn_803ACD98();
void fn_8037D0E8();
s32 strlen();
static inline void ReleaseValueB5738(S_ReleaseValueB5738_800A2FC0 *node) {
T_AppendGroupB5738_str *p=node->f8;
if(p && --p->f8==0) fn_8037D0E8(p,0);
}
static inline void AppendIntB5738(void *parent,s32 value) {
S_ReleaseValueB5738_800A2FC0 *node=fn_803AF448(parent);
M2C_FIELD(node,s32*,4)=0; M2C_FIELD(node,s32*,0x10)=0; M2C_FIELD(node,s32*,0xC)=value;
ReleaseValueB5738(node); node->f8=0;
}

static inline void *AppendGroupB5738(void *parent,const char *name) {
S_ReleaseValueB5738_800A2FC0 *node=fn_803AF448(parent); void *str; s32 len;
M2C_FIELD(node,s32*,4)=1; M2C_FIELD(node,s32*,0x10)=2;
ReleaseValueB5738(node);
if(name && *name) { len=strlen(name); if(!name || len<=0) str=0; else str=fn_803ACD98((u8*)node+8,(char*)name,len,0); node->f8=str; }
else node->f8=0;
return node;
}

#pragma cplusplus on
struct VNodeB6D98 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(s32,s32); virtual s32 v03(s32); virtual void v04(); virtual s32 v05(); virtual void v06(); };
extern "C" { static inline void NodeCallB6D98_v01(void *p) { ((VNodeB6D98 *)p)->v01(); } }
extern "C" { static inline void NodeCallB6D98_v02(void *p, s32 a) { ((VNodeB6D98 *)p)->v02(a,0); } }
extern "C" { static inline s32 NodeCallB6D98_v03(void *p) { return ((VNodeB6D98 *)p)->v03(0); } }
extern "C" { static inline void NodeCallB6D98_v04(void *p) { ((VNodeB6D98 *)p)->v04(); } }
extern "C" { static inline void NodeCallB6D98_v02Args(void *p, s32 a, s32 b) { ((VNodeB6D98 *)p)->v02(a,b); } }
extern "C" { static inline s32 NodeCallB6D98_v03Arg(void *p, s32 a) { return ((VNodeB6D98 *)p)->v03(a); } }
#pragma cplusplus reset

#pragma cplusplus on
struct VAt10 { u8 pad[0x10]; virtual void v01(s32); };

#pragma cplusplus reset

#pragma cplusplus on
struct ScriptCommand5720 {
    virtual void destroy(s32);
    virtual void v0C();
    virtual void finish();
    virtual void start(s32, s32);
    virtual void record();
    void (ScriptCommand5720::*state)();
};
extern "C" u16 fn_80098F94(void *);
extern "C" void *fn_8009D604(s32, u16, void *, s32);
extern "C" M2C_UNK fn_8000ED4C(char *, ...);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" M2C_UNK fn_80007508();
extern "C" M2C_UNK fn_800735AC();
#pragma cplusplus reset

typedef struct ResourceA8804 { u8 pad0[4]; u32 flags; u8 pad8[0xC]; s32 resource, count, entries, unk20, data; } ResourceA8804;

M2C_UNK fn_8037D388(s32, s32, s32);

typedef union ScriptValue { u64 value; u32 words[2]; } ScriptValue;
extern const char lbl_803B8C60[];

#pragma cplusplus on

struct VSlot10Arg {
    u8 pad[0x10];
    virtual void v00(s32);
};

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800A3A90(Obj803EBFC8 *);
extern "C" void fn_800A3FE8(void *);
extern "C" void *fn_8009D308(void *, s32);

struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
};

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_8000D82C(s32);
extern "C" void *fn_8001787C(s32);

extern "C" M2C_UNK fn_80017824(void *, s32);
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

struct DelObj0 { virtual ~DelObj0(); };

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};

extern "C" M2C_UNK fn_800179FC(s32, void *, ...);

extern "C" s32 fn_8000B214(s32, s32);

extern "C" M2C_UNK fn_80215728(void *, void *, s32, s32);
#pragma cplusplus reset

typedef struct Elem14 {
    u8 pad[0x14];
} Elem14;

typedef struct Obj638 {
    u8 unk0[4];
    s32 unk4;
    u8 unk8[0xC];
    s32 unk14;
    s32 unk18;
    u8 unk1C[0x60C];
    u8 unk628[8];
    u8 unk630[8];
    u8 unk638[8];
} Obj638;

typedef struct ResKey {
    u8 pad[0x34];
    u32 unk34;
    u32 unk38;
    char name[1];
} ResKey;

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

#pragma cplusplus on
extern "C" {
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
#pragma cplusplus reset

typedef struct Sub20 {
    s32 unk0;
    void *unk4;
} Sub20;

s32 fn_800A6B60(void);

static inline void ReleaseEntryA5C9C(void **ref) {
    void fn_8037D0E8(void *, s32);
    T_ReleaseEntryA5C9C_ptr *ptr;
    if (ref && (ptr = *ref)) {
        if (--ptr->f8 == 0) fn_8037D0E8(ptr, 0);
    }
}

static inline void fn_800A3FE8_release(void **ref) {
    void fn_8037D0E8(void *, s32);
    T_fn_800A3FE8_release_ptr *ptr;

    if (ref != NULL && (ptr = *ref) != NULL) {
        if (--ptr->f8 == 0) {
            fn_8037D0E8(ptr, 0);
        }
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void *fn_800A2FC0(Obj803EC000 *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_800991B0(void *);
    M2C_UNK fn_80099D68(void *);
    void fn_800A9750(void *);
    M2C_UNK fn_8009BBE4(void *);

    extern s32 lbl_8056FE3C;
    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_803EC000;
    arg0->f34 = 0;
    arg0->f3C = 0;
    arg0->f38 = 0;
    arg0->f40 = 0;
    fn_800991B0((u8 *)arg0 + 0x44);
    fn_80099D68((u8 *)arg0 + 0x4C);
    fn_800A9750((u8 *)arg0 + 0x34);
    fn_8009BBE4((u8 *)arg0 + 0x34);
    arg0->f58 = 0;
    arg0->f5C = 0;
    arg0->f60 = 0;
    arg0->f64 = 0;
    if (!lbl_8056FE3C) lbl_8056FE3C = (s32)arg0;
    arg0->f4 |= 0x20000000;
    return arg0;
}
#pragma global_optimizer reset
void *fn_800A3064(void *arg0, s32 arg1) {
    M2C_UNK fn_80099D7C(void *, s32);
    M2C_UNK fn_800991C0(void *, s32);
    void fn_800A9750(void *);
    M2C_UNK fn_8009BBE4(void *);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern s32 lbl_8056FE3C;
    void *temp_r31;

    if (arg0 != NULL) {
        if ((void *) lbl_8056FE3C == arg0) {
            lbl_8056FE3C = 0;
        }
        fn_80099D7C((char *) arg0 + 0x4C, -1);
        fn_800991C0((char *) arg0 + 0x44, -1);
        temp_r31 = (char *) arg0 + 0x34;
        if (temp_r31 != NULL) {
            fn_800A9750(temp_r31);
            fn_8009BBE4(temp_r31);
            if (temp_r31 != NULL) {
                fn_800A9750(temp_r31);
            }
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_800A311C(Obj803EC000 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_UNK fn_800A9274(void *, s32 *, s32, s32);
    M2C_UNK fn_8009BBE4(void *);
    M2C_UNK fn_80099DE4(void *, s32);
    extern const s32 lbl_803B8C38[10];
    const s32 *t;
    s32 sp8[10];

    t = lbl_803B8C38;
    sp8[0] = t[0];
    sp8[1] = arg1;
    sp8[2] = t[2];
    sp8[3] = arg2;
    sp8[4] = t[4];
    sp8[6] = t[6];
    sp8[8] = t[8];
    sp8[5] = arg4;
    sp8[7] = arg3;
    sp8[9] = arg3;
    fn_800A9274((char *) arg0 + 0x34, sp8, 5, 0x10000);
    fn_8009BBE4((char *) arg0 + 0x34);
    fn_80099DE4((char *) arg0 + 0x4C, arg3);
    arg0->f60 = arg5;
    arg0->f64 = arg6;
}
#pragma global_optimizer reset

s32 fn_800A31C0(s32 arg0, s32 arg1) {
    s32 fn_800A9A44();
    M2C_UNK fn_8000ED4C(char *, ...);
    extern const char lbl_803B8C60[];

    switch (arg1) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        return fn_800A9A44(arg0 + 0x34);
    case 5:
        return ((Obj803EC000 *)arg0)->f60;
    case 6:
        return ((Obj803EC000 *)arg0)->f64;
    default:
        fn_8000ED4C((char *) lbl_803B8C60);
        return 0;
    }
}

M2C_UNK fn_800A3228(Obj803EBFB0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
M2C_UNK fn_8000ED4C(char *, ...);
s32 fn_80099EF4(s32,s32);
void fn_8009B748(void *,s32,s32,s32);
extern const char lbl_803B8C60[];
switch(arg2) {
case 0: case 1: case 3: case 4:
fn_8009B748(arg0,arg1+0x34,arg2,arg3); break;
case 2:
if(fn_80099EF4(arg1+0x4C,arg3)) fn_8009B748(arg0,arg1+0x34,2,arg3);
else fn_8009B748(arg0,arg1+0x34,3,arg3);
break;
default:
fn_8000ED4C((char *)(lbl_803B8C60+0x19));
arg0->f4=0;
arg0->f0=0;
arg0->f10=0;
break;
}
}

void fn_800A3304(s32 arg0,s32 arg1,s32 arg2,void *arg3) {
 void fn_8009B748(void *,s32,s32,s32);
 void fn_8009B8D8(s32,s32,s32,void *);
 void fn_80099E74(s32,s32,s32);
 M2C_UNK fn_8000ED4C(char *,...);
 u32 entry[8];
 s32 manager;
 void (*callback)(s32,s32,void *,void *);
 manager=fn_800A6B60();
 if(manager) {
 fn_8009B748(entry,arg0+0x34,arg1,arg2);
 callback=M2C_FIELD(manager,void (**)(s32,s32,void *,void *),0x44);
 if(callback) callback(arg1,arg2,entry,arg3);
 fn_800A3FE8_release((void **)&entry[1]);
 }
 switch(arg1) {
 case 0: case 1: case 3: case 4:
 fn_8009B8D8(arg0+0x34,arg1,arg2,arg3); break;
 case 2:
 fn_80099E74(arg0+0x4C,arg2,1);
 fn_8009B8D8(arg0+0x34,arg1,arg2,arg3); break;
 default: fn_8000ED4C((char *)lbl_803B8C60+0x19); break;
 }
}

void fn_800A3420(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800A3568();
    extern s32 lbl_803B8C08[12];
    fn_800A3568(arg0, lbl_803B8C08, arg1, arg2);
}

void fn_800A3438(void *arg0, s32 arg1) {
    M2C_UNK fn_800A375C(void *, s32 *, s32);
    extern s32 lbl_803B8C08[12];

    fn_800A375C(arg0, lbl_803B8C08, arg1);
}

void fn_800A3448(s32 arg0) {
    M2C_UNK fn_800A34E4();
    extern s32 lbl_803B8C08[12];
    fn_800A34E4(arg0, (u8 *) lbl_803B8C08 + 0x10);
}

void fn_800A3458(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800A3568();
    extern s32 lbl_803B8C08[12];
    fn_800A3568(arg0, (u8 *) lbl_803B8C08 + 0x10, arg1, arg2);
}

void fn_800A3470(s32 arg0, s32 arg1) {
    M2C_UNK fn_800A375C();
    extern s32 lbl_803B8C08[12];
    fn_800A375C(arg0, (u8 *) lbl_803B8C08 + 0x10, arg1);
}

void fn_800A3484(s32 arg0) {
    M2C_UNK fn_800A34E4();
    extern s32 lbl_803B8C08[12];
    fn_800A34E4(arg0, (u8 *) lbl_803B8C08 + 0x20);
}

void fn_800A3494(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800A3568();
    extern s32 lbl_803B8C08[12];
    fn_800A3568(arg0, (u8 *) lbl_803B8C08 + 0x20, arg1, arg2);
}

void fn_800A34AC(void *arg0, s32 arg1) {
    M2C_UNK fn_800A375C(void *, s32 *, s32);
    extern s32 lbl_803B8C08[12];
    fn_800A375C(arg0, lbl_803B8C08 + 8, arg1);
}

void fn_800A34C0(u8 *arg0, const u8 *arg1) {
    void fn_8009C378(void *, const void *);
    u32 temp = ((T_fn_800A34C0_arg1 *)arg1)->f8;

    fn_8009C378(arg0 + 0x34, arg1 + (((temp >> 24) | ((temp >> 8) & 0xFF00)) | (((temp << 24)) | ((temp << 8) & 0xFF0000))));
}

s32 fn_800A34E4(u8 *arg0, const s32 *arg1) {
    s32 fn_80099864(void *);
    s32 fn_80099F74(void *);
    s32 fn_8009BDB0(void *, s32, s32);
    s32 var_r31;

    var_r31 = fn_8009BDB0(arg0 + 0x34, arg1[0], arg1[1]) + 0x10;
    if (arg1[2] != 0) {
        var_r31 += fn_80099F74(arg0 + 0x4C);
    }
    if (arg1[3] != 0) {
        var_r31 += fn_80099864(arg0 + 0x44);
    }
    return var_r31;
}

s32 fn_800A3568(s32 arg0, const s32 *arg1, u8 *arg2, u32 arg3) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_8009BE50(void *, s32 *, s32, void *, u32);
    s32 fn_80099F84(s32, void *, s32);
    s32 fn_800998A0(s32, void *, s32);
    extern const char lbl_803B8C60[];
    u8 *p;
    u32 size, t, u, a, b;

    if (arg3 >= 0x10) {
        ((T_fn_800A3568_arg2 *)arg2)->f0 = 0x53504552;
        u = ((T_fn_800A3568_arg2 *)arg2)->f8 = 0x10000000;
        ((T_fn_800A3568_arg2 *)arg2)->fE = 0;
        ((T_fn_800A3568_arg2 *)arg2)->fC = 0;
        p = (u8 *)arg2 + (((u >> 24) | ((u >> 8) & 0xFF00)) | ((u << 24) | ((u << 8) & 0xFF0000)));
        arg3 -= 0x10;
        if (fn_8009BE50((void *)(arg0 + 0x34), (s32 *)arg1[0], arg1[1], p, arg3) >= 0) {
            { struct {u32 first, second;} words;
            words.first = ((T_fn_800A3568_p *)p)->f8;
            words.second = ((T_fn_800A3568_p *)p)->f4;
            a = words.first << 24;
            a = ((words.first << 8) & 0xFF0000) | (a & ~0xFF0000);
            a = ((words.first >> 8) & 0xFF00) | (a & ~0xFF00);
            a = (words.first >> 24) | (a & ~0xFF);
            b = words.second << 24;
            b = ((words.second << 8) & 0xFF0000) | (b & ~0xFF0000);
            b = ((words.second >> 8) & 0xFF00) | (b & ~0xFF00);
            b = (words.second >> 24) | (b & ~0xFF);
            arg3 -= b + a;
            p += b + a;
            }
            if (arg1[2] != 0) {
                struct {u32 first, second;} words;
                if (fn_80099F84(arg0 + 0x4C, p, arg3) < 0) goto fail;
                words.first = ((T_fn_800A3568_p *)p)->f8;
                words.second = ((T_fn_800A3568_p *)p)->f4;
                a = words.first << 24;
                a = ((words.first << 8) & 0xFF0000) | (a & ~0xFF0000);
                a = ((words.first >> 8) & 0xFF00) | (a & ~0xFF00);
                a = (words.first >> 24) | (a & ~0xFF);
                b = words.second << 24;
                b = ((words.second << 8) & 0xFF0000) | (b & ~0xFF0000);
                b = ((words.second >> 8) & 0xFF00) | (b & ~0xFF00);
                b = (words.second >> 24) | (b & ~0xFF);
                size = b + a;
                arg3 -= size;
                p += size;
            }
            if (arg1[3] != 0) {
                if (fn_800998A0(arg0 + 0x44, p, arg3) < 0) goto fail;
                u = ((T_fn_800A3568_p *)p)->f8;
                t = ((T_fn_800A3568_p *)p)->f4;
                p = (u8 *)((((u >> 24) | ((u >> 8) & 0xFF00)) | ((u << 24) | ((u << 8) & 0xFF0000)))
                    + ((((t >> 24) | ((t >> 8) & 0xFF00)) | ((t << 24) | ((t << 8) & 0xFF0000))) + (u32)p));
            }
            size = (u32)(p - arg2) - 0x10;
            ((T_fn_800A3568_arg2 *)arg2)->f4 = ((size >> 24) | ((size >> 8) & 0xFF00)) | ((size << 24) | ((size << 8) & 0xFF0000));
            size = ((T_fn_800A3568_arg2 *)arg2)->f4;
            return (((size >> 24) | ((size >> 8) & 0xFF00)) | ((size << 24) | ((size << 8) & 0xFF0000)))
                 + (((((T_fn_800A3568_arg2 *)arg2)->f8 >> 24) | ((((T_fn_800A3568_arg2 *)arg2)->f8 >> 8) & 0xFF00)) | ((((T_fn_800A3568_arg2 *)arg2)->f8 << 24) | ((((T_fn_800A3568_arg2 *)arg2)->f8 << 8) & 0xFF0000)));
        }
    }
fail:
    fn_8000ED4C((char *)(lbl_803B8C60 + 0x32));
    return -1;
}

s32 fn_800A375C(void *arg0, s32 *arg1, s32 arg2) {
s32 fn_8009C12C(void*,void*);
s32 fn_8009A06C(void*,void*);
s32 fn_80099970(void*,void*);
u32 b,a;
u32 p;
a=((T_fn_800A375C_arg2 *)arg2)->f8;
p=arg2+(((a>>24)| ((a>>8)&0xff00)) | ((a<<24)| ((a<<8)&0xff0000)));
if(!fn_8009C12C((u8*)arg0+0x34,(void*)p)) return 0;
b=((T_fn_800A375C_p *)p)->f8; a=((T_fn_800A375C_p *)p)->f4;
p=(((b>>24)| ((b>>8)&0xff00)) | ((b<<24)| ((b<<8)&0xff0000)))+((((a>>24)| ((a>>8)&0xff00)) | ((a<<24)| ((a<<8)&0xff0000)))+p);
if(((T_lbl_803B8C08 *)arg1)->f8) {
if(!fn_8009A06C((u8*)arg0+0x4c,(void*)p)) return 0;
b=((T_fn_800A375C_p *)p)->f8; a=((T_fn_800A375C_p *)p)->f4;
p=(((b>>24)| ((b>>8)&0xff00)) | ((b<<24)| ((b<<8)&0xff0000)))+((((a>>24)| ((a>>8)&0xff00)) | ((a<<24)| ((a<<8)&0xff0000)))+p);
}
if(((T_lbl_803B8C08 *)arg1)->fC && !fn_80099970((u8*)arg0+0x44,(void*)p)) return 0;
return 1;
}

void fn_800A3894(s32 arg0) {
    M2C_UNK fn_80099200(s32);
    fn_80099200(arg0 + 0x44);
}

void fn_800A389C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8009920C(s32, s32);
    fn_8009920C(arg0 + 0x44, arg1);
}

void fn_800A38A4(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800994A0(void *, s32, s32, s32);
    fn_800994A0((char *) arg0 + 0x44, arg1, arg2, 1);
}

void fn_800A38B0(s32 arg0) {
    M2C_UNK fn_80099690(s32);
    fn_80099690(arg0 + 0x44);
}

M2C_UNK fn_800A38B8(Obj803EBFC8 *arg0,s32 arg1) {
M2C_UNK fn_800177E8(void *,s32);
void *fn_8000D760(s32);
void *fn_8009A154(void *,void *);
void *fn_8009D2B8(void *);
void fn_8009D47C(s32,s32,s32,s32,s32);
void fn_800A3B0C(Obj803EBFC8 *);
void fn_800A3FE8(void *);

extern u8 lbl_803EBBBC[];
extern s32 lbl_8056FE38;
Obj803EBFC8_f48 *p;
fn_800177E8(arg0,arg1);
arg0->f10=lbl_803EBFC8;
fn_800A3B0C(arg0);
arg0->f40=0;
arg0->f44=0;
p=fn_8001787C(0x3C);
if(p) p=fn_8009A154(p,arg0);
arg0->f48=p;
p=fn_8000D760(0x10);
if(p) p=fn_8009D2B8(p);
arg0->f34=p;
p=fn_8000D760(4);
if(p) p->f0=lbl_803EBBBC;
fn_8009D47C(((s32)arg0->f34),(s32)p,0x100,0x7FFE,0);
arg0->f58=0;
if(!lbl_8056FE38) lbl_8056FE38=(s32)arg0;
fn_800A3FE8(arg0);
arg0->f4|=0x20000000;
return (M2C_UNK)arg0;
}

#pragma cplusplus on
extern "C" void *fn_800A399C(Obj803EBFC8 *arg0, s32 arg1) {

    extern s32 lbl_8056FE38;

    if (arg0 != NULL) {
        arg0->f10 = lbl_803EBFC8;
        fn_800A3A90(arg0);
        if (arg0->f48 != NULL) {
            ((VTask *)arg0->f48)->v11();
            arg0->f48 = NULL;
        }
        if (arg0->f34 != NULL) {
            fn_8009D308(arg0->f34, 1);
            arg0->f34 = NULL;
        }
        if (arg0->f58 != NULL) {
            delete (DelObj0 *)arg0->f58;
            arg0->f58 = NULL;
        }
        fn_800A3FE8(arg0);
        if ((u32)lbl_8056FE38 == (u32)arg0) {
            lbl_8056FE38 = 0;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" M2C_UNK fn_8009A20C(s32);
extern "C" void fn_800A3A90(Obj803EBFC8 *arg0) {
    DelObj10 *node;
    DelObj10 *next;

    node = ((DelObj10 *)arg0->f38);
    while (node != NULL) {
        next = ((DelObj10 *)((Obj803EBFBC *)node)->f44);
        if (node != NULL) {
            delete node;
        }
        node = next;
    }
    arg0->f38 = NULL;
    fn_8009A20C(((s32)arg0->f48));
}
#pragma cplusplus reset

void fn_800A3B0C(Obj803EBFC8 *arg0) {
    arg0->f38 = 0;
    arg0->f3C = 1;
}

s32 fn_800A3B20(S800A3B20 *arg0) {
    s32 fn_8009A2A0(s32);
    s32 fn_800A6B18(void);
    s32 temp_r31;

    temp_r31 = fn_8009A2A0(arg0->f48);
    fn_800A389C(fn_800A6B18(), temp_r31);
    return temp_r31;
}
void fn_800A3B60(S800A3B20 *arg0) {
    M2C_UNK fn_8009A498(s32);
    fn_8009A498(arg0->f48);
}

s32 fn_800A3B68(void *arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4) {
void *fn_800A3CB4(S800A3B68 *, u32);
void *fn_8000D760(s32);
void *fn_800A5B40(Obj803EBFBC *, s32, s32, void *);
s32 fn_800A3C44(void *, void *);
M2C_UNK fn_8000ED4C(char *, ...);
extern const char lbl_803B8C60[];
void *context;
Obj803EBFBC *obj;
if (arg2 == 0) { fn_8000ED4C((char *)lbl_803B8C60 + 0x42); return 0; }
context = fn_800A3CB4(arg0, arg4);
obj = fn_8000D760(0x48);
if (obj != NULL) obj = fn_800A5B40(obj, arg1, arg2, context);
if (obj == NULL) { fn_8000ED4C((char *)lbl_803B8C60 + 0x5D); return 0; }
if (arg3) obj->f4 |= 0x4000;
else obj->f4 &= ~0x4000;
return fn_800A3C44(arg0,obj);
}

s32 fn_800A3C44(void *arg0, void *arg1) {
    M2C_UNK fn_8000ED4C(char *, ...);
    extern const char lbl_803B8C60[];
    Obj803EBFBC *cur;
    void *next;

    if (arg1 == NULL) {
        fn_8000ED4C((char *) (lbl_803B8C60 + 0x6F));
        return 0;
    }
    cur = ((S800A3B68 *)arg0)->f38;
    if (cur == NULL) {
        ((S800A3B68 *)arg0)->f38 = arg1;
    } else {
        while ((next = ((void *)((Obj803EBFBC *)cur)->f44)) != NULL) {
            cur = next;
        }
        cur->f44 = (s32)(arg1);
    }
    return ((s32)((Obj803EBFBC *)arg1)->f14);
}

void *fn_800A3CB4(S800A3B68 *arg0, u32 arg1) {
    Obj803EBFBC *p;

    p = arg0->f38;
    while (p != NULL) {
        if (arg1 == ((u32)p->f14)) {
            return p;
        }
        p = ((void *)p->f44);
    }
    return NULL;
}

#pragma push
#pragma cplusplus on
extern "C" M2C_UNK fn_800A3CDC(void *arg0, s32 arg1) {
    void fn_800A3DA0(void *, void *);
    DelObj10 *prev;
    DelObj10 *node;

    prev = 0;
    node = ((DelObj10 *)((Obj803EBFC8 *)arg0)->f38);
    while (node != NULL) {
        if (arg1 == ((u32)((Obj803EBFBC *)node)->f14)) {
            if (prev == 0) {
                ((Obj803EBFC8 *)arg0)->f38 = ((DelObj10 *)((Obj803EBFBC *)node)->f44);
                delete node;
            } else {
                M2C_FIELD(prev, DelObj10 **, 0x44) = ((DelObj10 *)((Obj803EBFBC *)node)->f44);
                delete node;
            }
            fn_800A3DA0(arg0, node);
            break;
        }
        prev = node;
        node = ((DelObj10 *)((Obj803EBFBC *)node)->f44);
    }
}

extern "C" void fn_800A3DA0(void *arg0, void *arg1) {
    void fn_800A3DA0(void *, void *);
    DelObj10 *prev;
    DelObj10 *node;

    prev = 0;
    node = ((DelObj10 *)((Obj803EBFC8 *)arg0)->f38);
    while (node != NULL) {
        if (((u32)((Obj803EBFBC *)node)->f40) == (u32) arg1) {
            if (prev == 0) {
                ((Obj803EBFC8 *)arg0)->f38 = ((DelObj10 *)((Obj803EBFBC *)node)->f44);
                delete node;
            } else {
                M2C_FIELD(prev, DelObj10 **, 0x44) = ((DelObj10 *)((Obj803EBFBC *)node)->f44);
                delete node;
            }
            fn_800A3DA0(arg0, node);
            fn_800A3DA0(arg0, arg1);
            return;
        }
        prev = node;
        node = ((DelObj10 *)((Obj803EBFBC *)node)->f44);
    }
}

#pragma pop

void fn_800A3E7C(Obj803EBFC8 *arg0) {
    M2C_UNK fn_800A3CDC(void *, s32);
    s32 fn_800A3F18(void *, void *);
    void fn_800A60B4(Obj803EBFBC *);
    Obj803EBFBC *var_r31;

    if (!(((s32)arg0->f4) & 0x8000)) {
        var_r31 = arg0->f38;
        if (var_r31 != NULL) {
            while (var_r31 != NULL) {
                fn_800A60B4(var_r31);
                var_r31 = ((void *)var_r31->f44);
            }
            var_r31 = arg0->f38;
            while (var_r31 != NULL) {
                if (fn_800A3F18(arg0, var_r31) != 0) {
                    fn_800A3CDC(arg0, ((s32)var_r31->f14));
                    var_r31 = arg0->f38;
                } else {
                    var_r31 = ((void *)var_r31->f44);
                }
            }
        }
    }
}

s32 fn_800A3F18(void *arg0, void *arg1) {
    s32 fn_800A3F6C(Obj803EBFC8 *, void *);
    s32 temp_r5;

    temp_r5 = ((s32)((Obj803EBFBC *)arg1)->f4);
    if ((temp_r5 & 0x08000000) && (temp_r5 & 0x4000) && ((Obj803EBFBC *)arg1)->f1C <= 0 && fn_800A3F6C(arg0, arg1) != 0) {
        return 1;
    }
    return 0;
}

s32 fn_800A3F6C(Obj803EBFC8 *arg0, void *arg1) {
    s32 fn_800A3F18(void *, void *);
    Obj803EBFBC *var_r31;

    var_r31 = arg0->f38;
    while (var_r31 != NULL) {
        if (((void *)var_r31->f40) == arg1 && fn_800A3F18(arg0, var_r31) == 0) {
            return 0;
        }
        var_r31 = ((void *)var_r31->f44);
    }
    return 1;
}

void fn_800A3FE8(void *arg0) {
    s32 fn_800A6B18(void);
    s32 fn_800A31C0(s32, s32);
    void fn_800A3304(s32, s32, s32, void *);
    struct {
        s32 unk0;
        void *unk4;
        s32 pad8[2];
        s32 unk10;
        s32 pad14[3];
    } entry;
    s32 count;
    s32 i;
    s32 obj;

    obj = fn_800A6B18();
    if (obj != 0) {
        count = fn_800A31C0(obj, 4);
        i = 0;
        if (count > 0) {
            while (i < count) {
                entry.unk4 = NULL;
                entry.unk0 = 0;
                entry.unk10 = 0;
                fn_800A3304(obj, 4, i, &entry);
                fn_800A3FE8_release(&entry.unk4);
                i++;
            }
        }
    }
}

void fn_800A4098(S800A4098 *arg0, s32 arg1) {
    void fn_8009D47C(s32, s32, s32, s32, s32);

    fn_8009D47C(arg0->f34, arg1, 0x7FFF, 0x7FFF, 1);
}

void fn_800A40AC(S800A40AC *arg0) {
    M2C_UNK fn_8009D3C4(s32);
    fn_8009D3C4(arg0->f34);
}

void fn_800A40B4(void *arg0, s32 arg1) {
    void fn_8021AAB4(const char *, ...);
    extern const char lbl_803B8C60[];
    void (*callback)(s32) = M2C_FIELD(arg0, void (**)(s32), 0x40);

    if (callback == NULL) {
        fn_8021AAB4(lbl_803B8C60 + 0x86);
        return;
    }
    callback(arg1);
}

u32 fn_800A40E0(void *arg0) {
    void *head;
    u32 id;
    T_fn_800A40E0_node *node;

    id = ((u32)((Obj803EBFBC *)arg0)->f3C);
    head = ((void *)((Obj803EBFBC *)arg0)->f38);

retry:
    for (node = head; node != NULL; node = node->f44) {
        if (id == node->f14) {
            if (id == 0xFFFFFFFF) {
                id = 1;
            } else {
                id++;
            }
            goto retry;
        }
    }
    if (id == 0xFFFFFFFF) {
        ((Obj803EBFBC *)arg0)->f3C = 1;
    } else {
        ((Obj803EBFBC *)arg0)->f3C = id + 1;
    }
    return id;
}

void *fn_800A414C(void *arg0, s32 arg1) {
    void *fn_800A4198(S800A3B20 *, s32);
    T_fn_800A4198_temp_r3 *temp_r3;
    u32 x;

    temp_r3 = fn_800A4198(arg0, arg1);
    if (temp_r3 != NULL) {
        x = temp_r3->f8;
        return (u8 *) temp_r3 + (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)));
    }
    return NULL;
}

void *fn_800A4198(S800A3B20 *arg0, s32 arg1) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 *fn_8009A3D0(s32, s32);
    extern const char lbl_803B8C60[];
    s32 *temp_r3;

    temp_r3 = fn_8009A3D0(arg0->f48, arg1);
    if (temp_r3 == NULL || *temp_r3 != 0x4D534352) {
        fn_8000ED4C((char *) (lbl_803B8C60 + 0x89));
        return NULL;
    }
    return temp_r3;
}

void fn_800A41EC(S800A3B20 *arg0) {
    M2C_UNK fn_8009A400(s32);
    fn_8009A400(arg0->f48);
}

void fn_800A41F4(S800A3B20 *arg0) {
    M2C_UNK fn_8009A5AC();
    fn_8009A5AC(arg0->f48);
}

#pragma cplusplus on
extern "C" void *fn_800A4684(Obj803EC000 *);
extern "C" s32 fn_800A41FC(Obj803EC000 *arg0, Obj803EC000_f5C *arg1, u32 arg2) {
arg0->f4&=0xBFFFFFFF;
if(arg2>=16){
arg1->f0=0x53535645;
arg1->f8=0x10000000;
arg1->fE=0;
arg1->fC=0;
arg0->f4C= (s32)((u8*)arg1+16);
arg0->f5C=arg1;
arg0->f50=arg2-16;
arg0->f54=0;
arg0->f58=fn_800A4684(arg0);
if(!(arg0->f4&0x40000000)) return 1;
}
fn_800179FC((s32)arg0,(void*)(lbl_803B8C60+0x9D));
if(arg0->f58){
delete (DelObj0*)arg0->f58;
arg0->f58=0;
}
return 0;
}

extern "C" M2C_UNK fn_803AE0A4(void *,void *,s32,s32);
extern "C" M2C_UNK fn_8037EDD0(s32,s32,s32);
extern "C" s32 fn_800A42D4(Obj803EC000 *arg0) {
s32 buffer[0x44];
u32 a,b,x;
void *header;
if(!arg0->f58) return -1;
fn_803AE0A4(buffer,arg0->f58,0,0x40000);
if(arg0->f58) {
delete (DelObj0 *)arg0->f58;
arg0->f58=0;
}
if(((s32)arg0->f50)<buffer[1]) {
fn_800179FC((s32)arg0,(void *)(lbl_803B8C60+0x9D),buffer[1]);
fn_8000D82C(buffer[0]); return -1;
}
fn_8037EDD0(arg0->f4C,buffer[0],buffer[1]);
header=arg0->f5C;
arg0->f4C+=buffer[1];
x=((u32)arg0->f4C)-((u32)header+16);
((Obj803EC000_f5C *)header)->f4=(((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000)));
header=arg0->f5C;
b=((Obj803EC000_f5C *)header)->f8;
a=((Obj803EC000_f5C *)header)->f4;
fn_8000D82C(buffer[0]);
return (((a >> 24) | ((a >> 8) & 0xFF00)) | ((a << 24) | ((a << 8) & 0xFF0000)))+(((b >> 24) | ((b >> 8) & 0xFF00)) | ((b << 24) | ((b << 8) & 0xFF0000)));
}

extern "C" s32 fn_800A440C(Obj803EBFC8 *arg0, void *arg1) {
    M2C_UNK fn_803AD26C(M2C_UNK *);
    void fn_803AD31C(void *, void *);
    s32 fn_803AD36C(void *);
    u64 fn_803AD394(void *);
    u64 fn_803AD5E0(void *, s32);
    u64 fn_803AD6E0(void *, s32, s32);
    u64 fn_803AD7F8(void *);
    u64 fn_803AD888(void *, s32);
    void *fn_8000D760(s32);
    s32 fn_8009A5FC(s32, s32, s32);
    void *fn_800A5C9C(void *, void *);
    M2C_UNK fn_800179FC(s32, void *, ...);
    void *fn_800A8C9C(u32 *, u32);
    extern const char lbl_803B8C60[];
    ScriptValue str;
    ScriptValue it;
    ScriptValue element;
    ScriptValue first;
    ScriptValue fetched;
    ScriptValue value;
    ScriptValue shifted;
    ScriptValue value2;
    ScriptValue next;
    ScriptValue first2;
    ScriptValue tmp;
    ScriptValue next2;
    void *obj;
    u32 raw;
    u32 size;
    void *p;

    if (((T_fn_800A440C_arg1 *)arg1)->f0 != 0x53535645) {
        return 0;
    }
    p = arg0->f38;
    size = ((T_fn_800A440C_arg1 *)arg1)->f8;
    arg0->f4C = (u8 *) arg1 + (((size >> 24) | ((size >> 8) & 0xFF00)) | ((size << 24) | ((size << 8) & 0xFF0000)));
    while (p != NULL) {
        obj = ((void *)((Obj803EBFBC *)p)->f44);
        if (p != NULL) {
            if (p != NULL) {
                ((VSlot10Arg *) p)->v00(1);
            }
        }
        p = obj;
    }
    raw = ((T_fn_800A440C_arg1 *)arg1)->f4;
    obj = ((void *(*)(void *, u32, u32, u32)) fn_800A8C9C)(arg0->f4C, 0x4748534C, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)), raw);
    if (obj == NULL) {
        return 0;
    }
    fn_803AD26C((M2C_UNK *) &str);
    fn_803AD31C(&str, obj);
    first.value = fn_803AD6E0(&str, (s32)(lbl_803B8C60 + 0xB3), 0);
    it.words[0] = first.words[0];
    it.words[1] = first.words[1];
    while (fn_803AD36C(&it) != 0xC0) {
        fetched.value = fn_803AD5E0(&it, 0);
        element.words[0] = fetched.words[0];
        element.words[1] = fetched.words[1];
        value.value = fn_803AD394(&element);
        shifted.value = fn_803AD7F8(&element);
        element.words[0] = shifted.words[0];
        element.words[1] = shifted.words[1];
        value2.value = fn_803AD394(&element);
        if (fn_8009A5FC(((s32)arg0->f48), value.words[1], value2.words[1]) == 0) {
            fn_800179FC((s32) arg0, (void *)(lbl_803B8C60 + 0xBD));
            return 0;
        }
        next.value = fn_803AD888(&it, (s32)(lbl_803B8C60 + 0xE8));
        it.words[0] = next.words[0];
        it.words[1] = next.words[1];
    }
    first2.value = fn_803AD6E0(&str, (s32)(lbl_803B8C60 + 0xE8), 0);
    it.words[0] = first2.words[0];
    it.words[1] = first2.words[1];
    while (fn_803AD36C(&it) != 0xC0) {
        obj = fn_8000D760(0x48);
        if (obj != NULL) {
            tmp.words[0] = it.words[0];
            tmp.words[1] = it.words[1];
            obj = fn_800A5C9C(obj, &tmp);
        }
        fn_800A3C44(arg0, obj);
        next2.value = fn_803AD888(&it, (s32)(lbl_803B8C60 + 0xE8));
        it.words[0] = next2.words[0];
        it.words[1] = next2.words[1];
    }
    return 1;
}

#pragma cplusplus off
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void *fn_800A4684(Obj803EC000 *arg0) {
void fn_803AEEB8(void *);
void fn_800A6188(s32, void *);
s32 fn_8009A554(s32);
s32 fn_8009A570(s32,s32);
s32 fn_8009A5AC(s32,s32);
extern u8 lbl_803E7A88[];
void *root, *it, *group;
const char *name;
s32 key, value;
root=fn_8000D760(0x30);
if((s32)root) {fn_803AEEB8(root); M2C_FIELD(root,void **,0)=lbl_803E7A88;}
for(it=((void *)arg0->f38);(s32)it;it=((Obj803EC000_f38 *)it)->f44) fn_800A6188((s32)it,root);
key=fn_8009A554(((Obj803EC088 *)arg0)->f48);
if(key) {
name=lbl_803B8C60+0xB3;
while(key) {
group=AppendGroupB5738(root,name);
value=fn_8009A5AC(((Obj803EC088 *)arg0)->f48,key);
AppendIntB5738(group,key);
AppendIntB5738(group,value);
key=fn_8009A570(((Obj803EC088 *)arg0)->f48,key);
}
}
return root;
}
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus reset

s32 fn_800A4858(S800A4858 *arg0, void *arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    u32 a;
    u32 b;
    u32 size;
    s32 temp_r3;

    b = ((T_fn_800A653C_buf *)arg1)->f8;
    a = ((T_fn_800A653C_buf *)arg1)->f4;
    size = (((a >> 24) | ((a >> 8) & 0xFF00)) | ((a << 24) | ((a << 8) & 0xFF0000)))
         + (((b >> 24) | ((b >> 8) & 0xFF00)) | ((b << 24) | ((b << 8) & 0xFF0000)));
    if (arg0->f50 < size) {
        arg0->f4 |= 0x40000000;
        return 0;
    }
    fn_8037EDD0(arg0->f4C, (s32) arg1, size);
    temp_r3 = arg0->f54;
    arg0->f4C += size;
    arg0->f50 -= size;
    arg0->f54 = temp_r3 + 1;
    return temp_r3;
}

void *fn_800A490C(S800A490C *arg0, s32 arg1) {
    void *fn_800A8D38(u32 *, u32, s32, s32);
    return fn_800A8D38(arg0->f4C, 0x53464C47, arg1, 0);
}

void *fn_800A4924(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
M2C_UNK fn_80215630(void*,void*,void*,s32,s32);
void fn_80098F00(void*);void fn_80098FC8(void*);void fn_80099060(void*);
s32 fn_800A6B18(void);
s32 fn_8000D7B8(s32);
s32 fn_80215470(s32,s32,s32,s32,s32);
s32 fn_800A51CC(Obj638*,s32);
M2C_UNK fn_8000ED4C(char*,...);
void fn_8037D0E8(void *, s32);

s32 count;
void *ref;
((Obj803EBFB0 *)arg0)->f4=0;
((Obj803EBFB0 *)arg0)->f0=0x45534142;
((Obj803EBFB0 *)arg0)->f8=0;((Obj803EBFB0 *)arg0)->fC=0;
((Obj803EBFB0 *)arg0)->f10=lbl_803EBFB0;
fn_80215630((u8*)arg0+0x24,(void*)fn_800735AC,(void*)fn_80007508,20,64);
((Obj803EBFB0 *)arg0)->f20=0;((Obj803EBFB0 *)arg0)->f524=0;
fn_80098F00((u8*)arg0+0x628);fn_80098FC8((u8*)arg0+0x630);fn_80099060((u8*)arg0+0x638);
((Obj803EBFB0 *)arg0)->f640=0;
((Obj803EBFB0 *)arg0)->f650= (Obj803EBFBC *)(arg3);((Obj803EBFB0 *)arg0)->f14= (void *)(arg1);
((Obj803EBFB0 *)arg0)->f654=0;((Obj803EBFB0 *)arg0)->f1C=0;((Obj803EBFB0 *)arg0)->f20=0;
((Obj803EBFB0 *)arg0)->f524=0;((Obj803EBFB0 *)arg0)->f63C=0;((Obj803EBFB0 *)arg0)->f64C=0;
ref=((Obj803EBFB0 *)arg0)->f640;
if(ref && --((Obj803EBFB0_f640 *)ref)->f8==0) fn_8037D0E8(ref,0);
((Obj803EBFB0 *)arg0)->f640=0;((Obj803EBFB0 *)arg0)->f660=0;
count=fn_800A31C0(fn_800A6B18(),5);
((Obj803EBFB0 *)arg0)->f658=fn_80215470(fn_8000D7B8(count*20+16),(s32)fn_800735AC,(s32)fn_80007508,20,count);
((Obj803EBFB0 *)arg0)->f6A4=0;
if(!arg3) {fn_8000ED4C((char*)lbl_803B8C60+0xf3);((Obj803EBFB0 *)arg0)->f4|=0x40000000;return arg0;}
if(!arg2) {fn_8000ED4C((char*)lbl_803B8C60+0x42);((Obj803EBFB0 *)arg0)->f4|=0x40000000;return arg0;}
if(!fn_800A414C((void*)fn_800A6B60(),arg1)) {fn_8000ED4C((char*)lbl_803B8C60+0x106);((Obj803EBFB0 *)arg0)->f4|=0x40000000;return arg0;}
fn_800A51CC((Obj638*)arg0,arg2);
((Obj803EBFB0 *)arg0)->f4|=0x20000000;
return arg0;
}

/* .sdata2 80571C78-80571CC0 */
#pragma force_active on
const u32 lbl_80571C78[2] = {
    0, 3
};
const u32 lbl_80571C80[2] = {
    1, 0
};
#pragma force_active reset
const s32 lbl_80571C88[2] = {
    5, 0
};
const s32 lbl_80571C90[2] = {
    6, 0
};
const s32 lbl_80571C98[2] = {
    6, 0
};
const s32 lbl_80571CA0[2] = {
    6, 0
};
const s32 lbl_80571CA8[2] = {
    5, 0
};
const s32 lbl_80571CB0[2] = {
    5, 0
};
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void *fn_800A4B0C(Obj803EBFB0 *arg0, void *arg1, void *arg2) {
M2C_UNK fn_80215630(void*,void*,void*,s32,s32);
void fn_80098F00(void*); void fn_80098FC8(void*); void fn_80099060(void*);
M2C_UNK fn_80098F10(void*,void*,s32); M2C_UNK fn_80098FDC(void*,void*,s32); M2C_UNK fn_8009906C(void*,s32);
u64 fn_803ADAB8(void*,const char*); u64 fn_803AD6E0(void*,s32,s32); u64 fn_803AD5E0(void*,s32); u64 fn_803AD394(void*); u64 fn_803AD7F8(void*); s32 fn_803AD36C(void*);
void fn_8009B50C(void*,void*); M2C_UNK fn_8009AE54(void*,Elem14*);
s32 fn_8009D7F0(s32,void*,void*);
s32 fn_800A6B18(void); s32 fn_800A31C0(s32,s32); s32 fn_8000D7B8(s32); s32 fn_80215470(s32,s32,s32,s32,s32);
M2C_UNK fn_800A9274(void*,s32*,s32,s32); M2C_UNK fn_8009BBE4(void*); void fn_800A9750(void*);
s32 fn_8009C12C(void*,void*); void fn_8009B748(void*,s32,s32,s32);
 extern char lbl_803EBF7C[];
Elem14 entry, element;
s32 collection[4];
ScriptValue value,list,it,list2,it2,extra;
s32 range[2];
ScriptValue t88,t80,t78,t70,t68,t60,t58,t50,t48,t40,t38,t30,t28,t20,t18,t10,t8;
s32 count,offset,i,firstCount,index,nextIndex; void *cleanup;
arg0->f4=0; arg0->f0=0x45534142;
arg0->f8=0;arg0->fC=0;arg0->f10=lbl_803EBFB0;
fn_80215630((u8*)arg0+0x24,(void*)fn_800735AC,(void*)fn_80007508,20,64);
arg0->f20=0;arg0->f524=0;
fn_80098F00((u8*)arg0+0x628);fn_80098FC8((u8*)arg0+0x630);fn_80099060((u8*)arg0+0x638);
arg0->f640=0;arg0->f63C=0;arg0->f64C=0;arg0->f650=arg2;
t88.value=fn_803ADAB8(arg1,lbl_803B8C60+0x11e);arg0->f14= (void *)(t88.words[1]);
t80.value=fn_803ADAB8(arg1,lbl_803B8C60+0x127);arg0->f18= (void *)(t80.words[1]);
t78.value=fn_803ADAB8(arg1,lbl_803B8C60+0x130);arg0->f660=t78.words[1];
fn_8009906C((u8*)arg0+0x638,((s32)arg0->f14));
fn_80098F10((u8*)arg0+0x628,arg0,((s32)arg0->f18));
fn_80098FDC((u8*)arg0+0x630,arg0,((s32)arg0->f18));
t70.value=fn_803ADAB8(arg1,lbl_803B8C60+0x137);arg0->f628=t70.words[1];
arg0->f654=0;arg0->f1C=0;arg0->f6A4=0;
t68.value=fn_803AD6E0(arg1,(s32)(lbl_803B8C60+0x13e),0);value.words[0]=t68.words[0];value.words[1]=t68.words[1];
t60.words[0]=value.words[0];t60.words[1]=value.words[1];fn_8009B50C((u8*)arg0+0x63c,&t60);
arg0->f20=0;arg0->f524=0;
t58.value=fn_803AD6E0(arg1,(s32)(lbl_803B8C60+0x145),0);list.words[0]=t58.words[0];list.words[1]=t58.words[1];
if(fn_803AD36C(&list)!=0xc0){
t50.value=fn_803AD5E0(&list,0);it.words[0]=t50.words[0];it.words[1]=t50.words[1];
while(fn_803AD36C(&it)!=0xc0){
M2C_FIELD(&entry,s32*,4)=0;M2C_FIELD(&entry,s32*,0)=0;M2C_FIELD(&entry,s32*,16)=0;
t48.words[0]=it.words[0];t48.words[1]=it.words[1];fn_8009B50C(&entry,&t48);
index=arg0->f20++;fn_8009AE54((u8*)arg0+index*20+0x24,&entry);
if(arg0->f20>=64){fn_8000ED4C(lbl_803EC038);arg0->f20=0;}
t40.value=fn_803AD7F8(&it);it.words[0]=t40.words[0];it.words[1]=t40.words[1];
ReleaseEntryA5C9C((void**)(entry.pad+4));
}}
t38.value=fn_803AD6E0(arg1,(s32)(lbl_803B8C60+0x14e),0);list2.words[0]=t38.words[0];list2.words[1]=t38.words[1];
if(fn_803AD36C(&list2)!=0xc0){
t30.value=fn_803AD5E0(&list2,0);it2.words[0]=t30.words[0];it2.words[1]=t30.words[1];
while(fn_803AD36C(&it2)!=0xc0){
t28.value=fn_803AD394(&it2);index=arg0->f524;nextIndex=index+1;M2C_FIELD((u8*)arg0+index*4,u32*,0x528)=t28.words[1];arg0->f524=nextIndex;
if(nextIndex>=64){fn_8000ED4C(lbl_803EBF7C);arg0->f524=0;}
t20.value=fn_803AD7F8(&it2);it2.words[0]=t20.words[0];it2.words[1]=t20.words[1];
}}
t18.value=fn_803AD6E0(arg1,(s32)(lbl_803B8C60+0x158),0);extra.words[0]=t18.words[0];extra.words[1]=t18.words[1];
if(fn_803AD36C(&extra)!=0xc0){t10.words[0]=extra.words[0];t10.words[1]=extra.words[1];arg0->f1C=fn_8009D7F0(M2C_FIELD(fn_800A6B60(),s32*,0x34),&t10,arg0);}
firstCount=fn_800A31C0(fn_800A6B18(),5);
arg0->f658=fn_80215470(fn_8000D7B8(firstCount*20+16),(s32)fn_800735AC,(s32)fn_80007508,20,firstCount);
count=fn_800A31C0(fn_800A6B18(),5);range[0]=(*(s32 *)lbl_80571C88);range[1]=count;
collection[0]=0;collection[2]=0;collection[1]=0;collection[3]=0;
fn_800A9274(collection,range,1,0);fn_8009BBE4(collection);
t8.value=fn_803ADAB8(arg1,lbl_803B8C60+0x160);
fn_8009C12C(collection,fn_800A490C((void*)fn_800A6B60(),t8.words[1]));
i=0;if(count>0){offset=0;for(;i<count;offset+=20,i++){
fn_8009B748(&element,(s32)collection,5,i);fn_8009AE54(((u8*)arg0->f658)+offset,&element);
ReleaseEntryA5C9C((void**)(element.pad+4));
}}
cleanup=collection;fn_800A9750(cleanup);fn_8009BBE4(cleanup);if(cleanup)fn_800A9750(cleanup);
arg0->f4|=0x20000000;return arg0;
}
#pragma global_optimizer reset

#pragma cplusplus on

extern "C" M2C_UNK fn_802157A0(s32, void *);

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
extern "C" void *fn_800A5030(Obj803EBFB0 *arg0,s32 arg1) {
extern u8 lbl_803DF4E0[];
s32 offset,i;
DelObj10 *p;
DelObj0 *q;
u8 *member;
void *ref;
if(arg0) {
p=((DelObj10 *)arg0->f654);
arg0->f10=lbl_803EBFB0;
if(p) {delete p; arg0->f654=0;}
q=((DelObj0*)arg0->f1C);
if(q && !(M2C_FIELD(q,u16*,0x2bc)&1)) delete q;
for(i=0,offset=0;i<arg0->f6A4;offset+=8,i++) {
q=M2C_FIELD((u8*)arg0+offset,DelObj0**,0x668);
if(q) {delete q; M2C_FIELD((u8*)arg0+offset,void**,0x668)=0;}
}
if(arg0->f658) {
fn_802157A0(arg0->f658,(void*)fn_80007508);
arg0->f658=0;
}
member=(u8*)arg0+0x63c;
if(member && member+4) {
ref=((T_fn_800A5030_member *)member)->f4;
if(ref && --((T_fn_800A5030_member_f4 *)ref)->f8==0) fn_8037D0E8(ref,0);
}
member=(u8*)arg0+0x20;
if(member) fn_80215728(member+4,(void*)fn_80007508,0x14,0x40);
if(arg0) { arg0->f10=lbl_803DF4E0; arg0->f0=0x44414544; }
if(arg1>0) fn_8000D810(arg0);
}
return arg0;
}
#pragma pop
#pragma cplusplus reset

s32 fn_800A51CC(Obj638 *arg0, s32 arg1) {
    M2C_UNK fn_8000ED4C(char *, ...);
    M2C_UNK fn_80098F10(void *, void *, s32);
    M2C_UNK fn_80098FDC(void *, void *, s32);
    M2C_UNK fn_8009906C(void *, s32);
    s32 fn_800990F8(void *, s32);
    extern const char lbl_803B8C60[];

    fn_8009906C(arg0->unk638, arg0->unk14);
    arg0->unk18 = fn_800990F8(arg0->unk638, arg1);
    if (arg0->unk18 < 0) {
        fn_8000ED4C((char *) (lbl_803B8C60 + 0x167), arg1);
        arg0->unk4 |= 0x40000000;
        return 0;
    }
    fn_80098F10(arg0->unk628, arg0, arg0->unk18);
    fn_80098FDC(arg0->unk630, arg0, arg0->unk18);
    return 1;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_8009AE54(void *, Elem14 *);
extern "C" M2C_UNK fn_8009AFF8(void *, void *);
extern "C" M2C_UNK fn_803AC664(void *, ...);
extern "C" void fn_800A5720(void *, s32);
#pragma opt_strength_reduction off /* hack: needed for the target's code (pmin-verified); no natural form found */
extern "C" void fn_800A5274(void *arg0, s32 arg1) {
extern char lbl_803EB334[];
extern void *lbl_8056FC10;
void *str;
void *tmp;
void *child;
void *text;
loop:
child=((Obj803EBFB0 *)arg0)->f654;
if(child) {
if(!(((Obj803EBFB0 *)child)->f4&0x08000000)) fn_800A5274(child,arg1+1);
child=((Obj803EBFB0 *)arg0)->f654;
if(((Obj803EBFB0 *)child)->f4&0x08000000) {
s32 n=((Obj803EBFB0 *)arg0)->f20++;
fn_8009AE54((u8*)arg0+n*0x14+0x24,(Elem14*)((u8*)child+0x63C));
if(((Obj803EBFB0 *)arg0)->f20>=64) {
fn_8000ED4C(lbl_803EC038);
((Obj803EBFB0 *)arg0)->f20=0;
}
str=0;
fn_8009AFF8(&tmp,(u8*)((Obj803EBFB0 *)arg0)->f654+0x63C);
fn_803AC664(&str,(u8*)lbl_803B8C60+0x184,tmp?(u8*)tmp+12:lbl_8056FC10);
child=tmp;
if(child && --((Obj803EBFB0 *)child)->f8==0) fn_8037D0E8(child,0);
text=str?(u8*)str+12:lbl_8056FC10;
fn_800A40B4((void*)fn_800A6B60(),(s32)text);
if(((Obj803EBFB0 *)arg0)->f654) {
delete ((DelObj10 *)((Obj803EBFB0 *)arg0)->f654);
((Obj803EBFB0 *)arg0)->f654=0;
}
child=str;
if(child && --((Obj803EBFB0 *)child)->f8==0) fn_8037D0E8(child,0);
}
}
if(!((Obj803EBFB0 *)arg0)->f654) {
fn_800A5720(arg0,arg1);
if(((Obj803EBFB0 *)arg0)->f654) goto loop;
}
if(((Obj803EBFB0 *)arg0)->f4&0x08000000) {
s32 n=((Obj803EBFB0 *)arg0)->f20;
if(n==0) {
fn_8000ED4C(lbl_803EB334);
((Obj803EBFB0 *)arg0)->f20=63;
} else ((Obj803EBFB0 *)arg0)->f20=n-1;
fn_8009AE54((u8*)arg0+0x63C,(Elem14*)((u8*)arg0+((Obj803EBFB0 *)arg0)->f20*0x14+0x24));
}
}
#pragma cplusplus reset
#pragma opt_strength_reduction reset

void fn_800A5464(Obj803EBFB0 *arg0,T_fn_800A5464_arg1 *arg1,u32 arg2,s32 arg3) {
s32 fn_800A6B18(void);
void fn_800A55D0(Obj803EBFB0 *,void *,s32);
M2C_UNK fn_8009AE54(void *,Elem14 *);
M2C_UNK fn_8000ED4C(char *,...);
if(arg2<=4U) goto normal;
switch((s32)arg2) {
normal:
fn_800A3228(arg0,fn_800A6B18(),arg2,arg3); return;
case 5:
if(arg3<0 || arg3>=fn_800A31C0(fn_800A6B18(),5)) {
fn_8000ED4C((char *)lbl_803B8C60+0x18B,arg3);
arg0->f4=0;
((Obj803EBFB0 *)arg0)->f0=0;
arg0->f10=0; return;
}
{
Elem14 *p=(Elem14 *)(arg1->f658+arg3*20);
arg0->f4=0;
fn_8009AE54(arg0,p);
} return;
case 6:
if(arg3<0 || arg3>=fn_800A31C0(fn_800A6B18(),6)) {
fn_8000ED4C((char *)lbl_803B8C60+0x1A0,arg3);
arg0->f4=0;
((Obj803EBFB0 *)arg0)->f0=0;
arg0->f10=0; return;
}
fn_800A55D0(arg0,arg1->f650,arg3); return;
default:
fn_8000ED4C((char *)lbl_803B8C60+0x19);
arg0->f4=0;
((Obj803EBFB0 *)arg0)->f0=0;
arg0->f10=0; return;
}
}

void fn_800A55D0(Obj803EBFB0 *arg0, void *arg1, s32 arg2) {
    M2C_UNK fn_8009AE54(void *, Elem14 *);
    Elem14 *p = ((Elem14 *)((T_fn_800A5464_arg1_f650 *)arg1)->f3C) + arg2;
    arg0->f4 = 0;
    fn_8009AE54(arg0, p);
}

void fn_800A55E8(void *arg0,u32 arg1,s32 arg2,Elem14 *arg3) {
s32 fn_800A6B18(void);
M2C_UNK fn_8000ED4C(char *,...);
M2C_UNK fn_8009AE54(void *,Elem14 *);
if(arg1 <= 4U) goto normal;
switch((s32)arg1) {
normal:
fn_800A3304(fn_800A6B18(),arg1,arg2,arg3); return;
case 5:
if(arg2<0 || arg2>=fn_800A31C0(fn_800A6B18(),5)) {
fn_8000ED4C((char *)lbl_803B8C60+0x18b,arg2); return;
}
fn_8009AE54(((u8 *)((Obj803EBFB0 *)arg0)->f658)+arg2*0x14,arg3);
return;
case 6:
if(arg2<0 || arg2>=fn_800A31C0(fn_800A6B18(),6)) {
fn_8000ED4C((char *)lbl_803B8C60+0x1a0,arg2); return;
}
fn_8009AE54(((u8 *)((Obj803EBFB0 *)arg0)->f650->f3C)+arg2*0x14,arg3);
return;
default: fn_8000ED4C((char *)lbl_803B8C60+0x19); return;
}
}

#pragma opt_loop_invariants off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_800A5720(void *arg0, s32 arg1) {
M2C_UNK fn_8009AE54(void *, Elem14 *);
#pragma cplusplus on
    u16 code;
    s32 stop, value;
    ScriptCommand5720 *p;
    u32 flags=((Obj803EBFB0 *)arg0)->f4;
    if(!(flags & 0x20000000) || (flags & 0x08000000)) return;
    ((Obj803EBFB0 *)arg0)->f65C=arg1;
again:
        if(!((void*)((Obj803EBFB0 *)arg0)->f1C)) {
            code=fn_80098F94((u8*)arg0+0x628);
            value=0;
            if(code & 0x8000) { value=code & 0xFFF; code &= 0xF000; }
            p=(ScriptCommand5720*)fn_8009D604(M2C_FIELD(fn_800A6B60(),s32*,0x34),code,arg0,1);
            ((Obj803EBFB0 *)arg0)->f1C= (s32)(p);
            if(!p) { fn_8000ED4C((char*)lbl_803B8C60+0x1B7,code); goto again; }
            M2C_FIELD(p,s32*,0x298)=value;
            if(((Obj803EBFB0 *)arg0)->f650->f38<=0)
                ((ScriptCommand5720*)((Obj803EBFB0 *)arg0)->f1C)->start(arg1,0);
        }
        p=((ScriptCommand5720*)((Obj803EBFB0 *)arg0)->f1C);
        if(p) {
            if(((Obj803EBFB0 *)arg0)->f650->f1C<=0 || (M2C_FIELD(p,u16*,0x2BC)&0x1000))
                (p->*p->state)();
            if(M2C_FIELD(((void*)((Obj803EBFB0 *)arg0)->f1C),u16*,0x2BC)&0x40) ((Obj803EBFB0 *)arg0)->f4|=0x08000000;
            p=((ScriptCommand5720*)((Obj803EBFB0 *)arg0)->f1C);
            if(M2C_FIELD(p,u16*,0x2BC)&0x80) {
                if(((s32)((Obj803EBFB0 *)arg0)->f654)==0) {
                    if(((Obj803EBFB0 *)arg0)->f650->f38<=0) p->record();
                    p=((ScriptCommand5720*)((Obj803EBFB0 *)arg0)->f1C);
                    if(!(M2C_FIELD(p,u16*,0x2BC)&0x8000)) {
                        fn_8009AE54((u8*)arg0+(((Obj803EBFB0 *)arg0)->f20++)*0x14+0x24,(Elem14*)((u8*)p+0x29C));
                        if(((Obj803EBFB0 *)arg0)->f20>=0x40) { fn_8000ED4C(lbl_803EC038); ((Obj803EBFB0 *)arg0)->f20=0; }
                    }
                }
                p=((ScriptCommand5720*)((Obj803EBFB0 *)arg0)->f1C);
                stop=M2C_FIELD(p,u16*,0x2BC)&0x20;
                p->finish();
                p=((ScriptCommand5720*)((Obj803EBFB0 *)arg0)->f1C);
                if(!(M2C_FIELD(p,u16*,0x2BC)&1) && p) p->destroy(1);
                ((Obj803EBFB0 *)arg0)->f1C=0;
                if(!((s32)((Obj803EBFB0 *)arg0)->f654) && !(((Obj803EBFB0 *)arg0)->f4&0x08000000) && !stop) goto again;
            }
        }
#pragma cplusplus reset
}

#pragma cplusplus on
extern "C" void *fn_800A5950(Obj803EBFB0 *arg0,s32 arg1) {
void *fn_8000D760(s32);
void *fn_800A4924(void *,s32,s32,s32);
M2C_UNK fn_8000ED4C(char *,...);
s32 fn_800A6B18(void);
void *p;
s32 count,i;
struct {s32 unk0; void *unk4; s32 pad8[2]; s32 unk10;} entry;
p=fn_8000D760(0x6A8);
if(p) p=fn_800A4924(p,((s32)arg0->f14),arg1,((s32)arg0->f650));
if(!p) {fn_8000ED4C((char *)lbl_803B8C60+0x5D); arg0->f4|=0x40000000; return NULL;}
if(((Obj803EBFB0 *)p)->f4&0x40000000) {if(p) delete (DelObj10 *)p; return NULL;}
count=fn_800A31C0(fn_800A6B18(),5);
i=0;
if(count>0) {
while(i<count) {
entry.unk4=NULL;
entry.unk0=0;
entry.unk10=0;
fn_800A55E8(p,5,i,(Elem14 *)&entry);
fn_800A3FE8_release(&entry.unk4);
i++;
}}
arg0->f654=p;
return p;
}
#pragma cplusplus reset

void *fn_800A5A90(S800A5A90 *arg0, s32 arg1) {
    s32 mgr;
    u8 *temp_r3;

    mgr = fn_800A6B60();
    temp_r3 = fn_800A414C((void *) mgr, arg0->f14);
    if (temp_r3 == NULL) {
        return NULL;
    }
    if (arg1 < 0 || arg1 >= ((T_fn_800A5A90_temp_r3 *)temp_r3)->f14) {
        return NULL;
    }
    return (arg1 * 0x10) + (temp_r3 + ((T_fn_800A5A90_temp_r3 *)temp_r3)->f10);
}

void *fn_800A5B0C(S800A5B0C *arg0) {
    s32 mgr;

    mgr = fn_800A6B60();
    return fn_800A414C((void *) mgr, arg0->f14);
}

void *fn_800A5B40(Obj803EBFBC *arg0,s32 arg1,s32 arg2,void *arg3) {
void *fn_8000D760(s32);
s32 fn_8000D7B8(s32);
s32 fn_80215470(s32,s32,s32,s32,s32);
void *fn_800A4924(void *,s32,s32,s32);
s32 fn_800A6B18(void);
M2C_UNK fn_800735AC();
M2C_UNK fn_80007508();
M2C_UNK fn_8000ED4C(char *,...);

s32 count;
Obj803EBFB0 *p;
arg0->f4=0;
arg0->f0=0x45534142;
arg0->f8=0;
arg0->fC=0;
arg0->f10=lbl_803EBFBC;
arg0->f24=0;
arg0->f20=0;
arg0->f30=0;
arg0->f14= (void *)(fn_800A40E0((void *)fn_800A6B60()));
arg0->f18=0;
arg0->f44=0;
arg0->f1C=0;
arg0->f34=0;
arg0->f38=0;
arg0->f40= (s32)(arg3);
count=fn_800A31C0(fn_800A6B18(),6);
arg0->f3C=fn_80215470(fn_8000D7B8(count*20+16),(s32)fn_800735AC,(s32)fn_80007508,20,count);
p=fn_8000D760(0x6A8);
if(p) p=fn_800A4924(p,arg1,arg2,(s32)arg0);
arg0->f18=p;
if(p->f4&0x40000000) {
fn_8000ED4C((char *)lbl_803B8C60+0x1D6);
p=arg0->f18;
if(p) {
#pragma cplusplus on
delete (DelObj10 *)p;
#pragma cplusplus reset
arg0->f18=0;
}
arg0->f4|=0x40000000;
return arg0;
}
arg0->f4|=0x20000000;
return arg0;
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void *fn_800A5C9C(void *arg0,void *arg1){
 u64 fn_803ADAB8(void*,const char*);u64 fn_803AD6E0(void*,s32,s32);u64 fn_803AD888(void*,s32);s32 fn_803AD36C(void*);
 s32 fn_800A6B18(void);s32 fn_800A31C0(s32,s32);s32 fn_8000D7B8(s32);void *fn_8000D760(s32);
 s32 fn_80215470(s32,s32,s32,s32,s32);
 void fn_8009B50C(void*,void*);void *fn_800A4B0C(Obj803EBFB0 *,void*,void*);
 M2C_UNK fn_800A9274(void*,s32*,s32,s32);M2C_UNK fn_8009BBE4(void*);void fn_800A9750(void*);
 s32 fn_8009C12C(void*,void*);void fn_8009B748(void*,s32,s32,s32);M2C_UNK fn_8009AE54(void*,Elem14*);

 Elem14 entry;
 s32 collection[4];
 ScriptValue value,it;
 s32 range[2];
 ScriptValue t50,t48,t40,t38,t30,t28,t20,t18,t10,t8;
 s32 count,i,offset,firstCount; void *cleanup,*previous,*node;
 ((Obj803EBFBC *)arg0)->f0=0x45534142;((Obj803EBFBC *)arg0)->f4=0;((Obj803EBFBC *)arg0)->f8=0;((Obj803EBFBC *)arg0)->fC=0;
 ((Obj803EBFBC *)arg0)->f10=lbl_803EBFBC;((Obj803EBFBC *)arg0)->f24=0;((Obj803EBFBC *)arg0)->f20=0;((Obj803EBFBC *)arg0)->f30=0;
 t50.value=fn_803ADAB8(arg1,lbl_803B8C60+0x1f0);((Obj803EBFBC *)arg0)->f14= (void *)(t50.words[1]);
 t48.value=fn_803ADAB8(arg1,lbl_803B8C60+0x1fa);((Obj803EBFBC *)arg0)->f1C=t48.words[1];
 t40.value=fn_803ADAB8(arg1,lbl_803B8C60+0x205);((Obj803EBFBC *)arg0)->f38=t40.words[1];
 t38.value=fn_803ADAB8(arg1,lbl_803B8C60+0x20c);((Obj803EBFBC *)arg0)->f4|=(u16)t38.words[1];
 firstCount=fn_800A31C0(fn_800A6B18(),6);
 ((Obj803EBFBC *)arg0)->f3C=fn_80215470(fn_8000D7B8(firstCount*20+16),(s32)fn_800735AC,(s32)fn_80007508,20,firstCount);
 ((Obj803EBFBC *)arg0)->f18=0;((Obj803EBFBC *)arg0)->f44=0;((Obj803EBFBC *)arg0)->f34=0;((Obj803EBFBC *)arg0)->f40=0;
 t30.value=fn_803AD6E0(arg1,(s32)(lbl_803B8C60+0x13e),0);value.words[0]=t30.words[0];value.words[1]=t30.words[1];
 t28.words[0]=value.words[0];t28.words[1]=value.words[1];fn_8009B50C((u8*)arg0+0x20,&t28);
 t20.value=fn_803AD6E0(arg1,(s32)(lbl_803B8C60+0x213),0);it.words[0]=t20.words[0];it.words[1]=t20.words[1];
 previous=0;
 while(fn_803AD36C(&it)!=0xc0){
 node=fn_8000D760(0x6a8);
 if(node){t18.words[0]=it.words[0];t18.words[1]=it.words[1];node=fn_800A4B0C(node,&t18,arg0);}
 if(previous==0)((Obj803EBFBC *)arg0)->f18=node;else ((Obj803EBFB0 *)previous)->f654=node;
 previous=node;t10.value=fn_803AD888(&it,(s32)(lbl_803B8C60+0x213));it.words[0]=t10.words[0];it.words[1]=t10.words[1];
 }
 count=fn_800A31C0(fn_800A6B18(),6);range[0]=(*(s32 *)lbl_80571C90);range[1]=count;
 collection[0]=0;collection[2]=0;collection[1]=0;collection[3]=0;
 fn_800A9274(collection,range,1,0);fn_8009BBE4(collection);
 t8.value=fn_803ADAB8(arg1,lbl_803B8C60+0x160);
 fn_8009C12C(collection,fn_800A490C((void*)fn_800A6B60(),t8.words[1]));
 i=0;
 if(count>0){
 offset=0;
 for(;i<count;offset+=20,i++){
 fn_8009B748(&entry,(s32)collection,6,i);fn_8009AE54(((u8*)((Obj803EBFBC *)arg0)->f3C)+offset,&entry);
 ReleaseEntryA5C9C((void**)(entry.pad+4));
 }
 }
 cleanup=collection; fn_800A9750(cleanup); fn_8009BBE4(cleanup); if(cleanup) fn_800A9750(cleanup);
 ((Obj803EBFBC *)arg0)->f4|=0x20000000;return arg0;
}
#pragma pop

#pragma cplusplus on
extern "C" void *fn_800A5FB4(Obj803EBFBC *arg0, s32 arg1) {

    extern u8 lbl_803DF4E0[];
    M2C_UNK fn_802157A0(s32, void *);
    M2C_UNK fn_80007508();
    M2C_UNK fn_8000D810(void *);
    Sub20 *sub;
    void *temp_r0;
    void *ptr;

    if (arg0 != NULL) {
        temp_r0 = arg0->f18;
        arg0->f10 = lbl_803EBFBC;
        if (temp_r0 != NULL) {
            if (temp_r0 != NULL) ((VAt10 *) temp_r0)->v01(1);
            arg0->f18 = NULL;
        }
        if (arg0->f3C != 0) {
            fn_802157A0(arg0->f3C, (void *) fn_80007508);
            arg0->f3C = 0;
        }
        sub = (Sub20 *) ((u8 *) arg0 + 0x20);
        if (sub != NULL) {
            if (&sub->unk4 != NULL && (ptr = sub->unk4) != NULL) {
                if (--((T_fn_800A5FB4_ptr *)ptr)->f8 == 0) {
                    fn_8037D0E8(ptr, 0);
                }
            }
        }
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
#pragma cplusplus reset
void fn_800A60B4(Obj803EBFBC *arg0) {
    void fn_800A5274(void *, s32);
    M2C_UNK fn_8009AE54(void *, Elem14 *);
    s32 flags;
    Obj803EBFB0 *temp;
    u8 *temp2;

    flags = ((s32)arg0->f4);
    if (flags & 0x1000) {
        arg0->f34 += 1;
        if (!(flags & 0x20000000) || (flags & 0x08000000)) {
            return;
        }
        temp = arg0->f18;
        if (temp != NULL && !(((s32)temp->f4) & 0x08000000)) {
            fn_800A5274(temp, 0);
        }
        temp = arg0->f18;
        if (temp == NULL || (((s32)temp->f4) & 0x08000000)) {
            arg0->f4 |= 0x08000000;
            temp2 = arg0->f18;
            if (temp2 != NULL) {
                fn_8009AE54((u8 *) arg0 + 0x20, (Elem14 *) (temp2 + 0x63C));
            }
        }
    }
}

void *fn_800A6164(S800A6164 *arg0) {
    void *next;
    T_fn_800A6164_node *node;

    node = arg0->f18;
    if (node != NULL) {
        for (; (next = node->f654) != NULL; node = next) {
        }
    }
    return node;
}

void fn_800A6188(s32 arg0, void *arg1) {
typedef struct { void *str; s32 value; s32 flags; } Val;
typedef struct { s32 pad; u32 hi:16; u32 lo:16; } Hdr;
void *fn_803AF448(void *);
void fn_803AF53C(void *, s32, void *);
void fn_8009B1B0(void *, void *, const char *);
void fn_800A653C(void *, void *);
s32 fn_800A6B18(void);
s32 fn_800A6B60(void);
s32 strlen(s32);
void *fn_803ACD98(void *, char *, s32, s32);
M2C_UNK fn_800A9274(void *, s32 *, s32, s32);
M2C_UNK fn_8009BBE4(void *);
void fn_800A9750(void *);
void fn_8009B8D8(s32, s32, s32, void *);
s32 fn_8009BDB0(void *, s32, s32);
s32 fn_8009BE50(void *, s32 *, s32, void *, u32);
extern const char lbl_803B8C60[];

u8 *ev;
u8 *cleanup;
s8 *name;
s32 offset;
u8 *p;
s32 i;
u8 *str;
s32 len;
s32 count,n,idx;
s32 collection[4];
Val t1f0,t1fa,t205,t20c,t160;
s32 range[2];
u8 *buf;
void *ref;
ev=(u8*)fn_803AF448(arg1);
((S803AF53C *)ev)->f4=1;
((S803AF53C *)ev)->f10=2;
name=(s8*)(lbl_803B8C60+0xE8);
str=((S803AF53C *)ev)->f8;
if(str && --M2C_FIELD(str,s32*,8)==0) fn_8037D0E8(str,0);
if(name && *name) {
len=strlen((s32)name);
if(!name || len<=0) str=NULL;
else str=(u8*)fn_803ACD98((void*)(ev+8),(char*)name,len,0);
((S803AF53C *)ev)->f8=str;
} else ((S803AF53C *)ev)->f8=NULL;
t1f0.value=((T_fn_800A6188_arg0 *)arg0)->f14; t1f0.str=NULL; t1f0.flags=0;
fn_803AF53C(ev,(s32)(lbl_803B8C60+0x1F0),&t1f0);
if((u32)&t1f0.str != 0) { ref=t1f0.str; if(ref && --((T_fn_800A6188_ref *)ref)->f8==0) fn_8037D0E8(ref,0); }
t1fa.value=((Obj803EBFBC *)arg0)->f1C; t1fa.str=NULL; t1fa.flags=0;
fn_803AF53C(ev,(s32)(lbl_803B8C60+0x1FA),&t1fa);
if((u32)&t1fa.str != 0) { ref=t1fa.str; if(ref && --((T_fn_800A6188_ref *)ref)->f8==0) fn_8037D0E8(ref,0); }
t205.value=((Obj803EBFBC *)arg0)->f38; t205.str=NULL; t205.flags=0;
fn_803AF53C(ev,(s32)(lbl_803B8C60+0x205),&t205);
if((u32)&t205.str != 0) { ref=t205.str; if(ref && --((T_fn_800A6188_ref *)ref)->f8==0) fn_8037D0E8(ref,0); }
idx=((Hdr*)arg0)->lo;
t20c.str=NULL; t20c.value=idx; t20c.flags=0;
fn_803AF53C(ev,(s32)(lbl_803B8C60+0x20C),&t20c);
if((u32)&t20c.str != 0) { ref=t20c.str; if(ref && --((T_fn_800A6188_ref *)ref)->f8==0) fn_8037D0E8(ref,0); }
fn_8009B1B0((void*)(arg0+0x20),ev,lbl_803B8C60+0x13E);
for(p=((u8*)((T_fn_800A6188_arg0 *)arg0)->f18);p;p=((Obj803EBFB0 *)p)->f654) fn_800A653C(p,ev);
count=fn_800A31C0(fn_800A6B18(),6);
range[0]=(*(s32 *)lbl_80571C98); range[1]=count;
collection[0]=0; collection[2]=0; collection[1]=0; collection[3]=0;
fn_800A9274(collection,range,1,0);
fn_8009BBE4(collection);
i=0; offset=0;
for(;i<count;offset+=20,i++) fn_8009B8D8((s32)collection,6,i,((T_fn_800A6188_arg0 *)arg0)->f3C+offset);
n=fn_8009BDB0((void*)collection,(s32)&lbl_80571CA0,1);
buf=(u8*)__alloca(n);
fn_8009BE50((void*)collection,(s32*)&lbl_80571CA0,1,buf,n);
idx=fn_800A4858((void*)fn_800A6B60(),buf);
t160.value=idx; t160.str=NULL; t160.flags=0;
fn_803AF53C(ev,(s32)(lbl_803B8C60+0x160),&t160);
if((u32)&t160.str != 0) { ref=t160.str; if(ref && --((T_fn_800A6188_ref *)ref)->f8==0) fn_8037D0E8(ref,0); }
cleanup=(u8*)collection;
fn_800A9750(cleanup); fn_8009BBE4(cleanup); if(cleanup) fn_800A9750(cleanup);
}

void fn_800A653C(void *arg0, void *arg1) {
typedef struct { void *str; s32 value; s32 flags; } Val;
void *fn_803AF448(void *);
void fn_803AF53C(void *, s32, void *);
void fn_8009B1B0(void *, void *, const char *);
void fn_8009CC28(void *, void *);
s32 fn_800A6B18(void);
s32 fn_800A6B60(void);
s32 strlen(s32);
void *fn_803ACD98(void *, char *, s32, s32);
M2C_UNK fn_800A9274(void *, s32 *, s32, s32);
M2C_UNK fn_8009BBE4(void *);
void fn_800A9750(void *);
void fn_8009B8D8(s32, s32, s32, void *);
s32 fn_8009BDB0(void *, s32, s32);
s32 fn_8009BE50(void *, s32 *, s32, void *, u32);
s32 fn_800A31C0(s32,s32);
s32 fn_800A4858(S800A4858 *,void*);
void fn_8037D0E8(void*,s32);
extern const char lbl_803B8C60[];

u8 *ev;
u8 *cleanup;
s8 *name;
s32 offset;
u8 *ev2,*ev3,*node,*cursor;
s32 i;
u8 *str;
s32 len;
s32 v,n,m,idx;
s32 collection[4];
Val t14,t18,t660,t628,t160;
s32 range[2];
u8 *buf;
S8009CC28 *ref;
s32 j;
ev=(u8*)fn_803AF448(arg1);
((S803AF53C *)ev)->f4=1;
((S803AF53C *)ev)->f10=2;
name=(s8*)(lbl_803B8C60+0x213);
str=((S803AF53C *)ev)->f8;
if(str && --M2C_FIELD(str,s32*,8)==0) fn_8037D0E8(str,0);
if(name && *name) {
len=strlen((s32)name);
if(!name || len<=0) str=NULL;
else str=(u8*)fn_803ACD98((void*)(ev+8),(char*)name,len,0);
((S803AF53C *)ev)->f8=str;
} else ((S803AF53C *)ev)->f8=NULL;
t14.value=((s32)((Obj803EBFB0 *)arg0)->f14); t14.str=NULL; t14.flags=0;
fn_803AF53C(ev,(s32)(lbl_803B8C60+0x11E),&t14);
if((u32)&t14.str != 0) { ref=t14.str; if(ref && --ref->f8==0) fn_8037D0E8(ref,0); }
t18.value=((s32)((Obj803EBFB0 *)arg0)->f18); t18.str=NULL; t18.flags=0;
fn_803AF53C(ev,(s32)(lbl_803B8C60+0x127),&t18);
if((u32)&t18.str != 0) { ref=t18.str; if(ref && --ref->f8==0) fn_8037D0E8(ref,0); }
t660.value=((Obj803EBFB0 *)arg0)->f660; t660.str=NULL; t660.flags=0;
fn_803AF53C(ev,(s32)(lbl_803B8C60+0x130),&t660);
if((u32)&t660.str != 0) { ref=t660.str; if(ref && --ref->f8==0) fn_8037D0E8(ref,0); }
t628.value=((s32)((Obj803EBFB0 *)arg0)->f628); t628.str=NULL; t628.flags=0;
fn_803AF53C(ev,(s32)(lbl_803B8C60+0x137),&t628);
if((u32)&t628.str != 0) { ref=t628.str; if(ref && --ref->f8==0) fn_8037D0E8(ref,0); }
fn_8009B1B0((void*)((u8*)arg0+0x63C),ev,lbl_803B8C60+0x13E);
if(((Obj803EBFB0 *)arg0)->f524>0) {
ev2=(u8*)fn_803AF448(ev);
((Obj80439F90 *)ev2)->f4=1;
((Obj80439F90 *)ev2)->f10=2;
name=(s8*)(lbl_803B8C60+0x14E);
str=((u8 *)((Obj80439F90 *)ev2)->f8);
if(str && --M2C_FIELD(str,s32*,8)==0) fn_8037D0E8(str,0);
if(name && *name) {
len=strlen((s32)name);
if(!name || len<=0) str=NULL;
else str=(u8*)fn_803ACD98((void*)(ev2+8),(char*)name,len,0);
((Obj80439F90 *)ev2)->f8= (u32)(str);
} else ((Obj80439F90 *)ev2)->f8= 0;
for(i=0,cursor=(u8*)arg0;i<((Obj803EBFB0 *)arg0)->f524;cursor+=4,i++) {
node=(u8*)fn_803AF448(ev2);
v=((Obj803EBFB0 *)cursor)->f528;
((T_fn_800A653C_node *)node)->f4=0;
((T_fn_800A653C_node *)node)->f10=0;
((T_fn_800A653C_node *)node)->fC=v;
str=((T_fn_800A653C_node *)node)->f8;
if(str && --M2C_FIELD(str,s32*,8)==0) fn_8037D0E8(str,0);
((T_fn_800A653C_node *)node)->f8=NULL;
}
}
if(((Obj803EBFB0 *)arg0)->f20>0) {
ev3=(u8*)fn_803AF448(ev);
((T_fn_800A653C_ev3 *)ev3)->f4=1;
((T_fn_800A653C_ev3 *)ev3)->f10=2;
name=(s8*)(lbl_803B8C60+0x145);
str=((T_fn_800A653C_ev3 *)ev3)->f8;
if(str && --M2C_FIELD(str,s32*,8)==0) fn_8037D0E8(str,0);
if(name && *name) {
len=strlen((s32)name);
if(!name || len<=0) str=NULL;
else str=(u8*)fn_803ACD98((void*)(ev3+8),(char*)name,len,0);
((T_fn_800A653C_ev3 *)ev3)->f8=str;
} else ((T_fn_800A653C_ev3 *)ev3)->f8=NULL;
for(i=0;i<((Obj803EBFB0 *)arg0)->f20;i++) fn_8009B1B0((void*)((u8*)arg0+0x24+i*0x14),ev3,lbl_803B8C60+0x21D);
}
ref=((void*)((Obj803EBFB0 *)arg0)->f1C);
if(ref) fn_8009CC28(ref,ev);
n=fn_800A31C0(fn_800A6B18(),5);
range[0]=(*(s32 *)lbl_80571CA8); range[1]=n;
collection[0]=0; collection[2]=0; collection[1]=0; collection[3]=0;
fn_800A9274(collection,range,1,0);
fn_8009BBE4(collection);
j=0; offset=0;
for(;j<n;offset+=20,j++) fn_8009B8D8((s32)collection,5,j,((u8*)((Obj803EBFB0 *)arg0)->f658)+offset);
m=fn_8009BDB0((void*)collection,(s32)&lbl_80571CB0,1);
buf=(u8*)__alloca(m);
fn_8009BE50((void*)collection,(s32*)&lbl_80571CB0,1,buf,m);
idx=fn_800A4858((void*)fn_800A6B60(),buf);
t160.value=idx; t160.str=NULL; t160.flags=0;
fn_803AF53C(ev,(s32)(lbl_803B8C60+0x160),&t160);
if((u32)&t160.str != 0) { ref=t160.str; if(ref && --ref->f8==0) fn_8037D0E8(ref,0); }
cleanup=(u8*)collection;
fn_800A9750(cleanup); fn_8009BBE4(cleanup); if(cleanup) fn_800A9750(cleanup);
}

void fn_800A6AD8(s32 arg0) {
    void *fn_8001787C(s32);
    void *fn_800A2FC0(Obj803EC000 *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x68);
    if (temp_r3 != NULL) {
        fn_800A2FC0(temp_r3, arg0);
    }
}

s32 fn_800A6B18(void) {
    extern s32 lbl_8056FE3C;
    return lbl_8056FE3C;
}

void fn_800A6B20(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800A38B8(Obj803EBFC8 *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x60);
    if (temp_r3 != 0) {
        fn_800A38B8(temp_r3, arg0);
    }
}

s32 fn_800A6B60(void) {
    extern s32 lbl_8056FE38;
    return lbl_8056FE38;
}

void fn_800A6B68(Obj803EBFB0 *arg0, s32 arg1, s32 arg2) {
    s32 fn_800A6B18();
    M2C_UNK fn_800A3228();
    s32 temp;

    temp = fn_800A6B18();
    if (temp != 0) {
        fn_800A3228(arg0, temp, arg1, arg2);
        return;
    }
    arg0->f4 = 0;
    arg0->f0 = 0;
    arg0->f10 = 0;
}

void fn_800A6BDC(s32 arg0, s32 arg1, void *arg2) {
    s32 fn_800A6B18(void);
    void fn_800A3304(s32, s32, s32, void *);
    s32 temp_r3;

    temp_r3 = fn_800A6B18();
    if (temp_r3 != 0) {
        fn_800A3304(temp_r3, arg0, arg1, arg2);
    }
}

M2C_UNK fn_800A6C38(Obj803EC088 *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);

    extern void *lbl_8056FE40;

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_803EC088;
    if (lbl_8056FE40 == NULL) {
        lbl_8056FE40 = arg0;
    }
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f44 = 0;
    M2C_FIELD(arg0, f32 *, 0x48) = 0.5f;
    arg0->f4 |= 0x20000000;
    return (M2C_UNK) arg0;
}

void *fn_800A6CB0(Obj803EC088 *arg0, s32 arg1) {
    M2C_UNK fn_800A806C(s32, void *);

    extern void *lbl_8056FE40;
    Obj803EC050 *node;

    if (arg0 != NULL) {
        arg0->f10 = lbl_803EC088;
        if ((u32) lbl_8056FE40 == (u32) arg0) {
            lbl_8056FE40 = NULL;
        }
        node = arg0->f40;
        while (node != NULL) {
            fn_800A806C((s32) arg0, node);
            node = node->f144;
        }
        if (arg0->f44 != NULL) {
            fn_800A806C((s32) arg0, arg0->f44);
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800A6D68(Obj803EC088 *arg0) {
void *fn_800A7F5C(void*,ResKey*,s32,ResKey*);
void fn_800A8010(Obj803EC088 *,void*);
M2C_UNK fn_800A806C(s32,void*);
M2C_UNK fn_800A80CC(void*,void*);
void *fn_800A812C(void*,ResKey*);
void fn_800A7038(s32,void*);
void fn_800A73C4(s32,void*);
void fn_800A78AC(s32,void*);
void fn_800A7A28(s32,void*);
void fn_800A7D3C(s32,void*);
ResKey *p;
void *cur;
for(;;) {
if(arg0->f44==NULL && arg0->f40!=NULL) {
p=fn_800A7F5C(arg0,((ResKey*)arg0->f40),3,NULL);
if(p) fn_800A8010(arg0,p);
else {
p=fn_800A7F5C(arg0,((ResKey*)arg0->f40),4,NULL);
while(p) {
if(fn_800A812C(arg0,p)) { fn_800A8010(arg0,p); goto selected; }
if(!fn_800A7F5C(arg0,((ResKey*)arg0->f40),1,p)) {
fn_800A806C((s32)arg0,p);
p=fn_800A7F5C(arg0,(ResKey*)fn_800A80CC(arg0,p),4,NULL);
} else p=fn_800A7F5C(arg0,((ResKey*)((Obj803EC050 *)p)->f144),4,NULL);
}
p=fn_800A7F5C(arg0,((ResKey*)arg0->f40),2,NULL);
while(p) {
if(fn_800A812C(arg0,p)) { fn_800A8010(arg0,p); goto selected; }
if(!fn_800A7F5C(arg0,((ResKey*)arg0->f40),1,p)) {
fn_800A806C((s32)arg0,p);
p=fn_800A7F5C(arg0,(ResKey*)fn_800A80CC(arg0,p),2,NULL);
} else p=fn_800A7F5C(arg0,((ResKey*)((Obj803EC050 *)p)->f144),2,NULL);
}
fn_800A8010(arg0,arg0->f40);
}
}
selected:
cur=arg0->f44;
if(!cur) break;
switch(((Obj803EC050 *)cur)->f13C) {
case 1: fn_800A7038((s32)arg0,cur); break;
case 2: fn_800A78AC((s32)arg0,cur); break;
case 3: fn_800A7A28((s32)arg0,cur); break;
case 4: fn_800A7D3C((s32)arg0,cur); break;
case 5: fn_800A73C4((s32)arg0,cur); break;
}
if(arg0->f44->f4&0x80000000) break;
arg0->f44=NULL;
}
}

#pragma cplusplus on
extern "C" s32 fn_800A6FDC(T_fn_800A6FDC_arg0 *arg0) {
    if (arg0->f44 != 0) {
        ((VTask *) arg0)->v03();
    }
    if (arg0->f44 != 0) {
        return 0;
    }
    return 1;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
extern "C" void fn_800A7038(Obj803EC088 *arg0,void *arg1){
M2C_UNK fn_800A806C(s32,void*);
M2C_UNK fn_800A8084(s32,void*,s32);
void *fn_800A812C(void*,ResKey*);
s32 fn_800A7DD4(void*,u32,void*,u32,void*);
void *fn_8000D760(s32);void *fn_800B3900(void*,s32,s32,s32);
M2C_UNK fn_8037EDD0(void*,void*,s32);
u32 hdr[0x46];s32 part;u8 *tail,*base,*dst,*src,*node,*buffer,*end;void *p; s32 n,overflow,offset,state,next,second;
state=((Obj803EC050 *)arg1)->f140;
if(state==0)goto state0; /* goto ladder: a switch compiles to a different compare sequence */
if(state==1)goto state1;
if(state==2)goto state2;
return;
state0:
if(!((void*)arg0->f34)){fn_800A806C((s32)arg0,arg1);return;}
if(fn_800A812C(arg0,(ResKey*)arg1)){((M2C_UNK(*)(s32,void*))fn_800A8084)((s32)arg0,arg1);return;}
((Obj803EC050 *)arg1)->f140++;
state1:
tail=arg0->f3C;
if(!tail)base=((u8*)arg0->f34);
else{
while((next=((T_fn_800A8570_p *)tail)->f0)!=0)tail+=next;
second=((T_fn_800A8570_p *)tail)->f8;
if(!second){end=tail+((T_fn_800A8570_p *)tail)->f4;base=end+0x118;}
else base=(u8*)(((T_fn_800A8570_p *)tail)->fC+(second+(u32)tail));
buffer=((u8*)arg0->f34);
if(base+0x118>buffer+arg0->f38)base=buffer;
}
dst=(u8*)(((u32)base+15)&~15);
hdr[4]=((u32)((Obj803EC050 *)arg1)->f34);hdr[5]=((u32)((Obj803EC050 *)arg1)->f38);hdr[0]=0;
fn_8037EDD0(hdr+6,(u8*)arg1+0x3C,0x100);
n=((Obj803EC050 *)arg1)->f14C;base=((u8*)arg0->f34);
overflow=(dst+n+0x118)-(base+arg0->f38);
if(overflow<=0){hdr[1]=n;hdr[2]=0;hdr[3]=0;}
else{hdr[1]=n-overflow;hdr[2]=overflow;hdr[3]=base-dst;
if(base+overflow>dst){fn_800A806C((s32)arg0,arg1);return;}}
while((tail=arg0->f3C)!=0){
if(!fn_800A7DD4(arg0,(u32)tail,tail,(u32)dst,hdr))break;
node=arg0->f3C;
if(((T_fn_800A8570_p *)node)->f0)arg0->f3C=node+((T_fn_800A8570_p *)node)->f0;
else arg0->f3C=0;
}
node=arg0->f3C;
if(!node)arg0->f3C=dst;
else{while((next=((T_fn_800A8570_p *)node)->f0)!=0)node+=next;((T_fn_800A8570_p *)node)->f0=dst-node;}
fn_8037EDD0(dst,hdr,0x118);
p=fn_8000D760(0x2C);
if(p)p=fn_800B3900(p,(s32)(dst+0x118),((Obj803EC050 *)arg1)->f148,((T_fn_800A7038_dst *)dst)->f4);
M2C_FIELD(arg1,void**,0x150)=p;
part=((T_fn_800A7038_dst *)dst)->f8;
if(part){src=dst+((T_fn_800A7038_dst *)dst)->fC;offset=((Obj803EC050 *)arg1)->f148+((T_fn_800A7038_dst *)dst)->f4;
p=fn_8000D760(0x2C);if(p)p=fn_800B3900(p,(s32)src,offset,part);M2C_FIELD(arg1,void**,0x154)=p;}
((Obj803EC050 *)arg1)->f140++;return;
state2:
p=((Obj803EC050 *)arg1)->f150;
if(p && (((Obj803EC3E8 *)p)->f4&0x80000000))return;
if(((Obj803EC050 *)arg1)->f154 && (((Obj803EC050 *)arg1)->f154->f4&0x80000000))return;
if(p){
delete (DelObj10*)p;
((Obj803EC050 *)arg1)->f150=0;}
p=((Obj803EC050 *)arg1)->f154;
if(p){
delete (DelObj10*)p;
((Obj803EC050 *)arg1)->f154=0;}
((M2C_UNK(*)(s32,void*))fn_800A8084)((s32)arg0,arg1);return;
}
#pragma global_optimizer reset

#pragma cplusplus reset

void *fn_800A736C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D95C(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8000D95C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
extern "C" void fn_800A73C4(Obj803EC088 *arg0,void *arg1){
s32 fn_8021C530(void*,void*);
M2C_UNK fn_800A806C(s32,void*);
M2C_UNK fn_800A8084(s32,void*,s32);
void *fn_800A812C(void*,ResKey*);
s32 fn_800A7DD4(void*,u32,void*,u32,void*);
void *fn_8000D760(s32);void *fn_800B3900(void*,s32,s32,s32);
M2C_UNK fn_8037EDD0(void*,void*,s32);
u32 hdr[0x46];s32 part;u8 *tail,*buffer,*dst,*src,*node,*base,*end,*prev,*following;void *p; s32 n,overflow,offset,state,next,second,key0,key1;
state=((Obj803EC050 *)arg1)->f140;
if(state==0)goto state0; /* goto ladder: a switch compiles to a different compare sequence */
if(state==1)goto state1;
if(state==2)goto state2;
return;
state0:
if(!fn_800A812C(arg0,(ResKey*)arg1)){fn_800A806C((s32)arg0,arg1);return;}
((Obj803EC050 *)arg1)->f140++;
state1:
src=arg0->f3C;
while(src){
 key0=((u32)((Obj803EC050 *)arg1)->f34);((T_fn_800A8570_p *)src)->f10=key0;
 key1=((u32)((Obj803EC050 *)arg1)->f38);((T_fn_800A8570_p *)src)->f14=key1;
 if(key0 && key1 && !fn_8021C530(src+0x18,(u8*)arg1+0x3C))break;
 next=((T_fn_800A8570_p *)src)->f0;
 if(!next){src=0;continue;}src+=next;
}
if(!src){fn_800A806C((s32)arg0,arg1);return;}
tail=arg0->f3C;
offset=src-tail;
if(offset<0)offset+=arg0->f38;
part=((u32)arg0->f38);
if((f32)offset/(f32)(u32)part<=M2C_FIELD(arg0,f32*,0x48)){fn_800A806C((s32)arg0,arg1);return;}
while((next=((T_fn_800A8570_p *)tail)->f0)!=0)tail+=next;
second=((T_fn_800A8570_p *)tail)->f8;
if(!second){end=tail+((T_fn_800A8570_p *)tail)->f4;base=end+0x118;}
else base=(u8*)(((T_fn_800A8570_p *)tail)->fC+(second+(u32)tail));
buffer=((u8*)arg0->f34);
if(base+0x118>buffer+(u32)part)base=buffer;
dst=(u8*)(((u32)base+15)&~15);
hdr[4]=((T_fn_800A8570_p *)src)->f10;hdr[5]=((T_fn_800A8570_p *)src)->f14;hdr[0]=0;
fn_8037EDD0(hdr+6,src+0x18,0x100);
n=((T_fn_800A8570_p *)src)->f4+((T_fn_800A8570_p *)src)->f8;buffer=((u8*)arg0->f34);
overflow=(dst+n+0x118)-(buffer+arg0->f38);
if(overflow<=0){hdr[1]=n;hdr[2]=0;hdr[3]=0;}
else{hdr[1]=n-overflow;hdr[2]=overflow;hdr[3]=buffer-dst;
if(buffer+overflow>dst){fn_800A806C((s32)arg0,arg1);return;}
if(fn_800A7DD4(arg0,(u32)src,src,(u32)dst,hdr)){fn_800A806C((s32)arg0,arg1);return;}}
node=arg0->f3C;prev=0;
while(node){
 next=((T_fn_800A8570_p *)node)->f0;
 if(!next)following=0;else following=node+next;
 if(fn_800A7DD4(arg0,(u32)node,node,(u32)dst,hdr) || node==src){
  if(!prev){arg0->f3C=following;node=following;continue;}
  else if(!following)((T_fn_800A8570_p *)prev)->f0=0;
  else ((T_fn_800A8570_p *)prev)->f0=following-prev;
 node=following;continue;
 }else prev=node;
 node=following;
}
end=arg0->f3C;
if(!end)arg0->f3C=dst;
else{while((next=((T_fn_800A8570_p *)end)->f0)!=0)end+=next;((T_fn_800A8570_p *)end)->f0=dst-end;}
fn_8037EDD0(dst,hdr,0x118);
if(((T_fn_800A73C4_dst *)dst)->fC==0 && ((T_fn_800A8570_p *)src)->fC!=0){
p=fn_8000D760(0x2C);if(p)p=fn_800B3900(p,(s32)(dst+0x118),(s32)(src+0x118),((T_fn_800A73C4_dst *)dst)->f4);M2C_FIELD(arg1,void**,0x150)=p;
}
if(((T_fn_800A73C4_dst *)dst)->fC>0){
p=fn_8000D760(0x2C);if(p)p=fn_800B3900(p,(s32)(dst+0x118),(s32)(src+0x118),((T_fn_800A73C4_dst *)dst)->f4);M2C_FIELD(arg1,void**,0x150)=p;
p=fn_8000D760(0x2C);if(p)p=fn_800B3900(p,(s32)(dst+((T_fn_800A73C4_dst *)dst)->fC),(s32)(src+((T_fn_800A73C4_dst *)dst)->f4+0x118),((T_fn_800A73C4_dst *)dst)->f8);M2C_FIELD(arg1,void**,0x154)=p;
}
if(((T_fn_800A8570_p *)src)->fC>0){
p=fn_8000D760(0x2C);if(p)p=fn_800B3900(p,(s32)(dst+0x118),(s32)(src+0x118),((T_fn_800A8570_p *)src)->f4);M2C_FIELD(arg1,void**,0x150)=p;
p=fn_8000D760(0x2C);if(p)p=fn_800B3900(p,(s32)(dst+((T_fn_800A8570_p *)src)->f4+0x118),(s32)(src+((T_fn_800A8570_p *)src)->fC),((T_fn_800A8570_p *)src)->f8);M2C_FIELD(arg1,void**,0x154)=p;
}
((Obj803EC050 *)arg1)->f140++;return;
state2:
p=((Obj803EC050 *)arg1)->f150;
if(p && (((Obj803EC3E8 *)p)->f4&0x80000000))return;
if(((Obj803EC050 *)arg1)->f154 && (((Obj803EC050 *)arg1)->f154->f4&0x80000000))return;
if(p){
delete (DelObj10*)p;
((Obj803EC050 *)arg1)->f150=0;}
p=((Obj803EC050 *)arg1)->f154;
if(p){
delete (DelObj10*)p;
((Obj803EC050 *)arg1)->f154=0;}
((M2C_UNK(*)(s32,void*))fn_800A8084)((s32)arg0,arg1);return;
#pragma cplusplus reset
}
#pragma global_optimizer reset

#pragma cplusplus on
extern "C" void fn_800A78AC(s32 arg0, void *arg1) {
    void *fn_800A812C();
    M2C_UNK fn_800A806C(s32, void *);
    M2C_UNK fn_800A8084(s32, void *, s32);
    void *fn_8000D760(s32);
    void *fn_800B3900(void *, s32, s32, s32);
    u8 *data;
    void *p;
    s32 n;
    s32 base;
    u8 *src;
    DelObj10 *o;

    switch (((Obj803EC050 *)arg1)->f140) {
    case 0:
        data = (u8 *)fn_800A812C();
        if (data == 0) {
            fn_800A806C(arg0, arg1);
            break;
        }
        p = fn_8000D760(0x2C);
        if (p != 0) {
            p = fn_800B3900(p, ((Obj803EC050 *)arg1)->f148, (s32)(data + 0x118), ((T_fn_800A8570_p *)data)->f4);
        }
        M2C_FIELD(arg1, void **, 0x150) = p;
        n = ((T_fn_800A8570_p *)data)->f8;
        if (n != 0) {
            base = ((Obj803EC050 *)arg1)->f148 + ((T_fn_800A8570_p *)data)->f4;
            src = data + ((T_fn_800A8570_p *)data)->fC;
            p = fn_8000D760(0x2C);
            if (p != 0) {
                p = fn_800B3900(p, base, (s32)src, n);
            }
            M2C_FIELD(arg1, void **, 0x154) = p;
        }
        ((Obj803EC050 *)arg1)->f14C = ((T_fn_800A8570_p *)data)->f4 + ((T_fn_800A8570_p *)data)->f8;
        ((Obj803EC050 *)arg1)->f140++;
        break;
    case 1:
        o = ((DelObj10 *)((Obj803EC050 *)arg1)->f150);
        if (o != 0 && (((Obj803EC3E8 *)o)->f4 & 0x80000000)) {
            break;
        }
        if (((DelObj10 *)((Obj803EC050 *)arg1)->f154) != 0 && (((Obj803EC3E8 *)((DelObj10 *)((Obj803EC050 *)arg1)->f154))->f4 & 0x80000000)) {
            break;
        }
        if (o != 0) {
            delete o;
            ((Obj803EC050 *)arg1)->f150 = 0;
        }
        o = ((DelObj10 *)((Obj803EC050 *)arg1)->f154);
        if (o != 0) {
            delete o;
            ((Obj803EC050 *)arg1)->f154 = 0;
        }
        ((M2C_UNK (*)(s32, void *))fn_800A8084)(arg0, arg1);
        break;
    }
}

extern "C" void fn_800A7A28(s32 arg0,void *arg1){
void *fn_8000D760(s32);void *fn_800B3900(void*,s32,s32,s32);
M2C_UNK fn_800A8084(s32,void*,s32);
s32 fn_800A7EE4(void*,u32,s32,u8*);
u8 *node;
s32 base,size;
u8 *prev,*next,*end;
s32 delta;
u32 newBase,newSize;
void *p;
DelObj10 *obj;
switch(((Obj803EC050 *)arg1)->f140){
case 0:
newSize=((u32)((Obj803EC050 *)arg1)->f14C);
if(!newSize || !(newBase=((u32)((Obj803EC050 *)arg1)->f148))){
((Obj803EC088 *)arg0)->f34=0;((Obj803EC088 *)arg0)->f38=0;((Obj803EC088 *)arg0)->f3C=0;
((M2C_UNK (*)(s32,void*))fn_800A8084)(arg0,arg1); break;
}
if(!((Obj803EC088 *)arg0)->f3C){
((Obj803EC088 *)arg0)->f34=newBase;
((Obj803EC088 *)arg0)->f38=((u32)((Obj803EC050 *)arg1)->f14C);
((Obj803EC088 *)arg0)->f3C=0;
((M2C_UNK (*)(s32,void*))fn_800A8084)(arg0,arg1); break;
}
if(newSize<((u32)((Obj803EC088 *)arg0)->f38))goto shrink;
case 1:
((Obj803EC050 *)arg1)->f140=1;
if(((u32)((Obj803EC050 *)arg1)->f148)!=((u32)((Obj803EC088 *)arg0)->f34)){
p=fn_8000D760(0x2c);
if(p)p=fn_800B3900(p,((Obj803EC050 *)arg1)->f148,((Obj803EC088 *)arg0)->f34,((Obj803EC088 *)arg0)->f38);
M2C_FIELD(arg1,void**,0x150)=p;
}
if(((Obj803EC088 *)arg0)->f3C)((Obj803EC088 *)arg0)->f3C+=((Obj803EC050 *)arg1)->f148-((Obj803EC088 *)arg0)->f34;
((Obj803EC088 *)arg0)->f34=((Obj803EC050 *)arg1)->f148;
((Obj803EC088 *)arg0)->f38=((Obj803EC050 *)arg1)->f14C;
((Obj803EC050 *)arg1)->f140++;
case 2:
obj=((DelObj10*)((Obj803EC050 *)arg1)->f150);
if(!obj || !(((Obj803EC3E8 *)obj)->f4&0x80000000)){
if(obj){delete obj;((Obj803EC050 *)arg1)->f150=0;}
((M2C_UNK (*)(s32,void*))fn_800A8084)(arg0,arg1);
}break;
case 10:
shrink:
((Obj803EC050 *)arg1)->f140=10;
node=((Obj803EC088 *)arg0)->f3C;
end=node;
while(((Obj803EC088_f3C *)end)->f0)end+=((Obj803EC088_f3C *)end)->f0;
base=((Obj803EC088 *)arg0)->f34;size=((Obj803EC050 *)arg1)->f14C;
if(!((Obj803EC088_f3C *)end)->f8)end=(end+((Obj803EC088_f3C *)end)->f4)+0x118;
if((u32)end>(u32)(base+size))base=(s32)end-size;
prev=0;
do {
delta=((Obj803EC088_f3C *)node)->f0;
if(delta)next=node+delta;else next=0;
if(!fn_800A7EE4((void*)arg0,base,size,node)){
if(!prev)((Obj803EC088 *)arg0)->f3C=next;
else if(next)((Obj803EC088_f3C *)prev)->f0=next-prev;
else ((Obj803EC088_f3C *)prev)->f0=0;
node=next;
}else {prev=node;node=next;}
}while(node);
if(((u32)((Obj803EC050 *)arg1)->f148)!=(u32)base){
p=fn_8000D760(0x2c);
if(p)p=fn_800B3900(p,((Obj803EC050 *)arg1)->f148,base,size);
M2C_FIELD(arg1,void**,0x150)=p;
}
if(((Obj803EC088 *)arg0)->f3C)((Obj803EC088 *)arg0)->f3C+=((Obj803EC050 *)arg1)->f148-base;
((Obj803EC088 *)arg0)->f34=((Obj803EC050 *)arg1)->f148;
((Obj803EC088 *)arg0)->f38=((Obj803EC050 *)arg1)->f14C;
((Obj803EC050 *)arg1)->f140++;
case 11:
obj=((DelObj10*)((Obj803EC050 *)arg1)->f150);
if(!obj || !(((Obj803EC3E8 *)obj)->f4&0x80000000)){
if(obj){delete obj;((Obj803EC050 *)arg1)->f150=0;}
((M2C_UNK (*)(s32,void*))fn_800A8084)(arg0,arg1);
}break;
}
}

#pragma cplusplus reset

void fn_800A7D3C(s32 arg0, void *arg1) {
    M2C_UNK fn_800A806C(s32, void *);
    M2C_UNK fn_800A8084(s32, void *, s32);
    void *fn_800A812C();
    s32 temp_r5;
    void *temp_r3;

    temp_r3 = fn_800A812C();
    if (temp_r3 != NULL) {
        temp_r5 = ((T_fn_800A8570_p *)temp_r3)->f4;
        ((Obj803EC050 *)arg1)->f14C = (s32) (temp_r5 + ((T_fn_800A8570_p *)temp_r3)->f8);
        fn_800A8084(arg0, arg1, temp_r5);
        return;
    }
    fn_800A806C(arg0, arg1);
}

s32 fn_800A7DA8(void *arg0, u32 arg1, s32 arg2, u32 arg3, s32 arg4) {
    u32 end0 = arg1 + arg2;
    u32 end1 = arg3 + arg4;

    if (end0 <= arg3) {
        return 0;
    }
    return end1 > arg1;
}

s32 fn_800A7DD4(void *arg0, u32 arg1, void *arg2, u32 arg3, void *arg4) {
 if(fn_800A7DA8(arg0,arg1,((T_fn_800A8570_p *)arg2)->f4+0x118,arg3,((T_fn_800A73C4_hdr *)arg4)->f4+0x118)) return 1;
 if(((T_fn_800A8570_p *)arg2)->fC!=0 && fn_800A7DA8(arg0,arg1+((T_fn_800A8570_p *)arg2)->fC,((T_fn_800A8570_p *)arg2)->f8,arg3,((T_fn_800A73C4_hdr *)arg4)->f4+0x118)) return 1;
 if(((T_fn_800A73C4_hdr *)arg4)->fC!=0 && fn_800A7DA8(arg0,arg1,((T_fn_800A8570_p *)arg2)->f4+0x118,arg3+((T_fn_800A73C4_hdr *)arg4)->fC,((T_fn_800A73C4_hdr *)arg4)->f8)) return 1;
 if(((T_fn_800A8570_p *)arg2)->fC!=0 && ((T_fn_800A73C4_hdr *)arg4)->fC!=0 && fn_800A7DA8(arg0,arg1+((T_fn_800A8570_p *)arg2)->fC,((T_fn_800A8570_p *)arg2)->f8,arg3+((T_fn_800A73C4_hdr *)arg4)->fC,((T_fn_800A73C4_hdr *)arg4)->f8)) return 1;
 return 0;
}

s32 fn_800A7EE4(void *arg0, u32 arg1, s32 arg2, u8 *arg3) {
    u32 dataEnd;
    u32 start;
    u32 hdrEnd = (u32) arg3 + ((u32)((Obj803EC088_f3C *)arg3)->f4) + 0x118;
    u32 end = arg1 + arg2;

    if ((u32) arg3 < arg1) {
        return 0;
    }
    if (end < hdrEnd) {
        return 0;
    }
    if (((Obj803EC088_f3C *)arg3)->fC == 0) {
        return 1;
    }
    start = (u32) (arg3 + ((Obj803EC088_f3C *)arg3)->fC);
    dataEnd = start + ((Obj803EC088_f3C *)arg3)->f8;
    if (start < arg1) {
        return 0;
    }
    return dataEnd <= end;
}

void *fn_800A7F5C(void *arg0, ResKey *arg1, s32 arg2, ResKey *arg3) {
    s32 fn_8021C530(void *, void *);
    ResKey *var_r31;

    for (var_r31 = arg1; var_r31 != NULL; var_r31 = ((ResKey *)((Obj803EC050 *)var_r31)->f144)) {
        if (((Obj803EC050 *)var_r31)->f13C == arg2 || arg2 == 0) {
            if (arg3 == NULL) {
                return var_r31;
            }
            if (var_r31->unk34 == arg3->unk34 && var_r31->unk38 == arg3->unk38 && fn_8021C530(var_r31->name, arg3->name) == 0) {
                return var_r31;
            }
        }
    }
    return NULL;
}

void fn_800A8010(Obj803EC088 *arg0, void *arg1) {
    M2C_UNK fn_800A80CC();
    if (((void *) arg0->f44 == NULL) && (arg1 != NULL)) {
        fn_800A80CC();
        ((Obj803EC050 *)arg1)->f4 = (s32) (((s32)((Obj803EC050 *)arg1)->f4) | 0x8000);
        arg0->f44 = arg1;
    }
}

M2C_UNK fn_800A806C(s32 arg0, void *arg1) {
    ((Obj803EC050 *)arg1)->f4 = (s32) (((((s32)((Obj803EC050 *)arg1)->f4) & 0x7FFFFFFF) | 0x40000000) & 0xFFFF7FFF);
}

M2C_UNK fn_800A8084(s32 arg0, void *arg1, s32 arg2) {
    ((Obj803EC050 *)arg1)->f4 = (s32) (((((s32)((Obj803EC050 *)arg1)->f4) & 0x7FFFFFFF) | 0x20000000) & 0xFFFF7FFF);
}

void fn_800A809C(Obj803EC088 *arg0, void *arg1) {
    void *next;
    Obj803EC050 *node;

    node = arg0->f40;
    if (node == NULL) {
        arg0->f40 = arg1;
        return;
    }
    for (; (next = node->f144) != NULL; node = next) {
    }
    node->f144 = arg1;
}

M2C_UNK fn_800A80CC(void *arg0, Obj803EC050 *arg1) {
    void *next;
    Obj803EC050 *node;

    if (arg1 == NULL) {
        return 0;
    }
    node = ((Obj803EC088 *)arg0)->f40;
    if (node == arg1) {
        ((Obj803EC088 *)arg0)->f40 = arg1->f144;
    } else {
        for (; node != NULL; node = next) {
            next = node->f144;
            if (next == arg1) {
                node->f144 = arg1->f144;
                break;
            }
        }
    }
    next = arg1->f144;
    arg1->f144 = NULL;
    return (M2C_UNK) next;
}

void *fn_800A812C(void *arg0, ResKey *arg1) {
    s32 fn_8021C530(void *, void *);
    u32 temp_r31;
    u8 *var_r30;
    s32 temp_r0;

    if (arg1 == NULL) {
        return NULL;
    }
    var_r30 = ((Obj803EC088 *)arg0)->f3C;
    if (var_r30 == NULL) {
        return NULL;
    }
    temp_r31 = arg1->unk34;
    while (1) {
        if (((T_fn_800A8570_p *)var_r30)->f10 == temp_r31 && ((T_fn_800A8570_p *)var_r30)->f14 == arg1->unk38 && fn_8021C530(var_r30 + 0x18, arg1->name) == 0) {
            return var_r30;
        }
        temp_r0 = ((T_fn_800A8570_p *)var_r30)->f0;
        if (temp_r0 == 0) {
            return NULL;
        }
        var_r30 += temp_r0;
    }
}

void *fn_800A81E0(Obj803EC050 *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_803EC050;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f13C = -1;
    arg0->f140 = 0;
    arg0->f144 = 0;
    arg0->f148 = 0;
    arg0->f14C = 0;
    arg0->f150 = 0;
    arg0->f154 = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_800A824C(Obj803EC050 *arg0, s32 arg1) {

extern void *lbl_8056FE40;
DelObj10 *p;
if(arg0) {
p=((DelObj10 *)arg0->f150);
arg0->f10=lbl_803EC050;
if(p) {delete p;arg0->f150=0;}
p=((DelObj10 *)arg0->f154);
if(p) {delete p;arg0->f154=0;}
if(lbl_8056FE40) fn_800A80CC(lbl_8056FE40,arg0);
fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
}

#pragma cplusplus reset
s32 fn_800A8324(Obj803EC050 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
void fn_800A809C(Obj803EC088 *, void *);
M2C_UNK strncpy(void *, s32, s32);
extern void *lbl_8056FE40;
if (*(u32 *)((u8 *)arg0+4) & 0x80000000) return 0;
if (lbl_8056FE40 == 0) { *(volatile u32 *)((u8 *)arg0+4) |= 0x40000000; return 0; } /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
arg0->f34 = arg4;
*(u32 *)((u8 *)arg0+4) = (*(volatile u32 *)((u8 *)arg0+4) | 0x80000000) & 0x9FFFFFFF;
arg0->f38 = arg5;
arg0->f13B = 0;
strncpy((u8 *)arg0+0x3C,arg3,0xFF);
arg0->f13C=1;
arg0->f140=0;
arg0->f144=0;
arg0->f148=arg1;
arg0->f14C=arg2;
arg0->f150=0;
arg0->f154=0;
fn_800A809C(lbl_8056FE40,arg0);
return 1;
}

s32 fn_800A8400(Obj803EC050 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK strncpy(void *, s32, s32);
    extern void *lbl_8056FE40;

    if (*(u32 *)((u8 *)arg0 + 4) & 0x80000000) {
        return 0;
    }
    if (lbl_8056FE40 == NULL) {
        *(volatile u32 *)((u8 *)arg0 + 4) |= 0x40000000;
        return 0;
    }
    arg0->f34 = arg3;
    *(u32 *)((u8 *)arg0 + 4) = (*(volatile u32 *)((u8 *)arg0 + 4) | 0x80000000) & 0x9FFFFFFF;
    arg0->f38 = arg4;
    arg0->f13B = 0;
    strncpy((u8 *) arg0 + 0x3C, arg2, 0xFF);
    arg0->f13C = 2;
    arg0->f140 = 0;
    arg0->f144 = 0;
    arg0->f148 = arg1;
    arg0->f14C = 0;
    arg0->f150 = 0;
    arg0->f154 = 0;
    fn_800A809C(lbl_8056FE40, arg0);
    return 1;
}
s32 fn_800A84D0(Obj803EC050 *arg0, s32 arg1, s32 arg2) {
    void fn_800A809C(Obj803EC088 *, void *);
    extern void *lbl_8056FE40;

    if (*(u32 *)((u8 *)arg0 + 4) & 0x80000000) {
        return 0;
    }
    if (lbl_8056FE40 == NULL) {
        *(volatile u32 *)((u8 *)arg0 + 4) |= 0x40000000;
        return 0;
    }
    arg0->f148 = arg1;
    *(u32 *)((u8 *)arg0 + 4) = (*(volatile u32 *)((u8 *)arg0 + 4) | 0x80000000) & 0x9FFFFFFF;
    arg0->f14C = arg2;
    arg0->f13C = 3;
    arg0->f140 = 0;
    arg0->f34 = 0;
    arg0->f3C = 0;
    arg0->f38 = arg2;
    arg0->f144 = 0;
    arg0->f150 = 0;
    arg0->f154 = 0;
    fn_800A809C(lbl_8056FE40, arg0);
    return 1;
}

s32 fn_800A8570(Obj803EC050 *arg0,s32 arg1,s32 arg2,s32 arg3) {
M2C_UNK strncpy(void *,s32,s32);
extern void *lbl_8056FE40;
T_fn_800A8570_p *p;
if(*(u32 *)((u8 *)arg0 + 4)&0x80000000) return 0;
if(!lbl_8056FE40) {*(volatile u32 *)((u8 *)arg0 + 4)|=0x40000000; return 0;} /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
arg0->f34=arg2;
*(u32 *)((u8 *)arg0 + 4)=(*(volatile u32 *)((u8 *)arg0 + 4)|0x80000000)&0x9FFFFFFF;
arg0->f38=arg3;
arg0->f13B=0;
strncpy((u8 *)arg0+0x3C,arg1,0xFF);
arg0->f13C=4;
arg0->f140=0;
arg0->f144=0;
arg0->f148=0;
arg0->f14C=0;
arg0->f150=0;
arg0->f154=0;
if(((s32)((Obj803EC088 *)lbl_8056FE40)->f44)==0) {
p=fn_800A812C(lbl_8056FE40,(ResKey *)arg0);
if(p) {
*(u32 *)((u8 *)arg0 + 4)=(*(volatile u32 *)((u8 *)arg0 + 4)&0x7FFFFFFF)|0x20000000;
arg0->f14C=p->f4+p->f8;
} else {
arg0->f14C=0;
*(u32 *)((u8 *)arg0 + 4)=(*(u32 *)((u8 *)arg0 + 4)&0x7FFFFFFF)|0x40000000;
}
} else fn_800A809C(lbl_8056FE40,arg0);
return 1;
}

s32 fn_800A8688(Obj803EC050 *arg0) {
    if (((s32)arg0->f4) & 0x80000000) {
        return 0;
    }
    return arg0->f14C;
}

#pragma cplusplus on
extern "C" s32 fn_800A86A4(T_fn_800A86A4_arg0 *arg0) {
    extern void *lbl_8056FE40;

    if (arg0->f4 & 0x8000) {
        ((VTask *) lbl_8056FE40)->v03();
    }
    if (arg0->f4 & 0x8000) {
        return 0;
    }
    return 1;
}
#pragma cplusplus reset

void fn_800A8704(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800A6C38(Obj803EC088 *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4C);
    if (temp_r3 != 0) {
        fn_800A6C38(temp_r3, arg0);
    }
}

void *fn_800A8744(Obj803EC0C0 *arg0) {

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = lbl_803EC0C0;
    arg0->f0 = 0x53434347;
    arg0->f14 = 0;
    arg0->f24 = 0;
    arg0->f18 = 0;
    arg0->f1C = 0;
    arg0->f20 = 0;
    return arg0;
}

void *fn_800A8784(Obj803EC0C0 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    void fn_800A8954(void *);

    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        arg0->f10 = lbl_803EC0C0;
        fn_800A8954(arg0);
        if (arg0 != NULL) {
            ((Obj803DF4E0 *)arg0)->f10 = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_800A8804(ResourceA8804 *arg0,s32 arg1) {
void fn_800A8954(void *);
s32 fn_800A896C();
s32 fn_803AB124(s32); s32 fn_803AB394(s32); s32 fn_803AB3DC();
void *fn_803AB4B8(s32,s32); void *fn_803AB4EC(void *,s32);
u32 a,b,c,d;
f32 f;
u32 i;
s32 j;
void *p;
u32 *out;
fn_800A8954(arg0);
arg0->resource=arg1;
if(!fn_803AB124(arg1))return 0;
arg0->count=fn_803AB394(arg1);
if(!arg0->count) arg0->data=0;
else arg0->data=fn_803AB3DC(arg1,0);
fn_800A896C(arg0,0);
for(i=0;i<arg0->entries;i++) {
p=fn_803AB4B8(arg0->data,i);
if(p) {
p=fn_803AB4EC(p,0);
a=((u32)((Obj80439F30 *)p)->f0); ((Obj80439F30 *)p)->f0=__lwbrx(&a,0);
b=((Obj80439F30 *)p)->f4; ((Obj80439F30 *)p)->f4=__lwbrx(&b,0);
c=((u32)((Obj80439F30 *)p)->f8); ((Obj80439F30 *)p)->f8=__lwbrx(&c,0);
d=((u32)((Obj80439F30 *)p)->fC); ((Obj80439F30 *)p)->fC=__lwbrx(&d,0);
out=(u32 *)((u8 *)p+16);
for(j=0;j<12;j++) {
f=M2C_FIELD(p,f32 *,16);
p=(u8 *)p+4;
*out++=__lwbrx(&f,0);
}
}
}
arg0->flags|=0x20000000;
return 1;
}

void fn_800A8954(void *arg0) {
    ((Obj803EC0C0 *)arg0)->f14 = 0;
    ((Obj803EC0C0 *)arg0)->f24 = 0;
    ((Obj803EC0C0 *)arg0)->f18 = 0;
    ((Obj803EC0C0 *)arg0)->f1C = 0;
}

s32 fn_800A896C(Obj803EBFBC *arg0) {
    s32 fn_803AB3DC();
    s32 fn_803AB440();
    s32 temp_r0;
    s32 temp_r3;

    temp_r0 = ((s32)((Obj803DF4E0 *)arg0)->f14);
    if (temp_r0 != 0) {
        temp_r3 = fn_803AB3DC(temp_r0);
        arg0->f24 = temp_r3;
        if (temp_r3 != 0) {
            arg0->f1C = fn_803AB440();
            return 1;
        }
    }
    arg0->f24 = 0;
    arg0->f1C = 0;
    return 0;
}

s32 fn_800A89D4(Obj803EBFBC *arg0, u32 arg1) {
    s32 fn_803AB3DC();
    s32 fn_803AB440();
    u32 *temp_r3;
    u32 i;

    if (((s32)arg0->f14) != 0) {
        for (i = 0; i < ((u32)arg0->f18); i++) {
            temp_r3 = (u32 *) fn_803AB3DC(((s32)arg0->f14), i);
            arg0->f24 = (s32)(temp_r3);
            if (*temp_r3 == arg1) {
                arg0->f1C = fn_803AB440(temp_r3);
                return 1;
            }
        }
    }
    arg0->f24 = 0;
    arg0->f1C = 0;
    return 0;
}

s32 fn_800A8A70(const void *arg0, s32 arg1) {
    void *fn_803AB4B8(s32, s32);
    void *fn_803AB4EC(void *, s32);
    Obj80439F30 *temp_r3;

    temp_r3 = (void *) ((S800A8A70 *)arg0)->f24;
    if (temp_r3 == NULL) {
        return 0;
    }
    temp_r3 = fn_803AB4B8((s32) temp_r3, arg1);
    if (temp_r3 == NULL) {
        return 0;
    }
    temp_r3 = fn_803AB4EC(temp_r3, 0);
    if (temp_r3 != NULL) {
        return temp_r3->fC;
    }
    return 0;
}

s32 fn_800A8AD0(Obj803EBFBC *arg0, s32 arg1, s32 arg2, s32 arg3) {
void *fn_803AB4B8(s32,s32); void *fn_803AB4EC(void*,s32);
s32 fn_803AB520(s32,void*);
void fn_8036B194(void*,void*,s32,s32);
void fn_8039E5C8(s32,void*,s32);
f32 matrix[12]; void *p; s32 resource;
resource=arg0->f24;
if(!resource) return 0;
p=fn_803AB4B8(resource,arg2);
if(!p) return 0;
p=fn_803AB4EC(p,0);
if(!p) return 0;
if(M2C_FIELD(p,u32*,4)!=2) return 0;
if(!fn_803AB520(arg1,p)) return 0;
if(((void*)arg0->f20) && M2C_FIELD(p,s32*,8)>=0) {
fn_8036B194(((void*)arg0->f20),matrix,arg3,M2C_FIELD(p,s32*,8));
fn_8039E5C8(arg1,matrix,arg1);
fn_8039E5C8(arg1+0x10,matrix,arg1+0x10);
}
return 1;
}

s32 fn_800A8BDC(const void *arg0, u32 arg1, s32 arg2) {
    void *fn_803AB4B8(s32, s32);
    void *fn_803AB4EC(void *, s32);
    u32 i;
    void *temp_r3;

    if (((Obj803EBFBC *)arg0)->f24 == 0) {
        return -1;
    }
    for (i = 0; i < ((T_fn_800A8BDC_arg0 *)arg0)->f1C; i++) {
        temp_r3 = fn_803AB4B8(((Obj803EBFBC *)arg0)->f24, i);
        if (temp_r3 != NULL) {
            temp_r3 = fn_803AB4EC(temp_r3, 0);
            if (temp_r3 != NULL && ((u32)((Obj80439F30 *)temp_r3)->f8) == arg1) {
                if (arg2 != 0) {
                    arg2--;
                    continue;
                }
                return i;
            }
        }
    }
    return -1;
}

void *fn_800A8C9C(u32 *arg0, u32 arg1) {
    M2C_UNK fn_8000ED4C(char *, ...);
    extern char lbl_803B8E88[];
    u32 raw;
    u32 tag;
    u32 size;

    if (arg0 == NULL) {
        return NULL;
    }
    do {
        raw = arg0[2];
        size = ((raw << 8) & 0xFF0000) | (raw << 24);
        size = (size & ~0xFF00) | ((raw >> 8) & 0xFF00);
        size = (size & ~0xFF) | (raw >> 24);
        if (size < 0x10) {
            fn_8000ED4C(lbl_803B8E88);
            break;
        }
        tag = arg0[0];
        if (tag == arg1) {
            return arg0;
        }
        raw = arg0[1];
        arg0 = (u32 *) ((u8 *) arg0 + size + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)));
    } while (tag != 0x454F4643);
    return NULL;
}

void *fn_800A8D38(u32 *arg0, u32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8000ED4C(char *, ...);
    extern char lbl_803B8E88[];
    u32 raw;
    u32 tag;
    u32 size;

    if (arg0 == NULL) {
        return NULL;
    }
    do {
        raw = arg0[2];
        size = ((raw << 8) & 0xFF0000) | (raw << 24);
        size = (size & ~0xFF00) | ((raw >> 8) & 0xFF00);
        size = (size & ~0xFF) | (raw >> 24);
        if (size < 0x10) {
            fn_8000ED4C(lbl_803B8E88);
            break;
        }
        tag = arg0[0];
        if (tag == arg1) {
            if (arg2 == 0) {
                return arg0;
            }
            arg2--;
        }
        raw = arg0[1];
        arg0 = (u32 *) ((u8 *) arg0 + size + ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24)));
    } while (tag != 0x454F4643);
    return NULL;
}

M2C_UNK fn_800A9274(void *arg0, s32 * __restrict arg1, s32 arg2, s32 arg3);

void fn_800A9750(void *arg0);

s32 fn_800A9A44(void);

void *fn_8000D760(s32);

u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

void * fn_800B3900(void *arg0, s32 arg1, s32 arg2, s32 arg3);

u8 lbl_803EC7C0[];

#pragma cplusplus on

extern u8 lbl_803B9758[];

extern "C" u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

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

/* .data 803EBFB0-803EC0D0 */
void fn_800074F8();
void fn_803ABC60();
void fn_803ABC64();
void fn_803ABC68();
void fn_803ABC6C();
void fn_803ABC70();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void *lbl_803EBFB0[3] = {
    0, 0, &fn_800A5030
};
void *lbl_803EBFBC[3] = {
    0, 0, &fn_800A5FB4
};
void *lbl_803EBFC8[14] = {
    0, 0, &fn_800A399C, &fn_800A3E7C,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
void *lbl_803EC000[14] = {
    0, 0, &fn_800A3064, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
char lbl_803EC038[23] = "script: Stack Overflow";
void *lbl_803EC050[14] = {
    0, 0, &fn_800A824C, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_800A86A4,
    &fn_803ABC88, &fn_800074F8
};
void *lbl_803EC088[14] = {
    0, 0, &fn_800A6CB0, &fn_803ABC60,
    &fn_803ABC64, &fn_800A6D68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_800A6FDC,
    &fn_803ABC88, &fn_800074F8
};
void *lbl_803EC0C0[4] = {
    0, 0, &fn_800A8784, 0
};

/* .rodata 803B8BF8-803B8E98 */
const u32 lbl_803B8BF8[4] = { 1, 4, 2, 0 };
extern const u32 lbl_80571C78[];
extern const u32 lbl_80571C80[];
__declspec(section ".rodata") s32 lbl_803B8C08[12] = { (s32)lbl_803B8BF8, 3, 1, 0, (s32)lbl_80571C78, 2, 0, 1, (s32)lbl_80571C80, 1, 0, 0 };
const s32 lbl_803B8C38[10] = { 0, 0, 1, 0, 4, 0, 2, 0, 3, 0 };
const char lbl_803B8C60[0x228] = "script:flag type invalid\0script:illigal flag type\0work not enough\0script:module name invalid\0script:fail alloc\0script:process invalid\0%s\0script:binary error\0Poor Memory Save Work\0ScrBinary\0script:script binary changed. Fail resume.\0ScrProcess\0script:ptr invalid\0script:bad script data.\0" "binaryId\0moduleId\0" "argNum\0" "codeIp\0result\0" "argStack\0" "callStack\0ScrInst\0" "flagId\0script:module\"%s\" not found.\0 = %s\n\0Temp flag %d:invalid\0Result flag %d:invalid\0script:instruction'%d' invalid\0script:fail create handle\0processId\0" "aheadCount\0logoff\0status\0ScrHandle\0ScrFlag";
__declspec(section ".rodata") char lbl_803B8E88[0xE] = "illigal chunk";

s32 lbl_8056FE38 = 0;
s32 lbl_8056FE3C = 0;
void *lbl_8056FE40 = 0;
