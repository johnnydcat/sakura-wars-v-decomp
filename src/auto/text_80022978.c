/* Functions from 0x80022978 to 0x800233DC, a part of text_8001E134.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E5180[16];

    M2C_UNK fn_8035EB38();

    M2C_UNK fn_8039E5C8();

M2C_UNK fn_8039E338(s32,s32,s32);

M2C_UNK fn_8039E28C(void*);

s32 fn_80381544(f32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

typedef struct UpdateState80022AC8 { u8 pad[0xC]; void *data; u32 unk10; s32 flags; f32 time; } UpdateState80022AC8;
#include "stdarg.h"

f32 fn_8039DFA8(s32);

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);
struct VBase4Update {
    u8 pad[4];
    virtual void v00(); virtual void v01(s32, f32); virtual void v02(s32, f32); virtual void v03(s32, f32);
    virtual void v04(s32, f32); virtual void v05(s32, f32); virtual void v06(); virtual void v07(s32, f32);
    virtual void v08(); virtual void v09(s32, f32); virtual void v10(s32, f32);
    virtual void v11(); virtual void v12(u32, f32);
};

struct VBase4Args {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(s32, s32);
};

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C"

#pragma cplusplus reset
typedef void *Ret80022978;
Ret80022978 fn_80022978();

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

void fn_8001BAB4(void *arg0);

void * fn_8001BAD4(void *arg0, s32 arg1);

void fn_8001BB1C(void);

void fn_80021C54(void);

Ret80022978 fn_80022978(arg0, arg1, arg2, arg3)
void *arg0;
void *arg1;
s32 arg2;
s32 arg3;
{
    void fn_8001BAB4(void *);
    
    f32 f;

    fn_8001BAB4(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5180;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    f = 0.0f;
    M2C_FIELD(arg0, void **, 0x20) = arg1;
    M2C_FIELD(arg0, s32 *, 0x24) = arg2;
    M2C_FIELD(arg0, s32 *, 0x28) = arg3;
    M2C_FIELD(arg0, void **, 8) = M2C_FIELD(arg1, void **, 0x60);
    M2C_FIELD(arg0, void **, 0xC) = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x18);
    M2C_FIELD(arg0, void **, 0x10) = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x14);
    M2C_FIELD(arg0, f32 *, 0x18) = f;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, u8 **, 0x2C) = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 8), u8 **, 0x18), u8 **, 0x18);
    M2C_FIELD(arg0, u32 *, 0) &= 0x3FFFFFFF;
    return arg0;
}

M2C_UNK fn_80022A28(void *arg0, s32 arg1);
M2C_UNK fn_80022A28(void *arg0, s32 arg1);
M2C_UNK fn_80022A28(void *arg0, s32 arg1) {
    void *fn_8001BAD4(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x4) = lbl_803E5180;
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x08000000);
        fn_8001BAD4(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma cplusplus on
extern "C" void fn_80022A98(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 8) == arg1) {
        ((VBase4Args *) arg0)->v11(arg2, arg3);
    }
}
#pragma cplusplus reset

void fn_80022AC4(void) {

}

#pragma cplusplus on
extern "C" void fn_80022AC8(void *arg0, s32 arg1, f32 farg0) {

VBase4Update *obj=(VBase4Update*)arg0;
UpdateState80022AC8 *state=(UpdateState80022AC8*)arg0;
void *data=state->data;
f32 time=state->time;
if(M2C_FIELD(data,f32 *,0xC)<=time && (M2C_FIELD(data,f32 *,0x10)<0.0f || M2C_FIELD(data,f32 *,0x10)>=time)) {
if(!(state->flags&1)) { obj->v01(arg1,farg0); state->flags|=0x11; }
obj->v02(arg1,farg0);
} else {
s32 flags=state->flags;
if(flags&1) {
if(!(flags&4)) { obj->v03(arg1,farg0); state->flags=(state->flags&~0x10)|4; }
if(*(s32*)state->data&1) obj->v04(arg1,farg0);
}}
if((state->flags&0x10)||(*(s32*)state->data&1)) obj->v05(arg1,farg0);
}
#pragma cplusplus reset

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

#pragma cplusplus on
extern "C" void fn_80022C50(void *arg0, s32 arg1, f32 farg0) {
    s32 flags=M2C_FIELD(arg0,s32*,0x14);
    VBase4Update *obj=(VBase4Update*)arg0;
    if(flags&0x10) {
        if(!(flags&2)) {
            obj->v06();
            M2C_FIELD(arg0,s32*,0x14)|=2;
        }
        obj->v07(arg1,farg0);
    } else if(flags&2) {
        if(!(flags&8)) {
            obj->v08();
            M2C_FIELD(arg0,s32*,0x14)|=8;
        }
        if(*M2C_FIELD(arg0,s32**,0xC)&1) obj->v09(arg1,farg0);
    }
    if((M2C_FIELD(arg0,s32*,0x14)&0x10)||(*M2C_FIELD(arg0,s32**,0xC)&1))
        obj->v10(arg1,farg0);
}
#pragma cplusplus reset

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
    return ((u32) *M2C_FIELD(arg0, u32 **, 0xC) >> 1U) & 1;
}

f32 fn_80022D94(void *arg0) {
    
    f32 var_f1;

    var_f1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), f32 *, 0xC);
    if (var_f1 < 0.0f) {
        var_f1 = 0.0f;
    }
    return M2C_FIELD(arg0, f32 *, 0x18) - var_f1;
}

f32 fn_80022DB8(void *arg0, u32 arg1) {
    f32 fn_80022D94(void *);
    s32 mode = arg1;

    if (mode == 0) {
        return fn_80022D94(arg0);
    }
    if (mode == 1) {
        return M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), f32 *, 0x30);
    }
    if (mode == 2) {
        return M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), f32 *, 0x30) - M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), f32 *, 0x14);
    }
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), f32 *, 0x30) - M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), f32 *, 0x14) - M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), f32 *, 0xC);
}

void fn_80022E1C(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x28);
    M2C_FIELD(temp_r3, u16 *, 0x58) = (u16) (M2C_FIELD(temp_r3, u16 *, 0x58) | 4);
}

s32 fn_80022E30(void *arg0) {
    if (((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x98) != 0) && (*M2C_FIELD(arg0, s32 **, 0xC) & 8)) {
        return 1;
    }
    return 0;
}

void fn_80022E60(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x20);
}

s32 fn_80022E70(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14) & 0x20;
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
 M2C_UNK fn_8039E544();
 M2C_UNK fn_8039E528(f32 *, void *);
 M2C_UNK fn_8039E508();
 M2C_UNK fn_8039E750();
 s32 fn_8035EB38(s32);
 extern s32 lbl_805709A0;
 f32 m4[12], m3[12], v4[4], v[4], v3[4];
 const f32 *src=(const f32 *)arg3;
 s32 obj;
 if(type==0) {return fn_8039E338((s32)arg1,(s32)arg1,(s32)arg3);}
 if(type==2) {return fn_8039E544(arg1,(void*)arg3);}
 if(type==4) {
 obj=M2C_FIELD((void*)lbl_805709A0,s32*,0x24);
 if(obj==0) goto end;
 fn_8039E508(m4,fn_8035EB38(obj));
 fn_8039E750(v4,m4,(void*)arg3);
 return fn_8039E544(arg1,v4);
 }
 fn_8039E528(v,arg1);
 if(type==1) {f32 x=v[0]+src[0], y=v[1]+src[1], z=v[2]+src[2];v[0]=x;v[1]=y;v[2]=z;}
 else if(type==3) {
 obj=M2C_FIELD((void*)lbl_805709A0,s32*,0x24);
 if(obj==0) goto end;
 fn_8039E508(m3,fn_8035EB38(obj));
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
    M2C_UNK fn_8039E544();
    M2C_UNK fn_8039EA48(s32, s32, s32, s32, s32);
    M2C_UNK fn_8039E5C8(f32 *, void *, f32 *);
    M2C_UNK fn_8039E750();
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
                obj = M2C_FIELD((u8 *) M2C_FIELD((void *) lbl_805709A0, void **, 0x180) + i * 4, void **, 0xC);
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
            obj = M2C_FIELD((u8 *) M2C_FIELD((void *) lbl_805709A0, void **, 0x180) + arg4 * 4, void **, 0xC);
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

void fn_800233A8(void *arg0, f32 farg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x28);
    M2C_FIELD(temp_r4, u16 *, 0x58) = (u16) (M2C_FIELD(temp_r4, u16 *, 0x58) | 0x10);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), f32 *, 0x50) = farg0;
}

void fn_800233C4(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x28);
    M2C_FIELD(temp_r3, u16 *, 0x58) = (u16) (M2C_FIELD(temp_r3, u16 *, 0x58) & 0xFFEF);
}

void fn_800233D8(void) {

}

void fn_80023824(void *arg0, f32 farg0, f32 farg1, f32 farg2);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

#define U(o) M2C_FIELD(arg0,u32*,o)

#undef U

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

M2C_UNK fn_80369C2C(s32,f32*);

s32 fn_80369D44(void *);

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E5180-0x803E51C0 */
void *lbl_803E5180[16] = {
    0, 0, &fn_80022A28, &fn_80022C3C,
    &fn_80022C40, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
