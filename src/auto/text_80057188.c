/* Functions from 0x80057188 to 0x80057B30, a part of text_80057188.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* R_fn_8001FE80: object returned by fn_8001FE80 (s52) */
#define R_fn_8001FE80_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C;
typedef struct R_fn_8001FE80 { R_fn_8001FE80_MEMBERS } R_fn_8001FE80;
/* Obj803E6AF8_f28_f30: object pointed to by Obj803E6AF8_f28.f30 (pointee struct, s52); merged with 1 other struct of this unit with a compatible layout (s52) */
#define Obj803E6AF8_f28_f30_MEMBERS \
    u32 f0; \
    u32 **f4; \
    u8 p8[0x10]; \
    u32 f18; \
    u32 **f1C;
typedef struct Obj803E6AF8_f28_f30 { Obj803E6AF8_f28_f30_MEMBERS } Obj803E6AF8_f28_f30;
/* Obj803E6AF8_f28: object pointed to by Obj803E6AF8.f28 (pointee struct, s52) */
#define Obj803E6AF8_f28_MEMBERS \
    u8 p0[0x20]; \
    s32 f20; \
    u8 p24[0x8]; \
    s32 f2C; \
    struct Obj803E6AF8_f28_f30 *f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C;
typedef struct Obj803E6AF8_f28 { Obj803E6AF8_f28_MEMBERS } Obj803E6AF8_f28;
/* Obj803E6B38_f2C: object pointed to by Obj803E6B38.f2C (pointee struct, s52) */
#define Obj803E6B38_f2C_MEMBERS \
    u32 *f0; \
    u32 f4; \
    u32 f8;
typedef struct Obj803E6B38_f2C { Obj803E6B38_f2C_MEMBERS } Obj803E6B38_f2C;
/* Obj803E6B38_f28: object pointed to by Obj803E6B38.f28 (pointee struct, s52) */
#define Obj803E6B38_f28_MEMBERS \
    u8 p0[0x20]; \
    s32 f20; \
    u8 p24[0x8]; \
    s32 f2C; \
    struct Obj803E6AF8_f28_f30 *f30; \
    void *f34; \
    s32 f38;
typedef struct Obj803E6B38_f28 { Obj803E6B38_f28_MEMBERS } Obj803E6B38_f28;
/* Obj803E6B38_f30: object pointed to by Obj803E6B38.f30 (pointee struct, s52) */
#define Obj803E6B38_f30_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
typedef struct Obj803E6B38_f30 { Obj803E6B38_f30_MEMBERS } Obj803E6B38_f30;
/* Obj803E6AF8: vtable lbl_803E6AF8 (auto/text_80057188.c); ctor/dtor fn_80057188; alloc size 0x44 */
#define Obj803E6AF8_MEMBERS \
    u32 f0; \
    void *f4; \
    void *f8; \
    u8 pC[0x1C]; \
    struct Obj803E6AF8_f28 *f28; \
    u32 *f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40;
typedef struct Obj803E6AF8 { Obj803E6AF8_MEMBERS } Obj803E6AF8;
/* Obj803E6B38: vtable lbl_803E6B38 (auto/text_80057188.c); ctor/dtor fn_80057598; alloc size 0x40 */
#define Obj803E6B38_MEMBERS \
    u32 f0; \
    void *f4; \
    void *f8; \
    u8 pC[0x1C]; \
    struct Obj803E6B38_f28 *f28; \
    struct Obj803E6B38_f2C *f2C; \
    struct Obj803E6B38_f30 *f30; \
    u32 f34; \
    f32 f38; \
    f32 f3C;
typedef struct Obj803E6B38 { Obj803E6B38_MEMBERS } Obj803E6B38;
extern void *lbl_803E6AF8[16];
extern void *lbl_803E6B38[16];

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on

extern "C" const f32 lbl_80571500;
extern "C" const f32 lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset
typedef void *Ret80022978;
Ret80022978 fn_80022978();

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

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

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

void * fn_8001FE80(void *arg0, s32 arg1);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C44(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

f32 fn_80022D94(void *arg0);

void fn_800233D8(void);

s32 fn_8039E1C8(s32 n);

void *fn_80057188(Obj803E6AF8 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0);
    arg0->f4 = lbl_803E6AF8;
    arg0->f30 = 0;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    return arg0;
}

void *fn_800571DC(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80057234(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80057188(Obj803E6AF8 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x44);
    if (ptr != NULL) {
        fn_80057188(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80057294(void) {
    return 0x100;
}

void fn_8005729C(Obj803E6AF8 *arg0) {
    s32 fn_80057420();
    M2C_UNK fn_8005735C(Obj803E6AF8 *);
    s32 count;
    s32 index;
    s32 value;
    u32 raw;

    if (!(arg0->f0 & 0x40000000)) {
        count = fn_80057420(arg0);
        arg0->f34 = count;
        if (count >= 1) {
            raw = *arg0->f2C;
            index = ABDA_SWAP32(raw);
            arg0->f3C = index;
            if (index <= count) {
                fn_8005735C(arg0);
                raw = arg0->f2C[1];
                value = ABDA_SWAP32(raw);
                arg0->f40 = value;
                if (value <= arg0->f38) {
                    return;
                }
            }
        }
        arg0->f0 |= 0x40000000;
    }
}

void fn_80057348(Obj803E6AF8 *arg0) {
    void fn_80057480(Obj803E6AF8 *);

    if ((s32)arg0->f0 & 0x40000000) {
        return;
    }
    fn_80057480(arg0);
}

M2C_UNK fn_8005735C(Obj803E6AF8 *arg0);
M2C_UNK fn_8005735C(Obj803E6AF8 *arg0) {
    void *fn_8001FE80(void *, s32);
    Obj803E6AF8_f28 *data;
    u32 raw;
    data = arg0->f28;
    switch (data->f2C) {
    case 8:
        raw = *data->f30->f4[arg0->f3C];
        arg0->f30 = (s32)(fn_8001FE80(arg0->f8, (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000))));
        break;
    case 0:
        raw = *data->f30->f1C[arg0->f3C];
        arg0->f30 = (s32)(fn_8001FE80(arg0->f8, (raw >> 24) | ((raw >> 8) & 0xFF00) | ((raw << 24) | ((raw << 8) & 0xFF0000))));
        break;
    }
    data = (void *)arg0->f30;
    arg0->f38 = data->f3C;
    return (M2C_UNK)data;
}

s32 fn_80057420(Obj803E6AF8 *arg0);
s32 fn_80057420(Obj803E6AF8 *arg0) {
    Obj803E6AF8_f28 *obj;
    s32 type;
    s32 result;
    u32 raw;

    result = 0;
    obj = arg0->f28;
    type = obj->f2C;
    switch (type) {
    case 8:
        raw = obj->f30->f0;
        result = (raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24);
        break;
    case 0:
        raw = obj->f30->f18;
        result = (raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24);
        break;
    }
    return result;
}

void fn_80057480(Obj803E6AF8 *arg0);
void fn_80057480(Obj803E6AF8 *arg0) {
    M2C_UNK fn_8036AF20(s32, s32);
    M2C_UNK fn_8036B8D0(s32, s32);
    Obj803E6AF8_f28 *p;
    s32 v;
    Obj803E6AF8_f28 *q;

    p = arg0->f28;
    switch (p->f2C) {
    case 0:
        v = p->f20;
        if (v != 0) {
            fn_8036AF20(v, arg0->f30);
            if (arg0->f40 > -1) {
                fn_8036B8D0(arg0->f28->f20, arg0->f40);
            }
        }
        break;
    case 8:
        if (p->f34 != 0) {
            p->f34 = arg0->f30;
            if (arg0->f40 > -1) {
                q = arg0->f28;
                q->f38 = arg0->f40;
            }
        }
        break;
    }
}

void fn_8005751C(Obj803E6AF8 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8005735C(Obj803E6AF8 *);
    if ((arg1 >= (s32) arg0->f34) || (arg1 < 0)) {
        arg0->f3C = 0;
    } else {
        arg0->f3C = arg1;
    }
    fn_8005735C(arg0);
    if (arg2 >= (s32) arg0->f38) {
        arg0->f40 = -1;
        return;
    }
    arg0->f40 = arg2;
}

M2C_UNK fn_80057598(Obj803E6B38 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 fn_8039E1C8(s32);
    
    Obj803E6B38_f2C *p;
    u32 raw;
    u32 count;

    fn_80022978(arg0);
    p = arg0->f2C;
    arg0->f4 = lbl_803E6B38;
    raw = *p->f0;
    count = (raw << 8) & 0xFF0000;
    count = (count & ~0xFF000000) | (raw << 24);
    count = (count & ~0xFF00) | ((raw >> 8) & 0xFF00);
    count = (count & ~0xFF) | (raw >> 24);
    if (count == 0) {
        arg0->f0 |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    raw = p->f8;
    if ((s32) ABDA_SWAP32(raw) == 1) {
        arg0->f34 = fn_8039E1C8(count);
    } else {
        arg0->f34 = 0;
    }
    arg0->f30 = 0;
    return (M2C_UNK) arg0;
}

void *fn_80057644(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8005769C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80057598(Obj803E6B38 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_80057598(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800576FC(void) {
    return 0xFA;
}

void fn_80057704(Obj803E6B38 *arg0) {
    s32 fn_80057884();
    f32 fn_80022D94(void *);

    fn_80057884();
    arg0->f3C = fn_80022D94(arg0);
}

void fn_8005773C(void *arg0, f32 dt) {
 M2C_UNK fn_80057884();
 Obj803E6B38_f2C *data;
 if ((((Obj803E6B38 *)arg0)->f0&0x40000000) || (((Obj803E6B38 *)arg0)->f0&0x08000000)) return;
 {
 u32 start;
 s32 changed;
 start=((Obj803E6B38 *)arg0)->f34; changed=0;
 while(((Obj803E6B38 *)arg0)->f3C>=((Obj803E6B38 *)arg0)->f38) {
 data=((Obj803E6B38 *)arg0)->f2C;
 if(((Obj803E6B38 *)arg0)->f34==SwapU32_80048E44(**(u32**)data)-1) {
 if(!SwapU32_80048E44(data->f4)) {((Obj803E6B38 *)arg0)->f0|=0x08000000;return;}
 ((Obj803E6B38 *)arg0)->f34=0;
 } else ((Obj803E6B38 *)arg0)->f34++;
 ((Obj803E6B38 *)arg0)->f3C-=((Obj803E6B38 *)arg0)->f38;
 changed|=fn_80057884(arg0);
 if(start==((Obj803E6B38 *)arg0)->f34&&!changed) {((Obj803E6B38 *)arg0)->f0|=0x40000000;return;}
 }
 {f32 remaining=((Obj803E6B38 *)arg0)->f38-((Obj803E6B38 *)arg0)->f3C;
 ((Obj803E6B38 *)arg0)->f3C=dt;
 ((Obj803E6B38 *)arg0)->f38=remaining;}
 }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 fn_80057884(Obj803E6B38 *arg0);
s32 fn_80057884(Obj803E6B38 *arg0) {
void *fn_8001FE80(void*,s32);
M2C_UNK fn_8036AF20(s32,s32);
M2C_UNK fn_8036B8D0(s32,s32);

u32 bits; f32 raw; f32 value,zero;
u32 count2,idx2,id2,frame2;
Obj803E6AF8_f28_f30 *table2; R_fn_8001FE80 *result2;
u32 count,idx,id,frame;
void *p; Obj803E6B38_f28 *parent; Obj803E6AF8_f28_f30 *table; R_fn_8001FE80 *result;
p=M2C_FIELD(M2C_FIELD(*(void **)arg0->f2C, void***, 4)[(s32)arg0->f34], void**, 4);
arg0->f30=p;
raw=M2C_FIELD(p,f32*,0);bits=__lwbrx(&raw,0);
parent=arg0->f28;
arg0->f38=*(f32*)&bits;
if(parent->f2C==8) {
table=parent->f30;
idx=M2C_FIELD(p,u32*,4);count=table->f0;
if(ABDA_SWAP32(idx)>=ABDA_SWAP32(count)){arg0->f0|=0x40000000;return 0;}
id=*table->f4[ABDA_SWAP32(idx)];
result=fn_8001FE80(arg0->f8,ABDA_SWAP32(id));
if(!result || (frame=arg0->f30->f8,(s32)ABDA_SWAP32(frame)>=result->f3C)) {arg0->f0|=0x40000000;return 0;}
arg0->f28->f34 = result;
arg0->f28->f38 = ABDA_SWAP32(frame);
} else if(parent->f20) {
table2=parent->f30;
idx2=M2C_FIELD(p,u32*,4);count2=table2->f18;
if(ABDA_SWAP32(idx2)>=ABDA_SWAP32(count2)){arg0->f0|=0x40000000;return 0;}
id2=*table2->f1C[ABDA_SWAP32(idx2)];
result2=fn_8001FE80(arg0->f8,ABDA_SWAP32(id2));
if(!result2 || (frame2=arg0->f30->f8,(s32)ABDA_SWAP32(frame2)>=result2->f3C)) {arg0->f0|=0x40000000;return 0;}
fn_8036AF20(arg0->f28->f20,(s32)result2);
fn_8036B8D0(arg0->f28->f20,ABDA_SWAP32(frame2));
}
zero=0.0f;
value=arg0->f38;
arg0->f0&=0xBFFFFFFF;
return zero!=value;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E6AF8-0x803E6B78 */
void *lbl_803E6AF8[16] = {
    0, 0, &fn_800571DC, &fn_8005729C,
    &fn_80057348, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_8005751C, &fn_800233D8, &fn_80021C54
};
void *lbl_803E6B38[16] = {
    0, 0, &fn_80057644, &fn_80057704,
    &fn_8005773C, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

