/* Functions from 0x802B242C to 0x802B2A60, found by decomp-toolkit. */
#include "common.h"

typedef struct {
    u8 pad0[0x14];
    u8 sub14[8];
    void (*cb1C)(void);
    u8 pad20[8];
    u8 sub28[0x34];
    s32 unk5C;
    u8 pad60[8];
    s32 unk68;
    u8 unk6C;
} Obj802B2490;

extern u8 lbl_80415FB8[];
#pragma cplusplus on
typedef struct { u32 a,b,c,d,e,f,g,h,i,j,k,l,m,n,o; } FileInfo802B;
extern "C" inline void CopyFileInfo802B(FileInfo802B *dst, const FileInfo802B *src) { *dst = *src; }
#pragma cplusplus reset

s32 DVDReadAsyncPrio(void *, void *, u32, u32, void *, s32);
void fn_802B2430();

static inline u32 Obj802B2490_ClampSize(Obj802B2490 *arg0, u32 arg1) {
    u32 size;
    u32 offset;

    offset = M2C_FIELD(arg0, u32 *, 0x18);
    size = M2C_FIELD(arg0, u32 *, 0x14);
    if (((offset + arg1 + 0x1F) & ~0x1F) > ((size + 0x1F) & ~0x1F)) {
        arg1 = ((size - offset) + 0x1F) & ~0x1F;
    }
    return arg1;
}

static inline s32 Obj802B2490_ReadAsync(Obj802B2490 *arg0, void *arg1, u32 arg2, s32 arg3, s32 arg4) {
    u32 offset;
    u32 size;

    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
    M2C_FIELD(arg0, s32 *, 0x10) = arg4;
    M2C_FIELD(arg0, u8 *, 0x6C) = 1;
    offset = M2C_FIELD(arg0, u32 *, 0x18);
    size = M2C_FIELD(arg0, u32 *, 0x14);
    if (((offset + arg2 + 0x1F) & ~0x1F) > ((size + 0x1F) & ~0x1F)) {
        arg2 = ((size - offset) + 0x1F) & ~0x1F;
    }
    return DVDReadAsyncPrio(arg0->sub28, arg1, arg2, offset, fn_802B2430, arg0->unk68) != 0;
}

#pragma cplusplus on
struct VObj802B {
    virtual void slot0();
    virtual void slot1();
    virtual void close();
};
extern "C" void *fn_802B2680(void *arg0, s32 arg1);
extern "C" M2C_UNK fn_8000D810(void *);
#pragma cplusplus reset

void fn_802B2430(s32 arg0, void *arg1) {
    void *p = M2C_FIELD(arg1, void **, 0x3C);
    void (*cb)(s32, void *, s32);
    M2C_FIELD(p, u8 *, 0x6C) = 0;
    M2C_FIELD(p, s32 *, 8) = arg0;
    cb = M2C_FIELD(p, void (**)(s32, void *, s32), 0xC);
    if (cb != NULL) {
        cb(arg0, p, M2C_FIELD(p, s32 *, 0x10));
    }
}

void fn_802B2460(s32 arg0, void *arg1) {
    void *p = M2C_FIELD(arg1, void **, 0x3C);
    void (*cb)(s32, void *, s32);
    M2C_FIELD(p, u8 *, 0x24) = 0;
    cb = M2C_FIELD(p, void (**)(s32, void *, s32), 0x1C);
    if (cb != NULL) {
        cb(arg0, p, M2C_FIELD(p, s32 *, 0x20));
    }
}

static inline void Obj802B2490_Init(Obj802B2490 *arg0) {
    arg0->unk6C = 0;
    M2C_FIELD(arg0, void **, 0) = lbl_80415FB8;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, u8 *, 0x6D) = 0;
    M2C_FIELD(arg0, u8 *, 0x6E) = 0;
    M2C_FIELD(arg0, u8 *, 4) = 0;
    arg0->unk68 = 2;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    arg0->cb1C = NULL;
    M2C_FIELD(arg0, u8 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, void **, 0x64) = arg0;
    if (arg0->cb1C != NULL) {
        arg0->cb1C();
    }
}

#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling 740
Obj802B2490 *fn_802B2490(Obj802B2490 *arg0, s32 arg1) {
    M2C_UNK fn_802B2390();
    s32 DVDFastOpen(s32, void *);
    M2C_FIELD(arg0, u8 *, 0x6C) = 0;
    M2C_FIELD(arg0, void **, 0) = lbl_80415FB8;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, u8 *, 0x6D) = 0;
    M2C_FIELD(arg0, u8 *, 0x6E) = 0;
    M2C_FIELD(arg0, u8 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 2;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    arg0->cb1C = NULL;
    M2C_FIELD(arg0, u8 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, void **, 0x64) = arg0;
    if (arg0->cb1C != NULL) {
        arg0->cb1C();
    }
    if (DVDFastOpen(arg1, arg0->sub28) != 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = arg0->unk5C;
        fn_802B2390(arg0->sub14, 0, 0);
        M2C_FIELD(arg0, u8 *, 0x6D) = 1;
        M2C_FIELD(arg0, u8 *, 0x6E) = 1;
        M2C_FIELD(arg0, u8 *, 4) = 1;
    }
    return arg0;
}
#pragma scheduling reset
#pragma optimization_level 4
#pragma push
#pragma scheduling 750
Obj802B2490 *fn_802B2550(Obj802B2490 *arg0, FileInfo802B *arg1, u8 arg2) {
 M2C_UNK fn_802B2390();
 u32 n,m,l,k,j,i,h,g,f,e,d,c,b,a,o;
 u8 *vt=lbl_80415FB8;
 arg0->unk6C=0;
 *(u8**)arg0=vt;
 M2C_FIELD(arg0,s32*,0x14)=0;
 M2C_FIELD(arg0,s32*,0x18)=0;
 M2C_FIELD(arg0,u8*,0x6d)=0;
 M2C_FIELD(arg0,u8*,0x6e)=0;
 M2C_FIELD(arg0,u8*,4)=0;
 arg0->unk68=2;
 M2C_FIELD(arg0,s32*,0xc)=0;
 M2C_FIELD(arg0,s32*,0x10)=0;
 M2C_FIELD(arg0,s32*,8)=0;
 arg0->cb1C=NULL;
 M2C_FIELD(arg0,u8*,0x24)=0;
 M2C_FIELD(arg0,s32*,0x20)=0;
 M2C_FIELD(arg0,void**,0x64)=arg0;
 if(arg0->cb1C != NULL) arg0->cb1C();
o=((u32*)arg1)[14];
n=((u32*)arg1)[13];
a=((u32*)arg1)[0];
b=((u32*)arg1)[1];
c=((u32*)arg1)[2];
d=((u32*)arg1)[3];
e=((u32*)arg1)[4];
f=((u32*)arg1)[5];
g=((u32*)arg1)[6];
h=((u32*)arg1)[7];
i=((u32*)arg1)[8];
j=((u32*)arg1)[9];
k=((u32*)arg1)[10];
l=((u32*)arg1)[11];
m=((u32*)arg1)[12];
M2C_FIELD(arg0,u32*,40)=a;
M2C_FIELD(arg0,u32*,44)=b;
M2C_FIELD(arg0,u32*,48)=c;
M2C_FIELD(arg0,u32*,52)=d;
M2C_FIELD(arg0,u32*,56)=e;
M2C_FIELD(arg0,u32*,60)=f;
M2C_FIELD(arg0,u32*,64)=g;
M2C_FIELD(arg0,u32*,68)=h;
M2C_FIELD(arg0,u32*,72)=i;
M2C_FIELD(arg0,u32*,76)=j;
M2C_FIELD(arg0,u32*,80)=k;
M2C_FIELD(arg0,u32*,84)=l;
M2C_FIELD(arg0,u32*,88)=m;
M2C_FIELD(arg0,u32*,92)=n;
M2C_FIELD(arg0,u32*,96)=o;
 M2C_FIELD(arg0,s32*,0x14)=arg0->unk5C;
 fn_802B2390(arg0->sub14,0,0);
 M2C_FIELD(arg0,u8*,0x6d)=0;
 M2C_FIELD(arg0,u8*,0x6e)=arg2;
 M2C_FIELD(arg0,u8*,4)=1;
 return arg0;
}
#pragma scheduling reset
#pragma pop

#pragma cplusplus on
void *fn_802B2680(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0) = lbl_80415FB8;
        if (M2C_FIELD(arg0, u8 *, 0x6D) != 0) {
            ((VObj802B *) arg0)->close();
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void fn_802B2700(void *arg0) {
    M2C_UNK DVDClose(void *);

    if (M2C_FIELD(arg0, u8 *, 0x6E) != 0 && M2C_FIELD(arg0, u8 *, 4) != 0) {
        DVDClose((u8 *) arg0 + 0x28);
        M2C_FIELD(arg0, u8 *, 4) = 0;
    }
}

s32 fn_802B2750(Obj802B2490 *arg0, void *arg1, u32 arg2) {
    s32 DVDReadPrio(void *, void *, u32, u32, s32);
    M2C_UNK fn_802B2320(void *, s32);
    u32 offset;
    u32 size;
    s32 ret;

    offset = M2C_FIELD(arg0, u32 *, 0x18);
    size = M2C_FIELD(arg0, u32 *, 0x14);
    if (((offset + arg2 + 0x1F) & ~0x1F) > ((size + 0x1F) & ~0x1F)) {
        arg2 = ((size - offset) + 0x1F) & ~0x1F;
    }
    ret = DVDReadPrio(arg0->sub28, arg1, arg2, offset, arg0->unk68);
    if (ret > 0) {
        fn_802B2320(arg0->sub14, ret);
    }
    return ret;
}

s32 fn_802B27E0(Obj802B2490 *arg0, void *arg1, u32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_802B2320(void *, s32);
    s32 ret;

    arg2 = Obj802B2490_ClampSize(arg0, arg2);
    ret = Obj802B2490_ReadAsync(arg0, arg1, arg2, arg3, arg4);
    if (ret != 0) {
        fn_802B2320(arg0->sub14, arg2);
    } else {
        M2C_FIELD(arg0, u8 *, 0x6C) = 0;
    }
    return ret;
}

s32 fn_802B28E0(void *arg0, void *arg1, u32 arg2) {
    s32 DVDReadPrio(void *, void *, u32, u32, s32);
    u32 offset;
    u32 size;

    offset = M2C_FIELD(arg0, u32 *, 0x18);
    size = M2C_FIELD(arg0, u32 *, 0x14);
    if (((offset + arg2 + 0x1F) & ~0x1F) > ((size + 0x1F) & ~0x1F)) {
        arg2 = ((size - offset) + 0x1F) & ~0x1F;
    }
    return DVDReadPrio((u8 *)arg0 + 0x28, arg1, arg2, offset, M2C_FIELD(arg0, s32 *, 0x68));
}

s32 fn_802B2920(void *arg0, void *arg1, u32 arg2, s32 arg3, s32 arg4) {
    s32 DVDReadAsyncPrio(void *, void *, u32, u32, void *, s32);
    void fn_802B2430();
    u32 size;
    u32 offset;

    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
    M2C_FIELD(arg0, s32 *, 0x10) = arg4;
    M2C_FIELD(arg0, u8 *, 0x6C) = 1;
    offset = M2C_FIELD(arg0, u32 *, 0x18);
    size = M2C_FIELD(arg0, u32 *, 0x14);
    if (((offset + arg2 + 0x1F) & ~0x1F) > ((size + 0x1F) & ~0x1F)) {
        arg2 = ((size - offset) + 0x1F) & ~0x1F;
    }
    return DVDReadAsyncPrio((u8 *)arg0 + 0x28, arg1, arg2, offset, fn_802B2430, M2C_FIELD(arg0, s32 *, 0x68)) != 0;
}

void fn_802B29A0(s32 arg0) {
    M2C_UNK fn_802B2390(s32);
    fn_802B2390(arg0 + 0x14);
}

void fn_802B29B0(s32 arg0) {
    fn_80308C10(arg0 + 0x28);
}

s32 fn_802B29C0(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_803088A0(void *, void *);
    void fn_802B2460();
    s32 ret;

    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
    ret = fn_803088A0((u8 *)arg0 + 0x28, fn_802B2460);
    if (ret != 0) {
        M2C_FIELD(arg0, u8 *, 0x24) = 1;
    }
    return ret != 0;
}

s32 fn_802B2A20(void) {
    return 1;
}

s32 fn_802B2A30(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

s32 fn_802B2A40(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}

M2C_UNK *fn_802B2A50(void) {
    extern M2C_UNK lbl_805701F8;
    return &lbl_805701F8;
}

