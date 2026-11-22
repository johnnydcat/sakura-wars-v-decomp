/* Functions from 0x80050900 to 0x80050EF0, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E5180.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SRTDraw_80050C8C_80050900: first parameter of SRTDraw_80050C8C */
#define S_SRTDraw_80050C8C_80050900_MEMBERS \
    u8 p0[0x20]; \
    void *f20;
typedef struct S_SRTDraw_80050C8C_80050900 { S_SRTDraw_80050C8C_80050900_MEMBERS } S_SRTDraw_80050C8C_80050900;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80050AC0_motion T_fn_80050AC0_motion;
typedef struct T_fn_80050AC0_node T_fn_80050AC0_node;
typedef struct T_80050900_2 T_80050900_2;
#define T_fn_80050AC0_motion_MEMBERS \
    u8 p0[0x4C]; \
    f32 f4C;
struct T_fn_80050AC0_motion { T_fn_80050AC0_motion_MEMBERS };
#define T_fn_80050AC0_node_MEMBERS \
    u8 p0[0x4]; \
    f32 *f4;
struct T_fn_80050AC0_node { T_fn_80050AC0_node_MEMBERS };
#define T_80050900_2_MEMBERS \
    u8 p0[0x40]; \
    struct T_fn_80050AC0_motion *f40;
struct T_80050900_2 { T_80050900_2_MEMBERS };
extern void *lbl_803E68B8[16];

M2C_UNK fn_8039E338(s32,s32,s32);

s32 fn_80381544(f32);

extern s32 lbl_8056FDA0;

M2C_UNK fn_8037D388(s32, s32, s32);

typedef void *Ret80022978;
Ret80022978 fn_80022978();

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

static inline s32 SwapAngle_80050C8C(f32 v) {
    return fn_80381544(182.04445f * v);
}

typedef struct T_SRTDraw_80050C8C_f20 {
    u8 pad0[0x74];
    void (*f74)(s32, void *, u32, f32);
} T_SRTDraw_80050C8C_f20;
static inline void SRTDraw_80050C8C(S_SRTDraw_80050C8C_80050900 *arg0, u8 *mtx, f32 *p, Vec4W_80050C8C *t, Vec4W_80050C8C *s, s32 rx, s32 ry, s32 rz) {
    M2C_UNK fn_8039E338(s32, s32, s32);
    M2C_UNK fn_8039EA48(s32, s32, s32, s32, s32);
    M2C_UNK fn_8039E3D0(s32, s32, void *);
    u32 id;
    SetVec4W_80050C8C(t, SwapF32p_8004747C(&p[2]), SwapF32p_8004747C(&p[3]), SwapF32p_8004747C(&p[4]));
    fn_8039E338((s32)mtx, (s32)mtx, (s32)t);
    fn_8039EA48((s32)mtx, (s32)mtx, rx, ry, rz);
    SetVec4W_80050C8C(s, SwapF32p_8004747C(&p[8]), SwapF32p_8004747C(&p[9]), SwapF32p_8004747C(&p[10]));
    fn_8039E3D0((s32)mtx, (s32)mtx, s);
    id = ((u32 *)p)[1];
    ((T_SRTDraw_80050C8C_f20 *)arg0->f20)->f74(3, mtx, (id << 24) | ((id << 8) & 0xFF0000) | ((id >> 8) & 0xFF00) | (id >> 24), SwapF32p_8004747C(&p[0]));
}

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

s32 fn_8037D2CC(s32, s32, s32);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C3C(void);

void fn_80022C44(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

void fn_800233D8(void);

M2C_UNK fn_80050900(Obj803E68B8 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();
    s32 fn_8037D2CC(s32, s32, s32);
    
    extern s32 lbl_8056FDA0;
    
    u32 v;
    s32 off;
    s32 i;

    fn_80022978(arg0, arg1, arg2, arg3);
    arg0->f4 = lbl_803E68B8;
    v = **(u32 **)arg0->f2C;
    arg0->f34 = 0.0f;
    arg0->f38 = 0.0f;
    arg0->f30 = (v << 24) | ((v << 8) & 0xFF0000) | ((v >> 8) & 0xFF00) | (v >> 24);
    arg0->f3C = 0;
    if (arg0->f30 != 0) {
        arg0->f3C = fn_8037D2CC(lbl_8056FDA0, arg0->f30 * 4, 0);
        if (arg0->f3C != 0) {
            for (i = 0, off = 0; i < arg0->f30; i++, off += 4) {
                *(s32 *)((u8 *)arg0->f3C + off) = 0;
            }
            return (M2C_UNK)arg0;
        }
    }
    arg0->f0 |= 0x40000000;
    return (M2C_UNK)arg0;
}

void *fn_800509D8(Obj803E68B8 *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        arg0->f4 = lbl_803E68B8;
        if (arg0->f3C != 0) {
            fn_8037D388(lbl_8056FDA0, arg0->f3C, 0);
        }
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80050A58(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80050900(Obj803E68B8 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_80050900(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80050AB8(void) {
    return 0x25C;
}

typedef struct T_fn_80050AC0_f4 {
    void* f0[1];
} T_fn_80050AC0_f4;

typedef struct T_fn_80050AC0_i {
    s32 f0;
} T_fn_80050AC0_i;

typedef struct T_fn_80050AC0_j {
    s32 f0;
} T_fn_80050AC0_j;
void fn_80050AC0(Obj803E68B8 *arg0) {
void fn_80050C8C(void *,void *,void *);
M2C_UNK fn_8036AF3C(s32,void *,f32);

T_fn_80050AC0_motion *motion;
s32 j;
s32 i;
f32 *entry;
if(!(arg0->f0&0x40000000)) {
motion=((T_80050900_2 *)arg0->f24)->f40;
if(motion){
arg0->f34=motion->f4C;
if(arg0->f34<arg0->f38){
for(i=0;i<arg0->f30;i++){
void *table=arg0->f2C->f0;
void *node=(((T_fn_80050AC0_f4 *)((T_T_Obj803E68B8_2C_0 *)table)->f4)->f0[i]);
entry=((T_fn_80050AC0_node *)node)->f4;
if(!((T_fn_80050AC0_i *)((u8*)(void*)arg0->f3C+i*4))->f0 && ReadSwapF32(entry)>=0.0f && arg0->f20->f74)fn_80050C8C(arg0,entry,motion);
((T_fn_80050AC0_i *)((u8*)(void*)arg0->f3C+i*4))->f0=0;
}
}
for(j=0;j<arg0->f30;j++){
void *table=arg0->f2C->f0;
void *node=(((T_fn_80050AC0_f4 *)((T_T_Obj803E68B8_2C_0 *)table)->f4)->f0[j]);
entry=((T_fn_80050AC0_node *)node)->f4;
if(ReadSwapF32(entry)<0.0f || (!((T_fn_80050AC0_j *)((u8*)(void*)arg0->f3C+j*4))->f0 && arg0->f34>=ReadSwapF32(entry))){
if(arg0->f20->f74)fn_80050C8C(arg0,entry,motion);
((T_fn_80050AC0_j *)((u8*)(void*)arg0->f3C+j*4))->f0=1;
}
}
((M2C_UNK (*)(void*,f32))fn_8036AF3C)(motion,arg0->f34);
arg0->f38=arg0->f34;
}
}
}

void fn_80050C8C(void *arg0, void *arg1, void *arg2);
void fn_80050C8C(void *arg0, void *arg1, void *arg2) {
    M2C_UNK fn_8036AF3C(s32, void *, f32);
    s32 fn_8036AFF0(void *, void *, s32);
    
    f32 *p = arg1;
    u8 mtx[0x30];
    Vec4W_80050C8C t;
    Vec4W_80050C8C s;
    u32 id;

    if (SwapF32p_8004747C(&p[0]) >= 0.0f) {
        ((M2C_UNK (*)(void *, f32))fn_8036AF3C)(arg2, SwapF32p_8004747C(&p[0]));
    }
    id = ((u32 *)p)[1];
    fn_8036AFF0(arg2, mtx, (id << 24) | ((id << 8) & 0xFF0000) | ((id >> 8) & 0xFF00) | (id >> 24));
    SRTDraw_80050C8C(arg0, mtx, p, &t, &s, SwapAngle_80050C8C(SwapF32p_8004747C(&p[5])), SwapAngle_80050C8C(SwapF32p_8004747C(&p[6])), SwapAngle_80050C8C(SwapF32p_8004747C(&p[7])));
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E68B8-0x803E68F8 */
void *lbl_803E68B8[16] = {
    0, 0, &fn_800509D8, &fn_80022C3C,
    &fn_80050AC0, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
