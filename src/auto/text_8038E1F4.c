/* Functions from 0x8038E1F4 to 0x8038FB08, a part of text_8038E1F4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8038E7DC.h"
#include "cls/S8038F81C.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_8038F290_1_0 { u8 p0[0xC]; void *fC; } Vfn_8038F290_1_0;
typedef struct Vfn_8038EE90_1_0 { u8 p0[0x4]; u32 f4; u8 *f8; u8 pC[0xC]; s32 f18; } Vfn_8038EE90_1_0;
typedef struct Vfn_8038EE90_1_1 { u8 p0[0xC]; u8 *fC; } Vfn_8038EE90_1_1;
typedef struct Vfn_8038F290_0 { u8 p0[0x4]; u32 f4; union { void **f8; u8 **f8_1; }; } Vfn_8038F290_0;
typedef struct Vfn_8038EE90_0 { u8 p0[0x4]; u32 f4; u8 **f8; s32 fC; } Vfn_8038EE90_0;
/* S8038EE04: first parameter of fn_8038EE04 */
#define S8038EE04_MEMBERS \
    u8 p0[0x2]; \
    u16 f2; \
    u8 p4[0x2]; \
    u16 f6;
typedef struct S8038EE04 { S8038EE04_MEMBERS } S8038EE04;
/* S8038F354: first parameter of fn_8038F354, fn_8038F500 (merged) */
#define S8038F354_MEMBERS \
    u8 p0[0x30]; \
    u8 *f30; \
    u8 *f34;
typedef struct S8038F354 { S8038F354_MEMBERS } S8038F354;
/* S8038F78C: first parameter of fn_8038F78C */
#define S8038F78C_MEMBERS \
    u8 p0[0x30]; \
    void *f30;
typedef struct S8038F78C { S8038F78C_MEMBERS } S8038F78C;
/* S8038F944: first parameter of fn_8038F944 */
#define S8038F944_MEMBERS \
    u8 p0[0x34]; \
    void *f34;
typedef struct S8038F944 { S8038F944_MEMBERS } S8038F944;
/* S8038F9FC: first parameter of fn_8038F9FC */
#define S8038F9FC_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S8038F9FC { S8038F9FC_MEMBERS } S8038F9FC;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_80570B3C T_lbl_80570B3C;
typedef struct T_lbl_80570B40 T_lbl_80570B40;
typedef struct S8038F354_f34 S8038F354_f34;
typedef struct S8038F78C_f30 S8038F78C_f30;
typedef struct S8038F944_f34 S8038F944_f34;
typedef struct T_fn_8038E4B0_node T_fn_8038E4B0_node;
typedef struct T_fn_8038E7DC_arg1 T_fn_8038E7DC_arg1;
typedef struct T_fn_8038E8B8_arg3 T_fn_8038E8B8_arg3;
typedef struct T_fn_8038E8B8_arg2 T_fn_8038E8B8_arg2;
typedef struct T_fn_8038EE90_e T_fn_8038EE90_e;
typedef struct T_fn_8038EE90_p T_fn_8038EE90_p;
typedef struct T_fn_8038EE90_q T_fn_8038EE90_q;
typedef struct T_fn_8038EE90_r T_fn_8038EE90_r;
typedef struct T_fn_8038F290_list T_fn_8038F290_list;
typedef struct T_fn_8038F354_next T_fn_8038F354_next;
typedef struct T_fn_8038F500_r T_fn_8038F500_r;
typedef struct T_8038E1F4_16 T_8038E1F4_16;
#define T_lbl_80570B3C_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_lbl_80570B3C { T_lbl_80570B3C_MEMBERS };
#define T_lbl_80570B40_MEMBERS \
    u8 p0[0x8]; \
    u16 f8;
struct T_lbl_80570B40 { T_lbl_80570B40_MEMBERS };
struct Ent { u32 n; u32 *a; u32 *b; u32 pad; };
#define S8038F354_f34_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    union { void *fC; u8 *fC_pu8; struct Ent *fC_ent; }; \
    u8 *f10; \
    u32 f14; \
    u32 f18;
struct S8038F354_f34 { S8038F354_f34_MEMBERS };
#define S8038F78C_f30_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 *f8;
struct S8038F78C_f30 { S8038F78C_f30_MEMBERS };
#define S8038F944_f34_MEMBERS \
    u8 p0[0x4]; \
    f32 f4;
struct S8038F944_f34 { S8038F944_f34_MEMBERS };
#define T_fn_8038E4B0_node_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x40]; \
    u32 f48; \
    void *f4C;
struct T_fn_8038E4B0_node { T_fn_8038E4B0_node_MEMBERS };
#define T_fn_8038E7DC_arg1_MEMBERS \
    u8 p0[0x4]; \
    s16 f4; \
    s16 f6; \
    u8 p8[0x10]; \
    u64 *f18;
struct T_fn_8038E7DC_arg1 { T_fn_8038E7DC_arg1_MEMBERS };
#define T_fn_8038E8B8_arg3_MEMBERS \
    u16 f0;
struct T_fn_8038E8B8_arg3 { T_fn_8038E8B8_arg3_MEMBERS };
#define T_fn_8038E8B8_arg2_MEMBERS \
    s32 f0; \
    u32 f4; \
    u8 p8[0xC]; \
    s32 f14; \
    u8 p18[0x38]; \
    s32 f50; \
    u32 f54;
struct T_fn_8038E8B8_arg2 { T_fn_8038E8B8_arg2_MEMBERS };
#define T_fn_8038EE90_e_MEMBERS \
    u32 f0; \
    u32 f4; \
    u8 p8[0x10]; \
    u32 f18;
struct T_fn_8038EE90_e { T_fn_8038EE90_e_MEMBERS };
#define T_fn_8038EE90_p_MEMBERS \
    u32 f0; \
    struct T_8038E1F4_16 **f4; \
    u32 f8;
struct T_fn_8038EE90_p { T_fn_8038EE90_p_MEMBERS };
#define T_fn_8038EE90_q_MEMBERS \
    u16 f0; \
    u8 p2[0x6]; \
    u32 f8; \
    u32 fC;
struct T_fn_8038EE90_q { T_fn_8038EE90_q_MEMBERS };
#define T_fn_8038EE90_r_MEMBERS \
    u32 f0; \
    u16 f4; \
    u8 f6; \
    u8 p7[0x1]; \
    u32 *f8; \
    u8 pC[0x4]; \
    u32 f10;
struct T_fn_8038EE90_r { T_fn_8038EE90_r_MEMBERS };
#define T_fn_8038F290_list_MEMBERS \
    u32 f0; \
    void **f4;
struct T_fn_8038F290_list { T_fn_8038F290_list_MEMBERS };
#define T_fn_8038F354_next_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_fn_8038F354_next { T_fn_8038F354_next_MEMBERS };
#define T_fn_8038F500_r_MEMBERS \
    u32 f0;
struct T_fn_8038F500_r { T_fn_8038F500_r_MEMBERS };
#define T_8038E1F4_16_MEMBERS \
    u16 f0; \
    u8 p2[0x2]; \
    struct T_fn_8038EE90_r *f4;
struct T_8038E1F4_16 { T_8038E1F4_16_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct S8038F354_f34_2 S8038F354_f34_2;
#define S8038F354_f34_2_MEMBERS \
    u8 p0[0x4]; \
    f32 f4; \
    u8 p8[0x4]; \
    void *fC;
struct S8038F354_f34_2 { S8038F354_f34_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct S8038F354_f34_3 S8038F354_f34_3;
#define S8038F354_f34_3_MEMBERS \
    u8 p0[0xC]; \
    void *fC;
struct S8038F354_f34_3 { S8038F354_f34_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct S8038F354_f34_4 S8038F354_f34_4;
#define S8038F354_f34_4_MEMBERS \
    u8 p0[0xC]; \
    void *fC;
struct S8038F354_f34_4 { S8038F354_f34_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct S8038F354_f34_5 S8038F354_f34_5;
#define S8038F354_f34_5_MEMBERS \
    u8 p0[0xC]; \
    void *fC;
struct S8038F354_f34_5 { S8038F354_f34_5_MEMBERS };

typedef u16 *E594Arg;

extern s32 lbl_8056E020[];

/* .rodata 0x803DB500-0x803DB588 of fn_803942C4's file */

typedef void *const *ObjRef;

/* .rodata 0x803DB588-0x803DB7D0 in ROM order (the lightDefault tables of fn_8039... follow) */

extern const s32 lbl_803DB7A0[12];

static inline f32 SwapF32(f32 v) {
    u32 w = __lwbrx(&v, 0);
    return *(f32 *) &w;
}

void fn_8038D268(s32 arg0);

M2C_UNK fn_8038D328(ObjRef arg0, ObjRef arg1, f32 farg0);

void fn_8038D6C0(ObjRef arg0, ObjRef arg1, ObjRef arg2, f32 farg0, f32 farg1, f32 farg2);

M2C_UNK fn_8038D85C(void *arg0, void *arg1);

s32 fn_8038DAF8(void **arg0, u32 arg1);

void fn_8038E1F4(void *arg0, const void *arg1) {
    extern const s32 lbl_8056FB88;
    f32 *dst = (f32 *)arg0;
    const f32 *src = (const f32 *)arg1;

    if (lbl_8056FB88) {
        dst[0] = SwapF32(src[0]);
        dst[1] = SwapF32(src[4]);
        dst[2] = SwapF32(src[8]);
        dst[3] = SwapF32(src[12]);
        dst[4] = SwapF32(src[1]);
        dst[5] = SwapF32(src[5]);
        dst[6] = SwapF32(src[9]);
        dst[7] = SwapF32(src[13]);
        dst[8] = SwapF32(src[2]);
        dst[9] = SwapF32(src[6]);
        dst[10] = SwapF32(src[10]);
        dst[11] = SwapF32(src[14]);
        return;
    }
    dst[0] = SwapF32(src[0]);
    dst[1] = SwapF32(src[1]);
    dst[2] = SwapF32(src[2]);
    dst[3] = SwapF32(src[12]);
    dst[4] = SwapF32(src[4]);
    dst[5] = SwapF32(src[5]);
    dst[6] = SwapF32(src[6]);
    dst[7] = SwapF32(src[13]);
    dst[8] = SwapF32(src[8]);
    dst[9] = SwapF32(src[9]);
    dst[10] = SwapF32(src[10]);
    dst[11] = SwapF32(src[14]);
}

void fn_8038E4B0(u8 *arg0, const u8 *arg1, u8 *arg2) {
    typedef struct { s32 a; s32 b; s32 c; } Link;
    void fn_8038E1F4();
    void fn_8039E2A8(s32, s32, s32);
    void fn_8039E414();
    u8 mtx[0x30];
    u8 *node;
    u8 *out;
    u8 *cur;
    Link *link;
    u32 i;
    u32 j;
    u8 *dst;
    u8 *src;

    node = *(u8 *const *)(arg1 + 0xC);
    out = arg2;
    cur = arg0;
    for (i = 0; i < (u32)*(const s16 *)(arg1 + 0x4); i++) {
        if (((T_fn_8038E4B0_node *)node)->f4 & 0x20000000) {
            fn_8039E414(cur, out);
        }
        if (((T_fn_8038E4B0_node *)node)->f4 & 0x80000000) {
            link = ((T_fn_8038E4B0_node *)node)->f4C;
            for (j = 0; j < ((T_fn_8038E4B0_node *)node)->f48; j++) {
                dst = arg0 + link->c * 0x30;
                fn_8038E1F4(mtx, link->a);
                src = arg0 + link->b * 0x30;
                fn_8039E2A8((s32)dst, (s32)out, (s32)mtx);
                fn_8039E2A8((s32)dst, (s32)dst, (s32)src);
                link++;
            }
        }
        node += 0x60;
        out += 0x30;
        cur += 0x30;
    }
}

void fn_8038E594(u16 *__restrict arg0, u16 *__restrict arg1, u16 *__restrict arg2, s32 arg3) {
    u16 *dst = arg0;
    u16 *a = arg1;
    u16 *b = arg2;

    while (arg3-- > 0) {
        u16 y;
        u16 x;
        x = *a++;
        y = *b++;
        *dst++ = x | y;
    }
}

void fn_8038E668(u16 *arg0, u16 *arg1, s32 arg2) {
    while (arg2-- > 0) {
        *arg0++ = *arg1++;
    }
}

#pragma dont_inline on

void fn_8038E6EC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void fn_8038E594(E594Arg, E594Arg, E594Arg, s32);

    fn_8038E594((E594Arg)arg0, (E594Arg)arg1, (E594Arg)arg3, arg4);
    if (arg2 > arg4) {
        arg1 += arg4 * 2;
        arg0 += arg4 * 2;
        for (; arg4 < arg2; arg4++) {
            *(u16 *) arg0 = *(u16 *) arg1;
            arg1 += 2;
            arg0 += 2;
        }
    }
}

s32 fn_8038E7DC(S8038E7DC *arg0, T_fn_8038E7DC_arg1 *arg1) {
    u16 result;
    s32 n0 = arg0->f6;
    s32 n1 = arg1->f6;
    u64 *p0;
    u64 *p1;

    if (n0 == 0 || n1 == 0) {
        s16 v;
        s16 min = arg1->f4;

        v = arg0->f4;
        if (v < min) {
            min = v;
        }
        result = min;
    } else {
        p0 = arg0->f38;
        result = 0;
        p1 = arg1->f18;
        while (n0 > 0 && n1 > 0) {
            u64 a0 = p0[0];
            u64 b0 = p1[0];
            u64 a1 = p0[1];
            u64 b1 = p1[1];

            if (a0 != b0 || a1 != b1) {
                break;
            }
            result = *(u16 *) p0;
            p0 += 2;
            p1 += 2;
            n0--;
            n1--;
        }
        if (result == 0) {
            s16 v;
            s16 min = arg1->f4;

            v = arg0->f4;
            if (v < min) {
                min = v;
            }
            result = min;
        }
    }
    return result;
}

void fn_8038E8AC(s32 arg0, s32 arg1) {
    extern s32 lbl_80570B38;
    extern s32 lbl_80570B3C;
    lbl_80570B38 = arg0;
    lbl_80570B3C = arg1;
}

void fn_8038E8B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5) {
void fn_8039E270();
void fn_8039E2BC(s32,s32);
M2C_UNK fn_8039E37C(s32,s32);
void fn_8039E2A8(s32,s32,s32);
void fn_8039F7B4(f32*,const f32*);
void fn_8039F828();
void fn_803A0730();
void fn_803A0768();
void fn_803A091C();
void fn_803A0AD0();
extern s32 lbl_80570B38;
extern s32 lbl_80570B3C;
extern s32 lbl_80570AE8;
f32 m[12];
f32 q[4];
s32 dst=arg0;
s32 index;
u16 mask;
if(arg4>0) fn_8039E270(arg0,arg5);
while(arg4>0) {
 if(lbl_80570B38 && (((T_fn_8038E8B8_arg3 *)arg3)->f0&1) && (index=fn_8038DAF8((void**)lbl_80570B38,((T_fn_8038E8B8_arg2 *)arg2)->f54))>=0) {
 fn_8039E2A8(dst,(s32)arg5,((T_lbl_80570B3C *)lbl_80570B3C)->f4+index*0x30);
 } else {
 fn_8039E270(dst,arg0+((T_fn_8038E8B8_arg2 *)arg2)->f14*0x30);
 if(((T_fn_8038E8B8_arg3 *)arg3)->f0&0x8000) fn_8039E2BC(dst,arg1);
 if(((T_fn_8038E8B8_arg3 *)arg3)->f0&0x4000) {
 fn_8039F7B4(q,(f32*)(arg1+0x10));
 fn_8039F828(m,q);
 fn_8039E2A8(dst,dst,(s32)m);
 }
 if(((T_fn_8038E8B8_arg3 *)arg3)->f0&0x2000) fn_8039E37C(dst,arg1+0x20);
 mask=((T_fn_8038E8B8_arg3 *)arg3)->f0;
 if(mask&0xF0) {
 if(mask&0x80) fn_803A0730(dst,dst);
 else {
 if(mask&0x40) fn_803A0768(dst,dst);
 if(((T_fn_8038E8B8_arg3 *)arg3)->f0&0x20) fn_803A091C(dst,dst);
 if(((T_fn_8038E8B8_arg3 *)arg3)->f0&0x10) fn_803A0AD0(dst,dst);
 }
 }
 if((((T_fn_8038E8B8_arg2 *)arg2)->f4&0xC0000)&&lbl_80570AE8) ((void(*)(s32,s32,s32))lbl_80570AE8)(((T_fn_8038E8B8_arg2 *)arg2)->f0,dst,((T_fn_8038E8B8_arg2 *)arg2)->f50);
 }
 arg2+=0x60; dst+=0x30; arg1+=0x30; arg3+=2; arg4--;
}
}

void fn_8038EA7C(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8039E270();
    void fn_8039E2A8(s32, s32, s32);
    void fn_8039E2BC(s32, s32);
    M2C_UNK fn_8039E37C(s32, s32);
    void fn_8039F7B4(f32 *, const f32 *);
    void fn_8039F828(f32 *, const f32 *);

    f32 q[4];
    f32 m[12];
    f32 w, z, y, x;

    fn_8039E270(arg0, ((s32 *)lbl_803DB7A0));
    if (arg2 & 0x8000) {
        fn_8039E2BC(arg0, arg1);
    }
    if (arg2 & 0x4000) {
        x = ((f32 *)arg1)[4];
        y = ((f32 *)arg1)[5];
        z = ((f32 *)arg1)[6];
        w = ((f32 *)arg1)[7];
        ((volatile f32 *)q)[0] = x; /* volatile kept: keeps the four stores in order; plain, direct and struct-copy forms schedule the last store early */
        ((volatile f32 *)q)[1] = y;
        ((f32 *)q)[2] = z;
        ((volatile f32 *)q)[3] = w;
        fn_8039F7B4(q, q);
        fn_8039F828(m, q);
        fn_8039E2A8(arg0, arg0, (s32) m);
    }
    if (arg2 & 0x2000) {
        fn_8039E37C(arg0, arg1 + 0x20);
    }
}

void fn_8038EB40(s32 *arg0) {
    extern s32 lbl_8056DC40[128];
    lbl_8056DC40[*arg0] = (s32) arg0;
}

void fn_8038EB58(s32 arg0, s32 arg1) {
    extern s32 lbl_8056DC40[128];
    lbl_8056DC40[arg0] = arg1;
}

void fn_8038EB6C(void) {
extern s32 lbl_8056DC40[128];
extern u8 *lbl_80570B40;
extern s32 lbl_803DB978[8];
extern s32 lbl_803DB998[8];
extern s32 lbl_803DB9B8[8];
extern s32 lbl_803DB9F8[8];
extern s32 lbl_803DBA38[8];
extern s32 lbl_803DBA58[8];
extern s32 lbl_803DBA78[8];
extern s32 lbl_803DBA98[8];
extern s32 lbl_803DBAB8[8];
extern s32 lbl_803DBAD8[8];
extern s32 lbl_803DBAF8[8];
extern s32 lbl_803DBB18[8];
extern s32 lbl_803DBB38[8];
extern s32 lbl_803DBB58[8];
extern s32 lbl_803DBB78[8];
extern s32 lbl_803DBB98[8];
extern s32 lbl_803DBBB8[8];
extern s32 lbl_803DBBD8[8];
extern s32 lbl_803DBBF8[8];
extern s32 lbl_803DBC18[8];
extern s32 lbl_803DBC38[8];
extern s32 lbl_803DB9D8[8];
extern s32 lbl_803DBA18[8];
s32 i;
for(i=0;i<128;i++)lbl_8056DC40[i]=0;
lbl_8056DC40[0]=(s32)lbl_803DB978;
fn_8038EB40(lbl_803DB978);
fn_8038EB40(lbl_803DB998);
fn_8038EB40(lbl_803DB9B8);
fn_8038EB40(lbl_803DB9F8);
fn_8038EB40(lbl_803DBA38);
fn_8038EB40(lbl_803DBA58);
fn_8038EB40(lbl_803DBA78);
fn_8038EB40(lbl_803DBA98);
fn_8038EB40(lbl_803DBAB8);
fn_8038EB40(lbl_803DBAD8);
fn_8038EB40(lbl_803DBAF8);
fn_8038EB40(lbl_803DBB18);
fn_8038EB40(lbl_803DBB38);
fn_8038EB40(lbl_803DBB58);
fn_8038EB40(lbl_803DBB78);
fn_8038EB40(lbl_803DBB98);
fn_8038EB40(lbl_803DBBB8);
fn_8038EB40(lbl_803DBBD8);
fn_8038EB58(62,(s32)lbl_803DBBB8);
fn_8038EB40(lbl_803DBBF8);
fn_8038EB40(lbl_803DBC18);
fn_8038EB40(lbl_803DBC38);
fn_8038EB40(lbl_803DB9D8);
fn_8038EB40(lbl_803DBA18);
lbl_80570B40=(u8*)lbl_8056DC40[0];
}

void fn_8038ED64(void) {
    extern s32 lbl_8056DC40[128];
    s32 i;

    for (i = 0; i < 128; i++) {
        lbl_8056DC40[i] = 0;
    }
}

void *fn_8038EE04(const u8 *arg0, s32 arg1) {
    extern s32 lbl_8056DC40[128];
    extern s32 lbl_8056E020[];
    extern u8 *lbl_80570B40;
    void fn_80382D68(s32, s32);
    u8 *var_r31;

    var_r31 = (u8 *) lbl_8056DC40[((S8038EE04 *)arg0)->f6 + arg1];
    if (lbl_8056E020[0x3EC / 4] == 0 && var_r31 != NULL
        && !(((S8038EE04 *)arg0)->f2 & ((T_lbl_80570B40 *)var_r31)->f8)) {
        var_r31 = (u8 *) lbl_8056DC40[((S8038EE04 *)arg0)->f6];
    }
    if (var_r31 == NULL) {
        fn_80382D68(3, 0x29);
    }
    lbl_80570B40 = var_r31;
    return var_r31;
}

void fn_8038EE90(u8 *arg0) {
    void fn_803AB03C(void *, s32, s32);
    u32 i;
    for (i = 0; i < ((Vfn_8038EE90_0 *)(*(u8 **)arg0))->f4; i++) {
        u8 *e = ((Vfn_8038EE90_0 *)(*(u8 **)arg0))->f8[i];
        if (e != NULL) {
            u32 j;
            s32 k;
            u32 a, b, c;
            a = ((T_fn_8038EE90_e *)e)->f0; ((T_fn_8038EE90_e *)e)->f0 = __lwbrx(&a, 0);
            e = ((Vfn_8038EE90_0 *)(*(u8 **)arg0))->f8[i];
            b = ((T_fn_8038EE90_e *)e)->f4; ((T_fn_8038EE90_e *)e)->f4 = __lwbrx(&b, 0);
            e = ((Vfn_8038EE90_0 *)(*(u8 **)arg0))->f8[i];
            c = ((T_fn_8038EE90_e *)e)->f18; ((T_fn_8038EE90_e *)e)->f18 = __lwbrx(&c, 0);
            for (j = 0; j < ((Vfn_8038EE90_1_0 *)(((Vfn_8038EE90_0 *)(*(u8 **)arg0))->f8[i]))->f4; j++) {
                f32 f0, f1, f2, f3;
                f32 *v = (f32 *)(((Vfn_8038EE90_1_0 *)(((Vfn_8038EE90_0 *)(*(u8 **)arg0))->f8[i]))->f8 + j * 16);
                f0 = v[0]; *(u32 *)&v[0] = __lwbrx(&f0, 0);
                v = (f32 *)(((Vfn_8038EE90_1_0 *)(((Vfn_8038EE90_0 *)(*(u8 **)arg0))->f8[i]))->f8 + j * 16);
                f1 = v[1]; *(u32 *)&v[1] = __lwbrx(&f1, 0);
                v = (f32 *)(((Vfn_8038EE90_1_0 *)(((Vfn_8038EE90_0 *)(*(u8 **)arg0))->f8[i]))->f8 + j * 16);
                f2 = v[2]; *(u32 *)&v[2] = __lwbrx(&f2, 0);
                v = (f32 *)(((Vfn_8038EE90_1_0 *)(((Vfn_8038EE90_0 *)(*(u8 **)arg0))->f8[i]))->f8 + j * 16);
                f3 = v[3]; *(u32 *)&v[3] = __lwbrx(&f3, 0);
            }
            for (k = 0; k < 3; k++) {
                u32 m;
                u8 *p = ((Vfn_8038EE90_1_1 *)(((Vfn_8038EE90_0 *)(*(u8 **)arg0))->f8[i] + k * 4))->fC;
                if (p != NULL) {
                    u32 d, g;
                    d = ((T_fn_8038EE90_p *)p)->f0; ((T_fn_8038EE90_p *)p)->f0 = __lwbrx(&d, 0);
                    g = ((T_fn_8038EE90_p *)p)->f8; ((T_fn_8038EE90_p *)p)->f8 = __lwbrx(&g, 0);
                    for (m = 0; m < ((T_fn_8038EE90_p *)p)->f0; m++) {
                        u8 *q;
                        u8 *r;
                        s32 n;
                        u16 h;
                        u32 x, y;
                        q = ((u8 **)((T_fn_8038EE90_p *)p)->f4)[m];
                        h = ((T_fn_8038EE90_q *)q)->f0; ((T_fn_8038EE90_q *)q)->f0 = __lhbrx(&h, 0);
                        q = ((u8 **)((T_fn_8038EE90_p *)p)->f4)[m];
                        x = ((T_fn_8038EE90_q *)q)->f8; ((T_fn_8038EE90_q *)q)->f8 = __lwbrx(&x, 0);
                        q = ((u8 **)((T_fn_8038EE90_p *)p)->f4)[m];
                        y = ((T_fn_8038EE90_q *)q)->fC; ((T_fn_8038EE90_q *)q)->fC = __lwbrx(&y, 0);
                        r = ((u8 *)((T_8038E1F4_16 *)((u8 **)((T_fn_8038EE90_p *)p)->f4)[m])->f4);
                        for (n = 0; n < ((T_8038E1F4_16 *)((u8 **)((T_fn_8038EE90_p *)p)->f4)[m])->f0; n++) {
                            u32 s0, s1;
                            u16 h2;
                            u32 *t;
                            s32 o;
                            s0 = ((T_fn_8038EE90_r *)r)->f0; ((T_fn_8038EE90_r *)r)->f0 = __lwbrx(&s0, 0);
                            h2 = ((T_fn_8038EE90_r *)r)->f4; ((T_fn_8038EE90_r *)r)->f4 = __lhbrx(&h2, 0);
                            s1 = ((T_fn_8038EE90_r *)r)->f10; ((T_fn_8038EE90_r *)r)->f10 = __lwbrx(&s1, 0);
                            t = ((T_fn_8038EE90_r *)r)->f8;
                            for (o = 0; o < ((T_fn_8038EE90_r *)r)->f6; o++) {
                                u32 w = *t;
                                *t = __lwbrx(&w, 0);
                                t += 2;
                            }
                            r += 0x14;
                        }
                        fn_803AB03C(((u8 **)((T_fn_8038EE90_p *)p)->f4)[m], ((Vfn_8038EE90_1_0 *)(((Vfn_8038EE90_0 *)(*(u8 **)arg0))->f8[i]))->f18, ((Vfn_8038EE90_0 *)(*(u8 **)arg0))->fC);
                    }
                }
            }
        }
    }
}

/* unit-local structs (m2 fork A) */
#define N_fn_8038F19C_var_r30_MEMBERS \
    u8 p0[0xC]; \
    u16 fC; \
    u8 pE[0x2];
typedef struct N_fn_8038F19C_var_r30 { N_fn_8038F19C_var_r30_MEMBERS } N_fn_8038F19C_var_r30;
s32 fn_8038F19C(u8 *arg0, u8 *arg1) {
    s32 fn_8039B1D0(s32 *);
    u8 *fn_8039B1D8(u8 *);
    void fn_8039AFEC(u8 *, s32);
    void fn_80382D68(s32, s32);
    u8 *var_r30;
    u32 **slot;
    u32 *data;
    u32 x;
    u32 y;
    u32 z;

    slot = (u32 **) arg0;
    *slot = NULL;
    if (fn_8039B1D0((s32 *) arg1) == 0x48534850) {
        var_r30 = fn_8039B1D8(arg1);
        if (fn_8039B1D0((s32 *) var_r30) == 0x4B465348) {
            if (!(((N_fn_8038F19C_var_r30 *)var_r30)->fC & 0x100)) {
                fn_8039AFEC(var_r30, 1);
            }
            data = (u32 *) fn_8039B1D8(var_r30);
            *slot = data;
            x = data[0];
            data[0] = __lwbrx(&x, 0);
            data = *slot;
            y = data[1];
            data[1] = __lwbrx(&y, 0);
            data = *slot;
            z = data[3];
            data[3] = __lwbrx(&z, 0);
            fn_8038EE90(arg0);
            return 1;
        }
    }
    fn_80382D68(3, 0x3A);
    return 0;
}

void fn_8038F290(s32 *arg0) {
    void fn_803AB0E0(void *);
    u32 i;
    s32 j;
    u32 k;
    T_fn_8038F290_list *list;

    for (i = 0; i < ((Vfn_8038F290_0 *)(*arg0))->f4; i++) {
        if (((Vfn_8038F290_0 *)(*arg0))->f8[i] != NULL) {
            for (j = 0; j < 3; j++) {
                list = ((Vfn_8038F290_1_0 *)(((Vfn_8038F290_0 *)(*arg0))->f8_1[i] + j * 4))->fC;
                if (list != NULL) {
                    for (k = 0; k < list->f0; k++) {
                        fn_803AB0E0(list->f4[k]);
                    }
                }
            }
        }
    }
    *arg0 = 0;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 fn_8038F354(S8038F354 *arg0, u32 arg1, u8 *arg2) {
u8 *fn_8039B1D8(u8 *);
s32 fn_8039B1D0(s32 *);
void fn_8039B0F0(void *,s64,s32);
u32 a,b;
u8 *next;
u8 *p;
s64 offset;
p=fn_8039B1D8(arg2);
offset=(s64)(u32)arg2-(s64)arg1;
p=fn_8039B1D8(p);
while((u32)fn_8039B1D0((s32*)p)==0x48534850) {
fn_8039B0F0(fn_8039B1D8(p),offset,1);
b=((S8038F81C *)p)->f8; a=((S8038F81C *)p)->f4;
p=(u8*)((((a>>24)| ((a>>8)&0xff00)) | ((a<<24)| ((a<<8)&0xff0000)))+((((b>>24)| ((b>>8)&0xff00)) | ((b<<24)| ((b<<8)&0xff0000)))+(u32)p));
}
fn_8039B0F0(p,offset,1);
arg0->f30=fn_8039B1D8(p);
b=((S8038F81C *)p)->f8; a=((S8038F81C *)p)->f4;
next=(u8*)((((a>>24)| ((a>>8)&0xff00)) | ((a<<24)| ((a<<8)&0xff0000)))+((((b>>24)| ((b>>8)&0xff00)) | ((b<<24)| ((b<<8)&0xff0000)))+(u32)p));
b=((T_fn_8038F354_next *)next)->f8; a=((T_fn_8038F354_next *)next)->f4;
p=(u8*)((((a>>24)| ((a>>8)&0xff00)) | ((a<<24)| ((a<<8)&0xff0000)))+((((b>>24)| ((b>>8)&0xff00)) | ((b<<24)| ((b<<8)&0xff0000)))+(u32)next));
p=fn_8039B1D8(p);
fn_8039B0F0(p,offset,1);
arg0->f34=fn_8039B1D8(p);
return 1;
}
#pragma global_optimizer reset

s32 fn_8038F4D8(M2C_UNK arg0) {
    M2C_UNK fn_8039EBF0(M2C_UNK, M2C_UNK);

    fn_8039EBF0(arg0, 0x110);
    return 1;
}

s32 fn_8038F500(S8038F354 *self, u8 *arg1) {
s32 fn_8039B1D0(s32 *);
u8 *fn_8039B1D8(u8 *);
void fn_80382D68(s32,s32);
M2C_UNK fn_8039EBF0(M2C_UNK,M2C_UNK);
u8 *fn_8038F81C(u8 *);
u8 *fn_8038F8D4(u8 *);
u32 a,b,c; f32 d; u32 e,f,g; f32 h; u32 k,l,m;
u8 *p; u8 *q; u8 *r;
s32 foundM;
u32 id,i,j;
struct {s32 v;} flag={0};
foundM=0;
if ((u32)fn_8039B1D0((s32*)arg1)!=0x484D5250) { fn_80382D68(3,0x3B); return 0; }
fn_8039EBF0((s32)self,0x110);
p=fn_8039B1D8(arg1);
while (!flag.v || !foundM) {
id=fn_8039B1D0((s32*)p);
if(id==0x454F4643) break;
if(id==0x4B464D4C) {
q=fn_8038F81C(p); self->f30=q;
a=((S8038F354_f34 *)q)->f0; ((S8038F354_f34 *)q)->f0=__lwbrx(&a,0);
q=self->f30;
b=((S8038F354_f34 *)q)->f4; ((S8038F354_f34 *)q)->f4=__lwbrx(&b,0);
flag.v=1;
} else if(id==0x4B464D4D) {
q=fn_8038F8D4(p); self->f34=q;
c=((S8038F354_f34 *)q)->f0; ((S8038F354_f34 *)q)->f0=__lwbrx(&c,0);
q=self->f34;
d=((S8038F354_f34_2 *)q)->f4; ((S8038F354_f34 *)q)->f4=__lwbrx(&d,0);
q=self->f34;
e=((S8038F354_f34 *)q)->f8; ((S8038F354_f34 *)q)->f8=__lwbrx(&e,0);
for(i=0;i<((S8038F354_f34 *)self->f34)->f8;i++){
r=((S8038F354_f34 *)self->f34)->fC_pu8+i*16;
f=((T_fn_8038F500_r *)r)->f0; ((T_fn_8038F500_r *)r)->f0=__lwbrx(&f,0);
for(j=0;j<((S8038F354_f34 *)self->f34)->fC_ent[i].n;j++){
r=(u8*)(((S8038F354_f34 *)self->f34)->fC_ent[i].a+j);
g=*(u32*)r; *(u32*)r=__lwbrx(&g,0);
r=(u8*)(((S8038F354_f34 *)self->f34)->fC_ent[i].b+j);
h=*(f32*)r; *(u32*)r=__lwbrx(&h,0);
}
r=((S8038F354_f34 *)self->f34)->f10+i*4;
k=*(u32*)r; *(u32*)r=__lwbrx(&k,0);
}
q=self->f34;
l=((S8038F354_f34 *)q)->f14; ((S8038F354_f34 *)q)->f14=__lwbrx(&l,0);
q=self->f34;
m=((S8038F354_f34 *)q)->f18; ((S8038F354_f34 *)q)->f18=__lwbrx(&m,0);
foundM=1;
}
{u32 x=((S8038F81C *)p)->f4, y=((S8038F81C *)p)->f8;
p = (u8 *)(((((x & 0xFF) << 24) | ((x & 0xFF00) << 8) | ((x & 0xFF0000) >> 8) | ((x & 0xFF000000) >> 24)) + (u32)p) + (((y & 0xFF) << 24) | ((y & 0xFF00) << 8) | ((y & 0xFF0000) >> 8) | ((y & 0xFF000000) >> 24)));
}
}
return flag.v && foundM;
}

void fn_8038F78C(S8038F78C *arg0) {
    void fn_8038F290(s32 *);
    M2C_UNK fn_8039EBF0(M2C_UNK, M2C_UNK);
    s32 obj;
    s32 off;
    u32 i;

    if (arg0->f30 != NULL) {
        for (i = 0, off = 0; i < ((S8038F78C_f30 *)arg0->f30)->f4; off += 4, i++) {
            obj = *(s32 *)(((S8038F78C_f30 *)arg0->f30)->f8 + off);
            if (obj != 0) {
                fn_8038F290(&obj);
            }
        }
    }
    fn_8039EBF0((M2C_UNK) arg0, 0x110);
}

u8 * fn_8038F81C(u8 *arg0);
u8 *fn_8038F81C(u8 *arg0) {
    s32 fn_8038F19C(u8 *, u8 *);
    void fn_8039AFEC(u8 *, s32);
    s32 fn_8039B1D0(s32 *);
    u8 *fn_8039B1D8(u8 *);
    u8 buf[0x10];
    u32 a;
    u32 b;
    u8 *p;

    p = fn_8039B1D8(arg0);
    while (fn_8039B1D0((s32 *)p) == 'HSHP') {
        if (fn_8038F19C(buf, p) == 0) {
            return NULL;
        }
        a = ((u32 *)p)[1];
        b = ((u32 *)p)[2];
        p = (u8 *)(((((a & 0xFF) << 24) | ((a & 0xFF00) << 8) | ((a & 0xFF0000) >> 8) | ((a & 0xFF000000) >> 24)) + (u32)p) + (((b & 0xFF) << 24) | ((b & 0xFF00) << 8) | ((b & 0xFF0000) >> 8) | ((b & 0xFF000000) >> 24)));
    }
    if (!(*(u16 *)(p + 0xC) & 0x100)) {
        fn_8039AFEC(p, 1);
    }
    return fn_8039B1D8(p);
}

u8 * fn_8038F8D4(u8 *arg0);
u8 *fn_8038F8D4(u8 *arg0) {
    void fn_80382D68(s32, s32);
    void fn_8039AFEC(u8 *, s32);
    s32 fn_8039B1D0(s32 *);
    u8 *fn_8039B1D8(u8 *);
    u8 *p;

    p = fn_8039B1D8(arg0);
    if (fn_8039B1D0((s32 *)p) == 'KFMI') {
        if (!(*(u16 *)(p + 0xC) & 0x100)) {
            fn_8039AFEC(p, 1);
        }
        return fn_8039B1D8(p);
    }
    fn_80382D68(3, 0x3D);
    return NULL;
}

f32 fn_8038F944(S8038F944 *arg0) {
    return ((S8038F944_f34 *)arg0->f34)->f4;
}

void fn_8038F950(void *arg0, f32 farg0) {
    typedef struct { u8 pad[0x38]; f32 m[6][9]; } Grid;
    Grid *grid = arg0;
    s32 i;
    s32 j;

    for (i = 0; i < 6; i++) {
        for (j = 0; j < 9; j++) {
            if (grid->m[i] != NULL) {
                grid->m[i][j] = farg0;
            }
        }
    }
}

f32 fn_8038F9DC(void *arg0, s32 arg1, s32 arg2, f32 farg0) {
    typedef struct { u8 pad[0x38]; f32 m[6][9]; } Grid;
    Grid *grid = arg0;
    f32 old = grid->m[arg1][arg2];

    grid->m[arg1][arg2] = farg0;
    return old;
}

void fn_8038F9FC(S8038F9FC *arg0, s32 arg1, s32 arg2) {
    s32 *p = (s32 *)((u8 *)arg0 + (arg1 - 1) * 4);

    if (p[2] == 0) {
        if (arg2 != 0) {
            arg0->f4 += 1;
        }
    } else if (arg2 == 0) {
        arg0->f4 -= 1;
    }
    p[2] = arg2;
}

void fn_8038FA48(s32 arg0, s32 arg1) {
    void fn_8038D268(s32);
    extern s32 lbl_80570AF4;

    lbl_80570AF4 = arg1;
    fn_8038D268(arg0);
    lbl_80570AF4 = 0;
}

void fn_8038FA74(void *arg0, s32 arg1, void *arg2, f32 farg0) {
    M2C_UNK fn_8038D328(ObjRef, ObjRef, f32);
    extern s32 lbl_80570AF4;

    lbl_80570AF4 = arg1;
    fn_8038D328(arg0, arg2, farg0);
    lbl_80570AF4 = 0;
}

void fn_8038FAA4(void *arg0, s32 arg1, void *arg2, void *arg3, f32 farg0, f32 farg1, f32 farg2) {
    extern s32 lbl_80570AF4;

    lbl_80570AF4 = arg1;
    fn_8038D6C0(arg0, arg2, arg3, farg0, farg1, farg2);
    lbl_80570AF4 = 0;
}

s32 fn_8038FAD8(void *arg0, s32 arg1, void *arg2) {
    s32 fn_8038D85C(void *, void *);
    extern s32 lbl_80570AF4;
    s32 ret;

    lbl_80570AF4 = arg1;
    ret = fn_8038D85C(arg0, arg2);
    lbl_80570AF4 = 0;
    return ret;
}

void fn_8039AFEC(u8 *arg0, s32 arg1);

void fn_8039B0F0(void *arg0, s64 arg1, s32 arg2);

s32 fn_8039B1D0(s32 *arg0);

u8 * fn_8039B1D8(u8 *arg0);

static u8 b0[0x400];
static u8 b1[0x80];

void fn_8039E270();

void fn_8039E2A8(s32 arg0, s32 arg1, s32 arg2);

void fn_8039E2BC(s32 arg0, s32 arg1);

M2C_UNK fn_8039E37C(s32 arg0, s32 arg1);

void fn_8039E414(f32 *arg0, const f32 *arg1);

M2C_UNK fn_8039EBF0(M2C_UNK arg0, M2C_UNK arg1);

void fn_8039F7B4(f32 *arg0, const f32 *arg1);

void fn_8039F828(f32 *m, const f32 *q);

void fn_803A0730(s32 arg0);

void fn_803A0768(void *arg0, void *arg1);

void fn_803A091C(s32 arg0, s32 arg1);

void fn_803A0AD0(void *arg0, void *arg1);

void fn_803AB03C(void *arg0, s32 arg1, s32 arg2);

void fn_803AB0E0(void *arg0);

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

  /* 0x80575974 */

#pragma force_active on
s32 lbl_80570B38 = 0;  /* 0x80570B38 */
s32 lbl_80570B3C = 0;  /* 0x80570B3C */
u8 *lbl_80570B40 = 0;  /* 0x80570B40 */

__declspec(section ".sdata") const s32 lbl_8056FB88 = 1;  /* 0x8056FB88 size 0x8 */

s32 lbl_8056DC40[128] = {0};  /* 0x8056DC40 */
