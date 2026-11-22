/* Functions from 0x80022370 to 0x80022978, a part of text_8001E134.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E50C8.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S80022370: first parameter of fn_80022370 */
#define S80022370_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    u8 *f8; \
    s32 *fC;
typedef struct S80022370 { S80022370_MEMBERS } S80022370;
/* S8002246C: first parameter of fn_8002246C */
#define S8002246C_MEMBERS \
    s32 f0; \
    u8 p4[0x8]; \
    u8 *fC;
typedef struct S8002246C { S8002246C_MEMBERS } S8002246C;
#include "cls/Obj80438A40.h"
#include "cls/S80362C34.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8002246C_arg0 T_fn_8002246C_arg0;
typedef struct T_fn_800224A8_p T_fn_800224A8_p;
typedef struct T_fn_800225F0_dst T_fn_800225F0_dst;
typedef struct T_fn_80022728_dst T_fn_80022728_dst;
typedef struct T_fn_80022728_src T_fn_80022728_src;
typedef struct T_fn_80022864_self T_fn_80022864_self;
typedef struct T_fn_800225F0_dst_f24 T_fn_800225F0_dst_f24;
#define T_fn_8002246C_arg0_MEMBERS \
    u8 p0[0xC]; \
    s32 *fC;
struct T_fn_8002246C_arg0 { T_fn_8002246C_arg0_MEMBERS };
#define T_fn_800224A8_p_MEMBERS \
    s32 f0;
struct T_fn_800224A8_p { T_fn_800224A8_p_MEMBERS };
#define T_fn_800225F0_dst_MEMBERS \
    struct Obj80438C20 *f0; \
    struct Obj80438C20 *f4; \
    u8 p8[0x1C]; \
    struct T_fn_800225F0_dst_f24 *f24; \
    u32 f28; \
    u32 f2C; \
    u8 p30[0x1C]; \
    u32 f4C;
struct T_fn_800225F0_dst { T_fn_800225F0_dst_MEMBERS };
#define T_fn_80022728_dst_MEMBERS \
    struct Obj80438C20 *f0; \
    struct Obj80438C20 *f4; \
    u8 p8[0x1C]; \
    u32 f24; \
    u32 f28; \
    u32 f2C; \
    u8 p30[0x1C]; \
    u32 f4C;
struct T_fn_80022728_dst { T_fn_80022728_dst_MEMBERS };
#define T_fn_80022728_src_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x1C]; \
    u32 f24; \
    u32 f28; \
    u32 f2C; \
    u8 p30[0x1C]; \
    u32 f4C;
struct T_fn_80022728_src { T_fn_80022728_src_MEMBERS };
#define T_fn_80022864_self_MEMBERS \
    u8 p0[0x8]; \
    u8 *f8; \
    u8 pC[0x4]; \
    s32 f10;
struct T_fn_80022864_self { T_fn_80022864_self_MEMBERS };
#define T_fn_800225F0_dst_f24_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x20]; \
    u32 f28; \
    u32 f2C; \
    u8 p30[0x1C]; \
    u32 f4C;
struct T_fn_800225F0_dst_f24 { T_fn_800225F0_dst_f24_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800225F0_dst_2 T_fn_800225F0_dst_2;
#define T_fn_800225F0_dst_2_MEMBERS \
    u8 p0[0x24]; \
    void *f24;
struct T_fn_800225F0_dst_2 { T_fn_800225F0_dst_2_MEMBERS };

s32 fn_8000D760(s32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

static inline void CallVTask03(void *p) { ((Obj803DFE00V *) p)->m803ABC68(); } 

typedef struct T_fn_80022370_off {
    u8 pad0[0x28];
    s32 f28;
} T_fn_80022370_off;
void fn_80022370(S80022370 *arg0, s32 arg1, s32 arg2, s32 arg3) {
M2C_UNK fn_80362C34(void *);
M2C_UNK fn_80369EA0(s32,s32,s32);
M2C_UNK fn_80369E98(s32,s32);
M2C_UNK fn_80369B04(void *,M2C_UNK);

f32 v[4];
s32 value;
s32 off;
if((arg0->f0&0x40000000) || arg1 == 0) {
return;
}
if(arg2<8) {
fn_80362C34((void *)arg1);
fn_80369EA0(((S80362C34 *)arg1)->f180,arg2,0);
{ u8 *entry=arg0->f8+arg3*0x6C;
((s32 *)(entry+0x2C))[arg2]=0; }
} else {
off=arg3*0x6C;
v[3]=1.0f;
v[0]=0.0f;
v[1]=0.0f;
v[2]=0.0f;
fn_80369B04(*(void **)(arg0->f8+off),(s32)v);
value=*arg0->fC;
fn_80362C34((void *)arg1);
fn_80369E98(((S80362C34 *)arg1)->f180,value);
((T_fn_80022370_off *)(arg0->f8+off))->f28=0;
}
}

typedef struct T_fn_8002246C_arg1 {
    u8 pad0[0x4];
    s32 f4;
} T_fn_8002246C_arg1;
s32 fn_8002246C(s32 arg0, s32 arg1) {
    if (((S8002246C *)arg0)->f0 & 0x40000000) {
        return 0;
    }
    if (arg1 < 8) {
        return ((T_fn_8002246C_arg1 *)(((S8002246C *)arg0)->fC + (arg1 * 4)))->f4;
    }
    return *((T_fn_8002246C_arg0 *)arg0)->fC;
}

typedef struct T_fn_800224A8_off {
    u8 pad0[0x24];
    s32 f24;
    s32 f28;
} T_fn_800224A8_off;

typedef struct T_fn_800224A8_jj {
    u8 pad0[0x4];
    s32 f4;
} T_fn_800224A8_jj;

typedef struct T_fn_800224A8_off_2 {
    u8 pad0[0x4];
    s32 f4;
    u8 pad8[0x24];
    s32 f2C;
    u8 pad30[0x1C];
    s32 f4C;
} T_fn_800224A8_off_2;
void fn_800224A8(Obj803E5170 *arg0) {
s32 fn_8000D760(s32);
void *fn_803696A4(void *);
s32 off, jj, i, j, v;
u8 *p;
if (!(arg0->f0 & 0x40000000)) {
arg0->fC= (s32)(arg0->f8);
i=0; off=0;
while (i<arg0->f10) {
((T_fn_800224A8_off *)(arg0->f8+off))->f24=0;
M2C_FIELD(arg0->f8,s32*,off)=0;
if((v=fn_8000D760(0x98))!=0) v=(s32)fn_803696A4((void *)v);
M2C_FIELD(arg0->f8,s32*,off)=v;
((T_fn_800224A8_off *)(arg0->f8+off))->f28=0;
p=arg0->f8+off;
if(((T_fn_800224A8_p *)p)->f0==0) {
arg0->f0|=0x40000000;
return;
}
j=0; jj=0;
while (j<8) {
((T_fn_800224A8_jj *)(p+jj))->f4=0;
if((v=fn_8000D760(0x98))!=0) v=(s32)fn_803696A4((void *)v);
((T_fn_800224A8_off_2 *)(arg0->f8+(jj+off)))->f4=v;
((T_fn_800224A8_off_2 *)(arg0->f8+(jj+off)))->f2C=0;
((T_fn_800224A8_off_2 *)(arg0->f8+(jj+off)))->f4C=1;
p=(u8*)(off+((s32)arg0->f8));
if(((T_fn_800224A8_jj *)(p+jj))->f4==0) {
arg0->f0|=0x40000000;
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
fn_80369D3C(((T_fn_800225F0_dst *)dst)->f0,0);
fn_80369B0C(((T_fn_800225F0_dst_f24 *)src)->f0,vec);
fn_80369B04(((T_fn_800225F0_dst *)dst)->f0,(M2C_UNK)vec);
((T_fn_800225F0_dst *)dst)->f28=((T_fn_800225F0_dst_f24 *)src)->f28;
((T_fn_800225F0_dst_2 *)dst)->f24=src;
for(i=0;i<8;i++,dst+=4,src+=4) {
if(((T_fn_800225F0_dst *)dst)->f4 && ((T_fn_800225F0_dst_f24 *)src)->f4) {
((T_fn_800225F0_dst *)dst)->f2C=((T_fn_800225F0_dst_f24 *)src)->f2C;
((T_fn_800225F0_dst *)dst)->f4C=((T_fn_800225F0_dst_f24 *)src)->f4C;
fn_80369D3C(((T_fn_800225F0_dst *)dst)->f4,fn_80369D44(((T_fn_800225F0_dst_f24 *)src)->f4));
fn_80369C2C(((s32)((T_fn_800225F0_dst_f24 *)src)->f4),rot);
fn_80369BD8(((T_fn_800225F0_dst *)dst)->f4,(M2C_UNK)rot);
fn_80369B0C(((T_fn_800225F0_dst_f24 *)src)->f4,vec);
fn_80369B04(((T_fn_800225F0_dst *)dst)->f4,(M2C_UNK)vec);
fn_80369B24(((T_fn_800225F0_dst_f24 *)src)->f4,vec);
fn_80369B1C(((T_fn_800225F0_dst *)dst)->f4,vec);
scale=fn_80369D34(((T_fn_800225F0_dst_f24 *)src)->f4);
fn_80369C7C(((s32)((T_fn_800225F0_dst *)dst)->f4),fn_80369D14(((T_fn_800225F0_dst_f24 *)src)->f4),scale);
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
fn_80369D3C(((T_fn_80022728_dst *)dst)->f0,0);
fn_80369B0C(((T_fn_80022728_src *)src)->f0,vec);
fn_80369B04(((T_fn_80022728_dst *)dst)->f0,(M2C_UNK)vec);
((T_fn_80022728_dst *)dst)->f28=((T_fn_80022728_src *)src)->f28;
((T_fn_80022728_dst *)dst)->f24=((T_fn_80022728_src *)src)->f24;
for(i=0;i<8;i++,dst+=4,src+=4) {
if(((T_fn_80022728_dst *)dst)->f4 && ((T_fn_80022728_src *)src)->f4) {
((T_fn_80022728_dst *)dst)->f2C=((T_fn_80022728_src *)src)->f2C;
((T_fn_80022728_dst *)dst)->f4C=((T_fn_80022728_src *)src)->f4C;
fn_80369D3C(((T_fn_80022728_dst *)dst)->f4,fn_80369D44(((T_fn_80022728_src *)src)->f4));
fn_80369C2C(((s32)((T_fn_80022728_src *)src)->f4),rot);
fn_80369BD8(((T_fn_80022728_dst *)dst)->f4,(M2C_UNK)rot);
fn_80369B0C(((T_fn_80022728_src *)src)->f4,vec);
fn_80369B04(((T_fn_80022728_dst *)dst)->f4,(M2C_UNK)vec);
fn_80369B24(((T_fn_80022728_src *)src)->f4,vec);
fn_80369B1C(((T_fn_80022728_dst *)dst)->f4,vec);
scale=fn_80369D34(((T_fn_80022728_src *)src)->f4);
fn_80369C7C(((s32)((T_fn_80022728_dst *)dst)->f4),fn_80369D14(((T_fn_80022728_src *)src)->f4),scale);
}
}
fn_80363164(lbl_805709A0);
}

typedef struct T_fn_80022864_offset {
    void * f0;
} T_fn_80022864_offset;

typedef struct T_fn_80022864_offset_2 {
    u8 pad0[0x4];
    void * f4;
} T_fn_80022864_offset_2;

typedef struct T_fn_80022864_inner {
    u8 pad0[0x4];
    void * f4;
} T_fn_80022864_inner;
void fn_80022864(void *arg0) {
    M2C_UNK fn_8037D0E8(void *, s32);
    s32 zero;
    s32 offset;
    s32 inner;
    s32 i;
    s32 j;
    T_fn_80022864_self *self = (T_fn_80022864_self *)arg0;
    zero = 0;
    for (i = 0, offset = 0; i < self->f10; offset += 0x6C, i++) {
        void *obj = ((T_fn_80022864_offset *)(self->f8 + offset))->f0;
        if (obj != NULL) {
            CallVTask03(obj);
            ((T_fn_80022864_offset *)(self->f8 + offset))->f0 = (void *)zero;
        }
        for (j = 0, inner = 0; j < 8; j++, inner += 4) {
            obj = ((T_fn_80022864_offset_2 *)(self->f8 + (inner + offset)))->f4;
            if (obj != NULL) {
                CallVTask03(obj);
                ((T_fn_80022864_inner *)(self->f8 + offset + inner))->f4 = (void *)zero;
            }
        }
    }
    if (self->f8 != NULL) {
        fn_8037D0E8(self->f8, 0);
        self->f8 = (unsigned char *)(void *)zero;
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

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void fn_800643CC(void *arg0);

M2C_UNK fn_80369C2C(s32,f32*);

s32 fn_80369D44(void *);

/* the file's .sbss, in address order (folded from the data-only unit auto_data/sbss_8056FD40.c) */
s32 lbl_8056FDB8 = 0;

} /* extern "C" */
