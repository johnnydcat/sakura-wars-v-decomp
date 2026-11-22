/* Functions from 0x8014233C to 0x80144264, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#pragma readonly_strings on
#pragma pool_strings on
M2C_UNK fn_801C19C8(void *, s32);

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

typedef struct MapCellVisit4342C { u32 value; u32 highFlags:13; u32 visited:1; u32 lowFlags:18; } MapCellVisit4342C;
M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

f64 fn_80223EB0(f64);

#define ClampPos80142D94(v) (0.0f > (v) ? 0.0f : (v))
#define RoundAway80142D94(v) ((v) < 0.0f ? -(f32)fn_80223EB0(-(v)) : (f32)fn_80223EB0(v))

typedef struct { s32 v[4]; } Vec4i_ED64;

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);

extern "C" s32 lbl_8056FFBC;

struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };

struct DelObj0 {
    virtual ~DelObj0();
};

extern "C" M2C_UNK fn_8000ECA8(void *, ...);

extern "C" M2C_UNK fn_803ABC68(void *);

#pragma cplusplus reset

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

void fn_800F0240(void);

M2C_UNK fn_8039E338(void *a, void *b, void *c);

const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

f32 fn_800B4758(s32);

#pragma cplusplus on

extern "C" {
u32 fn_801B2D10(void *, s32);
void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_8019C7D0(void *, u32, s32);
M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);
void fn_801BFED8(void *, s16);
void fn_801C16CC(void *, s32);
M2C_UNK fn_80186504(void *, s32);
s32 fn_801B3688(void *, s32);
M2C_UNK fn_801C19C8(void *, s32);
f32 fn_800B4758(s32);
M2C_UNK fn_801CE010(void *, void *);
M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
}
static inline s32 SelValue8013AC4C(void *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    void *table;

    if (M2C_FIELD(owner, void **, 0x21C) == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = M2C_FIELD(owner, void **, 0x21C);
    if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
    else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (M2C_FIELD(entry, u8 *, 9) <= 1) return 0;
        return M2C_FIELD(entry, s32 *, 4) + 12;
    }
    if (M2C_FIELD(entry, u8 *, 9) == 0) return 0;
    return M2C_FIELD(entry, s32 *, 4);
}

static inline s32 SeVolume8013AC4C(s32 mode) {
    s32 vol;
    switch (mode) {
    case 0:
        vol = 100;
        break;
    case 1:
        vol = 200;
        break;
    case 2:
        vol = 300;
        break;
    }
    return vol;
}
static inline void SetSeVol8013AC4C(void *se, s32 vol) {
    if (se) {
        ((V4 *)((u8 *)se + 0x14))->v03(vol, 1);
    }
}

extern "C" void fn_8013AC4C(void *arg0);

#pragma cplusplus off

void *fn_8014233C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *);
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    extern void *lbl_804011B0[];

    fn_800177E8(arg0);
    fn_8019A248((s32) arg0 + 0x34, arg2);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_804011B0);
    M2C_FIELD(arg0, void **, 0x34) = ((u8 *)lbl_804011B0) + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x44524753;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    fn_8000ECA8("[SLG][Grid] Initialized.");
    return arg0;
}

void *fn_801423C4(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8019A2F0((char *) arg0 + 0x34, 0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_8014242C(void *arg0) {
    M2C_UNK fn_8000ECA8(void *, ...);
    void fn_801424EC(void *);

    fn_801424EC(arg0);
    fn_8000ECA8("[SLG][Grid] Release.");
    M2C_FIELD(arg0, s32 *, 0x18) |= 0x80000000;
}

#pragma cplusplus on
extern "C" s32 fn_80142478(void *arg0) {
    DelObj0 *child = M2C_FIELD(arg0, DelObj0 **, 0x50);

    if (child != NULL) {
        if (!(M2C_FIELD(child, s32 *, 0x18) & 0x08000000)) {
            return 0;
        }
        if (child != NULL) {
            delete child;
            M2C_FIELD(arg0, void **, 0x50) = NULL;
        }
    }
    return 1;
}
#pragma cplusplus reset

void fn_801424EC(void *arg0);
void fn_801424EC(void *arg0) {
    void fn_801455D0(void **);
    M2C_UNK fn_8037D388(s32, s32, M2C_UNK);
    s32 p;
    s32 i;
    s32 n;

    p = M2C_FIELD(arg0, s32 *, 0x4C);
    if (p != 0) {
        n = M2C_FIELD(arg0, s32 *, 0x48);
        for (i = 0; i < n; i++, p += 0x10) {
            fn_801455D0((void **) p);
        }
        fn_8037D388(M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, s32 *, 0x4C), 0);
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 4) &= 0x9FFFFFFF;
}

#pragma push
#pragma opt_propagation off
#define SWU(v) (((v)<<24)|(((v)<<8)&0xFF0000)|(((v)>>8)&0xFF00)|((v)>>24))
#define SWS(v) ((((v)<<8)&0xFF0000)|((v)<<24)|(((v)>>8)&0xFF00)|(((v)>>24)&0xFF))
s32 fn_80142588(void *arg0, void *arg1, s32 arg2, s32 arg3) {
extern s32 lbl_8056FF9C;
extern s32 lbl_8056FFBC;

s32 fn_80010EB0(void);
void fn_80145648(void *);
void *fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8000ECA8(void *,...);
M2C_UNK fn_8000ED4C(char *,...);
f32 a,b,c,d,e;
u32 f;
s16 g,h,j,k;
u32 x,off,offset; s32 y;
u8 *src;
s32 total;
u32 size; u8 *hdr,*data;
void *obj;
f32 scale;
M2C_FIELD(arg0,u32*,4)&=~0x20000000;
if (!arg1 || M2C_FIELD(arg1,u32*,0)!=0x47524944) goto fail;
x=M2C_FIELD(arg1,u32*,8);
off=SWU(x);
hdr=(u8*)arg1+off;
if (M2C_FIELD(hdr,u32*,0)!=0x47444946) goto fail;
offset=M2C_FIELD(hdr,u32*,4); y=M2C_FIELD(hdr,u32*,8);
size=SWS(y); data=(u8*)((u32)hdr+size);
off=SWU(offset);
src=off+data;
if(M2C_FIELD(src,u32*,0)!=0x4744434c) goto fail;
a=M2C_FIELD(data,f32*,0); M2C_FIELD(data,u32*,0)=__lwbrx(&a,0);
b=M2C_FIELD(data,f32*,4); M2C_FIELD(data,u32*,4)=__lwbrx(&b,0);
c=M2C_FIELD(data,f32*,8); M2C_FIELD(data,u32*,8)=__lwbrx(&c,0);
d=M2C_FIELD(data,f32*,12); M2C_FIELD(data,u32*,12)=__lwbrx(&d,0);
g=M2C_FIELD(data,s16*,16); M2C_FIELD(data,u16*,16)=__lhbrx(&g,0);
h=M2C_FIELD(data,s16*,18); M2C_FIELD(data,u16*,18)=__lhbrx(&h,0);
j=M2C_FIELD(data,s16*,20); M2C_FIELD(data,u16*,20)=__lhbrx(&j,0);
M2C_FIELD(arg0,f32*,104)=M2C_FIELD(data,f32*,0);
M2C_FIELD(arg0,f32*,108)=M2C_FIELD(data,f32*,4);
M2C_FIELD(arg0,f32*,112)=M2C_FIELD(data,f32*,8);
M2C_FIELD(arg0,f32*,116)=M2C_FIELD(data,f32*,12);
M2C_FIELD(arg0,s16*,0x78)=M2C_FIELD(data,s16*,16);
M2C_FIELD(arg0,s16*,0x7a)=M2C_FIELD(data,s16*,18);
M2C_FIELD(arg0,s32*,0x7c)=M2C_FIELD(data,s16*,20);
M2C_FIELD(arg0,s32*,0x64)=0;
if(arg3==1) M2C_FIELD(arg0,s32*,0x64)=lbl_8056FF9C;
else M2C_FIELD(arg0,s32*,0x64)=fn_80010EB0();
total=M2C_FIELD(arg0,s16*,0x78)*M2C_FIELD(arg0,s16*,0x7a);
M2C_FIELD(arg0,s32*,0x48)=total;
if(total>0){
obj=fn_8037D2CC(M2C_FIELD(arg0,s32*,0x64),total*16,0);
M2C_FIELD(arg0,void**,0x4c)=obj;
if(!obj)goto fail;
{
u8 *s; u8 *dst; s32 i; s32 n;
dst=(u8*)obj;
x=M2C_FIELD(src,u32*,8);
n=M2C_FIELD(arg0,s32*,0x48);
i=0;
s=src+(SWU(x));
while(i<n){
fn_80145648(dst);
e=M2C_FIELD(s,f32*,4); M2C_FIELD(s,u32*,4)=__lwbrx(&e,0);
f=M2C_FIELD(s,u32*,0); M2C_FIELD(s,u32*,0)=__lwbrx(&f,0);
k=M2C_FIELD(s,s16*,8); ++i; M2C_FIELD(s,u16*,8)=__lhbrx(&k,0);
M2C_FIELD(dst,f32*,8)=M2C_FIELD(s,f32*,4);
M2C_FIELD(dst,u32*,4)=M2C_FIELD(s,u32*,0);
M2C_FIELD(dst,s16*,12)=M2C_FIELD(s,s16*,8);
s+=12;dst+=16;
}}}
M2C_FIELD(arg0,s32*,0x5c)=arg2;
obj=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(obj) obj=(u8*)M2C_FIELD(obj,void**,0x20)+arg2*0x17c;
else obj=NULL;
M2C_FIELD(arg0,void**,0x60)=obj;
if(M2C_FIELD(arg0,s32*,0x7c)){
scale=6.2831855f*(M2C_FIELD(arg0,f32*,0x70)/360.0f);
M2C_FIELD(arg0,f32*,0x58)=scale*M2C_FIELD(obj,f32*,0x48);
M2C_FIELD(arg0,f32*,0x54)=scale*M2C_FIELD(obj,f32*,0x6c);
}
M2C_FIELD(arg0,u32*,4)|=0x20000000;
fn_8000ECA8("[SLG][Grid] Load grid completed.");return 1;
fail:
fn_8000ED4C("[Error][SLG][Grid] Load grid failed.");
M2C_FIELD(arg0,u32*,4)|=0x40000000;
return 0;
}
#pragma pop
#undef SWU
#undef SWS

void fn_801428B4(const void *arg0,s16 *arg1,s16 *arg2,void *arg3) {
f64 fn_802240F0(f64);
f64 fn_80223EB0(f64);
s32 fn_80381544(f32);
f32 fn_80381560(s32);
void fn_8019F690(s32,void *,s32 *);

Vec4i_ED64 copy;
s32 angle;
f32 value;
s16 result,limit;
if(!((const s32*)arg0)[31]) {
if(M2C_FIELD(arg3,f32 *,0)<M2C_FIELD(arg0,const f32 *,0x68)) *arg1=0;
else {
value=(M2C_FIELD(arg3,f32 *,0)-M2C_FIELD(arg0,const f32 *,0x68))/M2C_FIELD(arg0,const f32 *,0x70);
if(value<0.0f) value=-(f32)fn_802240F0(-value);
else value=(f32)fn_802240F0(value);
result=(s16)fn_80381544(value);
limit=M2C_FIELD(arg0,const s16 *,0x78);
*arg1=result;
if(result>=limit) *arg1=limit-1;
}
if(M2C_FIELD(arg3,f32 *,8)<M2C_FIELD(arg0,const f32 *,0x6C)) *arg2=0;
else {
value=(M2C_FIELD(arg3,f32 *,8)-M2C_FIELD(arg0,const f32 *,0x6C))/M2C_FIELD(arg0,const f32 *,0x74);
if(value<0.0f) value=-(f32)fn_802240F0(-value);
else value=(f32)fn_802240F0(value);
result=(s16)fn_80381544(value);
limit=M2C_FIELD(arg0,const s16 *,0x7A);
*arg2=result;
if(result>=limit) *arg2=limit-1;
}
} else {
{ s32 d,c,b,a,t; a=M2C_FIELD(arg3,volatile s32 *,0); b=M2C_FIELD(arg3,volatile s32 *,4); c=M2C_FIELD(arg3,volatile s32 *,8); d=M2C_FIELD(arg3,volatile s32 *,12); M2C_FIELD(&copy,volatile s32 *,0)=a; t=M2C_FIELD(arg0,const volatile s32 *,0x5c); M2C_FIELD(&copy,volatile s32 *,4)=b; M2C_FIELD(&copy,volatile s32 *,8)=c; M2C_FIELD(&copy,volatile s32 *,12)=d;
fn_8019F690(t,&copy,&angle); }
value=(0.005493164f*fn_80381560(angle))/M2C_FIELD(arg0,const f32 *,0x70);
if(value<0.0f) {
if(value<0.0f) value=-(f32)fn_80223EB0(-value);
else value=(f32)fn_80223EB0(value);
} else {
if(value<0.0f) value=-(f32)fn_802240F0(-value);
else value=(f32)fn_802240F0(value);
}
*arg1=fn_80381544(value);
if(M2C_FIELD(&copy,f32 *,8)<0.0f) *arg2=0;
else {
value=M2C_FIELD(&copy,f32 *,8)/M2C_FIELD(arg0,const f32 *,0x74);
if(value<0.0f) value=-(f32)fn_802240F0(-value);
else value=(f32)fn_802240F0(value);
result=(s16)fn_80381544(value);
limit=M2C_FIELD(arg0,const s16 *,0x7A);
*arg2=result;
if(result>=limit) *arg2=limit-1;
}
}
}

void fn_80142AF8(void *arg0, void *arg1, s16 arg2, s32 arg3, s32 arg4) {
 s32 fn_80142D30(void *,s16,s32);
 f32 fn_80381560(s32);
 s32 fn_80381544(f32);
 M2C_UNK fn_8039EA04(void*,void*,s32);
 M2C_UNK fn_8039E338(void*,void*,void*);
 M2C_UNK fn_8039E5C8(void*,void*,void*);
 
 extern void *lbl_8056FF68;
 f32 matrix[12];
 s32 vec[4];
 void *entry;
 void *table;
 void *row;
 s32 index;
 s32 angle;
 f32 y,z,x,height;
 f32 scale;
 index=fn_80142D30(arg0,arg2,arg3);
 if(index<0 || index>=M2C_FIELD(arg0,s32*,0x48)) entry=NULL;
 else entry=(u8*)M2C_FIELD(arg0,void**,0x4C)+index*16;
 if(entry) {
 if(M2C_FIELD(arg0,s32*,0x7C)==0) {
 z=M2C_FIELD(arg0,f32*,0x74)*fn_80381560(arg3)+M2C_FIELD(arg0,f32*,0x6C);
 z=0.5f*M2C_FIELD(arg0,f32*,0x74)+z;
 y=M2C_FIELD(entry,f32*,8);
 x=M2C_FIELD(arg0,f32*,0x70)*fn_80381560(arg2)+M2C_FIELD(arg0,f32*,0x68);
 x=0.5f*M2C_FIELD(arg0,f32*,0x70)+x;
 M2C_FIELD(arg1,f32*,4)=y;
 M2C_FIELD(arg1,f32*,8)=z;
 M2C_FIELD(arg1,f32*,0)=x;
 M2C_FIELD(arg1,f32*,12)=1.0f;
 } else {
 angle=fn_80381544(182.04445f*(0.5f*M2C_FIELD(arg0,f32*,0x70)+M2C_FIELD(arg0,f32*,0x70)*fn_80381560(arg2)));
 if(arg4==1) {
 table=M2C_FIELD(lbl_8056FFBC,void**,0x50);
 row=table ? (u8*)M2C_FIELD(table,void**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C : NULL;
 height=M2C_FIELD(row,f32*,0x48);
 } else {
 table=M2C_FIELD(lbl_8056FFBC,void**,0x50);
 row=table ? (u8*)M2C_FIELD(table,void**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C : NULL;
 height=M2C_FIELD(row,f32*,0x6C);
 }
 row=table ? (u8*)M2C_FIELD(table,void**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C : NULL;
 fn_8039EA04(matrix,row ? (u8*)row+0xA0 : NULL,angle);
 vec[1]=0; vec[0]=0; vec[2]=0; vec[3]=0;
 ((f32*)vec)[1]=height;
 fn_8039E338(matrix,matrix,vec);
 z=fn_80381560(arg3);
 scale=M2C_FIELD(arg0,f32*,0x74);
 z=scale*z;
 z=0.5f*scale+z;
 M2C_FIELD(arg1,f32*,0)=0.0f;
 M2C_FIELD(arg1,f32*,4)=0.0f;
 M2C_FIELD(arg1,f32*,8)=z;
 M2C_FIELD(arg1,f32*,12)=1.0f;
 fn_8039E5C8(arg1,matrix,arg1);
 }
 }
}

s32 fn_80142D30(void *arg0, s16 arg1, s32 arg2);
s32 fn_80142D30(void *arg0, s16 arg1, s32 arg2) {
    s16 temp_r6;

    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        if (arg1 < 0 || arg2 < 0) {
            return -1;
        }
    } else {
        if (arg2 < 0) {
            return -1;
        }
        temp_r6 = M2C_FIELD(arg0, s16 *, 0x78);
        arg1 %= temp_r6;
        if (arg1 < 0) {
            arg1 += temp_r6;
        }
    }
    return arg1 + arg2 * M2C_FIELD(arg0, s16 *, 0x78);
}

s32 fn_80142D94(void *arg0, Vec4 *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, f32 angle) {
    f32 fn_8039DF18(f32);
    s32 fn_80381544(f32);
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    M2C_UNK fn_803A1240(void *, void *, void *);
    void fn_803A12B0(void *, void *, f32);
    M2C_UNK fn_8039E414(void *, void *);
    M2C_UNK fn_8039E750(void *, void *, void *);
    s32 fn_8014342C(void *, s16 *, s16 *, s16, s16, s16, s16, u32, u32);
    
    f32 mtx[12];
    Vec4 v118, v108, vF8, vE8, vD8, vC8, vB8, vA8, v98, v88, v78, v68, v58, v48, v38, v28, v18;
    s16 c16, c14, c12, c10;
    f32 sx, sy;
    s32 flags, mask, x, y;

    sy = M2C_FIELD(arg0, f32 *, 0x74);
    flags = 0;
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        sx = M2C_FIELD(arg0, f32 *, 0x70);
        flags |= 0x400;
    } else if (arg5 == 1) {
        sx = M2C_FIELD(arg0, f32 *, 0x58);
        flags |= 0x800;
    } else {
        flags |= 0x1000;
        sx = M2C_FIELD(arg0, f32 *, 0x54);
    }
    mask = flags | 0x100;
    if (arg4 != 0) mask = flags | 0x200;

    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        fn_803A1240(&v78, (u8 *)arg2 + 0x10, arg2);
        vD8 = v78;
        v118.x = vD8.x; v118.y = vD8.y; v118.z = vD8.z; v118.w = vD8.w;
    } else {
        fn_803A1240(&v68, (u8 *)arg2 + 0x10, arg2);
        v108 = v68;
        fn_8039E414(mtx, (u8 *)M2C_FIELD(arg0, void **, 0x60) + 0xA0);
        fn_8039E750(&v118, mtx, &v108);
    }

    x = fn_80381544(RoundAway80142D94(ClampPos80142D94(M2C_FIELD(arg2, f32 *, 0x20) * angle + fn_8039DF18(0.5f * v118.x) - 0.5f * sx) / sx)) * 2 + 1;
    y = fn_80381544(RoundAway80142D94(ClampPos80142D94(M2C_FIELD(arg2, f32 *, 0x20) * angle + fn_8039DF18(0.5f * v118.z) - 0.5f * sy) / sy)) * 2 + 1;
    if (!(x & 1)) x++;
    if (!(y & 1)) y++;

    fn_803A11D0((f32 *)&v58, (f32 *)arg2, (s32)arg2 + 0x10);
    vA8 = v58;
    fn_803A12B0(&v48, &vA8, 0.5f);
    vB8 = v48;
    fn_803A11D0((f32 *)&v38, (f32 *)arg3, (s32)&vB8);
    vC8 = v38;
    vF8.x = vC8.x; vF8.y = vC8.y; vF8.z = vC8.z; vF8.w = vC8.w;
    fn_801428B4(arg0, &c16, &c14, &vF8);
    if (fn_8014342C(arg0, &c12, &c10, c16, c14, (s16)x, (s16)y, mask | 0x80000 | 0x2127, 1) == 0) {
        return 0;
    }
    fn_80142AF8(arg0, &vE8, (s16)(c12 + x / 2), (s16)(c10 + y / 2), arg5);
    fn_803A1240(&v28, &vE8, &vF8);
    v88 = v28;
    fn_803A11D0((f32 *)&v18, (f32 *)arg3, (s32)&v88);
    v98 = v18;
    arg1->x = v98.x;
    arg1->y = v98.y;
    arg1->z = v98.z;
    arg1->w = v98.w;
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        arg1->y = v98.y + M2C_FIELD(arg2, f32 *, 0x20);
    }
    return 1;
}

void fn_80143340(void *arg0) {
u8 *p;
s32 i;
s32 count;
count = M2C_FIELD(arg0,s32 *,0x48);
p = M2C_FIELD(arg0,u8 **,0x4C);
for(i=0;i<count;i++,p+=0x10) {
M2C_FIELD(p,u32 *,4) &= ~0xC0000;
}
}

#pragma opt_common_subs off
s32 fn_8014342C(void *map,s16 *outX,s16 *outY,s16 centerX,s16 centerY,s16 width,s16 height,u32 mask,u32 flags);
s32 fn_8014342C(void *map,s16 *outX,s16 *outY,s16 centerX,s16 centerY,s16 width,s16 height,u32 mask,u32 flags) {
void fn_80143340(void *);
s32 fn_80142D30(void *,s16,s32);
s16 mapWidth,mapHeight;
s32 maxX,maxY,endY,endX,wrap;
s16 y,x;
s32 valid;
s16 yy,limitY,xx,limitX;
s32 baseX,n;
s16 maxRadius,radius;

fn_80143340(map);
wrap=M2C_FIELD(map,s32*,0x7C);
mapWidth=M2C_FIELD(map,s16*,0x78);
mapHeight=M2C_FIELD(map,s16*,0x7A);
centerX-=(s16)((width-1)/2);
centerY-=(s16)((height-1)/2);
if(!wrap && centerX<0)centerX=0;
if(centerY<0)centerY=0;
if(!wrap) {
s32 b=mapHeight-centerY-1;
s32 by=b>centerY?b:centerY;
s32 a=mapWidth-centerX-1;
s32 ax=a>centerX?a:centerX;
maxRadius=ax>by?(a>centerX?a:centerX):(b>centerY?b:centerY);
} else {
s32 a,b;
b=mapHeight/2+1;
a=mapWidth/2+1;
if(a>b)b=a;
maxRadius=b;
}
maxX=centerX; maxY=centerY;baseX=maxX;
for(radius=0;radius<maxRadius;maxX++,maxY++,radius++) {
s32 left;
y=centerY-radius;
endY=y+height;
left=baseX-(s16)radius;
for(;y<=maxY;endY++,y++) {
if(y<0)continue;
if(y>=mapHeight)break;
x=left;endX=x+width;
for(;x<=maxX;endX++,x++) {
if(!wrap) { if(x<0)continue; if(x>=mapWidth)break; }
{ u8 *cell;
n=fn_80142D30(map,x,y);
if(n<0 || n>=M2C_FIELD(map,s32*,0x48))cell=NULL;
else cell=M2C_FIELD(map,u8**,0x4C)+n*16;
if((M2C_FIELD(cell,volatile s32*,4)&0x40000)!=0)continue;
((MapCellVisit4342C*)cell)->visited=1;
if((mask&M2C_FIELD(cell,u32*,4))!=flags) {
 M2C_FIELD(cell,u32*,4)|=0x80000;continue;
}
}
if(endY>=mapHeight || (!wrap && endX>=mapWidth))continue;
valid=1; limitY=endY; limitX=endX;
for(yy=y;yy<limitY;yy++) {
for(xx=x;xx<limitX;xx++) {
u8 *cell;
n=fn_80142D30(map,xx,yy);
if(n<0 || n>=M2C_FIELD(map,s32*,0x48))cell=NULL;
else cell=M2C_FIELD(map,u8**,0x4C)+n*16;
if((mask&M2C_FIELD(cell,u32*,4))!=flags){valid=0;break;}
}
if(!valid)break;
}
if(valid) {*outX=x;*outY=y;return 1;}
}
}
}
return 0;
}
#pragma opt_common_subs reset
s32 fn_80143794(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    void fn_80143EE0(void *, s32, s32, s32, s32, s16, s32, s16, s16);
    void *fn_8019F1A4(s32, s32);
    s32 fn_80381544(f32);
    f32 fn_80381560(s32);
    M2C_UNK fn_803A1240(void *, void *, void *);
    f32 fn_803A1194(void *);
    M2C_UNK fn_803A1100(void *, void *);
    extern s32 lbl_8056FFBC;
    Vec4 v40, v30, v20;
    s16 x1, x2, y1, y2;
    s16 sx, sy, px, py;
    s16 cx1, cx2, cy1, cy2;
    s16 count;
    void *posA, *posB, *obj;
    s32 swap, rx, ry;
    s16 prevX, prevY;
    s16 i, ady;
    f32 height, scale;
    u32 flags;
    s32 kind;
    s16 tx1, tx2, ty1, ty2;

    if (M2C_FIELD(arg1, s8 *, 0x84) == 2) {
        flags = M2C_FIELD(arg1, u32 *, 0x78);
        if (flags & 0x20) return 1;
        if (((flags & 0xFF000000) | (flags & 0xE)) == 0) return 1;
    }
    if (M2C_FIELD(arg1, s32 *, 0x40) == 1) {
    height = M2C_FIELD(arg1, f32 *, 0x20);
    posA = (u8 *)arg1 + 0x10;
    posB = arg1;
    fn_801428B4((void *)arg0, &x1, &y1, arg1);
    fn_801428B4((void *)arg0, &x2, &y2, posA);

    swap = 0;
    count = (s16)((x2 - x1) < 0 ? -(x2 - x1) : (x2 - x1));
    ady = (s16)((y2 - y1) < 0 ? -(y2 - y1) : (y2 - y1));
    if (count >= ady) {
        if (x1 > x2) swap = 1;
    } else {
        count = ady;
        if (y1 > y2) swap = 1;
    }
    if (swap) {
        x2 ^= (x1 ^= x2); x1 ^= x2;
        y2 ^= (y1 ^= y2); y1 ^= y2;
        *(s32 *)&posB ^= *(s32 *)&posA; *(s32 *)&posA ^= *(s32 *)&posB; *(s32 *)&posB ^= *(s32 *)&posA;
    }

    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        rx = fn_80381544(RoundAway80142D94(height / M2C_FIELD(arg0, f32 *, 0x70)));
        ry = fn_80381544(RoundAway80142D94(height / M2C_FIELD(arg0, f32 *, 0x74)));
    } else {
        if (M2C_FIELD(arg1, s16 *, 0x82) < 0) obj = NULL;
        else obj = fn_8019F1A4(lbl_8056FFBC + 0x64, M2C_FIELD(arg1, s16 *, 0x82));
        kind = obj ? M2C_FIELD(obj, s32 *, 0x45C) : 0;
        if (kind == 1) rx = fn_80381544(RoundAway80142D94(height / M2C_FIELD(arg0, f32 *, 0x58)));
        else rx = fn_80381544(RoundAway80142D94(height / M2C_FIELD(arg0, f32 *, 0x54)));
        ry = fn_80381544(RoundAway80142D94(height / M2C_FIELD(arg0, f32 *, 0x74)));
    }

    v40 = *(Vec4 *)posB;
    fn_801428B4((void *)arg0, &sx, &sy, &v40);
    tx1 = (s16)(sx - rx);
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        if (tx1 < 0) cx1 = 0;
        else if (tx1 >= M2C_FIELD(arg0, s16 *, 0x78)) cx1 = M2C_FIELD(arg0, s16 *, 0x78) - 1;
        else cx1 = tx1;
    } else {
        cx1 = (s16)(tx1 % M2C_FIELD(arg0, s16 *, 0x78));
    }
    tx2 = (s16)(sx + rx);
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        if (tx2 < 0) cx2 = 0;
        else if (tx2 >= M2C_FIELD(arg0, s16 *, 0x78)) cx2 = M2C_FIELD(arg0, s16 *, 0x78) - 1;
        else cx2 = tx2;
    } else {
        cx2 = (s16)(tx2 % M2C_FIELD(arg0, s16 *, 0x78));
    }
    ty1 = (s16)(sy - ry);
    if (ty1 < 0) cy1 = 0;
    else if (ty1 >= M2C_FIELD(arg0, s16 *, 0x7A)) cy1 = M2C_FIELD(arg0, s16 *, 0x7A) - 1;
    else cy1 = ty1;
    ty2 = (s16)(sy + ry);
    if (ty2 < 0) cy2 = 0;
    else {
        s16 limit = M2C_FIELD(arg0, s16 *, 0x7A);
        if (ty2 >= limit) cy2 = limit - 1;
        else cy2 = ty2;
    }

    fn_80143EE0((void *)arg0, (s32)arg1, arg2, arg3, arg4, cx1, cx2, cy1, cy2);

    fn_803A1240(&v20, posA, posB);
    v30 = v20;
    scale = fn_803A1194(&v30);
    scale = scale / fn_80381560(count);
    fn_803A1100(&v30, &v30);
    v30.x *= scale;
    v30.y *= scale;
    v30.z *= scale;
    v40.x = M2C_FIELD(posB, f32 *, 0);
    v40.y = M2C_FIELD(posB, f32 *, 4);
    v40.z = M2C_FIELD(posB, f32 *, 8);
    v40.w = M2C_FIELD(posB, f32 *, 12);

    prevX = x1;
    prevY = y1;
    for (i = 0; i < count; i++) {
        v40.x += v30.x;
        v40.y += v30.y;
        v40.z += v30.z;
        fn_801428B4((void *)arg0, &px, &py, &v40);

        tx1 = (s16)(px - rx);
        if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
            if (tx1 < 0) cx1 = 0;
            else if (tx1 >= M2C_FIELD(arg0, s16 *, 0x78)) cx1 = M2C_FIELD(arg0, s16 *, 0x78) - 1;
            else cx1 = tx1;
        } else {
            cx1 = (s16)(tx1 % M2C_FIELD(arg0, s16 *, 0x78));
        }
        tx2 = (s16)(px + rx);
        if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
            if (tx2 < 0) cx2 = 0;
            else if (tx2 >= M2C_FIELD(arg0, s16 *, 0x78)) cx2 = M2C_FIELD(arg0, s16 *, 0x78) - 1;
            else cx2 = tx2;
        } else {
            cx2 = (s16)(tx2 % M2C_FIELD(arg0, s16 *, 0x78));
        }
        ty1 = (s16)(py - ry);
        if (ty1 < 0) cy1 = 0;
        else if (ty1 >= M2C_FIELD(arg0, s16 *, 0x7A)) cy1 = M2C_FIELD(arg0, s16 *, 0x7A) - 1;
        else cy1 = ty1;
        ty2 = (s16)(py + ry);
        if (ty2 < 0) cy2 = 0;
        else if (ty2 >= M2C_FIELD(arg0, s16 *, 0x7A)) cy2 = M2C_FIELD(arg0, s16 *, 0x7A) - 1;
        else cy2 = ty2;

        if (prevX != px) {
            if (x1 < x2) fn_80143EE0((void *)arg0, (s32)arg1, arg2, arg3, arg4, cx2, cx2, cy1, cy2);
            if (x1 > x2) fn_80143EE0((void *)arg0, (s32)arg1, arg2, arg3, arg4, cx1, cx1, cy1, cy2);
            prevX = px;
        }
        if (prevY != py) {
            if (y1 < y2) fn_80143EE0((void *)arg0, (s32)arg1, arg2, arg3, arg4, cx1, cx2, cy2, cy2);
            if (y1 > y2) fn_80143EE0((void *)arg0, (s32)arg1, arg2, arg3, arg4, cx1, cx2, cy1, cy1);
            prevY = py;
        }
    }
    }
    return 1;
}

void fn_80143EE0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s16 arg5, s32 arg6, s16 arg7, s16 arg8);
void fn_80143EE0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s16 arg5, s32 arg6, s16 arg7, s16 arg8) {
    M2C_UNK fn_801750D8();
    M2C_UNK fn_8017515C();
    s16 y;
    s16 x;
    s16 i;
    u8 *e;
    s32 v;

    for (y = arg7; y <= arg8; y++) {
        for (x = arg5; x <= arg6; x++) {
            i = x;
            if (x < 0) {
                i = x + M2C_FIELD(arg0, s16 *, 0x78);
            }
            e = M2C_FIELD(arg0, u8 **, 0x4C);
            e += (i + y * M2C_FIELD(arg0, s16 *, 0x78)) * 0x10;
            if (e != NULL) {
                if (arg3 != 0) {
                    if (arg2 != 0) {
                        v = arg4;
                        v |= M2C_FIELD(e, s32 *, 4);
                        M2C_FIELD(e, s32 *, 4) = v;
                    } else {
                        M2C_FIELD(e, s32 *, 4) &= ~arg4;
                    }
                } else if (arg2 != 0) {
                    fn_801750D8(arg1);
                } else {
                    fn_8017515C(arg1);
                }
            }
        }
    }
}

void fn_80143FE0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;
    s32 count = M2C_FIELD(arg0, s32 *, 0x48);
    u8 *entry = M2C_FIELD(arg0, u8 **, 0x4C);

    for (i = 0; i < count; i++) {
        if (arg2 == M2C_FIELD(entry, s16 *, 0xC)) {
            if (arg3 != 0) {
                M2C_FIELD(entry, s32 *, 4) = (M2C_FIELD(entry, s32 *, 4) & ~8) | 2;
            } else {
                M2C_FIELD(entry, s32 *, 4) = (M2C_FIELD(entry, s32 *, 4) & ~2) | 8;
            }
        }
        entry += 0x10;
    }
}

void fn_80144038(void *arg0) {
    s32 i;
    s32 count = M2C_FIELD(arg0, s32 *, 0x48);
    u8 *p = M2C_FIELD(arg0, u8 **, 0x4C);
    for (i = 0; i < count; i++, p += 0x10) {
        M2C_FIELD(p, u32 *, 4) &= 0xFFFFF;
        M2C_FIELD(p, u16 *, 0xE) = 0;
    }
}

s32 fn_80144150(void *arg0) {
    void fn_801443A0(s32);
    s32 fn_80144264(s32, void *);
    s32 var_r3;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x20000000)) {
        return 1;
    }
    var_r3 = ((s32 (*)(s32)) fn_801443A0)(0x186A68);
    if (var_r3 != 0) {
        var_r3 = fn_80144264(var_r3, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x50) = var_r3;
    if (var_r3 == 0) {
        return 0;
    }
    return 1;
}

#pragma cplusplus on
extern "C" void fn_801441C0(void *arg0) {
    DelObj0 *child = M2C_FIELD(arg0, DelObj0 **, 0x50);

    if (child != NULL && (M2C_FIELD(child, s32 *, 0x18) & 0x08000000)) {
        if (child != NULL) {
            delete child;
            M2C_FIELD(arg0, void **, 0x50) = NULL;
        }
    }
}
#pragma cplusplus reset

s32 fn_80144228(void *arg0) {
    void *temp_r3;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x20000000)) {
        return 1;
    }
    temp_r3 = M2C_FIELD(arg0, void **, 0x50);
    if (temp_r3 != NULL) {
        return M2C_FIELD(temp_r3, s32 *, 0x18) & 0x08000000;
    }
    return 1;
}

void fn_8014425C(s32 arg0, s32 arg1) {
    void *fn_801423C4(void *, s32);
    fn_801423C4((void *) (arg0 - 0x34), arg1);
}

#pragma cplusplus on
extern "C" s32 fn_80144264(void *arg0, void *arg1);

void fn_801443A0(s32 arg0);

void fn_801455D0(void **arg0);

void fn_80145648(void *arg0);

/* data (moved from auto_data/data_804011B0.c) */
#pragma cplusplus off
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC88();
extern void fn_8019A3D0();
void *lbl_804011B0[20] = {
    0, 0, &fn_801423C4, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_80142478,
    &fn_803ABC88, &fn_8014242C, 0, 0,
    &fn_8014425C, &fn_8019A3D0, &fn_800F0240, 0
};

