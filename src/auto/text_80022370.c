/* Functions from 0x80022370 to 0x80022978, a part of text_8001E134.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

s32 fn_8000D760(s32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

#include "stdarg.h"

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void destroy();
};

extern "C" u8 lbl_803E7960[];

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};
struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(void *); virtual void v15();
    virtual void v16();
};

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
extern "C" { static inline void DeleteObj10(void *p) { delete (DelObj10 *) p; } }
extern "C" { static inline void CallObjV01(void *p) { ((Obj *) p)->v01(); } }
extern "C" { static inline void CallVTask11(void *p) { ((VTask *) p)->v11(); } }
extern "C" { static inline void CallVTask03(void *p) { ((VTask *) p)->v03(); } }
extern "C" { static inline void CallVTask12(void *p) { ((VTask *) p)->v12(); } }
extern "C" void fn_800643CC(void *);

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus off

void fn_80022370(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
M2C_UNK fn_80362C34(void *);
M2C_UNK fn_80369EA0(s32,s32,s32);
M2C_UNK fn_80369E98(s32,s32);
M2C_UNK fn_80369B04(void *,M2C_UNK);

f32 v[4];
s32 value;
s32 off;
if((M2C_FIELD(arg0,u32 *,0)&0x40000000) || arg1 == 0) {
return;
}
if(arg2<8) {
fn_80362C34((void *)arg1);
fn_80369EA0(M2C_FIELD(arg1,s32 *,0x180),arg2,0);
{ u8 *entry=M2C_FIELD(arg0,u8 **,8)+arg3*0x6C;
((s32 *)(entry+0x2C))[arg2]=0; }
} else {
off=arg3*0x6C;
v[3]=1.0f;
v[0]=0.0f;
v[1]=0.0f;
v[2]=0.0f;
fn_80369B04(*(void **)(M2C_FIELD(arg0,u8 **,8)+off),(s32)v);
value=*M2C_FIELD(arg0,s32 **,0xC);
fn_80362C34((void *)arg1);
fn_80369E98(M2C_FIELD(arg1,s32 *,0x180),value);
M2C_FIELD(M2C_FIELD(arg0,u8 **,8)+off,s32 *,0x28)=0;
}
}

s32 fn_8002246C(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0) & 0x40000000) {
        return 0;
    }
    if (arg1 < 8) {
        return M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC) + (arg1 * 4), s32 *, 4);
    }
    return *M2C_FIELD(arg0, s32 **, 0xC);
}

void fn_800224A8(void *arg0) {
s32 fn_8000D760(s32);
void *fn_803696A4(void *);
s32 off, jj, i, j, v;
u8 *p;
if (!(M2C_FIELD(arg0,u32*,0) & 0x40000000)) {
M2C_FIELD(arg0,void **,0xC)=M2C_FIELD(arg0,void **,8);
i=0; off=0;
while (i<M2C_FIELD(arg0,s32*,0x10)) {
M2C_FIELD(M2C_FIELD(arg0,u8**,8)+off,s32*,0x24)=0;
M2C_FIELD(M2C_FIELD(arg0,u8**,8),s32*,off)=0;
if((v=fn_8000D760(0x98))!=0) v=(s32)fn_803696A4((void *)v);
M2C_FIELD(M2C_FIELD(arg0,u8**,8),s32*,off)=v;
M2C_FIELD(M2C_FIELD(arg0,u8**,8)+off,s32*,0x28)=0;
p=M2C_FIELD(arg0,u8**,8)+off;
if(M2C_FIELD(p,s32*,0)==0) {
M2C_FIELD(arg0,u32*,0)|=0x40000000;
return;
}
j=0; jj=0;
while (j<8) {
M2C_FIELD(p+jj,s32*,4)=0;
if((v=fn_8000D760(0x98))!=0) v=(s32)fn_803696A4((void *)v);
M2C_FIELD(M2C_FIELD(arg0,u8**,8)+(jj+off),s32*,4)=v;
M2C_FIELD(M2C_FIELD(arg0,u8**,8)+(jj+off),s32*,0x2C)=0;
M2C_FIELD(M2C_FIELD(arg0,u8**,8)+(jj+off),s32*,0x4C)=1;
p=(u8*)(off+M2C_FIELD(arg0,s32*,8));
if(M2C_FIELD(p+jj,s32*,4)==0) {
M2C_FIELD(arg0,u32*,0)|=0x40000000;
return;
}
j++;
jj+=4;
}
off+=0x6C;
i++;
}
}
}

void fn_800225F0(void *arg0, u8 *arg1, u8 *arg2) {
M2C_UNK fn_80369D3C(void *, M2C_UNK);
s32 fn_80369D44(void *);
void fn_80369B0C(void *,void *);
M2C_UNK fn_80369B04(void *,M2C_UNK);
void fn_80369B24(void *,void *);
void fn_80369B1C(void *,void *);
M2C_UNK fn_80369C2C(s32,f32 *);
M2C_UNK fn_80369BD8(void *,M2C_UNK);
f32 fn_80369D34(void *);
f32 fn_80369D14(void *);
M2C_UNK fn_80369C7C(s32,f32,f32);
void fn_803630F4(s32);
extern s32 lbl_805709A0;
f32 vec[3];
f32 rot[4];
f32 scale;
s32 i;
u8 *dst=arg1;
u8 *src=arg2;
fn_80369D3C(M2C_FIELD(dst,void **,0),0);
fn_80369B0C(M2C_FIELD(src,void **,0),vec);
fn_80369B04(M2C_FIELD(dst,void **,0),(M2C_UNK)vec);
M2C_FIELD(dst,u32 *,0x28)=M2C_FIELD(src,u32 *,0x28);
M2C_FIELD(dst,void **,0x24)=src;
for(i=0;i<8;i++,dst+=4,src+=4) {
if(M2C_FIELD(dst,void **,4) && M2C_FIELD(src,void **,4)) {
M2C_FIELD(dst,u32 *,0x2C)=M2C_FIELD(src,u32 *,0x2C);
M2C_FIELD(dst,u32 *,0x4C)=M2C_FIELD(src,u32 *,0x4C);
fn_80369D3C(M2C_FIELD(dst,void **,4),fn_80369D44(M2C_FIELD(src,void **,4)));
fn_80369C2C(M2C_FIELD(src,s32 *,4),rot);
fn_80369BD8(M2C_FIELD(dst,void **,4),(M2C_UNK)rot);
fn_80369B0C(M2C_FIELD(src,void **,4),vec);
fn_80369B04(M2C_FIELD(dst,void **,4),(M2C_UNK)vec);
fn_80369B24(M2C_FIELD(src,void **,4),vec);
fn_80369B1C(M2C_FIELD(dst,void **,4),vec);
scale=fn_80369D34(M2C_FIELD(src,void **,4));
fn_80369C7C(M2C_FIELD(dst,s32 *,4),fn_80369D14(M2C_FIELD(src,void **,4)),scale);
}
}
fn_803630F4(lbl_805709A0);
}

void fn_80022728(void *arg0, u8 *arg1, s32 arg2) {
M2C_UNK fn_80369D3C(void *, M2C_UNK);
s32 fn_80369D44(void *);
void fn_80369B0C(void *,void *);
M2C_UNK fn_80369B04(void *,M2C_UNK);
void fn_80369B24(void *,void *);
void fn_80369B1C(void *,void *);
M2C_UNK fn_80369C2C(s32,f32 *);
M2C_UNK fn_80369BD8(void *,M2C_UNK);
f32 fn_80369D34(void *);
f32 fn_80369D14(void *);
M2C_UNK fn_80369C7C(s32,f32,f32);
void fn_80363164(s32);
extern s32 lbl_805709A0;
f32 vec[3];
f32 rot[4];
f32 scale;
s32 i;
u8 *dst=arg1;
u8 *src=(u8 *)arg2;
fn_80369D3C(M2C_FIELD(dst,void **,0),0);
fn_80369B0C(M2C_FIELD(src,void **,0),vec);
fn_80369B04(M2C_FIELD(dst,void **,0),(M2C_UNK)vec);
M2C_FIELD(dst,u32 *,0x28)=M2C_FIELD(src,u32 *,0x28);
M2C_FIELD(dst,u32 *,0x24)=M2C_FIELD(src,u32 *,0x24);
for(i=0;i<8;i++,dst+=4,src+=4) {
if(M2C_FIELD(dst,void **,4) && M2C_FIELD(src,void **,4)) {
M2C_FIELD(dst,u32 *,0x2C)=M2C_FIELD(src,u32 *,0x2C);
M2C_FIELD(dst,u32 *,0x4C)=M2C_FIELD(src,u32 *,0x4C);
fn_80369D3C(M2C_FIELD(dst,void **,4),fn_80369D44(M2C_FIELD(src,void **,4)));
fn_80369C2C(M2C_FIELD(src,s32 *,4),rot);
fn_80369BD8(M2C_FIELD(dst,void **,4),(M2C_UNK)rot);
fn_80369B0C(M2C_FIELD(src,void **,4),vec);
fn_80369B04(M2C_FIELD(dst,void **,4),(M2C_UNK)vec);
fn_80369B24(M2C_FIELD(src,void **,4),vec);
fn_80369B1C(M2C_FIELD(dst,void **,4),vec);
scale=fn_80369D34(M2C_FIELD(src,void **,4));
fn_80369C7C(M2C_FIELD(dst,s32 *,4),fn_80369D14(M2C_FIELD(src,void **,4)),scale);
}
}
fn_80363164(lbl_805709A0);
}

void fn_80022864(void *arg0) {
    M2C_UNK fn_8037D0E8(void *, s32);
    s32 zero;
    s32 offset;
    s32 inner;
    s32 i;
    s32 j;
    void *self = arg0;
    zero = 0;
    for (i = 0, offset = 0; i < M2C_FIELD(self, s32 *, 0x10); offset += 0x6C, i++) {
        void *obj = M2C_FIELD(M2C_FIELD(self, u8 **, 8) + offset, void **, 0);
        if (obj != NULL) {
            CallVTask03(obj);
            M2C_FIELD(M2C_FIELD(self, u8 **, 8) + offset, void **, 0) = (void *)zero;
        }
        for (j = 0, inner = 0; j < 8; j++, inner += 4) {
            obj = M2C_FIELD(M2C_FIELD(self, u8 **, 8) + (inner + offset), void **, 4);
            if (obj != NULL) {
                CallVTask03(obj);
                M2C_FIELD(M2C_FIELD(self, u8 **, 8) + offset + inner, void **, 4) = (void *)zero;
            }
        }
    }
    if (M2C_FIELD(self, void **, 8) != NULL) {
        fn_8037D0E8(M2C_FIELD(self, void **, 8), 0);
        M2C_FIELD(self, void **, 8) = (void *)zero;
    }
}

s32 fn_80022944(s32 arg0) {
    extern s32 lbl_8056FDB8;

    if (lbl_8056FDB8 == 0) {
        lbl_8056FDB8 = arg0;
        return 1;
    }
    return 0;
}

void fn_80022964(void) {
    extern s32 lbl_8056FDB8;
    lbl_8056FDB8 = 0;
}

s32 fn_80022970(void) {
    extern s32 lbl_8056FDB8;
    return lbl_8056FDB8;
}

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup fo

#define SWF(o) SwapF32Pair_8005F35C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f

#undef SWF

f32 fn_8003FB24(const f32 *arg0);

u32 fn_8003FD4C

#define DEF(o) ((u8 *) M2C_FIELD(arg0, void **, 0x2C) + (o))

#undef DEF

f32 fn_800415F4(f32 farg0, 

s32 fn_80041670(void *arg0, s32 arg1, s32 

/* vtable set

/* vtable setup for lbl_803E5F78 */

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

void fn_800643CC(void *arg0);

M2C_UNK fn_80369C2C(s32,f32*);

s32 fn_80369D44(void *);

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* the file's .sbss, in address order (folded from the data-only unit auto_data/sbss_8056FD40.c) */
s32 lbl_8056FDB8 = 0;
