/* Functions from 0x80080D2C to 0x80081BB4, found by decomp-toolkit. */
#include "common.h"
extern u8 lbl_803E8FC4[];
extern const f32 lbl_80571950,lbl_80571954,lbl_80571958,lbl_8057195C,lbl_80571960,lbl_80571964,lbl_80571968;
extern u8 lbl_8043B210[96];
extern const f32 lbl_80571938, lbl_8057193C, lbl_80571940;
f32 fn_8039E128(f32);

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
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
extern "C" void fn_80081468(void *arg0, void *arg1);
#pragma cplusplus reset

void *fn_80080D2C(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    extern M2C_UNK lbl_803E8F20[16];

    fn_80093C3C(arg0, arg1, 0x118);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = lbl_803E8F20;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 1;
    return arg0;
}

void *fn_80080D7C(void *arg0, s32 arg1) {
    s32 fn_80081054(s32, s32);
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern M2C_UNK lbl_803E8F20[16];
    void *var_r5;
    void *temp_r31;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0x10) = lbl_803E8F20;
        var_r5 = M2C_FIELD(arg0, void **, 0x94);
        while (var_r5 != NULL) {
            temp_r31 = M2C_FIELD(var_r5, void **, 0x2C);
            fn_80081054((s32)var_r5, 1);
            var_r5 = temp_r31;
        }
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80080E10(void *arg0) {
    s32 fn_80081054(s32, s32);
    s32 fn_800810A8(void *);
    void fn_800810D0(void *);
    void *var_r31;
    void *var_r30;

    var_r30 = NULL;
    var_r31 = M2C_FIELD(arg0, void **, 0x94);
    while (var_r31 != NULL) {
        fn_800810D0(var_r31);
        if (fn_800810A8(var_r31) == 0) {
            if (var_r30 == NULL) {
                M2C_FIELD(arg0, void **, 0x94) = M2C_FIELD(var_r31, void **, 0x2C);
                fn_80081054((s32)var_r31, 1);
                var_r31 = M2C_FIELD(arg0, void **, 0x94);
            } else {
                M2C_FIELD(var_r30, void **, 0x2C) = M2C_FIELD(var_r31, void **, 0x2C);
                fn_80081054((s32)var_r31, 1);
                var_r31 = M2C_FIELD(var_r30, void **, 0x2C);
            }
        } else {
            var_r30 = var_r31;
            var_r31 = M2C_FIELD(var_r31, void **, 0x2C);
        }
    }
}

void fn_80080EBC(void *arg0) {
    M2C_UNK fn_80081260();
    void *var_r31;

    var_r31 = M2C_FIELD(arg0, void **, 0x94);
    while (var_r31 != NULL) {
        fn_80081260(var_r31);
        var_r31 = M2C_FIELD(var_r31, void **, 0x2C);
    }
}

s32 fn_80080EFC(void *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4) {
    void *fn_8000D760(s32);
    void *fn_8008101C(void *, s32, s32, f32, f32, f32, f32, f32);
    s32 temp_r31;
    void *var_r4;

    temp_r31 = M2C_FIELD(arg0, s32 *, 0x98);
    M2C_FIELD(arg0, s32 *, 0x98) = temp_r31 + 1;
    var_r4 = fn_8000D760(0x30);
    if (var_r4 != NULL) {
        var_r4 = fn_8008101C(var_r4, temp_r31, arg1, farg0, farg1, farg2, farg3, farg4);
    }
    M2C_FIELD(var_r4, void **, 0x2C) = M2C_FIELD(arg0, void **, 0x94);
    M2C_FIELD(arg0, void **, 0x94) = var_r4;
    return temp_r31;
}

s32 fn_80080FB0(void *arg0, u32 arg1) {
    s32 fn_800810A8(void *);
    void *var_r31;

    var_r31 = M2C_FIELD(arg0, void **, 0x94);
    while (var_r31 != NULL) {
        if (M2C_FIELD(var_r31, u32 *, 0x28) == arg1 && fn_800810A8(var_r31) != 0) {
            return 1;
        }
        var_r31 = M2C_FIELD(var_r31, void **, 0x2C);
    }
    return 0;
}

void *fn_8008101C(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4) {
    extern const f32 lbl_80571938;

    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = arg2;
    M2C_FIELD(arg0, f32 *, 4) = farg0;
    M2C_FIELD(arg0, f32 *, 8) = farg1;
    M2C_FIELD(arg0, f32 *, 0xC) = farg2;
    M2C_FIELD(arg0, f32 *, 0x10) = farg3;
    M2C_FIELD(arg0, f32 *, 0x14) = farg4;
    M2C_FIELD(arg0, f32 *, 0x1C) = lbl_80571938;
    M2C_FIELD(arg0, f32 *, 0x20) = lbl_80571938;
    M2C_FIELD(arg0, f32 *, 0x18) = lbl_80571938;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    return arg0;
}

s32 fn_80081054(s32 arg0, s32 arg1) {
    M2C_UNK fn_8000D810(s32);
    M2C_UNK fn_80081260();
    if (arg0 != 0) {
        fn_80081260();
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_800810A8(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x18) < (M2C_FIELD(arg0, f32 *, 0xC) + (M2C_FIELD(arg0, f32 *, 4) + M2C_FIELD(arg0, f32 *, 8)));
}

void fn_800810D0(void *arg0) {
#pragma dont_inline on
#pragma fp_contract off
 s32 fn_80095D1C(s32);
 void *fn_8007F9D4(s32,s32);
 void *fn_8007FA0C(s32,void*,s32);
 f32 scale,first,last,hold,time,sum;
 s32 mgr; void *p,*obj; u32 flags;
 M2C_FIELD(arg0,f32*,0x18)+=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);
 if(fn_800810A8(arg0)) {
 time=M2C_FIELD(arg0,f32*,0x18); first=M2C_FIELD(arg0,f32*,4);
 if(time<first) scale=time/first;
 else { hold=M2C_FIELD(arg0,f32*,8); sum=first+hold;
 if(time<sum) scale=lbl_8057193C;
 else {last=M2C_FIELD(arg0,f32*,0xC); if(time<last+sum) scale=lbl_8057193C-((time-first)-hold)/last; else scale=lbl_80571938;}
 }
 M2C_FIELD(arg0,f32*,0x1C)=scale*(fn_8039E128(lbl_80571940*M2C_FIELD(arg0,f32*,0x10))-M2C_FIELD(arg0,f32*,0x10));
 M2C_FIELD(arg0,f32*,0x20)=scale*(fn_8039E128(lbl_80571940*M2C_FIELD(arg0,f32*,0x14))-M2C_FIELD(arg0,f32*,0x14));
 mgr=fn_80095D1C(0x105);
 for(p=fn_8007F9D4(mgr,M2C_FIELD(arg0,s32*,0));p;p=fn_8007FA0C(mgr,p,M2C_FIELD(arg0,s32*,0))) {
 obj=M2C_FIELD(p,void**,0xBC);
 { f32 old=M2C_FIELD(obj,f32*,0x9C); M2C_FIELD(obj,f32*,0x9C)=M2C_FIELD(arg0,f32*,0x1C)+old; }
 flags=M2C_FIELD(obj,u32*,0xF0)|0x80000000;
 M2C_FIELD(obj,u32*,0xF0)=flags;
 { f32 old=M2C_FIELD(obj,f32*,0xA0); M2C_FIELD(obj,f32*,0xA0)=M2C_FIELD(arg0,f32*,0x20)+old; }
 M2C_FIELD(obj,u32*,0xF0)=flags;
 }
 M2C_FIELD(arg0,s32*,0x24)=1;
 }
}

#pragma fp_contract reset
M2C_UNK fn_80081260(void *arg0) {
    s32 fn_80095D1C(s32);
    void *fn_8007F9D4(s32, s32);
    void *fn_8007FA0C(s32, void *, s32);
    extern const f32 lbl_80571938;
    s32 mgr;
    void *p;
    void *obj;
    u32 flags;

    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        mgr = fn_80095D1C(0x105);
        if (mgr != 0) {
            for (p = fn_8007F9D4(mgr, M2C_FIELD(arg0, s32 *, 0)); p != NULL; p = fn_8007FA0C(mgr, p, M2C_FIELD(arg0, s32 *, 0))) {
                obj = M2C_FIELD(p, void **, 0xBC);
                M2C_FIELD(obj, f32 *, 0x9C) -= M2C_FIELD(arg0, f32 *, 0x1C);
                flags = M2C_FIELD(obj, u32 *, 0xF0) | 0x80000000;
                M2C_FIELD(obj, u32 *, 0xF0) = flags;
                M2C_FIELD(obj, f32 *, 0xA0) -= M2C_FIELD(arg0, f32 *, 0x20);
                M2C_FIELD(obj, u32 *, 0xF0) = flags;
            }
            M2C_FIELD(arg0, f32 *, 0x1C) = lbl_80571938;
            M2C_FIELD(arg0, f32 *, 0x20) = lbl_80571938;
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
        }
    }
}

void *fn_80081320(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_800813E4(void *);
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_803E8FD8[14];
    extern M2C_UNK lbl_803E8F60[25];

    fn_80093C3C(arg0, arg1, 0x119);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E8FD8;
    fn_800813E4(arg0);
    fn_8009518C(arg0, lbl_803E8F60);
    return arg0;
}

void *fn_80081378(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800813F0();
    extern M2C_UNK lbl_803E8FD8[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E8FD8;
        fn_800813F0(arg0, lbl_803E8FD8);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void fn_800813E4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
}

void fn_800813F0(void *arg0) {
    M2C_UNK fn_8000D810(s32);
    void *p;
    void *next;

    p = M2C_FIELD(arg0, void **, 0x94);
    M2C_FIELD(arg0, void **, 0x94) = NULL;
    while (p != NULL) {
        next = M2C_FIELD(p, void **, 0x14);
        fn_80081468(arg0, p);
        fn_8000D810((s32) p);
        p = next;
    }
    M2C_FIELD(arg0, u32 *, 4) &= 0xFFFF0000;
}

#pragma cplusplus on
void fn_80081468(void *arg0, void *arg1) {
    Obj *obj;

    obj = M2C_FIELD(arg1, Obj **, 8);
    if (obj != NULL) {
        obj->destroy();
        M2C_FIELD(arg1, void **, 8) = NULL;
    }
    obj = M2C_FIELD(arg1, Obj **, 0xC);
    if (obj != NULL) {
        obj->destroy();
        M2C_FIELD(arg1, void **, 0xC) = NULL;
    }
}
#pragma cplusplus reset

#pragma dont_inline off

void fn_800814D8(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80081504(void *arg0) {
    void fn_800813F0();
    void fn_800813E4(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_800813F0();
    fn_800813E4(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_8008154C(void *arg0){
void *fn_8000D760(s32);
void *fn_8001787C(s32);
void fn_800179FC(void*,void*,...);
void *fn_8007F8AC(s32,s32);
void fn_8009429C(void*,s32*);
s32 fn_80095D1C(s32);
void *fn_800B4E80(void*,void*);
void fn_800B5000(void*,void*);
s32 fn_800B519C(void*,s32,s32);
void *fn_800B5224(void*,s32);
void fn_800B4A54(void*,s32,s32,f32);
void fn_800B4AC8(void*,f32,f32,f32,f32,f32);
s32 zero1,zero2;
void *obj,*node,*x,*y,*z,*p,*track,*track2,*track3,*track4;
f32 scale;
obj=fn_8007F8AC(fn_80095D1C(0x105),M2C_FIELD(arg0,s32*,0x38));
if(!obj){
fn_800179FC(arg0,lbl_803E8FC4,M2C_FIELD(arg0,s32*,0x38));
zero1=0;fn_8009429C(arg0,&zero1);return;
}
x=M2C_FIELD(obj,void**,0xb8);
y=M2C_FIELD(obj,void**,0xbc);
z=M2C_FIELD(obj,void**,0xc0);
node=fn_8000D760(0x18);
M2C_FIELD(node,s32*,0)=M2C_FIELD(arg0,s32*,0x38);
M2C_FIELD(node,s32*,4)=M2C_FIELD(arg0,s32*,0x3c);
p=fn_8001787C(0x54);if(p)p=fn_800B4E80(p,arg0);M2C_FIELD(node,void**,8)=p;
p=fn_8001787C(0x54);if(p)p=fn_800B4E80(p,arg0);M2C_FIELD(node,void**,12)=p;
p=fn_8001787C(0x54);if(p)p=fn_800B4E80(p,arg0);M2C_FIELD(node,void**,16)=p;
M2C_FIELD(node,void**,0x14)=M2C_FIELD(arg0,void**,0x94);
M2C_FIELD(arg0,void**,0x94)=node;
fn_800B5000(M2C_FIELD(node,void**,8),x);
fn_800B5000(M2C_FIELD(node,void**,12),y);
fn_800B5000(M2C_FIELD(node,void**,16),z);
scale=lbl_80571950;
switch(M2C_FIELD(node,s32*,4)){
case 0:scale=lbl_80571954;M2C_FIELD(arg0,u32*,4)|=0x8000;break;
case 1:scale=lbl_80571958;M2C_FIELD(arg0,u32*,4)|=0x4000;break;
}
track=fn_800B5224(M2C_FIELD(node,void**,8),fn_800B519C(M2C_FIELD(node,void**,8),0,0));
fn_800B4A54(track,0,8,lbl_8057195C);
fn_800B4AC8(track,lbl_80571954,lbl_8057195C,M2C_FIELD(arg0,f32*,64),M2C_FIELD(arg0,f32*,76),scale);
track2=fn_800B5224(M2C_FIELD(node,void**,16),fn_800B519C(M2C_FIELD(node,void**,16),0,1));
fn_800B4A54(track2,0,8,lbl_8057195C);
fn_800B4AC8(track2,lbl_80571954,lbl_8057195C,M2C_FIELD(arg0,f32*,68),M2C_FIELD(arg0,f32*,80),scale);
track3=fn_800B5224(M2C_FIELD(node,void**,16),fn_800B519C(M2C_FIELD(node,void**,16),2,3));
fn_800B4A54(track3,0,8,lbl_8057195C);
fn_800B4AC8(track3,lbl_80571954,lbl_8057195C,M2C_FIELD(arg0,f32*,72),M2C_FIELD(arg0,f32*,84),scale);
track4=fn_800B5224(M2C_FIELD(node,void**,12),fn_800B519C(M2C_FIELD(node,void**,12),8,0));
fn_800B4A54(track4,0,8,lbl_8057195C);
switch(M2C_FIELD(node,s32*,4)){
case 0:
fn_800B4AC8(track4,lbl_80571954,lbl_80571960,lbl_80571964,lbl_80571954,lbl_80571954);
fn_800B4AC8(track4,lbl_80571968,lbl_8057195C,lbl_80571954,lbl_80571954,lbl_80571958);
M2C_FIELD(y,u32*,116)=(M2C_FIELD(y,u32*,116)&0xffffff)|0xff000000;
M2C_FIELD(y,u32*,120)=(M2C_FIELD(y,u32*,120)&0xffffff)|0xff000000;
M2C_FIELD(y,u32*,124)=(M2C_FIELD(y,u32*,124)&0xffffff)|0xff000000;
M2C_FIELD(y,u32*,128)=(M2C_FIELD(y,u32*,128)&0xffffff)|0xff000000;
break;
case 1:
fn_800B4AC8(track4,lbl_80571954,lbl_80571960,lbl_80571954,lbl_80571954,lbl_80571954);
fn_800B4AC8(track4,lbl_80571968,lbl_8057195C,lbl_80571954,lbl_80571964,lbl_80571958);
M2C_FIELD(y,u32*,116)&=0xffffff;
M2C_FIELD(y,u32*,120)&=0xffffff;
M2C_FIELD(y,u32*,124)&=0xffffff;
M2C_FIELD(y,u32*,128)&=0xffffff;
break;
}
zero2=0;fn_8009429C(arg0,&zero2);
}

void fn_800818E4(void *arg0) {
    extern const f32 lbl_80571954, lbl_80571958, lbl_8057195C, lbl_80571960, lbl_80571968;
    s32 fn_80095D1C(s32);
    void *fn_8007F8AC(s32, s32);
    void fn_8007F7F8(s32, s32);
    f32 fn_80091DE0(void);
    void fn_8009429C(void *, s32 *);
    s32 fn_800A6B60(void);
    void *fn_800A3CB4(s32, s32);
    void fn_800B5054(void *, s32, f32, f32, f32);
    s32 sp8;
    s32 mgr;
    void *node;
    void *obj;
    f32 scale, a, b;
    s32 done;

    mgr = fn_80095D1C(0x105);
    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        for (node = M2C_FIELD(arg0, void **, 0x94); node != NULL; node = M2C_FIELD(node, void **, 0x14)) {
            obj = fn_8007F8AC(mgr, M2C_FIELD(node, s32 *, 0));
            if (obj != NULL) {
                M2C_FIELD(obj, u32 *, 4) &= ~0x40;
                M2C_FIELD(M2C_FIELD(obj, void **, 0xBC), u32 *, 0xF0) |= 0x8000;
            }
        }
        if (M2C_FIELD(arg0, f32 *, 0x38) < lbl_80571958) {
            M2C_FIELD(arg0, f32 *, 0x38) = lbl_80571958;
        }
        if (M2C_FIELD(arg0, u32 *, 4) & 0x8000) a = lbl_80571954;
        else a = lbl_80571968;
        if (M2C_FIELD(arg0, u32 *, 4) & 0x4000) b = lbl_8057195C;
        else b = lbl_80571960;
        node = M2C_FIELD(arg0, void **, 0x94);
        scale = lbl_8057195C;
        for (; node != NULL; node = M2C_FIELD(node, void **, 0x14)) {
            fn_800B5054(M2C_FIELD(node, void **, 8), 0, a, b, scale * fn_80091DE0() / M2C_FIELD(arg0, f32 *, 0x38));
            fn_800B5054(M2C_FIELD(node, void **, 0xC), 0, a, b, scale * fn_80091DE0() / M2C_FIELD(arg0, f32 *, 0x38));
            fn_800B5054(M2C_FIELD(node, void **, 0x10), 0, a, b, scale * fn_80091DE0() / M2C_FIELD(arg0, f32 *, 0x38));
        }
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 1:
        node = M2C_FIELD(arg0, void **, 0x94);
        done = 1;
        scale = lbl_8057195C;
        for (; node != NULL; node = M2C_FIELD(node, void **, 0x14)) {
            if ((M2C_FIELD(M2C_FIELD(node, void **, 8), u32 *, 4) & 0x8000) ||
                (M2C_FIELD(M2C_FIELD(node, void **, 0xC), u32 *, 4) & 0x8000) ||
                (M2C_FIELD(M2C_FIELD(node, void **, 0x10), u32 *, 4) & 0x8000)) {
                M2C_FIELD(M2C_FIELD(node, void **, 8), f32 *, 0x48) = scale * fn_80091DE0() / M2C_FIELD(arg0, f32 *, 0x38);
                M2C_FIELD(M2C_FIELD(node, void **, 0xC), f32 *, 0x48) = scale * fn_80091DE0() / M2C_FIELD(arg0, f32 *, 0x38);
                M2C_FIELD(M2C_FIELD(node, void **, 0x10), f32 *, 0x48) = scale * fn_80091DE0() / M2C_FIELD(arg0, f32 *, 0x38);
                done = 0;
            }
        }
        if (done) M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 2:
        for (node = M2C_FIELD(arg0, void **, 0x94); node != NULL; node = M2C_FIELD(node, void **, 0x14)) {
            if (M2C_FIELD(node, s32 *, 4) == 0) {
                fn_8007F7F8(mgr, M2C_FIELD(node, s32 *, 0));
            }
        }
        fn_800813F0(arg0);
        if (M2C_FIELD(arg0, s32 *, 0x34) >= 2) {
            obj = fn_800A3CB4(fn_800A6B60(), M2C_FIELD(arg0, s32 *, 0x3C));
            if (obj != NULL) M2C_FIELD(obj, s32 *, 0x1C)--;
        }
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}

