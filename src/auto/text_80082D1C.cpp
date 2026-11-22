/* Functions from 0x80082D1C to 0x80083C64, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj803EAB08.h"

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

/* structs of this unit (struct conversion, hgen) */
/* T80083914_arg2: object behind fn_80083914:arg2, fn_80083914:m, fn_80083914:n, fn_80083914:v (+3 more) (inferred from its accesses, s51) */
#define T80083914_arg2_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    u32 f8; \
    u8 pC[0xAC]; \
    f32 fB8; \
    f32 fBC; \
    u8 pC0[0x8]; \
    T80083914_arg2 *fC8;
typedef struct T80083914_arg2 { T80083914_arg2_MEMBERS } T80083914_arg2;
/* S80083740: first parameter of fn_80083740 */
#define S80083740_MEMBERS \
    u8 p0[0x34]; \
    void *f34;
typedef struct S80083740 { S80083740_MEMBERS } S80083740;
/* Obj803E92C0: vtable lbl_803E92C0 (auto/text_80082D1C.c); ctor/dtor fn_80082EB8, fn_80082F18; alloc size 0x60; base Obj803DFE00 */
#define Obj803E92C0_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    void *f38; \
    void *f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    s32 f54;
typedef struct Obj803E92C0 { Obj803E92C0_MEMBERS } Obj803E92C0;
#include "cls/Obj80438A40.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E92F8_f38 Obj803E92F8_f38;
typedef struct Obj803E92C0_f34 Obj803E92C0_f34;
typedef struct Obj803E92C0_f38 Obj803E92C0_f38;
typedef struct T_fn_80082FCC_arg0 T_fn_80082FCC_arg0;
typedef struct T_fn_80083740_b T_fn_80083740_b;
typedef struct T_fn_80083740_b_fA8 T_fn_80083740_b_fA8;
typedef struct T_fn_80083914_p T_fn_80083914_p;
typedef struct T_fn_80083914_entry T_fn_80083914_entry;
typedef struct T_fn_80083914_found T_fn_80083914_found;
typedef struct T_fn_80083A9C_obj T_fn_80083A9C_obj;
typedef struct T_fn_80083A9C_current T_fn_80083A9C_current;
#define Obj803E92F8_f38_MEMBERS \
    u8 p0[0x534]; \
    s32 f534;
struct Obj803E92F8_f38 { Obj803E92F8_f38_MEMBERS };
#define Obj803E92C0_f34_MEMBERS \
    u8 p0[0x3D0]; \
    s32 f3D0;
struct Obj803E92C0_f34 { Obj803E92C0_f34_MEMBERS };
#define Obj803E92C0_f38_MEMBERS \
    u8 p0[0x3C]; \
    void *f3C;
struct Obj803E92C0_f38 { Obj803E92C0_f38_MEMBERS };
#define T_fn_80082FCC_arg0_MEMBERS \
    u8 p0[0x38]; \
    struct Obj80438A40 *f38; \
    struct Obj80438A40 *f3C;
struct T_fn_80082FCC_arg0 { T_fn_80082FCC_arg0_MEMBERS };
#define T_fn_80083740_b_MEMBERS \
    u8 p0[0xA8]; \
    struct T_fn_80083740_b_fA8 *fA8;
struct T_fn_80083740_b { T_fn_80083740_b_MEMBERS };
#define T_fn_80083740_b_fA8_MEMBERS \
    u8 p0[0xE8]; \
    u32 fE8;
struct T_fn_80083740_b_fA8 { T_fn_80083740_b_fA8_MEMBERS };
#define T_fn_80083914_p_MEMBERS \
    u16 f0; \
    u16 f2;
struct T_fn_80083914_p { T_fn_80083914_p_MEMBERS };
#define T_fn_80083914_entry_MEMBERS \
    u8 f0; \
    u8 f1;
struct T_fn_80083914_entry { T_fn_80083914_entry_MEMBERS };
#define T_fn_80083914_found_MEMBERS \
    u8 f0; \
    u8 f1; \
    u8 f2;
struct T_fn_80083914_found { T_fn_80083914_found_MEMBERS };
#define T_fn_80083A9C_obj_MEMBERS \
    u8 p0[0xA8]; \
    void *fA8;
struct T_fn_80083A9C_obj { T_fn_80083A9C_obj_MEMBERS };
#define T_fn_80083A9C_current_MEMBERS \
    u8 p0[0xA4]; \
    struct T80083914_arg2 *fA4; \
    u8 pA8[0x10]; \
    void *fB8;
struct T_fn_80083A9C_current { T_fn_80083A9C_current_MEMBERS };

typedef struct DrawVertex_800834D4 {
    f32 x, y, z, u, v;
    u32 color;
} DrawVertex_800834D4;
s32 fn_80083A9C(s32, s32, void **);

typedef struct TextureRectObject { u8 pad[0x40]; f32 left,top,right,bottom; } TextureRectObject;

struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void destroy();
};
void *fn_8000D760(s32);
void *fn_8001167C(u32,s32);
void fn_8001169C(void *);
void fn_800B3E2C(void *,s32);
u32 __cvt_fp2unsigned(f32);
s32 fn_80083740(void *,s32,s32);
void fn_80083878(s32);
void fn_80083888(s32,s32);
void fn_80083388(void *,s32);
void *fn_80370B34(void *,u32,u32,s32,void *,s32,s32);
void *fn_8036C860(void *,s32,s32,void *);
void fn_803744FC(void *,void *);
void *fn_80082F18(Obj803E92C0 *arg0, s32 arg1);
void fn_80083314(Obj803E92C0 *arg0);
M2C_UNK fn_80017824(void *, s32);
M2C_UNK fn_80017884(void *);

void *fn_80082D1C(Obj803E92F8 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80078680(void *, M2C_UNK, s32);
    void fn_80082D88(Obj803E92F8 *);
    M2C_UNK fn_8009518C(void *, void *);
    extern u32 lbl_803E92F8[0x10];
    extern const u32 lbl_803E9250[0x14];

    fn_80078680(arg0, arg1, 0x10F);
    arg0->f10 = lbl_803E92F8;
    fn_80082D88(arg0);
    arg0->fA0 = 4;
    arg0->f0 = 0x4C4C434D;
    fn_8009518C(arg0, (void *)lbl_803E9250);
    return arg0;
}

void fn_80082D88(Obj803E92F8 *arg0) {
    arg0->fB4 = 0;
    arg0->fB8 = 0;
}

void *fn_80082D98(Obj803E92F8 *arg0, s32 arg1) {
    M2C_UNK fn_80078824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80082E04(void *, void *);
    extern u32 lbl_803E92F8[0x10];

    if (arg0 != NULL) {
        arg0->f10 = lbl_803E92F8;
        fn_80082E04(arg0, lbl_803E92F8);
        fn_80078824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80082E04(void) {

}

void fn_80082E08(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80082E34(void *arg0) {
    void fn_80082E04(void *, void *);
    void fn_80082D88(Obj803E92F8 *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    ((void (*)(void))fn_80082E04)();
    fn_80082D88((Obj803E92F8 *)arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80082E7C(Obj803E92F8 *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;
    void *temp_r5;

    temp_r5 = ((void *)arg0->f38);
    arg0->fB4 = (s32)temp_r5;
    arg0->fB8 = ((Obj803E92F8_f38 *)temp_r5)->f534;
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void *fn_80082EB8(Obj803E92C0 *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, M2C_UNK);
    extern u32 lbl_803E92C0[0xE];

    fn_800177E8(arg0, arg1);
    arg0->f34 = arg2;
    arg0->f10 = lbl_803E92C0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f50 = 0.0f;
    return arg0;
}

void *fn_80082F18(Obj803E92C0 *arg0, s32 arg1) {
    extern u32 lbl_803E92C0[0xE];
    Obj *obj;

    if (arg0 != NULL) {
        obj = ((Obj *)arg0->f38);
        arg0->f10 = lbl_803E92C0;
        if (obj != NULL) {
            obj->destroy();
            arg0->f38 = NULL;
        }
        obj = ((Obj *)arg0->f3C);
        if (obj != NULL) {
            obj->destroy();
            arg0->f3C = NULL;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80082FCC(TextureRectObject *arg0) {
 s32 rowOffset;
 u8 *dst;
 s32 y,x;
 u32 height;
 u32 width;
 u8 *pixels;
 u32 *palette;
 u32 n;
 s32 bit,i;
 s32 color;
 void *obj;
 Obj *child;
 child=((Obj*)((T_fn_80082FCC_arg0 *)arg0)->f38);
 if(child) {child->destroy();((Obj803E92C0 *)arg0)->f38=0;}
 child=((Obj*)((T_fn_80082FCC_arg0 *)arg0)->f3C);
 if(child) {child->destroy();((Obj803E92C0 *)arg0)->f3C=0;}
 fn_800B3E2C(&arg0->left,0);
 n=__cvt_fp2unsigned(arg0->right-arg0->left);
 for(bit=30;bit>=0;bit--) {if(n>(u32)(1<<bit)) {width=1<<(bit+1);goto widthDone;}}
 width=n;
widthDone:
 n=__cvt_fp2unsigned(arg0->bottom-arg0->top);
 for(bit=30;bit>=0;bit--) {if(n>(u32)(1<<bit)) {height=1<<(bit+1);goto heightDone;}}
 height=n;
heightDone:
 pixels=(u8*)fn_8001167C(width*height,0);
 palette=(u32*)fn_8001167C(0x400,0);
 if(pixels && palette) {
 fn_80083878((s32)arg0);
 for(y=0,rowOffset=0;(f32)y<arg0->bottom-arg0->top;rowOffset+=width,y++) {
 dst=pixels+rowOffset;
 for(x=0;(f32)x<arg0->right-arg0->left;dst++,x++) {
 color=fn_80083740(arg0,x+(s32)arg0->left,y+(s32)arg0->top);
 *dst=color;fn_80083888((s32)arg0,color);
 }
 }
 for(i=0;i<256;i++)palette[i]=0;
 obj=fn_8000D760(0x40);
 if(obj)obj=fn_80370B34(obj,width,height,0x2902,pixels,0,0);
 ((Obj803E92C0 *)arg0)->f38=obj;
 obj=fn_8000D760(0x40);
 if(obj)obj=fn_8036C860(obj,2,256,palette);
 ((Obj803E92C0 *)arg0)->f3C=obj;
 fn_803744FC(((void*)((Obj80438A40 *)((Obj803E92C0 *)arg0)->f38)->f3C),obj);
 fn_80083388(arg0,63);
 }
 if(pixels)fn_8001169C(pixels);
 if(palette)fn_8001169C(palette);
}

void fn_80083314(Obj803E92C0 *arg0) {
    Obj *obj;

    obj = ((Obj *)arg0->f38);
    if (obj != NULL) {
        obj->destroy();
        arg0->f38 = NULL;
    }
    obj = ((Obj *)arg0->f3C);
    if (obj != NULL) {
        obj->destroy();
        arg0->f3C = NULL;
    }
}

void fn_8036CDEC(void *, void *);
void fn_80083388(void *arg0, s32 arg1) {
 u32 *data; s32 i; u32 index;
 if(((Obj803E92C0 *)arg0)->f3C!=NULL) {
 data=(u32*)fn_8001167C(0x400,0);
 if(data!=NULL) {
 for(i=0;i<256;i++) {
 index=(i&0xE7)|((i&16)>>1)|((i&8)<<1);
 if(i==arg1) data[index]=0x80FFFFFF; else data[index]=0xFFFFFF;
 }
 fn_8036CDEC(((void*)((Obj80438A40 *)((Obj803E92C0 *)arg0)->f3C)->f3C),data);
 fn_8001169C(data);
 }
 ((Obj803E92C0 *)arg0)->f54=arg1;
 }
}

void fn_800AED0C(void *,s32,s32,s32,s32);
void fn_800AEDE4(void *,s32);
void fn_80362980(s32);
void fn_8039E28C(void);
u32 fn_803983B8(void *);
u32 fn_803983C0(void *);
f32 fn_8039DF18(f32);
void fn_80362998(s32,void *);
void fn_80362428(void *,s32,s32);
void fn_80360E3C(void);
void fn_80360E18(s32);
void fn_8039F0F0(f32,f32,const char *,...);
void fn_80360EA0(void);
void fn_800834D4(Obj803E92C0 *arg0) {
extern s32 lbl_805709A0;
extern const char lbl_803E92A0[];

DrawVertex_800834D4 vertices[4];
u8 state[24];
f32 u0,v0,u1,v1,x0,y0,y1,x1;
u32 color;
if(arg0->f38) {
fn_800AED0C(state,((Obj803E92C0_f34 *)arg0->f34)->f3D0,0xFFFE,1,1);
fn_80362980(lbl_805709A0);fn_8039E28C();
u0=arg0->f40/(f32)fn_803983B8((u8 *)((Obj803E92C0_f38 *)arg0->f38)->f3C+0x68);
v0=arg0->f44/(f32)fn_803983C0((u8 *)((Obj803E92C0_f38 *)arg0->f38)->f3C+0x68);
u1=arg0->f48/(f32)fn_803983B8((u8 *)((Obj803E92C0_f38 *)arg0->f38)->f3C+0x68);
v1=arg0->f4C/(f32)fn_803983C0((u8 *)((Obj803E92C0_f38 *)arg0->f38)->f3C+0x68);
arg0->f50+=1.0f;
while(arg0->f50>60.0f) arg0->f50-=60.0f;
color=(s32)(2.0f*fn_8039DF18(arg0->f50-30.0f)+120.0f)<<24;
y0=arg0->f44;
x0=arg0->f40;
vertices[0].x=x0;vertices[0].y=y0;vertices[0].z=0.0f;vertices[0].u=u0;vertices[0].v=v0;vertices[0].color=color;
y1=arg0->f4C;
vertices[1].y=y1;vertices[1].x=x0;vertices[1].z=0.0f;vertices[1].u=u0;vertices[1].v=v1;vertices[1].color=color;
x1=arg0->f48;
vertices[2].x=x1;vertices[2].y=y0;vertices[2].z=0.0f;vertices[2].u=u1;vertices[2].v=v0;vertices[2].color=color;
vertices[3].x=x1;vertices[3].y=y1;vertices[3].z=0.0f;vertices[3].u=u1;vertices[3].v=v1;vertices[3].color=color;
fn_80362998(lbl_805709A0,arg0->f38);
fn_80362428(vertices,4,1);
fn_80360E3C();fn_80360E18(12);
fn_8039F0F0(400.0f,30.0f,lbl_803E92A0,arg0->f54);
fn_80360EA0();fn_800AEDE4(state,-1);
}
}

void fn_800179FC(void *,char *,...);
void *fn_80079A30(void *,s32);
void *fn_80079A64(void *,void *,s32);
void *fn_8007F9D4(void *,s32);
void *fn_8007FA0C(void *,void *,s32);

s32 fn_80083740(void *arg0, s32 arg1, s32 arg2) {
void fn_800179FC(void *,char *,...);
void *fn_80079A30(void *,s32);
void *fn_80079A64(void *,void *,s32);
void *fn_8007F9D4(void *,s32);
void *fn_8007FA0C(void *,void *,s32);
s32 fn_80083A9C(s32,s32,void **);
extern char lbl_803E92B0[];
void *items[65];
void **dst;
s32 count;
void *group;
void *item;
void **p;
void *b,*a;
s32 n,i;
count=0;
group=fn_8007F9D4(((S80083740 *)arg0)->f34,-1);
dst=items;
while(group) {
item=fn_80079A30(group,4);
while(item) {
if(count>=64) fn_800179FC(arg0,lbl_803E92B0);
else { *dst++=item; count++; }
item=fn_80079A64(group,item,4);
}
group=fn_8007FA0C(((S80083740 *)arg0)->f34,group,-1);
}
for(n=count;n>=0;n--) {
p=items+1;
for(i=1;i<n;i++) {
a=p[0]; b=p[-1];
if(((T_fn_80083740_b *)b)->fA8->fE8<((T_fn_80083740_b *)a)->fA8->fE8) {
p[-1]=a;p[0]=b;
}
p++;
}
}
items[count]=0;
return fn_80083A9C(arg1,arg2,items);
}

void fn_80083878(s32 arg0) {
    M2C_UNK fn_8037EEDC(s32, M2C_UNK, M2C_UNK);
    fn_8037EEDC(arg0 + 0x58, 0, 8);
}

void fn_80083888(s32 arg0, s32 arg1) {
    if (arg1 <= 0x3FU) {
        M2C_FIELD(arg0 + (arg1 / 32) * 4, s32 *, 0x58) |= 1 << (arg1 % 32);
    }
}

s32 fn_800838CC(s32 arg0, s32 arg1) {
    if (arg1 <= 0x3FU) {
        return (1 << (arg1 % 32)) & M2C_FIELD(arg0 + (arg1 / 32) * 4, s32 *, 0x58);
    }
    return 0;
}

s32 fn_80083914(s32 arg0, s32 arg1, void *arg2) {
    u32 v;
    u32 off;
    u8 *p;
    u8 *tab;
    s32 n;
    u8 *entry;
    s32 q;
    s32 r;
    s32 m;
    u8 *found;
    s32 total;
    u8 c;
    u8 cnt;

    if (arg2 == NULL || ((T80083914_arg2 *)arg2)->f0 != 0x4D434349U) {
        return 0xFF;
    }
    v = ((T80083914_arg2 *)arg2)->f8;
    off = ((v >> 24) | ((v >> 8) & 0xFF00)) | ((v << 24) | ((v << 8) & 0xFF0000));
    p = (u8 *) arg2 + off;
    n = ((T_fn_80083914_p *)p)->f0;
    m = ((T_fn_80083914_p *)p)->f2;
    tab = p + 4;
    if (arg0 < 0 || arg1 < 0 || arg0 >= n || arg1 >= m) {
        return 0x3F;
    }
    q = arg0 / 4;
    entry = p + M2C_FIELD(tab, s32 *, arg1 * 4);
    r = arg0 % 4;
    found = (u8 *)NULL;
    total = 0;
    while (found == NULL) {
        c = ((T_fn_80083914_entry *)entry)->f0;
        if (c == 0) {
            cnt = ((T_fn_80083914_entry *)entry)->f1;
            if (cnt + total <= q) {
                total += cnt;
                entry += cnt * 3 + 2;
            } else {
                found = (u8 *)((s32)entry + (q - total) * 3 + 2);
            }
        } else if (c + total <= q) {
            total += c;
            entry += 4;
        } else {
            found = entry + 1;
        }
    }
    switch (r) {
    case 0:
        return ((T_fn_80083914_found *)found)->f0 & 0x3F;
    case 1:
        return ((((T_fn_80083914_found *)found)->f0 >> 6) & 3) + ((((T_fn_80083914_found *)found)->f1 << 2) & 0x3C);
    case 2:
        return ((((T_fn_80083914_found *)found)->f1 >> 4) & 0xF) + ((((T_fn_80083914_found *)found)->f2 << 4) & 0x30);
    case 3:
        return (((T_fn_80083914_found *)found)->f2 >> 2) & 0x3F;
    }
    return 0xFF;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 fn_80083A9C(s32 arg0, s32 arg1, void **arg2) {
s32 fn_80083914(s32,s32,void *);
void fn_8039E414(void *,void *);
void fn_8039E5C8(void *,void *,void *);
f32 mat[12];
union { f32 f[4]; u32 u[4]; } v;
void **p=arg2;
void *obj;
void *q;
void *current;
T80083914_arg2 *offset;
s32 result;
f32 y,x;
void *child;
for(;;) {
obj=*p;
if(!obj) return 0x3F;
v.u[0]=0;v.u[1]=0;v.u[2]=0;v.u[3]=0;
v.f[0]=(f32)arg0;v.f[1]=(f32)arg1;
q=((T_fn_80083A9C_obj *)obj)->fA8;
if(q) {fn_8039E414(mat,(char*)q+0x14);fn_8039E5C8(&v,mat,&v);}
current=*p;
offset=(T80083914_arg2 *)((T_fn_80083A9C_current *)current)->fA4;
offset=(T80083914_arg2 *)offset->fC8;
child=((T_fn_80083A9C_current *)current)->fB8;
y=offset->fBC;x=offset->fB8;
result=fn_80083914((s32)(v.f[0]+x),(s32)(v.f[1]+y),child);
if(result!=0x3F && result!=0xFF) return result;
p++;
}
}

/* ---- functions from auto/text_80083BC4.c (same original file: merged) ---- */
// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { u32 a, b, c; } Ptmf_80083BC4;
typedef struct { u32 id; u32 name; Ptmf_80083BC4 fn; } Ent_80083BC4;

extern char lbl_8056F240[];
extern char lbl_8056F248[];
extern char lbl_8056F250[];
extern char lbl_8056F258[];

extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();

extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();

extern void fn_80093E54();
extern void fn_803ABC70();
extern void fn_8006B61C();
extern void fn_80093DC0();

// The file's .data as the game has it. The original is a C++ table {id, name, pointer-to-member} filled at
// start-up from the PTMF constants after it; the table is const, so mwcc lets the epilogue restores pass its stores.
extern __declspec(section ".data") const u32 lbl_803E9250[0x14] = { 0x1, (u32)&lbl_8056F240, 0x0, 0x0, 0x0, 0x2, (u32)&lbl_8056F248, 0x0, 0x0, 0x0, 0x10B1001, (u32)&lbl_8056F250, 0x0, 0x0, 0x0, 0x0, (u32)&lbl_8056F258, 0x0, 0x0, 0x0 };
extern __declspec(section ".data") const char lbl_803E92A0[0x10] = "Collision:%d";
__declspec(section ".data") char lbl_803E92B0[0x10] = "ClickLayer Full";
__declspec(section ".data") u32 lbl_803E92C0[0xE] = { 0x0, 0x0, (u32)((void (*)())fn_80082F18), (u32)fn_803ABC60, (u32)fn_803ABC64, (u32)fn_803ABC68, (u32)fn_803ABC6C, (u32)fn_800834D4, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8 };
__declspec(section ".data") u32 lbl_803E92F8[0x10] = { 0x0, 0x0, (u32)((void (*)())fn_80082D98), (u32)fn_80093E54, (u32)fn_803ABC64, (u32)fn_803ABC68, (u32)fn_803ABC6C, (u32)fn_803ABC70, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_8006B61C, (u32)fn_80093DC0 };
static Ptmf_80083BC4 lbl_803E9338 = { 0x0, 0xFFFFFFFF, (u32)fn_80082E08 };
static Ptmf_80083BC4 lbl_803E9344 = { 0x0, 0xFFFFFFFF, (u32)fn_80082E34 };
static Ptmf_80083BC4 lbl_803E9350 = { 0x0, 0xFFFFFFFF, (u32)fn_80082E7C };

extern const Pmf lbl_803C9750;

void fn_80083BC4(void) {
    *(Pmf *)&((Ent_80083BC4 *)lbl_803E9250)[0].fn = *(Pmf *)&lbl_803E9338;
    *(Pmf *)&((Ent_80083BC4 *)lbl_803E9250)[1].fn = *(Pmf *)&lbl_803E9344;
    *(Pmf *)&((Ent_80083BC4 *)lbl_803E9250)[2].fn = *(Pmf *)&lbl_803E9350;
    *(Pmf *)&((Ent_80083BC4 *)lbl_803E9250)[3].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30D0)(void) = fn_80083BC4;
#pragma force_active reset

#pragma explicit_zero_data on
char lbl_8056F240[6] = "start";
char lbl_8056F248[5] = "stop";
char lbl_8056F250[5] = "load";
char lbl_8056F258[8] = "\0\0\0\0\0\0\0";

} /* extern "C" */
