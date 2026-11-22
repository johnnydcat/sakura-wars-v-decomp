/* Functions from 0x8003242C to 0x80032E5C, a part of text_8003242C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern void *lbl_803E5960[16];
extern void *lbl_803E59A0[16];

M2C_UNK fn_8035E844(s32,f32*);

M2C_UNK fn_8039E338(s32,s32,s32);

M2C_UNK fn_8039E28C(void*);

s32 fn_8000D760(s32);

s32 fn_80381544(f32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

#include "stdarg.h"

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void destroy();
};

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

static inline s32 SwapAngle_80032560(f32 v) {
return fn_80381544(182.044449f * v);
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

void * fn_8001FE80(void *arg0, s32 arg1);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C40(void);

void fn_80022C44(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

void fn_800233D8(void);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

M2C_UNK fn_8003242C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5960;
    M2C_FIELD(arg0, s32 *, 0x14) |= 0x40;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    return (M2C_UNK) arg0;
}

void *fn_80032480(void *arg0, s32 arg1) {
    void fn_800327FC(void *);
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E5960;
        if (!(M2C_FIELD(arg0, u32 *, 0) & 0x08000000)) {
            fn_800327FC(arg0);
        }
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_800324F8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8003242C(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x38);
    if (ptr != NULL) {
        fn_8003242C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80032558(void) {
    return 0x269;
}

void fn_80032560(void *arg0) {
    s32 fn_8000D760(s32);
    s32 fn_8036A790(s32);
    s32 fn_8037D2CC(s32, s32, s32);
    void fn_800327FC(void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E338(s32, s32, s32);
    M2C_UNK fn_8039E3D0(s32, s32, void *);
    M2C_UNK fn_8039EA48(s32, s32, s32, s32, s32);
    extern s32 lbl_8056FDA0;
    Vec4W_80050C8C va, vb;
    u32 count;
    s32 offset, out, i;
    f32 *entry;
    s32 obj, buf;
    void *table;
    void *node;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20) != 0) {
        count = SwapU32_80048E44(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0), u32 *, 0));
        if (count >= 1) {
            obj = fn_8000D760(0x150);
            if (obj != 0) {
                obj = fn_8036A790(obj);
            }
            M2C_FIELD(arg0, s32 *, 0x34) = obj;
            if (obj != 0) {
                buf = fn_8037D2CC(lbl_8056FDA0, count * 0x30, 0);
                M2C_FIELD(arg0, s32 *, 0x30) = buf;
                if (buf != 0) {
                    out = buf;
                    i = 0;
                    offset = 0;
                    while (i < count) {
                        table = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0);
                        node = M2C_FIELD((u8 *) M2C_FIELD(table, void **, 4) + offset, void **, 0);
                        entry = M2C_FIELD(node, f32 **, 4);
                        fn_8039E28C((void *) out);
                        SetVec4W_80050C8C(&va, SwapF32p_8004747C(entry), SwapF32p_8004747C(entry + 1), SwapF32p_8004747C(entry + 2));
                        fn_8039E338(out, out, (s32) &va);
                        fn_8039EA48(out, out, SwapAngle_80032560(SwapF32p_8004747C(entry + 3)), SwapAngle_80032560(SwapF32p_8004747C(entry + 4)), SwapAngle_80032560(SwapF32p_8004747C(entry + 5)));
                        SetVec4W_80050C8C(&vb, SwapF32p_8004747C(entry + 6), SwapF32p_8004747C(entry + 7), SwapF32p_8004747C(entry + 8));
                        fn_8039E3D0(out, out, &vb);
                        offset += 4;
                        i += 1;
                        out += 0x30;
                    }
                    M2C_FIELD(arg0, u32 *, 0) |= 0x10000000;
                    return;
                }
            }
        }
        fn_800327FC(arg0);
        M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
    }
}

void fn_800327E8(void *arg0) {
    void fn_800327FC(void *);

    if (M2C_FIELD(arg0, s32 *, 0) & 0x08000000) {
        return;
    }
    fn_800327FC(arg0);
}

#pragma cplusplus on
extern "C" void fn_800327FC(void *arg0) {
    Obj *child;

    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x30), 0);
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
    child = M2C_FIELD(arg0, Obj **, 0x34);
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0x34) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0) |= 0x08000000;
}
#pragma cplusplus reset

void fn_80032874(void *arg0) {
    M2C_UNK fn_8036AE90(s32, s32);
    M2C_UNK fn_8036AF20(s32, s32);
    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x40000000)) {
        fn_8036AE90(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), void **, 0x20), s32 *, 0x40));
        fn_8036AF20(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), void **, 0x20), s32 *, 0x44));
    }
}

void fn_800328D0(void *arg0) {
    void fn_8036B830(s32, s32, s32);
    u32 raw;
    s32 size;

    if ((M2C_FIELD(arg0, u32 *, 0) & 0x40000000) != 0) {
        return;
    }
    raw = **M2C_FIELD(arg0, u32 ***, 0x2C);
    size = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    fn_8036B830(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x30), size);
}

M2C_UNK fn_80032910(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E59A0;
    M2C_FIELD(arg0, s32 *, 0x38) = M2C_FIELD(arg3, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = -1;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    return (M2C_UNK) arg0;
}

void *fn_80032978(void *arg0, s32 arg1) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();
    
    extern s32 lbl_8056FDA0;
    s32 off;
    s16 i;
    s32 entry;
    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E59A0;
        if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
            for (i = 0, off = 0; i < M2C_FIELD(arg0, s32 *, 0x40); off += 0x14, i++) {
                entry = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x48) + off, s32 *, 0x10);
                if (entry != 0)
                    fn_8037D388(lbl_8056FDA0, entry, 0);
            }
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x48), 0);
        }
        fn_80022A28(arg0, 0);
        if (arg1 > 0)
            fn_8001BB1C(arg0);
    }
    return arg0;
}

void fn_80032A50(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80032910(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x4C);
    if (ptr != NULL) {
        fn_80032910(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80032AB0(void) {
    return 0x266;
}

void fn_80032AB8(void *arg0) {
 s32 fn_8037D2CC(s32,s32,s32);
 extern s32 lbl_8056FDA0;
 struct Ent14 { u32 id; f32 a, b; s32 n; u8 *list; };
 void *node;
 void *sub;
 u8 *e;
 u32 raw;
 s32 i, j;
 M2C_FIELD(arg0,s32*,0x44) = -1;
 M2C_FIELD(arg0,s32*,0x3C) = M2C_FIELD(M2C_FIELD(arg0,void**,0x28),s32*,0x30);
 raw = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0),u32*,0);
 M2C_FIELD(arg0,u32*,0x40) = ABDA_SWAP32(raw);
 M2C_FIELD(arg0,s32*,0x48) = fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,u32*,0x40)*0x14,0);
 for (i = 0; i < M2C_FIELD(arg0,s32*,0x40); i++) {
  node = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0),void***,4)[i],void**,4);
  M2C_FIELD(arg0,void**,0x30) = node;
  raw = M2C_FIELD(node,u32*,0);
  M2C_FIELD(M2C_FIELD(arg0,u8**,0x48)+i*0x14,u32*,0) = ABDA_SWAP32(raw);
  M2C_FIELD(M2C_FIELD(arg0,u8**,0x48)+i*0x14,f32*,4) = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x30),f32*,4));
  M2C_FIELD(M2C_FIELD(arg0,u8**,0x48)+i*0x14,f32*,8) = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x30),f32*,8));
  e = M2C_FIELD(arg0,u8**,0x48)+i*0x14;
  if (M2C_FIELD(e,u32*,0)+1 > *M2C_FIELD(arg0,u32**,0x3C)) {
   M2C_FIELD(arg0,u32*,0) |= 0x40000000;
   return;
  }
  raw = *M2C_FIELD(M2C_FIELD(arg0,void**,0x30),u32**,0xC);
  M2C_FIELD(e,u32*,0xC) = ABDA_SWAP32(raw);
  M2C_FIELD(M2C_FIELD(arg0,u8**,0x48)+i*0x14,s32*,0x10) = fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(M2C_FIELD(arg0,u8**,0x48)+i*0x14,s32*,0xC)*8,0);
  for (j = 0; j < M2C_FIELD(arg0,struct Ent14 **,0x48)[i].n; j++) {
   sub = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x30),void**,0xC),void***,4)[j],void**,4);
   M2C_FIELD(arg0,void**,0x34) = sub;
   raw = M2C_FIELD(sub,u32*,0);
   M2C_FIELD(M2C_FIELD(arg0,struct Ent14 **,0x48)[i].list+j*8,u32*,0) = ABDA_SWAP32(raw);
   M2C_FIELD(M2C_FIELD(arg0,struct Ent14 **,0x48)[i].list+j*8,f32*,4) = SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x34),f32*,4));
  }
 }
}

void fn_80032D00(void *arg0,void *arg1) {
M2C_UNK fn_8035E844(s32,f32 *);
M2C_UNK fn_8039E528(f32 *,void *);
f32 fn_80377728(void *,void *);
M2C_UNK fn_8036AE90(s32,s32);
M2C_UNK fn_8038DC5C(void *,s32,f32);
extern s32 lbl_805709A0;
f32 sp18[4],sp8[4];
s32 pos;
s32 offset;
s32 i;
s32 j;
f32 value;
void *entry;
void *item;
u32 raw;
if(M2C_FIELD(arg0,u32 *,0)&0x40000000) return;
fn_8035E844(M2C_FIELD(lbl_805709A0,s32 *,0x24),sp18);
fn_8039E528(sp8,arg1);
value=fn_80377728(sp8,sp18);
for(i=0,pos=0;i<M2C_FIELD(arg0,s32 *,0x40);pos+=0x14,i++) {
entry=(char *)M2C_FIELD(arg0,void **,0x48)+pos;
if(M2C_FIELD(entry,f32 *,4)<value && value<M2C_FIELD(entry,f32 *,8) && M2C_FIELD(arg0,s32 *,0x44)!=i) {
raw=**(u32 **)((char *)M2C_FIELD(M2C_FIELD(arg0,void **,0x3C),void **,4)+i*4);
fn_8036AE90(M2C_FIELD(arg0,s32 *,0x38),(s32)fn_8001FE80(M2C_FIELD(arg0,void **,8),ABDA_SWAP32(raw)));
M2C_FIELD(arg0,s32 *,0x44)=i;
offset=i*0x14;
j=0;
pos=0;
while(entry=(void *)(offset+M2C_FIELD(arg0,s32 *,0x48)),j<M2C_FIELD(entry,s32 *,0xC)) {
item=(char *)M2C_FIELD(entry,void **,0x10)+pos;
fn_8038DC5C((char *)M2C_FIELD(M2C_FIELD(arg0,void **,0x38),void **,0x40)+0x40,M2C_FIELD(item,s32 *,0),-M2C_FIELD(item,f32 *,4));
pos+=8; j++;
}
return;
}
}
}

/* vtable setup for lbl_803E5A20 */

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

/* .data 0x803E5960-0x803E5AA0 */
void *lbl_803E5960[16] = {
    0, 0, &fn_80032480, &fn_80032560,
    &fn_80022C40, &fn_80022C44, &fn_800327E8, &fn_80032874,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_800328D0, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
void *lbl_803E59A0[16] = {
    0, 0, &fn_80032978, &fn_80032AB8,
    &fn_80032D00, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

/* .rodata 0x803B7B18-0x803B7B28 */

