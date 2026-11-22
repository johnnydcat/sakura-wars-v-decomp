/* Functions from 0x8014B3B8 to 0x8014C320, a part of text_8014B3A8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
#pragma readonly_strings on
#pragma pool_strings on

struct AttachObj8014 {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual s32 getAttach(s32);
};
M2C_UNK fn_80165394(void *, s32, f32, s32, s32, f32);
void fn_80164F2C(void *, void *, s32);
void fn_80164F90(void *, void *);

struct VObjB4FC {
    u8 pad0[0x10];
    void *vt10;
    u8 pad14[0x20];
    void *vt34;
    u8 pad38[0x40];
    s32 unk78;
};
M2C_UNK fn_8000D82C(void *);

#include "stdarg.h"
#include "cls/S8014B3B8.h"
#include "cls/Obj804026CC.h"
#include "cls/Obj80402E70.h"
#include "cls/Obj80403330.h"
#include "cls/Obj803EC338.h"
#include "cls/Obj803EC450.h"
#include "cls/Obj803EC724.h"
#include "cls/Obj80402B20.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj80401BF0: vtable lbl_80401BF0 (auto/text_8014B3A8.c) */
#define Obj80401BF0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x50]; \
    u8 *f58; \
    s32 f5C; \
    void * *f60; \
    s32 f64; \
    u8 *f68; \
    s32 f6C; \
    u8 *f70; \
    s32 f74; \
    u8 p78[0x110]; \
    u32 f188;
typedef struct Obj80401BF0 { Obj80401BF0_MEMBERS } Obj80401BF0;
#include "cls/Obj803DFE00.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj804026CC_f1DC Obj804026CC_f1DC;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_8014B5B4_arg0 T_fn_8014B5B4_arg0;
typedef struct T_fn_8014B938_entry T_fn_8014B938_entry;
typedef struct T_fn_8014BA5C_entry T_fn_8014BA5C_entry;
typedef struct T_fn_8014BBEC_entry T_fn_8014BBEC_entry;
typedef struct T_fn_8014BCB0_obj T_fn_8014BCB0_obj;
typedef struct T_fn_8014BD4C_p T_fn_8014BD4C_p;
typedef struct T_fn_8014BFF0_arg0 T_fn_8014BFF0_arg0;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj804026CC_f1DC_MEMBERS \
    u8 p0[0x14]; \
    struct Obj804026CC_f1DC *f14;
struct Obj804026CC_f1DC { Obj804026CC_f1DC_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_8014B5B4_arg0_MEMBERS \
    u8 p0[0x18C]; \
    f32 f18C;
struct T_fn_8014B5B4_arg0 { T_fn_8014B5B4_arg0_MEMBERS };
#define T_fn_8014B938_entry_MEMBERS \
    u32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    f32 f14; \
    f32 f18;
struct T_fn_8014B938_entry { T_fn_8014B938_entry_MEMBERS };
#define T_fn_8014BA5C_entry_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    u8 pA8[0x8]; \
    s32 fB0;
struct T_fn_8014BA5C_entry { T_fn_8014BA5C_entry_MEMBERS };
#define T_fn_8014BBEC_entry_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    u8 pA8[0x8]; \
    s32 fB0;
struct T_fn_8014BBEC_entry { T_fn_8014BBEC_entry_MEMBERS };
#define T_fn_8014BCB0_obj_MEMBERS \
    u8 p0[0xBC]; \
    s32 fBC; \
    s32 fC0;
struct T_fn_8014BCB0_obj { T_fn_8014BCB0_obj_MEMBERS };
#define T_fn_8014BD4C_p_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4;
struct T_fn_8014BD4C_p { T_fn_8014BD4C_p_MEMBERS };
#define T_fn_8014BFF0_arg0_MEMBERS \
    u8 p0[0x54]; \
    f32 f54;
struct T_fn_8014BFF0_arg0 { T_fn_8014BFF0_arg0_MEMBERS };

typedef struct T8014B810_arg0 {
    u8 p0[0x188];
    u32 f188;
} T8014B810_arg0;
s32 fn_8014B3B8(S8014B3B8 *arg0) {
    extern void *lbl_8056FFC8;
    
    f32 step;

    if (arg0->f0 == 0) {
        return 0;
    }
    if (arg0->fC > 0.0f) {
        if ((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            step = 0.0f;
        } else {
            step = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
        }
        arg0->fC -= step;
        return 0;
    }
    return 1;
}

typedef struct struct_VObjB4FC_8014B3A8 {
    u8 p0[0x48];
    s32 f48;
    u8 p4C[0xC];
    s32 f58;
    u8 p5C[0x4];
    s32 f60;
    u8 p64[0x4];
    s32 f68;
    u8 p6C[0x4];
    s32 f70;
    s32 f74;
    u8 p78[0x110];
    s32 f188;
    f32 f18C;
} struct_VObjB4FC_8014B3A8;
void *fn_8014B41C(struct VObjB4FC *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32, s32);
    M2C_UNK fn_8019A248(void *, s32);
    M2C_UNK fn_800B694C(void *);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern void *lbl_80401BF0[];

    fn_800177E8(arg0, arg1, arg2);
    fn_8019A248(&arg0->vt34, arg2);
    arg0->vt10 = ((s32 *)lbl_80401BF0);
    arg0->vt34 = ((s32 *)lbl_80401BF0) + 0xE;
    fn_800B694C(&arg0->unk78);
    ((Obj80402E70 *)arg0)->f0 = 0x53424153;
    ((struct_VObjB4FC_8014B3A8 *)arg0)->f48 = 0;
    ((Obj80402E70 *)arg0)->f4C = 0;
    ((Obj80402E70 *)arg0)->f50 = 0;
    ((Obj80402E70 *)arg0)->f54 = 0.0f;
    ((struct_VObjB4FC_8014B3A8 *)arg0)->f58 = 0;
    ((Obj80402E70 *)arg0)->f5C = 0;
    ((struct_VObjB4FC_8014B3A8 *)arg0)->f60 = 0;
    ((Obj80402E70 *)arg0)->f64 = 0;
    ((struct_VObjB4FC_8014B3A8 *)arg0)->f68 = 0;
    ((Obj80402E70 *)arg0)->f6C = 0;
    ((struct_VObjB4FC_8014B3A8 *)arg0)->f70 = 0;
    ((struct_VObjB4FC_8014B3A8 *)arg0)->f74 = 0;
    ((struct_VObjB4FC_8014B3A8 *)arg0)->f188 = 0;
    ((struct_VObjB4FC_8014B3A8 *)arg0)->f18C = (-1.0f);
    ((Obj80402E70 *)arg0)->f190 = 0;
    fn_8000ECA8("[SLG][SlgArmsBase] Initialized.");
    ((struct_VObjB4FC_8014B3A8 *)arg0)->f188 |= 1;
    ((Obj80402E70 *)arg0)->f4 |= 0x80000000;
    return arg0;
}

s32 fn_8014B4FC(struct VObjB4FC *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_800B6A00(void *, s32);
    void fn_8014C048(void *);
    void fn_8014C0FC(void *);
    void fn_8014C1B0(void *);
    void fn_8014C264(void *);
    M2C_UNK fn_8019A2F0(void *, s32);
    extern void *lbl_80401BF0[];

    if (arg0 != NULL) {
        arg0->vt10 = ((s32 *)lbl_80401BF0);
        arg0->vt34 = ((s32 *)lbl_80401BF0) + 0xE;
        fn_8014C048(arg0);
        fn_8014C0FC(arg0);
        fn_8014C1B0(arg0);
        fn_8014C264(arg0);
        fn_8000ECA8("[SLG][SlgArmsBase] Release.");
        fn_800B6A00(&arg0->unk78, -1);
        fn_8019A2F0(&arg0->vt34, 0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32) arg0;
}

void fn_8014B5B4(void *arg0) {
    M2C_UNK fn_801647BC(void *);
    extern void *lbl_8056FFC8;

    f32 step;
    s32 i;
    u32 masked;

    if ((((Obj80402B20 *)arg0)->f4 & 0x40000000) || (((Obj80402B20 *)arg0)->f4 & 0x80000000)) {
        return;
    }
    if (((T_fn_8014B5B4_arg0 *)arg0)->f18C >= 0.0f) {
        masked = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000;
        step = masked == 0x0ED00000 ? 0.0f : ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
        ((T_fn_8014B5B4_arg0 *)arg0)->f18C -= step;
        if (((T_fn_8014B5B4_arg0 *)arg0)->f18C <= 0.0f) {
            ((T_fn_8014B5B4_arg0 *)arg0)->f18C = (-1.0f);
            ((Obj80402B20 *)arg0)->f188 &= ~1;
        }
    }
    for (i = 0; i < ((Obj80402B20 *)arg0)->f64; i++) {
        if (((Obj80402B20 *)arg0)->f60[i] != NULL) {
            fn_801647BC(((Obj80402B20 *)arg0)->f60[i]);
        }
    }
}

void fn_8014B6A0(Obj80401BF0 *arg0) {
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FCF8();
    s32 fn_80164D80(void *);
    M2C_UNK fn_80164E5C(void *);
    M2C_UNK fn_8015CD40(void *);
    M2C_UNK fn_801684B0(void *);
    M2C_UNK fn_800B6C78(void *);
    s32 i;
    void *p;
    Obj80403520 *q;

    if ((arg0->f4 & 0x40000000) || (arg0->f4 & 0x80000000)) {
        return;
    } else {
        fn_8000FC28();
        fn_8000FCF8();
        if (arg0->f188 & 1) {
            if (arg0->f188 & 2) {
                for (i = 0; i < arg0->f64; i++) {
                    if (arg0->f60[i] != NULL) {
                        if (fn_80164D80(arg0->f60[i]) != 0) {
                            ((Obj804026CC *)arg0->f60[i])->fF0 &= ~0x8000;
                        } else {
                            for (p = ((void *)((Obj804026CC *)arg0->f60[i])->f1DC); p != NULL; p = ((Obj804026CC_f1DC *)p)->f14) {
                                fn_8015CD40(p);
                            }
                            for (q = (Obj80403520 *)((Obj804026CC *)arg0->f60[i])->f1D4; q != NULL; q = (Obj80403520 *)q->fA0) {
                                fn_801684B0(q);
                            }
                        }
                    }
                }
                fn_800B6C78((u8 *) arg0 + 0x78);
            } else {
                s32 j;

                for (j = 0; j < arg0->f64; j++) {
                    if (arg0->f60[j] != NULL) {
                        fn_80164E5C(arg0->f60[j]);
                    }
                }
            }
        }
    }
    return;
}

s32 fn_8014B7F0(Obj80401BF0 *arg0) {
    s32 fn_8000FC40(s32);
    u32 v;

    v = arg0->f4;
    if (v & 0x40000000) {
        return v;
    }
    if (v & 0x80000000) {
        return v;
    }
    return fn_8000FC40(v);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
typedef struct T8014B810_e {
    s32 f0;
} T8014B810_e;
s32 fn_8014B810(T8014B810_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_8000D760(s32);
    s32 fn_8000D7B8(s32);
    s32 fn_801645E4(s32, s32, s32);
    void fn_8014C048(void *);
    void fn_80164EF0(void *);
    void fn_800B6BC4(void *, void *);
    s32 fn_8014BF38(void *, s32, ...);
    s32 obj;
    s32 value;
    s32 off;
    s32 index;
    s32 i;
    s32 base;

    if (arg1 <= 0) {
        return fn_8014BF38(arg0, (s32) ("[Slg][SlgArmsBase] CreateSpr() nSprNum error."));
    }
    if (arg2 == 0) {
        return fn_8014BF38(arg0, (s32) ("[Slg][SlgArmsBase] pSprRes is NULL."));
    }
    fn_8014C048(arg0);
    ((Obj804026CC *)arg0)->f64 = arg1;
    ((Obj804026CC *)arg0)->f60 = (void **)(fn_8000D7B8(arg1 * 4));
    index = arg3 * 4;
    for (i = 0, off = 0; i < ((Obj804026CC *)arg0)->f64; off += 4, i++) {
        obj = fn_8000D760(0x200);
        if (obj != 0) {
            base = ((Obj803EC338 *)arg2)->f3C;
            if (base == 0 || (u32) arg3 >= (u32)((Obj803EC338 *)arg2)->f40) {
                value = 0;
            } else {
                value = M2C_FIELD((u8 *) (index + base), s32 *, 0);
            }
            obj = fn_801645E4(obj, value, i);
        }
        ((T8014B810_e *)((u8 *) ((Obj804026CC *)arg0)->f60 + off))->f0 = obj;
        fn_80164EF0((void *) ((T8014B810_e *)((u8 *) ((Obj804026CC *)arg0)->f60 + off))->f0);
        if (arg0->f188 & 2) {
            fn_800B6BC4((void *) ((T8014B810_e *)((u8 *) ((Obj804026CC *)arg0)->f60 + off))->f0, (u8 *) arg0 + 0x78);
        }
    }
    ((Obj804026CC *)arg0)->f4 &= 0x7FFFFFFF;
    return 1;
}
#pragma global_optimizer reset

void fn_8014B938(void *arg0, void *arg1) {

void *child;
AttachObj8014 *parent;
u8 *entry=(u8*)arg1;
u32 index;
while ((index=((T_fn_8014B938_entry *)entry)->f0) != 0xffffffff) {
child=((void **)((Obj80403330 *)arg0)->f60)[index];
if(child != NULL) {
s32 motion=((T_fn_8014B938_entry *)entry)->f4;
if(motion>=0) fn_80165394(child,motion,0.0f,0,-1,0.0f);
s32 pindex=((T_fn_8014B938_entry *)entry)->fC;
if(pindex!=-1) {
s32 mode=((T_fn_8014B938_entry *)entry)->f8;
if(mode!=0) {
parent=(AttachObj8014*)((void **)((Obj80403330 *)arg0)->f60)[pindex];
switch(mode) {
case 1:
fn_80164F2C(parent,child,parent->getAttach(((T_fn_8014B938_entry *)entry)->f10));
((Obj80403420 *)child)->f1E8=((T_fn_8014B938_entry *)entry)->f14;
((Obj80403420 *)child)->f1EC=((T_fn_8014B938_entry *)entry)->f18;
break;
case 2:
fn_80164F90(parent,child);
((Obj80403420 *)child)->f1E8=((T_fn_8014B938_entry *)entry)->f14;
((Obj80403420 *)child)->f1EC=((T_fn_8014B938_entry *)entry)->f18;
break;
}
}
}
}
entry+=0x1c;
}
}

s32 fn_8014BA5C(Obj80402E70 *arg0,s32 arg1,s32 arg2,s32 arg3) {
s32 fn_8000D760(s32); s32 fn_8000D7B8(s32);
void fn_8014C0FC(void *); s32 fn_801682DC(s32);
M2C_UNK fn_801685E8(s32,s32);
s32 fn_8014BF38(void *,s32,...);
s32 off,start,obj,i,end; void *entry;
fn_8014C0FC(arg0);
switch(arg2) {
case 0:arg0->f190=0; start=1;end=9;break;
case 1:arg0->f190=0; start=1;end=0x203;break;
case 2:arg0->f190=10; start=11;end=0xDE;break;
case 3:arg0->f190=-1; start=0;end=1;break;
case 4:arg0->f190=-1; start=0;end=1;break;
case 5:arg0->f190=0xDE; start=0xDF;end=0x110;break;
default:return fn_8014BF38(arg0,(s32)("[SLG][SlgArmsBase] CreateTextFromGTPA() Type error."));
}
arg0->f5C=end-start;
if(end-start<=0)return 0;
arg0->f58 = (u8 *)(fn_8000D7B8((end-start)*4));
for(i=0,off=0;i<arg0->f5C;start++,i++,off+=4) {
obj=fn_8000D760(0xE0);if(obj)obj=fn_801682DC(obj);
*(s32*)(arg0->f58+off)=obj;
((M2C_UNK (*)(s32,s32,s32))fn_801685E8)(*(s32*)(arg0->f58+off),arg1,start);
entry=*(void**)(arg0->f58+off);
((T_fn_8014BA5C_entry *)entry)->fA4|=2;
((T_fn_8014BA5C_entry *)entry)->fB0=arg3;
}
return 1;
}

s32 fn_8014BBEC(Obj80401BF0 *arg0, s32 arg1, s32 arg2) {
    s32 fn_8000D760(s32);
    s32 fn_8000D7B8(s32);
    void fn_8014C0FC(void *);
    s32 fn_801682DC(s32);
    s32 off;
    s32 i;
    s32 obj;
    void *entry;

    fn_8014C0FC(arg0);
    arg0->f5C = arg1;
    if (arg1 <= 0) {
        return 0;
    }
    arg0->f58 = (u8 *)(fn_8000D7B8(arg1 * 4));
    for (i = 0, off = 0; i < arg0->f5C; i++, off += 4) {
        obj = fn_8000D760(0xE0);
        if (obj != 0) {
            obj = fn_801682DC(obj);
        }
        *(s32 *) (arg0->f58 + off) = obj;
        entry = *(void **) (arg0->f58 + off);
        ((T_fn_8014BBEC_entry *)entry)->fA4 |= 2;
        ((T_fn_8014BBEC_entry *)entry)->fB0 = arg2;
    }
    return 1;
}

void fn_8014BCB0(Obj80402E70 *arg0) {
    M2C_UNK fn_80165234(s32, s32);
    s32 off;
    s32 i;
    s32 idx;
    u8 *obj;
    s32 scaled;

    for (off = 0, i = 0; i < arg0->f5C; off += 4, i++) {
        obj = *(u8 **) (arg0->f58 + off);
        idx = ((T_fn_8014BCB0_obj *)obj)->fC0;
        if (idx >= 0 && arg0->f64 > idx) {
            scaled = idx * 4;
            ((T_fn_8014BCB0_obj *)obj)->fBC = *(s32 *) ((u8 *)arg0->f60 + scaled);
            fn_80165234(*(s32 *) ((u8 *)arg0->f60 + scaled), *(s32 *) (arg0->f58 + off));
        }
    }
}

typedef struct T8014BD4C_e {
    void *f0;
} T8014BD4C_e;
void fn_8014BD4C(Obj80402E70 *arg0) {
    s32 off;
    s32 i;
    void *p;

    for (i = 0, off = 0; i < arg0->f5C; i++, off += 4) {
        p = ((T8014BD4C_e *)((u8 *) arg0->f58 + off))->f0;
        ((T_fn_8014BD4C_p *)p)->fA4 = ((T_fn_8014BD4C_p *)p)->fA4 | 1;
    }
}

void fn_8014BD84(Obj80403330 *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    s32 fn_8000D7B8(s32);
    void fn_8014C1B0(void *);
    s32 fn_8015CBAC(s32);
    s32 off;
    s32 i;
    s32 obj;

    fn_8014C1B0(arg0);
    arg0->f6C = arg1;
    arg0->f68 = (void *)(fn_8000D7B8(arg1 * 4));
    for (i = 0, off = 0; i < arg0->f6C; i++, off += 4) {
        obj = fn_8000D760(0x6C);
        if (obj != 0) {
            obj = fn_8015CBAC(obj);
        }
        *(s32 *) ((u8 *)arg0->f68 + off) = obj;
    }
}

void fn_8014BE10(Obj80403330 *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    s32 fn_8000D7B8(s32);
    void fn_8014C264(void *);
    s32 fn_800B784C(s32, s32);
    s32 off;
    s32 i;
    s32 obj;

    fn_8014C264(arg0);
    arg0->f74 = arg1;
    arg0->f70 = (void *)(fn_8000D7B8(arg1 * 4));
    for (i = 0, off = 0; i < arg0->f74; i++, off += 4) {
        obj = fn_8000D760(0x24);
        if (obj != 0) {
            obj = fn_800B784C(obj, 1);
        }
        *(s32 *) ((u8 *)arg0->f70 + off) = obj;
    }
}

void fn_8014BEA0(Obj80403330 *arg0) {
    M2C_UNK fn_80165224(void *);
    s32 zero;
    s32 off;
    s32 i;
    Obj80403420 *obj;

    zero = 0;
    for (i = 0, off = 0; i < arg0->f64; off += 4, i++) {
        obj = (Obj80403420 *)*(void **)((u8 *)arg0->f60 + off);
        if (obj != NULL) {
            fn_80165224(obj);
            obj = (Obj80403420 *)*(void **)((u8 *)arg0->f60 + off);
            ((Obj80403420 *)obj)->f1D4 = (Obj80403420 *)(zero);
            obj->f1D8 = zero;
            obj = (Obj80403420 *)*(void **)((u8 *)arg0->f60 + off);
            ((Obj80403420 *)obj)->f1DC = (Obj80403420 *)(zero);
            obj->f1E0 = zero;
        }
    }
}

s32 fn_8014BF38(void *arg0, s32 arg1, ...) {
M2C_UNK fn_8021AC84(M2C_UNK *,s32,void*);
M2C_UNK fn_8000ED4C(void*,...);
va_list ap;
char buf[0x200];
__builtin_va_info(&ap);
fn_8021AC84((M2C_UNK*)buf,arg1,ap);
fn_8000ED4C(buf);
((Obj804026CC *)arg0)->f4|=0x40000000;
return 0;
}

s32 fn_8014BFF0(void *arg0) {
    extern void *lbl_8056FFC8;
    
    f32 value;
    f32 step;

    if ((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        step = 0.0f;
    } else {
        step = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
    }
    value = ((T_fn_8014BFF0_arg0 *)arg0)->f54 - step;
    ((T_fn_8014BFF0_arg0 *)arg0)->f54 = value;
    if (value <= 0.0f) {
        ((T_fn_8014BFF0_arg0 *)arg0)->f54 = 0.0f;
        return 1;
    }
    return 0;
}

void fn_8014C048(void *arg0) {
    s32 zero;
    s32 off;
    s32 i;

    zero = 0;
    for (i = 0, off = 0; i < ((Obj80401BF0 *)arg0)->f64; off += 4, i++) {
        if (*(Obj803DFE00V **)((u8 *)((Obj80401BF0 *)arg0)->f60 + off) != NULL) {
            delete *(Obj803DFE00V **)((u8 *)((Obj80401BF0 *)arg0)->f60 + off);
            *(s32 *)((u8 *)((Obj80401BF0 *)arg0)->f60 + off) = zero;
        }
    }
    if (((Obj80401BF0 *)arg0)->f60 != NULL) {
        fn_8000D82C(((Obj80401BF0 *)arg0)->f60);
        ((Obj80401BF0 *)arg0)->f60 = (void **)NULL;
    }
    ((Obj80401BF0 *)arg0)->f64 = 0;
}

void fn_8014C0FC(void *arg0) {
    s32 zero;
    s32 off;
    s32 i;

    zero = 0;
    for (i = 0, off = 0; i < ((Obj80401BF0 *)arg0)->f5C; off += 4, i++) {
        if (*(Obj803DFE00V **)(((Obj80401BF0 *)arg0)->f58 + off) != NULL) {
            delete *(Obj803DFE00V **)(((Obj80401BF0 *)arg0)->f58 + off);
            *(s32 *)(((Obj80401BF0 *)arg0)->f58 + off) = zero;
        }
    }
    if (((Obj80401BF0 *)arg0)->f58 != NULL) {
        fn_8000D82C(((Obj80401BF0 *)arg0)->f58);
        ((Obj80401BF0 *)arg0)->f58 = (u8 *)NULL;
    }
    ((Obj80401BF0 *)arg0)->f5C = 0;
}

void fn_8014C1B0(void *arg0) {
    s32 zero;
    s32 off;
    s32 i;

    zero = 0;
    for (i = 0, off = 0; i < ((Obj80401BF0 *)arg0)->f6C; off += 4, i++) {
        if (*(Obj803DFE00V **)(((Obj80401BF0 *)arg0)->f68 + off) != NULL) {
            delete *(Obj803DFE00V **)(((Obj80401BF0 *)arg0)->f68 + off);
            *(s32 *)(((Obj80401BF0 *)arg0)->f68 + off) = zero;
        }
    }
    if (((Obj80403330 *)arg0)->f68 != NULL) {
        fn_8000D82C(((Obj80403330 *)arg0)->f68);
        ((Obj80403330 *)arg0)->f68 = NULL;
    }
    ((Obj80401BF0 *)arg0)->f6C = 0;
}

void fn_8014C264(void *arg0) {
    s32 zero;
    s32 off;
    s32 i;

    zero = 0;
    for (i = 0, off = 0; i < ((Obj80401BF0 *)arg0)->f74; off += 4, i++) {
        if (*(Obj803DFE00V **)(((Obj80401BF0 *)arg0)->f70 + off) != NULL) {
            delete *(Obj803DFE00V **)(((Obj80401BF0 *)arg0)->f70 + off);
            *(s32 *)(((Obj80401BF0 *)arg0)->f70 + off) = zero;
        }
    }
    if (((Obj80403330 *)arg0)->f70 != NULL) {
        fn_8000D82C(((Obj80403330 *)arg0)->f70);
        ((Obj80403330 *)arg0)->f70 = NULL;
    }
    ((Obj80401BF0 *)arg0)->f74 = 0;
}

void fn_8014C318(s32 arg0) {
    M2C_UNK fn_8014B4FC(struct VObjB4FC *arg0, s32 arg1);
    ((s32 (*)(s32))fn_8014B4FC)(arg0 - 0x34);
}

extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
extern void fn_8019A3D0();
extern void fn_800F0240();
void *lbl_80401BF0[20] = {
    0, 0, &fn_8014B4FC, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_8014B5B4, &fn_8014B6A0,
    &fn_8014B7F0, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8, 0, 0,
    &fn_8014C318, &fn_8019A3D0, &fn_800F0240, 0
};

} /* extern "C" */
