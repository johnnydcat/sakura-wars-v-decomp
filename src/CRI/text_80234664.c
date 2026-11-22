/* Functions from 0x80234664 to 0x8023619C, a part of text_80232500.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* .bss of this file (0x804536B8-0x80454AC8), in ROM order */
#pragma sdata_threshold 0

s32 lbl_80453AA0[1] = {0};
void (*lbl_80453AA4[1])(s32*) = {0};
void (*lbl_80453AA8)(void *, s32, s16 *, s16 *) = 0;
void (*lbl_80453AAC[3])(void *) = {0};
M2C_UNK lbl_80453AB8[2] = {0};
u8 lbl_80453AC0[0x1000] = {0};

extern const s16 lbl_803CBCC0[];

typedef struct Unk80236408 {
s16 unk0, unk2;
u8 pad4[8];
s8 unkC,unkD,unkE,unkF;
s32 unk10,unk14,unk18;
s16 unk1C,unk1E;
s32 unk20;
s16 unk24,unk26;
s32 unk28,unk2C,unk30,nk,d68[0x20];
s32 unk88,unk8C;
u8 pad90[8];
s16 unk98,unk9A;
s32 unk9C;
} Unk80236408;

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
M2C_FIELD(*(void **)obj,void (**)(void *),0xC)(obj);
*slot=0;
}
}
}

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

void fn_802371DC(void);
void fn_802371E0(void);

void fn_80233404(void);

void * fn_80233418(void);

void fn_80233554(s32 arg0, s32 arg1, s32 arg2);

void fn_80233568(void *arg0, void *arg1, void *arg2);

void fn_8023358C(void *arg0, void *arg1, void *arg2);

void fn_802335B0(void *arg0, s16 arg1, s16 arg2, s16 arg3);

void fn_802335C0(void *arg0, s16 *arg1, s16 *arg2, s16 *arg3);

void fn_802335DC(s32 *arg0);

s32 fn_802335FC(void *arg0);

s32 fn_80233604(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_80233638(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_8023366C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_802336A0(void *arg0);

void fn_802336C0(void *arg0);

void fn_802336D8(void *arg0);

s32 fn_802336F0(void *arg0);

void fn_802336F8(u8 *p);

void fn_80233AA4(s32 arg0);

s32 fn_80233D38(s32 arg0);

s16 fn_80233EA8(Unk80236408 *arg0,s32 arg1,s32 arg2);

void fn_80234650(void *arg0);

#pragma use_lmw_stmw on

s32 fn_80234664(char *arg0, s32 arg1, s16 *arg2, s16 *arg3, s16 *arg4) {
    s32 i;
    s16 v0, v1, v2;

    if (lbl_80453AA0[0] == 0) lbl_80453AA0[0] += 1;
    *arg2 = 0;
    *arg3 = 0;
    *arg4 = 0;
    if (arg0 == 0 && arg1 <= 0) return 0;

    v0 = 0x4A1D;
    for (i = 0; i < arg1; i++) {
        s32 p = (s32) v0 * (s32) lbl_803CBCC0[0x80 + (s8) arg0[i]];
        v0 = lbl_803CBCC0[p % 1024];
    }

    v1 = 0x53FF;
    for (i = 0; i < arg1; i++) {
        s32 p = (s32) v1 * (s32) lbl_803CBCC0[0x80 + (s8) arg0[i]];
        v1 = lbl_803CBCC0[p % 1024];
    }

    v2 = 0x5DC1;
    for (i = 0; i < arg1; i++) {
        s32 p = (s32) v2 * (s32) lbl_803CBCC0[0x80 + (s8) arg0[i]];
        v2 = lbl_803CBCC0[p % 1024];
    }
    *arg2 = v0;
    *arg3 = v1;
    *arg4 = v2;
    return 0;
}

M2C_UNK *fn_80234DF4(void) {

    return *(M2C_UNK **) lbl_80453AB8;
}

#pragma opt_propagation off

void fn_80234E00(void) {
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
s32 *p = lbl_80453AA0;
fn_80233404();
p[0]++;
memset(p+8,0,0x1000);
p[6]=0;
}
#pragma opt_propagation reset

s32 fn_80234E54(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0x8C);
    *arg2 = M2C_FIELD(arg0, s32 *, 0x40) - M2C_FIELD(arg0, s32 *, 0x8C);
    *arg3 = M2C_FIELD(arg0, s32 *, 0x18) - M2C_FIELD(arg0, s32 *, 0x88);
    return M2C_FIELD(arg0, s32 *, 0x3C);
}

void fn_80234E84(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x8C) += arg2;
    M2C_FIELD(arg0, s32 *, 0x88) += arg2;
}

void *fn_80234EA0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;
    u8 *p;
    s32 *h;

    for (i = 0; i < 16; i++) {
        if (*(s16 *)(lbl_80453AC0 + i * 0x100) == 0) {
            break;
        }
    }
    if (i == 16) {
        return NULL;
    }
    p = lbl_80453AC0 + (i << 8);
    memset(p, 0, 0x100);
    M2C_FIELD(p, s16 *, 0) = 1;
    h = fn_80233418();
    M2C_FIELD(p, s32 **, 8) = h;
    if (h == NULL) {
        if (p != NULL) {
            M2C_FIELD(p, s32 *, 8) = 0;
            fn_802335DC(h);
            memset(p, 0, 0x100);
            M2C_FIELD(p, s16 *, 0) = 0;
        }
        return NULL;
    }
    M2C_FIELD(p, s32 *, 0x38) = arg0;
    M2C_FIELD(p, s32 *, 0x3C) = arg1;
    M2C_FIELD(p, s32 *, 0x40) = arg2;
    M2C_FIELD(p, s32 *, 0x44) = arg3;
    M2C_FIELD(p, void **, 0x78) = (void *)fn_80234E54;
    M2C_FIELD(p, void **, 0x7C) = p;
    M2C_FIELD(p, void **, 0x80) = (void *)fn_80234E84;
    M2C_FIELD(p, void **, 0x84) = p;
    M2C_FIELD(p, s32 *, 0xC4) = 0;
    M2C_FIELD(p, s16 *, 0xD8) = 0;
    M2C_FIELD(p, s16 *, 0xDA) = -0x80;
    M2C_FIELD(p, s16 *, 0xDC) = -0x80;
    memset(p + 0xC8, 0, 0x10);
    return p;
}

void fn_80235044(void *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 *temp_r3;

    if (arg0 != NULL) {
        temp_r3 = M2C_FIELD(arg0, s32 **, 0x8);
        M2C_FIELD(arg0, s32 **, 0x8) = 0;
        fn_802335DC(temp_r3);
        memset(arg0, 0, 0x100);
        M2C_FIELD(arg0, s16 *, 0x0) = 0;
    }
}

#pragma global_optimizer off

s32 fn_802350A0(void *p,void *data,s32 size){
extern const u8 lbl_803CC4C0[];
s32 fn_80237A40(u16*,s32,s16*,u8*,u8*,u8*,u8*,s32*,s32*,s32*);
s32 fn_80237B70(u16*,s32,u8*,u8*);
s32 fn_80237B28(u16*,s32,s16*);
s32 fn_80237BC0(u16*,s32,s16*,s16*);
s32 fn_80235798(void*,s32,s16*,s16*,s16*);
s32 fn_80237C90(void*,s32,s32*,s16*,s16*,s32*,s32*,s32*,s32*);
s32 fn_80237DAC(u8*,s32,s32*,void*,s16*,s16*);
M2C_UNK fn_8023807C(s32,s32);
s16 params[4]; s32 a,b; s16 result,x,y,z;
if(((u32)data&1)&&!*(s32*)lbl_80453AB8){fn_8023807C((s32)lbl_803CC4C0,(s32)(lbl_803CC4C0+0x1f));return -1;}
M2C_FIELD(p,s16*,2)=1;
if(fn_80237A40(data,size,&result,(u8*)p+12,(u8*)p+13,(u8*)p+15,(u8*)p+14,(s32*)((u8*)p+20),(s32*)((u8*)p+24),(s32*)((u8*)p+16))<0)return 0;
if(*(s8*)((u8*)p+12)>4){
if(!M2C_FIELD(p,s32*,0xb8)){fn_8023807C((s32)(lbl_803CC4C0+0x3e),(s32)(lbl_803CC4C0+0x5e));return -1;}
((u8*)p)[13]=8;((u8*)p)[15]=((u8*)p)[14]*0xc0;M2C_FIELD(p,s32*,16)=0x60;
M2C_FIELD(p,s16*,0x98)=10;
M2C_FIELD(p,s16*,0x1c)=0;M2C_FIELD(p,s16*,0x24)=0;M2C_FIELD(p,s16*,0x26)=0;
M2C_FIELD(p,s32*,0x20)=0;M2C_FIELD(p,s32*,0x28)=0;M2C_FIELD(p,s32*,0x2c)=0;M2C_FIELD(p,s32*,0x30)=0;M2C_FIELD(p,s32*,0x34)=0;M2C_FIELD(p,s32*,0x88)=0;
if(fn_80237B70(data,size,(u8*)p+0xec,(u8*)p+0xed)<0)return 0;
params[0]=0;
if(fn_80235798(p,M2C_FIELD(p,s32*,24),params+1,params+2,params+3)<0)return -1;
if(lbl_80453AA4[0])((void(*)(s32,s16*))lbl_80453AA4[0])(M2C_FIELD(p,s32*,0xb8),params);
}else{
if(fn_80237B70(data,size,(u8*)p+0xec,(u8*)p+0xed)<0)return 0;
if(fn_80235798(p,M2C_FIELD(p,s32*,24),&x,&y,&z)<0)return -1;
fn_802335B0(M2C_FIELD(p,void**,8),x,y,z);
if(fn_80237B28(data,size,(s16*)((u8*)p+0x1c))<0)return 0;
if(fn_80237BC0(data,size,(s16*)&a,(s16*)&b)<0)return 0;
fn_80233554(M2C_FIELD(p,s32*,8),M2C_FIELD(p,s32*,20),M2C_FIELD(p,s16*,0x1c));
fn_80233568(M2C_FIELD(p,void**,8),&a,&b);
fn_80237C90(data,size,(s32*)((u8*)p+0x20),(s16*)((u8*)p+0x24),(s16*)((u8*)p+0x26),(s32*)((u8*)p+0x28),(s32*)((u8*)p+0x2c),(s32*)((u8*)p+0x30),(s32*)((u8*)p+0x34));
fn_80237DAC((u8*)data,size,(s32*)((u8*)p+0xc4),(u8*)p+0xc8,(s16*)((u8*)p+0xd8),(s16*)((u8*)p+0xda));
M2C_FIELD(p,s16*,0x98)=0;
}
M2C_FIELD(p,s32*,0x50)=*(s8*)((u8*)p+14);
M2C_FIELD(p,s32*,0x54)=*(s8*)((u8*)p+15);
M2C_FIELD(p,s32*,0x58)=M2C_FIELD(p,s32*,16);
M2C_FIELD(p,s32*,0x5c)=M2C_FIELD(p,s32*,0x3c);
M2C_FIELD(p,s32*,0x60)=M2C_FIELD(p,s32*,0x40);
M2C_FIELD(p,s32*,0x64)=M2C_FIELD(p,s32*,0x44);
M2C_FIELD(p,s32*,0x8c)=0;
return result;
}
#pragma global_optimizer reset

void fn_802353B4(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x98) = 0;
}

void fn_802353C0(void *arg0) {
    M2C_UNK fn_802353CC();
    M2C_FIELD(arg0, s16 *, 0x98) = (s16) M2C_FIELD(arg0, s16 *, 0x9A);
    fn_802353CC();
}

M2C_UNK fn_802353CC(void *arg0);

M2C_UNK fn_802353CC(void *arg0) {
    M2C_FIELD(arg0, s16 *, 2) = 1;
    M2C_FIELD(arg0, s32 *, 0x14) = 0xBB80;
    M2C_FIELD(arg0, u8 *, 0xE) = 2;
    M2C_FIELD(arg0, u8 *, 0xD) = 0x10;
    M2C_FIELD(arg0, s32 *, 0x18) = 0x7FFFFFFF;
    M2C_FIELD(arg0, u8 *, 0xF) = 0x7F;
    M2C_FIELD(arg0, s32 *, 0x10) = 0x400;
    M2C_FIELD(arg0, s32 *, 0x50) = 2;
    M2C_FIELD(arg0, s32 *, 0x54) = 0x7F;
    M2C_FIELD(arg0, s32 *, 0x58) = 0x400;
    M2C_FIELD(arg0, s32 *, 0x5C) = M2C_FIELD(arg0, s32 *, 0x3C);
    M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x40);
    M2C_FIELD(arg0, s32 *, 0x64) = M2C_FIELD(arg0, s32 *, 0x44);
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s16 *, 0x1C) = 0;
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, s16 *, 0x26) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, u8 *, 0xEC) = 0;
    M2C_FIELD(arg0, u8 *, 0xED) = 0;
}

s32 fn_80235478(void *arg0, void *arg1, s32 arg2) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 fn_802350A0(void *, void *, s32);
    s32 fn_802464B0(void *);
    s32 fn_802460A4(Unk80236408 *, s32, s32);
    s32 fn_80237044(s32);
    s32 fn_80236408(Unk80236408 *, s32, s32);
    s32 fn_80233D38(s32);
    s16 fn_80233EA8(Unk80236408 *, s32, s32);
    s32 fn_802466FC(void *);
    s16 fn_80246874(Unk80236408 *, s32, s32);

    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s16 *, 0xD8) = 0;
    M2C_FIELD(arg0, s16 *, 0xDA) = -0x80;
    M2C_FIELD(arg0, s16 *, 0xDC) = -0x80;
    memset((u8 *) arg0 + 0xC8, 0, 0x10);
    if ((u32) ((M2C_FIELD(arg1, u8 *, 1) & ~0xFF00) | ((M2C_FIELD(arg1, u8 *, 0) << 8) & 0xFF00)) == 0x8000U) {
        return fn_802350A0(arg0, arg1, arg2);
    }
    if (fn_802464B0(arg1) != 0) {
        return fn_802460A4((Unk80236408 *) arg0, (s32) arg1, arg2);
    }
    if (fn_80237044((s32) arg1) != 0) {
        return fn_80236408((Unk80236408 *) arg0, (s32) arg1, arg2);
    }
    if (fn_80233D38((s32) arg1) != 0) {
        return ((s32 (*)(Unk80236408 *, s32, s32)) fn_80233EA8)((Unk80236408 *) arg0, (s32) arg1, arg2);
    }
    if (fn_802466FC(arg1) != 0) {
        return ((s32 (*)(Unk80236408 *, s32, s32)) fn_80246874)((Unk80236408 *) arg0, (s32) arg1, arg2);
    }
    return -1;
}

void fn_8023559C(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x78) = arg1;
    M2C_FIELD(arg0, s32 *, 0x7C) = arg2;
}

s32 fn_802355A8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x3C);
}

M2C_UNK fn_802355B0(s32 arg0) {
    return M2C_FIELD((void *)arg0, s16 *, 0x98);
}

s32 fn_802355B8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

M2C_UNK fn_802355C0(s32 arg0) {
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CC4C0[];
    u8 temp_r4;

    temp_r4 = M2C_FIELD(arg0, u8 *, 0xE);
    if ((s32) temp_r4 == 1 && M2C_FIELD(arg0, s32 *, 0xE0) != 0) {
        return 2;
    }
    if (arg0 == 0) {
        fn_80237FF8((s32) (lbl_803CC4C0 + 0x81));
        return -1;
    }
    return (s8) temp_r4;
}

s32 fn_80235620(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0xD);
}

M2C_UNK fn_8023562C(s32 arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x98) == 0) {
        return 0x10;
    }
    if (M2C_FIELD(arg0, s16 *, 0x98) == 2) {
        if (M2C_FIELD(arg0, s16 *, 0x9C) == 2) {
            return 4;
        }
        if (M2C_FIELD(arg0, s16 *, 0x9C) == 1) {
            return 8;
        }
        return 0x10;
    }
    if (M2C_FIELD(arg0, s16 *, 0x98) == 1) {
        if (M2C_FIELD(arg0, s16 *, 0x9C) == 2) {
            return 4;
        }
        return 0x10;
    }
    return 0x10;
}

s32 fn_80235698(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

s32 fn_802356A0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}

M2C_UNK fn_802356A8(s32 arg0) {
    return M2C_FIELD((void *)arg0, s16 *, 0x24);
}

s32 fn_802356B0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x28);
}

s32 fn_802356B8(void *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x2C);
}

s32 fn_802356D0(s32 arg0) {
    return M2C_FIELD(arg0, s32 *, 0x30);
}

M2C_UNK fn_802356D8(s32 arg0) {
    return M2C_FIELD((void *)arg0, s32 *, 0x34);
}

s32 fn_802356E0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC4);
}

s16 fn_802356E8(void *arg0) {
    return M2C_FIELD(arg0, s16 *, 0xD8);
}

s16 fn_802356F0(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 2)), s16 *, 0xDA);
}

M2C_UNK fn_80235700(s32 arg0) {
    fn_8023358C(M2C_FIELD(arg0, void **, 8), (u8 *) arg0 + 0xB0, (u8 *) arg0 + 0xB4);
    fn_802335C0(M2C_FIELD(arg0, void **, 8), (s16 *) ((u8 *) arg0 + 0xA6), (s16 *) ((u8 *) arg0 + 0xA8), (s16 *) ((u8 *) arg0 + 0xAA));
}

void fn_8023574C(void *arg0) {
    fn_80233568(M2C_FIELD(arg0, void **, 8), (u8 *)arg0 + 0xB0, (u8 *)arg0 + 0xB4);
    fn_802335B0(M2C_FIELD(arg0, void **, 8), M2C_FIELD(arg0, s16 *, 0xA6), M2C_FIELD(arg0, s16 *, 0xA8), M2C_FIELD(arg0, s16 *, 0xAA));
}

s32 fn_80235798(void *arg0, s32 arg1, s16 *arg2, s16 *arg3, s16 *arg4);

s32 fn_80235798(void *arg0, s32 arg1, s16 *arg2, s16 *arg3, s16 *arg4) {
    M2C_UNK fn_80237FF8(s32);
    void fn_80249940(s32, s32, s32, ...);
    M2C_UNK fn_80234664(char *, s32, s16 *, s16 *, s16 *);
    extern const u8 lbl_803CC4C0[];
    extern s32 lbl_8040C400[];
    char buf[0x10];
    s16 *def = (s16 *)lbl_80453AA0;

    if (lbl_8040C400[0] == 0) {
        if (M2C_FIELD(arg0, u8 *, 0xEC) < 4) {
            *arg2 = 0;
            *arg3 = 0;
            *arg4 = 0;
        } else if (M2C_FIELD(arg0, u8 *, 0xED) >= 0x10) {
            fn_80249940((s32)buf, 0x10, (s32)(lbl_803CC4C0 + 0xA7), arg1);
            fn_80234664(buf, 8, arg2, arg3, arg4);
        } else if (M2C_FIELD(arg0, u8 *, 0xED) >= 8) {
            if (M2C_FIELD(arg0, s16 *, 0xA0) == 0 && M2C_FIELD(arg0, s16 *, 0xA2) == 0 && M2C_FIELD(arg0, s16 *, 0xA4) == 0) {
                M2C_FIELD(arg0, s16 *, 0xA0) = def[8];
                M2C_FIELD(arg0, s16 *, 0xA2) = def[9];
                M2C_FIELD(arg0, s16 *, 0xA4) = def[10];
            }
            *arg2 = M2C_FIELD(arg0, s16 *, 0xA0);
            *arg3 = M2C_FIELD(arg0, s16 *, 0xA2);
            *arg4 = M2C_FIELD(arg0, s16 *, 0xA4);
        } else {
            *arg2 = 0;
            *arg3 = 0;
            *arg4 = 0;
        }
    } else if (M2C_FIELD(arg0, u8 *, 0xEC) < 4) {
        if (M2C_FIELD(arg0, s16 *, 0xA0) == 0 && M2C_FIELD(arg0, s16 *, 0xA2) == 0 && M2C_FIELD(arg0, s16 *, 0xA4) == 0
            && def[8] == 0 && def[9] == 0 && def[10] == 0) {
            *arg2 = 0;
            *arg3 = 0;
            *arg4 = 0;
            return 0;
        }
        *arg2 = -0x1000;
        *arg3 = -0x7F24;
        *arg4 = 0x7FFF;
        fn_80237FF8((s32)(lbl_803CC4C0 + 0xAC));
        return -1;
    } else {
        if (M2C_FIELD(arg0, s16 *, 0xA0) == 0 && M2C_FIELD(arg0, s16 *, 0xA2) == 0 && M2C_FIELD(arg0, s16 *, 0xA4) == 0) {
            M2C_FIELD(arg0, s16 *, 0xA0) = def[8];
            M2C_FIELD(arg0, s16 *, 0xA2) = def[9];
            M2C_FIELD(arg0, s16 *, 0xA4) = def[10];
        }
        *arg2 = M2C_FIELD(arg0, s16 *, 0xA0);
        *arg3 = M2C_FIELD(arg0, s16 *, 0xA2);
        *arg4 = M2C_FIELD(arg0, s16 *, 0xA4);
    }
    return 0;
}

void fn_802359C0(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 0xAC) = 0;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xAC) = 1;
}

s32 fn_802359E0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

void fn_802359E8(void *arg0, s32 arg1, s32 arg2) {
    if ((s16) (*(s16 *)((char *)(arg0) + 0x98)) == 0) {
        (*(s32 *)((char *)(arg0) + 0x48)) = arg1;
        (*(s32 *)((char *)(arg0) + 0x4C)) = (s32) (arg2 / (s8) (*(u8 *)((char *)(arg0) + 0xF)));
        (*(s32 *)((char *)(arg0) + 0x74)) = 0;
    } else {
        (*(s32 *)((char *)((int)arg0) + 0x4C)) = (s32) (arg2 / (s32) (((s8) (*(u8 *)((char *)(arg0) + 0xD)) / 8) * (s8) (*(u8 *)((char *)(arg0) + 0xE))));
        (*(s32 *)((char *)(arg0) + 0x48)) = arg1;
        (*(s32 *)((char *)(arg0) + 0x74)) = 0;
    }
    (*(s32 *)((char *)(arg0) + 0x90)) = 0;
    (*(s32 *)((char *)(arg0) + 0x94)) = 0;
    (*(s32 *)((char *)(arg0) + 0xF4)) = 0;
    (*(s32 *)((char *)(arg0) + 0xF0)) = 0;
}

void fn_80235A5C(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 4) == 0) {
        M2C_FIELD(arg0, s32 *, 4) = 1;
    }
}

void fn_80235A74(void *arg0) {

    if (M2C_FIELD(arg0, s32 *, 0xE0) != 0) {
        lbl_80453AAC[0](arg0);
    }
    fn_802336C0(M2C_FIELD(arg0, void **, 8));
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void fn_80235AC8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) == 3) {
        fn_802336D8(M2C_FIELD(arg0, void **, 8));
        M2C_FIELD(arg0, s32 *, 0x8C) = 0;
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
}

s32 fn_80235B10(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x94);
}

s32 fn_80235B18(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x90);
}

#pragma opt_common_subs off

void fn_80235B20(void *arg0)
{
  s32 count;
  s32 b;
  void *a;
  s32 extent;
  s32 t;
  s32 end60;
  s32 ch;
  s32 pos;
  s32 last;
  s32 cur;
  s32 rem;
  s32 first;
  s32 base;
  s32 size;

  size = M2C_FIELD(arg0, s32 *, 0x58);
  pos = M2C_FIELD(arg0, s32 *, 0x70);
  base = M2C_FIELD(arg0, s32 *, 0x68);
  end60 = M2C_FIELD(arg0, s32 *, 0x60);
  ch = M2C_FIELD(arg0, s32 *, 0x50);
  count = M2C_FIELD(arg0, s32 *, 0x4C);
  cur = M2C_FIELD(arg0, s32 *, 0x6C);
  t = (pos + size) - 1;
  last = t / size;
  rem = (size - 1) - (t % size);
  first = ((size + (end60 - base)) - 1) / size;
  count /= ch;
  extent = first * size;
  if ((last < first) && (((base + extent) - rem) < end60))
  {
    first += 1;
  }
  if (pos < cur)
  {
    cur += rem;
  }
  if (count > (cur / size))
  {
    count = cur / size;
  }
  if (count > last)
  {
    count = last;
  }
  if (count > first)
  {
    count = first;
  }
  if (ch == 2)
  {
    a = (void *) (M2C_FIELD(arg0, s32 *, 8));
    b = (M2C_FIELD(arg0, s32 *, 0x5C)) + ((M2C_FIELD(arg0, s32 *, 0x68)) * 2);
    fn_80233638(a, M2C_FIELD(arg0, s32 *, 0x48), count * 2, b, b + ((M2C_FIELD(arg0, s32 *, 0x64)) * 2));
    fn_802336A0(a);
  }
  else
    if ((M2C_FIELD(arg0, s32 *, 0xE0)) != 0)
  {
    a = (void *) (M2C_FIELD(arg0, s32 *, 8));
    b = (M2C_FIELD(arg0, s32 *, 0x5C)) + ((M2C_FIELD(arg0, s32 *, 0x68)) * 2);
    fn_8023366C(a, M2C_FIELD(arg0, s32 *, 0x48), count, b, b + ((M2C_FIELD(arg0, s32 *, 0x64)) * 2));
    fn_802336A0(a);
  }
  else
  {
    a = (void *) (M2C_FIELD(arg0, s32 *, 8));
    b = (M2C_FIELD(arg0, s32 *, 0x5C)) + ((M2C_FIELD(arg0, s32 *, 0x68)) * 2);
    fn_80233604(a, M2C_FIELD(arg0, s32 *, 0x48), count, b, 0);
    fn_802336A0(a);
  }
}

void fn_80235CA8(void *arg0) {
 s32 fn_802336F0(void *);
 s32 total,c,a,rem,t23,ret,delta,h,q,i; s16 *src,*dst;
 {
 s32 b; s32 e; s16 *base; s32 f; s32 g;

 a=M2C_FIELD(arg0,s32 *,0x58);
 c=M2C_FIELD(arg0,s32 *,0x70);
 b=M2C_FIELD(arg0,s32 *,0x54);
 e=M2C_FIELD(arg0,s32 *,0x68);
 base=M2C_FIELD(arg0,s16 **,0x5c);
 f=M2C_FIELD(arg0,s32 *,0x40);
 g=M2C_FIELD(arg0,s32 *,0x44);
 total=a+c-1; rem=total%a; t23=a-1-rem;
 ret=fn_802336F0(M2C_FIELD(arg0,void **,8));
 h=M2C_FIELD(arg0,s32 *,0x50);
 q=total/a; delta=ret*a/h; if(q*h<=ret) delta-=t23;

 e+=delta;
 M2C_FIELD(arg0,s32 *,0x90)=delta;
 M2C_FIELD(arg0,s32 *,0x94)=ret*b;
 if(e<f)return;
 e-=f;
 if(M2C_FIELD(arg0,s32 *,0x50)==2 || M2C_FIELD(arg0,s32 *,0xe0)!=0){
 i=e; src=base+f; dst=base;
 for(;i>0;i--) *dst++=*src++;
 src=base+(g+f); dst=base+g;
 for(i=e;i>0;i--) *dst++=*src++;
 }else{
 src=base+f;
 for(i=e;i>0;i--) *base++=*src++;
 }
 }
}

void fn_80235F98(void *arg0) {
    void fn_80235B20(void *);
    void fn_80235CA8(void *);
    void fn_802371DC(void);
    void fn_802371E0(void);
    s32 i;
    u8 *info;

    if (M2C_FIELD(arg0, s32 *, 0x4) == 1 && fn_802335FC(M2C_FIELD(arg0, void **, 0x8)) == 0) {
        M2C_FIELD(arg0, void (**)(void *, void *, void *, void *), 0x78)(M2C_FIELD(arg0, void **, 0x7C), (u8 *)arg0 + 0x68, (u8 *)arg0 + 0x6C, (u8 *)arg0 + 0x70);
        fn_80235B20(arg0);
        M2C_FIELD(arg0, s32 *, 0x4) = 2;
    }
    if (M2C_FIELD(arg0, s32 *, 0x4) == 2) {
        fn_802336F8(M2C_FIELD(arg0, u8 **, 0x8));
        if (fn_802335FC(M2C_FIELD(arg0, void **, 0x8)) == 3) {
            if (M2C_FIELD(arg0, s32 *, 0xE0) != 0) {
                info = M2C_FIELD(arg0, u8 **, 0x8);
                fn_802371DC();
                for (i = 0; i < M2C_FIELD(info, s32 *, 0x10) * 32; i++) {
                    lbl_80453AA8(arg0, M2C_FIELD(info, s16 **, 0x20)[i], &M2C_FIELD(info, s16 **, 0x20)[i], &M2C_FIELD(info, s16 **, 0x24)[i]);
                }
                fn_802371E0();
            }
            fn_80235CA8(arg0);
            fn_802336D8(M2C_FIELD(arg0, void **, 0x8));
            M2C_FIELD(arg0, void (**)(void *, s32, s32), 0x80)(M2C_FIELD(arg0, void **, 0x84), M2C_FIELD(arg0, s32 *, 0x94), M2C_FIELD(arg0, s32 *, 0x90));
            M2C_FIELD(arg0, s32 *, 0x4) = 3;
        }
    }
}

void fn_802370B4(void *);
void fn_80246190(void *);
void fn_802474EC(void *);

void fn_802360C0(void *arg0) {
s16 type = M2C_FIELD(arg0,s16 *,0x98);
void (*cb)(s32,s32,s32);
s32 size, current, prev, delta;
if(type==0) fn_80235F98(arg0);
else if(type==10) fn_80233AA4((s32)arg0);
else if(type==2) fn_80246190(arg0);
else if(type==3) fn_80234650(arg0);
else if(type==4) fn_802474EC(arg0);
else if(type==1) fn_802370B4(arg0);
cb = M2C_FIELD(arg0,void (**)(s32,s32,s32),0xF8);
if(cb) {
prev=M2C_FIELD(arg0,s32 *,0xF0);
current=M2C_FIELD(arg0,s32 *,0x94);
size=M2C_FIELD(arg0,s32 *,0x90);
delta=current-prev;
if(delta<0) delta=(0x7FFFFFFF-prev)+current;
cb(M2C_FIELD(arg0,s32 *,0xFC),delta,M2C_FIELD(arg0,s8 *,0xE)*(size*2));
M2C_FIELD(arg0,s32 *,0xF0)=M2C_FIELD(arg0,s32 *,0x94);
}
}

s32 fn_80236408(Unk80236408 *arg0,s32 arg1,s32 arg2);

s32 fn_80237044(s32 arg0);

s32 fn_80237A40(u16 *arg0, s32 arg1, s16 *arg2, u8 *arg3, u8 *arg4, u8 *arg5, u8 *arg6, s32 *arg7, s32 *arg8, s32 *arg9);

s32 fn_80237B28(u16 *arg0, s32 arg1, s16 *arg2);

s32 fn_80237B70(u16 *arg0, s32 arg1, u8 *arg2, u8 *arg3);

s32 fn_80237BC0(u16 *arg0, s32 arg1, s16 *arg2, s16 *arg3);

s32 fn_80237C90(void *arg0,s32 arg1,s32 *arg2,s16 *arg3,s16 *arg4,s32 *arg5,s32 *arg6,s32 *arg7,s32 *arg8);

s32 fn_80237DAC(u8 *arg0, s32 arg1, s32 *arg2, void *arg3, s16 *arg4, s16 *arg5);

M2C_UNK fn_80237FF8(s32 arg0);

M2C_UNK fn_8023807C(s32 arg0, s32 arg1);

s32 fn_802460A4(Unk80236408 *arg0,s32 arg1,s32 arg2);

s32 fn_802464B0(void *arg0);

s32 fn_802466FC(void *arg0);

s16 fn_80246874(Unk80236408 *arg0,s32 arg1,s32 arg2);

void fn_80249940(s32 buf, s32 size, s32 fmt, ...);

/* CRI Sofdec, MPEG video: the 8x8 block decoders (fn_802609C4 and fn_80264004 intra, fn_80267624 non-intra). The coefficient
   VLCs are MPEG-2 table B.14; the switch takes the next 8 bits, so most cases decode one or two whole codes, the
   EOB ("10") after a coefficient included. mpv (r3): bit reader at 0x980..0x98C, VLC tables 0x990..0x9A8, scan
   order 0x9AC, IDCT prescale 0x9B4. prm (r4): run/level/sign/length of the last code (0x0..0xC), first and last
   scan position (0x10, 0x14), coefficients (0x1C), quantiser matrix (0x20) and scale (0x24). Returns the last
   position, negated when the block has more than one coefficient. */

/* the dequantised (forced odd) coefficient of a constant level factor f = 2 * level + 1 at prm->last */

/* the same for the decoded run/level/sign in prm */

/* intra block, the DC

extern "C" {
static inline s32 criProcesss32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 pos[7];
    s32 info;
    s32 lo;
    s32 hi;
    s32 len;
    s32 r;
    s32 a;
    s32 b;
    void *vt;
    struct { s32 value; } result;
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    ofs = 0;
    r = fn_80270350((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    ofs = b;
    M2C_FIELD(vt, void (**)(void *, s32, s32, s32 *), 0x3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return      void *vt2 = M2C_FIELD(arg0, void **, 0x20AC);
        fn_8027089C((void *)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), &info);
        fn_80270A2C((void *)info, &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9C8) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9C8), M2C_FIELD(arg0, u32 *, 0x9CC), lo);
        M2C_FIELD(arg0, s64 *, 0x9D0) = fn_80270B2C(M2C_FIELD(arD4), hi);
        fn_80270A2C(M2C_FIELD(vt2, void **, 4), &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9E0) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E0), M2C_FIELD(arg0, u32 *, 0x9E4), lo);
        M2C_FIELD(arg0, s64 *, 0x9E8) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E8), M2C_FIELD(arg0, u32 *, 0x9EC), hi);
    }
    return result.value;
}
}

extern "C" {
static inline s32 criIsReady8026E334(void *arg0) {
    s32 fn_80230D1C(void *);
    return fn_80230D1C(arg0) == 3;
}
static inline s32 criUpdate8026E334(const void *input) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 ofs;
    struct Res8026E334 { s32 value; } result;
    s32 pos[7];
    s32 len;
    s32 hi;
    s32 lo;
    s32 info;
    void *obj;
    void *h;
    s32 cur;
    s32 next;
    s32 r;
    s32 diff;
    s32 a;
    s32 b;
    void *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B8)) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, ofs);
mid:
    next = M2C_FIELD(arg0, s32 *, 0x20B8);
    cur = M2C_FIELD(arg0, s32 *, 0x20B4);
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*M2C_FIELD(arg0, void ***, 0x20AC));
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    h = M2C_FIELD(vt, void **, 0);
    r = fn_8027E748((s32)arg0, 0x1B);
    if (M2C_FIELD(vt, s32 *, 0x44) != r) {
        M2C_FIELD(vt, s32 *, 0x44) = r;
        fn_802316D0(h, r);
    }
    return result.value;
}
}

extern "C" s32 fn_8026E334(const void *input);

void fn_8026ED68(void *arg0);

typedef struct { s32 v[6]; } Cfg24_80270088;
typedef struct { Cfg24_80270088 cfg; s32 w[4]; 

typedef struct Unk8026FE60Slot {
    u32 unk0;
    void *unk4;
} Unk8026FE60Slot;

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802707E8(s32 arg0, s32 arg1);

s32 fn_802707F8(s32 arg0, s32 arg1);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

s32 fn_802709F8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

s32 fn_802713E4(void *arg0, s32 arg1, s32 *arg2);

void fn_80271598(s32 arg0, s32 arg1, void *arg2);

void fn_8027169C(s32 arg0,s32 arg1,void *arg2);

s32 fn_80271C88(s32 arg0,s32 arg1,void *arg2);

M2C_UNK fn_80272DD0(M2C_UNK *arg0);

void fn_8027D944(void *arg0);

void fn_8027F824(s32 *arg0, s32 *arg1, s32 *arg2);

s32 fn_80280C78(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4);

s32 fn_80280CF4(s32 arg0, s32 arg1);

u64 fn_8028111C(void *arg0);

u64 fn_802811F4(void *arg0);

s32 fn_802829DC(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80286470(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

u64 fn_80286870(void);

s32 fn_802868B4(void);

u64 fn_802868E4(void);

void fn_80287D44(s32 *arg0);

void fn_80287EEC(s32 *arg0);

typedef s32 Arg80292680;

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803CBC18-0x803CC5F8), in ROM order; after the code so that the functions see only their extern declarations */

const s16 lbl_803CBCC0[1024] = { 0x401b, 0x4021, 0x4025, 0x402b, 0x4031, 0x403f, 0x4043, 0x4045, 0x405d, 0x4061, 0x4067, 0x406d, 0x4087, 0x4091, 0x40a3, 0x40a9, 0x40b1, 0x40b7, 0x40bd, 0x40db, 0x40df, 0x40eb, 0x40f7, 0x40f9, 0x4109, 0x410b, 0x4111, 0x4115, 0x4121, 0x4133, 0x4135, 0x413b, 0x413f, 0x4159, 0x4165, 0x416b, 0x4177, 0x417b, 0x4193, 0x41ab, 0x41b7, 0x41bd, 0x41bf, 0x41cb, 0x41e7, 0x41ef, 0x41f3, 0x41f9, 0x4205, 0x4207, 0x4219, 0x421f, 0x4223, 0x4229, 0x422f, 0x4243, 0x4253, 0x4255, 0x425b, 0x4261, 0x4273, 0x427d, 0x4283, 0x4285, 0x4289, 0x4291, 0x4297, 0x429d, 0x42b5, 0x42c5, 0x42cb, 0x42d3, 0x42dd, 0x42e3, 0x42f1, 0x4307, 0x430f, 0x431f, 0x4325, 0x4327, 0x4333, 0x4337, 0x4339, 0x434f, 0x4357, 0x4369, 0x438b, 0x438d, 0x4393, 0x43a5, 0x43a9, 0x43af, 0x43b5, 0x43bd, 0x43c7, 0x43cf, 0x43e1, 0x43e7, 0x43eb, 0x43ed, 0x43f1, 0x43f9, 0x4409, 0x440b, 0x4417, 0x4423, 0x4429, 0x443b, 0x443f, 0x4445, 0x444b, 0x4451, 0x4453, 0x4459, 0x4465, 0x446f, 0x4483, 0x448f, 0x44a1, 0x44a5, 0x44ab, 0x44ad, 0x44bd, 0x44bf, 0x44c9, 0x44d7, 0x44db, 0x44f9, 0x44fb, 0x4505, 0x4511, 0x4513, 0x452b, 0x4531, 0x4541, 0x4549, 0x4553, 0x4555, 0x4561, 0x4577, 0x457d, 0x457f, 0x458f, 0x45a3, 0x45ad, 0x45af, 0x45bb, 0x45c7, 0x45d9, 0x45e3, 0x45ef, 0x45f5, 0x45f7, 0x4601, 0x4603, 0x4609, 0x4613, 0x4625, 0x4627, 0x4633, 0x4639, 0x463d, 0x4643, 0x4645, 0x465d, 0x4679, 0x467b, 0x467f, 0x4681, 0x468b, 0x468d, 0x469d, 0x46a9, 0x46b1, 0x46c7, 0x46c9, 0x46cf, 0x46d3, 0x46d5, 0x46df, 0x46e5, 0x46f9, 0x4705, 0x470f, 0x4717, 0x4723, 0x4729, 0x472f, 0x4735, 0x4739, 0x474b, 0x474d, 0x4751, 0x475d, 0x476f, 0x4771, 0x477d, 0x4783, 0x4787, 0x4789, 0x4799, 0x47a5, 0x47b1, 0x47bf, 0x47c3, 0x47cb, 0x47dd, 0x47e1, 0x47ed, 0x47fb, 0x4801, 0x4807, 0x480b, 0x4813, 0x4819, 0x481d, 0x4831, 0x483d, 0x4847, 0x4855, 0x4859, 0x485b, 0x486b, 0x486d, 0x4879, 0x4897, 0x489b, 0x48a1, 0x48b9, 0x48cd, 0x48e5, 0x48ef, 0x48f7, 0x4903, 0x490d, 0x4919, 0x491f, 0x492b, 0x4937, 0x493d, 0x4945, 0x4955, 0x4963, 0x4969, 0x496d, 0x4973, 0x4997, 0x49ab, 0x49b5, 0x49d3, 0x49df, 0x49e1, 0x49e5, 0x49e7, 0x4a03, 0x4a0f, 0x4a1d, 0x4a23, 0x4a39, 0x4a41, 0x4a45, 0x4a57, 0x4a5d, 0x4a6b, 0x4a7d, 0x4a81, 0x4a87, 0x4a89, 0x4a8f, 0x4ab1, 0x4ac3, 0x4ac5, 0x4ad5, 0x4adb, 0x4aed, 0x4aef, 0x4b07, 0x4b0b, 0x4b0d, 0x4b13, 0x4b1f, 0x4b25, 0x4b31, 0x4b3b, 0x4b43, 0x4b49, 0x4b59, 0x4b65, 0x4b6d, 0x4b77, 0x4b85, 0x4bad, 0x4bb3, 0x4bb5, 0x4bbb, 0x4bbf, 0x4bcb, 0x4bd9, 0x4bdd, 0x4bdf, 0x4be3, 0x4be5, 0x4be9, 0x4bf1, 0x4bf7, 0x4c01, 0x4c07, 0x4c0d, 0x4c0f, 0x4c15, 0x4c1b, 0x4c21, 0x4c2d, 0x4c33, 0x4c4b, 0x4c55, 0x4c57, 0x4c61, 0x4c67, 0x4c73, 0x4c79, 0x4c7f, 0x4c8d, 0x4c93, 0x4c99, 0x4ccd, 0x4ce1, 0x4ce7, 0x4cf1, 0x4cf3, 0x4cfd, 0x4d05, 0x4d0f, 0x4d1b, 0x4d27, 0x4d29, 0x4d2f, 0x4d33, 0x4d41, 0x4d51, 0x4d59, 0x4d65, 0x4d6b, 0x4d81, 0x4d83, 0x4d8d, 0x4d95, 0x4d9b, 0x4db1, 0x4db3, 0x4dc9, 0x4dcf, 0x4dd7, 0x4de1, 0x4ded, 0x4df9, 0x4dfb, 0x4e05, 0x4e0b, 0x4e17, 0x4e19, 0x4e1d, 0x4e2b, 0x4e35, 0x4e37, 0x4e3d, 0x4e4f, 0x4e53, 0x4e5f, 0x4e67, 0x4e79, 0x4e85, 0x4e8b, 0x4e91, 0x4e95, 0x4e9b, 0x4ea1, 0x4eaf, 0x4eb3, 0x4eb5, 0x4ec1, 0x4ecd, 0x4ed1, 0x4ed7, 0x4ee9, 0x4efb, 0x4f07, 0x4f09, 0x4f19, 0x4f25, 0x4f2d, 0x4f3f, 0x4f49, 0x4f63, 0x4f67, 0x4f6d, 0x4f75, 0x4f7b, 0x4f81, 0x4f85, 0x4f87, 0x4f91, 0x4fa5, 0x4fa9, 0x4faf, 0x4fb7, 0x4fbb, 0x4fcf, 0x4fd9, 0x4fdb, 0x4ffd, 0x4fff, 0x5003, 0x501b, 0x501d, 0x5029, 0x5035, 0x503f, 0x5045, 0x5047, 0x5053, 0x5071, 0x5077, 0x5083, 0x5093, 0x509f, 0x50a1, 0x50b7, 0x50c9, 0x50d5, 0x50e3, 0x50ed, 0x50ef, 0x50fb, 0x5107, 0x510b, 0x510d, 0x5111, 0x5117, 0x5123, 0x5125, 0x5135, 0x5147, 0x5149, 0x5171, 0x5179, 0x5189, 0x518f, 0x5197, 0x51a1, 0x51a3, 0x51a7, 0x51b9, 0x51c1, 0x51cb, 0x51d3, 0x51df, 0x51e3, 0x51f5, 0x51f7, 0x5209, 0x5213, 0x5215, 0x5219, 0x521b, 0x521f, 0x5227, 0x5243, 0x5245, 0x524b, 0x5261, 0x526d, 0x5273, 0x5281, 0x5293, 0x5297, 0x529d, 0x52a5, 0x52ab, 0x52b1, 0x52bb, 0x52c3, 0x52c7, 0x52c9, 0x52db, 0x52e5, 0x52eb, 0x52ff, 0x5315, 0x531d, 0x5323, 0x5341, 0x5345, 0x5347, 0x534b, 0x535d, 0x5363, 0x5381, 0x5383, 0x5387, 0x538f, 0x5395, 0x5399, 0x539f, 0x53ab, 0x53b9, 0x53db, 0x53e9, 0x53ef, 0x53f3, 0x53f5, 0x53fb, 0x53ff, 0x540d, 0x5411, 0x5413, 0x5419, 0x5435, 0x5437, 0x543b, 0x5441, 0x5449, 0x5453, 0x5455, 0x545f, 0x5461, 0x546b, 0x546d, 0x5471, 0x548f, 0x5491, 0x549d, 0x54a9, 0x54b3, 0x54c5, 0x54d1, 0x54df, 0x54e9, 0x54eb, 0x54f7, 0x54fd, 0x5507, 0x550d, 0x551b, 0x5527, 0x552b, 0x5539, 0x553d, 0x554f, 0x5551, 0x555b, 0x5563, 0x5567, 0x556f, 0x5579, 0x5585, 0x5597, 0x55a9, 0x55b1, 0x55b7, 0x55c9, 0x55d9, 0x55e7, 0x55ed, 0x55f3, 0x55fd, 0x560b, 0x560f, 0x5615, 0x5617, 0x5623, 0x562f, 0x5633, 0x5639, 0x563f, 0x564b, 0x564d, 0x565d, 0x565f, 0x566b, 0x5671, 0x5675, 0x5683, 0x5689, 0x568d, 0x568f, 0x569b, 0x56ad, 0x56b1, 0x56d5, 0x56e7, 0x56f3, 0x56ff, 0x5701, 0x5705, 0x5707, 0x570b, 0x5713, 0x571f, 0x5723, 0x5747, 0x574d, 0x575f, 0x5761, 0x576d, 0x5777, 0x577d, 0x5789, 0x57a1, 0x57a9, 0x57af, 0x57b5, 0x57c5, 0x57d1, 0x57d3, 0x57e5, 0x57ef, 0x5803, 0x580d, 0x580f, 0x5815, 0x5827, 0x582b, 0x582d, 0x5855, 0x585b, 0x585d, 0x586d, 0x586f, 0x5873, 0x587b, 0x588d, 0x5897, 0x58a3, 0x58a9, 0x58ab, 0x58b5, 0x58bd, 0x58c1, 0x58c7, 0x58d3, 0x58d5, 0x58df, 0x58f1, 0x58f9, 0x58ff, 0x5903, 0x5917, 0x591b, 0x5921, 0x5945, 0x594b, 0x594d, 0x5957, 0x595d, 0x5975, 0x597b, 0x5989, 0x5999, 0x599f, 0x59b1, 0x59b3, 0x59bd, 0x59d1, 0x59db, 0x59e3, 0x59e9, 0x59ed, 0x59f3, 0x59f5, 0x59ff, 0x5a01, 0x5a0d, 0x5a11, 0x5a13, 0x5a17, 0x5a1f, 0x5a29, 0x5a2f, 0x5a3b, 0x5a4d, 0x5a5b, 0x5a67, 0x5a77, 0x5a7f, 0x5a85, 0x5a95, 0x5a9d, 0x5aa1, 0x5aa3, 0x5aa9, 0x5abb, 0x5ad3, 0x5ae5, 0x5aef, 0x5afb, 0x5afd, 0x5b01, 0x5b0f, 0x5b19, 0x5b1f, 0x5b25, 0x5b2b, 0x5b3d, 0x5b49, 0x5b4b, 0x5b67, 0x5b79, 0x5b87, 0x5b97, 0x5ba3, 0x5bb1, 0x5bc9, 0x5bd5, 0x5beb, 0x5bf1, 0x5bf3, 0x5bfd, 0x5c05, 0x5c09, 0x5c0b, 0x5c0f, 0x5c1d, 0x5c29, 0x5c2f, 0x5c33, 0x5c39, 0x5c47, 0x5c4b, 0x5c4d, 0x5c51, 0x5c6f, 0x5c75, 0x5c77, 0x5c7d, 0x5c87, 0x5c89, 0x5ca7, 0x5cbd, 0x5cbf, 0x5cc3, 0x5cc9, 0x5cd1, 0x5cd7, 0x5cdd, 0x5ced, 0x5cf9, 0x5d05, 0x5d0b, 0x5d13, 0x5d17, 0x5d19, 0x5d31, 0x5d3d, 0x5d41, 0x5d47, 0x5d4f, 0x5d55, 0x5d5b, 0x5d65, 0x5d67, 0x5d6d, 0x5d79, 0x5d95, 0x5da3, 0x5da9, 0x5dad, 0x5db9, 0x5dc1, 0x5dc7, 0x5dd3, 0x5dd7, 0x5ddd, 0x5deb, 0x5df1, 0x5dfd, 0x5e07, 0x5e0d, 0x5e13, 0x5e1b, 0x5e21, 0x5e27, 0x5e2b, 0x5e2d, 0x5e31, 0x5e39, 0x5e45, 0x5e49, 0x5e57, 0x5e69, 0x5e73, 0x5e75, 0x5e85, 0x5e8b, 0x5e9f, 0x5ea5, 0x5eaf, 0x5eb7, 0x5ebb, 0x5ed9, 0x5efd, 0x5f09, 0x5f11, 0x5f27, 0x5f33, 0x5f35, 0x5f3b, 0x5f47, 0x5f57, 0x5f5d, 0x5f63, 0x5f65, 0x5f77, 0x5f7b, 0x5f95, 0x5f99, 0x5fa1, 0x5fb3, 0x5fbd, 0x5fc5, 0x5fcf, 0x5fd5, 0x5fe3, 0x5fe7, 0x5ffb, 0x6011, 0x6023, 0x602f, 0x6037, 0x6053, 0x605f, 0x6065, 0x606b, 0x6073, 0x6079, 0x6085, 0x609d, 0x60ad, 0x60bb, 0x60bf, 0x60cd, 0x60d9, 0x60df, 0x60e9, 0x60f5, 0x6109, 0x610f, 0x6113, 0x611b, 0x612d, 0x6139, 0x614b, 0x6155, 0x6157, 0x615b, 0x616f, 0x6179, 0x6187, 0x618b, 0x6191, 0x6193, 0x619d, 0x61b5, 0x61c7, 0x61c9, 0x61cd, 0x61e1, 0x61f1, 0x61ff, 0x6209, 0x6217, 0x621d, 0x6221, 0x6227, 0x623b, 0x6241, 0x624b, 0x6251, 0x6253, 0x625f, 0x6265, 0x6283, 0x628d, 0x6295, 0x629b, 0x629f, 0x62a5, 0x62ad, 0x62d5, 0x62d7, 0x62db, 0x62dd, 0x62e9, 0x62fb, 0x62ff, 0x6305, 0x630d, 0x6317, 0x631d, 0x632f, 0x6341, 0x6343, 0x634f, 0x635f, 0x6367, 0x636d, 0x6371, 0x6377, 0x637d, 0x637f, 0x63b3, 0x63c1, 0x63c5, 0x63d9, 0x63e9, 0x63eb, 0x63ef, 0x63f5, 0x6401, 0x6403, 0x6409, 0x6415, 0x6421, 0x6427, 0x642b, 0x6439, 0x6443, 0x6449, 0x644f, 0x645d, 0x6467, 0x6475, 0x6485, 0x648d, 0x6493, 0x649f, 0x64a3, 0x64ab, 0x64c1, 0x64c7, 0x64c9, 0x64db, 0x64f1, 0x64f7, 0x64f9, 0x650b, 0x6511, 0x6521, 0x652f, 0x6539, 0x653f, 0x654b, 0x654d, 0x6553, 0x6557, 0x655f, 0x6571, 0x657d, 0x658d, 0x658f, 0x6593, 0x65a1, 0x65a5, 0x65ad, 0x65b9, 0x65c5, 0x65e3, 0x65f3, 0x65fb, 0x65ff, 0x6601, 0x6607, 0x661d, 0x6629, 0x6631, 0x663b, 0x6641, 0x6647, 0x664d, 0x665b, 0x6661, 0x6673, 0x667d, 0x6689, 0x668b, 0x6695, 0x6697, 0x669b, 0x66b5, 0x66b9, 0x66c5, 0x66cd, 0x66d1, 0x66e3, 0x66eb, 0x66f5, 0x6703, 0x6713, 0x6719, 0x671f, 0x6727, 0x6731, 0x6737, 0x673f, 0x6745, 0x6751, 0x675b, 0x676f, 0x6779, 0x6781, 0x6785, 0x6791, 0x67ab, 0x67bd, 0x67c1, 0x67cd, 0x67df, 0x67e5, 0x6803, 0x6809, 0x6811, 0x6817, 0x682d, 0x6839 };
const u8 lbl_803CC4C0[0xD8] = "E04102501 adxsjd_decode_prep: \0The data alignment is illegal.\0E1060101 ADXB_DecodeHeaderAdx: \0can't play AHX data by this handle\0E2005042701 : NULL pointer is passed.\0%08X\0E0909040 : Can not play the old format.\0\0\0\0";

__declspec(section ".data") s32 lbl_8040C400[2] = { 1, 0 };
