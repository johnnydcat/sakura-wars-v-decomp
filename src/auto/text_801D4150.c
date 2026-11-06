/* Functions from 0x801D4150 to 0x801D6D70, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct CleanupBase { u8 pad[0x10]; };
struct CleanupObj : CleanupBase {
virtual void slot0();
virtual void slot1();
virtual void slot2();
virtual void slot3();
virtual void slot4();
virtual void slot5();
virtual void slot6();
virtual void slot7();
virtual void slot8();
virtual void slot9();
virtual void slot10();
virtual void destroy();
};
extern "C" M2C_UNK fn_80011F78(s32);
extern "C" M2C_UNK fn_800121FC(s32);
#pragma cplusplus reset

typedef struct Obj801D4150 {
    u8 pad0[0xBC];
    f32 unkBC;
    f32 unkC0;
    u8 padC4[0x20];
    f32 unkE4[4];
} Obj801D4150;
f32 fn_801D6A84(Obj801D4150*);
void fn_801D47D4(s32);

void *fn_801D4150(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    void fn_801D4290(void *);
    void fn_801D48D8(void *);
    M2C_UNK fn_8009518C(void *, void *);
    void fn_800711B0();
    void fn_80007584();
    extern M2C_UNK lbl_804079A8[26];
    extern M2C_UNK lbl_804078C8[20];

    fn_80093C3C(arg0, arg1, 0x1005);
    M2C_FIELD(arg0, void **, 0x10) = lbl_804079A8;
    fn_80215630((u8 *) arg0 + 0xD0, fn_800711B0, fn_80007584, 4, 5);
    M2C_FIELD(arg0, s32 *, 0x1F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F4) = 0;
    fn_801D4290(arg0);
    fn_801D48D8(arg0);
    fn_8009518C(arg0, lbl_804078C8);
    M2C_FIELD(arg0, s32 *, 0x1F8) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0x504C4141;
    return arg0;
}

void *fn_801D41F4(void *arg0, s32 arg1) {
    M2C_UNK fn_801D42DC(void *);
    M2C_UNK fn_802A6B00(void *);
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80007584();
    extern M2C_UNK lbl_804079A8[26];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_804079A8;
        fn_801D42DC(arg0);
        if ((u8 *) arg0 + 0x1F4 != NULL) {
            fn_802A6B00((u8 *) arg0 + 0x1F4);
        }
        if ((u8 *) arg0 + 0x1F0 != NULL) {
            fn_802A6B00((u8 *) arg0 + 0x1F0);
        }
        fn_80215728((u8 *) arg0 + 0xD0, fn_80007584, 4, 5);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801D4290(void *arg0) {
    extern const f32 lbl_80573B14;
    extern const f32 lbl_80573B18;
    extern const f32 lbl_80573B1C;

    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, f32 *, 0xA4) = lbl_80573B14;
    M2C_FIELD(arg0, f32 *, 0xA0) = lbl_80573B14;
    M2C_FIELD(arg0, f32 *, 0xC4) = lbl_80573B14;
    M2C_FIELD(arg0, f32 *, 0xB0) = lbl_80573B18;
    M2C_FIELD(arg0, f32 *, 0xB4) = lbl_80573B1C;
    M2C_FIELD(arg0, f32 *, 0xB8) = lbl_80573B14;
    M2C_FIELD(arg0, s32 *, 0x1E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
    M2C_FIELD(arg0, u32 *, 4) = M2C_FIELD(arg0, u32 *, 4) & 0xFFFF0000;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_801D42DC(void *arg0) {
CleanupObj *a,*b,*c,*d,*e;
a=M2C_FIELD(arg0,CleanupObj **,148);
if(a) { a->destroy(); M2C_FIELD(arg0,void **,148)=0; }
b=M2C_FIELD(arg0,CleanupObj **,152);
if(b) { b->destroy(); M2C_FIELD(arg0,void **,152)=0; }
c=M2C_FIELD(arg0,CleanupObj **,156);
if(c) { c->destroy(); M2C_FIELD(arg0,void **,156)=0; }
d=M2C_FIELD(arg0,CleanupObj **,480);
if(d) { d->destroy(); M2C_FIELD(arg0,void **,480)=0; }
e=M2C_FIELD(arg0,CleanupObj **,484);
if(e) { e->destroy(); M2C_FIELD(arg0,void **,484)=0; }
fn_80011F78((s32)((u8 *)arg0+0x1F0));
fn_800121FC((s32)arg0+0x1F0);
fn_80011F78((s32)((u8 *)arg0+0x1F4));
fn_800121FC((s32)arg0+0x1F4);
M2C_FIELD(arg0,u32 *,4)&=0xFFFF0000;
}

#pragma global_optimizer off
#pragma cplusplus off
f32 fn_801D43E8(void *arg0) {
 s32 fn_80092B34(u64);
 u8 fn_80092D70(s32);
 f32 fn_80092C14(s32);
 f32 fn_8039DF18(f32);
 void fn_80096D40(void*,s32,s32*);
 void fn_8000CD34(s32,void*,s32);
 extern const f32 lbl_80573B14,lbl_80573B20;
 s32 spC,sp8;
 f32 current,target,low,high,rate,result;
 f32 upper,lower;
 s32 mode;
 s32 a,b;
 u32 flags;
 current=fn_801D6A84((Obj801D4150*)arg0);
 a=fn_80092B34(1); b=fn_80092B34(2);
 mode=fn_80092D70(0);
 if(mode==1)goto input1;
 if(mode==2)goto input2;
 goto inputDefault;
input1: target=fn_80092C14(0);goto inputDone;
input2: target=fn_80092C14(2);goto inputDone;
inputDefault: target=lbl_80573B14;
inputDone:
 if((a && b)||(!a&&!b)) {
 M2C_FIELD(arg0,f32*,0xB8)=lbl_80573B14;
 if(fn_8039DF18(target)<lbl_80573B20) {
 fn_801D47D4((s32)arg0);
 if(M2C_FIELD(arg0,u32*,4)&0x2000) {
 upper=current+M2C_FIELD(arg0,f32*,0xB4);
 lower=current-M2C_FIELD(arg0,f32*,0xB4);
 if(target>upper)target=upper;
 if(target<lower)target=lower;
 }
 } else {
 spC=4;
 fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),void**,0x38),void**,0x1C),3,&spC);
 flags=M2C_FIELD(arg0,u32*,4)&~0x2000;
 M2C_FIELD(arg0,u32*,4)=flags;
 if(target>lbl_80573B14) {
 M2C_FIELD(arg0,u32*,4)=flags&~0x800;
 if(!(flags&0x1000)) {
 fn_801D47D4((s32)arg0);fn_8000CD34(25,(u8*)arg0+0x1F4,0);
 if(M2C_FIELD(arg0,s32*,0x1F4))M2C_FIELD(arg0,u32*,4)|=0x1000;
 }
 } else {
 M2C_FIELD(arg0,u32*,4)=flags&~0x1000;
 if(!(flags&0x800)) {
 fn_801D47D4((s32)arg0);fn_8000CD34(26,(u8*)arg0+0x1F4,0);
 if(M2C_FIELD(arg0,s32*,0x1F4))M2C_FIELD(arg0,u32*,4)|=0x800;
 }
 }
 }
 } else {
 sp8=4;
 fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x94),void**,0x38),void**,0x1C),3,&sp8);
 flags=M2C_FIELD(arg0,u32*,4)|0x2000;
 M2C_FIELD(arg0,u32*,4)=flags;
 if(a) {
 M2C_FIELD(arg0,u32*,4)=flags&~0x800;
 if(!(flags&0x1000)) {
 fn_801D47D4((s32)arg0);fn_8000CD34(25,(u8*)arg0+0x1F4,0);
 if(M2C_FIELD(arg0,s32*,0x1F4))M2C_FIELD(arg0,u32*,4)|=0x1000;
 }
 if(M2C_FIELD(arg0,f32*,0xB8)<lbl_80573B14)M2C_FIELD(arg0,f32*,0xB8)=lbl_80573B14;
 M2C_FIELD(arg0,f32*,0xB8)+=M2C_FIELD(arg0,f32*,0xB0);
 } else {
 M2C_FIELD(arg0,u32*,4)=flags&~0x1000;
 if(!(flags&0x800)) {
 fn_801D47D4((s32)arg0);fn_8000CD34(26,(u8*)arg0+0x1F4,0);
 if(M2C_FIELD(arg0,s32*,0x1F4))M2C_FIELD(arg0,u32*,4)|=0x800;
 }
 if(M2C_FIELD(arg0,f32*,0xB8)>lbl_80573B14)M2C_FIELD(arg0,f32*,0xB8)=lbl_80573B14;
 M2C_FIELD(arg0,f32*,0xB8)-=M2C_FIELD(arg0,f32*,0xB0);
 }
 target=current+M2C_FIELD(arg0,f32*,0xB8);
 }
 if(M2C_FIELD(arg0,u32*,4)&0x2000)rate=M2C_FIELD(arg0,f32*,0xAC);
 else rate=M2C_FIELD(arg0,f32*,0xA8);
 high=M2C_FIELD(arg0,f32*,0xC0);low=M2C_FIELD(arg0,f32*,0xBC);
 result=rate*(target-current)+current;
 if(result>high)result=high;
 if(result<low)result=low;
 return result;
}
#pragma global_optimizer reset
extern const f32 lbl_80573B2C;
extern const f32 lbl_80573B30;

static inline f32 clamp801D(f32 val) {
    if (val > lbl_80573B2C) {
        val = lbl_80573B2C;
    }
    if (val < lbl_80573B30) {
        val = lbl_80573B30;
    }
    return val;
}

void fn_801D472C(Obj801D4150 *arg0, s32 *arg1, s32 *arg2, f32 arg3) {
    extern const f32 lbl_80573B24;
    extern const f32 lbl_80573B28;
    s32 i;
    f32 lo;

    *arg1 = 1;
    for (i = 0; i < 4; i++) {
        if (arg3 >= arg0->unkE4[i]) {
            break;
        }
        *arg1 = *arg1 + 1;
    }
    lo = arg0->unkBC;
    *arg2 = lbl_80573B28 * ((arg3 - lo) / (arg0->unkC0 - lo)) + lbl_80573B24;
}

void fn_801D47D4(s32 arg0) {
    M2C_UNK fn_80011F78(s32);
    fn_80011F78(arg0 + 0x1F4);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFFE7FF);
}

void fn_801D4810(void *arg0, s32 arg1, s32 arg2, f32 arg3, f32 arg4) {
    extern const f32 lbl_80573B18;
    extern const f32 lbl_80573B24;
    extern const f32 lbl_80573B28;
    extern const f32 lbl_80573B34;
    f32 lo;

    M2C_FIELD(arg0, f32 *, 0xC0) = clamp801D(lbl_80573B2C - arg3);
    M2C_FIELD(arg0, f32 *, 0xBC) = clamp801D(lbl_80573B30 - arg3);
    M2C_FIELD(arg0, f32 *, 0xA8) = lbl_80573B34 * arg4;
    M2C_FIELD(arg0, f32 *, 0xAC) = lbl_80573B18 * arg4;
    if (arg1 != 0) {
        lo = M2C_FIELD(arg0, f32 *, 0xBC);
        M2C_FIELD(arg0, f32 *, 0x1E8) = ((f32) arg2 - lbl_80573B24) / lbl_80573B28 * (M2C_FIELD(arg0, f32 *, 0xC0) - lo) + lo;
        M2C_FIELD(arg0, s32 *, 0x1EC) = 1;
    }
}

void fn_801D48D8(void *arg0) {
    extern const f32 lbl_80573B14;
    extern const f32 lbl_80573B18;
    extern const f32 lbl_80573B2C;
    extern const f32 lbl_80573B30;
    extern const f32 lbl_80573B34;
    M2C_FIELD(arg0, f32 *, 0xC0) = (f32) lbl_80573B2C;
    M2C_FIELD(arg0, f32 *, 0xBC) = (f32) lbl_80573B30;
    M2C_FIELD(arg0, f32 *, 0xA8) = (f32) lbl_80573B34;
    M2C_FIELD(arg0, f32 *, 0xAC) = (f32) lbl_80573B18;
    M2C_FIELD(arg0, s32 *, 0x1D4) = 0;
    M2C_FIELD(arg0, f32 *, 0x1E8) = (f32) lbl_80573B14;
    M2C_FIELD(arg0, s32 *, 0x1EC) = 0;
}

s32 fn_801D4910(void *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7) {
    void fn_800179FC(void *, const char *, ...);
    extern const char lbl_803C4FFC[];

    if (M2C_FIELD(arg0, s32 *, 0x1D4) >= 8) {
        fn_800179FC(arg0, lbl_803C4FFC);
        return 0;
    }
    M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x1D4) * 0x1C, s32 *, 0xF4) = arg1;
    M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x1D4) * 0x1C, f32 *, 0xF8) = arg2;
    M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x1D4) * 0x1C, f32 *, 0xFC) = arg5;
    M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x1D4) * 0x1C, f32 *, 0x100) = arg3;
    M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x1D4) * 0x1C, f32 *, 0x104) = arg6;
    M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x1D4) * 0x1C, f32 *, 0x108) = arg4;
    M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x1D4) * 0x1C, f32 *, 0x10C) = arg7;
    M2C_FIELD(arg0, s32 *, 0x1D4) += 1;
    return 1;
}

#pragma dont_inline on
void fn_801D49CC(Obj801D4150 *arg0) {
    f32 fn_801D6A84(Obj801D4150 *);
    M2C_UNK fn_80360E18(s32);
    M2C_UNK fn_80360E3C(void);
    M2C_UNK fn_80360EA0(void);
    M2C_UNK fn_8039F0F0(f32, f32, const char *, ...);
    extern const char lbl_803C4FFC[];
    extern const f32 lbl_80573B40;
    extern const f32 lbl_80573B44;
    s32 spC;
    s32 sp8;

    if ((M2C_FIELD(arg0, s32 *, 0x1F8) != 0) && (M2C_FIELD(arg0, s32 *, 4) & 0x20)) {
        fn_801D472C(arg0, &spC, &sp8, fn_801D6A84(arg0));
        fn_80360E3C();
        fn_80360E18(0xE);
        fn_8039F0F0(lbl_80573B40, lbl_80573B44, lbl_803C4FFC + 0x18, spC, sp8);
        fn_80360EA0();
    }
}

void fn_801D4A54(void *arg0, f32 t) {
    typedef struct {
        s32 id;
        f32 x0, x1;
        f32 y0, y1;
        f32 s0, s1;
    } Entry;
    M2C_UNK fn_80095D1C(s32);
    void *fn_8007F8AC(M2C_UNK, s32);
    u8 *p;
    M2C_UNK mgr;
    s32 i;
    void *obj;
    void *o;
    f32 x0, y0, s0;
    f32 s;

    if (M2C_FIELD(arg0, s32 *, 0x1D4) != 0) {
        mgr = fn_80095D1C(0x105);
        t = (t - M2C_FIELD(arg0, f32 *, 0xBC)) / (M2C_FIELD(arg0, f32 *, 0xC0) - M2C_FIELD(arg0, f32 *, 0xBC));
        p = arg0;
        for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x1D4); p += 0x1C, i++) {
            Entry *e = (Entry *)(p + 0xF4);
            obj = fn_8007F8AC(mgr, e->id);
            if (obj != NULL) {
                x0 = e->x0;
                y0 = e->y0;
                s0 = e->s0;
                o = M2C_FIELD(obj, void **, 0xB8);
                M2C_FIELD(o, f32 *, 0x9C) = t * (e->x1 - x0) + x0;
                M2C_FIELD(o, f32 *, 0xA0) = t * (e->y1 - y0) + y0;
                s = t * (e->s1 - s0) + s0;
                M2C_FIELD(o, f32 *, 0xBC) = s;
                M2C_FIELD(o, f32 *, 0xC0) = s;
                M2C_FIELD(o, u32 *, 0xF0) |= 0x80000000;
            }
        }
    }
}

#pragma dont_inline off

s32 fn_801D5200(Obj801D4150 *arg0, f32 *arg1) {
    f32 fn_801D6A84(Obj801D4150 *);
    extern const f32 lbl_80573B14;
    extern const f32 lbl_80573B2C;
    extern const f32 lbl_80573B48;
    f32 val;
    s32 ret;
    f32 lo;

    val = lbl_80573B14;
    ret = 0;
    if (M2C_FIELD(arg0, s32 *, 4) & 0x20) {
        val = fn_801D6A84(arg0);
        ret = 1;
    }
    lo = arg0->unkBC;
    *arg1 = lbl_80573B48 * ((val - lo) / (arg0->unkC0 - lo)) - lbl_80573B2C;
    return ret;
}

void fn_801D57D8(void *arg0) {
    M2C_UNK fn_801D42DC(void *);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801D42DC(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_801D67D0(void *arg0, f32 farg0, f32 farg1) {
    M2C_UNK fn_80096C94(s32);
    M2C_UNK fn_80095D1C(s32);
    void *temp_r3;
    void *temp_r3_2;
    u32 flags;

    temp_r3 = (void *) fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), void **, 0x38), s32 *, 0));
    M2C_FIELD(temp_r3, f32 *, 0x9C) = farg0;
    flags = (u32) M2C_FIELD(temp_r3, s32 *, 0xF0);
    M2C_FIELD(temp_r3, f32 *, 0xA0) = farg1;
    flags = flags | 0x80000000;
    M2C_FIELD(temp_r3, s32 *, 0xF0) = (s32) flags;
    temp_r3_2 = (void *) fn_80095D1C(0x1000);
    M2C_FIELD(temp_r3_2, f32 *, 0xF8) = farg0;
    M2C_FIELD(temp_r3_2, f32 *, 0xFC) = farg1;
}

u32 fn_801D6838(void *arg0, f32 farg0) {
    u32 fn_803A0C8C(u32, u32, f32);
    extern const u32 lbl_803C4FE0[7];
    f32 t;
    s32 i;
    s32 next;
    u32 color;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x200) {
        return 0xC8746AFF;
    }
    t = 6.0f * ((farg0 - M2C_FIELD(arg0, f32 *, 0xBC)) / (M2C_FIELD(arg0, f32 *, 0xC0) - M2C_FIELD(arg0, f32 *, 0xBC)));
    if (t <= 0.0f) {
        return 0xC8EFC38F;
    }
    if (t >= 6.0f) {
        return 0xC89F91E9;
    }
    i = (s32)t;
    next = i + 1;
    color = fn_803A0C8C(lbl_803C4FE0[i], lbl_803C4FE0[next], t - (f32)i);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x400) {
        f32 a = M2C_FIELD(arg0, f32 *, 0xCC);
        color = fn_803A0C8C(0xC8DAF8FF, color, a);
    }
    return color;
}

u32 fn_801D6934(void *arg0) {
    u32 fn_803A0C8C(u32, u32, f32);
    extern M2C_UNK lbl_8043B210[24];
    f32 t;
    f32 dt;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x200) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 4) & 0x400) {
        t = M2C_FIELD(arg0, f32 *, 0xCC);
        return fn_803A0C8C(0xFFC62A7E, 0xFF5B5BCC, t);
    }
    dt = (f32) (u32) lbl_8043B210[0] * M2C_FIELD(&lbl_8043B210, f32 *, 0x44);
    M2C_FIELD(arg0, f32 *, 0xC4) += dt;
    while (M2C_FIELD(arg0, f32 *, 0xC4) >= 60.0f) {
        M2C_FIELD(arg0, f32 *, 0xC4) -= 60.0f;
    }
    t = M2C_FIELD(arg0, f32 *, 0xC4);
    return fn_803A0C8C(0xFF5B5BCC, 0xFFC62A7E, t < 30.0f ? t / 30.0f : (60.0f - t) / 30.0f);
}

void fn_801D6A14(Obj801D4150 *arg0, f32 arg1) {
    M2C_UNK fn_80096C94(s32);
    extern const f32 lbl_80573B88;
    extern const f32 lbl_80573B8C;
    s32 val;
    f32 lo;
    f32 t;
    void *obj;

    lo = arg0->unkBC;
    t = (arg1 - lo) / (arg0->unkC0 - lo);
    val = t * lbl_80573B8C + lbl_80573B88;
    obj = (void *) fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), void **, 0x38), s32 *, 0x14));
    M2C_FIELD(obj, s32 *, 0xD4) = val;
    M2C_FIELD(obj, u32 *, 0xF0) |= 0x80000000;
}

#pragma dont_inline on
f32 fn_801D6A84(Obj801D4150 *arg0) {
    M2C_UNK fn_80096C94(s32);
    extern const f32 lbl_80573B88;
    extern const f32 lbl_80573B8C;
    void *p;
    s32 val;

    p = M2C_FIELD(arg0, void **, 0x94);
    val = M2C_FIELD((void *) fn_80096C94(M2C_FIELD(M2C_FIELD(p, void **, 0x38), s32 *, 0x14)), s32 *, 0xD4);
    return ((f32) val - lbl_80573B88) / lbl_80573B8C * (arg0->unkC0 - arg0->unkBC) + arg0->unkBC;
}
#pragma dont_inline off

f32 fn_801D6AFC(Obj801D4150 *arg0) {
    f32 fn_801D6A84(Obj801D4150 *);
    extern const f32 lbl_80573B2C;
    extern const f32 lbl_80573B90;
    extern const f32 lbl_80573B94;
    f32 val;
    f32 lo;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x200) {
        val = lbl_80573B2C;
    } else {
        val = fn_801D6A84(arg0);
        lo = arg0->unkBC;
        val = (val - lo) / (arg0->unkC0 - lo);
    }
    return (s32) (lbl_80573B90 - lbl_80573B94 * val);
}

void fn_801D6B84(s32 arg0, s32 arg1) {
    void fn_801D6B94(void *, s32);
    fn_801D6B94((void *) arg1, arg0);
}

#pragma dont_inline on
void fn_801D6B94(void *arg0, s32 arg1) {
    typedef struct Vtx801D6B94 { f32 x, y, z; u32 color; } Vtx801D6B94;
    f32 fn_801D6A84(Obj801D4150 *);
    f32 fn_801D6AFC(Obj801D4150 *);
    u32 fn_801D6838(void *, f32);
    u32 fn_801D6934(void *);
    M2C_UNK fn_80362408(void *, s32, s32, s32);
    extern const f32 lbl_80573B98, lbl_80573B9C, lbl_80573BA0;
    extern const f32 lbl_80573B14, lbl_80573B90, lbl_80573B2C;
    Vtx801D6B94 v[8];
    u32 color;

    if ((M2C_FIELD(arg0, u32 *, 4) & 0x100) || (M2C_FIELD(arg0, u32 *, 4) & 0x80)) {
        v[0].x = v[1].x = v[4].x = v[5].x = lbl_80573B98;
        v[2].x = v[3].x = lbl_80573B9C;
        v[6].x = v[7].x = lbl_80573BA0 * M2C_FIELD(arg0, f32 *, 0xC8) + lbl_80573B98;
        {
            f32 y = (f32) (s32) fn_801D6AFC((Obj801D4150 *) arg0);
            v[0].y = v[2].y = y;
            v[1].y = v[3].y = lbl_80573B90;
            v[4].y = v[6].y = (f32) (s32) (y - lbl_80573B2C);
            v[5].y = v[7].y = (f32) (s32) (lbl_80573B2C + y);
        }
        v[0].z = v[1].z = v[2].z = v[3].z = v[4].z = v[5].z = v[6].z = v[7].z = lbl_80573B14;
        color = fn_801D6838(arg0, fn_801D6A84((Obj801D4150 *) arg0));
        v[0].color = v[1].color = v[2].color = v[3].color = color;
        color = ((u32 (*)(void *, f32)) fn_801D6934)(arg0, fn_801D6A84((Obj801D4150 *) arg0));
        v[4].color = v[5].color = v[6].color = v[7].color = color;
        if ((M2C_FIELD(arg0, u32 *, 4) & 0x100) && (M2C_FIELD(arg0, u32 *, 4) & 0x80)) {
            fn_80362408(v, 8, 4, 1);
        } else if (M2C_FIELD(arg0, u32 *, 4) & 0x100) {
            fn_80362408(v, 4, 4, 1);
        } else if (M2C_FIELD(arg0, u32 *, 4) & 0x80) {
            fn_80362408(&v[4], 4, 4, 1);
        }
    }
}
