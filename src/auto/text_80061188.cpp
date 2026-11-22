/* Functions from 0x80061188 to 0x80062138, a part of text_80061188.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80060C20.h"
#include "cls/S80061720.h"
#include "cls/Obj803EC830.h"

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

/* structs of this unit (struct conversion, hgen) */
/* T80061B38_end: object behind fn_800619A4:arg0, fn_800619A4:cur, fn_80061B38:arg0, fn_80061B38:end (+1 more) (inferred from its accesses, s51) */
#define T80061B38_end_MEMBERS \
    u8 p0[0x70]; \
    f32 f70; \
    f32 f74; \
    u8 p78[0x4]; \
    void *f7C; \
    void *f80;
typedef struct T80061B38_end { T80061B38_end_MEMBERS } T80061B38_end;
/* T80061C28_arg2: object behind fn_80061C28:arg2 (inferred from its accesses, s51) */
#define T80061C28_arg2_MEMBERS \
    u8 p0[0x60]; \
    f32 f60; \
    f32 f64; \
    f32 f68; \
    f32 f6C; \
    f32 f70; \
    f32 f74; \
    s32 f78;
typedef struct T80061C28_arg2 { T80061C28_arg2_MEMBERS } T80061C28_arg2;
/* S80061600: first parameter of fn_80061600; merged with 2 other structs of this unit with a compatible layout (s52) */
#define S80061600_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
typedef struct S80061600 { S80061600_MEMBERS } S80061600;
/* S80061750: first parameter of fn_80061750 */
#define S80061750_MEMBERS \
    u8 p0[0x60]; \
    f32 f60; \
    f32 f64; \
    f32 f68; \
    f32 f6C; \
    f32 f70; \
    u8 p74[0x4]; \
    s32 f78; \
    s32 f7C; \
    s32 f80;
typedef struct S80061750 { S80061750_MEMBERS } S80061750;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80061600_arg1 T_fn_80061600_arg1;
typedef struct T_fn_80061624_arg1 T_fn_80061624_arg1;
typedef struct T_fn_800616FC_arg1 T_fn_800616FC_arg1;
typedef struct T_fn_80061F68_arg3 T_fn_80061F68_arg3;
typedef struct T_fn_80061574_arg3 T_fn_80061574_arg3;
typedef struct T_fn_800615FC_arg3 T_fn_800615FC_arg3;
#define T_fn_80061600_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_80061600_arg1 { T_fn_80061600_arg1_MEMBERS };
#define T_fn_80061624_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_80061624_arg1 { T_fn_80061624_arg1_MEMBERS };
#define T_fn_800616FC_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_800616FC_arg1 { T_fn_800616FC_arg1_MEMBERS };
#define T_fn_80061F68_arg3_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x60]; \
    f32 f70; \
    u8 p74[0x4]; \
    void *f78;
struct T_fn_80061F68_arg3 { T_fn_80061F68_arg3_MEMBERS };
#define T_fn_80061574_arg3_MEMBERS \
    u8 p0[0x78]; \
    s32 f78;
struct T_fn_80061574_arg3 { T_fn_80061574_arg3_MEMBERS };
#define T_fn_800615FC_arg3_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x60]; \
    f32 f70; \
    u8 p74[0x4]; \
    struct S80060C20 *f78;
struct T_fn_800615FC_arg3 { T_fn_800615FC_arg3_MEMBERS };

void fn_803A1100(s32,s32);

M2C_UNK fn_803A1240(void*,void*,void*);
f32 fn_803A10FC(void*,void*);
f32 fn_803A1194(void*);

void fn_803A12B0(void*,void*,f32);

s32 fn_8000D760(s32);

extern s32 lbl_8056FDA0;

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);
typedef struct { s32 delta; s32 slot; void *fn; } PmfRaw_80061188;

f32 fn_803787CC(void *, void *, void *);

s32 fn_8000D810(void *arg0);

void fn_80061188(void) {
    M2C_UNK fn_80062E30(void *arg0, s32 arg1, M2C_UNK arg2, void *arg3);
    ((M2C_UNK (*)(void))fn_80062E30)();
}

s32 fn_8006118C(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    M2C_UNK fn_80062D1C(s32, s32);
    void fn_80061D18(s32, s32, void *);

    if (fn_80062D1C(arg1, arg0) == 0) {
        return 0;
    }
    if (arg3 != 0) {
        fn_80061D18(arg0, arg1, (void *)arg3);
    }
    return 1;
}

s32 fn_80061204(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    M2C_UNK fn_80062B5C(s32, s32);
    void fn_80061D18(s32, s32, void *);

    if (fn_80062B5C(arg1, arg0) == 0) {
        return 0;
    }
    if (arg3 != 0) {
        fn_80061D18(arg0, arg1, (void *)arg3);
    }
    return 1;
}

s32 fn_8006127C(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    M2C_UNK fn_800629C8(s32, s32);
    void fn_80061D18(s32, s32, void *);

    if (fn_800629C8(arg1, arg0) == 0) {
        return 0;
    }
    if (arg3 != 0) {
        fn_80061D18(arg0, arg1, (void *)arg3);
    }
    return 1;
}

void fn_800612F4(void) {
    M2C_UNK fn_80062D24(void *arg0,void *arg1,void *arg2,void *arg3);
    ((M2C_UNK (*)(void))fn_80062D24)();
}

void fn_800612F8(void) {
    M2C_UNK fn_80062D1C();
    fn_80062D1C();
}

void fn_800612FC(void) {
    M2C_UNK fn_80062D14();
    fn_80062D14();
}

s32 fn_80061300(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    M2C_UNK fn_80062B54(s32, s32);
    void fn_80061D18(s32, s32, void *);

    if (fn_80062B54(arg1, arg0) == 0) {
        return 0;
    }
    if (arg3 != 0) {
        fn_80061D18(arg0, arg1, (void *)arg3);
    }
    return 1;
}

s32 fn_80061378(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    M2C_UNK fn_80062990(s32, s32);
    void fn_80061D18(s32, s32, void *);

    if (fn_80062990(arg1, arg0) == 0) {
        return 0;
    }
    if (arg3 != 0) {
        fn_80061D18(arg0, arg1, (void *)arg3);
    }
    return 1;
}

s32 fn_800613F0(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    M2C_UNK fn_8006234C(s32, s32);
    void fn_80061D18(s32, s32, void *);

    if (fn_8006234C(arg1, arg0) == 0) {
        return 0;
    }
    if (arg3 != 0) {
        fn_80061D18(arg0, arg1, (void *)arg3);
    }
    return 1;
}

void fn_80061468(void) {
    M2C_UNK fn_80062B5C(void *arg0, void *arg1, s32 arg2, void *arg3);
    ((M2C_UNK (*)(void))fn_80062B5C)();
}

void fn_8006146C(void) {
    M2C_UNK fn_80062B54();
    fn_80062B54();
}

void fn_80061470(void) {
    M2C_UNK fn_80062B4C();
    fn_80062B4C();
}

s32 fn_80061474(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    M2C_UNK fn_800626D8(s32, s32);
    void fn_80061D18(s32, s32, void *);

    if (fn_800626D8(arg1, arg0) == 0) {
        return 0;
    }
    if (arg3 != 0) {
        fn_80061D18(arg0, arg1, (void *)arg3);
    }
    return 1;
}

s32 fn_800614EC(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    M2C_UNK fn_80062138(void *arg0,void *arg1,s32 arg2,void *arg3);
    void fn_80061D18(s32, s32, void *);

    if (fn_80062138((void *)arg1, (void *)arg0, arg2, (void *)arg3) == 0) {
        return 0;
    }
    if (arg3 != 0) {
        fn_80061D18(arg0, arg1, (void *)arg3);
    }
    return 1;
}

void fn_80061564(void) {
    M2C_UNK fn_800629C8(f32 *arg0, s32 arg1, void *arg2, void *arg3);
    ((M2C_UNK (*)(void))fn_800629C8)();
}

void fn_80061568(void) {
    M2C_UNK fn_80062990();
    fn_80062990();
}

void fn_8006156C(void) {
    M2C_UNK fn_800626D8(void *arg0,void *arg1,s32 arg2,void *arg3);
    ((M2C_UNK (*)(void))fn_800626D8)();
}

void fn_80061570(void) {
    M2C_UNK fn_80062494(void *arg0, void *arg1, void *arg2, void *arg3);
    ((M2C_UNK (*)(void))fn_80062494)();
}

s32 fn_80061574(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    M2C_UNK fn_80061F68(s32, s32);
    void fn_80061D18(s32, s32, void *);

    if (fn_80061F68(arg1, arg0) == 0) {
        return 0;
    }
    if (arg3 != 0) {
        fn_80061D18(arg0, arg1, (void *)arg3);
    }
    return 1;
}

void fn_800615EC(void) {
    M2C_UNK fn_80062384(void *arg0, s32 arg1, s32 arg2, void *arg3);
    ((M2C_UNK (*)(void))fn_80062384)();
}

void fn_800615F0(void) {
    M2C_UNK fn_8006234C();
    fn_8006234C();
}

void fn_800615F4(void) {
    M2C_UNK fn_80062138(void *arg0,void *arg1,s32 arg2,void *arg3);
    ((M2C_UNK (*)(void))fn_80062138)();
}

void fn_800615F8(void) {
    M2C_UNK fn_80061F68(void *arg0, void *arg1, void *arg2, void *arg3);
    ((M2C_UNK (*)(void))fn_80061F68)();
}

s32 fn_800615FC(void *arg0, void *arg1, void *arg2, void *arg3) {
    s32 fn_80061E10(void *, S80060C20 *, void *, void *);
    return fn_80061E10(arg0, (S80060C20 *)arg1, arg2, arg3);
}

void fn_80061600(S80061600 *arg0, const void *arg1) {
    arg0->f0 = ((T_fn_80061600_arg1 *)arg1)->f0;
    arg0->f4 = ((T_fn_80061600_arg1 *)arg1)->f4;
    arg0->f8 = ((T_fn_80061600_arg1 *)arg1)->f8;
    arg0->fC = ((T_fn_80061600_arg1 *)arg1)->fC;
}

void fn_80061624(S80061600 *arg0, const void *arg1) {
    arg0->f0 = ((T_fn_80061624_arg1 *)arg1)->f0;
    arg0->f4 = ((T_fn_80061624_arg1 *)arg1)->f4;
    arg0->f8 = ((T_fn_80061624_arg1 *)arg1)->f8;
    arg0->fC = ((T_fn_80061624_arg1 *)arg1)->fC;
}

void fn_80061648(void) {
    M2C_UNK fn_8039E544();
    fn_8039E544();
}

typedef struct { f32 x, y, z, w; } Q8006164C;
typedef struct { Q8006164C rot; f32 x, y, z; } O8006164C;
typedef struct Q8006164CWords { u32 w[sizeof(Q8006164C) / 4]; } Q8006164CWords; /* Q8006164C as words: C++ would copy it member by member */
typedef struct Vec4_8003EB0CWords { u32 w[sizeof(Vec4_8003EB0C) / 4]; } Vec4_8003EB0CWords; /* Vec4_8003EB0C as words: C++ would copy it member by member */
void fn_8006164C(O8006164C *o, const Q8006164C *q) {
    Q8006164C d;
    Q8006164C t;
    fn_803A1240(&t, (void *)q, o);
    *(Q8006164CWords *)&d = *(Q8006164CWords *)&t;
    o->rot.x = q->x;
    o->rot.y = q->y;
    o->rot.z = q->z;
    o->rot.w = q->w;
    o->x += d.x;
    o->y += d.y;
    o->z += d.z;
}

void fn_800616FC(S80061600 *arg0, const void *arg1) {
    arg0->f0 = ((T_fn_800616FC_arg1 *)arg1)->f0;
    arg0->f4 = ((T_fn_800616FC_arg1 *)arg1)->f4;
    arg0->f8 = ((T_fn_800616FC_arg1 *)arg1)->f8;
    arg0->fC = ((T_fn_800616FC_arg1 *)arg1)->fC;
}

M2C_UNK fn_80061720(S80061720 *arg0) {

    arg0->f60 = arg0->f64 = arg0->f68 = 0.0f;
    arg0->f6C = 1.0f;
    arg0->f70 = 0.0f;
    arg0->f78 = 0;
    arg0->f7C = 0;
    arg0->f80 = 0;
}

void *fn_80061750(S80061750 *arg0, S80060C20 *arg1) {
    M2C_UNK fn_80061828(void *arg0, void *arg1);
    fn_80061828(arg0, arg1);
    arg0->f60 = (f32) arg1->f60;
    arg0->f64 = (f32) arg1->f64;
    arg0->f68 = (f32) arg1->f68;
    arg0->f6C = (f32) arg1->f6C;
    arg0->f70 = (f32) arg1->f70;
    arg0->f78 = (s32) (s32)arg1->f78;
    arg0->f7C = 0;
    arg0->f80 = 0;
    return arg0;
}

M2C_UNK fn_800617C8(S80060C20 *arg0, s32 arg1) {
    void fn_80061830(S80060C20 *);

    if (arg0 != 0) {
        if (arg0->f7C == 0) {
            fn_80061830(arg0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_80061828(void *arg0, void *arg1) {
    M2C_UNK fn_8037EDD0(void *, void *, s32);
    return fn_8037EDD0(arg0, arg1, 0x60);
}

void fn_80061830(S80060C20 *arg0) {
    M2C_UNK fn_800617C8(S80060C20 *, s32);
    void *next;
    S80060C20 *p;

    p = arg0->f80;
    while (p != 0) {
        next = p->f80;
        fn_800617C8(p, 1);
        p = (S80060C20 *)next;
    }
    arg0->f80 = 0;
}

void fn_8006188C(void *arg0) {
    void fn_80061830(S80060C20 *);
    M2C_UNK fn_8035F1A0(s32);
    M2C_UNK fn_8035F1A4(M2C_UNK);
    extern u8 fn_80061904[];
    extern void *lbl_8056FDD0;
    extern void *lbl_8056FDD4;

    fn_80061830((S80060C20 *)arg0);
    lbl_8056FDD0 = 0;
    lbl_8056FDD4 = arg0;
    fn_8035F1A0(1);
    fn_8035F1A4((M2C_UNK) fn_80061904);
}

void fn_800618D8(void) {
    M2C_UNK fn_8035F1A0(M2C_UNK);
    M2C_UNK fn_8035F1A4(M2C_UNK);
    fn_8035F1A4(0);
    fn_8035F1A0(0);
}

s32 fn_80061904(void *arg0) {
    extern void *lbl_8056FDD0;
    extern void *lbl_8056FDD4;
    void *var_r3;

    if (lbl_8056FDD0 != 0) {
        var_r3 = (void *) fn_8000D760(0x84);
        if (var_r3 != 0) {
            var_r3 = (void *) fn_80061720((S80061720 *)var_r3);
        }
        M2C_FIELD(lbl_8056FDD4, void **, 0x80) = var_r3;
        if (M2C_FIELD(lbl_8056FDD4, void **, 0x80) == 0) {
            return 0;
        }
        lbl_8056FDD0 = lbl_8056FDD4;
        lbl_8056FDD4 = M2C_FIELD(lbl_8056FDD4, void **, 0x80);
        fn_80061828(lbl_8056FDD4, arg0);
        M2C_FIELD(lbl_8056FDD4, void **, 0x7C) = lbl_8056FDD0;
    } else {
        lbl_8056FDD0 = lbl_8056FDD4;
        fn_80061828(lbl_8056FDD4, arg0);
    }
    return 0;
}

void fn_800619A4(void *arg0) {
 void fn_80061C28(void *,Obj803EC830 *,void *);
 f32 fn_8039DF18(f32);
 f32 fn_803A10FC(void *,void *);
 
 void *cur; void *vec; S80060C20 *candidate; void *previous; S80060C20 *next; void *othervec;
 S80060C20 *candidate2; void *previous2; S80060C20 *next2;
 f32 epsilon;
 f32 one;
 f32 height,height2;
 one=1.0f;
 epsilon=0.01f;
 cur=arg0;
 while(cur && (candidate=(S80060C20 *)((T80061B38_end *)cur)->f80)!=0) {
 height=((T80061B38_end *)cur)->f70; previous=cur; vec=(u8*)cur+0x60;
 while(candidate) {
 othervec=(u8*)candidate+0x60;
 next=candidate->f80;
 if(fn_8039DF18(height-candidate->f70)<epsilon && one-fn_803A10FC(vec,othervec)<epsilon) {
 fn_800617C8(candidate,1);
 ((S80060C20 *)previous)->f80 = next;
 if(next) next->f7C = (S80060C20_f7C *)previous;
 } else previous=candidate;
 candidate=next;
 }
 cur=((T80061B38_end *)cur)->f80;
 }
 epsilon=0.01f; cur=arg0;
 while(cur && (candidate2=(S80060C20 *)((T80061B38_end *)cur)->f80)!=0) {
 height2=((T80061B38_end *)cur)->f70; previous2=cur;
 while(candidate2) {
 next2=candidate2->f80;
 if(fn_8039DF18(height2-candidate2->f70)<epsilon) {
 if(((T80061B38_end *)cur)->f74<candidate2->f74) fn_80061C28(arg0, (Obj803EC830 *)cur, (void *)candidate2);
 fn_800617C8(candidate2,1);
 ((S80060C20 *)previous2)->f80 = next2;
 if(next2) next2->f7C = (S80060C20_f7C *)previous2;
 } else previous2=candidate2;
 candidate2=next2;
 }
 cur=((T80061B38_end *)cur)->f80;
 }
}

void fn_80061B38(void *arg0) {
    void fn_80061C28(void *,Obj803EC830 *,void *);
   f32 fn_8039DF18(f32);
   
   f32 threshold;
   void *end; S80060C20 *cur; S80060C20 *next;
   end=arg0;
   while(((T80061B38_end *)end)->f80) end=((T80061B38_end *)end)->f80;
   threshold=0.01f;
   while(arg0!=end) {
   cur=(S80060C20 *)arg0;
   while(cur!=end) {
   next=(S80060C20 *)cur->f80;
   if(fn_8039DF18(next->f70-cur->f70)<threshold) {
   if(next->f74>cur->f74) fn_80061C28(arg0, (Obj803EC830 *)cur, (void *)next);
   } else if(cur->f70<next->f70) fn_80061C28(arg0, (Obj803EC830 *)cur, (void *)next);
   cur=next;
   }
   end=((T80061B38_end *)end)->f7C;
   }
  }
  
void fn_80061C28(void *arg0, Obj803EC830 *arg1, T80061C28_arg2 *arg2) {
    M2C_UNK fn_8037EDD0(void *, void *, s32);
    struct Quat { f32 x, y, z, w; };
    typedef struct QuatWords { u32 w[sizeof(struct Quat) / 4]; } QuatWords; /* C++ would copy struct Quat member by member */
    struct Quat q;
    u8 tmp[0x60];
    f32 t70;
    f32 t74;
    s32 t78;

    fn_8037EDD0(tmp, arg1, 0x60);
    fn_8037EDD0(arg1, arg2, 0x60);
    fn_8037EDD0(arg2, tmp, 0x60);
    *(QuatWords *)&q = *(QuatWords *)((u8 *)arg1 + 0x60);
    M2C_FIELD(arg1, f32 *, 0x60) = arg2->f60;
    arg1->f64 = arg2->f64;
    arg1->f68 = arg2->f68;
    M2C_FIELD(arg1, f32 *, 0x6C) = arg2->f6C;
    arg2->f60 = q.x;
    arg2->f64 = q.y;
    arg2->f68 = q.z;
    arg2->f6C = q.w;
    t70 = M2C_FIELD(arg1, f32 *, 0x70);
    M2C_FIELD(arg1, f32 *, 0x70) = arg2->f70;
    arg2->f70 = t70;
    t74 = M2C_FIELD(arg1, f32 *, 0x74);
    M2C_FIELD(arg1, f32 *, 0x74) = arg2->f74;
    arg2->f74 = t74;
    t78 = arg1->f78;
    arg1->f78 = arg2->f78;
    arg2->f78 = t78;
}

typedef struct Quat_61D18 { f32 x, y, z, w; } Quat_61D18;
static inline Quat_61D18 QuatConj_61D18(const Quat_61D18 *q) {
    Quat_61D18 r;
    r.x = -q->x;
    r.y = -q->y;
    r.z = -q->z;
    r.w = q->w;
    return r;
}
static inline void QuatSet_61D18(Quat_61D18 *dst, Quat_61D18 q) {
    dst->x = q.x;
    dst->y = q.y;
    dst->z = q.z;
    dst->w = q.w;
}
void fn_80061D18(s32 arg0, s32 arg1, void *arg2) {
    Quat_61D18 q = QuatConj_61D18((Quat_61D18 *)((u8 *)arg2 + 0x60));
    ((T_fn_80061574_arg3 *)arg2)->f78 = arg1;
    QuatSet_61D18((Quat_61D18 *)((u8 *)arg2 + 0x60), q);
}

s32 fn_80061D94(PmfObj *arg0, PmfObj *arg1, s32 arg2, s32 arg3) {
    extern const PmfRaw_80061188 lbl_803B7BF8[];
    return (arg0->*((const PmfFn3 (*)[5])lbl_803B7BF8)[arg0->id][arg1->id])(arg1, arg2, arg3);
}
void fn_80061DD8(PmfObj *arg0, void *arg1) {
    extern const PmfRaw_80061188 lbl_803B7D24[];
    (arg0->*((const PmfFn *)lbl_803B7D24)[arg0->id])(arg1);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 fn_80061E10(void *arg0, S80060C20 *arg1, void *arg2, void *arg3) {
void fn_803A1100(s32,s32);
f32 fn_803A1194(void *);
void fn_803A12B0(void *,void *,f32);
M2C_UNK fn_803A11D0(void *,void *,void *);
Vec4_8003EB0C sp58,sp48,sp38,sp28,sp18,sp8;
f32 distance;
f32 radii;
S80060C20 *self=(S80060C20 *)arg0;
fn_803A1240(&sp28,self,arg1);
*(Vec4_8003EB0CWords *)&sp58 = *(Vec4_8003EB0CWords *)&sp28;
distance=fn_803A1194(&sp58);
if(distance>self->f10+arg1->f10) return 0;
if(arg3) {
fn_803A1100((s32)((u8 *)arg3+0x60),(s32)&sp58);
fn_803A12B0(&sp18,(u8 *)arg3+0x60,arg1->f10);
*(Vec4_8003EB0CWords *)&sp38 = *(Vec4_8003EB0CWords *)&sp18;
fn_803A11D0(&sp8,arg1,&sp38);
*(Vec4_8003EB0CWords *)&sp48 = *(Vec4_8003EB0CWords *)&sp8;
((T_fn_800615FC_arg3 *)arg3)->f0=sp48.x;
((T_fn_800615FC_arg3 *)arg3)->f4=sp48.y;
((T_fn_800615FC_arg3 *)arg3)->f8=sp48.z;
((T_fn_800615FC_arg3 *)arg3)->fC=sp48.w;
radii=self->f10+arg1->f10;
((T_fn_800615FC_arg3 *)arg3)->f78=arg1;
((T_fn_800615FC_arg3 *)arg3)->f70=radii-distance;
}
return 1;
}

s32 fn_80061F68(void *arg0, void *arg1, void *arg2, void *arg3) {
void fn_803A1100(s32,s32);
f32 fn_803787CC(void *, void *, void *);
void fn_803A12B0(void *,void *,f32);
M2C_UNK fn_803A11D0(void *,void *,void *);
Vec4_8003EB0C spA8,sp98,sp88,sp78,sp68,sp58,sp48,sp38,sp28,sp18,sp8;
f32 distance,radii;
S80060C20 *self=(S80060C20 *)arg0;
sp98.x=((S80060C20 *)arg1)->f0;sp98.y=((S80060C20 *)arg1)->f4;sp98.z=((S80060C20 *)arg1)->f8;sp98.w=((S80060C20 *)arg1)->fC;
fn_803A1240(&sp38,(u8 *)arg1+0x10,arg1);
*(Vec4_8003EB0CWords *)&sp68 = *(Vec4_8003EB0CWords *)&sp38;
spA8.x=sp68.x;spA8.y=sp68.y;spA8.z=sp68.z;spA8.w=sp68.w;
distance=fn_803787CC(&sp88,self,&sp98);
if(distance>self->f10+((S80060C20 *)arg1)->f20) return 0;
fn_803A1240(&sp28,self,&sp88);
*(Vec4_8003EB0CWords *)&sp78 = *(Vec4_8003EB0CWords *)&sp28;
if(arg3) {
fn_803A1100((s32)((u8 *)arg3+0x60),(s32)&sp78);
fn_803A12B0(&sp18,(u8 *)arg3+0x60,((S80060C20 *)arg1)->f20);
*(Vec4_8003EB0CWords *)&sp48 = *(Vec4_8003EB0CWords *)&sp18;
fn_803A11D0(&sp8,&sp88,&sp48);
*(Vec4_8003EB0CWords *)&sp58 = *(Vec4_8003EB0CWords *)&sp8;
((T_fn_80061F68_arg3 *)arg3)->f0=sp58.x;((T_fn_80061F68_arg3 *)arg3)->f4=sp58.y;((T_fn_80061F68_arg3 *)arg3)->f8=sp58.z;((T_fn_80061F68_arg3 *)arg3)->fC=sp58.w;
radii=self->f10+((S80060C20 *)arg1)->f20;
((T_fn_80061F68_arg3 *)arg3)->f78=arg1;
((T_fn_80061F68_arg3 *)arg3)->f70=radii-distance;
}
return 1;
}

s32 fn_80062138(void *arg0,void *arg1,s32 arg2,void *arg3);

s32 fn_8006234C(s32 arg0, s32 arg1);

s32 fn_80062384(void *arg0, s32 arg1, s32 arg2, void *arg3);

s32 fn_80062494(void *arg0, void *arg1, void *arg2, void *arg3);

s32 fn_800626D8(void *arg0,void *arg1,s32 arg2,void *arg3);

s32 fn_80062990(s32 arg0, s32 arg1);

s32 fn_800629C8(f32 *arg0, s32 arg1, void *arg2, void *arg3);

s32 fn_80062B4C(void);

s32 fn_80062B54(void);

s32 fn_80062B5C(void *arg0, void *arg1, s32 arg2, void *arg3);

s32 fn_80062D14(void);

s32 fn_80062D1C(void);

s32 fn_80062D24(void *arg0,void *arg1,void *arg2,void *arg3);
s32 fn_80062E30(void *arg0, s32 arg1, M2C_UNK arg2, void *arg3);

/* the file's .sbss, in address order (folded from the data-only unit auto_data/sbss_8056FD40.c) */
void * lbl_8056FDD0 = 0;
void * lbl_8056FDD4 = 0;

/* the file's .rodata: pointer-to-member constants {this delta, vtable slot (-1: not virtual), function},
   as the game has them (folded from auto_data/rodata_803B7BB8.c); defined after the code */
extern const PmfRaw_80061188 lbl_803B7BF8[25] = {
    { 0, -1, (void *)fn_800615FC },
    { 0, -1, (void *)fn_800615F8 },
    { 0, -1, (void *)fn_800615F4 },
    { 0, -1, (void *)fn_800615F0 },
    { 0, -1, (void *)fn_800615EC },
    { 0, -1, (void *)fn_80061574 },
    { 0, -1, (void *)fn_80061570 },
    { 0, -1, (void *)fn_8006156C },
    { 0, -1, (void *)fn_80061568 },
    { 0, -1, (void *)fn_80061564 },
    { 0, -1, (void *)fn_800614EC },
    { 0, -1, (void *)fn_80061474 },
    { 0, -1, (void *)fn_80061470 },
    { 0, -1, (void *)fn_8006146C },
    { 0, -1, (void *)fn_80061468 },
    { 0, -1, (void *)fn_800613F0 },
    { 0, -1, (void *)fn_80061378 },
    { 0, -1, (void *)fn_80061300 },
    { 0, -1, (void *)fn_800612FC },
    { 0, -1, (void *)fn_800612F8 },
    { 0, -1, (void *)fn_800612F4 },
    { 0, -1, (void *)fn_8006127C },
    { 0, -1, (void *)fn_80061204 },
    { 0, -1, (void *)fn_8006118C },
    { 0, -1, (void *)fn_80061188 }
};
extern const PmfRaw_80061188 lbl_803B7D24[5] = {
    { 0, -1, (void *)fn_800616FC },
    { 0, -1, (void *)fn_8006164C },
    { 0, -1, (void *)fn_80061648 },
    { 0, -1, (void *)fn_80061624 },
    { 0, -1, (void *)fn_80061600 }
};

} /* extern "C" */
