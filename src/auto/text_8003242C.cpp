/* Functions from 0x8003242C to 0x80032E5C, a part of text_8003242C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E5180.h"
#include "cpp/Obj803DFE00.hpp"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E59A0_f28 Obj803E59A0_f28;
typedef struct T_Obj803E59A0_30_fC T_Obj803E59A0_30_fC;
typedef struct Obj803E59A0_f34 Obj803E59A0_f34;
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct Obj803E59A0_f3C Obj803E59A0_f3C;
typedef struct Obj803E59A0_f38 Obj803E59A0_f38;
typedef struct T_fn_80032560_node T_fn_80032560_node;
typedef struct T_fn_80032AB8_e T_fn_80032AB8_e;
typedef struct T_fn_80032D00_entry T_fn_80032D00_entry;
typedef struct T_fn_80032D00_item T_fn_80032D00_item;
typedef struct T_fn_80032A50_arg2 T_fn_80032A50_arg2;
typedef struct T_8003242C_11 T_8003242C_11;
typedef struct T_8003242C_12 T_8003242C_12;
#define Obj803E59A0_f28_MEMBERS \
    u8 p0[0x30]; \
    s32 f30;
struct Obj803E59A0_f28 { Obj803E59A0_f28_MEMBERS };
#define T_Obj803E59A0_30_fC_MEMBERS \
    u8 p0[0x4]; \
    struct T_8003242C_12 **f4;
struct T_Obj803E59A0_30_fC { T_Obj803E59A0_30_fC_MEMBERS };
#define Obj803E59A0_f34_MEMBERS \
    u32 f0; \
    f32 f4;
struct Obj803E59A0_f34 { Obj803E59A0_f34_MEMBERS };
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define Obj803E59A0_f3C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct Obj803E59A0_f3C { Obj803E59A0_f3C_MEMBERS };
#define Obj803E59A0_f38_MEMBERS \
    u8 p0[0x40]; \
    void *f40;
struct Obj803E59A0_f38 { Obj803E59A0_f38_MEMBERS };
#define T_fn_80032560_node_MEMBERS \
    u8 p0[0x4]; \
    f32 *f4;
struct T_fn_80032560_node { T_fn_80032560_node_MEMBERS };
#define T_fn_80032AB8_e_MEMBERS \
    u32 f0; \
    u8 p4[0x8]; \
    u32 fC;
struct T_fn_80032AB8_e { T_fn_80032AB8_e_MEMBERS };
#define T_fn_80032D00_entry_MEMBERS \
    u8 p0[0x4]; \
    f32 f4; \
    f32 f8; \
    s32 fC; \
    void *f10;
struct T_fn_80032D00_entry { T_fn_80032D00_entry_MEMBERS };
#define T_fn_80032D00_item_MEMBERS \
    s32 f0; \
    f32 f4;
struct T_fn_80032D00_item { T_fn_80032D00_item_MEMBERS };
#define T_fn_80032A50_arg2_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
struct T_fn_80032A50_arg2 { T_fn_80032A50_arg2_MEMBERS };
#define T_8003242C_11_MEMBERS \
    u8 p0[0x4]; \
    struct T_Obj803E59A0_30 *f4;
struct T_8003242C_11 { T_8003242C_11_MEMBERS };
#define T_8003242C_12_MEMBERS \
    u8 p0[0x4]; \
    struct Obj803E59A0_f34 *f4;
struct T_8003242C_12 { T_8003242C_12_MEMBERS };

extern "C" {

extern void *lbl_803E5960[16];
extern void *lbl_803E59A0[16];

M2C_UNK fn_8035E844(s32,f32*);

M2C_UNK fn_8039E338(s32,s32,s32);

M2C_UNK fn_8039E28C(void*);

s32 fn_8000D760(s32);

s32 fn_80381544(f32);

extern T_lbl_805709A0 *lbl_805709A0;

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

M2C_UNK fn_8037D388(s32, s32, s32);

typedef void *Ret80022978;
Ret80022978 fn_80022978(void *, void *, s32, s32);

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

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void *);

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

M2C_UNK fn_8003242C(Obj803E5960 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0, arg1, arg2, arg3);
    arg0->f4 = lbl_803E5960;
    arg0->f14 |= 0x40;
    arg0->f30 = 0;
    arg0->f34 = 0;
    return (M2C_UNK) arg0;
}

void *fn_80032480(Obj803E5960 *arg0, s32 arg1) {
    void fn_800327FC(Obj803E5960 *);
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C(void *);

    if (arg0 != NULL) {
        arg0->f4 = lbl_803E5960;
        if (!(arg0->f0 & 0x08000000)) {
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
    M2C_UNK fn_8003242C(Obj803E5960 *, void *, M2C_UNK, M2C_UNK);
    Obj803E5960 *ptr;

    ptr = (Obj803E5960 *)fn_8001BB14(0x38);
    if (ptr != NULL) {
        fn_8003242C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80032558(void) {
    return 0x269;
}

typedef struct T_fn_80032560_offset {
    void * f0;
} T_fn_80032560_offset;
void fn_80032560(Obj803E5960 *arg0) {
    s32 fn_8000D760(s32);
    s32 fn_8036A790(s32);
    s32 fn_8037D2CC(s32, s32, s32);
    void fn_800327FC(Obj803E5960 *);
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
    T_T_Obj803E5960_2C_0 *table;
    T_fn_80032560_node *node;

    if ((s32)arg0->f28->f20 != 0) {
        count = SwapU32_80048E44(arg0->f2C->f0->f0);
        if (count >= 1) {
            obj = fn_8000D760(0x150);
            if (obj != 0) {
                obj = fn_8036A790(obj);
            }
            arg0->f34 = obj;
            if (obj != 0) {
                buf = fn_8037D2CC(lbl_8056FDA0, count * 0x30, 0);
                arg0->f30 = buf;
                if (buf != 0) {
                    out = buf;
                    i = 0;
                    offset = 0;
                    while (i < count) {
                        table = arg0->f2C->f0;
                        node = (T_fn_80032560_node *)(((T_fn_80032560_offset *)((u8 *) table->f4 + offset))->f0);
                        entry = node->f4;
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
                    arg0->f0 |= 0x10000000;
                    return;
                }
            }
        }
        fn_800327FC(arg0);
        arg0->f0 |= 0x40000000;
    }
}

void fn_800327E8(Obj803E5960 *arg0) {
    void fn_800327FC(Obj803E5960 *);

    if ((s32)arg0->f0 & 0x08000000) {
        return;
    }
    fn_800327FC(arg0);
}

void fn_800327FC(Obj803E5960 *arg0) {
    Obj803DFE00V *child;

    if (arg0->f30 != 0) {
        fn_8037D388(lbl_8056FDA0, arg0->f30, 0);
        arg0->f30 = 0;
    }
    child = (Obj803DFE00V *)arg0->f34;
    if (child != NULL) {
        child->m803ABC68();
        arg0->f34 = (s32)NULL;
    }
    arg0->f0 |= 0x08000000;
}

void fn_80032874(Obj803E5960 *arg0) {
    M2C_UNK fn_8036AE90(s32, s32);
    M2C_UNK fn_8036AF20(s32, s32);
    if (!((s32)arg0->f0 & 0x40000000)) {
        fn_8036AE90(arg0->f34, arg0->f28->f20->f40);
        fn_8036AF20(arg0->f34, arg0->f28->f20->f44);
    }
}

void fn_800328D0(Obj803E5960 *arg0) {
    void fn_8036B830(s32, s32, s32);
    u32 raw;
    s32 size;

    if ((arg0->f0 & 0x40000000) != 0) {
        return;
    }
    raw = **(u32 **)arg0->f2C;
    size = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    fn_8036B830(arg0->f34, arg0->f30, size);
}

M2C_UNK fn_80032910(Obj803E59A0 *arg0, void *arg1, M2C_UNK arg2,T_fn_80032A50_arg2 *arg3) {

    fn_80022978(arg0, arg1, arg2, (M2C_UNK)arg3);
    arg0->f4 = lbl_803E59A0;
    arg0->f38 = arg3->f20;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f44 = -1;
    arg0->f48 = (u8 *)0;
    return (M2C_UNK) arg0;
}

typedef struct T_fn_80032978_off {
    u8 pad0[0x10];
    s32 f10;
} T_fn_80032978_off;
void *fn_80032978(Obj803E59A0 *arg0, s32 arg1) {
    M2C_UNK fn_8037D388(s32, s32, s32);
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C(void *);
    
    extern s32 lbl_8056FDA0;
    s32 off;
    s16 i;
    s32 entry;
    if (arg0 != NULL) {
        arg0->f4 = lbl_803E59A0;
        if ((s32)arg0->f48 != 0) {
            for (i = 0, off = 0; i < arg0->f40; off += 0x14, i++) {
                entry = ((T_fn_80032978_off *)(arg0->f48 + off))->f10;
                if (entry != 0)
                    fn_8037D388(lbl_8056FDA0, entry, 0);
            }
            fn_8037D388(lbl_8056FDA0, (s32)arg0->f48, 0);
        }
        fn_80022A28(arg0, 0);
        if (arg1 > 0)
            fn_8001BB1C(arg0);
    }
    return arg0;
}

void fn_80032A50(void *arg0, M2C_UNK arg1,T_fn_80032A50_arg2 *arg2) {
    M2C_UNK fn_80032910(Obj803E59A0 *, void *, M2C_UNK, T_fn_80032A50_arg2 *);
    Obj803E59A0 *ptr;

    ptr = (Obj803E59A0 *)fn_8001BB14(0x4C);
    if (ptr != NULL) {
        fn_80032910(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80032AB0(void) {
    return 0x266;
}

typedef struct T_fn_80032AB8_node {
    u32 f0;
} T_fn_80032AB8_node;

typedef struct T_fn_80032AB8_x14 {
    u32 f0;
    f32 f4;
    f32 f8;
    s32 fC;
    s32 f10;
} T_fn_80032AB8_x14;

void fn_80032AB8(Obj803E59A0 *arg0) {
    T_Obj803E59A0_30_fC *vObj803E59A0_30_fC; Obj803E59A0_f28 *vObj803E59A0_f28;
 s32 fn_8037D2CC(s32,s32,s32);
 extern s32 lbl_8056FDA0;
 struct Ent14 { u32 id; f32 a, b; s32 n; u8 *list; };
 T_fn_80032AB8_node *node;
 Obj803E59A0_f34 *sub;
 T_fn_80032AB8_e *e;
 u32 raw;
 s32 i, j;
 arg0->f44 = -1;
 vObj803E59A0_f28 = (Obj803E59A0_f28 *)arg0->f28;
 arg0->f3C = vObj803E59A0_f28->f30;
 raw = arg0->f2C->f0->f0;
 arg0->f40 = ABDA_SWAP32(raw);
 arg0->f48 = (u8 *)(fn_8037D2CC(lbl_8056FDA0,(u32)arg0->f40*0x14,0));
 for (i = 0; i < arg0->f40; i++) {
  node = (T_fn_80032AB8_node *)(((T_8003242C_11 *)arg0->f2C->f0->f4[i])->f4);
  arg0->f30 = (T_Obj803E59A0_30 *)node;
  raw = node->f0;
  ((T_fn_80032AB8_x14 *)(arg0->f48+i*0x14))->f0 = ABDA_SWAP32(raw);
  ((T_fn_80032AB8_x14 *)(arg0->f48+i*0x14))->f4 = SwapF32p_8004747C(&arg0->f30->f4);
  ((T_fn_80032AB8_x14 *)(arg0->f48+i*0x14))->f8 = SwapF32p_8004747C(&arg0->f30->f8);
  e = (T_fn_80032AB8_e *)(arg0->f48+i*0x14);
  if (e->f0+1 > *(u32*)arg0->f3C) {
   arg0->f0 |= 0x40000000;
   return;
  }
  raw = *arg0->f30->fC;
  e->fC = ABDA_SWAP32(raw);
  ((T_fn_80032AB8_x14 *)(arg0->f48+i*0x14))->f10 = fn_8037D2CC(lbl_8056FDA0,((T_fn_80032AB8_x14 *)(arg0->f48+i*0x14))->fC*8,0);
  for (j = 0; j < ((struct Ent14 *)arg0->f48)[i].n; j++) {
   vObj803E59A0_30_fC = (T_Obj803E59A0_30_fC *)arg0->f30->fC;
   sub = vObj803E59A0_30_fC->f4[j]->f4;
   arg0->f34 = sub;
   raw = sub->f0;
   ((Obj803E59A0_f34 *)(((struct Ent14 *)arg0->f48)[i].list+j*8))->f0 = ABDA_SWAP32(raw);
   ((Obj803E59A0_f34 *)(((struct Ent14 *)arg0->f48)[i].list+j*8))->f4 = SwapF32p_8004747C(&((Obj803E59A0_f34 *)arg0->f34)->f4);
  }
 }
}

void fn_80032D00(Obj803E59A0 *arg0,void *arg1) {
M2C_UNK fn_8035E844(s32,f32 *);
M2C_UNK fn_8039E528(f32 *,void *);
f32 fn_80377728(void *,void *);
M2C_UNK fn_8036AE90(s32,s32);
M2C_UNK fn_8038DC5C(void *,s32,f32);
extern T_lbl_805709A0 *lbl_805709A0;
f32 sp18[4],sp8[4];
s32 pos;
s32 offset;
s32 i;
s32 j;
f32 value;
T_fn_80032D00_entry *entry;
T_fn_80032D00_item *item;
u32 raw;
if(arg0->f0&0x40000000) return;
fn_8035E844(lbl_805709A0->f24,sp18);
fn_8039E528(sp8,arg1);
value=fn_80377728(sp8,sp18);
for(i=0,pos=0;i<arg0->f40;pos+=0x14,i++) {
entry=(T_fn_80032D00_entry *)((char *)arg0->f48+pos);
if(entry->f4<value && value<entry->f8 && arg0->f44!=i) {
raw=**(u32 **)((char *)((Obj803E59A0_f3C *)((void *)arg0->f3C))->f4+i*4);
fn_8036AE90(arg0->f38,(s32)fn_8001FE80(arg0->f8,ABDA_SWAP32(raw)));
arg0->f44=i;
offset=i*0x14;
j=0;
pos=0;
while(entry=(T_fn_80032D00_entry *)(offset+(s32)arg0->f48),j<entry->fC) {
item=(T_fn_80032D00_item *)((char *)entry->f10+pos);
fn_8038DC5C((char *)((Obj803E59A0_f38 *)((void *)arg0->f38))->f40+0x40,item->f0,-item->f4);
pos+=8; j++;
}
return;
}
}
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5960-0x803E59E0 */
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

} /* extern "C" */
