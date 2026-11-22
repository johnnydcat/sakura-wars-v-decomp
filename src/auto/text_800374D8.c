/* Functions from 0x800374D8 to 0x80038B54, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E5BA0[16];

s32 fn_8038155C();

M2C_UNK fn_80362950(void*);
M2C_UNK fn_80362968(void*);
s32 fn_80362980(void*);

M2C_UNK fn_8036298C(void*,void*);
M2C_UNK fn_803629A8(void*,s32,s32);
M2C_UNK fn_8039E338(s32,s32,s32);
M2C_UNK fn_80362BB0(void*);
M2C_UNK fn_8039E28C(void*);

void fn_803A12B0(void*,void*,f32);

s32 fn_80381544(f32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

#include "stdarg.h"

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" M2C_UNK fn_8037D388(s32, s32, s32);
extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset
typedef void *Ret80022978;
Ret80022978 fn_80022978();

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    M2C_FIELD(p, f32 *, 0) = x;
    M2C_FIELD(p, f32 *, 4) = y;
    M2C_FIELD(p, f32 *, 8) = z;
    M2C_FIELD(p, f32 *, 0xC) = w;
}

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32p_8004747C(f32 *p) {
 f32 v;
 u32 u;
 v = *p;
 u = SwapU32p_8004747C(&v);
 return *(f32 *)&u;
}

typedef struct { f32 x, y, z; s32 w; } Vec4W_80050C8C;
static inline void SetVec4W_80050C8C(Vec4W_80050C8C *v, f32 x, f32 y, f32 z) {
    *(s32 *)&v->y = 0; *(s32 *)&v->x = 0; *(s32 *)&v->z = 0; v->w = 0;
    v->x = x; v->y = y; v->z = z;
}

f32 fn_8039E128(f32);

static inline void SetTrackVec4_800582EC(f32 *dst, f32 x, f32 y, f32 z, f32 w) {
    dst[3] = w; dst[0] = x; dst[1] = y; dst[2] = z;
}
static inline void SetVec4_80046DF0(f32 *dst, f32 x, f32 y, f32 z, f32 w) {
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = w;
}

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus off

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

s32 fn_8037D2CC(s32, s32, s32);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

f32 fn_80022D94(void *arg0);

f32 fn_800232F0(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void fn_800233D8(void);

f32 fn_800233F0(s32 arg0);

s32 fn_800241D8(void *arg0);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

void *fn_800374D8(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_UNK fn_80038728(void *, s32);

    u32 raw;
    u32 data;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5BA0;
    data = (u32) M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(arg0, u32 *, 0x14) |= 0x40;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 4;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, f32 *, 0x5C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x58) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x54) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x60) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x4C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x48) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x50) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x6C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x68) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x64) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x70) = 1.0f;
    raw = M2C_FIELD(data, u32 *, 0x10C);
    if ((s32) (ABDA_SWAP32(raw)) == 1) {
        raw = M2C_FIELD(M2C_FIELD(data, void **, 0x114), u32 *, 0);
        if (ABDA_SWAP32(raw) == 0) {
            M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
            return arg0;
        }
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x80) = 1.0f;
        M2C_FIELD(arg0, s32 *, 0x84) = 0;
        M2C_FIELD(arg0, f32 *, 0x90) = 0.0f;
        fn_80038728(arg0, 1);
    }
    return arg0;
}

void *fn_800375F0(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    M2C_UNK fn_80038290();
    void fn_8001BB1C();

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E5BA0;
        fn_80038290(arg0, lbl_803E5BA0);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8003765C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_800374D8(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x98);
    if (ptr != NULL) {
        fn_800374D8(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800376BC(void) {
    return 0x64;
}

static inline s32 Angle_800376C4(f32 v) {
    s32 fn_80381544(f32);
    return fn_80381544(182.044449f * v);
}
static inline void RotXYZ_800376C4(s32 m, s32 rx, s32 ry, s32 rz) {
    M2C_UNK fn_8039EA48(s32, s32, s32, s32, s32);
    fn_8039EA48(m, m, rx, ry, rz);
}
/* fn_800376C4: mwcc starts a new basic block when a statement begins with > 100 pre-optimisation
 * instructions in the current block. The target's hidden splits need 11 instructions per float swap
 * (Id_76C4 adds 3 fmr that vanish) plus the self-assignments below (2 each, no code). */
static inline f32 Id_76C4(f32 x) { return x; }
static inline f32 SwapF32V_76C4(f32 v) { f32 in; u32 out; in = v; out = SwapU32p_8004747C(&in); return Id_76C4(*(f32 *)&out); }

void fn_800376C4(void *arg0) {
    extern s32 lbl_8056FDA0;
    
    s32 fn_8037D2CC(s32, s32, s32);
    s32 fn_803914B0(void *);
    void fn_803914D0(s32, void *, s32);
    void fn_803926BC(s32, f32 *);
    void fn_80392674(s32, u32, f32);
    void fn_803926AC(s32, f32);
    void fn_80392650(s32);
    s32 fn_80381544(f32);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E338(s32, s32, s32);
    M2C_UNK fn_8039E3D0(s32, s32, void *);
    M2C_UNK fn_8039EA48(s32, s32, s32, s32, s32);
    M2C_UNK fn_80038290(void *);
    struct {
        u32 a; f32 b[4]; u32 c; f32 d; f32 e[4]; u32 f; f32 g[4]; f32 h[4]; f32 i[4];
        f32 j[4]; f32 k; u32 l; f32 m, n; u32 o[4]; f32 p[6]; f32 q[4], r[4], s[4]; f32 t, u;
    } work;
    f32 col[4];
    Vec4W_80050C8C va, vb;
    u8 *src;
    u32 count;
    s32 a, b;
    u32 flag;
    s32 offset, out, i;
    f32 *entry;
    void *table;
    void *node;
    f32 one;

    if (M2C_FIELD(arg0, s32 *, 0) & 0x40000000) return;

    count = SwapU32_80048E44(*M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 **, 0x118));
    if (count >= 1) {
        a = fn_8037D2CC(lbl_8056FDA0, count * 0x30, 0);
        M2C_FIELD(arg0, s32 *, 0x3C) = a;
        if (a != 0) {
            src = M2C_FIELD(arg0, u8 **, 0x2C);
            M2C_FIELD(arg0, s32 *, 0x34) = SwapU32_80048E44(M2C_FIELD(src, u32 *, 0));
            M2C_FIELD(arg0, s32 *, 0x38) = SwapU32_80048E44(M2C_FIELD(src, u32 *, 8));
            work.a = SwapU32_80048E44(M2C_FIELD(src, u32 *, 0x10));
            work.b[0] = SwapF32V_76C4(M2C_FIELD(src, f32 *, 0x14));
            work.b[1] = SwapF32V_76C4(M2C_FIELD(src, f32 *, 0x18));
            work.b[2] = SwapF32V_76C4(M2C_FIELD(src, f32 *, 0x1C));
            work.b[3] = SwapF32V_76C4(M2C_FIELD(src, f32 *, 0x20));
            work.c = SwapU32_80048E44(M2C_FIELD(src, u32 *, 0x2C));
            work.d = SwapF32V_76C4(M2C_FIELD(src, f32 *, 0x30));
            work.d = work.d;
            work.d = work.d;
            work.d = work.d;
            SetVec4_80046DF0(work.e, SwapF32V_76C4(M2C_FIELD(src, f32 *, 0x34)), SwapF32V_76C4(M2C_FIELD(src, f32 *, 0x38)), SwapF32V_76C4(M2C_FIELD(src, f32 *, 0x3C)), 1.0f);
            work.f = SwapU32_80048E44(M2C_FIELD(src, u32 *, 0x40));
            SetVec4_80046DF0(work.g, SwapF32V_76C4(M2C_FIELD(src, f32 *, 0x44)), SwapF32V_76C4(M2C_FIELD(src, f32 *, 0x48)), SwapF32V_76C4(M2C_FIELD(src, f32 *, 0x4C)), 1.0f);
            SetVec4_80046DF0(work.h, SwapF32V_76C4(M2C_FIELD(src, f32 *, 0x50)), SwapF32V_76C4(M2C_FIELD(src, f32 *, 0x54)), SwapF32V_76C4(M2C_FIELD(src, f32 *, 0x58)), 1.0f);
            work.i[0] = SwapF32V_76C4(M2C_FIELD(src, f32 *, 0x5C));
            work.i[1] = SwapF32V_76C4(M2C_FIELD(src, f32 *, 0x60));
            work.i[2] = SwapF32V_76C4(M2C_FIELD(src, f32 *, 0x64));
            work.i[3] = SwapF32V_76C4(M2C_FIELD(src, f32 *, 0x68));
            SetVec4_80046DF0(work.j, SwapF32V_76C4(M2C_FIELD(src, f32 *, 0x6C)), SwapF32V_76C4(M2C_FIELD(src, f32 *, 0x70)), SwapF32V_76C4(M2C_FIELD(src, f32 *, 0x74)), 1.0f);
            work.k = SwapF32V_76C4(M2C_FIELD(src, f32 *, 0x7C));
            work.l = SwapU32_80048E44(M2C_FIELD(src, u32 *, 0x80));
            work.m = SwapF32V_76C4(M2C_FIELD(src, f32 *, 0x84));
            work.n = SwapF32V_76C4(M2C_FIELD(src, f32 *, 0x88));
            work.o[0] = SwapU32_80048E44(M2C_FIELD(src, u32 *, 0x8C));
            work.o[1] = SwapU32_80048E44(M2C_FIELD(src, u32 *, 0x90));
            work.o[2] = SwapU32_80048E44(M2C_FIELD(src, u32 *, 0x94));
            work.o[3] = SwapU32_80048E44(M2C_FIELD(src, u32 *, 0x98));
            work.p[0] = SwapF32V_76C4(M2C_FIELD(src, f32 *, 0x9C));
            work.p[1] = SwapF32V_76C4(M2C_FIELD(src, f32 *, 0xA0));
            work.p[1] = work.p[1];
            work.p[2] = SwapF32V_76C4(M2C_FIELD(src, f32 *, 0xA4));
            work.p[3] = SwapF32V_76C4(M2C_FIELD(src, f32 *, 0xA8));
            work.p[4] = SwapF32V_76C4(M2C_FIELD(src, f32 *, 0xB0));
            work.p[5] = SwapF32V_76C4(M2C_FIELD(src, f32 *, 0xB4));
            SetTrackVec4_800582EC(work.q, SwapF32V_76C4(M2C_FIELD(src, f32 *, 0xC0)), SwapF32V_76C4(M2C_FIELD(src, f32 *, 0xC4)), SwapF32V_76C4(M2C_FIELD(src, f32 *, 0xC8)), SwapF32V_76C4(M2C_FIELD(src, f32 *, 0xCC)));
            SetTrackVec4_800582EC(work.r, SwapF32V_76C4(M2C_FIELD(src, f32 *, 0xD0)), SwapF32V_76C4(M2C_FIELD(src, f32 *, 0xD4)), SwapF32V_76C4(M2C_FIELD(src, f32 *, 0xD8)), SwapF32V_76C4(M2C_FIELD(src, f32 *, 0xDC)));
            SetTrackVec4_800582EC(work.s, SwapF32V_76C4(M2C_FIELD(src, f32 *, 0xF4)), SwapF32V_76C4(M2C_FIELD(src, f32 *, 0xF8)), SwapF32V_76C4(M2C_FIELD(src, f32 *, 0xFC)), SwapF32V_76C4(M2C_FIELD(src, f32 *, 0x100)));
            work.t = SwapF32V_76C4(M2C_FIELD(src, f32 *, 0x104));
            work.t = work.t;
            work.u = SwapF32V_76C4(M2C_FIELD(src, f32 *, 0x108));
            b = fn_8037D2CC(lbl_8056FDA0, fn_803914B0(&work), 0);
            M2C_FIELD(arg0, s32 *, 0x30) = b;
            if (b != 0) {
                flag = 0;
                if (SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2C), u32 *, 0x24)) != 0) flag |= 1;
                fn_803914D0(b, &work, flag);
                src = M2C_FIELD(arg0, u8 **, 0x2C);
                if (SwapU32_80048E44(M2C_FIELD(src, u32 *, 0xE0)) != 0) {
                    SetTrackVec4_800582EC(col, SwapF32V_76C4(M2C_FIELD(src, f32 *, 0xE4)), SwapF32V_76C4(M2C_FIELD(src, f32 *, 0xE8)), SwapF32V_76C4(M2C_FIELD(src, f32 *, 0xEC)), SwapF32V_76C4(M2C_FIELD(src, f32 *, 0xF0)));
                    fn_803926BC(M2C_FIELD(arg0, s32 *, 0x30), col);
                }
                src = M2C_FIELD(arg0, u8 **, 0x2C);
                fn_80392674(M2C_FIELD(arg0, s32 *, 0x30), SwapU32_80048E44(M2C_FIELD(src, u32 *, 0xB8)), SwapF32V_76C4(M2C_FIELD(src, f32 *, 0xBC)));
                src = M2C_FIELD(arg0, u8 **, 0x2C);
                if (1.0f != SwapF32V_76C4(M2C_FIELD(src, f32 *, 0xAC))) {
                    fn_803926AC(M2C_FIELD(arg0, s32 *, 0x30), SwapF32V_76C4(M2C_FIELD(src, f32 *, 0xAC)));
                }
                if (SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2C), u32 *, 0x28)) == 0) {
                    fn_80392650(M2C_FIELD(arg0, s32 *, 0x30));
                }
                out = M2C_FIELD(arg0, s32 *, 0x3C);
                i = 0;
                offset = 0;
                while (i < count) {
                    table = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x118);
                    node = M2C_FIELD((u8 *) M2C_FIELD(table, void **, 4) + offset, void **, 0);
                    entry = M2C_FIELD(node, f32 **, 4);
                    fn_8039E28C((void *) out);
                    SetVec4W_80050C8C(&va, SwapF32p_8004747C(entry), SwapF32p_8004747C(entry + 1), SwapF32p_8004747C(entry + 2));
                    fn_8039E338(out, out, (s32) &va);
                    RotXYZ_800376C4(out, Angle_800376C4(SwapF32p_8004747C(entry + 3)), Angle_800376C4(SwapF32p_8004747C(entry + 4)), Angle_800376C4(SwapF32p_8004747C(entry + 5)));
                    SetVec4W_80050C8C(&vb, SwapF32p_8004747C(entry + 6), SwapF32p_8004747C(entry + 7), SwapF32p_8004747C(entry + 8));
                    fn_8039E3D0(out, out, &vb);
                    offset += 4;
                    i += 1;
                    out += 0x30;
                }
                return;
            }
        }
    }
    fn_80038290(arg0);
    M2C_FIELD(arg0, s32 *, 0) |= 0x40000000;
}

void fn_800380B4(void *arg0, s32 arg1, f32 farg0) {
void fn_80392664(void *,f32);
void fn_80392618(void *,void *);
void fn_80391A00(void *,s32,f32);
void fn_80391A10(void *,void *,s32,f32);
void fn_8003846C(void *,f32);
void fn_803A12B0(void *,void *,f32);
Vec4_8003EB0C sp48,sp38,sp28;
u32 raw, raw2;
void *data;
void *data2;
s32 mode;
f32 offset;
if(!(M2C_FIELD(arg0,u32 *,0)&0x40000000)) {
data=M2C_FIELD(arg0,void **,0x2C);
offset=SwapF32p_8004747C(&M2C_FIELD(data,f32 *,0x78));
fn_80392664(M2C_FIELD(arg0,void **,0x30),offset);
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,4);
if((s32)ABDA_SWAP32(raw)!=0) fn_80392618(M2C_FIELD(arg0,void **,0x30),M2C_FIELD(arg0,void **,0x28));
data2=M2C_FIELD(arg0,void **,0x2C);
raw2=M2C_FIELD(data2,u32 *,0x10C);
mode=(s32)ABDA_SWAP32(raw2);
switch(mode) {
case 0:
offset=SwapF32p_8004747C(&M2C_FIELD(data2,f32 *,12));
fn_80391A00(M2C_FIELD(arg0,void **,0x30),arg1,offset+fn_80022D94(arg0));break;
case 2:
offset=SwapF32p_8004747C(&M2C_FIELD(data2,f32 *,12));
fn_80391A10(M2C_FIELD(arg0,void **,0x30),(u8 *)arg0+0x54,arg1,offset+fn_80022D94(arg0));break;
case 1:
fn_8003846C(arg0,farg0);
fn_803A12B0(&sp28,(u8 *)arg0+0x44,farg0);
sp38=sp28;sp48.x=sp38.x;sp48.y=sp38.y;sp48.z=sp38.z;sp48.w=sp38.w;
offset=SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,12));
fn_80391A10(M2C_FIELD(arg0,void **,0x30),&sp48,arg1,offset+fn_80022D94(arg0));
}
}
}

void fn_8003828C(void) {
    M2C_UNK fn_80038290();
    fn_80038290();
}

M2C_UNK fn_80038290(void *arg0);
M2C_UNK fn_80038290(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x30), 0);
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x3C), 0);
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    }
}

#pragma global_optimizer off

void fn_800382F8(void *arg0) {
    s32 fn_803629A8(void *,s32,s32);
    s32 fn_80362950(void *);
    s32 fn_80362968(void *);
    s32 fn_80362980(void *);
    s32 fn_8036298C(void *,void *);
    s32 fn_80362BB0(void *);
    s32 fn_8036D040(s32);
    s32 fn_8039E2A8(s32,s32,void *);
    extern s32 lbl_805709A0;
    u32 count,raw;
    void *manager2;
    void *output,*manager;
    s32 slot;
    void *matrix;
    u32 offset2;
    u32 offset1,index;
    void *manager3;
    u32 i;
    s32 saved;
    s32 resource;
    if ((M2C_FIELD(arg0,u32 *,0)&0x40000000) ||
        !fn_800241D8(M2C_FIELD(arg0,void **,0x28)) ||
        (resource=fn_800241D8(M2C_FIELD(arg0,void **,0x28)),
         index=M2C_FIELD(arg0,u32 *,0x34),
         index>=M2C_FIELD(resource,u32 *,0x3C))) return;
    manager=(void *)lbl_805709A0;
    fn_803629A8(manager,fn_800241D8(M2C_FIELD(arg0,void **,0x28)),index);
    manager2=(void *)lbl_805709A0;
    slot=M2C_FIELD(arg0,s32 *,0x38);
    saved=M2C_FIELD(M2C_FIELD(manager2,void **,0x120),s8 *,0x4C);
    fn_80362BB0(manager2);
    M2C_FIELD(M2C_FIELD(manager2,void **,0x120),s8 *,0x4C)=slot;
    raw=*M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 **,0x118);
    count=ABDA_SWAP32(raw);
    fn_80362950((void *)lbl_805709A0);
    if(M2C_FIELD(M2C_FIELD(arg0,void **,0x20),s32 *,0x94)) {
        for(i=0,offset1=0;i<count;offset1+=0x30,i++) {
            output=M2C_FIELD(arg0,u8 **,0x3C)+offset1;
            matrix=M2C_FIELD(arg0,u8 **,0x20)+0x30;
            fn_8039E2A8(fn_80362980((void *)lbl_805709A0),(s32)matrix,output);
            fn_8036D040(M2C_FIELD(arg0,s32 *,0x30));
        }
    } else {
        for(i=0,offset2=0;i<count;offset2+=0x30,i++) {
            fn_8036298C((void *)lbl_805709A0,M2C_FIELD(arg0,u8 **,0x3C)+offset2);
            fn_8036D040(M2C_FIELD(arg0,s32 *,0x30));
        }
    }
    fn_80362968((void *)lbl_805709A0);
    manager3=(void *)lbl_805709A0;
    fn_80362BB0(manager3);
    M2C_FIELD(M2C_FIELD(manager3,void **,0x120),s8 *,0x4C)=saved;
}
#pragma global_optimizer reset
#pragma opt_common_subs off
void fn_8003846C(void *arg0, f32 farg0);
void fn_8003846C(void *arg0, f32 farg0) {
    typedef struct { f32 x, y, z, w; } Vec4;
    M2C_UNK fn_80038728(void *, s32);
    f32 fn_800232F0(void *, s32, s32, f32, f32, f32);
    void fn_803A12B0(void *, void *, f32);
    M2C_UNK fn_803A1308(void *, void *, void *);
    Vec4 w, v;
    s32 zero;
    u32 start;
    s32 changed;
    f32 elapsed, duration, remain, total;
    u32 raw;
    void *data;

    if ((s32) ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), u32 *, 0)) == 3
     && 0.0f != farg0
     && (M2C_FIELD(arg0, u32 *, 0) & 1)) {
        fn_80038728(arg0, 0);
    }
    if (!(M2C_FIELD(arg0, volatile u32 *, 0) & 2)) {
        changed = 0;
        start = M2C_FIELD(arg0, u32 *, 0x84);
        zero = 0;
        M2C_FIELD(arg0, u32 *, 0) |= 1;
        while (M2C_FIELD(arg0, f32 *, 0x90) >= M2C_FIELD(arg0, f32 *, 0x8C)) {
            data = M2C_FIELD(arg0, void **, 0x2C);
            M2C_FIELD(arg0, f32 *, 0x90) -= M2C_FIELD(arg0, f32 *, 0x8C);
            raw = *M2C_FIELD(data, u32 **, 0x114);
            if (M2C_FIELD(arg0, u32 *, 0x84) == ABDA_SWAP32(raw) - 1) {
                if (ABDA_SWAP32(M2C_FIELD(data, u32 *, 0x110)) != 0) {
                    M2C_FIELD(arg0, u32 *, 0x84) = zero;
                } else {
                    M2C_FIELD(arg0, u32 *, 0) |= 2;
                    return;
                }
            } else {
                M2C_FIELD(arg0, u32 *, 0x84)++;
            }
            changed |= fn_80038728(arg0, 1);
            if (start == M2C_FIELD(arg0, u32 *, 0x84) && changed == 0) {
                M2C_FIELD(arg0, u32 *, 0) |= 2;
                return;
            }
        }
        elapsed = M2C_FIELD(arg0, f32 *, 0x90);
        duration = M2C_FIELD(arg0, f32 *, 0x8C);
        remain = duration - elapsed;
        M2C_FIELD(arg0, f32 *, 0x8C) = remain;
        M2C_FIELD(arg0, f32 *, 0x90) = farg0;
        if (0.0f == (total = M2C_FIELD(arg0, f32 *, 0x88))) {
            M2C_FIELD(arg0, f32 *, 0x54) = M2C_FIELD(arg0, f32 *, 0x74);
            M2C_FIELD(arg0, f32 *, 0x58) = M2C_FIELD(arg0, f32 *, 0x78);
            M2C_FIELD(arg0, f32 *, 0x5C) = M2C_FIELD(arg0, f32 *, 0x7C);
            M2C_FIELD(arg0, f32 *, 0x60) = M2C_FIELD(arg0, f32 *, 0x80);
            return;
        }
        data = M2C_FIELD(arg0, void **, 0x40);
        {
            u32 kind;
            u32 mode;
            mode = M2C_FIELD(data, u32 *, 0x34);
            kind = M2C_FIELD(data, u32 *, 0x28);
            fn_800232F0(arg0, (s32) ABDA_SWAP32(kind), (s32) ABDA_SWAP32(mode), total - remain, total, M2C_FIELD(arg0, f32 *, 0x94));
            fn_803A1308((u8 *) arg0 + 0x54, (u8 *) arg0 + 0x64, (u8 *) arg0 + 0x74);
        }
        if (ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), u32 *, 4)) == 0) {
            M2C_FIELD(arg0, f32 *, 0x44) = M2C_FIELD(arg0, f32 *, 0x54);
            M2C_FIELD(arg0, f32 *, 0x48) = M2C_FIELD(arg0, f32 *, 0x58);
            M2C_FIELD(arg0, f32 *, 0x4C) = M2C_FIELD(arg0, f32 *, 0x5C);
            M2C_FIELD(arg0, f32 *, 0x50) = M2C_FIELD(arg0, f32 *, 0x60);
            return;
        }
        fn_803A12B0(&v, (u8 *) arg0 + 0x54, farg0);
        w = v;
        M2C_FIELD(arg0, f32 *, 0x44) += w.x;
        M2C_FIELD(arg0, f32 *, 0x48) += w.y;
        M2C_FIELD(arg0, f32 *, 0x4C) += w.z;
    }
}
#pragma opt_common_subs reset

s32 fn_80038728(void *arg0, s32 arg1);
s32 fn_80038728(void *arg0, s32 arg1) {
    f32 fn_80038AB8(void *, s32, f32, f32);
    f32 fn_80022D94(void *);
    s32 fn_8038155C();
    s32 off,result;
    s32 type;
    u16 base;
    void *rec;
void *previous;
    void *obj;
    void *other;
    f32 v;
    f32 a, b, c, d;

    rec = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void ***, 0x114), void ***, 4)[M2C_FIELD(arg0, s32 *, 0x84)], void **, 4);
    previous=M2C_FIELD(arg0, void **, 0x40);
    if (previous) {
        if (ABDA_SWAP32(M2C_FIELD(previous, u32 *, 4)) == 0) {
            if (ABDA_SWAP32(M2C_FIELD(rec, u32 *, 4)) == 0) {
                M2C_FIELD(arg0, f32 *, 0x64) = M2C_FIELD(arg0, f32 *, 0x74);
                M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(arg0, f32 *, 0x78);
                M2C_FIELD(arg0, f32 *, 0x6C) = M2C_FIELD(arg0, f32 *, 0x7C);
                M2C_FIELD(arg0, f32 *, 0x70) = M2C_FIELD(arg0, f32 *, 0x80);
            } else {
                M2C_FIELD(arg0, f32 *, 0x6C) = 0.0f;
                M2C_FIELD(arg0, f32 *, 0x68) = 0.0f;
                M2C_FIELD(arg0, f32 *, 0x64) = 0.0f;
                M2C_FIELD(arg0, f32 *, 0x70) = 1.0f;
                M2C_FIELD(arg0, f32 *, 0x44) = M2C_FIELD(arg0, f32 *, 0x74);
                M2C_FIELD(arg0, f32 *, 0x48) = M2C_FIELD(arg0, f32 *, 0x78);
                M2C_FIELD(arg0, f32 *, 0x4C) = M2C_FIELD(arg0, f32 *, 0x7C);
                M2C_FIELD(arg0, f32 *, 0x50) = M2C_FIELD(arg0, f32 *, 0x80);
            }
        } else {
            if (ABDA_SWAP32(M2C_FIELD(rec, u32 *, 4)) == 0) {
                M2C_FIELD(arg0, f32 *, 0x64) = M2C_FIELD(arg0, f32 *, 0x44);
                M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(arg0, f32 *, 0x48);
                M2C_FIELD(arg0, f32 *, 0x6C) = M2C_FIELD(arg0, f32 *, 0x4C);
                M2C_FIELD(arg0, f32 *, 0x70) = M2C_FIELD(arg0, f32 *, 0x50);
            } else {
                M2C_FIELD(arg0, f32 *, 0x64) = M2C_FIELD(arg0, f32 *, 0x74);
                M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(arg0, f32 *, 0x78);
                M2C_FIELD(arg0, f32 *, 0x6C) = M2C_FIELD(arg0, f32 *, 0x7C);
                M2C_FIELD(arg0, f32 *, 0x70) = M2C_FIELD(arg0, f32 *, 0x80);
            }
        }
    }
    M2C_FIELD(arg0, void **, 0x40) = rec;
    off = 0;
    type = ABDA_SWAP32(M2C_FIELD(rec, u32 *, 0));
    switch (type) {
    case 0:
        base = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), u16 *, 0x56);
        fn_80022D94(arg0);
        result=fn_8038155C(); off=result+base;
        break;
    case 1:
        other = M2C_FIELD(arg0, void **, 0x24);
        obj = M2C_FIELD(arg0, void **, 0x28);
        base = M2C_FIELD(obj, u16 *, 0x56);
        result=fn_8038155C(obj, other, M2C_FIELD(other, f32 *, 0x30)); off=result+base;
        break;
    }
    if (arg1 != 0) {
        v = fn_80038AB8(arg0, off,
            SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), f32 *, 0x20)),
            SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), f32 *, 0x24)));
        M2C_FIELD(arg0, f32 *, 0x88) = (f32) v;
        M2C_FIELD(arg0, f32 *, 0x8C) = M2C_FIELD(arg0, f32 *, 0x88);
    }
SetVec4_80031B38((u8*)arg0+0x74,fn_80038AB8(arg0, off + 1,
        SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), f32 *, 8)),
        SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), f32 *, 0xC))),fn_80038AB8(arg0, off + 2,
        SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), f32 *, 0x10)),
        SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), f32 *, 0x14))),fn_80038AB8(arg0, off + 3,
        SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), f32 *, 0x18)),
        SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), f32 *, 0x1C))),1.0f);
    d = fn_80038AB8(arg0, off + 4,
        SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), f32 *, 0x2C)),
        SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), f32 *, 0x30)));
    M2C_FIELD(arg0, f32 *, 0x94) = d;
    if (0.0f == M2C_FIELD(arg0, f32 *, 0x8C)) {
        M2C_FIELD(arg0, f32 *, 0x54) = M2C_FIELD(arg0, f32 *, 0x74);
        M2C_FIELD(arg0, f32 *, 0x58) = M2C_FIELD(arg0, f32 *, 0x78);
        M2C_FIELD(arg0, f32 *, 0x5C) = M2C_FIELD(arg0, f32 *, 0x7C);
        M2C_FIELD(arg0, f32 *, 0x60) = M2C_FIELD(arg0, f32 *, 0x80);
        return 0;
    }
    return 1;
}

f32 fn_80038AB8(void *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 fn_80038AB8(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    u32 raw;
    s32 type;
    f32 diff;

    raw = *M2C_FIELD(arg0, u32 **, 0x40);
    type = ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * fn_800233F0(arg1);
    case 2:
    case 3:
        return farg0 + fn_8039E128(diff);
    }
}

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E5BA0-0x803E5BE0 */
void *lbl_803E5BA0[16] = {
    0, 0, &fn_800375F0, &fn_800376C4,
    &fn_800380B4, &fn_8003828C, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_800382F8, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
