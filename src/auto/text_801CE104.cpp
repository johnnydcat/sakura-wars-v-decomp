/* Functions from 0x801CE104 to 0x801CF340, a part of text_801CDD3C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80407208.h"
#include "cpp/Obj803DFE00.hpp"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_801CED8C_0 { f32 f0; f32 f4; f32 f8; u8 pC[0x4]; f32 f10; f32 f14; f32 f18; u8 p1C[0x4]; f32 f20; f32 f24; f32 f28; u8 p2C[0x4]; f32 f30; f32 f34; f32 f38; } Vfn_801CED8C_0;
typedef struct Vfn_801CE60C_0 { f32 f0; } Vfn_801CE60C_0;
typedef struct Vfn_801CE2F8_obj { u8 p0[0x158]; void *f158; } Vfn_801CE2F8_obj;
/* S_fn_80197728_801CE104: first parameter of fn_80197728 */
#define S_fn_80197728_801CE104_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801CE104 { S_fn_80197728_801CE104_MEMBERS } S_fn_80197728_801CE104;
/* S801CE254_next: pointer type inferred from use (tinf): fn_801CE254:next, fn_801CE254:p, fn_801CE2F8:current, fn_801CE2F8:obj, fn_801CE2F8:prev, fn_801CE2F8:src, fn_801CE4B4:p, fn_801CE4DC:p, fn_801CE564:temp_r3, fn_801CED8C:item, fn_801CED8C:node, fn_801C */
#define S801CE254_next_MEMBERS \
    s32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    u8 p14[0x10]; \
    s32 f24; \
    u8 p28[0x12C]; \
    s32 f154; \
    struct S801CE254_next *f158;
typedef struct S801CE254_next { S801CE254_next_MEMBERS } S801CE254_next;
#include "cls/Obj803EC0E0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct T_fn_801CE2F8_node T_fn_801CE2F8_node;
typedef struct T_fn_801CE4DC_temp_r3 T_fn_801CE4DC_temp_r3;
typedef struct T_fn_801CEF94_obj T_fn_801CEF94_obj;
typedef struct T_fn_801CF128_selected T_fn_801CF128_selected;
#define T_lbl_8043B210_MEMBERS \
    u32 f0; \
    u8 p4[0x40]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define T_fn_801CE2F8_node_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    u32 fA0;
struct T_fn_801CE2F8_node { T_fn_801CE2F8_node_MEMBERS };
#define T_fn_801CE4DC_temp_r3_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct T_fn_801CE4DC_temp_r3 { T_fn_801CE4DC_temp_r3_MEMBERS };
#define T_fn_801CEF94_obj_MEMBERS \
    u8 p0[0xB8]; \
    struct T_fn_801CEF94_obj *fB8;
struct T_fn_801CEF94_obj { T_fn_801CEF94_obj_MEMBERS };
#define T_fn_801CF128_selected_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
struct T_fn_801CF128_selected { T_fn_801CF128_selected_MEMBERS };

/* first declared in a C region of the file this was cut from: keeps C linkage */

M2C_UNK fn_8037EDD0(s32, s32, s32);

void *fn_8000D760(s32);

typedef union Word801CE { s64 v; struct { s32 hi, lo; } i; } Word801CE;
typedef struct Pose801CE { f32 x, y, z, w; s32 flag; } Pose801CE;
s64 fn_803ADAB8(void *, s32);
extern const char lbl_803C4D3C[];
static inline s32 Match801CE(Word801CE *w, s32 a, s32 b, Word801CE *t3, Word801CE *t4) {
    s32 found = 0;
    t3->v = fn_803ADAB8((void *)w, (s32)(lbl_803C4D3C + 0x37));
    if (a == t3->i.lo) {
        t4->v = fn_803ADAB8((void *)w, (s32)(lbl_803C4D3C + 0x3B));
        if (b == t4->i.lo) {
            found = 1;
        }
    }
    return found;
}

extern void *lbl_8056FF88;

void *fn_8001787C(s32);

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

static inline void Vec4Copy_Init(Vec4Copy *v, f32 x, f32 y, f32 z) {
((u32 *)v)[0]=0; ((u32 *)v)[1]=0; ((u32 *)v)[2]=0; ((u32 *)v)[3]=0;
v->x=x; v->y=y; v->z=z;
}
static inline void Vec4Copy_Set(Vec4Copy *v, f32 x, f32 y, f32 z, f32 w) {
v->x=x; v->y=y; v->z=z; v->w=w;
}

typedef struct DrawQuad { u32 words[16]; } DrawQuad;

M2C_UNK fn_803ABC60();

void *fn_80095D1C(s32);

void *fn_8007FA0C(void *,void *,s32);

s32 fn_801CE60C(Obj80407208 *,s32,s32,void *);
void *fn_8007F8AC(void *,s32);
s32 fn_80362980(s32);
M2C_UNK fn_8039E28C(s32);
void fn_8039E338(void *,void *,void *);
M2C_UNK fn_8039E3D0(s32,s32,void *);
void fn_8039E2A8(s32,s32,void *);
void fn_8039E6D0(void *,void *,void *,s32);
extern s32 lbl_805709A0;

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? ((void **)lbl_8056FF88)[offset / 4]:0; } 

M2C_UNK fn_8000D810(void *);

static void fn_80197728(S_fn_80197728_801CE104 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

extern const char lbl_803C2BB0[];

void fn_801B3A84(void *arg0, s32 arg1);

u64 fn_803AD5E0(s32, s32);

f32 fn_801CE0E4(f32 farg0, f32 farg1);

f32 fn_801CE0F4(f32 farg0, f32 farg1);

extern void fn_800074F8();
void *fn_801CE1C4(Obj80407208 *arg0, s32 arg1);
void fn_801CEC60(Obj80407208 *arg0);
void fn_801CED8C(Obj80407208 *arg0);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80407208[14] = {
    0, 0, &fn_801CE1C4, &fn_803ABC60,
    &fn_803ABC64, &fn_801CEC60, &fn_803ABC6C, &fn_801CED8C,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};  /* 0x80407208 size 0x38 */

void *fn_801CE104(Obj80407208 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8001787C(s32);
    s32 fn_800A8C9C(s32, s32, s32);
    void *fn_800ABAC8(void *, void *, s32, s32, s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    void fn_801CE230(Obj80407208 *);

    void *p;

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_80407208;
    fn_801CE230(arg0);
    arg2 = fn_800A8C9C(arg2, 0x4748534C, 0);
    p = fn_8001787C(0x58);
    if (p != NULL) {
        p = fn_800ABAC8(p, arg0, arg2, 0, 0);
    }
    arg0->f4C = p;
    fn_8037EDD0((s32)arg0 + 0x3C, arg3, 0x10);
    arg0->f5C = 0;
    arg0->f4 |= 0x80000000;
    return arg0;
}

void *fn_801CE1C4(Obj80407208 *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_801CE254(Obj80407208 *);

    if (arg0 != NULL) {
        arg0->f10 = lbl_80407208;
        fn_801CE254(arg0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801CE230(Obj80407208 *arg0);

void fn_801CE230(Obj80407208 *arg0) {

    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f50 = 0.0f;
    arg0->f54 = 0;
    arg0->f58 = 0;
    arg0->f4C = 0;
}

M2C_UNK fn_80010E90(s32, s32);
void fn_801CE254(Obj80407208 *arg0) {
    void *p;
    void *next;
    Obj80406E20V *child;

    p = arg0->f34;
    arg0->f34 = NULL;
    while (p != NULL) {
        next = ((S801CE254_next *)p)->f158;
        fn_8000D810(p);
        p = next;
    }
    if (arg0->f38 != 0) {
        fn_80010E90(arg0->f38, 0);
        arg0->f38 = 0;
    }
    child = ((Obj80406E20V *)arg0->f4C);
    if (child != NULL) {
        child->m800074F8();
        arg0->f4C = 0;
    }
    arg0->f4 &= 0xFFFF0000;
}

M2C_UNK fn_801CE2F8(Obj80407208 *arg0) {
void *fn_8007F9D4(void *,s32); void *fn_8007FA0C(void *,void *,s32);
void *fn_801CE4B4(Obj80407208 *,u32);void *fn_801CE4DC(Obj80407208 *,s32);
extern f32 lbl_8056F530;
extern f32 lbl_8056F534;
void *prev;
void *mgr,*node,*obj,*src;
u8 *current;
mgr=fn_80095D1C(0x105);
node=fn_8007F9D4(mgr,-1);
while(node){
if(!fn_801CE4B4(arg0,((T_fn_801CE2F8_node *)node)->fA0)){
obj=fn_8000D760(0x15C); ((S801CE254_next *)obj)->f0=((s32)((T_fn_801CE2F8_node *)node)->fA0);
fn_801CE60C(arg0,((T_fn_801CE2F8_node *)node)->f94,((T_fn_801CE2F8_node *)node)->f98,(u8 *)obj+0x14);
src=fn_801CE4DC(arg0,((T_fn_801CE2F8_node *)node)->f94);
if(src){
((S801CE254_next *)obj)->f4=((S801CE254_next *)src)->f4;
((S801CE254_next *)obj)->f8=((S801CE254_next *)src)->f8;
((S801CE254_next *)obj)->fC=((S801CE254_next *)src)->fC;
((S801CE254_next *)obj)->f10=((S801CE254_next *)src)->f10;
((S801CE254_next *)obj)->f154=((S801CE254_next *)src)->f154;
}else{
((S801CE254_next *)obj)->f4=0.0f;((S801CE254_next *)obj)->f8=0.0f;((S801CE254_next *)obj)->f10=1.0f;
if(((T_fn_801CE2F8_node *)node)->f9C==0){((S801CE254_next *)obj)->fC=lbl_8056F530;((S801CE254_next *)obj)->f154=0xF0;}
else{((S801CE254_next *)obj)->fC=lbl_8056F534;((S801CE254_next *)obj)->f154=0x40;}
}
((Vfn_801CE2F8_obj *)obj)->f158=arg0->f34; arg0->f34=obj;
}
node=fn_8007FA0C(mgr,node,-1);
}
current=(u8 *)arg0->f34;prev=0;
while(current){
if(!fn_8007F8AC(mgr,((S801CE254_next *)current)->f0)){
if(prev){((S801CE254_next *)prev)->f158=((S801CE254_next *)current)->f158;fn_8000D810(current);current=(u8 *)((S801CE254_next *)prev)->f158;}
else{arg0->f34=((S801CE254_next *)current)->f158;fn_8000D810(current);current=(u8 *)arg0->f34;}
}else{prev=current;current=(u8 *)((S801CE254_next *)current)->f158;}
}
}

void *fn_801CE4B4(Obj80407208 *arg0, u32 arg1) {
    S801CE254_next *p;

    p = (S801CE254_next *)arg0->f34;
    while (p != NULL) {
        if ((u32)p->f0 == arg1) {
            return p;
        }
        p = p->f158;
    }
    return NULL;
}

void *fn_801CE4DC(Obj80407208 *arg0, s32 arg1) {
    void *fn_8007F8AC(void *, s32);
    void *fn_80095D1C(M2C_UNK);
    void *id;
    S801CE254_next *p;
    void *temp_r3;

    id = fn_80095D1C(0x105);
    p = (S801CE254_next *)arg0->f34;
    while (p != NULL) {
        temp_r3 = fn_8007F8AC(id, p->f0);
        if (temp_r3 != NULL && arg1 == ((T_fn_801CE4DC_temp_r3 *)temp_r3)->f94) {
            return p;
        }
        p = p->f158;
    }
    return NULL;
}

void fn_801CE564(void *arg0, u32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, s32 arg2) {
    M2C_UNK fn_800179FC(void *, const char *, ...);
    M2C_UNK fn_801CE2F8(Obj80407208 *);
    void *fn_801CE4B4(Obj80407208 *, u32);
    extern const char lbl_803C4D3C[];
    S801CE254_next *temp_r3;

    fn_801CE2F8((Obj80407208 *)arg0);
    temp_r3 = (S801CE254_next *)fn_801CE4B4((Obj80407208 *)arg0, arg1);
    if (temp_r3 == NULL) {
        fn_800179FC(arg0, lbl_803C4D3C, arg1);
    } else {
        temp_r3->f4 = farg0;
        temp_r3->f8 = farg1;
        temp_r3->fC = farg2;
        temp_r3->f10 = farg3;
        temp_r3->f154 = arg2;
    }
}

s32 fn_801CE60C(Obj80407208 *arg0, s32 arg1, s32 arg2, void *arg3) {
    void *fn_803AF2EC(void *, s32, s32);
    s32 fn_803AF1FC(void *, s32);
    void *fn_803AF2B4(void *, s32);
    void *fn_803AF3A8(void *);
    void *fn_803AF3B0(void *, s32);
    void *fn_803AF4B4(void *, s32);
    s32 fn_803AECAC(void *);
    M2C_UNK fn_803AD26C(void *);
    s32 fn_803AD31C(void *, s32);
    s32 fn_803AD36C(void *);
    u64 fn_803AD394(void *);
    u64 fn_803AD6E0(void *, s32, s32);
    u64 fn_803AD5E0(s32, s32);
    u64 fn_803AD7F8(void *);
    u64 fn_803AD888(void *, s32);
    s32 fn_803AD524(void *, s32);

    Word801CE w, x, y, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11, t12, t13, t14, t15;
    Pose801CE *pose;
    s32 count;
    s32 i, j;
    void *node, *item, *v;
    f32 fBottom, fTop;

    pose = (Pose801CE *)arg3;
    fTop = 100.0f;
    fBottom = 200.0f;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 8; j++) {
            pose->x = fTop;
            pose->y = fTop;
            pose->z = fBottom;
            pose->w = fBottom;
            pose->flag = 0;
            pose++;
        }
    }
    if (arg0->f5C != 0) {
        node = fn_803AF2EC((void *)arg0->f5C, (s32)(lbl_803C4D3C + 0x21), 0);
        if (node != NULL) {
            node = fn_803AF2EC(node, (s32)(lbl_803C4D3C + 0x31), 0);
            while (node != NULL) {
                if (fn_803AECAC(fn_803AF4B4(node, (s32)(lbl_803C4D3C + 0x37))) == arg1 &&
                    fn_803AECAC(fn_803AF4B4(node, (s32)(lbl_803C4D3C + 0x3B))) == arg2) {
                    break;
                }
                node = fn_803AF3B0(node, (s32)(lbl_803C4D3C + 0x31));
            }
            if (node != NULL) {
                count = fn_803AF1FC(node, (s32)(lbl_803C4D3C + 0x3F));
                j = 0;
                while (j < count) {
                    item = fn_803AF2EC(node, (s32)(lbl_803C4D3C + 0x3F), j);
                    v = fn_803AF2B4(item, 0);
                    pose = (Pose801CE *)((u8 *)arg3 + fn_803AECAC(fn_803AF4B4(item, (s32)(lbl_803C4D3C + 0x49))) * 0x14);
                    pose->x = (f32)fn_803AECAC((u8 *)v + 8);
                    v = fn_803AF3A8(v);
                    pose->y = (f32)fn_803AECAC((u8 *)v + 8);
                    v = fn_803AF3A8(v);
                    pose->z = (f32)fn_803AECAC((u8 *)v + 8);
                    v = fn_803AF3A8(v);
                    pose->w = (f32)fn_803AECAC((u8 *)v + 8);
                    pose->flag = 1;
                    j++;
                }
                return count;
            }
        }
        return 0;
    }
    if (arg0->f38 != 0) {
        fn_803AD26C((void *)&w);
        fn_803AD31C((void *)&w, (s32)arg0->f38);
        t1.v = (s64)fn_803AD6E0((void *)&w, (s32)(lbl_803C4D3C + 0x21), 0);
        w = t1;
        if (fn_803AD36C((void *)&w) == 0) {
            t2.v = (s64)fn_803AD6E0((void *)&w, (s32)(lbl_803C4D3C + 0x31), 0);
            w = t2;
            while (fn_803AD36C((void *)&w) == 0) {
                if (Match801CE(&w, arg1, arg2, &t3, &t4)) {
                    break;
                }
                t5.v = (s64)fn_803AD888((void *)&w, (s32)(lbl_803C4D3C + 0x31));
                w = t5;
            }
            if (fn_803AD36C((void *)&w) == 0) {
                s32 n, k;
                n = fn_803AD524((void *)&w, (s32)(lbl_803C4D3C + 0x3F));
                k = 0;
                while (k < n) {
                    t6.v = (s64)fn_803AD6E0((void *)&w, (s32)(lbl_803C4D3C + 0x3F), k);
                    x = t6;
                    t7.v = (s64)fn_803AD5E0((s32)&x, 0);
                    y = t7;
                    t8.v = fn_803ADAB8((void *)&x, (s32)(lbl_803C4D3C + 0x49));
                    t9.v = (s64)fn_803AD394((void *)&y);
                    ((Vfn_801CE60C_0 *)((u8 *)arg3 + t8.i.lo * 0x14))->f0 = (f32)t9.i.lo;
                    pose = (Pose801CE *)((u8 *)arg3 + t8.i.lo * 0x14);
                    t10.v = (s64)fn_803AD7F8((void *)&y);
                    y = t10;
                    t11.v = (s64)fn_803AD394((void *)&y);
                    pose->y = (f32)t11.i.lo;
                    t12.v = (s64)fn_803AD7F8((void *)&y);
                    y = t12;
                    t13.v = (s64)fn_803AD394((void *)&y);
                    pose->z = (f32)t13.i.lo;
                    t14.v = (s64)fn_803AD7F8((void *)&y);
                    y = t14;
                    t15.v = (s64)fn_803AD394((void *)&y);
                    pose->w = (f32)t15.i.lo;
                    pose->flag = 1;
                    k++;
                }
                return n;
            }
        }
    }
    return 0;
}

f32 fn_801CEB3C(s32 arg0, f32 *arg1, f32 *arg2, s32 arg3, s32 arg4) {
f32 fn_801CE0E4(f32,f32); f32 fn_801CE0F4(f32,f32);
f32 rect[4];
f32 area=(arg1[2]-arg1[0])*(arg1[3]-arg1[1]);
f32 *p;
s32 inverse;
s32 i;
if(!arg4) area=-area;
inverse=!arg4;
p=arg2;
for(i=0;i<arg3;p+=4,i++) {
rect[0]=fn_801CE0F4(arg1[0],p[0]);
rect[1]=fn_801CE0F4(arg1[1],p[1]);
rect[2]=fn_801CE0E4(arg1[2],p[2]);
rect[3]=fn_801CE0E4(arg1[3],p[3]);
if(rect[0]<rect[2] && rect[1]<rect[3])
area+=fn_801CEB3C(arg0,rect,arg2+(i+1)*4,arg3-i-1,inverse);
}
return area;
}

s32 fn_800AC080(void);
s32 fn_80010E2C(s32, s32);
s32 fn_800AC05C(void *);

M2C_UNK fn_803AD26C(void *);
M2C_UNK fn_803AD27C(void *, s32);

void fn_801CEC60(Obj80407208 *arg0) {
    extern u8 lbl_8043B210[];

    u8 sp8[8];
    s32 size;
    Obj803DFE00V *obj;
    f32 step;

    if (arg0->f4 & 0x80000000) {
        if (((Obj803EC0E0 *)arg0->f4C)->f4 & 0x80000000) {
            return;
        }
        size = fn_800AC080();
        arg0->f38 = fn_80010E2C(size, 0);
        fn_8037EDD0(arg0->f38, fn_800AC05C(arg0->f4C), size);
        fn_803AD26C(sp8);
        fn_803AD27C(sp8, arg0->f38);
        obj = ((Obj803DFE00V *)arg0->f4C);
        if (obj != NULL) {
            obj->m800074F8();
            arg0->f4C = NULL;
        }
        arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x20000000;
    }
    if (arg0->f4 & 0x8000) {
        step = ((T_lbl_8043B210 *)lbl_8043B210)->f0 * ((T_lbl_8043B210 *)lbl_8043B210)->f44;
        arg0->f50 += step;
        while (arg0->f50 > 60.0f) {
            arg0->f50 -= 60.0f;
        }
        fn_801CE2F8(arg0);
    }
}

void fn_801CED8C(Obj80407208 *arg0) {
M2C_UNK fn_800AED0C(void *,s32,s32,s32,s32);
M2C_UNK fn_800AEDE4(void *,s32);
void fn_801CEF94(Obj80407208 *,f32 *,const f32 *,s32);
f32 fn_801CF128(Obj80407208 *,u32,s32);
f32 fn_8039DF18(f32);
M2C_UNK fn_80360E3C(void);
M2C_UNK fn_80360E18(s32);
M2C_UNK fn_80360EA0(void);
void fn_80362410(void *,s32,s32);
M2C_UNK fn_8039F0F0(const char *,...);

extern const u32 lbl_803C4D00[];
extern const char lbl_803C4D3C[];
DrawQuad quad;
u8 state[24];
f32 rect[4];
u32 alpha;
S801CE254_next *item;
f32 *bounds;
const u32 *colors;
S801CE254_next *node;
s32 i;
u32 color;
f32 value,offset,z;
f32 x0,y0,y1,x1;
if(arg0->f4&0x8000) {
fn_800AED0C(state,3,0xFFFA,1,1);
alpha=(s32)(192.0f*fn_8039DF18((30.0f-arg0->f50)/30.0f))<<24;
node=(S801CE254_next *)arg0->f34;
z=0.0f;
while(node) {
item=node; bounds=(f32*)((u8*)node+0x14); colors=lbl_803C4D00; i=0;
do {
if(item->f24) {
fn_801CEF94(arg0,rect,bounds,node->f0);
color=*colors;
if((u32)node->f0==(u32)arg0->f54 && i==arg0->f58) color=(color&0xFFFFFF)|alpha;
y0=rect[1]; x0=rect[0]; y1=rect[3]; x1=rect[2];
((Vfn_801CED8C_0 *)(&quad))->f0=x0; ((Vfn_801CED8C_0 *)(&quad))->f4=y0; ((Vfn_801CED8C_0 *)(&quad))->f8=z; quad.words[3]=color;
((Vfn_801CED8C_0 *)(&quad))->f10=x0; ((Vfn_801CED8C_0 *)(&quad))->f14=y1; ((Vfn_801CED8C_0 *)(&quad))->f18=z; quad.words[7]=color;
((Vfn_801CED8C_0 *)(&quad))->f20=x1; ((Vfn_801CED8C_0 *)(&quad))->f24=y0; ((Vfn_801CED8C_0 *)(&quad))->f28=z; quad.words[11]=color;
((Vfn_801CED8C_0 *)(&quad))->f30=x1; ((Vfn_801CED8C_0 *)(&quad))->f34=y1; ((Vfn_801CED8C_0 *)(&quad))->f38=z; quad.words[15]=color;
fn_80362410(&quad,4,1);
value=fn_801CF128(arg0,(u32)node->f0,i);
fn_80360E3C(); fn_80360E18(12);
fn_8039F0F0(lbl_803C4D3C+0x4C,5.0f+rect[0],5.0f+rect[1],i,(s32)value);
fn_80360EA0();
}
i++; item=(S801CE254_next *)((u8*)item+20); bounds+=5; colors++;
}while(i<16);
node=node->f158;
}
fn_800AEDE4(state,-1);
}
}

void fn_801CEF94(Obj80407208 *arg0, f32 *arg1, const f32 *arg2, s32 arg3) {
f32 w,z,x0,y0,x1,y1;
f32 mat[12]; Vec4Copy points[2]; Vec4Copy trans,scale;
void *obj=fn_8007F8AC(fn_80095D1C(0x105),arg3);
if(obj){
fn_8039E28C(fn_80362980(lbl_805709A0));fn_8039E28C((s32)mat);
Vec4Copy_Init(&trans,arg0->f3C,arg0->f40,0.0f);
fn_8039E338(mat,mat,&trans);
Vec4Copy_Init(&scale,(arg0->f44-arg0->f3C)/640.0f,(arg0->f48-arg0->f40)/480.0f,0.0f);
fn_8039E3D0((s32)mat,(s32)mat,&scale);
obj=((T_fn_801CEF94_obj *)obj)->fB8;
((Obj803DFE00V *)obj)->m803ABC6C();
fn_8039E2A8((s32)mat,(s32)mat,(u8 *)obj+0x44);
z=0.0f;w=1.0f;y0=arg2[1];x0=arg2[0];y1=arg2[3];x1=arg2[2];
Vec4Copy_Set(&points[0],x0,y0,z,w);
Vec4Copy_Set(&points[1],x1,y1,z,w);
fn_8039E6D0(points,mat,points,2);
arg1[0]=points[0].x;arg1[1]=points[0].y;arg1[2]=points[1].x;arg1[3]=points[1].y;
}
}

f32 fn_801CF128(Obj80407208 *arg0,u32 arg1,s32 arg2){

f32 others[16][4];
f32 rect[4];
f32 *out;
S801CE254_next *entry;
f32 *bounds;
S801CE254_next *found;
s32 count;
S801CE254_next *node;
s32 i;
void *selected;
f32 area;
fn_801CE2F8(arg0);
found=(S801CE254_next *)arg0->f34;
while(found){
if((u32)found->f0==arg1)break;
found=found->f158;
}
if(!found)return 0.0f;
selected=(u8*)found+arg2*0x14;
if(!((T_fn_801CF128_selected *)selected)->f24)return 0.0f;
fn_801CEF94(arg0,rect,(f32*)((u8*)selected+0x14),found->f0);
node=(S801CE254_next *)arg0->f34;
out=others[0];
count=0;
while(node){
if(node->fC<found->fC){
entry=node;
bounds=(f32*)((u8*)node+0x14);
for(i=0;i<16;i++){
if(entry->f24){
fn_801CEF94(arg0,out,bounds,node->f0);
out+=4;
count++;
}
entry=(S801CE254_next *)((u8*)entry+0x14);
bounds+=5;
}
}
node=node->f158;
}
if(rect[2]<=arg0->f3C)return 0.0f;
if(rect[0]>=arg0->f44)return 0.0f;
if(rect[3]<=arg0->f40)return 0.0f;
if(rect[1]>=arg0->f48)return 0.0f;
area=(rect[2]-rect[0])*(rect[3]-rect[1]);
if(rect[0]<=arg0->f3C)rect[0]=arg0->f3C;
if(rect[2]>=arg0->f44)rect[2]=arg0->f44;
if(rect[1]<=arg0->f40)rect[1]=arg0->f40;
if(rect[3]>=arg0->f48)rect[3]=arg0->f48;
return 100.0f*(fn_801CEB3C((s32)arg0,rect,others[0],count,1)/area);
}

extern const u32 lbl_803C4D00[15] = { 0x40FF0000, 0x400000FF, 0x40FF00FF, 0x4000FF00, 0x40FFFF00, 0x4000FFFF, 0x40770000, 0x40000077, 0x40770077, 0x40007700, 0x40777700, 0x40007777, 0x40FFFFFF, 0x40777777, 0x40000000 };
extern const char lbl_803C4D3C[84] = 
    "AddInfo Fail. Plane %d not Found\0"
    "CameraCollision\0"
    "Plane\0"
    "id1\0"
    "id2\0"
    "Collision\0"
    "id\0"
    "%d:%d\0\0";

f32 lbl_8056F530 = 3000.0f;
f32 lbl_8056F534 = 450.0f;

} /* extern "C" */
