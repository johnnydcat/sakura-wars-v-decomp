/* Functions from 0x80082D1C to 0x80083BC4, found by decomp-toolkit. */
#include "common.h"

typedef struct DrawVertex_800834D4 {
    f32 x, y, z, u, v;
    u32 color;
} DrawVertex_800834D4;
s32 fn_80083A9C(s32, s32, void **);

typedef struct TextureRectObject { u8 pad[0x40]; f32 left,top,right,bottom; } TextureRectObject;
static inline u32 RoundTextureSize(u32 n) {
 s32 bit;
 for(bit=30;bit>=0;bit--) {
  if(n>(u32)(1<<bit)) return 1<<(bit+1);
 }
 return n;
}
#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void destroy();
};
extern "C" void *fn_8000D760(s32);
extern "C" void *fn_8001167C(u32,s32);
extern "C" void fn_8001169C(void *);
extern "C" void fn_800B3E2C(void *,s32);
extern "C" u32 __cvt_fp2unsigned(f32);
extern "C" s32 fn_80083740(void *,s32,s32);
extern "C" void fn_80083878(s32);
extern "C" void fn_80083888(s32,s32);
extern "C" void fn_80083388(void *,s32);
extern "C" void *fn_80370B34(void *,u32,u32,s32,void *,s32,s32);
extern "C" void *fn_8036C860(void *,s32,s32,void *);
extern "C" void fn_803744FC(void *,void *);
extern "C" void *fn_80082F18(void *arg0, s32 arg1);
extern "C" void fn_80083314(void *arg0);
extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
#pragma cplusplus reset

#pragma dont_inline on
void *fn_80082D1C(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80078680(void *, M2C_UNK, s32);
    void fn_80082D88(void *);
    M2C_UNK fn_8009518C(void *, void *);
    extern u32 lbl_803E92F8[0x10];
    extern const u32 lbl_803E9250[0x14];

    fn_80078680(arg0, arg1, 0x10F);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E92F8;
    fn_80082D88(arg0);
    M2C_FIELD(arg0, s32 *, 0xA0) = 4;
    M2C_FIELD(arg0, s32 *, 0) = 0x4C4C434D;
    fn_8009518C(arg0, (void *)lbl_803E9250);
    return arg0;
}

void fn_80082D88(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
}
#pragma dont_inline off

void *fn_80082D98(void *arg0, s32 arg1) {
    M2C_UNK fn_80078824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80082E04();
    extern u32 lbl_803E92F8[0x10];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E92F8;
        fn_80082E04(arg0, lbl_803E92F8);
        fn_80078824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void fn_80082E04(void) {

}
#pragma dont_inline off

void fn_80082E08(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80082E34(void *arg0) {
    void fn_80082E04(void);
    void fn_80082D88(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_80082E04();
    fn_80082D88(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80082E7C(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(arg0, void **, 0xB4) = temp_r5;
    M2C_FIELD(arg0, s32 *, 0xB8) = M2C_FIELD(temp_r5, s32 *, 0x534);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void *fn_80082EB8(void *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, M2C_UNK);
    extern u32 lbl_803E92C0[0xE];
    

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E92C0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, f32 *, 0x50) = 0.0f;
    return arg0;
}

#pragma cplusplus on
void *fn_80082F18(void *arg0, s32 arg1) {
    extern u32 lbl_803E92C0[0xE];
    Obj *obj;

    if (arg0 != NULL) {
        obj = M2C_FIELD(arg0, Obj **, 0x38);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E92C0;
        if (obj != NULL) {
            obj->destroy();
            M2C_FIELD(arg0, void **, 0x38) = NULL;
        }
        obj = M2C_FIELD(arg0, Obj **, 0x3C);
        if (obj != NULL) {
            obj->destroy();
            M2C_FIELD(arg0, void **, 0x3C) = NULL;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_80082FCC(TextureRectObject *arg0) {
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
 child=M2C_FIELD(arg0,Obj**,0x38);
 if(child) {child->destroy();M2C_FIELD(arg0,void**,0x38)=0;}
 child=M2C_FIELD(arg0,Obj**,0x3C);
 if(child) {child->destroy();M2C_FIELD(arg0,void**,0x3C)=0;}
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
 M2C_FIELD(arg0,void**,0x38)=obj;
 obj=fn_8000D760(0x40);
 if(obj)obj=fn_8036C860(obj,2,256,palette);
 M2C_FIELD(arg0,void**,0x3C)=obj;
 fn_803744FC(M2C_FIELD(M2C_FIELD(arg0,void**,0x38),void**,0x3C),obj);
 fn_80083388(arg0,63);
 }
 if(pixels)fn_8001169C(pixels);
 if(palette)fn_8001169C(palette);
}
#pragma cplusplus reset

#pragma cplusplus on
void fn_80083314(void *arg0) {
    Obj *obj;

    obj = M2C_FIELD(arg0, Obj **, 0x38);
    if (obj != NULL) {
        obj->destroy();
        M2C_FIELD(arg0, void **, 0x38) = NULL;
    }
    obj = M2C_FIELD(arg0, Obj **, 0x3C);
    if (obj != NULL) {
        obj->destroy();
        M2C_FIELD(arg0, void **, 0x3C) = NULL;
    }
}

extern "C" void *fn_8001167C(u32, s32);
extern "C" void fn_8001169C(void *);
extern "C" void fn_8036CDEC(void *, void *);
extern "C" void fn_80083388(void *arg0, s32 arg1) {
 u32 *data; s32 i; u32 index;
 if(M2C_FIELD(arg0,void**,0x3C)!=NULL) {
 data=(u32*)fn_8001167C(0x400,0);
 if(data!=NULL) {
 for(i=0;i<256;i++) {
 index=(i&0xE7)|((i&16)>>1)|((i&8)<<1);
 if(i==arg1) data[index]=0x80FFFFFF; else data[index]=0xFFFFFF;
 }
 fn_8036CDEC(M2C_FIELD(M2C_FIELD(arg0,void**,0x3C),void**,0x3C),data);
 fn_8001169C(data);
 }
 M2C_FIELD(arg0,s32*,0x54)=arg1;
 }
}

#pragma cplusplus on
extern "C" void fn_800AED0C(void *,s32,s32,s32,s32);
extern "C" void fn_800AEDE4(void *,s32);
extern "C" void fn_80362980(s32);
extern "C" void fn_8039E28C(void);
extern "C" u32 fn_803983B8(void *);
extern "C" u32 fn_803983C0(void *);
extern "C" f32 fn_8039DF18(f32);
extern "C" void fn_80362998(s32,void *);
extern "C" void fn_80362428(void *,s32,s32);
extern "C" void fn_80360E3C(void);
extern "C" void fn_80360E18(s32);
extern "C" void fn_8039F0F0(f32,f32,const char *,...);
extern "C" void fn_80360EA0(void);
extern "C" void fn_800834D4(void *arg0) {
extern s32 lbl_805709A0;
extern const char lbl_803E92A0[];

DrawVertex_800834D4 vertices[4];
u8 state[24];
f32 u0,v0,u1,v1,x0,y0,y1,x1;
u32 color;
if(M2C_FIELD(arg0,void **,0x38)) {
fn_800AED0C(state,M2C_FIELD(M2C_FIELD(arg0,void **,0x34),s32 *,0x3D0),0xFFFE,1,1);
fn_80362980(lbl_805709A0);fn_8039E28C();
u0=M2C_FIELD(arg0,f32 *,0x40)/(f32)fn_803983B8((u8 *)M2C_FIELD(M2C_FIELD(arg0,void **,0x38),void **,0x3C)+0x68);
v0=M2C_FIELD(arg0,f32 *,0x44)/(f32)fn_803983C0((u8 *)M2C_FIELD(M2C_FIELD(arg0,void **,0x38),void **,0x3C)+0x68);
u1=M2C_FIELD(arg0,f32 *,0x48)/(f32)fn_803983B8((u8 *)M2C_FIELD(M2C_FIELD(arg0,void **,0x38),void **,0x3C)+0x68);
v1=M2C_FIELD(arg0,f32 *,0x4C)/(f32)fn_803983C0((u8 *)M2C_FIELD(M2C_FIELD(arg0,void **,0x38),void **,0x3C)+0x68);
M2C_FIELD(arg0,f32 *,0x50)+=1.0f;
while(M2C_FIELD(arg0,f32 *,0x50)>60.0f) M2C_FIELD(arg0,f32 *,0x50)-=60.0f;
color=(s32)(2.0f*fn_8039DF18(M2C_FIELD(arg0,f32 *,0x50)-30.0f)+120.0f)<<24;
y0=M2C_FIELD(arg0,f32 *,0x44);
x0=M2C_FIELD(arg0,f32 *,0x40);
vertices[0].x=x0;vertices[0].y=y0;vertices[0].z=0.0f;vertices[0].u=u0;vertices[0].v=v0;vertices[0].color=color;
y1=M2C_FIELD(arg0,f32 *,0x4C);
vertices[1].y=y1;vertices[1].x=x0;vertices[1].z=0.0f;vertices[1].u=u0;vertices[1].v=v1;vertices[1].color=color;
x1=M2C_FIELD(arg0,f32 *,0x48);
vertices[2].x=x1;vertices[2].y=y0;vertices[2].z=0.0f;vertices[2].u=u1;vertices[2].v=v0;vertices[2].color=color;
vertices[3].x=x1;vertices[3].y=y1;vertices[3].z=0.0f;vertices[3].u=u1;vertices[3].v=v1;vertices[3].color=color;
fn_80362998(lbl_805709A0,M2C_FIELD(arg0,void **,0x38));
fn_80362428(vertices,4,1);
fn_80360E3C();fn_80360E18(12);
fn_8039F0F0(400.0f,30.0f,lbl_803E92A0,M2C_FIELD(arg0,s32 *,0x54));
fn_80360EA0();fn_800AEDE4(state,-1);
}
}
extern "C" s32 fn_80083740(void *, s32, s32);
extern "C" void fn_800179FC(void *,char *,...);
extern "C" void *fn_80079A30(void *,s32);
extern "C" void *fn_80079A64(void *,void *,s32);
extern "C" void *fn_8007F9D4(void *,s32);
extern "C" void *fn_8007FA0C(void *,void *,s32);
extern "C" s32 fn_80083A9C(s32,s32,void **);
#pragma use_lmw_stmw on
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
group=fn_8007F9D4(M2C_FIELD(arg0,void **,0x34),-1);
dst=items;
while(group) {
item=fn_80079A30(group,4);
while(item) {
if(count>=64) fn_800179FC(arg0,lbl_803E92B0);
else { *dst++=item; count++; }
item=fn_80079A64(group,item,4);
}
group=fn_8007FA0C(M2C_FIELD(arg0,void **,0x34),group,-1);
}
for(n=count;n>=0;n--) {
p=items+1;
for(i=1;i<n;i++) {
a=p[0]; b=p[-1];
if(M2C_FIELD(M2C_FIELD(b,void **,0xA8),u32 *,0xE8)<M2C_FIELD(M2C_FIELD(a,void **,0xA8),u32 *,0xE8)) {
p[-1]=a;p[0]=b;
}
p++;
}
}
items[count]=0;
return fn_80083A9C(arg1,arg2,items);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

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

    if (arg2 == NULL || M2C_FIELD(arg2, u32 *, 0) != 0x4D434349U) {
        return 0xFF;
    }
    v = M2C_FIELD(arg2, u32 *, 8);
    off = ((v >> 24) | ((v >> 8) & 0xFF00)) | ((v << 24) | ((v << 8) & 0xFF0000));
    p = (u8 *) arg2 + off;
    n = M2C_FIELD(p, u16 *, 0);
    m = M2C_FIELD(p, u16 *, 2);
    tab = p + 4;
    if (arg0 < 0 || arg1 < 0 || arg0 >= n || arg1 >= m) {
        return 0x3F;
    }
    q = arg0 / 4;
    entry = p + M2C_FIELD(tab, s32 *, arg1 * 4);
    r = arg0 % 4;
    found = NULL;
    total = 0;
    while (found == NULL) {
        c = M2C_FIELD(entry, u8 *, 0);
        if (c == 0) {
            cnt = M2C_FIELD(entry, u8 *, 1);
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
        return M2C_FIELD(found, u8 *, 0) & 0x3F;
    case 1:
        return ((M2C_FIELD(found, u8 *, 0) >> 6) & 3) + ((M2C_FIELD(found, u8 *, 1) << 2) & 0x3C);
    case 2:
        return ((M2C_FIELD(found, u8 *, 1) >> 4) & 0xF) + ((M2C_FIELD(found, u8 *, 2) << 4) & 0x30);
    case 3:
        return (M2C_FIELD(found, u8 *, 2) >> 2) & 0x3F;
    }
    return 0xFF;
}

#pragma push
#pragma global_optimizer off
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
void *offset;
s32 result;
f32 y,x;
void *child;
for(;;) {
obj=*p;
if(!obj) return 0x3F;
v.u[0]=0;v.u[1]=0;v.u[2]=0;v.u[3]=0;
v.f[0]=(f32)arg0;v.f[1]=(f32)arg1;
q=M2C_FIELD(obj,void **,0xA8);
if(q) {fn_8039E414(mat,(char*)q+0x14);fn_8039E5C8(&v,mat,&v);}
current=*p;
offset=M2C_FIELD(current,void**,0xA4);
offset=M2C_FIELD(offset,void**,0xC8);
child=M2C_FIELD(current,void**,0xB8);
y=M2C_FIELD(offset,f32*,0xBC);x=M2C_FIELD(offset,f32*,0xB8);
result=fn_80083914((s32)(v.f[0]+x),(s32)(v.f[1]+y),child);
if(result!=0x3F && result!=0xFF) return result;
p++;
}
}
#pragma pop

/* ---- functions from auto/text_80083BC4.c (same original file: merged) ---- */
#pragma cplusplus off
// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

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
extern void fn_800834D4();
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
extern void fn_80082E08();
extern void fn_80082E34();
extern void fn_80082E7C();

// The file's .data as the game has it. The original is a C++ table {id, name, pointer-to-member} filled at
// start-up from the PTMF constants after it; the table is const, so mwcc lets the epilogue restores pass its stores.
__declspec(section ".data") const u32 lbl_803E9250[0x14] = { 0x1, (u32)&lbl_8056F240, 0x0, 0x0, 0x0, 0x2, (u32)&lbl_8056F248, 0x0, 0x0, 0x0, 0x10B1001, (u32)&lbl_8056F250, 0x0, 0x0, 0x0, 0x0, (u32)&lbl_8056F258, 0x0, 0x0, 0x0 };
__declspec(section ".data") const char lbl_803E92A0[0x10] = "Collision:%d";
__declspec(section ".data") char lbl_803E92B0[0x10] = "ClickLayer Full";
__declspec(section ".data") u32 lbl_803E92C0[0xE] = { 0x0, 0x0, (u32)((void (*)())fn_80082F18), (u32)fn_803ABC60, (u32)fn_803ABC64, (u32)fn_803ABC68, (u32)fn_803ABC6C, (u32)fn_800834D4, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8 };
__declspec(section ".data") u32 lbl_803E92F8[0x10] = { 0x0, 0x0, (u32)((void (*)())fn_80082D98), (u32)fn_80093E54, (u32)fn_803ABC64, (u32)fn_803ABC68, (u32)fn_803ABC6C, (u32)fn_803ABC70, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_8006B61C, (u32)fn_80093DC0 };
static Ptmf_80083BC4 lbl_803E9338 = { 0x0, 0xFFFFFFFF, (u32)fn_80082E08 };
static Ptmf_80083BC4 lbl_803E9344 = { 0x0, 0xFFFFFFFF, (u32)fn_80082E34 };
static Ptmf_80083BC4 lbl_803E9350 = { 0x0, 0xFFFFFFFF, (u32)fn_80082E7C };

extern const Ptmf_80083BC4 lbl_803C9750;

void fn_80083BC4(void) {
    ((Ent_80083BC4 *)lbl_803E9250)[0].fn = lbl_803E9338;
    ((Ent_80083BC4 *)lbl_803E9250)[1].fn = lbl_803E9344;
    ((Ent_80083BC4 *)lbl_803E9250)[2].fn = lbl_803E9350;
    ((Ent_80083BC4 *)lbl_803E9250)[3].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30D0)(void) = fn_80083BC4;
#pragma force_active reset

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
char lbl_8056F240[6] = "start";
char lbl_8056F248[5] = "stop";
char lbl_8056F250[5] = "load";
char lbl_8056F258[8] = "\0\0\0\0\0\0\0";
#pragma pop
