/* Functions from 0x80079480 to 0x8007BD18, found by decomp-toolkit. */
#include "common.h"
void *fn_803AF448(void *);
void fn_8037D0E8(void *,s32);
void *fn_803ACD98(void *,const char *,s32,s32);
s32 strlen(const char *);
extern char lbl_803E891C[12],lbl_8056F0E0[8];

/* ---- types and data of the file's static initialiser (defined at the end; merged from auto/text_8007BD18.c) ---- */
extern const u32 lbl_803E8840[0x37];
extern char lbl_803E8928[];
extern u32 lbl_803E8940[0x8];
extern u32 lbl_803E8960[0x10];

#pragma push
#pragma dont_inline off
static inline void ReleaseValue79(void *node) {
void *p=M2C_FIELD(node,void**,8);
if(p && --M2C_FIELD(p,s32*,8)==0) fn_8037D0E8(p,0);
}
static inline void AppendInt79(void *parent,s32 value) {
void *node=fn_803AF448(parent);
M2C_FIELD(node,s32*,4)=0; M2C_FIELD(node,s32*,0x10)=0; M2C_FIELD(node,s32*,0xC)=value;
ReleaseValue79(node); M2C_FIELD(node,void**,8)=0;
}
static inline void AppendFloat79(void *parent,f32 value) {
void *node=fn_803AF448(parent);
M2C_FIELD(node,s32*,4)=0; M2C_FIELD(node,s32*,0x10)=1; M2C_FIELD(node,f32*,0xC)=value;
ReleaseValue79(node); M2C_FIELD(node,void**,8)=0;
}
static inline void *AppendGroup79(void *parent,const char *name) {
void *node=fn_803AF448(parent); void *str; s32 len;
M2C_FIELD(node,s32*,4)=1; M2C_FIELD(node,s32*,0x10)=2;
ReleaseValue79(node);
if(name && *name) { len=strlen(name); if(!name || len<=0) str=0; else str=fn_803ACD98((u8*)node+8,name,len,0); M2C_FIELD(node,void**,8)=str; }
else M2C_FIELD(node,void**,8)=0;
return node;
}
#pragma pop
extern u8 lbl_8043B210[];


static inline void SetHidden8007(void *arg0,s32 hidden) {
    void *p=M2C_FIELD(arg0,void**,0xBC);
    if(hidden) {M2C_FIELD(arg0,u32*,4)|=0x40;M2C_FIELD(p,u32*,0xF0)&=~0x8000;}
    else {M2C_FIELD(arg0,u32*,4)&=~0x40;M2C_FIELD(p,u32*,0xF0)|=0x8000;}
}
typedef struct Flags8007 { u32 tag; u32 high:25; u32 hidden:1; u32 low:6; } Flags8007;
typedef union Color8007 { u32 value; struct { u32 alpha:8; u32 rgb:24; } bits; } Color8007;

static inline u32 SetAlpha8007(u32 rgb,s32 alpha) { Color8007 c; c.value=rgb&0xFFFFFF; c.bits.alpha=alpha; return c.value; }


static inline void SetAlpha4_8007(void *node,f32 a) {
    void *p=M2C_FIELD(node,void**,0xA8);
    Color8007 color;
    f32 s=255.0f*a;
    color.value=M2C_FIELD(p,u32*,116)&0xFFFFFF; color.bits.alpha=(s32)s; M2C_FIELD(p,u32*,116)=color.value;
    color.value=M2C_FIELD(p,u32*,120)&0xFFFFFF; color.bits.alpha=(s32)s; M2C_FIELD(p,u32*,120)=color.value;
    color.value=M2C_FIELD(p,u32*,124)&0xFFFFFF; color.bits.alpha=(s32)s; M2C_FIELD(p,u32*,124)=color.value;
    color.value=M2C_FIELD(p,u32*,128)&0xFFFFFF; color.bits.alpha=(s32)s; M2C_FIELD(p,u32*,128)=color.value;
}

typedef union { u64 v; struct { s32 hi, lo; } i; } ScriptWord79;

typedef struct Rect8007 {
    f32 x, y, w, h;
} Rect8007;

typedef struct View8007 {
    u8 pad[0xC];
    s16 w, h;
    u8 pad2[8];
    f32 l, t, r, b;
} View8007;

#pragma cplusplus on
struct VNode8007 {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void destroy();
};
#pragma cplusplus reset

static inline void SetScale8007(void *arg0, f32 xy, f32 z) {
    void *p;

    p = M2C_FIELD(arg0, void **, 0xC0);
    M2C_FIELD(p, f32 *, 0xBC) = xy;
    M2C_FIELD(p, s32 *, 0xF0) = (s32) (M2C_FIELD(p, s32 *, 0xF0) | 0x80000000);
    p = M2C_FIELD(arg0, void **, 0xC0);
    M2C_FIELD(p, f32 *, 0xC0) = xy;
    M2C_FIELD(p, s32 *, 0xF0) = (s32) (M2C_FIELD(p, s32 *, 0xF0) | 0x80000000);
    p = M2C_FIELD(arg0, void **, 0xC0);
    M2C_FIELD(p, f32 *, 0xA0) = z;
    M2C_FIELD(p, s32 *, 0xF0) = (s32) (M2C_FIELD(p, s32 *, 0xF0) | 0x80000000);
}

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct DelObj : ObjBase {
    virtual ~DelObj();
};
extern "C" void fn_80079B64(void *);
#pragma cplusplus reset

static inline void *GetBlendSource8007(void *arg0) {
    void *temp;

    if (M2C_FIELD(arg0, void **, 0xB4) != NULL) {
        return M2C_FIELD(arg0, void **, 0xB4);
    }
    temp = M2C_FIELD(arg0, void **, 0x214);
    if (temp != NULL && M2C_FIELD(arg0, u32 *, 0x9C) == 1) {
        return (u8 *)temp + 0x9C;
    }
    return NULL;
}

static inline void SetPalette8007(void *arg0, void *arg1) {
    M2C_UNK fn_8036CDEC(void *, void *);

    fn_8036CDEC(M2C_FIELD(arg0, void **, 0x3C), arg1);
}



#pragma dont_inline on
void *fn_80079480(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void fn_80093C3C(void *, void *, s32);
    void fn_80079690(void *);
    void fn_80079524(void *);
    
    s32 var_r0;
    void *temp_r4;

    fn_80093C3C(arg0, arg1, 0x106);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E8960;
    fn_80079690(arg0);
    fn_80079524(arg0);
    M2C_FIELD(arg0, s32 *, 0xA0) = arg5;
    var_r0 = 4;
    M2C_FIELD(arg0, s32 *, 0x94) = arg2;
    M2C_FIELD(arg0, s32 *, 0x98) = arg3;
    M2C_FIELD(arg0, s32 *, 0x9C) = arg4;
    if (arg4 == 0) {
        var_r0 = 2;
    }
    M2C_FIELD(arg0, s32 *, 0xA4) = var_r0;
    temp_r4 = M2C_FIELD(arg0, void **, 0xC0);
    M2C_FIELD(temp_r4, f32 *, 0xAC) = 320.0f;
    M2C_FIELD(temp_r4, s32 *, 0xF0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0xF0) | 0x80000000);
    return arg0;
}

void fn_80079524(void *arg0) {
s32 fn_8000D760(M2C_UNK);
void fn_80079C14(void *,s32);
void *fn_800B694C(void *);
M2C_UNK fn_800B6BC4();
void fn_8009518C(void *,void *);
void *p;
M2C_FIELD(arg0,s32 *,0xA0)=0;
p=(void *)fn_8000D760(0x110);
if(p) p=fn_800B694C(p);
M2C_FIELD(arg0,void **,0xB8)=p;
p=(void *)fn_8000D760(0x110);
if(p) p=fn_800B694C(p);
M2C_FIELD(arg0,void **,0xBC)=p;
p=(void *)fn_8000D760(0x110);
if(p) p=fn_800B694C(p);
M2C_FIELD(arg0,void **,0xC0)=p;
fn_800B6BC4(M2C_FIELD(arg0,void **,0xB8),M2C_FIELD(arg0,void **,0xBC));
fn_800B6BC4(M2C_FIELD(arg0,void **,0xC0),M2C_FIELD(arg0,void **,0xB8));
M2C_FIELD(arg0,s32 *,0x94)=0;
M2C_FIELD(arg0,s32 *,0x98)=0;
M2C_FIELD(arg0,s32 *,0x9C)=0;
M2C_FIELD(arg0,s32 *,0xA4)=2;
M2C_FIELD(arg0,s32 *,0xAC)=8;
M2C_FIELD(arg0,s32 *,0xA8)=1;
fn_80079C14(arg0,3);
M2C_FIELD(arg0,u32 *,4)|=0xC0;
M2C_FIELD(M2C_FIELD(arg0,void **,0xBC),u32 *,0xF0)&=~0x8000;
M2C_FIELD(arg0,s32 *,0xB4)=0;
M2C_FIELD(arg0,s32 *,0xB0)=0;
M2C_FIELD(arg0,s32 *,0x214)=0;
M2C_FIELD(arg0,s32 *,0x21C)=0;
p=(void *)fn_8000D760(0x114);
if(p) {
fn_800B694C(p);
M2C_FIELD(p,void **,0x10)=lbl_803E8940;
M2C_FIELD(p,void **,0x110)=arg0;
}
M2C_FIELD(arg0,void **,0x228)=p;
fn_800B6BC4(p,M2C_FIELD(arg0,void **,0xC0));
M2C_FIELD(M2C_FIELD(arg0,void **,0x228),s32 *,0xE8)=0xFFFE;
M2C_FIELD(M2C_FIELD(arg0,void **,0x228),u32 *,0xF0)|=0x1000;
M2C_FIELD(arg0,u32 *,0)=0x4E4C504D;
fn_8009518C(arg0,(void *)lbl_803E8840);
}

void fn_80079690(void *arg0) {
    

    M2C_FIELD(arg0, s32 *, 0x218) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, f32 *, 0x210) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x20C) = 0;
    M2C_FIELD(arg0, s32 *, 0x220) = 0;
    M2C_FIELD(arg0, s32 *, 0x224) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
}

#pragma cplusplus on
extern "C" void fn_80079858(void *);
extern "C" void fn_80093D04(void *,s32);
extern "C" void fn_80017884(void *);
extern "C" void *fn_800796B8(void *arg0,s32 arg1){
DelObj *p;
if(arg0){
M2C_FIELD(arg0,void **,0x10)=lbl_803E8960;
((void (*)(void *))fn_80079858)(arg0);
p=M2C_FIELD(arg0,DelObj **,192);if(p){delete p;M2C_FIELD(arg0,void **,192)=0;}
p=M2C_FIELD(arg0,DelObj **,184);if(p){delete p;M2C_FIELD(arg0,void **,184)=0;}
p=M2C_FIELD(arg0,DelObj **,188);if(p){delete p;M2C_FIELD(arg0,void **,188)=0;}
p=M2C_FIELD(arg0,DelObj **,180);if(p){delete p;M2C_FIELD(arg0,void **,180)=0;}
p=M2C_FIELD(arg0,DelObj **,552);if(p){delete p;M2C_FIELD(arg0,void **,552)=0;}
fn_80093D04(arg0,0);
if(arg1>0)fn_80017884(arg0);
}
return arg0;
}
#pragma cplusplus reset

void *fn_80079800(void *arg0, s32 arg1) {
    M2C_UNK fn_800B6A00(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_800B6A00(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_80095D1C(s32);
extern "C" void fn_8007E6CC(void *, s32);
extern "C" void fn_80079858(void *arg0) {
 VNode8007 *node;
 VNode8007 *next;
 void *obj;
 node=M2C_FIELD(arg0,VNode8007 **,0x218);
 if(node != NULL) {node->v3(); M2C_FIELD(arg0,void **,0x218)=NULL;}
 if(M2C_FIELD(arg0,DelObj **,0x220)!=NULL) {delete M2C_FIELD(arg0,DelObj **,0x220); M2C_FIELD(arg0,void **,0x220)=NULL;}
 if(M2C_FIELD(arg0,DelObj **,0x224)!=NULL) {delete M2C_FIELD(arg0,DelObj **,0x224); M2C_FIELD(arg0,void **,0x224)=NULL;}
 node=M2C_FIELD(arg0,VNode8007 **,0xC4);
 while(node!=NULL) {next=M2C_FIELD(node,VNode8007 **,0xB0); if(node!=NULL) node->destroy(); node=next;}
 M2C_FIELD(arg0,void **,0xC4)=NULL;
 if(M2C_FIELD(arg0,s32 *,0xC8)!=0) {
 obj=fn_80095D1C(0x10A);
 if(obj!=NULL) fn_8007E6CC(obj,M2C_FIELD(arg0,s32 *,0xC8));
 M2C_FIELD(arg0,s32 *,0xC8)=0;
 }
 M2C_FIELD(arg0,u32 *,4)&=~0x8000;
}
#pragma cplusplus reset

void fn_80079978(void *arg0, s32 arg1) {
    M2C_UNK fn_80079A30(void *, s32);

    M2C_FIELD(arg0, s32 *, 0x214) = arg1;
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFFFF7F);
    } else {
        fn_80079A30(arg0, -1);
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x80);
    }
}

#pragma dont_inline off

void fn_800799D0(void *arg0) {
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x214);
    if (temp_r4 != NULL) {
        if (M2C_FIELD(temp_r4, s32 *, 4) & 0x80) {
            temp_r3 = M2C_FIELD(arg0, void **, 0x228);
            M2C_FIELD(temp_r3, s32 *, 0xF0) = (s32) (M2C_FIELD(temp_r3, s32 *, 0xF0) | 0x8000);
            return;
        }
        temp_r3_2 = M2C_FIELD(arg0, void **, 0x228);
        M2C_FIELD(temp_r3_2, s32 *, 0xF0) = (s32) (M2C_FIELD(temp_r3_2, s32 *, 0xF0) & 0xFFFF7FFF);
    }
}

void fn_80079A10(void *arg0) {
    M2C_UNK fn_800B6C20(s32);
    u32 flags;

    flags = M2C_FIELD(arg0, u32 *, 4);
    if (!(flags & 0x80)) {
        return;
    }
    if (!(flags & 0x8000)) {
        return;
    }
    fn_800B6C20(M2C_FIELD(arg0, s32 *, 0xBC));
}

#pragma dont_inline on
M2C_UNK fn_80079A30(void *arg0, s32 arg1) {
    void *var_r3;

    for (var_r3 = M2C_FIELD(arg0, void **, 0xC4); var_r3 != NULL; var_r3 = M2C_FIELD(var_r3, void **, 0xB0)) {
        if (arg1 == -1 || arg1 == M2C_FIELD(var_r3, s32 *, 0xA0)) {
            return (M2C_UNK)var_r3;
        }
    }
    return 0;
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_80079A64(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r3;

    for (var_r3 = M2C_FIELD(arg1, s32 *, 0xB0); var_r3 != 0; var_r3 = M2C_FIELD(var_r3, s32 *, 0xB0)) {
        if (arg2 == -1 || arg2 == M2C_FIELD(var_r3, s32 *, 0xA0)) {
            return var_r3;
        }
    }
    return 0;
}
#pragma dont_inline off

void fn_80079A98(void *arg0, s32 arg1) {
    s32 fn_8000D760(M2C_UNK);
    void fn_80079B64(void *);
    s32 fn_80092DF0();
    M2C_UNK fn_80092E80(s32, s32);
    s32 var_r3;

    if ((s32) M2C_FIELD(arg0, s32 *, 0xB4) == 0) {
        var_r3 = fn_8000D760(0x334);
        if (var_r3 != 0) {
            var_r3 = fn_80092DF0();
        }
        M2C_FIELD(arg0, s32 *, 0xB4) = var_r3;
    }
    fn_80092E80(M2C_FIELD(arg0, s32 *, 0xB4), arg1);
    fn_80079B64(arg0);
}

#pragma cplusplus on
extern "C" void fn_80079B04(void *arg0) {
    DelObj *owned;

    owned = M2C_FIELD(arg0, DelObj **, 0xB4);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0xB4) = NULL;
    }
    fn_80079B64(arg0);
}
#pragma cplusplus reset

void fn_80079B64(void *arg0) {
M2C_UNK fn_800930F8(void *, void *, void *, s32);
M2C_UNK fn_8036CDEC(void *, void *);
u8 buf[0x400];
void *obj; void *src; void *param; void *dflt; s32 count;
obj=M2C_FIELD(arg0,void**,0x218);
if(obj) {
src=GetBlendSource8007(arg0);
param=M2C_FIELD(arg0,void**,0xC8);
count=M2C_FIELD(param,s32*,0x528);
dflt=(u8*)param+0x128;
if(src && count>0) {
fn_800930F8(src,buf,dflt,count);
fn_8036CDEC(M2C_FIELD(M2C_FIELD(arg0,void**,0x218),void**,0x3C),buf);
} else fn_8036CDEC(M2C_FIELD(obj,void**,0x3C),dflt);
}
}

void fn_80079C14(void *arg0, s32 arg1) {
    void *temp_r3;

    M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x94) = arg1;
    temp_r3 = M2C_FIELD(arg0, void **, 0xB8);
    M2C_FIELD(temp_r3, s32 *, 0xF0) = (s32) (M2C_FIELD(temp_r3, s32 *, 0xF0) | 0x800);
}

s32 fn_80079C30(void *arg0, f32 *arg1, f32 *arg2) {
    
    s32 temp_r0;
    void *temp_r7;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC8);
    if (temp_r0 == 0) {
        return 0;
    }
    temp_r7 = (void *) (temp_r0 + 0xA0);
    if (temp_r7 == NULL) {
        return 0;
    }
    arg1[0] = 0.0f;
    arg1[2] = M2C_FIELD(temp_r7, s16 *, 0xC);
    arg1[1] = 0.0f;
    arg1[3] = M2C_FIELD(temp_r7, s16 *, 0xE);
    arg2[0] = arg1[0] - M2C_FIELD(temp_r7, f32 *, 0x18);
    arg2[2] = arg1[2] + M2C_FIELD(temp_r7, f32 *, 0x20);
    arg2[1] = arg1[1] - M2C_FIELD(temp_r7, f32 *, 0x1C);
    arg2[3] = arg1[3] + M2C_FIELD(temp_r7, f32 *, 0x24);
    return 1;
}

void fn_80079CEC(void *arg0) {

}

#pragma cplusplus on
extern "C" void fn_80079CF0(void *arg0) {
    DelObj *owned;

    owned = M2C_FIELD(arg0, DelObj **, 0x220);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0x220) = NULL;
    }
    owned = M2C_FIELD(arg0, DelObj **, 0x224);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0x224) = NULL;
    }
}

#pragma global_optimizer off
#pragma dont_inline off
extern "C" void fn_80079D74(void *arg0,void *arg1,const char *arg2) {
void fn_80090B48(void *,s32); void fn_80093760(void *,void *);
const char *name2,*name3; void *group,*node,*item;
group=AppendGroup79(arg1,arg2);
AppendInt79(group,(u8)M2C_FIELD(arg0,u32*,4));
AppendInt79(group,M2C_FIELD(arg0,s32*,148));
AppendInt79(group,M2C_FIELD(arg0,s32*,152));
AppendInt79(group,M2C_FIELD(arg0,s32*,156));
AppendInt79(group,M2C_FIELD(arg0,s32*,160));
AppendInt79(group,M2C_FIELD(arg0,s32*,164));
AppendInt79(group,M2C_FIELD(arg0,s32*,168));
AppendInt79(group,M2C_FIELD(arg0,s32*,172));
AppendInt79(group,M2C_FIELD(arg0,s32*,176));
fn_80090B48(group,M2C_FIELD(arg0,s32*,0xB8));
fn_80090B48(group,M2C_FIELD(arg0,s32*,0xBC));
fn_80090B48(group,M2C_FIELD(arg0,s32*,0xC0));
if(M2C_FIELD(arg0,void**,0xB4)) fn_80093760(M2C_FIELD(arg0,void**,0xB4),group);
item=(void*)fn_80079A30(arg0,-1); name2=lbl_8056F0E0; name3=lbl_803E891C;
for(;item;item=(void*)fn_80079A64(arg0,(s32)item,-1)) {
if(M2C_FIELD(item,s32*,0xA0)==2) goto type2;
if(M2C_FIELD(item,s32*,0xA0)==3) goto type3;
goto next;
type2: {
node=AppendGroup79(group,name2);
AppendInt79(node,M2C_FIELD(item,s32*,180));
AppendInt79(node,M2C_FIELD(item,s32*,184));
AppendInt79(node,M2C_FIELD(item,s32*,188));
AppendInt79(node,M2C_FIELD(item,s32*,192));
AppendFloat79(node,M2C_FIELD(item,void**,0xE4)?M2C_FIELD(M2C_FIELD(item,void**,0xE4),f32*,0x3C):0.0f);
} goto next;
type3: {
node=AppendGroup79(group,name3);
AppendInt79(node,M2C_FIELD(item,s32*,0xC0));
AppendInt79(node,M2C_FIELD(item,s32*,0xB8)!=0);
}
next:;
}
}
#pragma dont_inline reset
#pragma global_optimizer reset

#pragma cplusplus reset

void fn_8007A490(void *arg0) {
    void *p;

    p = M2C_FIELD(arg0, void **, 0xC8);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x10);
    if (p != NULL) {
        SetScale8007(arg0, M2C_FIELD(p, f32 *, 0x52C), M2C_FIELD(p, f32 *, 0x530));
    }
}

void fn_8007A4F0(void *arg0) {
    
    

    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFFFFEF);
    SetScale8007(arg0, 1.0f, 0.0f);
}

void fn_8007A544(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_8007A570(void *arg0) {
    void fn_80079858(void *);
    void fn_80079690(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_80079858(arg0);
    fn_80079690(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_8007A5B8(void *arg0) {
    void fn_803AD26C(void *);
    s32 fn_803AD36C(void *);
    u64 fn_803AD5E0(void *, s32);
    u64 fn_803AD394(void *);
    u64 fn_803AD6E0(void *, void *, s32);
    u64 fn_803AD7F8(void *);
    u64 fn_803AD888(void *, void *);
    s32 fn_8000D760(M2C_UNK);
    s32 fn_80092DF0();
    void fn_80093988(void *, void *);
    void fn_8009110C(void *, void *);
    void fn_8009429C(void *, s32 *);
    void fn_8009507C(void *, s32, s32 *, s32 *, s32 *, s32 *, f32 *);
    void fn_80094DF4(void *, s32);
    void fn_80094B14(void *, s32, s32, s32 *, s32 *, s32 *, s32 *);
    void fn_80094A88(void *, s32, s32, s32 *, s32 *, s32 *);
    M2C_UNK fn_80079A30(void *, s32);
    s32 fn_80079A64(void *, s32, s32);
    void fn_80079858(void *);
    void fn_80079690(void *);
    extern char lbl_8056F0E8[6];
    extern char lbl_8056F0F0[8];
    ScriptWord79 src, x, y, z;
    ScriptWord79 t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11, t12, t13, t14, t15, t16, t17, t18;
    ScriptWord79 t19, c19, t20, c20, t21, c21, t22, c22, t23;
    ScriptWord79 u0, u1, u2, u3, u4, u5, u6, u7, u8_, u9, u10, u11;
    ScriptWord79 v0, v1, v2, v3, v4, v5;
    ScriptWord79 w0, w1, u12;
    s32 a, b, c, d;
    f32 f;
    s32 k0, k1, k2, k3;
    s32 m0, m1, m2;
    s32 zero;
    ScriptWord79 *p;
    s32 node;
    s32 obj;
    f32 fv;
    s32 g, h;

    p = M2C_FIELD(arg0, ScriptWord79 **, 0x38);
    src.i.hi = p->i.hi;
    src.i.lo = p->i.lo;
    fn_803AD26C(&x);
    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        fn_80079858(arg0);
        fn_80079690(arg0);
        t0.v = fn_803AD5E0(&src, 0); x = t0;
        M2C_FIELD(arg0, u32 *, 4) &= 0xFFFF0000;
        t1.v = fn_803AD394(&x);
        M2C_FIELD(arg0, u32 *, 4) |= (u16)t1.i.lo;
        t2.v = fn_803AD7F8(&x); x = t2;
        t3.v = fn_803AD394(&x); M2C_FIELD(arg0, s32 *, 0x94) = t3.i.lo;
        t4.v = fn_803AD7F8(&x); x = t4;
        t5.v = fn_803AD394(&x); M2C_FIELD(arg0, s32 *, 0x98) = t5.i.lo;
        t6.v = fn_803AD7F8(&x); x = t6;
        t7.v = fn_803AD394(&x); M2C_FIELD(arg0, s32 *, 0x9C) = t7.i.lo;
        t8.v = fn_803AD7F8(&x); x = t8;
        t9.v = fn_803AD394(&x); M2C_FIELD(arg0, s32 *, 0xA0) = t9.i.lo;
        t10.v = fn_803AD7F8(&x); x = t10;
        t11.v = fn_803AD394(&x); M2C_FIELD(arg0, s32 *, 0xA4) = t11.i.lo;
        t12.v = fn_803AD7F8(&x); x = t12;
        t13.v = fn_803AD394(&x); M2C_FIELD(arg0, s32 *, 0xA8) = t13.i.lo;
        t14.v = fn_803AD7F8(&x); x = t14;
        t15.v = fn_803AD394(&x); M2C_FIELD(arg0, s32 *, 0xAC) = t15.i.lo;
        t16.v = fn_803AD7F8(&x); x = t16;
        t17.v = fn_803AD394(&x); M2C_FIELD(arg0, s32 *, 0xB0) = t17.i.lo;
        t18.v = fn_803AD7F8(&x); x = t18;
        t19.v = fn_803AD6E0(&src, lbl_8056F0E8, 0); x = t19; c19 = t19;
        fn_8009110C(&c19, M2C_FIELD(arg0, void **, 0xB8));
        t20.v = fn_803AD6E0(&src, lbl_8056F0E8, 1); x = t20; c20 = t20;
        fn_8009110C(&c20, M2C_FIELD(arg0, void **, 0xBC));
        t21.v = fn_803AD6E0(&src, lbl_8056F0E8, 2); x = t21; c21 = t21;
        fn_8009110C(&c21, M2C_FIELD(arg0, void **, 0xC0));
        t22.v = fn_803AD6E0(&src, lbl_8056F0F0, 0); x = t22;
        if (fn_803AD36C(&x) != 0xC0) {
            if (M2C_FIELD(arg0, s32 *, 0xB4) == 0) {
                obj = fn_8000D760(0x334);
                if (obj != 0) {
                    obj = fn_80092DF0(obj);
                }
                M2C_FIELD(arg0, s32 *, 0xB4) = obj;
            }
            c22 = x;
            fn_80093988(M2C_FIELD(arg0, void **, 0xB4), &c22);
        }
        t23.v = fn_803AD6E0(&src, lbl_8056F0E0, 0); x = t23;
        while (fn_803AD36C(&x) != 0xC0) {
            u0.v = fn_803AD5E0(&x, 0); y = u0;
            u1.v = fn_803AD394(&y);
            u2.v = fn_803AD7F8(&y); y = u2;
            u3.v = fn_803AD394(&y);
            u4.v = fn_803AD7F8(&y); y = u4;
            u5.v = fn_803AD394(&y);
            u6.v = fn_803AD7F8(&y); y = u6;
            u7.v = fn_803AD394(&y);
            u8_.v = fn_803AD7F8(&y); y = u8_;
            u9.v = fn_803AD394(&y);
            fv = *(f32 *)&u9.i.lo;
            u10.v = fn_803AD7F8(&y); y = u10;
            f = fv;
            d = u7.i.lo;
            c = u5.i.lo;
            b = u3.i.lo;
            a = u1.i.lo;
            fn_8009507C(arg0, 0x1061002, &a, &b, &c, &d, &f);
            u11.v = fn_803AD888(&x, lbl_8056F0E0); x = u11;
        }
        fn_80094DF4(arg0, 0x1061000);
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 1:
        v0.v = fn_803AD6E0(&src, lbl_803E891C, 0); x = v0;
        while (fn_803AD36C(&x) != 0xC0) {
            v1.v = fn_803AD5E0(&x, 0); z = v1;
            v2.v = fn_803AD394(&z); g = v2.i.lo;
            v3.v = fn_803AD7F8(&z); z = v3;
            v4.v = fn_803AD394(&z); h = v4.i.lo;
            v5.v = fn_803AD7F8(&z); z = v5;
            for (node = fn_80079A30(arg0, -1); node != 0; node = fn_80079A64(arg0, node, -1)) {
                if (h != 0) {
                    k3 = 1;
                    k2 = g;
                    k1 = 0;
                    k0 = 3;
                    fn_80094B14(arg0, node, 0x10B1000, &k0, &k1, &k2, &k3);
                } else {
                    m2 = g;
                    m1 = 1;
                    m0 = 3;
                    fn_80094A88(arg0, node, 0x10B1000, &m0, &m1, &m2);
                }
            }
            w0.v = fn_803AD888(&x, lbl_803E891C); x = w0;
        }
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 2:
        w1.v = fn_803AD5E0(&src, 0); x = w1;
        M2C_FIELD(arg0, u32 *, 4) &= 0xFFFFFF00;
        u12.v = fn_803AD394(&x);
        M2C_FIELD(arg0, u32 *, 4) |= (u16)u12.i.lo;
        if (M2C_FIELD(arg0, u32 *, 4) & 0x40) {
            M2C_FIELD(arg0, u32 *, 4) |= 0x40;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), u32 *, 0xF0) &= ~0x8000;
        } else {
            M2C_FIELD(arg0, u32 *, 4) &= ~0x40;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), u32 *, 0xF0) |= 0x8000;
        }
        zero = 0;
        fn_8009429C(arg0, &zero);
        break;
    }
}

#pragma use_lmw_stmw on
void fn_8007ACC4(void *arg0) {
#pragma dont_inline on
    M2C_UNK fn_80079A30(void *, s32);
    s32 fn_80079A64(void *, s32, s32);
    M2C_UNK fn_80094C50(void *, void *, u32, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *);
    void fn_80079CEC(void *);
    void fn_80079CF0(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp38, sp34, sp30, sp2C, sp28, sp24, sp20, sp1C;
    s32 sp18;
    s32 n, a, b, c, d, e;

    n = M2C_FIELD(arg0, s32 *, 0x34);
    a = M2C_FIELD(arg0, s32 *, 0x38);
    b = M2C_FIELD(arg0, s32 *, 0x3C);
    if (n < 3) {
        c = 0;
    } else {
        c = M2C_FIELD(arg0, s32 *, 0x40);
    }
    if (n < 4) {
        d = 0;
    } else {
        d = M2C_FIELD(arg0, s32 *, 0x44);
    }
    if (n < 5) {
        e = 0;
    } else {
        e = M2C_FIELD(arg0, s32 *, 0x48);
    }
    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0: {
        void *item = (void *) fn_80079A30(arg0, -1);
        while (item != NULL) {
            sp1C = e;
            sp20 = d;
            sp24 = 0;
            sp28 = c;
            sp2C = b;
            sp30 = a;
            sp34 = 0;
            sp38 = 2;
            fn_80094C50(arg0, item, 0x10B1000, &sp38, &sp34, &sp30, &sp2C, &sp28, &sp24, &sp20, &sp1C);
            item = (void *) fn_80079A64(arg0, (s32) item, -1);
        }
        M2C_FIELD(arg0, s32 *, 0x58) += 1;
        break;
    }
    case 1: {
        s32 count = 0;
        void *p = (void *) fn_80079A30(arg0, -1);
        while (p != NULL) {
            if (M2C_FIELD(p, s32 *, 0x80) < 0) {
                count++;
            }
            p = (void *) fn_80079A64(arg0, (s32) p, -1);
        }
        if (count > 0 || (M2C_FIELD(M2C_FIELD(arg0, void **, 0xC8), s32 *, 4) & 0x4000)) {
            fn_80079CEC(arg0);
        } else {
            fn_80079CF0(arg0);
        }
        M2C_FIELD(arg0, s32 *, 0x20C) = 0;
        sp18 = 0;
        fn_8009429C(arg0, &sp18);
        break;
    }
    }
}
#pragma use_lmw_stmw reset

void fn_8007AE78(void *arg0) {
 void fn_8009429C(void *,s32 *);
 void fn_800179FC(void *,const char *,...);
 
 s32 sp10,spC,sp8;
 s32 value; f32 f;
 if(M2C_FIELD(arg0,u32*,4)&0x8000) {
 sp10=0; fn_8009429C(arg0,&sp10); return;
 }
 if(M2C_FIELD(arg0,s32*,0x20C)>=16) {
 fn_800179FC(arg0,lbl_803E8928);
 spC=-1; fn_8009429C(arg0,&spC); return;
 }
 M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,s32*,0x20C)*20,s32*,0xCC)=M2C_FIELD(arg0,s32*,0x38);
 M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,s32*,0x20C)*20,s32*,0xD0)=M2C_FIELD(arg0,s32*,0x3C);
 value=M2C_FIELD(arg0,s32*,0x34)>=3?M2C_FIELD(arg0,s32*,0x40):0;
 M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,s32*,0x20C)*20,s32*,0xD4)=value;
 value=M2C_FIELD(arg0,s32*,0x34)>=4?M2C_FIELD(arg0,s32*,0x44):0;
 M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,s32*,0x20C)*20,s32*,0xD8)=value;
 f=M2C_FIELD(arg0,s32*,0x34)>=5?M2C_FIELD(arg0,f32*,0x48):0.0f;
 M2C_FIELD((u8*)arg0+M2C_FIELD(arg0,s32*,0x20C)*20,f32*,0xDC)=f;
 sp8=++M2C_FIELD(arg0,s32*,0x20C);
 fn_8009429C(arg0,&sp8);
}

#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline off
static inline void fn_8007AFAC_finish(void *arg0, s32 index) {
    void fn_8009429C(void *, s32 *);
    struct {
        u8 pad0[4];
        u32 pad : 16;
        u32 done : 1;
        u32 rest : 15;
        u8 pad8[0x50];
        s32 state;
        u8 pad5C[0x48];
        s32 a4;
        u8 padA8[4];
        s32 ac;
        u8 padB0[0x15C];
        s32 index;
    } *obj = arg0;
    s32 sp8;
    s32 state, a4, ac;
    state = obj->state + 1;
    a4 = (s8) obj->a4;
    ac = (s16) obj->ac;
    obj->state = state;
    obj->a4 = a4;
    obj->ac = ac;
    obj->done = TRUE;
    obj->index = index;
    sp8 = index;
    fn_8009429C(arg0, &sp8);
}

#pragma push
#pragma opt_propagation off
void fn_8007AFAC(void *arg0) {
    void *fn_80095D1C(s32);
    s32 fn_8000D760(M2C_UNK);
    void *fn_8001787C(s32);
    void *fn_8007E5F0(void *, s32, s32, s32);
    void *fn_80082954(void *, void *);
    void *fn_80082D1C(void *, void *);
    void *fn_80083C64(void *, void *);
    void *fn_800843A8(void *, void *);
    void *fn_8036C860(void *, s32, s32, void *);
    M2C_UNK fn_80079A30(void *, s32);
    M2C_UNK fn_80079A64(void *, s32, s32);
    s32 fn_8001ED38(void *);
    void fn_80079858(void *);
    void fn_80079B64(void *);
    void fn_80079CEC(void *);
    void fn_80079CF0(void *);
    void fn_8007A490(void *);
    void fn_8007BB54(void *, void *);
    void fn_8009429C(void *, s32 *);
    void fn_8009497C(void *, s32, s32, s32 *);
    void fn_80094A08(void *, void *, s32, s32 *, s32 *);
    void fn_80094BAC(void *, void *, s32, s32 *, s32 *, s32 *, s32 *, s32 *);
    s32 sp3C;
    s32 sp38;
    void *sp34;
    void *sp30;
    void *sp2C;
    void *sp28;
    void *sp24;
    s32 sp20;
    s32 sp1C;
    void *sp18;
    void *sp14;
    s32 sp10;
    void *spC;
    s32 sp8;
    void *mgr;
    void *c8;
    void *v128;
    void *value;
    void *p;
    void *sub;
    void *node;
    void *q3;
    s32 n;
    s32 i;
    s32 zero;

    mgr = fn_80095D1C(0x10A);
    fn_80095D1C(0x105);
    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        if (M2C_FIELD(arg0, u32 *, 4) & 0x8000) {
            sp3C = 0;
            fn_8009429C(arg0, &sp3C);
            return;
        }
        if (M2C_FIELD(arg0, s32 *, 0x34) >= 3) {
            M2C_FIELD(arg0, s32 *, 0x94) = M2C_FIELD(arg0, s32 *, 0x38);
            M2C_FIELD(arg0, s32 *, 0x98) = M2C_FIELD(arg0, s32 *, 0x3C);
            M2C_FIELD(arg0, s32 *, 0x9C) = M2C_FIELD(arg0, s32 *, 0x40);
        }
        fn_80079858(arg0);
        p = M2C_FIELD(arg0, void **, 0xBC);
        M2C_FIELD(arg0, u32 *, 4) |= 0x40;
        M2C_FIELD(p, u32 *, 0xF0) &= 0xFFFF7FFF;
        value = fn_8007E5F0(mgr, M2C_FIELD(arg0, s32 *, 0x94), M2C_FIELD(arg0, s32 *, 0x98), M2C_FIELD(arg0, s32 *, 0x9C));
        M2C_FIELD(arg0, void **, 0xC8) = value;
        sp34 = (u8 *) arg0 + 0xCC;
        sp38 = M2C_FIELD(arg0, s32 *, 0x20C);
        fn_80094A08(arg0, value, 0x01071000, &sp38, (s32 *) &sp34);
        M2C_FIELD(arg0, s32 *, 0x58)++;
        return;
    case 1:
        c8 = M2C_FIELD(arg0, void **, 0xC8);
        sub = (u8 *) c8 + 0xA0;
        if (sub != NULL) {
            n = M2C_FIELD(c8, s32 *, 0x528);
            v128 = (u8 *) c8 + 0x128;
            if (n > 0) {
                p = (void *) fn_8000D760(0x40);
                if (p != NULL) {
                    p = fn_8036C860(p, (u8) M2C_FIELD(sub, s32 *, 0x28), n, v128);
                }
                M2C_FIELD(arg0, void **, 0x218) = p;
                fn_80079B64(arg0);
            }
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xC8), s32 *, 0xD0) != 0) {
                sub = fn_8001787C(0xC0);
                if (sub != NULL) {
                    sub = fn_80082954(sub, arg0);
                }
                fn_8007BB54(arg0, sub);
                sp2C = M2C_FIELD(arg0, void **, 0x218);
                sp30 = M2C_FIELD(arg0, void **, 0xC8);
                fn_80094A08(arg0, sub, 0x010B1001, (s32 *) &sp30, (s32 *) &sp2C);
            }
            i = 0;
            while (i < M2C_FIELD(M2C_FIELD(arg0, void **, 0xC8), s32 *, 0xE4)) {
                v128 = fn_8001787C(0xF0);
                if (v128 != NULL) {
                    v128 = fn_800843A8(v128, arg0);
                }
                fn_8007BB54(arg0, v128);
                sp18 = (u8 *) arg0 + 0xCC;
                sp1C = M2C_FIELD(arg0, s32 *, 0x20C);
                sp20 = i;
                sp24 = M2C_FIELD(arg0, void **, 0x218);
                sp28 = M2C_FIELD(arg0, void **, 0xC8);
                fn_80094BAC(arg0, v128, 0x010B1001, (s32 *) &sp28, (s32 *) &sp24, &sp20, &sp1C, (s32 *) &sp18);
                i++;
            }
            if (M2C_FIELD(arg0, u32 *, 4) & 0x10) {
                fn_8007A490(arg0);
            }
            M2C_FIELD(arg0, s32 *, 0x58)++;
            return;
        }
    case 2:
        M2C_FIELD(arg0, s32 *, 0x58) = 2;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xC8), void **, 0xD8) != NULL) {
            s32 j;
            void *q;
            j = 0;
            while (j < fn_8001ED38(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC8), void **, 0xD8), void **, 0x34))) {
                q = fn_8001787C(0xC8);
                if (q != NULL) {
                    q = fn_80083C64(q, arg0);
                }
                fn_8007BB54(arg0, q);
                sp10 = j;
                sp14 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC8), void **, 0xD8);
                fn_80094A08(arg0, q, 0x010B1001, (s32 *) &sp14, &sp10);
                j++;
            }
        }
        M2C_FIELD(arg0, s32 *, 0x58)++;
        return;
    case 3:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xC8), s32 *, 0x534) != 0) {
            q3 = fn_8001787C(0xBC);
            if (q3 != NULL) {
                q3 = fn_80082D1C(q3, arg0);
            }
            fn_8007BB54(arg0, q3);
            spC = M2C_FIELD(arg0, void **, 0xC8);
            fn_8009497C(arg0, (s32) q3, 0x010B1001, (s32 *) &spC);
        }
        M2C_FIELD(arg0, s32 *, 0x58)++;
        return;
    case 4: {
        s32 count;
        count = 0;
        node = (void *) fn_80079A30(arg0, -1);
        while (node != NULL) {
            if (M2C_FIELD(node, s32 *, 0x80) < 0) {
                count++;
            }
            node = (void *) fn_80079A64(arg0, (s32) node, -1);
        }
        if (count > 0 || (M2C_FIELD(M2C_FIELD(arg0, void **, 0xC8), u32 *, 4) & 0x4000)) {
            fn_80079CEC(arg0);
        } else {
            fn_80079CF0(arg0);
        }
        M2C_FIELD(arg0, s32 *, 0x58)++;
        M2C_FIELD(arg0, s32 *, 0xA4) = (s8) M2C_FIELD(arg0, s32 *, 0xA4);
        M2C_FIELD(arg0, s32 *, 0xAC) = (s16) M2C_FIELD(arg0, s32 *, 0xAC);
        M2C_FIELD(arg0, s32 *, 0x20C) = 0;
        ((struct { u32 pad : 16; u32 done : 1; u32 rest : 15; } *) ((u8 *) arg0 + 4))->done = 1;
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
    }
}
#pragma pop
#pragma use_lmw_stmw reset

void fn_8007B408(void *arg0) {
    void fn_8007BA4C(void *, s32, s32);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_8007BA4C(arg0, M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x3C));
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_8007B450(void *arg0) {
    void fn_8007BAD0(void *, s32, s32);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_8007BAD0(arg0, M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x3C));
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_8007B498(void *arg0) {
    M2C_UNK fn_80079A30(void *, s32);
    M2C_UNK fn_80079A64(void *, s32, s32);
    void fn_8009429C(void *, s32 *);
    void fn_8009497C(void *, s32, s32, s32 *);
    s32 spC;
    s32 sp8;
    s32 var_r30;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        for (var_r30 = fn_80079A30(arg0, -1); var_r30 != 0; var_r30 = fn_80079A64(arg0, var_r30, -1)) {
            spC = M2C_FIELD(arg0, s32 *, 0x38);
            fn_8009497C(arg0, var_r30, 0x010B1002, &spC);
        }
        M2C_FIELD(arg0, s32 *, 0x58) += 1;
        break;
    case 1:
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}

#pragma opt_strength_reduction off
void fn_8007B554(void *arg0){
u32 fn_800787D8(void*);
f32 fn_80091DE0(void);
void fn_8009429C(void*,s32*);
void fn_80094A08(void*,void*,s32,s32*,s32*);
s32 sp18,sp14,sp10,spC,sp8;
f32 delta,duration,alpha,other;
s32 count,mode,flags;
void *node,*p;
Color8007 color, first;
count=M2C_FIELD(arg0,s32*,0x34);
if(count>=1)duration=M2C_FIELD(arg0,f32*,0x38);else duration=14.0f;
if(duration<=1.0f)duration=1.0f;
if(M2C_FIELD(arg0,s32*,0x9C)==0){
if(count>=2)mode=M2C_FIELD(arg0,s32*,0x3C);else mode=2;
}else if(count>=3)mode=M2C_FIELD(arg0,s32*,0x40);else mode=1;
switch(M2C_FIELD(arg0,s32*,0x58)){
case 0:
if(!(mode&15)){sp18=0;fn_8009429C(arg0,&sp18);return;}
flags=M2C_FIELD(arg0,u32*,4)&0x40;
if(!flags && (M2C_FIELD(arg0,u32*,4)&0x20)){sp14=0;fn_8009429C(arg0,&sp14);return;}
if(!flags)M2C_FIELD(arg0,s32*,0xA8)=1;
else switch(mode&0xF0){case 0:M2C_FIELD(arg0,s32*,0xA8)=2;break;case 16:M2C_FIELD(arg0,s32*,0xA8)=0;break;}
if(M2C_FIELD(arg0,u32*,4)&0x40){
for(node=(void*)fn_80079A30(arg0,-1);node;node=(void*)fn_80079A64(arg0,(s32)node,-1)){
spC=2;sp10=3;fn_80094A08(arg0,node,0x010B1000,&sp10,&spC);
}
}
M2C_FIELD(arg0,f32*,0x210)=duration;++M2C_FIELD(arg0,s32*,0x58);break;
case 1:
p=M2C_FIELD(arg0,void**,0xBC);M2C_FIELD(p,u32*,0xF0)|=0x8000;
delta=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);
M2C_FIELD(arg0,f32*,0x210)-=delta*fn_80091DE0();
if(M2C_FIELD(arg0,f32*,0x210)<0.0f)M2C_FIELD(arg0,f32*,0x210)=0.0f;
if(M2C_FIELD(arg0,u32*,4)&0x40){
switch(mode&15){
case 1:case 2:alpha=1.0f-M2C_FIELD(arg0,f32*,0x210)/duration;other=alpha;break;
case 3:other=1.0f;alpha=other-M2C_FIELD(arg0,f32*,0x210)/duration;break;
}
}else{
switch(mode&15){
case 1:case 3:alpha=M2C_FIELD(arg0,f32*,0x210)/duration;other=alpha;break;
case 2:other=1.0f;alpha=M2C_FIELD(arg0,f32*,0x210)/duration;break;
}
}
for(node=(void*)fn_80079A30(arg0,-1);node;node=(void*)fn_80079A64(arg0,(s32)node,-1)){
if(fn_800787D8(node)<=2U){
p=M2C_FIELD(node,void**,0xA8);
first.value=(s32)(255.0f*other)<<24;first.value|=M2C_FIELD(p,u32*,116)&0xFFFFFF;M2C_FIELD(p,u32*,116)=first.value;
color.value=M2C_FIELD(p,u32*,120)&0xFFFFFF;
color.bits.alpha=(s32)(255.0f*other);
M2C_FIELD(p,u32*,120)=color.value;
color.value=M2C_FIELD(p,u32*,124)&0xFFFFFF;
color.bits.alpha=(s32)(255.0f*other);
M2C_FIELD(p,u32*,124)=color.value;
color.value=M2C_FIELD(p,u32*,128)&0xFFFFFF;
color.bits.alpha=(s32)(255.0f*other);
M2C_FIELD(p,u32*,128)=color.value;
}else{
p=M2C_FIELD(node,void**,0xA8);
first.value=(s32)(255.0f*alpha)<<24;first.value|=M2C_FIELD(p,u32*,116)&0xFFFFFF;M2C_FIELD(p,u32*,116)=first.value;
color.value=M2C_FIELD(p,u32*,120)&0xFFFFFF;
color.bits.alpha=(s32)(255.0f*alpha);
M2C_FIELD(p,u32*,120)=color.value;
color.value=M2C_FIELD(p,u32*,124)&0xFFFFFF;
color.bits.alpha=(s32)(255.0f*alpha);
M2C_FIELD(p,u32*,124)=color.value;
color.value=M2C_FIELD(p,u32*,128)&0xFFFFFF;
color.bits.alpha=(s32)(255.0f*alpha);
M2C_FIELD(p,u32*,128)=color.value;
}
}
if(!(M2C_FIELD(arg0,f32*,0x210)>0.0f))++M2C_FIELD(arg0,s32*,0x58);
break;
case 2:
for(node=(void*)fn_80079A30(arg0,-1);node;node=(void*)fn_80079A64(arg0,(s32)node,-1)){
p=M2C_FIELD(node,void**,0xA8);
M2C_FIELD(p,u32*,116)=(M2C_FIELD(p,u32*,116)&0xFFFFFF)|0xFF000000;
M2C_FIELD(p,u32*,120)=(M2C_FIELD(p,u32*,120)&0xFFFFFF)|0xFF000000;
M2C_FIELD(p,u32*,124)=(M2C_FIELD(p,u32*,124)&0xFFFFFF)|0xFF000000;
M2C_FIELD(p,u32*,128)=(M2C_FIELD(p,u32*,128)&0xFFFFFF)|0xFF000000;
}
if(M2C_FIELD(arg0,volatile u32*,4)&0x40){
M2C_FIELD(arg0,u32*,4)&=~0x40;
M2C_FIELD(M2C_FIELD(arg0,void**,0xBC),u32*,0xF0)|=0x8000;
}else{
M2C_FIELD(arg0,u32*,4)|=0x40;
M2C_FIELD(M2C_FIELD(arg0,void**,0xBC),u32*,0xF0)&=~0x8000;
}
M2C_FIELD(arg0,s32*,0xA8)=1;
sp8=0;fn_8009429C(arg0,&sp8);break;
}
}
#pragma opt_strength_reduction reset
void fn_8007BA4C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80079A30(void *, s32);
    M2C_UNK fn_80079A64(void *, s32, s32);
    M2C_UNK fn_800845B8(s32, s32, s32);
    s32 var_r31;

    var_r31 = fn_80079A30(arg0, 2);
    while (var_r31 != 0) {
        fn_800845B8(var_r31, arg1, arg2);
        var_r31 = fn_80079A64(arg0, var_r31, 2);
    }
}

void fn_8007BAD0(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80079A30(void *, s32);
    M2C_UNK fn_80079A64(void *, s32, s32);
    M2C_UNK fn_80084604(s32, s32, s32);
    s32 var_r31;

    var_r31 = fn_80079A30(arg0, 2);
    while (var_r31 != 0) {
        fn_80084604(var_r31, arg1, arg2);
        var_r31 = fn_80079A64(arg0, var_r31, 2);
    }
}

void fn_8007BB54(void *arg0, void *arg1) {
    M2C_UNK fn_800B6BC4();
    M2C_FIELD(arg1, void **, 0xB0) = (void *) M2C_FIELD(arg0, void **, 0xC4);
    M2C_FIELD(arg0, void **, 0xC4) = arg1;
    fn_800B6BC4(M2C_FIELD(arg1, s32 *, 0xA8), M2C_FIELD(arg0, s32 *, 0xC0), arg0);
}

#pragma cplusplus on
#pragma optimize_for_size on
extern "C" void fn_8007BB70(void *arg0, VNode8007 *arg1) {
 VNode8007 *cur = M2C_FIELD(arg0, VNode8007 **, 0xC4);
 VNode8007 *prev = 0;
 while (cur != 0) {
 if (cur == arg1) {
 if (prev == 0) M2C_FIELD(arg0, VNode8007 **, 0xC4) = M2C_FIELD(cur, VNode8007 **, 0xB0);
 else M2C_FIELD(prev, VNode8007 **, 0xB0) = M2C_FIELD(cur, VNode8007 **, 0xB0);
 cur->destroy(); return;
 }
 prev = cur; cur = M2C_FIELD(cur, VNode8007 **, 0xB0);
 }
}
#pragma optimize_for_size reset
extern "C" void fn_8036E2B0(void);
extern "C" void fn_8036E3A4(void);
extern "C" void fn_8036E4CC(s32,s32);
extern "C" void fn_8036E770(void*,s32,s32,u32);
#pragma push
#pragma inline_depth(0)
extern "C" void fn_8007BBC8(void *arg0) {

f32 vertices[20];

f32 outer[4],inner[4];
void *p=M2C_FIELD(arg0,void**,0x110);
if(p && fn_80079C30(p,outer,inner)) {
fn_8036E2B0();
fn_8036E4CC(8,1);
{ f32 w,z,x,y,bottom,right;
z=0.0f; w=1.0f; y=outer[1]; x=outer[0]; bottom=outer[3]; right=outer[2];
vertices[0]=x; vertices[1]=y; vertices[2]=z; vertices[3]=w;
vertices[4]=x; vertices[5]=bottom; vertices[6]=z; vertices[7]=w;
vertices[8]=right; vertices[9]=bottom; vertices[10]=z; vertices[11]=w;
vertices[12]=right; vertices[13]=y; vertices[14]=z; vertices[15]=w;
vertices[16]=x; vertices[17]=y; vertices[18]=z; vertices[19]=w;
fn_8036E770(vertices,5,5,0xff00ff00);
}
{ f32 w,z,x,y,bottom,right;
z=0.0f; w=1.0f; y=inner[1]; x=inner[0]; bottom=inner[3]; right=inner[2];
vertices[0]=x; vertices[1]=y; vertices[2]=z; vertices[3]=w;
vertices[4]=x; vertices[5]=bottom; vertices[6]=z; vertices[7]=w;
vertices[8]=right; vertices[9]=bottom; vertices[10]=z; vertices[11]=w;
vertices[12]=right; vertices[13]=y; vertices[14]=z; vertices[15]=w;
vertices[16]=x; vertices[17]=y; vertices[18]=z; vertices[19]=w;
fn_8036E770(vertices,5,5,0xff0000ff);
}
fn_8036E3A4();
}
}
#pragma pop

/* ---- the file's data and static initialiser (merged from auto/text_8007BD18.c) ---- */
#pragma cplusplus off /* the code above leaves C++ mode on; the initialiser part is C */
extern void fn_800074F8();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_800B7230();
extern void fn_800B74E0();
extern void fn_800B7520();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern u8 lbl_8056F098[];
extern u8 lbl_8056F0A0[];
extern u8 lbl_8056F0A8[];
extern u8 lbl_8056F0B0[];
extern u8 lbl_8056F0B8[];
extern u8 lbl_8056F0C0[];
extern u8 lbl_8056F0C8[];
extern u8 lbl_8056F0CC[];
extern u8 lbl_8056F0D4[];
extern u8 lbl_8056F0DC[];
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
#pragma cplusplus on
__declspec(section ".data") extern const u32 lbl_803E8840[0x37] = { 0x00000001, (u32)&lbl_8056F098, 0x00000000, 0x00000000, 0x00000000, 0x00000002, (u32)&lbl_8056F0A0, 0x00000000, 0x00000000, 0x00000000, 0x00000003, (u32)&lbl_8056F0A8, 0x00000000, 0x00000000, 0x00000000, 0x01061000, (u32)&lbl_8056F0A8, 0x00000000, 0x00000000, 0x00000000, 0x01061001, (u32)&lbl_8056F0B0, 0x00000000, 0x00000000, 0x00000000, 0x01061002, (u32)&lbl_8056F0B8, 0x00000000, 0x00000000, 0x00000000, 0x01061003, (u32)&lbl_8056F0C0, 0x00000000, 0x00000000, 0x00000000, 0x01061004, (u32)&lbl_8056F0C8, 0x00000000, 0x00000000, 0x00000000, 0x01061005, (u32)&lbl_8056F0CC, 0x00000000, 0x00000000, 0x00000000, 0x01061006, (u32)&lbl_8056F0D4, 0x00000000, 0x00000000, 0x00000000, 0x00000000, (u32)&lbl_8056F0DC, 0x00000000, 0x00000000, 0x00000000 };
char lbl_803E891C[12] = "EffLayer";
char lbl_803E8928[] = "Face Request Full...";
u32 lbl_803E8940[0x8] = { 0x00000000, 0x00000000, (u32)fn_80079800, (u32)fn_8007BBC8, (u32)fn_800B74E0, (u32)fn_800B7520, (u32)fn_800B7230, 0x00000000 };
u32 lbl_803E8960[0x10] = { 0x00000000, 0x00000000, (u32)fn_800796B8, (u32)fn_80093E54, (u32)fn_803ABC64, (u32)fn_800799D0, (u32)fn_803ABC6C, (u32)fn_80079A10, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8, (u32)fn_80079D74, (u32)fn_80093DC0 };
static PtmfConst lbl_803E8840_ptmf160 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8007A544 };
static PtmfConst lbl_803E8840_ptmf16C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8007A570 };
static PtmfConst lbl_803E8840_ptmf178 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8007A5B8 };
static PtmfConst lbl_803E8840_ptmf184 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8007AFAC };
static PtmfConst lbl_803E8840_ptmf190 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8007ACC4 };
static PtmfConst lbl_803E8840_ptmf19C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8007AE78 };
static PtmfConst lbl_803E8840_ptmf1A8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8007B408 };
static PtmfConst lbl_803E8840_ptmf1B4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8007B450 };
static PtmfConst lbl_803E8840_ptmf1C0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8007B554 };
static PtmfConst lbl_803E8840_ptmf1CC = { 0x00000000, 0xFFFFFFFF, (u32)fn_8007B498 };
#pragma cplusplus reset
#pragma cplusplus on
struct InitOwner8007 { void action(); };
typedef void (InitOwner8007::*InitMethod8007)();
#pragma cplusplus reset
typedef struct InitRecord8007 { s32 a, b, c; } InitRecord8007;
typedef struct { const InitRecord8007 *p; } RecPtr8007;
typedef struct { u8 *p; } DstPtr8007;
typedef struct { s32 a, b, c, pad4, pad5; } DstRecord8007;
typedef struct { s32 unk00, unk04; DstRecord8007 d[10]; InitRecord8007 tail; } Dst8007;
typedef struct { u8 pad[0x160]; InitRecord8007 s[10]; } Src8007;
#pragma use_lmw_stmw on
void fn_8007BD18(void) {
    extern const PtmfConst lbl_803C9750;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0x8) = lbl_803E8840_ptmf160;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0x1C) = lbl_803E8840_ptmf16C;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0x30) = lbl_803E8840_ptmf178;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0x44) = lbl_803E8840_ptmf184;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0x58) = lbl_803E8840_ptmf190;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0x6C) = lbl_803E8840_ptmf19C;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0x80) = lbl_803E8840_ptmf1A8;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0x94) = lbl_803E8840_ptmf1B4;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0xA8) = lbl_803E8840_ptmf1C0;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0xBC) = lbl_803E8840_ptmf1CC;
    *(PtmfConst *)((u8 *)lbl_803E8840 + 0xD0) = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30AC)(void) = fn_8007BD18;
#pragma force_active reset

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
u8 lbl_8056F098[6] = "start";
u8 lbl_8056F0A0[5] = "stop";
u8 lbl_8056F0A8[5] = "load";
u8 lbl_8056F0B0[5] = "face";
u8 lbl_8056F0B8[8] = "facereq";
u8 lbl_8056F0C0[6] = "mouth";
u8 lbl_8056F0C8[4] = "eye";
u8 lbl_8056F0CC[5] = "fade";
u8 lbl_8056F0D4[5] = "lock";
u8 lbl_8056F0DC[4] = "\0\0\0";
char lbl_8056F0E0[8] = "FaceReq";
char lbl_8056F0E8[6] = "Parts";
char lbl_8056F0F0[8] = "Palette";
#pragma pop
