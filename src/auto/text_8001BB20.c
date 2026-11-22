/* Functions from 0x8001BB20 to 0x8001DC68, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern u32 lbl_803E50D8[24];
extern void *lbl_803E5138[4];

    M2C_UNK fn_8035EB38();

    M2C_UNK fn_8039E270();
    
M2C_UNK fn_80362950(void*);
M2C_UNK fn_80362968(void*);
s32 fn_80362980(void*);

M2C_UNK fn_8035E844(s32,f32*);

M2C_UNK fn_80362BB0(void*);
M2C_UNK fn_8039E28C(void*);

s32 fn_80381544(f32);

extern s32 lbl_805709A0;

static inline u32 PackColor8001D424(f32 scale,void *node) {
u32 rg=(u8)(s32)(scale*M2C_FIELD(node,f32*,0x38));
rg=(rg&~0xFF00)|(((s32)(scale*M2C_FIELD(node,f32*,0x3C))<<8)&0xFF00);
return rg|(((s32)(scale*M2C_FIELD(node,f32*,0x44))<<24)|(((s32)(scale*M2C_FIELD(node,f32*,0x40))<<16)&0xFF0000));
}

extern s32 lbl_8056FDA0;

extern u8 lbl_8043BA18[16];

extern u8 lbl_8043B9E8[48];

extern u8 lbl_8043BA28[48];
extern void *lbl_8056FDA8, *lbl_8056FDAC, *lbl_8056FDB0;

#include "stdarg.h"

s32 fn_8001F110(void *, u32);
void fn_80021AC0(void *);

typedef struct Unk8001D20CEntry {
    s32 unk0;
    f32 unk4;
} Unk8001D20CEntry;

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct DelObj4 {
    u8 pad[4];
    virtual ~DelObj4();
};

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" M2C_UNK fn_8037D388(s32, s32, s32);
extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset

f32 fn_8039E128(f32);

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

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

s32 fn_8037D2CC(s32, s32, s32);

s32 fn_8001BB20(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    
    extern s32 lbl_8056FDA0;
    
    s32 zero;
    void *p;
    s32 off;
    u32 i;
    s32 ok;
    u32 n;
u32 size;
f32 initial;
    void *a98, *aA4, *aA8, *aB0;

    fn_8001BAB4((void *) arg0);
    zero = 0;
    M2C_FIELD(arg0, void **, 4) = lbl_803E5138;
    M2C_FIELD(arg0, s32 *, 0) = zero;
    M2C_FIELD(arg0, void **, 0x88) = arg1;
    p = M2C_FIELD(arg1, void **, 0x60);
    M2C_FIELD(arg0, void **, 0x8C) = p;
    M2C_FIELD(arg0, void **, 0x90) = M2C_FIELD(p, void **, 0x10);
    M2C_FIELD(arg0, u32 *, 0xAC) = M2C_FIELD(M2C_FIELD(p, void **, 0x10), u32 *, 0x40);
    M2C_FIELD(arg0, s32 *, 0x94) = arg2;
    a98 = (void *) fn_8037D2CC(lbl_8056FDA0, M2C_FIELD(arg0, u32 *, 0xAC) * 4, 0);
    initial=0.0f;
    M2C_FIELD(arg0, s32 *, 0x98) = (s32) a98;
    size=M2C_FIELD(arg0,u32*,0xAC)*4;
    M2C_FIELD(arg0, s32 *, 0x9C) = zero;
    M2C_FIELD(arg0, f32 *, 0xA0) = initial;
    aA4 = (void *) fn_8037D2CC(lbl_8056FDA0, size, 0);
    M2C_FIELD(arg0, s32 *, 0xA4) = (s32) aA4;
    aA8 = (void *) fn_8037D2CC(lbl_8056FDA0, M2C_FIELD(arg0, u32 *, 0xAC) * 4, 0);
    size=M2C_FIELD(arg0,u32*,0xAC)*12;
    M2C_FIELD(arg0, s32 *, 0xA8) = (s32) aA8;
    aB0 = (void *) fn_8037D2CC(lbl_8056FDA0, size, 0);
    M2C_FIELD(arg0, s32 *, 0xB0) = (s32) aB0;
    if (M2C_FIELD(arg0, s32 *, 0xB0) != 0) {
        for (i = 0, off = 0; i < M2C_FIELD(arg0, u32 *, 0xAC); off += 0xC, i++) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB0) + off, s32 *, 0) = zero;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB0) + off, s32 *, 4) = zero;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB0) + off, s8 *, 8) = zero;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB0) + off, s8 *, 9) = zero;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB0) + off, s8 *, 0xA) = zero;
        }
    } else {
        M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
    }
    M2C_FIELD(arg0, u32 *, 0x9C) |= 8;
    if (M2C_FIELD(arg0, s32 *, 0x98) != 0) {
        for (n = 0, off = 0; n < M2C_FIELD(arg0, u32 *, 0xAC); off += 4, n++) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x98) + off, s32 *, 0) = 0;
        }
    } else {
        M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
    }
    if (M2C_FIELD(arg0, s32 *, 0xA4) != 0 && M2C_FIELD(arg0, s32 *, 0xA8) != 0) {
        for (n = 0, off = 0; n < M2C_FIELD(arg0, u32 *, 0xAC); off += 4, n++) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xA4) + off, f32 *, 0) = 0.0f;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xA8) + off, s32 *, 0) = 0;
        }
    } else {
        M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
    }
    if (arg3 != 0) {
        M2C_FIELD(arg0, u32 *, 0x9C) |= 4;
        fn_8039E270((u8 *) arg0 + 8, arg3);
    } else {
        M2C_FIELD(arg0, u32 *, 0x9C) &= ~4;
        fn_8039E28C((u8 *) arg0 + 8);
    }
    fn_8039E28C((u8 *) arg0 + 0x38);
    M2C_FIELD(arg0, f32 *, 0x68) = 0.0f;
    p = M2C_FIELD(arg0, void **, 0x90);
    M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(p, s32 *, 0x3C);
    if (M2C_FIELD(p, u32 *, 0) & 4) {
        M2C_FIELD(arg0, s32 *, 0x70) = 1;
    } else {
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), u32 *, 0) & 0x200) {
        M2C_FIELD(arg0, s32 *, 0x74) = 1;
    } else {
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x78) = M2C_FIELD(arg1, s32 *, 0x6C);
    M2C_FIELD(arg0, s32 *, 0x7C) = M2C_FIELD(arg1, s32 *, 0x70);
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    return (s32)arg0;
}

void *fn_8001BDDC(void *arg0, s32 arg1) {
    void *fn_8001BAD4(void *, s32);
    M2C_UNK fn_8001BE48();
    void fn_8001BB1C();

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E5138;
        fn_8001BE48(arg0, lbl_803E5138);
        fn_8001BAD4(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_8001BE48(void *arg0);
M2C_UNK fn_8001BE48(void *arg0) {
    s32 fn_8001DBB4(void *arg0);
    void fn_8001BFA0(void *, struct DelObj4 *, s32);
    M2C_UNK fn_8039E270();
    extern s32 lbl_8056FDA0;
    s32 temp;
    u32 i;

    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x08000000)) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 0x30) != 0) {
            temp = fn_8001DBB4(arg0);
            if (temp != 0) {
                fn_8039E270((u8 *) arg0 + 8, temp);
            }
        }
        if (M2C_FIELD(arg0, void **, 0x98) != NULL) {
            for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xAC); i++) {
                fn_8001BFA0(arg0, M2C_FIELD(arg0, struct DelObj4 ***, 0x98)[i], 0);
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0x84) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x84), 0);
            M2C_FIELD(arg0, s32 *, 0x84) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0xA4) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0xA4), 0);
            M2C_FIELD(arg0, s32 *, 0xA4) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0xA8) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0xA8), 0);
            M2C_FIELD(arg0, s32 *, 0xA8) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x98) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x98), 0);
            M2C_FIELD(arg0, s32 *, 0x98) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0xB0) != 0) {
            fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0xB0), 0);
            M2C_FIELD(arg0, s32 *, 0xB0) = 0;
        }
        M2C_FIELD(arg0, u32 *, 0) |= 0x08000000;
    }
}

#pragma cplusplus on
extern "C" void fn_8001BFA0(void *arg0, DelObj4 *arg1, s32 arg2) {
    DelObj4 *next;

    while (arg1 != NULL) {
        if (M2C_FIELD(arg1, DelObj4 **, 0xA4) != NULL) {
            fn_8001BFA0(arg0, M2C_FIELD(arg1, DelObj4 **, 0xA4), arg2 + 1);
        }
        next = M2C_FIELD(arg1, DelObj4 **, 0x9C);
        delete arg1;
        arg1 = next;
    }
}

#pragma global_optimizer off
#pragma cplusplus off

void fn_8001C034(void *arg0) {
M2C_UNK fn_8036AFF0();
M2C_UNK fn_8036B194();
M2C_UNK fn_8039E270();
M2C_UNK fn_8039E29C();
M2C_UNK fn_8039E2A8();
s32 fn_8002412C(void *,s32,s32);

void *p, *q, *node, *firstA, *firstB, *a, *b;
s32 type, firstIndex, index;
p=M2C_FIELD(arg0,void **,0x90);
type=M2C_FIELD(p,s32 *,0x18);
if(type!=0) {
if((u32)type!=2) {
q=M2C_FIELD(arg0,void **,0x88);
M2C_FIELD(arg0,void **,0x78)=M2C_FIELD(q,void **,0x6C);
M2C_FIELD(arg0,void **,0x7C)=M2C_FIELD(q,void **,0x70);
firstIndex=M2C_FIELD(p,s32 *,0x20);
if(firstIndex>=0) {
firstA=M2C_FIELD(q,void **,0x6C);
if(firstA) {
if(M2C_FIELD(p,s32 *,0x24)==0) {
fn_8036AFF0(firstA,lbl_8043B9E8,firstIndex);
fn_8039E29C(lbl_8043B9E8);
fn_8039E2A8((u8*)arg0+0x38,(u8*)arg0+0x38,lbl_8043B9E8);
return;
}
fn_8036B194(firstA,(u8*)arg0+0x38,(u8*)arg0+0x38,firstIndex);
return;
}
firstB=M2C_FIELD(q,void **,0x70);
if(firstB) {
fn_8002412C(firstB,(s32)lbl_8043B9E8,firstIndex);
if(M2C_FIELD(M2C_FIELD(arg0,void **,0x90),s32 *,0x24)==0) fn_8039E29C(lbl_8043B9E8);
fn_8039E2A8((u8*)arg0+0x38,(u8*)arg0+0x38,lbl_8043B9E8);
}
}
} else {
q=M2C_FIELD(arg0,void ***,0x94)[M2C_FIELD(p,s32 *,0x1C)];
if(q && (node=*M2C_FIELD(q,void ***,0x98))!=0) {
a=M2C_FIELD(node,void **,0x58); b=M2C_FIELD(node,void **,0x60);
M2C_FIELD(arg0,void **,0x7C)=b; M2C_FIELD(arg0,void **,0x78)=a;
index=M2C_FIELD(p,s32 *,0x20);
if(index!=-1 && (a || b)) {
if(a) {
fn_8036AFF0(a,lbl_8043B9E8,index);
if(M2C_FIELD(M2C_FIELD(arg0,void **,0x90),s32 *,0x24)==0) fn_8039E29C(lbl_8043B9E8);
} else if(b) {
fn_8002412C(b,(s32)lbl_8043B9E8,index);
if(M2C_FIELD(M2C_FIELD(arg0,void **,0x90),s32 *,0x24)==0) fn_8039E29C(lbl_8043B9E8);
}
fn_8039E270((u8*)arg0+0x38,(u8*)node+8);
if(M2C_FIELD(M2C_FIELD(arg0,void **,0x90),s32 *,0x24)==0) fn_8039E29C((u8*)arg0+0x38);
fn_8039E2A8((u8*)arg0+0x38,(u8*)arg0+0x38,lbl_8043B9E8);
return;
}
fn_8039E270((u8*)arg0+0x38,(u8*)node+8);
if(M2C_FIELD(M2C_FIELD(arg0,void **,0x90),s32 *,0x24)==0) fn_8039E29C((u8*)arg0+0x38);
}
}
}
}
#pragma cplusplus reset

#pragma cplusplus reset

void fn_8001C25C(void *arg0) {
#pragma global_optimizer reset
    s32 fn_8035EB38(s32);
    s32 fn_8036EF40(s32, s32, f32 *, f32);
    M2C_UNK fn_8039E528(f32 *, void *);
    extern s32 lbl_805709A0;
    f32 sp8[4];
    s32 temp_r31;
    s32 temp_r30;

    M2C_FIELD(arg0, s32 *, 0x9C) &= ~1;
    if (*M2C_FIELD(arg0, s32 **, 0x90) & 0x18) {
        temp_r31 = lbl_805709A0;
        fn_8039E528(sp8, (u8 *) arg0 + 0x38);
        temp_r30 = M2C_FIELD(temp_r31, s32 *, 0x28);
        if (fn_8036EF40(temp_r30, fn_8035EB38(M2C_FIELD(temp_r31, s32 *, 0x24)), sp8, M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), f32 *, 8)) == 0) {
            M2C_FIELD(arg0, s32 *, 0x9C) |= 1;
        }
    }
}

void fn_8001C2F8(void *arg0) {
    M2C_UNK fn_8035E844(s32, f32 *);
    f32 fn_8037775C(f32 *, f32 *);
    M2C_UNK fn_8039E528(f32 *, void *);
    extern s32 lbl_805709A0;
    
    f32 sp18[4];
    f32 sp8[3];

    M2C_FIELD(arg0, u32 *, 0x9C) &= ~2;
    if (*M2C_FIELD(arg0, u32 **, 0x90) & 0xC0) {
        fn_8035E844(M2C_FIELD(lbl_805709A0, s32 *, 0x24), sp18);
        fn_8039E528(sp8, (u8 *) arg0 + 0x38);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), f32 *, 0xC) > 0.0f && fn_8037775C(sp18, sp8) > M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), f32 *, 0xC)) {
            M2C_FIELD(arg0, u32 *, 0x9C) |= 2;
        }
    }
}

s32 fn_8001C394(void *arg0, void *arg1, u32 arg2, void *arg3) {
f32 fn_8039E128(f32);

if(arg2>M2C_FIELD(arg0,u32*,0xAC)-1)goto fail;
if(arg2==0 || !(M2C_FIELD(M2C_FIELD(arg0,void **,0x90),u32*,0)&0x100)){
if(M2C_FIELD(arg0,f32*,0x68)<M2C_FIELD(arg1,f32*,0x14))goto fail;
if(M2C_FIELD(arg0,s32**,0xA8)[arg2]==0 && !(M2C_FIELD(arg0,f32*,0x68)<M2C_FIELD(arg1,f32*,0x14))){
M2C_FIELD(arg0,s32**,0xA8)[arg2]=1;goto success;
}
if(0.0f==M2C_FIELD(arg1,f32*,0x1C))goto fail;
if(M2C_FIELD(arg0,f32**,0xA4)[arg2]<M2C_FIELD(arg1,f32*,0x1C))goto fail;
M2C_FIELD(arg0,f32**,0xA4)[arg2]-=M2C_FIELD(arg1,f32*,0x1C);
if(!(M2C_FIELD(arg0,u32*,0x9C)&8))goto fail;
if(!(M2C_FIELD(arg1,f32*,0x20)<0.0f)){
if(!(M2C_FIELD(arg0,f32*,0x68)-M2C_FIELD(arg1,f32*,0x14)<M2C_FIELD(arg1,f32*,0x20)))goto fail;
}
if(fn_8039E128(1.0f)<M2C_FIELD(arg1,f32*,0x24))goto success;
goto fail;
}else{
if(M2C_FIELD(arg3,f32*,0xAC)<M2C_FIELD(arg1,f32*,0x14))goto fail;
if(!(M2C_FIELD(arg3,u16*,0xDA)&8) && M2C_FIELD(arg3,f32*,0xAC)>=M2C_FIELD(arg1,f32*,0x14)){
M2C_FIELD(arg3,u16*,0xDA)|=8;goto success;
}
if(M2C_FIELD(arg1,f32*,0x1C)<0.0f)goto fail;
if(M2C_FIELD(arg3,f32*,0xB0)<M2C_FIELD(arg1,f32*,0x1C))goto fail;
M2C_FIELD(arg3,f32*,0xB0)-=M2C_FIELD(arg1,f32*,0x1C);
if(!(M2C_FIELD(arg0,u32*,0x9C)&8))goto fail;
if(!(M2C_FIELD(arg1,f32*,0x20)<0.0f)){
if(!(M2C_FIELD(arg3,f32*,0xAC)-M2C_FIELD(arg1,f32*,0x14)<M2C_FIELD(arg1,f32*,0x20)))goto fail;
}
if(!(fn_8039E128(1.0f)<M2C_FIELD(arg1,f32*,0x24)))goto fail;
goto success;
}
fail:return 0;
success:return 1;
}

u32 fn_8001C524(void *arg0, void *arg1) {
f32 posA[4], posB[4];
f32 distance, ratio, low, high, value;
s32 result = 0;
extern s32 lbl_805709A0;

f32 fn_8039E128(f32);
f64 fn_802240F0(f64);
f32 fn_8037775C(f32 *, f32 *);
M2C_UNK fn_8035E844(s32, f32 *);
M2C_UNK fn_8039E528(f32 *, void *);
s32 fn_80381544(f32);
if (M2C_FIELD(arg1, f32 *, 0x30) < 0.0f || M2C_FIELD(arg1, f32 *, 0x34) < 0.0f) goto near;
fn_8035E844(M2C_FIELD(lbl_805709A0, s32 *, 0x24), posA);
fn_8039E528(posB, (u8 *)arg0 + 0x38);
distance = fn_8037775C(posA, posB);
if (distance < M2C_FIELD(arg1, f32 *, 0x30)) goto near;
if (distance > M2C_FIELD(arg1, f32 *, 0x34)) {
 if (fn_8039E128(1e+02f) > M2C_FIELD(arg1, f32 *, 0x38)) goto done;
 if (M2C_FIELD(arg1, f32 *, 0x40) < 0.0f) result = fn_80381544(M2C_FIELD(arg1, f32 *, 0x3C));
 else { if (fn_8039E128(1.0f + (M2C_FIELD(arg1, f32 *, 0x40) - M2C_FIELD(arg1, f32 *, 0x3C))) < 0.0f) value = -(f32)fn_802240F0(-fn_8039E128(1.0f + (M2C_FIELD(arg1, f32 *, 0x40) - M2C_FIELD(arg1, f32 *, 0x3C))));
else value = (f32)fn_802240F0(fn_8039E128(1.0f + (M2C_FIELD(arg1, f32 *, 0x40) - M2C_FIELD(arg1, f32 *, 0x3C))));
result = fn_80381544(M2C_FIELD(arg1, f32 *, 0x3C) + value);
if (result < 0) result = 0; }
} else {
 ratio = (distance - M2C_FIELD(arg1, f32 *, 0x30)) / (M2C_FIELD(arg1, f32 *, 0x34) - M2C_FIELD(arg1, f32 *, 0x30));
 if (fn_8039E128(1e+02f) > M2C_FIELD(arg1, f32 *, 0x24) - ratio * (M2C_FIELD(arg1, f32 *, 0x24) - M2C_FIELD(arg1, f32 *, 0x38))) goto done;
 if (M2C_FIELD(arg1, f32 *, 0x40) < 0.0f) result = fn_80381544(M2C_FIELD(arg1, f32 *, 0x28) - ratio * (M2C_FIELD(arg1, f32 *, 0x28) - M2C_FIELD(arg1, f32 *, 0x3C)));
 else {
 low = M2C_FIELD(arg1, f32 *, 0x28) - ratio * (M2C_FIELD(arg1, f32 *, 0x28) - M2C_FIELD(arg1, f32 *, 0x3C));
 high = M2C_FIELD(arg1, f32 *, 0x2C) - ratio * (M2C_FIELD(arg1, f32 *, 0x2C) - M2C_FIELD(arg1, f32 *, 0x40));
 if (fn_8039E128(1.0f + (high - low)) < 0.0f) value = -(f32)fn_802240F0(-fn_8039E128(1.0f + (high - low)));
else value = (f32)fn_802240F0(fn_8039E128(1.0f + (high - low)));
result = fn_80381544(low + value);
if (result < 0) result = 0;
 }
}
goto done;
near:
if (fn_8039E128(1e+02f) > M2C_FIELD(arg1, f32 *, 0x24)) goto done;
if (M2C_FIELD(arg1, f32 *, 0x2C) < 0.0f) result = fn_80381544(M2C_FIELD(arg1, f32 *, 0x28));
else { if (fn_8039E128(1.0f + (M2C_FIELD(arg1, f32 *, 0x2C) - M2C_FIELD(arg1, f32 *, 0x28))) < 0.0f) value = -(f32)fn_802240F0(-fn_8039E128(1.0f + (M2C_FIELD(arg1, f32 *, 0x2C) - M2C_FIELD(arg1, f32 *, 0x28))));
else value = (f32)fn_802240F0(fn_8039E128(1.0f + (M2C_FIELD(arg1, f32 *, 0x2C) - M2C_FIELD(arg1, f32 *, 0x28))));
result = fn_80381544(M2C_FIELD(arg1, f32 *, 0x28) + value);
if (result < 0) result = 0; }
done:
return result;
}

#pragma global_optimizer off

void fn_8001C848(void *arg0,s32 arg1,s32 arg2,s32 arg3){
u32 fn_8001C524(void*,void*);s32 fn_80020070(void*,void*);
void *fn_80020754(void*,void*,void*,void*);M2C_UNK fn_80021CB0(void*,s32);
void fn_8036C174(void*,void*);
u32 count; void *desc,*node;u32 offset,i;void *tail,*parent,*entry,*first,*next;u32 id;
void (*callback)(f32,s32,s32,s32);
if((u32)arg2>M2C_FIELD(arg0,u32*,0xAC)-1)return;
fn_8001F110(M2C_FIELD(arg0,void**,0x8C),arg2);
desc=M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),void**,0x14);
if(fn_8001C394(arg0,desc,arg2,(void*)arg3)){
tail=*(void**)arg1;
if(tail)while((next=M2C_FIELD(tail,void**,0x9C))!=0)tail=next;
if(M2C_FIELD(desc,u32*,0)&1){
callback=M2C_FIELD(M2C_FIELD(arg0,void**,0x88),void(**)(f32,s32,s32,s32),0x74);
if(callback)callback(M2C_FIELD(arg0,f32*,0x68),2,M2C_FIELD(desc,s32*,0x44),M2C_FIELD(desc,s32*,0x48));
}
count=fn_8001C524(arg0,desc);
offset=arg2*12;
for(i=0;i<count;i++){
if(!fn_80020070(M2C_FIELD(arg0,void**,0x8C),M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),void**,0x14)))continue;
M2C_FIELD(lbl_8043BA18,u32*,0)=count;M2C_FIELD(lbl_8043BA18,u32*,4)=i;M2C_FIELD(lbl_8043BA18,u32*,8)=arg2;
first=(void*)(offset+M2C_FIELD(arg0,u32*,0xB0));
M2C_FIELD(lbl_8043BA18,u8*,12)=M2C_FIELD(first,u8*,8);M2C_FIELD(lbl_8043BA18,u8*,13)=M2C_FIELD(first,u8*,9);
node=(void*)fn_8001BB14(0xDC);
if(node)node=fn_80020754(node,M2C_FIELD(arg0,void**,0x88),(u8*)arg0+0x38,lbl_8043BA18);
if(!node)continue;
entry=(void*)(offset+M2C_FIELD(arg0,u32*,0xB0));
if(M2C_FIELD(entry,u32*,0)==M2C_FIELD(M2C_FIELD(node,void**,0x94),u32*,4))fn_80021CB0(node,M2C_FIELD(entry,s32*,4));
if(!*(void**)arg1){
*(void**)arg1=node;M2C_FIELD(node,void**,0x98)=0;M2C_FIELD(*(void**)arg1,void**,0x9C)=0;M2C_FIELD(*(void**)arg1,void**,0xA0)=(void*)arg3;tail=*(void**)arg1;
}else{
M2C_FIELD(node,void**,0x98)=tail;M2C_FIELD(tail,void**,0x9C)=node;tail=node;
M2C_FIELD(node,void**,0x9C)=0;M2C_FIELD(node,void**,0xA0)=(void*)arg3;
}
if(M2C_FIELD(desc,u32*,0)&0x200){
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x90),u32*,0)&0x100){
id=M2C_FIELD(desc,u32*,0x68);
if(id<M2C_FIELD(tail,u32*,0xB4)){
parent=tail;while(M2C_FIELD(parent,u32*,0xB4)!=id)parent=M2C_FIELD(parent,void**,0xA0);
if(!M2C_FIELD(desc,s32*,0x80)&&!M2C_FIELD(M2C_FIELD(parent,void**,0x94),s32*,0x80)){
if(M2C_FIELD(parent,void**,0x58))fn_8036C174(M2C_FIELD(parent,void**,0x58),M2C_FIELD(tail,void**,0x58));
}else M2C_FIELD(tail,void**,0xA8)=parent;
}
}else{
if(!M2C_FIELD(desc,s32*,0x80)&&
!M2C_FIELD(M2C_FIELD(((void**)M2C_FIELD(arg0,void**,0x98))[M2C_FIELD(desc,u32*,0x68)],void**,0x94),s32*,0x80)){
parent=((void**)M2C_FIELD(arg0,void**,0x98))[M2C_FIELD(desc,u32*,0x68)];
if(M2C_FIELD(parent,void**,0x58))fn_8036C174(M2C_FIELD(parent,void**,0x58),M2C_FIELD(tail,void**,0x58));
}else M2C_FIELD(tail,void**,0xA8)=((void**)M2C_FIELD(arg0,void**,0x98))[M2C_FIELD(desc,u32*,0x68)];
}
}
}
}
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x90),u32*,0)&0x100){
arg1=*(s32*)arg1;while(arg1){fn_8001C848(arg0,arg1+0xA4,arg2+1,arg1);arg1=M2C_FIELD(arg1,s32*,0x9C);}
}else if(arg2+1<=M2C_FIELD(arg0,u32*,0xAC)-1)fn_8001C848(arg0,(s32)((void**)M2C_FIELD(arg0,void**,0x98)+(arg2+1)),arg2+1,0);
}
#pragma global_optimizer reset

void fn_8001CB5C(void *arg0, void *arg1, void *arg2, s32 arg3) {
 void fn_8002128C(void *,void *);
 s32 fn_80021C58(void *);
 M2C_UNK fn_8036AFF0();
 M2C_UNK fn_8036B194();
 M2C_UNK fn_8039E29C();
 M2C_UNK fn_8039E270();
 M2C_UNK fn_8039E2A8();
 s32 fn_8002412C(void *,s32,s32);
 void *child, *data, *matrix, *other;
 s32 type;

 while(arg1) {
 fn_8001F110(M2C_FIELD(arg0,void **,0x8C),arg3);
 fn_8002128C(arg1,arg2);
 child=M2C_FIELD(arg1,void **,0xA4);
 if(child) {
 if(M2C_FIELD(M2C_FIELD(arg0,void **,0x90),u32 *,0)&0x100) {
 data=M2C_FIELD(child,void **,0x94);
 if(M2C_FIELD(data,u32 *,0x5C)==1) {
 lbl_8056FDA8=M2C_FIELD(arg1,void **,0x94); lbl_8056FDAC=data;
 matrix=(void *)fn_80021C58(arg1); lbl_8056FDB0=matrix;
 if(matrix) {
 type=M2C_FIELD(lbl_8056FDA8,s32 *,0x80);
 if(type==0) {
 if(M2C_FIELD(lbl_8056FDAC,s32 *,0x60)==0) {
 fn_8036AFF0(M2C_FIELD(arg1,void **,0x58),lbl_8043BA28,M2C_FIELD(lbl_8056FDAC,s32 *,0x64));
 fn_8039E29C(lbl_8043BA28);
 fn_8039E270(lbl_8056FDB0,(u8 *)arg1+8);
 fn_8039E2A8(lbl_8056FDB0,lbl_8056FDB0,lbl_8043BA28);
 } else fn_8036B194(M2C_FIELD(arg1,void **,0x58),matrix,(u8 *)arg1+8,M2C_FIELD(lbl_8056FDAC,s32 *,0x64));
 } else if(type==4) {
 fn_8002412C(M2C_FIELD(arg1,void **,0x60),(s32)lbl_8043BA28,M2C_FIELD(lbl_8056FDAC,s32 *,0x64));
 if(M2C_FIELD(lbl_8056FDAC,s32 *,0x60)==0) fn_8039E29C(lbl_8043BA28);
 }
 fn_8001CB5C(arg0,M2C_FIELD(arg1,void **,0xA4),lbl_8056FDB0,arg3+1);
 }
 } else {

 if((M2C_FIELD(data,u32 *,0)&0x200) && (other=M2C_FIELD(child,void **,0xA8))!=0)
 fn_8001CB5C(arg0,child,(u8 *)other+8,arg3+1);
 else fn_8001CB5C(arg0,child,(u8 *)arg1+8,arg3+1);
 }
 } else fn_8001CB5C(arg0,child,arg2,arg3+1);
 }
 arg1=M2C_FIELD(arg1,void **,0x9C);
 }
}

void fn_8001CD14(void *arg0, void *arg1, void *arg2, u32 arg3) {
    void fn_80021654(void *, void *);

    for (; arg1 != NULL; arg1 = M2C_FIELD(arg1, void **, 0x9C)) {
        fn_8001F110(M2C_FIELD(arg0, void **, 0x8C), arg3);
        fn_80021654(arg1, arg2);
        if (M2C_FIELD(arg1, void **, 0xA4) != NULL) {
            if (*M2C_FIELD(arg0, u32 **, 0x90) & 0x100) {
                fn_8001CD14(arg0, M2C_FIELD(arg1, void **, 0xA4), (u8 *) arg1 + 8, arg3 + 1);
            } else {
                fn_8001CD14(arg0, M2C_FIELD(arg1, void **, 0xA4), arg2, arg3 + 1);
            }
        }
    }
}

void fn_8001CDC8(void *arg0, void *arg1, void *arg2, u32 arg3) {
    for (; arg1 != NULL; arg1 = M2C_FIELD(arg1, void **, 0x9C)) {
        fn_8001F110(M2C_FIELD(arg0, void **, 0x8C), arg3);
        fn_80021AC0(arg1);
        if (M2C_FIELD(arg1, void **, 0xA4) != NULL) {
            if (*M2C_FIELD(arg0, u32 **, 0x90) & 0x100) {
                fn_8001CDC8(arg0, M2C_FIELD(arg1, void **, 0xA4), (u8 *) arg1 + 8, arg3 + 1);
            } else {
                fn_8001CDC8(arg0, M2C_FIELD(arg1, void **, 0xA4), arg2, arg3 + 1);
            }
        }
    }
}

#pragma global_optimizer off

void fn_8001CE78(void *arg0, void **arg1) {
 M2C_UNK fn_8036C18C();
 void *cur=*arg1;
 void *old, *prev, *next, *data, *p;
 void *headNext, *indexed;
 u32 index;
 while(cur) {
 if(M2C_FIELD(cur,void **,0xA4)) fn_8001CE78(arg0,(void **)((u8 *)cur+0xA4));
 if(M2C_FIELD(cur,void **,0xA4)) {cur=M2C_FIELD(cur,void **,0x9C); continue;}
 if(M2C_FIELD(cur,u32 *,0)&0x08000000) {
 prev=M2C_FIELD(cur,void **,0x98); old=cur;
 if(!prev) {headNext=M2C_FIELD(cur,void **,0x9C); *arg1=headNext; cur=M2C_FIELD(cur,void **,0x9C); if(headNext) M2C_FIELD(headNext,void **,0x98)=0;}
 else {
 next=M2C_FIELD(cur,void **,0x9C);
 if(!next) {M2C_FIELD(prev,void **,0x9C)=0;cur=0;}
 else {M2C_FIELD(prev,void **,0x9C)=next;M2C_FIELD(M2C_FIELD(cur,void **,0x9C),void **,0x98)=M2C_FIELD(cur,void **,0x98);cur=M2C_FIELD(cur,void **,0x9C);}
 }
 data=M2C_FIELD(old,void **,0x94);
 if(M2C_FIELD(data,u32 *,0)&0x200) {
 if(M2C_FIELD(M2C_FIELD(arg0,void **,0x90),u32 *,0)&0x100) {
 index=M2C_FIELD(data,u32 *,0x68);
 if(index>=M2C_FIELD(old,u32 *,0xB4)) continue;
 p=old;while(M2C_FIELD(p,u32 *,0xB4)!=index) p=M2C_FIELD(p,void **,0xA0);
 if(M2C_FIELD(data,s32 *,0x80)==0 && M2C_FIELD(M2C_FIELD(p,void **,0x94),s32 *,0x80)==0 && M2C_FIELD(p,void **,0x58)) fn_8036C18C(M2C_FIELD(p,void **,0x58),M2C_FIELD(old,void **,0x58));
 M2C_FIELD(old,void **,0xA8)=0;
 } else {
 if(M2C_FIELD(data,s32 *,0x80)==0) {
 indexed=M2C_FIELD(arg0,void ***,0x98)[M2C_FIELD(data,u32 *,0x68)];
 if(M2C_FIELD(M2C_FIELD(indexed,void **,0x94),s32 *,0x80)==0 && M2C_FIELD(indexed,void **,0x58)) fn_8036C18C(M2C_FIELD(indexed,void **,0x58),M2C_FIELD(old,void **,0x58));
 }
 M2C_FIELD(old,void **,0xA8)=0;
 }
 }
 #pragma cplusplus on
 delete (DelObj4 *)old;
 #pragma cplusplus reset
 } else cur=M2C_FIELD(cur,void **,0x9C);
 }
}

void fn_8001D034(void *arg0) {
    void fn_8001C034(void *);
    void fn_8001C25C(void *);
    void fn_8001C2F8(void *);
    void fn_8001C848(void *, s32, s32, s32);
    void fn_8001CB5C(void *, void *, void *, s32);
    void fn_8001DBD8(void *, void *, u32, s32, u32);
    s32 off;
    s32 byteoff;
    s32 i;
    u8 *entry;

    if (M2C_FIELD(arg0, u32 *, 0) & 0x08000000) {
        return;
    }
    if (M2C_FIELD(arg0, u32 *, 0) & 0x40000000) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x98) == 0) {
        return;
    }
    if (!(M2C_FIELD(arg0, u32 *, 0) & 0x10000000)) {
        if (M2C_FIELD(arg0, f32 *, 0xA0) >= M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), f32 *, 0x10)) {
            M2C_FIELD(arg0, volatile u32 *, 0) |= 0x10000000;
        } else {
            M2C_FIELD(arg0, f32 *, 0xA0) = M2C_FIELD(arg0, f32 *, 0xA0) + M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), f32 *, 0x7C);
        }
    }
    if ((M2C_FIELD(arg0, u32 *, 0) & 0x10000000) && !(M2C_FIELD(arg0, u32 *, 0) & 0x04000000)) {
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), u32 *, 0) & 2)) {
            fn_8039E270((u8 *) arg0 + 0x38, M2C_FIELD(arg0, void **, 0x88));
        }
        if (M2C_FIELD(arg0, u32 *, 0x9C) & 4) {
            fn_8039E270((u8 *) arg0 + 0x38, (u8 *) arg0 + 8);
        }
        fn_8001C034(arg0);
        fn_8001C25C(arg0);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), u32 *, 0) & 8) {
            if (M2C_FIELD(arg0, u32 *, 0x9C) & 1) {
                return;
            }
        }
        fn_8001C2F8(arg0);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), u32 *, 0) & 0x40) {
            if (M2C_FIELD(arg0, u32 *, 0x9C) & 2) {
                return;
            }
        }
        fn_8001C848(arg0, M2C_FIELD(arg0, s32 *, 0x98), 0, 0);
        M2C_FIELD(arg0, u32 *, 0x80) = 0;
        for (i = 0, off = 0, byteoff = 0; i < M2C_FIELD(arg0, u32 *, 0xAC); byteoff += 4, i++, off += 0xC) {
            entry = (u8 *) M2C_FIELD(arg0, void **, 0xB0) + off;
            if (M2C_FIELD(entry, u8 *, 0xA) & 1) {
                fn_8001DBD8(arg0, M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x98) + byteoff, void **, 0), M2C_FIELD(entry, u32 *, 0), M2C_FIELD(entry, u32 *, 4), i);
            }
            fn_8001CB5C(arg0, M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x98) + byteoff, void **, 0), (u8 *) arg0 + 0x38, i);
            M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0xB0) + off, u8 *, 0xA) &= 0xFE;
        }
    }
}
#pragma global_optimizer on

void fn_8001D20C(void *arg0, Unk8001D20CEntry *arr, s32 lo, s32 hi) {
    s32 i;
    s32 j;
    Unk8001D20CEntry tmp;

    for (i = lo + 1; i <= hi; i++) {
        tmp = arr[i];
        for (j = i - 1; j >= lo && tmp.unk4 > arr[j].unk4; j--) {
            arr[j + 1].unk0 = arr[j].unk0;
            arr[j + 1].unk4 = arr[j].unk4;
        }
        arr[j + 1].unk0 = tmp.unk0;
        arr[j + 1].unk4 = tmp.unk4;
    }
}

void fn_8001D2AC(void *arg0, Unk8001D20CEntry *arr, u32 count) {

s32 lows[32], highs[32];
s32 top,lo,hi,i,j;
Unk8001D20CEntry tmp;
if(count>1) {
hi=count-1; lo=0; top=0;
for(;;) {
if(hi-lo<=10) fn_8001D20C(arg0,arr,lo,hi);
else {
f32 pivot=0.5f*(arr[lo].unk4+arr[hi].unk4);
i=lo; j=hi;
for(;;) {
while(pivot<arr[i].unk4) i++;
while(pivot>arr[j].unk4) j--;
if(i>=j) break;
tmp=arr[i];
arr[i].unk0=arr[j].unk0; arr[i].unk4=arr[j].unk4;
arr[j].unk0=tmp.unk0; arr[j].unk4=tmp.unk4;
i++; j--;
}
if(i<=hi && j>=lo && i!=j) { lows[top]=i; highs[top]=hi; top++; hi=i-1; continue; }
}
if(top==0) break;
top--; lo=lows[top]; hi=highs[top];
}
}
}

#pragma global_optimizer off
void fn_8001D424(void *arg0)
{
  extern s32 lbl_805709A0;
  extern s32 lbl_8056FDA0;
  M2C_UNK fn_80362950(void *);
  M2C_UNK fn_80362968(void *);
  s32 fn_80362980(void *);
  M2C_UNK fn_80362BB0(void *);
  M2C_UNK fn_8036E2B0(void);
  M2C_UNK fn_8036E3A4(void);
  M2C_UNK fn_8036E4CC(s32, s32);
  M2C_UNK fn_8036E4D0(s32, u32);
  M2C_UNK fn_8036E664(s32);
  M2C_UNK fn_8036E7B4(void *, s32, s32, void *);
  s32 fn_8037D2CC(s32, s32, s32);
  u32 oldbit;
  void *ctx;
  void *new_var;
  u16 olddepth;
  void *node;
  u32 j;
  u32 lasttex;
  u32 lastmode;
  s32 offset;
  u32 i;
  Unk8001D20CEntry *arr;
  s32 depth;
  u32 flags;
  u32 color;
  u32 texture;
  s32 renderflags;
  void *state;
  void *desc;
  void *renderdesc;
  f32 scale;
  f32 x;
  f32 y;
  flags = M2C_FIELD(arg0, u32 *, 0x0);
  if (((((flags & 0x10000000) && (!(flags & 0x08000000))) && (!(flags & 0x40000000))) && (!(flags & 0x04000000))) && (M2C_FIELD(arg0, void **, 0x98)))
  {
    ctx = (void *) lbl_805709A0;
    oldbit = ((M2C_FIELD((M2C_FIELD(ctx, void **, 0x120)), u32 *, 0x10)) >> 6) & 1;
    if (!(M2C_FIELD(arg0, s32 *, 0x70)))
    {
      if (M2C_FIELD(arg0, s32 *, 0x74))
      {
        fn_80362BB0(ctx);
        state = M2C_FIELD(ctx, void **, 0x120);
        M2C_FIELD(state, u32 *, 0x10) |= 0x40;
      }
      else
      {
        fn_80362BB0(ctx);
        state = M2C_FIELD(ctx, void **, 0x120);
        M2C_FIELD(state, u32 *, 0x10) &= ~0x40;
      }
    }
    olddepth = M2C_FIELD((M2C_FIELD(ctx, void **, 0x120)), u16 *, 0x42);
    depth = olddepth + (M2C_FIELD((M2C_FIELD(arg0, void **, 0x90)), s32 *, 0x38));
    if (depth < 0)
    {
      depth = 0;
    }
    fn_80362BB0(ctx);
    M2C_FIELD((M2C_FIELD(ctx, void **, 0x120)), u16 *, 0x42) = ((u64) depth) & 0xFFFFULL;
    renderflags = M2C_FIELD((M2C_FIELD(arg0, void **, 0x90)), u32 *, 0x0);
    if ((renderflags & 0x10) && ((M2C_FIELD(arg0, u32 *, 0x9C)) & 1))
    {
      return;
    }
    if ((renderflags & 0x80) && ((M2C_FIELD(arg0, u32 *, 0x9C)) & 2))
    {
      return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x84))
    {
      fn_8037D388(lbl_8056FDA0, M2C_FIELD(arg0, s32 *, 0x84), 0);
      M2C_FIELD(arg0, s32 *, 0x84) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x80))
    {
      M2C_FIELD(arg0, s32 *, 0x84) = fn_8037D2CC(lbl_8056FDA0, (M2C_FIELD(arg0, s32 *, 0x80)) * 8, 0);
      M2C_FIELD(arg0, s32 *, 0x80) = 0;
    }
    for (i = 0, offset = 0; i < (M2C_FIELD(arg0, u32 *, 0xAC)); offset += 4, i++)
    {
      fn_8001CD14(arg0, M2C_FIELD((M2C_FIELD(arg0, void **, 0x98)), void **, offset), ((u8 *) arg0) + 0x38, i);
    }

    if ((M2C_FIELD(arg0, void **, 0x84)) && (M2C_FIELD(arg0, s32 *, 0x80)))
    {
      lasttex = 0;
      lastmode = -1;
      fn_80362950(ctx);
      fn_8039E28C((void *) fn_80362980(ctx));
      fn_8036E2B0();
      fn_8036E4CC(1, 1);
      arr = (Unk8001D20CEntry *) (M2C_FIELD(arg0, void **, 0x84));
      fn_8001D2AC(arg0, arr, M2C_FIELD(arg0, u32 *, 0x80));
      fn_8036E664(3);
      scale = 255.0f;
      new_var = ctx;
      for (j = 0; j < (M2C_FIELD(arg0, u32 *, 0x80)); arr++, j++)
      {
        node = (void *) arr->unk0;
        texture = M2C_FIELD(node, u32 *, 0x6C);
        if ((lasttex != texture) || (lastmode != (M2C_FIELD(node, u32 *, 0x70))))
        {
          lastmode = M2C_FIELD(node, u32 *, 0x70);
          lasttex = texture;
          if (!texture)
          {
            continue;
          }
          fn_8036E4D0(texture, lastmode);
        }
        renderdesc = M2C_FIELD(node, void **, 0x94);
        if ((M2C_FIELD(renderdesc, u32 *, 0x0)) & 0x100)
        {
          fn_8036E664(M2C_FIELD(renderdesc, s32 *, 0x58));
        }
        else
        {
          fn_8036E664(3);
        }
        desc = M2C_FIELD(node, void **, 0x94);
        y = M2C_FIELD(desc, f32 *, 0x7C);
        x = M2C_FIELD(desc, f32 *, 0x70);
        M2C_FIELD(lbl_803E50D8, f32 *, 0x0) = x;
        M2C_FIELD(lbl_803E50D8, f32 *, 0x4) = y;
        desc = M2C_FIELD(node, void **, 0x94);
        y = M2C_FIELD(desc, f32 *, 0x74);
        x = M2C_FIELD(desc, f32 *, 0x70);
        M2C_FIELD(lbl_803E50D8, f32 *, 0x18) = x;
        M2C_FIELD(lbl_803E50D8, f32 *, 0x1C) = y;
        desc = M2C_FIELD(node, void **, 0x94);
        y = M2C_FIELD(desc, f32 *, 0x7C);
        x = M2C_FIELD(desc, f32 *, 0x78);
        M2C_FIELD(lbl_803E50D8, f32 *, 0x30) = x;
        M2C_FIELD(lbl_803E50D8, f32 *, 0x34) = y;
        desc = M2C_FIELD(node, void **, 0x94);
        y = M2C_FIELD(desc, f32 *, 0x74);
        x = M2C_FIELD(desc, f32 *, 0x78);
        M2C_FIELD(lbl_803E50D8, f32 *, 0x48) = x;
        M2C_FIELD(lbl_803E50D8, f32 *, 0x4C) = y;
        color = PackColor8001D424(scale, node);
        M2C_FIELD(lbl_803E50D8, u32 *, 0x14) = color;
        M2C_FIELD(lbl_803E50D8, u32 *, 0x2C) = color;
        M2C_FIELD(lbl_803E50D8, u32 *, 0x44) = color;
        M2C_FIELD(lbl_803E50D8, u32 *, 0x5C) = color;
        y = M2C_FIELD(node, f32 *, 0x78);
        x = M2C_FIELD(node, f32 *, 0x74);
        M2C_FIELD(lbl_803E50D8, f32 *, 0xC) = x;
        M2C_FIELD(lbl_803E50D8, f32 *, 0x10) = y;
        y = M2C_FIELD(node, f32 *, 0x80);
        x = M2C_FIELD(node, f32 *, 0x74);
        M2C_FIELD(lbl_803E50D8, f32 *, 0x24) = x;
        M2C_FIELD(lbl_803E50D8, f32 *, 0x28) = y;
        y = M2C_FIELD(node, f32 *, 0x78);
        x = M2C_FIELD(node, f32 *, 0x7C);
        M2C_FIELD(lbl_803E50D8, f32 *, 0x3C) = x;
        M2C_FIELD(lbl_803E50D8, f32 *, 0x40) = y;
        y = M2C_FIELD(node, f32 *, 0x80);
        x = M2C_FIELD(node, f32 *, 0x7C);
        M2C_FIELD(lbl_803E50D8, f32 *, 0x54) = x;
        M2C_FIELD(lbl_803E50D8, f32 *, 0x58) = y;
        fn_8036E7B4(&lbl_803E50D8[0], 4, 4, ((u8 *) node) + 8);
      }

      fn_8036E3A4();
      fn_80362968(new_var);
    }
    fn_80362BB0(ctx);
    M2C_FIELD((M2C_FIELD(ctx, void **, 0x120)), u16 *, 0x42) = ((u64) olddepth) & 0xFFFFULL;
    if (oldbit)
    {
      fn_80362BB0(ctx);
      state = M2C_FIELD(ctx, void **, 0x120);
      M2C_FIELD(state, u32 *, 0x10) |= 0x40;
    }
    else
    {
      fn_80362BB0(ctx);
      state = M2C_FIELD(ctx, void **, 0x120);
      M2C_FIELD(state, u32 *, 0x10) &= ~0x40;
    }
  }
}
#pragma global_optimizer reset
#pragma global_optimizer off

void fn_8001D834(void *arg0) {

s32 fn_8001DBB4(void *);
M2C_UNK fn_8039E270();
s32 offset1,offset2,offset3;
u32 i,j,k;
void *p;
void *first;
f32 rate, end, time;
u32 flags=M2C_FIELD(arg0,u32*,0);
if((flags&0x10000000) && !(flags&0x08000000) && !(flags&0x40000000) && !(flags&0x04000000) && M2C_FIELD(arg0,void**,0x98)) {
for(i=0,offset1=0;i<M2C_FIELD(arg0,u32*,0xAC);offset1+=4,i++)
fn_8001CDC8(arg0,*(void**)((u8*)M2C_FIELD(arg0,void**,0x98)+offset1),(u8*)arg0+0x38,i);
first=*M2C_FIELD(arg0,void***,0x98);
if(first && (M2C_FIELD(first,u32*,0)&0x08000000)) fn_8039E270((u8*)arg0+8,fn_8001DBB4(arg0));
for(j=0,offset2=0;j<M2C_FIELD(arg0,u32*,0xAC);offset2+=4,j++) {
fn_8001F110(M2C_FIELD(arg0,void**,0x8C),j);
fn_8001CE78(arg0,&*(void**)((u8*)M2C_FIELD(arg0,void**,0x98)+offset2));
}
if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x88),f32*,0x7C)<0.01f)) {
for(k=0,offset3=0;k<M2C_FIELD(arg0,u32*,0xAC);offset3+=4,k++) {
fn_8001F110(M2C_FIELD(arg0,void**,0x8C),k);
if(!(M2C_FIELD(arg0,f32*,0x68)<M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),void**,0x14),f32*,0x14))) {
p=*(void**)((u8*)M2C_FIELD(arg0,void**,0x98)+offset3);
if(p) {
if(M2C_FIELD(p,u16*,0x90)&0x10) rate=M2C_FIELD(M2C_FIELD(p,void**,0xB8),f32*,0x7C)*M2C_FIELD(p,f32*,0x88);
else rate=M2C_FIELD(M2C_FIELD(p,void**,0xB8),f32*,0x7C);
*(f32*)((u8*)M2C_FIELD(arg0,void**,0xA4)+offset3)+=rate;
} else *(f32*)((u8*)M2C_FIELD(arg0,void**,0xA4)+offset3)+=M2C_FIELD(M2C_FIELD(arg0,void**,0x88),f32*,0x7C);
}
}
time=M2C_FIELD(arg0,f32*,0x68)+M2C_FIELD(M2C_FIELD(arg0,void**,0x88),f32*,0x7C);
M2C_FIELD(arg0,f32*,0x68)=time;
end=M2C_FIELD(M2C_FIELD(arg0,void**,0x90),f32*,0x14);
if(!(end<0.0f) && time>=end) fn_8001BE48(arg0);
}
}
}
#pragma global_optimizer reset

void fn_8001DA38(void *arg0) {
    M2C_UNK fn_8001BE48();
    fn_8001BE48(arg0);
}

void fn_8001DAFC(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, u32 arg5);

s32 fn_8001DA3C(void *arg0) {
    s32 *p;
    u32 i;

    p = M2C_FIELD(arg0, s32 **, 0x98);
    if (p != NULL) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xAC); i++) {
            if (p[i] != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void fn_8001DA7C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_8001DAFC(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, u32 arg5);
    u32 i;

    if (M2C_FIELD(arg0, void ***, 0x98) != NULL) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xAC); i++) {
            fn_8001DAFC(arg0, arg1, arg2, arg3, M2C_FIELD(arg0, void ***, 0x98)[i], 0);
        }
    }
}

void fn_8001DAFC(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, u32 arg5) {
    s32 fn_8001F110(void *, u32);
    M2C_UNK fn_80021DE0(void *, s32, s32, s32);
    void *next;

    while (arg4 != NULL) {
        if (M2C_FIELD(arg4, void **, 0xA4) != NULL) {
            fn_8001DAFC(arg0, arg1, arg2, arg3, M2C_FIELD(arg4, void **, 0xA4), arg5 + 1);
        }
        fn_8001F110(M2C_FIELD(arg0, void **, 0x8C), arg5);
        next = M2C_FIELD(arg4, void **, 0x9C);
        fn_80021DE0(arg4, arg1, arg2, arg3);
        arg4 = next;
    }
}

s32 fn_8001DB90(void *arg0) {
    void **list;
    void *entry;
    s32 result;

    list = M2C_FIELD(arg0, void ***, 0x98);
    result = 0;
    if (list != NULL) {
        entry = *list;
        if (entry != NULL) {
            result = M2C_FIELD(entry, s32 *, 0x58);
        }
    }
    return result;
}

s32 fn_8001DBB4(void *arg0);
s32 fn_8001DBB4(void *arg0) {
    s32 *list;
    s32 entry;
    s32 result;

    list = M2C_FIELD(arg0, s32 **, 0x98);
    result = 0;
    if (list != NULL) {
        entry = *list;
        if (entry != 0) {
            result = entry + 8;
        }
    }
    return result;
}

void fn_8001DBD8(void *arg0, void *arg1, u32 arg2, s32 arg3, u32 arg4);
void fn_8001DBD8(void *arg0, void *arg1, u32 arg2, s32 arg3, u32 arg4) {
    s32 fn_8001F110(void *, u32);
    M2C_UNK fn_80021CB0(void *, s32);

    while (arg1 != NULL) {
        if (M2C_FIELD(arg1, void **, 0xA4) != NULL) {
            fn_8001DBD8(arg0, M2C_FIELD(arg1, void **, 0xA4), arg2, arg3, arg4 + 1);
        }
        fn_8001F110(M2C_FIELD(arg0, void **, 0x8C), arg4);
        if (arg2 == M2C_FIELD(M2C_FIELD(arg1, void **, 0x94), u32 *, 4)) {
            fn_80021CB0(arg1, arg3);
        }
        arg1 = M2C_FIELD(arg1, void **, 0x9C);
    }
}

s32 fn_80020070(void *arg0, void *arg1);

void * fn_80020754(void *arg0,void *arg1,void *arg2,void *arg3);

void fn_8002128C(void *arg0, void *arg1);

void fn_80021654(void *arg0, void *arg1);

s32 fn_80021C58(void *arg0);

s32 fn_80021CB0(void *arg0, s32 arg1);

M2C_UNK fn_80021DE0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8002412C(void *arg0, s32 arg1, s32 arg2);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

/* vtable setup for lbl_803E6F38 *

struct CollisionNode80060E50 { u8 pad[0x6C]; virtual s32 test(void *,s32)=0; };

typedef struct Quat_61D18 { f32 x, y, z, w; } Quat_61D18;

void fn_800643CC(void *arg0);

extern "C" s32 fn_80369D44(void *);

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E50D8-0x803E5148 */
u32 lbl_803E50D8[24] = {
    0xBF000000, 0x3F000000, 0, 0, 0, 0xFFFFFFFF, 0xBF000000, 0xBF000000,
    0, 0x3F800000, 0, 0xFFFFFFFF, 0x3F000000, 0x3F000000, 0, 0,
    0x3F800000, 0xFFFFFFFF, 0x3F000000, 0xBF000000, 0, 0x3F800000, 0x3F800000, 0xFFFFFFFF
};
void *lbl_803E5138[4] = {
    0, 0, &fn_8001BDDC, 0
};

/* the file's .sbss, in address order (folded from the data-only unit auto_data/sbss_8056FD40.c) */
void * lbl_8056FDA8 = 0;
void * lbl_8056FDAC = 0;
void * lbl_8056FDB0 = 0;

u8 lbl_8043B9E8[48] = {0};
u8 lbl_8043BA18[16] = {0};
u8 lbl_8043BA28[48] = {0};
