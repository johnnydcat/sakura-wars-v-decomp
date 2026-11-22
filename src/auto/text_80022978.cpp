/* Functions from 0x80022978 to 0x800233DC, a part of text_8001E134.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80022A98.h"
#include "cls/S80022C50.h"
#include "cls/Obj803E5180.h"
#include "cls/Obj803E5460.h"
#include "cpp/Obj803E5180.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_800230DC_0 { u8 p0[0xC]; void *fC; } Vfn_800230DC_0;
typedef struct Vfn_80022E30_arg0 { u8 p0[0xC]; s32 *fC; } Vfn_80022E30_arg0;
typedef struct Vfn_80022978_arg0 { u8 p0[0x8]; void *f8; void *fC; void *f10; s32 f14; f32 f18; s32 f1C; void *f20; s32 f24; s32 f28; u8 *f2C; } Vfn_80022978_arg0;
/* S80022E70: first parameter of fn_80022E70 */
#define S80022E70_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
typedef struct S80022E70 { S80022E70_MEMBERS } S80022E70;
#include "cls/Obj803E50C8.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E50C8_f8 Obj803E50C8_f8;
typedef struct S80022A98_fC S80022A98_fC;
typedef struct Obj803E52A0_f20 Obj803E52A0_f20;
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct Obj803E50C8_f20 Obj803E50C8_f20;
typedef struct Obj803E50C8_fC Obj803E50C8_fC;
typedef struct T_fn_80022AC8_data T_fn_80022AC8_data;
typedef struct T_fn_80022D84_arg0 T_fn_80022D84_arg0;
typedef struct T_fn_80022DB8_arg0 T_fn_80022DB8_arg0;
typedef struct T_fn_80022DB8_arg0_f24 T_fn_80022DB8_arg0_f24;
typedef struct T_fn_80022DB8_arg0_f10 T_fn_80022DB8_arg0_f10;
typedef struct T_fn_80022DB8_arg0_fC T_fn_80022DB8_arg0_fC;
typedef struct T_fn_80022E60_arg0 T_fn_80022E60_arg0;
#define Obj803E50C8_f8_MEMBERS \
    u8 p0[0x14]; \
    void *f14; \
    struct Obj803E50C8_fC *f18;
struct Obj803E50C8_f8 { Obj803E50C8_f8_MEMBERS };
#define S80022A98_fC_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct S80022A98_fC { S80022A98_fC_MEMBERS };
#define Obj803E52A0_f20_MEMBERS \
    u8 p0[0x98]; \
    s32 f98;
struct Obj803E52A0_f20 { Obj803E52A0_f20_MEMBERS };
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    s32 f24; \
    u8 p28[0x158]; \
    void *f180;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define Obj803E50C8_f20_MEMBERS \
    u8 p0[0x60]; \
    struct Obj803E50C8_f8 *f60;
struct Obj803E50C8_f20 { Obj803E50C8_f20_MEMBERS };
#define Obj803E50C8_fC_MEMBERS \
    u8 p0[0x18]; \
    u8 *f18;
struct Obj803E50C8_fC { Obj803E50C8_fC_MEMBERS };
#define T_fn_80022AC8_data_MEMBERS \
    u8 p0[0xC]; \
    f32 fC; \
    f32 f10;
struct T_fn_80022AC8_data { T_fn_80022AC8_data_MEMBERS };
#define T_fn_80022D84_arg0_MEMBERS \
    u8 p0[0xC]; \
    u32 *fC;
struct T_fn_80022D84_arg0 { T_fn_80022D84_arg0_MEMBERS };
#define T_fn_80022DB8_arg0_MEMBERS \
    u8 p0[0xC]; \
    struct T_fn_80022DB8_arg0_fC *fC; \
    struct T_fn_80022DB8_arg0_f10 *f10; \
    u8 p14[0x4]; \
    f32 f18; \
    u8 p1C[0x8]; \
    struct T_fn_80022DB8_arg0_f24 *f24;
struct T_fn_80022DB8_arg0 { T_fn_80022DB8_arg0_MEMBERS };
#define T_fn_80022DB8_arg0_f24_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct T_fn_80022DB8_arg0_f24 { T_fn_80022DB8_arg0_f24_MEMBERS };
#define T_fn_80022DB8_arg0_f10_MEMBERS \
    u8 p0[0x14]; \
    f32 f14;
struct T_fn_80022DB8_arg0_f10 { T_fn_80022DB8_arg0_f10_MEMBERS };
#define T_fn_80022DB8_arg0_fC_MEMBERS \
    u8 p0[0xC]; \
    f32 fC;
struct T_fn_80022DB8_arg0_fC { T_fn_80022DB8_arg0_fC_MEMBERS };
#define T_fn_80022E60_arg0_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
struct T_fn_80022E60_arg0 { T_fn_80022E60_arg0_MEMBERS };
extern void *lbl_803E5180[16];

    M2C_UNK fn_8035EB38(s32);

    M2C_UNK fn_8039E5C8(f32 *, void *, f32 *);

M2C_UNK fn_8039E338(s32,s32,s32);

M2C_UNK fn_8039E28C(void*);

s32 fn_80381544(f32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

typedef struct UpdateState80022AC8 { u8 pad[0xC]; void *data; u32 unk10; s32 flags; f32 time; } UpdateState80022AC8;

f32 fn_8039DFA8(s32);

typedef void *Ret80022978;
Ret80022978 fn_80022978(void *arg0, void *arg1, s32 arg2, s32 arg3);

void fn_8001BAB4(void *arg0);

void * fn_8001BAD4(void *arg0, s32 arg1);

void fn_8001BB1C(void *);

void fn_80021C54(void);

Ret80022978 fn_80022978(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    void fn_8001BAB4(void *);
    
    f32 f;

    fn_8001BAB4(arg0);
    ((Obj803E50C8 *)arg0)->f4 = lbl_803E5180;
    ((Vfn_80022978_arg0 *)arg0)->f14 = 0;
    f = 0.0f;
    ((Vfn_80022978_arg0 *)arg0)->f20 = arg1;
    ((Vfn_80022978_arg0 *)arg0)->f24 = arg2;
    ((Vfn_80022978_arg0 *)arg0)->f28 = arg3;
    ((Vfn_80022978_arg0 *)arg0)->f8 = ((Obj803E50C8_f20 *)arg1)->f60;
    ((Vfn_80022978_arg0 *)arg0)->fC = ((Obj803E50C8_f8 *)((Vfn_80022978_arg0 *)arg0)->f8)->f18;
    ((Vfn_80022978_arg0 *)arg0)->f10 = ((Obj803E50C8_f8 *)((Vfn_80022978_arg0 *)arg0)->f8)->f14;
    ((Vfn_80022978_arg0 *)arg0)->f18 = f;
    ((Vfn_80022978_arg0 *)arg0)->f1C = 0;
    ((Vfn_80022978_arg0 *)arg0)->f2C = ((Obj803E50C8_fC *)((u8 *)((Obj803E50C8_f8 *)((Vfn_80022978_arg0 *)arg0)->f8)->f18))->f18;
    ((Obj803E50C8 *)arg0)->f0 &= 0x3FFFFFFF;
    return arg0;
}

M2C_UNK fn_80022A28(Obj803E5180 *arg0, s32 arg1) {
    void *fn_8001BAD4(void *, s32);
    void fn_8001BB1C(void *);

    if (arg0 != NULL) {
        arg0->f4 = lbl_803E5180;
        arg0->f0 = (s32) ((s32)arg0->f0 | 0x08000000);
        fn_8001BAD4(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_80022A98(S80022A98 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (((S80022A98_fC *)arg0->fC)->f8 == arg1) {
        ((Obj803E5180V *) arg0)->m80022AC4(arg2, (void *)arg3);
    }
}

void fn_80022AC4(void) {

}

void fn_80022AC8(void *arg0, s32 arg1, f32 farg0) {

Obj803E5180V *obj=(Obj803E5180V*)arg0;
UpdateState80022AC8 *state=(UpdateState80022AC8*)arg0;
void *data=state->data;
f32 time=state->time;
if(((T_fn_80022AC8_data *)data)->fC<=time && (((T_fn_80022AC8_data *)data)->f10<0.0f || ((T_fn_80022AC8_data *)data)->f10>=time)) {
if(!(state->flags&1)) { obj->m80022C3C(arg1,farg0); state->flags|=0x11; }
obj->m80022C40(arg1,farg0);
} else {
s32 flags=state->flags;
if(flags&1) {
if(!(flags&4)) { obj->m80022C44(arg1,farg0); state->flags=(state->flags&~0x10)|4; }
if(*(s32*)state->data&1) obj->m80022C48(arg1,farg0);
}}
if((state->flags&0x10)||(*(s32*)state->data&1)) obj->m80022C4C(arg1,farg0);
}

void fn_80022C3C(void) {

}

void fn_80022C40(void) {

}

void fn_80022C44(void) {

}

void fn_80022C48(void) {

}

void fn_80022C4C(void) {

}

void fn_80022C50(S80022C50 *arg0, s32 arg1, f32 farg0) {
    s32 flags=arg0->f14;
    Obj803E5180V *obj=(Obj803E5180V*)arg0;
    if(flags&0x10) {
        if(!(flags&2)) {
            obj->m80022D70();
            arg0->f14|=2;
        }
        obj->m80022D74(arg1,farg0);
    } else if(flags&2) {
        if(!(flags&8)) {
            obj->m80022D78();
            arg0->f14|=8;
        }
        if(*arg0->fC&1) obj->m80022D7C(arg1,farg0);
    }
    if((arg0->f14&0x10)||(*arg0->fC&1))
        obj->m80022D80(arg1,farg0);
}

void fn_80022D70(void) {

}

void fn_80022D74(void) {

}

void fn_80022D78(void) {

}

void fn_80022D7C(void) {

}

void fn_80022D80(void) {

}

s32 fn_80022D84(void *arg0) {
    return ((u32) *((T_fn_80022D84_arg0 *)arg0)->fC >> 1U) & 1;
}

f32 fn_80022D94(void *arg0) {
    
    f32 var_f1;

    var_f1 = ((T_fn_80022DB8_arg0 *)arg0)->fC->fC;
    if (var_f1 < 0.0f) {
        var_f1 = 0.0f;
    }
    return ((T_fn_80022DB8_arg0 *)arg0)->f18 - var_f1;
}

f32 fn_80022DB8(void *arg0, u32 arg1) {
    f32 fn_80022D94(void *);
    s32 mode = arg1;

    if (mode == 0) {
        return fn_80022D94(arg0);
    }
    if (mode == 1) {
        return ((T_fn_80022DB8_arg0 *)arg0)->f24->f30;
    }
    if (mode == 2) {
        return ((T_fn_80022DB8_arg0 *)arg0)->f24->f30 - ((T_fn_80022DB8_arg0 *)arg0)->f10->f14;
    }
    return ((T_fn_80022DB8_arg0 *)arg0)->f24->f30 - ((T_fn_80022DB8_arg0 *)arg0)->f10->f14 - ((T_fn_80022DB8_arg0 *)arg0)->fC->fC;
}

void fn_80022E1C(Obj803E5460 *arg0) {
    T_Obj803E5460_28 *temp_r3;

    temp_r3 = arg0->f28;
    temp_r3->f58 = (u16) (temp_r3->f58 | 4);
}

s32 fn_80022E30(Obj803E52A0 *arg0) {
    if (((s32) ((Obj803E52A0_f20 *)((void *)arg0->f20))->f98 != 0) && (*((Vfn_80022E30_arg0 *)arg0)->fC & 8)) {
        return 1;
    }
    return 0;
}

void fn_80022E60(void *arg0) {
    ((T_fn_80022E60_arg0 *)arg0)->f14 = (s32) (((T_fn_80022E60_arg0 *)arg0)->f14 | 0x20);
}

s32 fn_80022E70(S80022E70 *arg0) {
    return arg0->f14 & 0x20;
}

M2C_UNK fn_80022E7C(void *arg0, f32 *arg1, s32 arg2, const f32 *arg3, f32 *arg4) {
    if (arg4 == NULL) {
        arg4 = arg1;
    }
    if (arg2 == 0) {
        arg1[0] = arg4[0] * arg3[0];
        arg1[1] = arg4[1] * arg3[1];
        arg1[2] = arg4[2] * arg3[2];
        arg1[3] = arg4[3] * arg3[3];
        return;
    }
    if (arg2 == 1) {
        arg1[0] = arg4[0] + arg3[0];
        arg1[1] = arg4[1] + arg3[1];
        arg1[2] = arg4[2] + arg3[2];
        arg1[3] = arg4[3] + arg3[3];
        return;
    }
    if (arg2 == 2) {
        arg1[0] = arg4[0] - arg3[0];
        arg1[1] = arg4[1] - arg3[1];
        arg1[2] = arg4[2] - arg3[2];
        arg1[3] = arg4[3] - arg3[3];
        return;
    }
}

M2C_UNK fn_80022F6C(void *arg0, void *arg1, s32 type, const f32 *arg3, s32 arg4) {
 M2C_UNK fn_8039E338(s32,s32,s32);
 M2C_UNK fn_8039E544(void *, void *);
 M2C_UNK fn_8039E528(f32 *, void *);
 M2C_UNK fn_8039E508(void *, void *);
 M2C_UNK fn_8039E750(void *, void *, void *);
 s32 fn_8035EB38(s32);
 extern s32 lbl_805709A0;
 f32 m4[12], m3[12], v4[4], v[4], v3[4];
 const f32 *src=(const f32 *)arg3;
 s32 obj;
 if(type==0) {return fn_8039E338((s32)arg1,(s32)arg1,(s32)arg3);}
 if(type==2) {return fn_8039E544(arg1,(void*)arg3);}
 if(type==4) {
 obj=((T_lbl_805709A0 *)((void*)lbl_805709A0))->f24;
 if(obj==0) goto end; /* goto ladder: a switch compiles to a different compare sequence */
 fn_8039E508((void *)m4, (void *)(fn_8035EB38(obj)));
 fn_8039E750(v4,m4,(void*)arg3);
 return fn_8039E544(arg1,v4);
 }
 fn_8039E528(v,arg1);
 if(type==1) {f32 x=v[0]+src[0], y=v[1]+src[1], z=v[2]+src[2];v[0]=x;v[1]=y;v[2]=z;}
 else if(type==3) {
 obj=((T_lbl_805709A0 *)((void*)lbl_805709A0))->f24;
 if(obj==0) goto end; /* goto ladder: a switch compiles to a different compare sequence */
 fn_8039E508((void *)m3, (void *)(fn_8035EB38(obj)));
 fn_8039E750(v3,m3,(void*)arg3);
 {f32 x=v[0]+v3[0], y=v[1]+v3[1], z=v[2]+v3[2];v[0]=x;v[1]=y;v[2]=z;}
 }
 return fn_8039E544(arg1,v);
end:
 return obj;
}

void fn_800230DC(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4) {
    M2C_UNK fn_8039E528(f32 *, void *);
    s32 fn_80369D44(void *);
    M2C_UNK fn_80369B88(s32, f32 *);
    M2C_UNK fn_80369C2C(s32, f32 *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_8039EA48(s32, s32, s32, s32, s32);
    M2C_UNK fn_8039E5C8(f32 *, void *, f32 *);
    M2C_UNK fn_8039E750(void *, void *, void *);
    void fn_80023824(void *, f32, f32, f32);
    extern s32 lbl_805709A0;
    f32 v48[4];
    f32 v38[4];
    f32 v28[4];
    s32 v18[4];
    f32 v8[4];
    f32 mtx[12];
    void *obj;
    s32 i;

    if ((u32) (arg2 - 5) <= 1) {
        fn_8039E528(v48, arg1);
        if (arg4 < 0) {
            for (i = 0; i < 8; i++) {
                obj = ((Vfn_800230DC_0 *)((u8 *) ((T_lbl_805709A0 *)((void *) lbl_805709A0))->f180 + i * 4))->fC;
                if (obj != NULL) {
                    if (arg2 == 5) {
                        break;
                    }
                    if ((u32) (fn_80369D44(obj) - 4) <= 2) {
                        break;
                    }
                    obj = NULL;
                }
            }
        } else {
            obj = ((Vfn_800230DC_0 *)((u8 *) ((T_lbl_805709A0 *)((void *) lbl_805709A0))->f180 + arg4 * 4))->fC;
        }
        if (obj != NULL) {
            switch (fn_80369D44(obj)) {
            case 2:
            case 3:
                fn_80369B88((s32) obj, v28);
                break;
            case 4:
            case 5:
            case 6:
                fn_8039E528(v28, arg1);
                fn_80369C2C((s32) obj, v38);
                v28[0] -= v38[0];
                v28[1] -= v38[1];
                v28[2] -= v38[2];
                break;
            default:
                return;
            }
            fn_80023824(v18, v28[0], v28[1], v28[2]);
            fn_8039E28C(mtx);
            if (arg2 == 6) {
                fn_8039E544(mtx, v38);
                fn_8039EA48((s32) mtx, (s32) mtx, v18[0], v18[1], v18[2]);
                fn_8039E5C8(v48, mtx, (f32 *) arg3);
            } else {
                fn_8039E544(mtx, v38);
                fn_8039EA48((s32) mtx, (s32) mtx, v18[0], v18[1], v18[2]);
                fn_8039E750(v8, mtx, arg3);
                v48[0] += v8[0];
                v48[1] += v8[1];
                v48[2] += v8[2];
            }
            fn_8039E544((f32 *) arg1, v48);
        }
    }
}

f32 fn_800232F0(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2) {
    f64 pow(f32, f32);
    s32 fn_80381544(f32);
    f32 fn_8039DFF4(s32);

    f32 temp_f2;

    if (arg1 == 0) {
        return farg0 / farg1;
    }
    if (arg1 == 1) {
        temp_f2 = farg0 / farg1;
        if (arg2 != 0) {
            f32 c = fn_8039DFF4(fn_80381544(182.04445f * (90.0f * temp_f2)));
            return 1.0f - c;
        }
        return fn_8039DFA8(fn_80381544(182.04445f * (90.0f * temp_f2)));
    }
    if (arg2 != 0) {
        return (f32) pow(farg0 / farg1, farg2);
    }
    return 1.0f - (f32) pow((farg1 - farg0) / farg1, farg2);
}

void fn_800233A8(Obj803E6BF8 *arg0, f32 farg0) {
    T_Obj803E6BF8_28 *temp_r4;

    temp_r4 = arg0->f28;
    temp_r4->f58 = (u16) (temp_r4->f58 | 0x10);
    arg0->f28->f50 = farg0;
}

void fn_800233C4(Obj803E6BF8 *arg0) {
    T_Obj803E6BF8_28 *temp_r3;

    temp_r3 = arg0->f28;
    temp_r3->f58 = (u16) (temp_r3->f58 & 0xFFEF);
}

void fn_800233D8(void) {

}

void fn_80023824(void *arg0, f32 farg0, f32 farg1, f32 farg2);

#define U(o) M2C_FIELD(arg0,u32*,o)

#undef U

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

M2C_UNK fn_80369C2C(s32,f32*);

s32 fn_80369D44(void *);

/* .data 0x803E5180-0x803E51C0 */
void *lbl_803E5180[16] = {
    0, 0, &fn_80022A28, &fn_80022C3C,
    &fn_80022C40, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

} /* extern "C" */
