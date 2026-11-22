/* Functions from 0x8035DB80 to 0x8035E494, a part of text_8035DB80.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

volatile u32 __IPCRegs[8] : 0xCD000000;

#pragma cplusplus on

extern "C" s32 Si_80435820[];
extern "C" const char *__SIVersion;
#pragma cplusplus reset

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};

struct Slot3Obj : ObjBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
};

#pragma cplusplus reset
typedef struct Cfg8035DF8C {
    u8 pad0[0x10];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    f32 unk1C;
    s32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    s32 unk34;
    f32 unk38;
    f32 unk3C;
    u16 unk40;
    u16 unk42;
    u8 unk44;
    u8 unk45;
    u8 unk46;
    u8 unk47;
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
} Cfg8035DF8C;

void *fn_8035DB80(void *arg0) {
    M2C_UNK fn_8035F2E4(void *, s32);
    extern void *lbl_804389A0[8];

    fn_8035F2E4(arg0, 0);
    M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_804389A0);
    M2C_FIELD(arg0, s32 *, 0) = 0x47585648;
    M2C_FIELD(arg0, s32 *, 0x1C) = 1;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 4) &= ~0x60000000;
    return arg0;
}

void *fn_8035DBF4(void *arg0, s32 arg1) {
    M2C_UNK fn_8035F3D4(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8035DC4C(void) {

}

void fn_8035DC50(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        M2C_FIELD(arg0, s32 *, 0x3C) = arg2 + 0x10;
    }
}

#pragma use_lmw_stmw on
s32 fn_8035DC68(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
 s32 fn_80383ED4(s32);
 s32 fn_8035F4A8(void*);
 s32 fn_80383E68(void*,s32,s32,s32);
 void fn_80383F1C(void*,s32);
 M2C_UNK fn_8039FE84(void*);
 s32 size;
 u32 v;
 void *data;
 void *p;
 s32 result;
 u32 flags;
 if(M2C_FIELD(arg0,void**,0x3C)!=NULL) return 0;
 size=fn_80383ED4(arg5);
 if(((s32 (*)(void*,s32))fn_8035F4A8)(arg0,size)==0) {
 M2C_FIELD(arg0,u32*,4)|=0x40000000; return 0;
 }
 data=M2C_FIELD(arg0,void**,0x20);
 M2C_FIELD(data,u32*,0)=0x48565847;
 M2C_FIELD(arg0,s32*,0x44)=arg5;
 M2C_FIELD(arg0,s32*,0x40)=size;
 v=M2C_FIELD(data,u32*,8);
 p=(u8*)data+(((v>>24)|((v>>8)&0xFF00))|((v<<24)|((v<<8)&0xFF0000)));
 M2C_FIELD(arg0,void**,0x3C)=p;
 fn_80383F1C(p,size);
 fn_8039FE84((void*)arg2);
 result=fn_80383E68(M2C_FIELD(arg0,void**,0x3C),arg1+0x40,arg3,arg4);
 M2C_FIELD(arg0,s32*,0x48)=M2C_FIELD(M2C_FIELD(arg0,void**,0x3C),s32*,8);
 flags=M2C_FIELD(arg0,u32*,4)|0x20000000;
 M2C_FIELD(arg0,u32*,4)=flags;
 if(result==0) M2C_FIELD(arg0,u32*,4)=flags|0x40000000;
 return 1;
}

void *fn_8035DD74(void *arg0) {
    M2C_UNK fn_8035F2E4(void *, s32);
    extern void *lbl_80438980[8];

    fn_8035F2E4(arg0, 0);
    M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_80438980);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    return arg0;
}

#pragma push
#pragma cplusplus on
extern "C" M2C_UNK fn_8035F3D4(void *, s32);
extern "C" M2C_UNK fn_8000D810(void *);
extern "C" void *fn_8035DDBC(void *arg0, s32 arg1) {
    extern void *lbl_80438980[8];
    Slot3Obj *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, Slot3Obj **, 0x3C);
        M2C_FIELD(arg0, void **, 0x10) = ((M2C_UNK *)lbl_80438980);
        if (child != NULL) {
            child->slot3();
        }
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma pop

#pragma push
#pragma cplusplus on
extern "C" void fn_8035F48C(s32);
extern "C" void fn_8035DE44(void *arg0) {
    Slot3Obj *child;

    child = M2C_FIELD(arg0, Slot3Obj **, 0x3C);
    if (child != NULL) {
        child->slot3();
        M2C_FIELD(arg0, void **, 0x3C) = NULL;
    }
    fn_8035F48C((s32) arg0);
}
#pragma pop

#pragma push
#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 fn_8000D760(s32);

extern "C" s32 fn_8035DE9C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Slot3Obj *temp_r9;
    void *var_r3;
    s32 ret;

    temp_r9 = M2C_FIELD(arg0, Slot3Obj **, 0x3C);
    M2C_FIELD(arg0, u32 *, 4) &= 0x9FFFFFFF;
    if (temp_r9 != NULL) {
        temp_r9->slot3();
    }
    var_r3 = (void *) fn_8000D760(0x50);
    if (var_r3 != NULL) {
        var_r3 = fn_8035DB80(var_r3);
    }
    M2C_FIELD(arg0, void **, 0x3C) = var_r3;
    if (var_r3 == NULL) {
        return 0;
    }
    ret = fn_8035DC68(var_r3, arg1, arg2, arg3, arg4, arg5);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), u32 *, 4) & 0x40000000) {
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
    }
    M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
    return ret;
}
#pragma pop

s32 fn_8035DF6C(void) {
    return 0;
}

s32 fn_8035DF74(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u16 *, 0xC) & 0xF;
}

void fn_8035DF84(void) {

}

void fn_8035DF88(void) {

}

Cfg8035DF8C *fn_8035DF8C(Cfg8035DF8C *arg0) {
    void fn_8035E06C(void *arg0, s32 arg1, s32 arg2);

    arg0->unk42 = 0x7F;
    arg0->unk4C = 3;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    arg0->unk4D = 0;
    arg0->unk10 = 0;
    fn_8035E06C(arg0, -1, 0);
    arg0->unk1C = 0.5f;
    arg0->unk20 = -1;
    arg0->unk24 = -65536.0f;
    arg0->unk28 = -1.0f;
    arg0->unk2C = 0.0f;
    arg0->unk30 = 0.0f;
    arg0->unk34 = -1;
    arg0->unk40 = 0xF70;
    arg0->unk38 = 0.5f;
    arg0->unk3C = 1.0f;
    arg0->unk44 = 0;
    arg0->unk45 = 0;
    arg0->unk46 = 1;
    arg0->unk47 = 1;
    arg0->unk48 = 1;
    arg0->unk49 = 1;
    arg0->unk4A = 0;
    arg0->unk4B = 0;
    arg0->unk4D = ((arg0->unk4D & 0xC7) | 0x18) & 0xF8;
    return arg0;
}

void fn_8035E06C(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (arg2 | (M2C_FIELD(arg0, s32 *, 0x10) & arg1));
}

static const s32 lbl_803D8738[7] = {1, 2, 3, 4, 5, 6, 7};
static const s32 lbl_803D8758[4] = {0, 1, 2, 3};
static const s32 lbl_803D8768[4] = {0, 1, 2, 3};
static const f32 lbl_803D8778[4] = {0.0f, 0.0f, 0.0f, 1.0f};

void fn_8035E080(void *arg0) {
    void fn_803926FC(s32, s32);
    s32 idx = (s8) M2C_FIELD(arg0, u8 *, 0x4C);
    s32 i = idx - 1;
    fn_803926FC(lbl_803D8738[i], idx);
}

void fn_8035E0A0(void *arg0) {
void fn_8039B674(s32,s32,s32);
s32 idx = M2C_FIELD(arg0,s8*,0x4C);
s32 i = idx-1;
fn_8039B674((M2C_FIELD(arg0,u32*,0x10)>>2)&1,lbl_803D8738[i],idx);
}

void fn_803926FC(s32, s32);
void fn_8039B674(s32, s32, s32);
void fn_8039B610(s32, s32);
void fn_8039D30C(f32);
void fn_80392710(s32);
void fn_80392750(s32, s32);
void fn_803927B0(s32);
void fn_8035E0C8(const void *arg0) {
    s32 flags = M2C_FIELD(arg0, const s32 *, 0x10);

    if (flags & 8) {
        fn_8039B610(1, 2);
    } else if (flags & 0x02000000) {
        fn_8039B610(1, 1);
    } else if (flags & 0x08000000) {
        fn_8039B610(1, 0);
    } else {
        fn_8039B610(0, 0);
    }
    fn_8039D30C(M2C_FIELD(arg0, const f32 *, 0x38));
}

#pragma dont_inline on
void fn_8035E150(void *arg0) {
    void fn_80392710(s32);
    void fn_80392750(s32, s32);
    void fn_803927B0(s32);
    u8 bits;
    u32 mode;
    u32 mask;

    fn_80392710(lbl_803D8758[M2C_FIELD(arg0, u8 *, 0x4D) & 7]);
    bits = M2C_FIELD(arg0, u8 *, 0x4D);
    mode = (bits >> 3) & 7;
    mask = (bits >> 3) & 4;
    if (!mask) {
        if (mode >= 4) {
            mode = 3;
        }
        fn_80392750(lbl_803D8768[mode], mode);
    } else {
        fn_803927B0(0);
    }
    fn_8035E0C8(arg0);
}
void fn_8035E1D4(void *arg0) {
M2C_UNK fn_8039B6E0(M2C_UNK,M2C_UNK);
M2C_UNK fn_8039B744(s32,M2C_UNK);
M2C_UNK fn_8039B7C8(s32,M2C_UNK);
M2C_UNK fn_8039B8B4(M2C_UNK,M2C_UNK);
M2C_UNK fn_8039BFA8(f32 *);
M2C_UNK fn_8039BFD8(f32 *);
M2C_UNK fn_8039C008(f32 *);
M2C_UNK fn_8039C038(f32 *);
M2C_UNK fn_8039D364(s32);
M2C_UNK fn_8039D388(s32);
M2C_UNK fn_8039D398(f32);
M2C_UNK fn_8039D3AC(s32);

s32 a,b;
u32 flags;
fn_8039B8B4(-0x506,0);
flags=M2C_FIELD(arg0,u32 *,0x10);
if(flags&0x30000023){
f32 z,y,x,w;
volatile f32 v[4];
w=M2C_FIELD(arg0,f32 *,12);x=M2C_FIELD(arg0,f32 *,0);y=M2C_FIELD(arg0,f32 *,4);z=M2C_FIELD(arg0,f32 *,8);
v[3]=w;v[0]=x;v[1]=y;v[2]=z;
if(flags&1){fn_8039B8B4(-1,0x100);fn_8039BFD8((f32 *)v);}
else if(flags&2){fn_8039B8B4(-1,0x400);fn_8039C038((f32 *)v);}
flags=M2C_FIELD(arg0,u32 *,0x10);
if(flags&0x10000000){fn_8039B8B4(-1,1);fn_8039BFA8((f32 *)v);}
else if(flags&0x20000000){fn_8039B8B4(-1,4);fn_8039C008((f32 *)v);}
if(M2C_FIELD(arg0,u32 *,0x10)&0x20){fn_8039B8B4(-1,1);fn_8039BFA8((f32 *)lbl_803D8778);}
}
flags=M2C_FIELD(arg0,u32 *,0x10);
b=1;
if(flags&0x40000010){a=1;if(flags&0x10)b=0;}else a=0;
fn_8039B6E0(a,b);
fn_8039B7C8((M2C_FIELD(arg0,u32 *,0x10)>>15)&1,0);
fn_8039B744((M2C_FIELD(arg0,u32 *,0x10)>>24)&1,0);
fn_8039D364((M2C_FIELD(arg0,u32 *,0x10)>>23)&1);
fn_8039D388(((M2C_FIELD(arg0,u32 *,0x10)>>16)&1)^1);
fn_8039D398(M2C_FIELD(arg0,f32 *,0x3C));
fn_8039D3AC((M2C_FIELD(arg0,u32 *,0x10)>>22)&1);
}

void fn_8035E35C(void *arg0) {
    void *fn_80372FB4();
    M2C_UNK fn_8039CEC4();
    M2C_UNK fn_8039CEDC();
    M2C_UNK fn_8039CEF4(f32, f32, f32, f32);
    M2C_UNK fn_8039D0B4(u8, u8, u8);
    u32 temp_r0;
    void *temp_r3;

    temp_r3 = fn_80372FB4();
    if (M2C_FIELD(arg0, s32 *, 0x10) & 0x40) {
        M2C_FIELD(temp_r3, s32 *, 0x20) = 1;
        fn_8039CEC4();
        temp_r0 = M2C_FIELD(arg0, u32 *, 0x34);
        fn_8039D0B4((u8) temp_r0, (u8) (temp_r0 >> 8U), (u8) (temp_r0 >> 0x10U));
        fn_8039CEF4(M2C_FIELD(arg0, f32 *, 0x28), M2C_FIELD(arg0, f32 *, 0x24), M2C_FIELD(arg0, f32 *, 0x2C), M2C_FIELD(arg0, f32 *, 0x30));
        return;
    }
    M2C_FIELD(temp_r3, s32 *, 0x20) = 0;
    fn_8039CEDC();
}

void fn_8035E3D8(void *arg0) {
    M2C_UNK fn_8039D224(u8, u8, u8);
    M2C_UNK fn_8039D260(u8, u8, u8);
    M2C_UNK fn_8039D29C(u8, u8);
    fn_8039D224(M2C_FIELD(arg0, u8 *, 0x44), M2C_FIELD(arg0, u8 *, 0x45), M2C_FIELD(arg0, u8 *, 0x46));
    fn_8039D260(M2C_FIELD(arg0, u8 *, 0x47), M2C_FIELD(arg0, u8 *, 0x48), M2C_FIELD(arg0, u8 *, 0x49));
    fn_8039D29C(M2C_FIELD(arg0, u8 *, 0x4B), M2C_FIELD(arg0, u8 *, 0x4A));
}

void fn_8035E42C(const void *arg0) {
    M2C_UNK fn_8039D374(f32);
    M2C_UNK fn_8039D398(f32);
    M2C_UNK fn_8039D3AC(s32);

    fn_8039D374(M2C_FIELD(arg0, const f32 *, 0x1C));
    fn_8039D398(M2C_FIELD(arg0, const f32 *, 0x3C));
    fn_8039D3AC((M2C_FIELD(arg0, const u32 *, 0x10) >> 22) & 1);
}

s32 fn_8035E470(void) {
    M2C_UNK fn_80388B9C();
    fn_80388B9C();
    return 1;
}

M2C_UNK fn_8035F2E4(void *arg0, s32 arg1);

s32 fn_8035F4A8(void *arg0);

#pragma force_active on
void *lbl_80438980[8] = {
    0, 0, &fn_8035DDBC, &fn_8035DF88,
    &fn_8035DF84, &fn_8035DE44, &fn_8035DF74, &fn_8035DF6C
};  /* 0x80438980 size 0x20 */
void *lbl_804389A0[8] = {
    0, 0, &fn_8035DBF4, &fn_8035DC4C,
    &fn_8035DC50, &fn_8035F48C, &fn_8035DF74, &fn_8035DF6C
};  /* 0x804389A0 size 0x20 */
