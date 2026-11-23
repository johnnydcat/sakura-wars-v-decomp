/* Functions from 0x802B8A70 to 0x802B8C90, split off text_802B8A64.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
#include "cls/S802B8B90.h"
/* structs of this unit (struct conversion, hgen) */
/* S802B8A70: first parameter of TPLBind */
#define S802B8A70_MEMBERS \
    u32 f0; \
    u32 f4; \
    void * *f8;
typedef struct S802B8A70 { S802B8A70_MEMBERS } S802B8A70;
/* S802B8BB0: first parameter of TPLGetGXTexObjFromPalette */
#define S802B8BB0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    s32 f8;
typedef struct S802B8BB0 { S802B8BB0_MEMBERS } S802B8BB0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802B8A70_p T_fn_802B8A70_p;
typedef struct T_fn_802B8BB0_node T_fn_802B8BB0_node;
typedef struct T_fn_802B8BB0_node2 T_fn_802B8BB0_node2;
#define T_fn_802B8A70_p_MEMBERS \
    u8 p0[0x2]; \
    u8 f2; \
    u8 p3[0x5]; \
    u8 *f8; \
    u8 pC[0x17]; \
    u8 f23;
struct T_fn_802B8A70_p { T_fn_802B8A70_p_MEMBERS };
#define T_fn_802B8BB0_node_MEMBERS \
    u16 f0; \
    u16 f2; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    u8 p14[0xD]; \
    u8 f21; \
    u8 f22;
struct T_fn_802B8BB0_node { T_fn_802B8BB0_node_MEMBERS };
#define T_fn_802B8BB0_node2_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    s32 f18; \
    f32 f1C; \
    u8 f20; \
    u8 f21; \
    u8 f22;
struct T_fn_802B8BB0_node2 { T_fn_802B8BB0_node2_MEMBERS };

typedef struct V_fn_802B8A70_arg0 {
    u8 p0[0x8];
    u8 * f8;
} V_fn_802B8A70_arg0;
typedef struct V_fn_802B8A70_arg0_f8_i_2_1 {
    u8 p0[0x2];
    u8 f2;
} V_fn_802B8A70_arg0_f8_i_2_1;
void TPLBind(S802B8A70 *arg0) {
void OSPanic(const char*,s32,const char*,...);
extern char lbl_8056F5E0[6];
u16 i; void **entry; T_fn_802B8A70_p *p;
if(arg0->f0!=0x20AF30) OSPanic(lbl_8056F5E0,0x19,"invalid version number for texture palette");
((V_fn_802B8A70_arg0 *)arg0)->f8 += (u32)arg0;
for(i=0;i<arg0->f4;i++) {
entry=arg0->f8;
if(entry[i*2]) {
entry[i*2]=(u8*)arg0+(u32)entry[i*2];
p=arg0->f8[i*2];
if(!p->f23) {
p->f8=(u8*)arg0+((u32)p->f8);
((T_fn_802B8A70_p *)arg0->f8[i*2])->f23=1;
}}
entry=arg0->f8+i*2;
if(entry[1]) {
entry[1]=(u8*)arg0+(u32)entry[1];
p=(arg0->f8+i*2)[1];
if(!p->f2) {
p->f8=(u8*)arg0+((u32)p->f8);
((V_fn_802B8A70_arg0_f8_i_2_1 *)(arg0->f8+i*2)[1])->f2=1;
}}
}
}

s32 TPLGet(S802B8B90 *arg0, u32 arg1) {
    return arg0->f8 + ((arg1 % arg0->f4) * 8);
}

typedef struct V_fn_802B8BB0_array_offset {
    void * f0;
} V_fn_802B8BB0_array_offset;
void TPLGetGXTexObjFromPalette(S802B8BB0 *arg0, void *arg1, u32 arg2) {
    M2C_UNK GXInitTexObj(void *, s32, u16, u16, s32, s32, s32, M2C_UNK);
    M2C_UNK GXInitTexObjLOD(void *, s32, s32, s32, f32, f32, f32, u8, s32);
    u32 count;
    s32 offset;
    u8 *array;
    T_fn_802B8BB0_node *node;
    T_fn_802B8BB0_node2 *node2;

    count = arg0->f4;
    array = (u8 *) arg0->f8;
    offset = (arg2 % count) * 8;
    node = ((V_fn_802B8BB0_array_offset *)(array + offset))->f0;
    GXInitTexObj(arg1, node->f8, node->f2, node->f0,
                node->f4, node->fC, node->f10,
                node->f21 != node->f22);
    node2 = ((V_fn_802B8BB0_array_offset *)(array + offset))->f0;
    {
        f32 fa = node2->f21;
        f32 fb = node2->f22;
        GXInitTexObjLOD(arg1, node2->f14, node2->f18, 0,
                    fa, fb, node2->f1C, node2->f20, 0);
    }
}

static volatile u16 __VIRegsBA380[59] : 0xCC002000;

char lbl_8056F5E0[6] = "TPL.c";
