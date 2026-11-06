/* Functions from 0x8032CCC4 to 0x8032F1B0, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
struct Pooled8032CCC4 { virtual ~Pooled8032CCC4(); };
extern "C" void fn_803427E0(void *, void *);
extern "C" void *lbl_804E73B8[];
extern "C" u8 lbl_80424174[];
extern "C" void fn_80325210(void *);
extern "C" void fn_803250B0(void *);
extern "C" void fn_80215728(void *, void (*)(void *), s32, s32);
extern "C" void fn_8032A3F0(void *, s32);
extern "C" M2C_UNK fn_8000D810(void *);
struct VObj8032 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3(s32);
    virtual void slot4();
    virtual void slot5();
    virtual s32 slot6(s32);
    virtual void slot7(s32, s32);
    virtual s32 slot8(s32);
    virtual void slot9(s32, s32);
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual s32 slot14(s32, s32);
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25(void *, void *, u8);
    virtual void slot26(void *, void *, void *, u8);
    virtual void slot27(void *, void *, void *, u8);
    virtual void slot28(void *, void *, void *, u8);
};
extern "C" M2C_UNK fn_8032AD00(void *, s32);
extern "C" M2C_UNK fn_8032AE90(void *, s32);
extern "C" s32 fn_8032AF70(void *, s32);
extern "C" s32 fn_80325150(void *, s32);
extern "C" M2C_UNK fn_8032AFF0(void *, s32, s32, s32);
#pragma cplusplus reset

typedef struct Color8032CCC4 {
    u8 c[4];
} Color8032CCC4;

typedef struct Obj8032CCC4 {
    u8 pad0[0xE4];
    Color8032CCC4 colors[1];
} Obj8032CCC4;

typedef struct Rect8032 {
    f32 x0;
    f32 x1;
    f32 y0;
    f32 y1;
} Rect8032;

#pragma cplusplus on
struct Vec2f8032 {
    f32 x;
    f32 y;

    Vec2f8032(f32 a, f32 b) : x(a), y(b) {}
    Vec2f8032(const Vec2f8032 &o) {
        x = o.x;
        y = o.y;
    }
    Vec2f8032 &operator=(const Vec2f8032 &o) {
        x = o.x;
        y = o.y;
        return *this;
    }
};

extern "C" Vec2f8032 fn_8032A1C0(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma global_optimizer off
#pragma cplusplus off
void *fn_8032CCD0(void *arg0,void *arg1,void *arg2) {
 void fn_8032A2D0(void *,void *,void *);
 void fn_80327390(void *);void fn_803251F0(void *);
 void fn_80215630(void *,void (*)(void*),void (*)(void*),s32,s32);
 void fn_80325260(void*,u8);void fn_803253F0(void*,void*,u8);
 void *fn_803427D0(void*,s32);void *fn_803273A0(void*,void*,void*);
 u32 *offsets;s32 count;s32 ofs;u32 *table;s32 i; u8 *block;void *colors;u8 *entry;void *p;void *data;
 fn_8032A2D0(arg0,arg1,arg2);
 colors=(u8*)arg0+0xE4;M2C_FIELD(arg0,void**,0)=lbl_80424174;
 fn_80215630(colors,fn_80327390,fn_803250B0,4,4);fn_803251F0((u8*)colors+0x10);
 M2C_FIELD(arg0,f32*,0xD4)=M2C_FIELD(arg1,f32*,0x4C);
 table=(u32*)(M2C_FIELD(arg2,u8**,8)+12);
 M2C_FIELD(arg0,f32*,0xD8)=M2C_FIELD(arg1,f32*,0x50);
 M2C_FIELD(arg0,f32*,0xDC)=M2C_FIELD(arg1,f32*,0x54);
 M2C_FIELD(arg0,f32*,0xE0)=M2C_FIELD(arg1,f32*,0x58);
 block=(u8*)arg1+M2C_FIELD(arg1,u32*,0x60);
 M2C_FIELD(arg0,u32*,0xE4)=M2C_FIELD(block,u32*,0);
 M2C_FIELD(arg0,u32*,0xE8)=M2C_FIELD(block,u32*,4);
 M2C_FIELD(arg0,u32*,0xEC)=M2C_FIELD(block,u32*,8);
 M2C_FIELD(arg0,u32*,0xF0)=M2C_FIELD(block,u32*,12);
 if(block[0x12]) { count=8;if(block[0x12]<=8)count=block[0x12];
 fn_80325260((u8*)arg0+0xF4,(u8)count);
 if(M2C_FIELD(arg0,u8*,0xF4))fn_803253F0((u8*)arg0+0xF4,block+0x14,(u8)count);
 }
 p=fn_803427D0(lbl_804E73B8[0],0x5C);
 if(p) {data=M2C_FIELD(arg2,u8**,8)+table[M2C_FIELD(block,u16*,0x10)];if(p)p=fn_803273A0(p,data,arg2);M2C_FIELD(arg0,void**,0x28)=p;}
 M2C_FIELD(arg0,u8*,0x100)=0;M2C_FIELD(arg0,void**,0xFC)=0;
 if(M2C_FIELD(arg1,u8*,0x5C)) {
 p=fn_803427D0(lbl_804E73B8[0],(M2C_FIELD(arg1,u8*,0x5C)*8)&0x7F8);
 M2C_FIELD(arg0,void**,0xFC)=p;
 if(p) {
 M2C_FIELD(arg0,u8*,0x100)=M2C_FIELD(arg1,u8*,0x5C);
 offsets=(u32*)((u8*)arg1+M2C_FIELD(arg1,u32*,0x64));
 for(i=0,ofs=0;i<M2C_FIELD(arg0,u8*,0x100);offsets++,ofs+=8,i++){
 entry=(u8*)arg1+*offsets;
 M2C_FIELD(M2C_FIELD(arg0,u8**,0xFC),u8*,ofs)=entry[2];
 M2C_FIELD(M2C_FIELD(arg0,u8**,0xFC)+ofs,void**,4)=0;
 p=fn_803427D0(lbl_804E73B8[0],0x5C);
 if(p){data=M2C_FIELD(arg2,u8**,8)+table[M2C_FIELD(entry,u16*,0)];if(p)p=fn_803273A0(p,data,arg2);M2C_FIELD(M2C_FIELD(arg0,u8**,0xFC)+ofs,void**,4)=p;}
 }
 }}
 return arg0;
}
#pragma cplusplus on
#pragma global_optimizer reset

extern "C" void *fn_8032CEE0(void *arg0, s32 arg1) {
s32 ofs,i;
Pooled8032CCC4 *child;
void *colors;
if(arg0 != NULL) {
M2C_FIELD(arg0,void**,0)=lbl_80424174;
if(M2C_FIELD(arg0,void**,0xfc)!=NULL) {
for(i=0,ofs=0;i<M2C_FIELD(arg0,u8*,0x100);ofs+=8,i++) {
child=M2C_FIELD(M2C_FIELD(arg0,u8**,0xfc)+ofs,Pooled8032CCC4**,4);
child->~Pooled8032CCC4();
fn_803427E0(lbl_804E73B8[0],M2C_FIELD(M2C_FIELD(arg0,u8**,0xfc)+ofs,void**,4));
}
fn_803427E0(lbl_804E73B8[0],M2C_FIELD(arg0,void**,0xfc));
}
child=M2C_FIELD(arg0,Pooled8032CCC4**,0x28);
if(child!=NULL && M2C_FIELD(child,u8*,0x54)==0) {
child->~Pooled8032CCC4();
fn_803427E0(lbl_804E73B8[0],M2C_FIELD(arg0,void**,0x28));
M2C_FIELD(arg0,void**,0x28)=NULL;
}
fn_80325210((u8*)arg0+0xf4);
colors=(u8*)arg0+0xe4;
if(colors!=NULL) fn_80215728(colors,fn_803250B0,4,4);
fn_8032A3F0(arg0,0);
if(arg1>0) fn_8000D810(arg0);
}
return arg0;
}
#pragma cplusplus on

extern "C" s32 fn_8032D030(void *arg0, s32 arg1, s32 arg2) {
    u8 *end;
    u8 *it;
    s32 ofs;
    s32 i;
    s32 ret;

    if (M2C_FIELD(arg0, u8 **, 0x28) != NULL && fn_80325150(M2C_FIELD(arg0, u8 **, 0x28) + 4, arg1) != 0) {
        return M2C_FIELD(arg0, s32 *, 0x28);
    }
    for (i = 0, ofs = 0; i < M2C_FIELD(arg0, u8 *, 0x100); ofs += 8, i++) {
        if (fn_80325150(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xFC) + ofs, u8 **, 4) + 4, arg1) != 0) {
            return M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xFC) + i * 8, s32 *, 4);
        }
    }
    if (arg2 != 0) {
        it = M2C_FIELD(arg0, u8 **, 0x14);
        end = (u8 *)arg0 + 0x14;
        for (; it != end; it = *(u8 **)it) {
            ret = ((VObj8032 *)(it - 4))->slot14(arg1, 1);
            if (ret != 0) {
                return ret;
            }
        }
    }
    return 0;
}
#pragma cplusplus reset

extern "C" s32 fn_8032D130(void *arg0, s32 arg1) {
    s32 ret;
    s32 ofs;
    s32 i;

    ret = fn_8032AF70(arg0, arg1);
    if (ret != 0) {
        return ret;
    }
    for (i = 0, ofs = 0; i < M2C_FIELD(arg0, u8 *, 0x100); ofs += 8, i++) {
        ret = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xFC) + ofs, VObj8032 **, 4)->slot6(arg1);
        if (ret != 0) {
            return ret;
        }
    }
    return 0;
}

extern "C" void fn_8032D1E0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 ofs;
    s32 i;

    for (i = 0, ofs = 0; i < M2C_FIELD(arg0, u8 *, 0x100); ofs += 8, i++) {
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xFC) + ofs, VObj8032 **, 4)->slot7(arg1, arg2);
    }
    fn_8032AFF0(arg0, arg1, arg2, arg3);
}
#pragma cplusplus reset

void fn_8032D280(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0xE4);
}

void fn_8032D2A0(Obj8032CCC4 *arg0, s32 arg1, const Color8032CCC4 *arg2) {
    arg0->colors[arg1].c[0] = arg2->c[0];
    arg0->colors[arg1].c[1] = arg2->c[1];
    arg0->colors[arg1].c[2] = arg2->c[2];
    arg0->colors[arg1].c[3] = arg2->c[3];
}

u8 fn_8032D2D0(Obj8032CCC4 *arg0, u32 arg1) {
    return arg0->colors[arg1 >> 2].c[arg1 & 3];
}

void fn_8032D2F0(void *arg0, u32 arg1, u8 arg2) {
    ((u8 *)((s32 *)((u8 *)arg0 + 0xE4) + (arg1 >> 2)))[arg1 & 3] = arg2;
}

#pragma cplusplus on
extern "C" Rect8032 fn_8032F060(void *, s32, void *);
extern "C" u64 fn_8032B1C0(void *);
extern "C" void fn_8032D310(void *arg0) {
typedef union Word { u64 v; struct {u32 hi,lo;} p; } Word;
Rect8032 rect;
Rect8032 tmpRect;
Word value, temp;
((VObj8032 *)arg0)->slot22();
tmpRect=fn_8032F060(arg0,M2C_FIELD(arg0,u8 *,0x100),M2C_FIELD(arg0,void **,0xFC));
rect=tmpRect;
temp.v=fn_8032B1C0(arg0);
value.p=temp.p;
((VObj8032 *)arg0)->slot25(&value,&rect,M2C_FIELD(arg0,u8 *,0xCE));
switch(M2C_FIELD(arg0,u8 *,0x100)) {
case 1: ((VObj8032 *)arg0)->slot26(&value,M2C_FIELD(arg0,void **,0xFC),&rect,M2C_FIELD(arg0,u8 *,0xCE));break;
case 4: ((VObj8032 *)arg0)->slot27(&value,M2C_FIELD(arg0,void **,0xFC),&rect,M2C_FIELD(arg0,u8 *,0xCE));break;
case 8: ((VObj8032 *)arg0)->slot28(&value,M2C_FIELD(arg0,void **,0xFC),&rect,M2C_FIELD(arg0,u8 *,0xCE));break;
}
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8032D450(void *arg0, s32 arg1) {
    s32 ofs;
    s32 i;

    fn_8032AD00(arg0, arg1);
    if ((M2C_FIELD(arg0, u8 *, 0xCF) & 1) || !(arg1 & 1)) {
        for (i = 0, ofs = 0; i < M2C_FIELD(arg0, u8 *, 0x100); ofs += 8, i++) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xFC) + ofs, VObj8032 **, 4)->slot5();
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8032D4E0(void *arg0, s32 arg1) {
    s32 ofs;
    s32 i;

    for (i = 0, ofs = 0; i < M2C_FIELD(arg0, u8 *, 0x100); ofs += 8, i++) {
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xFC) + ofs, VObj8032 **, 4)->slot3(arg1);
    }
    fn_8032AE90(arg0, arg1);
}

struct Sub8032D570 {
    virtual void v00();
    virtual s32 v0C(s32, u8);
};
extern "C" s32 fn_80325490(void *, u8);
extern "C" void fn_80325540(s32, u8);
extern "C" void fn_80325B90(void *, void *, u8, s32, void *, u8);

extern "C" void fn_8032D570(void *arg0, Vec2f8032 *arg1, Rect8032 *arg2, u8 arg3) {
    f32 sx;
    f32 sy;
    f32 px;
    f32 py;
    f32 sp[4];
    void *p;
    s32 ret;
    s32 val;
    u8 e5;

    ret = M2C_FIELD(arg0, Sub8032D570 **, 0x28)->v0C(fn_80325490((void *)((s32) arg0 + 0xE4), arg3), arg3);
    fn_80325540(ret, M2C_FIELD(arg0, u8 *, 0xF5));
    if (ret != 0) {
        p = (u8 *) arg0 + 0xE4;
    } else {
        p = NULL;
    }
    val = M2C_FIELD(arg0, s32 *, 0xF8);
    e5 = M2C_FIELD(arg0, u8 *, 0xF5);
    sy = M2C_FIELD(arg0, f32 *, 0xE0) + ((M2C_FIELD(arg0, f32 *, 0xDC) + (M2C_FIELD(arg0, f32 *, 0x50) - arg2->y0)) - arg2->y1);
    sx = M2C_FIELD(arg0, f32 *, 0xD8) + ((M2C_FIELD(arg0, f32 *, 0xD4) + (M2C_FIELD(arg0, f32 *, 0x4C) - arg2->x0)) - arg2->x1);
    py = (arg1->y + arg2->y0) - M2C_FIELD(arg0, f32 *, 0xDC);
    px = (arg1->x + arg2->x0) - M2C_FIELD(arg0, f32 *, 0xD4);
    sp[1] = sy;
    sp[0] = sx;
    sp[2] = px;
    sp[3] = py;
    fn_80325B90(&sp[2], &sp[0], e5, val, p, arg3);
}

extern "C" void fn_8032D680(void *arg0, Vec2f8032 *arg1, void *arg2, Rect8032 *arg3, u8 arg4) {
    s32 fn_80325490(void *, u8);
    void fn_80325540(s32, u8);
    void fn_80325B90(void *, void *, u8, s32, void *, u8);
    extern u8 lbl_80424138[];
    extern const f32 lbl_803D84B8[];
    f32 sp50[2];
    f32 sp48[2], sp40[2];
    f32 sp38[4], sp28[4], sp18[4], sp8[4];
    f32 a68[2], a70[2], a78[2], a80[2];
    s32 colors[4];
    s32 ret;
    void *p;
    u8 i1, i2;
    f32 f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11;
    f32 *src;

    ret = M2C_FIELD(arg2, Sub8032D570 **, 4)->v0C(fn_80325490(0, arg4), arg4);
    fn_80325540(ret, 1);
    ((void (*)(void *, void *, s32)) fn_8032A1C0)(&sp50[0], M2C_FIELD(arg2, void **, 4), 0);
    p = ret != 0 ? (void *)&colors[0] : NULL;
    colors[0] = -1; colors[1] = -1; colors[2] = -1; colors[3] = -1;

    i1 = lbl_80424138[9];
    i2 = lbl_80424138[8];
    src = sp38;
    f4 = (f32)(lbl_80424138[i2 + 2] - lbl_80424138[i2]);
    f7 = (f32)lbl_80424138[i2];
    f6 = (f32)lbl_80424138[i1];
    f11 = arg1->x;
    f10 = arg1->y;
    f5 = (f32)lbl_80424138[i2];
    f2 = (f32)lbl_80424138[i1];
    f8 = arg3->y0;
    sp40[0] = lbl_803D84B8[0];
    sp40[1] = lbl_803D84B8[0];
    sp48[0] = f11;
    sp48[1] = f10;
    sp38[0] = sp50[0];
    sp38[1] = sp50[1];
    f9 = M2C_FIELD(arg0, f32 *, 0x4C) - arg3->x0;
    a78[i2] = f7;
    f3 = f4 * src[i2];
    a68[i2] = f7;
    a70[i1] = f6;
    a68[i1] = f6;
    sp40[0] = f9;
    sp40[1] = f8;
    f1 = f5 + f9 / f3;
    f0 = f2 + f8 / ((f32)(lbl_80424138[i1 + 4] - lbl_80424138[i1]) * src[i1]);
    a70[i2] = f1;
    a80[i2] = f1;
    a78[i1] = f0;
    a80[i1] = f0;
    fn_80325B90(&sp48[0], &sp40[0], 1, (s32)&a68[0], p, arg4);

    src = sp28;
    i1 = lbl_80424138[0x13];
    i2 = lbl_80424138[0x12];
    f4 = (f32)(lbl_80424138[0xA + i2 + 2] - lbl_80424138[0xA + i2]);
    f7 = (f32)lbl_80424138[0xA + i2];
    f6 = (f32)lbl_80424138[0xA + i1];
    f5 = (f32)lbl_80424138[0xA + i2];
    f2 = (f32)lbl_80424138[0xA + i1];
    f8 = arg3->y0;
    f9 = arg1->x + M2C_FIELD(arg0, f32 *, 0x4C) - arg3->x0;
    f7 = arg3->x0;
    f10 = arg1->y + M2C_FIELD(arg0, f32 *, 0x50) - arg3->y1;
    sp28[0] = sp50[0];
    sp28[1] = sp50[1];
    sp48[0] = f9;
    sp48[1] = arg1->y;
    sp40[0] = f7;
    sp40[1] = f8;
    a80[i2] = f5;
    a70[i2] = f5;
    a68[i1] = f6;
    a70[i1] = f6;
    f3 = f4 * src[i2];
    f1 = f5 + f7 / f3;
    f0 = f6 + f10 / ((f32)(lbl_80424138[0xA + i1 + 4] - lbl_80424138[0xA + i1]) * src[i1]);
    a68[i2] = f1;
    a78[i2] = f1;
    a80[i1] = f0;
    a78[i1] = f0;
    fn_80325B90(&sp48[0], &sp40[0], 1, (s32)&a68[0], p, arg4);

    src = sp18;
    i1 = lbl_80424138[0x31];
    i2 = lbl_80424138[0x30];
    f4 = (f32)(lbl_80424138[0x28 + i2 + 2] - lbl_80424138[0x28 + i2]);
    f7 = (f32)lbl_80424138[0x28 + i2];
    f6 = (f32)lbl_80424138[0x28 + i1];
    f5 = (f32)lbl_80424138[0x28 + i2];
    f2 = (f32)lbl_80424138[0x28 + i1];
    f8 = arg3->y1;
    f9 = arg1->y + M2C_FIELD(arg0, f32 *, 0x50) - arg3->y1;
    f7 = arg3->x1;
    f10 = arg1->x + M2C_FIELD(arg0, f32 *, 0x4C) - arg3->x0;
    sp18[0] = sp50[0];
    sp18[1] = sp50[1];
    sp48[0] = f10;
    sp48[1] = f9;
    sp40[0] = f7;
    sp40[1] = f8;
    a70[i2] = f5;
    a80[i2] = f5;
    a78[i1] = f6;
    a80[i1] = f6;
    f3 = f4 * src[i2];
    f1 = f5 + f7 / f3;
    f0 = f6 + f8 / ((f32)(lbl_80424138[0x28 + i1 + 2] - lbl_80424138[0x28 + i1]) * src[i1]);
    a78[i2] = f1;
    a68[i2] = f1;
    a70[i1] = f0;
    a68[i1] = f0;
    fn_80325B90(&sp48[0], &sp40[0], 1, (s32)&a68[0], p, arg4);

    src = sp8;
    i1 = lbl_80424138[0x1D];
    i2 = lbl_80424138[0x1C];
    f4 = (f32)(lbl_80424138[0x14 + i2 + 2] - lbl_80424138[0x14 + i2]);
    f7 = (f32)lbl_80424138[0x14 + i2];
    f6 = (f32)lbl_80424138[0x14 + i1];
    f5 = (f32)lbl_80424138[0x14 + i2];
    f2 = (f32)lbl_80424138[0x14 + i1];
    f8 = arg1->y + arg3->y1;
    f9 = arg1->x + M2C_FIELD(arg0, f32 *, 0x4C) - arg3->x1;
    f10 = arg1->y + arg3->y1;
    sp8[0] = sp50[0];
    sp8[1] = sp50[1];
    sp48[0] = f9;
    sp48[1] = f10;
    sp40[0] = arg3->x0;
    sp40[1] = f8;
    a68[i2] = f5;
    a78[i2] = f5;
    a80[i1] = f6;
    a78[i1] = f6;
    f3 = f4 * src[i2];
    f1 = f5 + arg3->x0 / f3;
    f0 = f6 + (M2C_FIELD(arg0, f32 *, 0x50) - arg3->y1) / ((f32)(lbl_80424138[0x14 + i1 + 4] - lbl_80424138[0x14 + i1]) * src[i1]);
    a80[i2] = f1;
    a70[i2] = f1;
    a68[i1] = f0;
    a70[i1] = f0;
    fn_80325B90(&sp48[0], &sp40[0], 1, (s32)&a68[0], p, arg4);
}

#pragma global_optimizer on
extern const f64 lbl_803D84C0[], lbl_803D84C8[];
static inline f64 UnsignedToDouble8032(u32 x) {
    union { f64 d; u32 w[2]; } u;
    u.w[0] = 0x43300000;
    u.w[1] = x;
    return u.d - lbl_803D84C0[0];
}
static inline f64 SignedToDouble8032(s32 x) {
    union { f64 d; u32 w[2]; } u;
    u.w[0] = 0x43300000;
    u.w[1] = (u32)x ^ 0x80000000;
    return u.d - lbl_803D84C8[0];
}
static inline void SetPieceUV8032(f32 *qa, f32 *qb, f32 *qc, f32 *qd, f32 *size, u8 kind, Vec2f8032 tex, s32 a, s32 bx, s32 by) {
    extern u8 lbl_80424138[];
    u8 *T = lbl_80424138 + kind * 10;
    f32 *s = &tex.x;
    u8 i1 = T[9];
    u8 i2 = T[8];
    f32 fx = size[0] / ((f32)(T[bx + i2] - T[a + i2]) * s[i2]);
    f32 fy = size[1] / ((f32)(T[by + i1] - T[a + i1]) * s[i1]);
    f32 x;
    qc[i2] = T[a + i2];
    qa[i2] = T[a + i2];
    qb[i1] = T[a + i1];
    qa[i1] = T[a + i1];
    x = T[a + i2] + fx;
    qb[i2] = x;
    qd[i2] = x;
    x = T[a + i1] + fy;
    qc[i1] = x;
    qd[i1] = x;
}

#pragma global_optimizer reset

#pragma sdata2_size 0
#pragma global_optimizer on
extern "C" void fn_8032DC60(void *arg0, Vec2f8032 *arg1, u8 *arg2, Rect8032 *arg3, u8 arg4) {
    s32 fn_80325490(void *, u8);
    void fn_80325540(s32, u8);
    void fn_80325B90(void *, void *, u8, s32, void *, u8);
    extern const f32 lbl_803D84B8[];
    f32 uv[4][2];
    s32 colors[4];
    f32 pos[2];
    f32 size[2];
    s32 base;
    s32 ret;
    u8 kind;

    colors[0] = -1; colors[1] = -1; colors[2] = -1; colors[3] = -1;
    size[0] = lbl_803D84B8[0];
    size[1] = lbl_803D84B8[0];
    base = fn_80325490(0, arg4);

    ret = M2C_FIELD(arg2, Sub8032D570 **, 4)->v0C(base, arg4);
    pos[0] = arg1->x;
    pos[1] = arg1->y;
    size[0] = M2C_FIELD(arg0, f32 *, 0x4C) - arg3->x1;
    size[1] = arg3->y0;
    kind = arg2[0];
    {
    Vec2f8032 tex = fn_8032A1C0(M2C_FIELD(arg2, void **, 4), 0);
    extern u8 lbl_80424138[];
    u8 *T = lbl_80424138 + kind * 10;
    f32 *s = &tex.x;
    u8 i1 = T[9];
    u8 i2 = T[8];
    f32 fx = size[0] / ((f32)(T[2 + i2] - T[0 + i2]) * s[i2]);
    f32 fy = size[1] / ((f32)(T[4 + i1] - T[0 + i1]) * s[i1]);
    f32 x;
    uv[2][i2] = T[0 + i2];
    uv[0][i2] = T[0 + i2];
    uv[1][i1] = T[0 + i1];
    uv[0][i1] = T[0 + i1];
    x = T[0 + i2] + fx;
    uv[1][i2] = x;
    uv[3][i2] = x;
    x = T[0 + i1] + fy;
    uv[2][i1] = x;
    uv[3][i1] = x;
    }
    fn_80325540(ret, 1);
    fn_80325B90(pos, size, 1, (s32)uv[0], (void *)((u32)colors & -(ret != 0)), arg4);

    ret = M2C_FIELD(arg2, Sub8032D570 **, 0xC)->v0C(base, arg4);
    pos[0] = arg1->x + M2C_FIELD(arg0, f32 *, 0x4C) - arg3->x1;
    pos[1] = arg1->y;
    size[0] = arg3->x1;
    size[1] = M2C_FIELD(arg0, f32 *, 0x50) - arg3->y1;
    kind = arg2[8];
    {
    Vec2f8032 tex = fn_8032A1C0(M2C_FIELD(arg2, void **, 0xC), 0);
    extern u8 lbl_80424138[];
    u8 *T = lbl_80424138 + kind * 10;
    f32 *s = &tex.x;
    u8 i1 = T[9];
    u8 i2 = T[8];
    f32 fx = size[0] / ((f32)(T[0 + i2] - T[2 + i2]) * s[i2]);
    f32 fy = size[1] / ((f32)(T[6 + i1] - T[2 + i1]) * s[i1]);
    f32 x;
    uv[3][i2] = T[2 + i2];
    uv[1][i2] = T[2 + i2];
    uv[0][i1] = T[2 + i1];
    uv[1][i1] = T[2 + i1];
    x = T[2 + i2] + fx;
    uv[0][i2] = x;
    uv[2][i2] = x;
    x = T[2 + i1] + fy;
    uv[3][i1] = x;
    uv[2][i1] = x;
    }
    fn_80325540(ret, 1);
    fn_80325B90(pos, size, 1, (s32)uv[0], ret != 0 ? (void *)colors : NULL, arg4);

    ret = M2C_FIELD(arg2, Sub8032D570 **, 0x1C)->v0C(base, arg4);
    pos[0] = arg1->x + arg3->x0;
    pos[1] = arg1->y + M2C_FIELD(arg0, f32 *, 0x50) - arg3->y1;
    size[0] = M2C_FIELD(arg0, f32 *, 0x4C) - arg3->x0;
    size[1] = arg3->y1;
    kind = arg2[0x18];
    {
    Vec2f8032 tex = fn_8032A1C0(M2C_FIELD(arg2, void **, 0x1C), 0);
    extern u8 lbl_80424138[];
    u8 *T = lbl_80424138 + kind * 10;
    f32 *s = &tex.x;
    u8 i1 = T[9];
    u8 i2 = T[8];
    f32 fx = size[0] / ((f32)(T[4 + i2] - T[6 + i2]) * s[i2]);
    f32 fy = size[1] / ((f32)(T[2 + i1] - T[6 + i1]) * s[i1]);
    f32 x;
    uv[1][i2] = T[6 + i2];
    uv[3][i2] = T[6 + i2];
    uv[2][i1] = T[6 + i1];
    uv[3][i1] = T[6 + i1];
    x = T[6 + i2] + fx;
    uv[2][i2] = x;
    uv[0][i2] = x;
    x = T[6 + i1] + fy;
    uv[1][i1] = x;
    uv[0][i1] = x;
    }
    fn_80325540(ret, 1);
    fn_80325B90(pos, size, 1, (s32)uv[0], ret != 0 ? (void *)colors : NULL, arg4);

    ret = M2C_FIELD(arg2, Sub8032D570 **, 0x14)->v0C(base, arg4);
    pos[0] = arg1->x;
    pos[1] = arg1->y + arg3->y0;
    size[0] = arg3->x0;
    size[1] = M2C_FIELD(arg0, f32 *, 0x50) - arg3->y0;
    kind = arg2[0x10];
    {
    Vec2f8032 tex = fn_8032A1C0(M2C_FIELD(arg2, void **, 0x14), 0);
    extern u8 lbl_80424138[];
    u8 *T = lbl_80424138 + kind * 10;
    f32 *s = &tex.x;
    u8 i1 = T[9];
    u8 i2 = T[8];
    f32 fx = size[0] / ((f32)(T[6 + i2] - T[4 + i2]) * s[i2]);
    f32 fy = size[1] / ((f32)(T[0 + i1] - T[4 + i1]) * s[i1]);
    f32 x;
    uv[0][i2] = T[4 + i2];
    uv[2][i2] = T[4 + i2];
    uv[3][i1] = T[4 + i1];
    uv[2][i1] = T[4 + i1];
    x = T[4 + i2] + fx;
    uv[3][i2] = x;
    uv[1][i2] = x;
    x = T[4 + i1] + fy;
    uv[0][i1] = x;
    uv[1][i1] = x;
    }
    fn_80325540(ret, 1);
    fn_80325B90(pos, size, 1, (s32)uv[0], ret != 0 ? (void *)colors : NULL, arg4);
}
#pragma global_optimizer reset
#pragma sdata2_size reset
extern "C" Rect8032 fn_8032F060(void *arg0, s32 arg1, void *arg2) {
    Rect8032 r = {0.0f, 0.0f, 0.0f, 0.0f};

    switch (arg1) {
    case 1: {
        Vec2f8032 v = fn_8032A1C0(M2C_FIELD(arg2, void **, 4), 0);
        r.x0 = v.x;
        r.y0 = v.y;
        r.x1 = v.x;
        r.y1 = v.y;
        break;
    }
    case 4:
    case 8: {
        Vec2f8032 v = fn_8032A1C0(M2C_FIELD(arg2, void **, 4), 0);
        r.x0 = v.x;
        r.y0 = v.y;
        v = fn_8032A1C0(M2C_FIELD(arg2, void **, 0x1C), 0);
        r.x1 = v.x;
        r.y1 = v.y;
        break;
    }
    }
    return r;
}

#pragma cplusplus reset

s32 fn_8032F160(void *arg0, u32 arg1) {
    if (arg1 >= (u8) M2C_FIELD(arg0, u8 *, 0x100)) {
        return 0;
    }
    return M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xFC) + (arg1 * 8)), s32 *, 4);
}

#pragma cplusplus on
extern "C" void fn_8032F190(VObj8032 *arg0) {
    arg0->slot21();
}
#pragma cplusplus reset

void *fn_8032F1A0(void) {
    extern u8 lbl_804E73D8[720];

    return &lbl_804E73D8;
}

