/* Functions from 0x801D2668 to 0x801D4150, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj803EAB08.h"
#include "cls/Obj80439F90.h"
#include "cls/S80362BB0.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T801D3A10_r: object behind fn_801D3A10:r, fn_801D3A10:sp10 (inferred from its accesses, s51) */
#define T801D3A10_r_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x18]; \
    s32 f20;
typedef struct T801D3A10_r { T801D3A10_r_MEMBERS } T801D3A10_r;
/* T801D2AD8_p: object behind fn_801D2AD8:p (inferred from its accesses, s51) */
#define T801D2AD8_p_MEMBERS \
    u8 p0[0x94]; \
    f32 f94; \
    f32 f98; \
    s32 f9C; \
    s32 fA0; \
    f32 fA4;
typedef struct T801D2AD8_p { T801D2AD8_p_MEMBERS } T801D2AD8_p;
/* T801D2BC0_tex: object behind fn_801D2BC0:tex, fn_801D2CA8:state, fn_801D3280:a, fn_801D3280:a2 (+10 more) (inferred from its accesses, s51) */
#define T801D2BC0_tex_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    s32 f8; \
    u8 pC[0x14]; \
    s32 f20;
typedef struct T801D2BC0_tex { T801D2BC0_tex_MEMBERS } T801D2BC0_tex;
/* T801D3280_arg1: object behind fn_801D3280:arg1 (inferred from its accesses, s51) */
#define T801D3280_arg1_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u16 fC; \
    u16 fE;
typedef struct T801D3280_arg1 { T801D3280_arg1_MEMBERS } T801D3280_arg1;
/* T801D3580_p: object behind fn_801D3280:entry, fn_801D3580:p (inferred from its accesses, s51) */
#define T801D3580_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
typedef struct T801D3580_p { T801D3580_p_MEMBERS } T801D3580_p;
/* T801D3A10_ctx: object behind fn_801D3A10:ctx (inferred from its accesses, s51) */
#define T801D3A10_ctx_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8C]; \
    f32 f94; \
    f32 f98; \
    s32 f9C; \
    s32 fA0; \
    f32 fA4; \
    u8 pA8[0x4]; \
    s32 fAC;
typedef struct T801D3A10_ctx { T801D3A10_ctx_MEMBERS } T801D3A10_ctx;
/* T801D3A10_str: object behind fn_801D3A10:str (inferred from its accesses, s51) */
#define T801D3A10_str_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    T801D3A10_r *f8; \
    u8 pC[0x4]; \
    s32 f10;
typedef struct T801D3A10_str { T801D3A10_str_MEMBERS } T801D3A10_str;
/* S801D2AD8: first parameter of fn_801D2AD8 */
#define S801D2AD8_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S801D2AD8 { S801D2AD8_MEMBERS } S801D2AD8;
/* S801D2F90: first parameter of fn_801D2F90, fn_801D36B0, fn_801D3900 */
#define S801D2F90_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x30]; \
    s32 f38; \
    u32 f3C; \
    s32 f40; \
    u8 p44[0x14]; \
    s32 f58;
typedef struct S801D2F90 { S801D2F90_MEMBERS } S801D2F90;
/* S801D3A10: first parameter of fn_801D3A10 */
#define S801D3A10_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    s32 f38; \
    f32 f3C; \
    s32 f40; \
    u8 p44[0x14]; \
    s32 f58; \
    u8 p5C[0x38]; \
    void *f94; \
    u8 p98[0x20]; \
    T801D2BC0_tex *fB8;
typedef struct S801D3A10 { S801D3A10_MEMBERS } S801D3A10;
#include "cls/Obj80438A40.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801D2F90_temp_r31 T_fn_801D2F90_temp_r31;
typedef struct T_fn_801D3028_temp_r31 T_fn_801D3028_temp_r31;
typedef struct T_fn_801D3280_table T_fn_801D3280_table;
typedef struct T_fn_801D3280_p T_fn_801D3280_p;
typedef struct T_fn_801D3478_arg1 T_fn_801D3478_arg1;
typedef struct T_fn_801D3478_table T_fn_801D3478_table;
typedef struct T_fn_801D36B0_obj T_fn_801D36B0_obj;
typedef struct T_fn_801D3A10_rect T_fn_801D3A10_rect;
typedef struct T_801D2668_8 T_801D2668_8;
#define T_fn_801D2F90_temp_r31_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_801D2F90_temp_r31 { T_fn_801D2F90_temp_r31_MEMBERS };
#define T_fn_801D3028_temp_r31_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_801D3028_temp_r31 { T_fn_801D3028_temp_r31_MEMBERS };
#define T_fn_801D3280_table_MEMBERS \
    s32 f0; \
    s32 f4;
struct T_fn_801D3280_table { T_fn_801D3280_table_MEMBERS };
#define T_fn_801D3280_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_fn_801D3280_p { T_fn_801D3280_p_MEMBERS };
#define T_fn_801D3478_arg1_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    u32 f8;
struct T_fn_801D3478_arg1 { T_fn_801D3478_arg1_MEMBERS };
#define T_fn_801D3478_table_MEMBERS \
    u32 f0; \
    s32 f4;
struct T_fn_801D3478_table { T_fn_801D3478_table_MEMBERS };
#define T_fn_801D36B0_obj_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_801D36B0_obj { T_fn_801D36B0_obj_MEMBERS };
#define T_fn_801D3A10_rect_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_801D3A10_rect { T_fn_801D3A10_rect_MEMBERS };
#define T_801D2668_8_MEMBERS \
    u8 p0[0x42]; \
    u16 f42;
struct T_801D2668_8 { T_801D2668_8_MEMBERS };
extern const char lbl_80573AA0[6] = "start";  /* 0x80573AA0 */
extern const char lbl_80573AA8[5] = "stop";  /* 0x80573AA8 */
extern const char lbl_80573AB0[8] = "capture";  /* 0x80573AB0 */
extern const char lbl_80573AB8[8] = "restore";  /* 0x80573AB8 */
#pragma explicit_zero_data on
extern const char lbl_80573AC0[8] = "";
#pragma explicit_zero_data reset  /* 0x80573AC0 */

typedef struct { f32 x, y, z, u, v; s32 color; } Vert;
static inline void SetQuadVertices(Vert *v, const f32 *r, f32 u, f32 t, f32 width, f32 height, u32 alpha) {
f32 x1,y1,y0,x0=r[0],t1;
u32 color=alpha<<24;
v[0].x=x0;y0=r[1];v[0].y=y0;color |= 0xffffff;v[0].z=0.0f;y1=r[3];t1=t+height;x1=r[2];
v[0].u=u;v[0].v=t;v[0].color=color;
v[1].x=x0;v[1].y=y1;v[1].z=0.0f;v[1].u=u;v[1].v=t1;v[1].color=color;
v[2].x=x1;v[2].y=y0;v[2].z=0.0f;v[2].u=width;v[2].v=t;v[2].color=color;
v[3].x=x1;v[3].y=y1;v[3].z=0.0f;v[3].u=width;v[3].v=t1;v[3].color=color;
}

void fn_800943B0(void *,s32,s32 *);
typedef union ScriptWord { u64 v; struct { u32 hi, lo; } i; struct { u32 hi; f32 lo; } f; } ScriptWord;

#define BSWAP32(x) ((((x) >> 24) & 0xFF) | (((x) >> 8) & 0xFF00) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

extern const s32 lbl_803C4F28[3];

struct ObjBase {
    u8 pad[0x10];
};

struct DelObjAt0 {
    virtual ~DelObjAt0();
};
struct ScriptMgr : ObjBase {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(void *, const char *);
};
s32 *fn_801D2A28(void *, u32, s32);
void fn_801D299C(void *, s32, s32);
void fn_801D3028(void *);
void fn_800179FC(void *, const char *, ...);
u8 *fn_8000A770(s32);
extern const char lbl_803C4F40[];
extern const s32 lbl_8044B838[];
extern s32 lbl_8056FDF0;

s32 fn_8007ECAC(void);
void fn_80362998(s32, s32);

void *fn_801D2668(Obj804076F0 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_801D2738(Obj804076F0 *);
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_804076F0[];
    extern M2C_UNK lbl_80407678[];

    fn_80093C3C(arg0, arg1, 0x100D);
    arg0->f10 = lbl_804076F0;
    fn_801D2738(arg0);
    fn_8009518C(arg0, lbl_80407678);
    arg0->f0 = 0x43495041;
    return arg0;
}

void *fn_801D26CC(Obj804076F0 *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_801D27B4(Obj804076F0 *);
    extern M2C_UNK lbl_804076F0[];

    if (arg0 != NULL) {
        arg0->f10 = lbl_804076F0;
        fn_801D27B4(arg0);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801D2738(Obj804076F0 *arg0) {
    s32 zero;
    void *p;
    s32 i;

    zero = 0;
    arg0->f94 = zero;
    i = 0;
    p = arg0;
    do {
        M2C_FIELD(p, s32 *, 0x98) = zero;
        fn_801D299C(arg0, 0, i);
        i += 1;
        p = (s8 *) p + 4;
    } while (i < 8);
    arg0->fB8 = 0;
}

void fn_801D27B4(Obj804076F0 *arg0) {
    s32 i;
    Obj803DFE00V *owned;
    Obj803DFE00V *obj;

    owned = ((Obj803DFE00V *)arg0->f94);
    if (owned != NULL) {
        delete owned;
        arg0->f94 = (s32)NULL;
    }
    for (i = 0; i < 8; i++) {
        fn_801D299C(arg0, 0, i);
    }
    obj = ((Obj803DFE00V *)arg0->fB8);
    if (obj != NULL) {
        obj->m803ABC68();
        arg0->fB8 = (s32)NULL;
    }
    fn_801D3028(arg0);
    lbl_8056FDF0 = 0;
    arg0->f4 &= 0xFFFF0000;
}

void fn_801D2874(void *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    void fn_8037EDD0(s32 *, s32 *, s32);
    u32 a;
    u32 b;
    s32 size;
    s32 *dst;

    fn_801D299C(arg0, arg1, arg2);
    if (arg3 != NULL) {
        if (arg3[0] != 0x4748534C) {
            fn_800179FC(arg0, lbl_803C4F40);
            return;
        }
        b = arg3[2];
        a = arg3[1];
        size = BSWAP32(a) + BSWAP32(b);
        if (size > 0x400) {
            fn_800179FC(arg0, lbl_803C4F40 + 0xE);
            return;
        }
        dst = fn_801D2A28(arg0, arg1, arg2);
        if (dst != NULL) {
            fn_8037EDD0(dst, arg3, size);
        }
    }
}

s32 *fn_801D2958(void *arg0, u32 arg1, s32 arg2) {
    s32 *var_r3;

    var_r3 = fn_801D2A28(arg0, arg1, arg2);
    if (var_r3 == NULL) {
        return (s32 *) NULL;
    }
    if ((u32) (*var_r3 + 0xB8B80000) != 0x534CU) {
        var_r3 = (s32 *)NULL;
    }
    return var_r3;
}

void fn_801D299C(void *arg0, s32 arg1, s32 arg2) {
    s32 *chunk;
    Obj803DFE00V *obj;

    chunk = fn_801D2A28(arg0, arg1, arg2);
    if (chunk != NULL) {
        *chunk = 0x53454741;
        if (arg1 == 0) {
            obj = ((Obj803DFE00V **)((u8 *)arg0 + 0x98))[arg2];
            if (obj != NULL) {
                obj->m803ABC68();
                ((Obj803DFE00V **)((u8 *)arg0 + 0x98))[arg2] = 0;
            }
        }
    }
}

s32 *fn_801D2A28(void *arg0, u32 arg1, s32 arg2) {
    if (arg1 > 2) {
        fn_800179FC(arg0, lbl_803C4F40 + 0x23);
        return (s32 *) NULL;
    }
    if (arg2 < 0 || arg2 >= lbl_803C4F28[arg1]) {
        fn_800179FC(arg0, lbl_803C4F40 + 0x35);
        return (s32 *) NULL;
    }
    return (s32 *)(((arg2 + lbl_8044B838[arg1]) << 10) + (s32)fn_8000A770(2));
}

void fn_801D2AD8(S801D2AD8 *arg0, s32 arg1, f32 farg0) {
    s32 fn_8007ECAC(void);
    void *fn_80095D1C(s32);
    void fn_801D2CA8(void *, void *, f32, f32, f32);
    void fn_80362998(s32, s32);
    extern s32 lbl_805709A0;
    s32 mgr;
    T801D2AD8_p *p;

    if (!(arg0->f4 & 0x4000)) {
        p = (T801D2AD8_p *)fn_80095D1C(0x11C);
        mgr = lbl_805709A0;
        fn_80362998(mgr, ((s32 (*)(void *))fn_8007ECAC)(p));
        fn_801D2CA8(arg0, (void *)arg1,
                    (p->f94 * p->fA4) / (f32) p->f9C,
                    (p->f98 * p->fA4) / (f32) p->fA0,
                    farg0);
    }
}
void fn_801D2BC0(void *arg0, const f32 *arg1, u32 arg2) {
void fn_80362428(Vert *, s32, s32);
void fn_803629A8(s32,s32,s32);
extern s32 lbl_805709A0;
Vert v[4]; s32 tex;
if(arg2<=7) tex=M2C_FIELD((u8*)arg0+arg2*4,s32*,0x98); else tex=0;
if(tex) {
f32 u,t,z,x0,y0,y1,x1;
fn_803629A8(lbl_805709A0,tex,0);
z=0.0f; y0=arg1[1]; x0=arg1[0]; y1=arg1[3]; t=0.75f; x1=arg1[2]; u=1.0f;
v[0].x=x0; v[0].y=y0; v[0].z=z; v[0].u=z; v[0].v=z; v[0].color=-1;
v[1].x=x0; v[1].y=y1; v[1].z=z; v[1].u=z; v[1].v=t; v[1].color=-1;
v[2].x=x1; v[2].y=y0; v[2].z=z; v[2].u=u; v[2].v=z; v[2].color=-1;
v[3].x=x1; v[3].y=y1; v[3].z=z; v[3].u=u; v[3].v=t; v[3].color=-1;
fn_80362428(v,4,1);
}}

void fn_801D2CA8(void *arg0,void * __restrict arg1,f32 width,f32 height,f32 spread) {
void fn_80362428(Vert*,s32,s32);
u32 __cvt_fp2unsigned(f32);void fn_80362420(Vert*,s32,s32,s32);
void fn_80363004(s32);void fn_80362BB0(s32);void fn_80363074(s32);
extern s32 lbl_805709A0;
Vert vertices[64];Vert *v=vertices;s32 mgr;u8 *state;s32 count,x,y;
fn_80363004(lbl_805709A0);mgr=lbl_805709A0;fn_80362BB0(mgr);
state=(u8 *)((S80362BB0 *)mgr)->f120;state[0x4d]=(state[0x4d]&0xc7)|0x18;
if(0.0f!=spread){
count=0;
for(x=0;x<4;x++){
f32 u=((f32)x-1.5f)*spread/256.0f;
for(y=0;y<4;y++){
f32 t=((f32)y-1.5f)*spread/256.0f;
SetQuadVertices(v,(const f32*)arg1,u,t,u+width,height,__cvt_fp2unsigned(255.0f/(f32)++count));
v+=4;
}
}
fn_80362420(vertices,64,4,1);
}else{
f32 u,t,x0,y0,y1,x1,z;
y0=((T_fn_801D3A10_rect *)arg1)->f4; x0=((T_fn_801D3A10_rect *)arg1)->f0; y1=((T_fn_801D3A10_rect *)arg1)->fC; t=height; x1=((T_fn_801D3A10_rect *)arg1)->f8; u=width; z=0.0f;
v[0].x=x0;v[0].y=y0;v[0].z=z;v[0].u=0.0f;v[0].v=0.0f;v[0].color=-1;
v[1].x=x0;v[1].y=y1;v[1].z=0.0f;v[1].u=0.0f;v[1].v=t;v[1].color=-1;
v[2].x=x1;v[2].y=y0;v[2].z=0.0f;v[2].u=u;v[2].v=0.0f;v[2].color=-1;
v[3].x=x1;v[3].y=y1;v[3].z=0.0f;v[3].u=u;v[3].v=t;v[3].color=-1;
fn_80362428(v,4,1);
}
fn_80363074(lbl_805709A0);
}
void fn_801D2F90(S801D2F90 *arg0) {
    void fn_8007E92C(void *, s32, f32, f32);
    void *fn_80095D1C(M2C_UNK);
    void *temp_r30;
    T_fn_801D2F90_temp_r31 *temp_r31;

    temp_r30 = fn_80095D1C(0x11C);
    temp_r31 = (T_fn_801D2F90_temp_r31 *)fn_80095D1C(0x105);
    if (!(arg0->f4 & 0x8000)) {
        if (temp_r30 != NULL) {
            fn_8007E92C(temp_r30, 1, 256.0f, 192.0f);
        }
        if (temp_r31 != NULL) {
            temp_r31->f4 = (s32) (temp_r31->f4 | 0x8000);
        }
        arg0->f4 = (s32) (arg0->f4 | 0x8000);
    }
}

void fn_801D3028(void *arg0) {
    M2C_UNK fn_8007EBE0(void *);
    void *fn_80095D1C(M2C_UNK);
    void *temp_r30;
    T_fn_801D3028_temp_r31 *temp_r31;

    temp_r30 = fn_80095D1C(0x11C);
    temp_r31 = (T_fn_801D3028_temp_r31 *)fn_80095D1C(0x105);
    if (((Obj804076F0 *)arg0)->f4 & 0x8000) {
        if (temp_r30 != NULL) {
            fn_8007EBE0(temp_r30);
        }
        if (temp_r31 != NULL) {
            temp_r31->f4 = (s32) (temp_r31->f4 & 0xFFFF7FFF);
        }
        ((Obj804076F0 *)arg0)->f4 = (s32) (((Obj804076F0 *)arg0)->f4 & 0xFFFF7FFF);
    }
}

void fn_801D30B4(void *arg0, u32 arg1, s32 arg2) {
    void fn_801D299C(void *, s32, s32);
    s32 n;
    s32 i;

    if (arg1 <= 2) {
        if (arg2 >= 0) {
            fn_801D299C(arg0, arg1, arg2);
            return;
        }
        n = lbl_803C4F28[arg1];
        for (i = 0; i < n; i++) {
            fn_801D299C(arg0, arg1, i);
        }
    }
}

void fn_801D3144(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_801D2874(void *, s32, s32, s32 *);

    fn_801D2874(arg0, arg2, arg3, fn_801D2958(arg0, 0, arg1));
}

void fn_801D31A4(void *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    void fn_801D2874(void *, s32, s32, s32 *);
    s32 i;

    if (arg2 > 0) {
        for (i = 0x27 - arg2; i >= 0; i--) {
            fn_801D2874(arg0, arg3, i + arg2, fn_801D2958(arg0, arg3, i));
            fn_801D299C(arg0, arg3, i);
        }
        for (i = 0; i < arg2; i++) {
            if (*arg1 >= 0) {
                fn_801D2874(arg0, arg3, i, fn_801D2958(arg0, 0, *arg1));
            } else {
                fn_801D299C(arg0, arg3, i);
            }
            arg1++;
        }
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 fn_801D3280(void *arg0, T801D3280_arg1 *arg1, s32 arg2, s32 arg3) {
    s32 fn_801D3580(void *, s32);
    void *memset(void *, int, unsigned long);
    void fn_8037EDD0(s32 *, s32 *, s32);
    s32 n, j;
    u8 *p;
    s32 count;
    u8 *table, *entry;
    u32 offset, a, b, total;
    u32 a2, b2, offset2;
    s32 result;
    if (fn_801D3580(arg0,arg2)>arg3) {
        fn_800179FC(arg0,lbl_803C4F40+0x4C);
        return -1;
    }
    n=lbl_803C4F28[arg2];
    count=0;
    for(arg3=0;arg3<n;arg3++) if(fn_801D2958(arg0,arg2,arg3)) count++;

    arg1->f0=0x41504943;
    
    arg1->f8=0x10000000;
    arg1->fE=0;
    arg1->fC=0;
    table=(u8 *)arg1+BSWAP32(arg1->f8);
    arg3=(count+0x17)&~0xF;
    memset(table,0,arg3);
    ((T_fn_801D3280_table *)table)->f0=arg3;
    p=table+arg3;
    arg3=0;
    ((T_fn_801D3280_table *)table)->f4=count;
    for(j=0;j<n;j++) {
        entry=(u8 *)fn_801D2958(arg0,arg2,j);
        if(entry) {
            (table+arg3)[8]=j;
            b=((T801D3580_p *)entry)->f8;
            a=((T801D3580_p *)entry)->f4;
            fn_8037EDD0((s32 *)p,(s32 *)entry,BSWAP32(a)+BSWAP32(b));
            a2=((T_fn_801D3280_p *)p)->f4;
            b2=((T_fn_801D3280_p *)p)->f8;
            arg3++;
            p=BSWAP32(b2)+(BSWAP32(a2)+p);
        }
    }
    offset2=arg1->f8;
    result=p-(u8 *)arg1;
    total=result-BSWAP32(offset2);
    arg1->f4=BSWAP32(total);
    return result;
}
#pragma global_optimizer reset

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 fn_801D3478(void *arg0, void *arg1, s32 arg2) {
 void fn_800943B0(void *,s32,s32 *);
 s32 i;
 u8 *entry;
 u8 *p;
 s32 id;
 u32 a,b;
 u8 *table;
 fn_801D30B4(arg0,arg2,-1);
 if(((T_fn_801D3478_arg1 *)arg1)->f0!=0x41504943) return 0;
 table=(u8 *)arg1+BSWAP32(((T_fn_801D3478_arg1 *)arg1)->f8);
 p=table+((T_fn_801D3478_table *)table)->f0;
 i=0;
 while(i<((T_fn_801D3478_table *)table)->f4) {
 entry=table+i;
 fn_801D2874(arg0,arg2,entry[8],(s32 *)p);
 if(arg2==0) {
 id=entry[8]; fn_800943B0(arg0,0x100D1001,&id);
 }
 i++;
 a=((T801D3580_p *)p)->f4;
 b=((T801D3580_p *)p)->f8;
 p=BSWAP32(b)+(BSWAP32(a)+p);
 }
 return 1;
}
#pragma pop

s32 fn_801D3580(void *arg0, s32 arg1) {
    s32 n;
    s32 i;
    s32 count;
    u32 total;
    u32 a;
    u32 b;
    T801D3580_p *p;

    n = lbl_803C4F28[arg1];
    count = 8;
    total = 0;
    for (i = 0; i < n; i++) {
        p = (T801D3580_p *) fn_801D2958(arg0, arg1, i);
        if (p != NULL) {
            count++;
            a = p->f4;
            b = p->f8;
            total += BSWAP32(a) + BSWAP32(b);
        }
    }
    return total + ((count + 0xF) & ~0xF) + 0x10;
}

void fn_801D363C(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_801D3668(void *arg0) {
    void fn_801D27B4(Obj804076F0 *);
    void fn_801D2738(Obj804076F0 *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801D27B4((Obj804076F0 *)arg0);
    fn_801D2738((Obj804076F0 *)arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma push
void fn_801D36B0(S801D2F90 *arg0) {
    void *fn_80095D1C(s32);
    void fn_8009429C(void *,s32 *);
    void fn_800943B0(void *,s32,s32 *);
    void fn_80094F68(void *,s32,s32 *,f32 *,s32 *);
    void fn_803AD26C(ScriptWord *);
    void fn_803AD31C(ScriptWord *,void *);
    u64 fn_803AD6E0(ScriptWord *,const char *,s32);
    u64 fn_803ADAB8(ScriptWord *,const char *);
    ScriptWord src1,x1,y1,src2,x2,t1,t2,t3,t4,copy;
    s32 error,idparam; f32 value; s32 zero,done; s32 param;
    s32 id;
    T_fn_801D36B0_obj *obj;
    id=arg0->f38;
    obj=(T_fn_801D36B0_obj *)fn_80095D1C(0x105);
    switch(arg0->f58) {
    case 0:
        if(!(arg0->f4&0x8000)) fn_801D2F90(arg0);
        if(!fn_801D2958(arg0,0,id)) {
            fn_800179FC(arg0,lbl_803C4F40+0x63,id);
            error=-1; fn_8009429C(arg0,&error); return;
        }
        arg0->f58++;
    case 1:
        fn_803AD26C(&src1);
        fn_803AD31C(&src1,fn_801D2958(arg0,0,id));
        t1.v=fn_803AD6E0(&src1,lbl_803C4F40+0x71,0); x1=t1;
        t2.v=fn_803AD6E0(&x1,lbl_803C4F40+0x7F,0);
        y1=t2;
        copy.i.hi=y1.i.hi; copy.i.lo=y1.i.lo;
        M2C_FIELD(obj,ScriptWord*,0x88)=copy;
        param=(s32)obj+0x88; fn_800943B0(obj,3,&param);
        arg0->f58++; break;
    case 2:
        if(!(obj->f4&0x80000000)) {
            fn_803AD26C(&src2);
            fn_803AD31C(&src2,fn_801D2958(arg0,0,id));
            t3.v=fn_803AD6E0(&src2,lbl_803C4F40+0x71,0); x2=t3;
            t4.v=fn_803ADAB8(&x2,lbl_803C4F40+0x85);
            zero=0; value=t4.f.lo; idparam=id;
            fn_80094F68(arg0,0x100D1000,&idparam,&value,&zero);
            arg0->f58++;
        } break;
    case 3:
        fn_801D3028(arg0); done=0; fn_8009429C(arg0,&done); break;
    }
}
void fn_801D3900(S801D2F90 *arg0) {
 void *fn_80095D1C(s32);
 void fn_8009429C(void *,s32 *);
 void fn_80094E5C(void *,s32,s32 *);
 s32 sp10,spC,sp8;
 s32 id; s32 *data;
 id=arg0->f38;
 fn_80095D1C(0x105);
 switch(arg0->f58) {
 case -1:
 failed:
 arg0->f58=-1;
 fn_801D3028(arg0);
 sp10=-1; fn_8009429C(arg0,&sp10); break;
 case 0:
 if(!(arg0->f4&0x8000)) fn_801D2F90(arg0);
 data=fn_801D2958(arg0,arg0->f3C,arg0->f40);
 fn_801D2874(arg0,0,arg0->f38,data);
 if(data==NULL) goto failed;
 spC=id; fn_80094E5C(arg0,0x100D1001,&spC);
 arg0->f58++;
 break;
 case 1:
 fn_801D3028(arg0);
 sp8=0; fn_8009429C(arg0,&sp8); break;
 }
}

void fn_801D3A10(S801D3A10 *arg0) {
    void *fn_80095D1C(s32);
    void fn_8009429C(void *, s32 *);
    void *fn_8000D760(s32);
    void fn_8000D82C(void *);
    void fn_8000FC28(void);
    void fn_8000FC40(void);
    void *fn_803705F4(void *, s32, s32);
    void *fn_803709B8(void *, s32, s32);
    void *fn_8037139C(void *, void **, s32);
    s32 fn_803718D8(void *);
    void fn_8037D0E8(void *, s32);
    void fn_803AEEB8(void *);
    void *fn_803AF448(void *);
    void fn_803AF53C(void *, const char *, void *);
    void *fn_803ACD98(void *, const char *, s32, s32);
    void fn_803AE0A4(s32 **, void *, s32, s32);
    void fn_80362980(s32);
    void fn_80362BB0(s32);
    void fn_8039E28C(void);
    void fn_80354900(s64);
    void fn_801D2CA8(void *, void *, f32, f32, f32);
    s32 strlen(const char *);
    extern u8 lbl_803E7A88[];
    extern s32 lbl_805709A0;
    s32 *data[68];
    f32 rect[4];
    struct { T801D3A10_str *str; f32 value; s32 type; } arg;
    void *sp10;
    s32 spC;
    s32 sp8;
    void *obj;
    T801D3A10_ctx *ctx;
    void *mgr;
    s32 idx;
    void *r;
    s32 flag;
    f32 scale;
    T801D3A10_str *str;
    const char *text;
    s32 m;
    s32 zero;
    f32 w, h;

    ctx = (T801D3A10_ctx *)fn_80095D1C(0x11C);
    mgr = fn_80095D1C(0x105);
    idx = arg0->f38;
    scale = arg0->f3C;
    flag = arg0->f40;
    switch (arg0->f58) {
    case 0:
        if (!(((volatile S801D3A10 *)arg0)->f4 & 0x8000)) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
            fn_800179FC(arg0, lbl_803C4F40 + 0x8B);
            spC = -1;
            fn_8009429C(arg0, &spC);
            break;
        }
        arg0->f4 |= 0x4000;
        lbl_8056FDF0 = 1;
        arg0->f58 = arg0->f58 + 1;
        break;
    case 1:
        arg0->f4 &= ~0x4000;
        r = fn_8000D760(0x34);
        if (r != NULL) {
            r = fn_803705F4(r, ((s32 (*)(void *))fn_8007ECAC)(ctx), 0);
        }
        arg0->f94 = r;
        arg0->f58++;
    case 2:
        if (((Obj80438A40 *)arg0->f94)->f4 & 0x80000000) break;
        lbl_8056FDF0 = 0;
        if (flag != 0) {
            obj = fn_8000D760(0x30);
            if (obj != NULL) {
                fn_803AEEB8(obj);
                *(u8 **)obj = lbl_803E7A88;
            }
            str = (T801D3A10_str *)fn_803AF448(obj);
            str->f4 = 1;
            str->f10 = 2;
            text = lbl_803C4F40 + 0x71;
            r = str->f8;
            if (r != NULL) {
                if (--((T801D2BC0_tex *)r)->f8 == 0) {
                    fn_8037D0E8(r, 0);
                }
            }
            if (text != NULL && *text != 0) {
                s32 len = strlen(text);
                if (text == NULL || len <= 0) {
                    r = NULL;
                } else {
                    r = fn_803ACD98((void *)((u32)str + 8), text, len, 0);
                }
                str->f8 = (T801D3A10_r *)r;
            } else {
                str->f8 = (T801D3A10_r *)NULL;
            }
            arg.str = (T801D3A10_str *)NULL;
            arg.value = scale;
            arg.type = 1;
            fn_803AF53C(str, lbl_803C4F40 + 0x85, &arg);
            if (&arg != NULL) {
                r = arg.str;
                if (r != NULL) {
                    if (--((T801D2BC0_tex *)r)->f8 == 0) {
                        fn_8037D0E8(r, 0);
                    }
                }
            }
            ((ScriptMgr *)mgr)->v12(str, lbl_803C4F40 + 0x7F);
            fn_803AE0A4(data, obj, 0, 0x40000);
            delete (DelObjAt0 *)obj;
            fn_801D2874(arg0, 0, idx, data[0]);
            fn_8000D82C(data[0]);
        }
        arg0->f58++;
        break;
    case 3:
        r = fn_8000D760(0x40);
        if (r != NULL) {
            r = fn_803709B8(r, ((Obj80438A40 *)arg0->f94)->f20, 0);
        }
        arg0->fB8 = (T801D2BC0_tex *)r;
        arg0->f58++;
        break;
    case 4:
        if (arg0->f94 != NULL) {
            delete ((Obj803DFE00V *)arg0->f94);
            arg0->f94 = NULL;
        }
        ctx->f4 = (ctx->f4 | 0x2000) & ~0x4000;
        fn_8000FC28();
        ctx->f4 &= ~0x40;
        lbl_805709A0 = ctx->fAC;
        fn_80362980(lbl_805709A0);
        fn_8039E28C();
        m = lbl_805709A0;
        fn_80362BB0(m);
        zero = 0;
        ((T_801D2668_8 *)((S80362BB0 *)m)->f120)->f42 = (u16)zero;
        fn_80362998(lbl_805709A0, ((s32)arg0->fB8));
        w = ctx->f94 * ctx->fA4 / (f32)ctx->f9C;
        h = ctx->f98 * ctx->fA4 / (f32)ctx->fA0;
        rect[0] = 0.0f;
        rect[1] = 0.0f;
        rect[2] = 640.0f;
        rect[3] = 480.0f;
        fn_801D2CA8(arg0, rect, w, h, scale);
        fn_8000FC40();
        if (arg0->fB8 != NULL) {
            ((Obj803DFE00V *)arg0->fB8)->m803ABC68();
            arg0->fB8 = (T801D2BC0_tex *)((void *)zero);
        }
        r = fn_8000D760(0x34);
        if (r != NULL) {
            r = fn_803705F4(r, ((s32 (*)(void *))fn_8007ECAC)(ctx), 0);
        }
        arg0->f94 = r;
        arg0->f58++;
    case 5:
        if (((Obj80438A40 *)arg0->f94)->f4 & 0x80000000) break;
        r = fn_8000D760(0x40);
        if (r != NULL) {
            r = fn_803709B8(r, ((Obj80438A40 *)arg0->f94)->f20, 0);
        }
        sp10 = r;
        obj = (u8 *)arg0 + idx * 4;
        if (((Obj80439F90 *)obj)->f98 != NULL) {
            ((Obj803DFE00V *)((Obj80439F90 *)obj)->f98)->m803ABC68();
            ((Obj80439F90 *)obj)->f98 = NULL;
        }
        r = fn_8000D760(0x48);
        if (r != NULL) {
            r = fn_8037139C(r, &sp10, 1);
        }
        ((Obj80439F90 *)obj)->f98 = r;
        while (!fn_803718D8(((Obj80439F90 *)obj)->f98)) {
            fn_80354900((s64)(*(u32 *)0x800000F8 / 4 / 125000) * 5 / 8);
        }
        ((Obj803DFE00V *)sp10)->m803ABC68();
        if (arg0->f94 != NULL) {
            delete ((Obj803DFE00V *)arg0->f94);
            arg0->f94 = NULL;
        }
        ctx->f4 = ((ctx->f4 & ~0x2000) | 0x4000) & ~0x40;
        arg0->f4 &= ~0x4000;
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}

#pragma pop
void fn_801D400C(void) {
    s32 i;

    for (i = 0; i < 0x33; i++) {
        *(s32 *)((i << 10) + (s32)fn_8000A770(2)) = 0x53454741;
    }
}

/* ---- the file's data and static initialiser (was auto/text_801D406C.c) ---- */
/* C++ source: a const offset table filled at start-up (`const s32 offs[] = { 0, offs[0] + 8, offs[1] + 0x28 }`, so the
   stores go to a const object and are scheduled first) and a {id, name, pointer-to-member} table whose PTMFs were cast
   from a derived class, so mwcc keeps them as .data temporaries copied in by the initialiser. */
typedef struct {
    u32 thisDelta;
    s32 vtblOffset;
    u32 func;
} Ptmf801D406C_data;
struct PmfClass_Ptmf801D406C;
typedef void (PmfClass_Ptmf801D406C::*Ptmf801D406C)(); /* {0, -1, fn}: a pointer to member function */
typedef struct Entry801D406C {
    s32 id;
    const char *name;
    Ptmf801D406C fn;
} Entry801D406C;

extern char lbl_803C4F34[];
void fn_80093E54(), fn_803ABC64(), fn_803ABC68(), fn_803ABC6C(), fn_803ABC70(), fn_803ABC74(),
    fn_803ABC78(), fn_803ABC7C(), fn_803ABC80(), fn_803ABC88(), fn_800074F8(), fn_8006B61C(), fn_80093DC0();

M2C_UNK lbl_80407678[30] = {
    1, (M2C_UNK)lbl_80573AA0, 0, 0, 0,
    2, (M2C_UNK)lbl_80573AA8, 0, 0, 0,
    0x100D1000, (M2C_UNK)lbl_80573AB0, 0, 0, 0,
    0x100D1001, (M2C_UNK)lbl_80573AB8, 0, 0, 0,
    0x100D1002, (M2C_UNK)lbl_803C4F34, 0, 0, 0,
    0, (M2C_UNK)lbl_80573AC0, 0, 0, 0,
};
M2C_UNK lbl_804076F0[19] = {
    0, 0, (M2C_UNK)fn_801D26CC, (M2C_UNK)fn_80093E54, (M2C_UNK)fn_803ABC64, (M2C_UNK)fn_803ABC68,
    (M2C_UNK)fn_803ABC6C, (M2C_UNK)fn_803ABC70, (M2C_UNK)fn_803ABC74, (M2C_UNK)fn_803ABC78, (M2C_UNK)fn_803ABC7C,
    (M2C_UNK)fn_803ABC80, (M2C_UNK)fn_803ABC88, (M2C_UNK)fn_800074F8, (M2C_UNK)fn_8006B61C, (M2C_UNK)fn_80093DC0,
    0, 0, 0,
};
static Ptmf801D406C_data lbl_8040773C = { 0, -1, (u32)fn_801D363C };
static Ptmf801D406C_data lbl_80407748 = { 0, -1, (u32)fn_801D3668 };
static Ptmf801D406C_data lbl_80407754 = { 0, -1, (u32)fn_801D3A10 };
static Ptmf801D406C_data lbl_80407760 = { 0, -1, (u32)fn_801D36B0 };
static Ptmf801D406C_data lbl_8040776C = { 0, -1, (u32)fn_801D3900 };
extern const Ptmf801D406C lbl_803C9750; /* __ptmf_null */

void fn_801D406C(void) {
#define dst ((Entry801D406C *)lbl_80407678)
    ((s32 *)lbl_8044B838)[1] = lbl_8044B838[0] + 8;
    ((s32 *)lbl_8044B838)[2] = lbl_8044B838[1] + 0x28;
    dst[0].fn = *(Ptmf801D406C *)&lbl_8040773C;
    dst[1].fn = *(Ptmf801D406C *)&lbl_80407748;
    dst[2].fn = *(Ptmf801D406C *)&lbl_80407754;
    dst[3].fn = *(Ptmf801D406C *)&lbl_80407760;
    dst[4].fn = *(Ptmf801D406C *)&lbl_8040776C;
    dst[5].fn = lbl_803C9750;
#undef dst
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B314C)(void) = fn_801D406C;
#pragma force_active reset

extern const s32 lbl_803C4F28[3] = { 8, 40, 3 };
__declspec(section ".rodata") char lbl_803C4F34[9] = "makefilm";
extern const char lbl_803C4F40[160] = 
    "illigal chunk\0"
    "Photo Size Too Large\0"
    "Work out of range\0"
    "Photo num out of range\0"
    "save buffer not enough\0"
    "film %d empty\0"
    "CameraPicture\0"
    "Scene\0"
    "focus\0"
    "Render not Prepared\0";

__declspec(section ".data") const s32 lbl_8044B838[4] = {0}; /* read-only to this file */

} /* extern "C" */
