/* Functions from 0x800FBF54 to 0x800FD364, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803F98A0[];
extern void *lbl_803F98F8[];
extern void *lbl_803F9958[];

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

/* The pooled .rodata blob fn_8011EEE8 points four actor tables into. */

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

static inline s32 *SelectedCount37EB4(s32 manager) { return (s32 *)(manager+0xBB0); }

typedef struct { f32 v[4]; } Vec4f_ED64;

extern void *lbl_8056FFC8;

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_8018CC3C();

void fn_8018CEA4();

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);

extern "C" s32 fn_801B4334(s32, s32);
extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

extern "C" M2C_UNK fn_801A47CC(s32);

extern "C" M2C_UNK fn_8018CD3C(void *);

extern "C" M2C_UNK fn_801B3A84(s32, s32);
extern "C" M2C_UNK fn_803ABC68(void *);

extern "C" M2C_UNK fn_801C19FC(s32);

#pragma cplusplus reset

extern M2C_UNK lbl_8056FF88;

static inline void *GetField88(void) {
    return (void *) lbl_8056FF88 != NULL ? M2C_FIELD((void *) lbl_8056FF88, void **, 0x88) : NULL;
}

void fn_800F0240(void);

s32 fn_800F02DC(void);

s32 fn_800F02E4(void);

s32 fn_800F02EC(void);

s32 fn_800F02F4(void *arg0);

void fn_800F0310(void);

void fn_800F0470(s32 arg0);

void fn_800F0478(s32 arg0);

s32 fn_800F054C(void);

s32 fn_800F0554(void);

void fn_800F0D20(void);

M2C_UNK fn_801A3E10(void *a);
M2C_UNK fn_8039E338(void *a, void *b, void *c);
M2C_UNK fn_801C1B48(void *a, u8 *b);
void fn_8039E9C0(void *a, void *b, s32 c);

void *fn_800FBF54(void *arg0) {
    struct { s32 x; s32 y; s32 z; s32 w; } v;
    void *p;

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F9958;
    M2C_FIELD(arg0, void **, 0x34) = (u8 *)lbl_803F9958 + 0x38;
    fn_801C1B48(arg0, (u8 *)lbl_803F9958);
    M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    M2C_FIELD(arg0, s32 *, 0x4D0) = 0;
    p = M2C_FIELD(arg0, void **, 0x184);
    if (p != 0) {
        switch (M2C_FIELD(arg0, s32 *, 0x94)) {
        case 0x3F1:
            fn_8039E9C0(p, p, 0x4000);
            break;
        case 0x3F2:
            fn_8039E9C0(p, p, -0x4000);
            break;
        }
        p = M2C_FIELD(arg0, void **, 0x184);
        v.y = 0;
        v.x = 0;
        v.z = 0;
        v.w = 0;
        *(f32 *)&v.y = -153.806f;
        fn_8039E338(p, p, &v);
    }
    M2C_FIELD(arg0, s32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(arg0, s32 *, 0xB0) |= 0x40;
    return arg0;
}

s32 fn_800FC034(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_801B4100(s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_800FC3EC();
    void *fn_800FCED0();
    extern M2C_UNK lbl_8056FFBC;
    s32 temp_r6;
    s32 var_r3;
    s32 var_r4;
    u32 temp_r3;
    void *temp_r5;
    void *var_r3_2;
    void *result;

    temp_r6 = M2C_FIELD(arg0, s32 *, 0x4CC);
    if ((u32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), u32 *, 4) == (u32) arg0 &&
        M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32) (arg1 - 3) <= 3U || arg1 == 9) {
            M2C_FIELD(arg0, s32 *, 0x4CC) = 0x182B8;
        } else {
            M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    }
    if (temp_r6 != M2C_FIELD(arg0, s32 *, 0x4CC)) {
        if (temp_r6 >= 0) {
            fn_801B3A84((s32) arg0, 0x2B5C);
        }
        if (M2C_FIELD(arg0, s32 *, 0x4CC) >= 0) {
            if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                var_r4 = 0;
            } else {
                temp_r3 = fn_801B2D10(arg0, 0x43);
                temp_r5 = M2C_FIELD(arg0, void **, 0x21C);
                if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
                    var_r3_2 = NULL;
                } else {
                    var_r3_2 = (char *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
                }
                if (var_r3_2 != NULL) {
                    if (M2C_FIELD(var_r3_2, u8 *, 9) == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = M2C_FIELD(var_r3_2, s32 *, 4);
                    }
                } else {
                    var_r4 = 0;
                }
            }
            result = fn_801B3700(arg0, var_r4, 0x2B5C, 1);
            if (result != NULL) {
                fn_801B3040(result, M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), s32 *, 0x90), -1);
            }
        }
    }
    switch (arg1) {
    case 9:
        M2C_FIELD(arg0, s32 *, 0x4D0) = 0;
        break;
    case 0xE:
        fn_801B4100((s32)arg0, 0x28, 10);
        fn_801B4100((s32)arg0, 0x28, 20);
        fn_801B4100((s32)arg0, 0x28, 30);
        var_r3 = (s32) fn_8001787C(0x90);
        if (var_r3 != 0) {
            return (s32) fn_800FC3EC((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 0x15:
        var_r3 = (s32) fn_8001787C(0x80);
        if (var_r3 != 0) {
            return (s32) fn_800FCED0((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    default:
        break;
    }
    return 0;
}

void fn_800FC24C(void *arg0) {
    M2C_UNK fn_803ABC68(void *);
    s32 fn_801B4334(s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    extern s32 lbl_8056FFBC;
    void *p;
    void *var_r3;
    void *temp_r5;
    s32 var_r4;
    u32 n;

    fn_803ABC68(arg0);
    if ((M2C_FIELD(arg0, u32 *, 4) & 0x40000000)
        || M2C_FIELD(lbl_8056FFBC, u32 *, 0x68) != (u32)arg0
        || M2C_FIELD(arg0, s32 *, 0x3F8) != 9
        || M2C_FIELD(lbl_8056FFBC, s32 *, 0xBB0) == 0
        || M2C_FIELD(arg0, s32 *, 0x4D0) != 0) return;
    {
        if (fn_801B4334((s32)arg0, 0x28) == 0) {
            if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                var_r4 = 0;
            } else {
                n = fn_801B2D10(arg0, 0x28);
                temp_r5 = M2C_FIELD(arg0, void **, 0x21C);
                if (n >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
                    var_r3 = NULL;
                } else {
                    var_r3 = (u8 *)M2C_FIELD(temp_r5, void **, 0x1C) + n * 0xC;
                }
                if (var_r3 != NULL) {
                    if (M2C_FIELD(var_r3, u8 *, 9) == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = M2C_FIELD(var_r3, s32 *, 4);
                    }
                } else {
                    var_r4 = 0;
                }
            }
            p = fn_801B3700(arg0, var_r4, 0x28, 0);
        }
        switch (M2C_FIELD(arg0, s32 *, 0x94)) {
        case 0x3EF:
            fn_801B3040(p, M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), s32 *, 0x90), -1);
            fn_801B4074((s32)arg0, 0x28, 0xA, 1);
            break;
        case 0x3F1:
            fn_801B3040(p, M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), s32 *, 0x90), -1);
            fn_801B4074((s32)arg0, 0x28, 0x14, 1);
            break;
        case 0x3F2:
            fn_801B3040(p, M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), s32 *, 0x90), -1);
            fn_801B4074((s32)arg0, 0x28, 0x1E, 1);
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x4D0) = 1;
    }
}

void * fn_800FC3EC(void *arg0);
void *fn_800FC3EC(void *arg0) {
 M2C_UNK fn_8018C9F0(void *);
 s32 fn_8036B1F4(s32,s32,s32,s32);
 M2C_UNK fn_8039E338(void *,void *,void *);
 M2C_UNK fn_8039E28C(void *);
 s32 v[4];
 s32 obj; s32 p;
 fn_8018C9F0(arg0);
 M2C_FIELD(arg0,void **,0x10)=lbl_803F98F8;
 M2C_FIELD(arg0,void **,0x34)=(u8 *)lbl_803F98F8 +0x38;
 M2C_FIELD(arg0,u32 *,0x48)|=8;
 obj=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),void **,0x46C),s32 *,0x1A8);
 p=fn_8036B1F4(obj,7,0,0);
 v[0]=0; v[1]=0; v[2]=0; v[3]=0;
 *(f32 *)v=-153.806f;
 fn_8039E338((void *)p,(void *)p,v);
 fn_8039E28C((void *)fn_8036B1F4(obj,8,0,0));
fn_8039E28C((void *)fn_8036B1F4(obj,9,0,0));
fn_8039E28C((void *)fn_8036B1F4(obj,14,0,0));
fn_8039E28C((void *)fn_8036B1F4(obj,15,0,0));
fn_8039E28C((void *)fn_8036B1F4(obj,20,0,0));
fn_8039E28C((void *)fn_8036B1F4(obj,21,0,0));
 M2C_FIELD(arg0,s32 *,0x8C)=-1;
 return arg0;
}

void fn_800FC524(void *arg0) {
    M2C_UNK fn_8018CC3C();
    s32 fn_8036B1F4(s32, s32, s32, s32);
    M2C_UNK fn_8039E338(void *, void *, void *);
    M2C_UNK fn_8039EA04(void *, void *, s32);
    
    s32 obj;
    s32 p;
    s32 v7[4];
    s32 v9[4];
    s32 v15[4];
    s32 v21[4];

    fn_8018CC3C(arg0);
    obj = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C), s32 *, 0x1A8);
    p = fn_8036B1F4(obj, 7, 0, 0);
    v7[0] = 0; v7[1] = 0; v7[2] = 0; v7[3] = 0;
    *(f32 *) v7 = 153.806f;
    fn_8039E338((void *) p, (void *) p, v7);
    p = fn_8036B1F4(obj, 8, 0, 0);
    fn_8039EA04((void *) p, (void *) p, 0x3BBB);
    p = fn_8036B1F4(obj, 9, 0, 0);
    v9[0] = 0; v9[1] = 0; v9[2] = 0; v9[3] = 0;
    *(f32 *) v9 = 29.0f;
    ((f32 *) v9)[1] = 0.5f;
    ((f32 *) v9)[2] = 0.0f;
    fn_8039E338((void *) p, (void *) p, v9);
    p = fn_8036B1F4(obj, 0xE, 0, 0);
    fn_8039EA04((void *) p, (void *) p, 0x3BBB);
    p = fn_8036B1F4(obj, 0xF, 0, 0);
    v15[0] = 0; v15[1] = 0; v15[2] = 0; v15[3] = 0;
    *(f32 *) v15 = 29.0f;
    ((f32 *) v15)[1] = 0.5f;
    ((f32 *) v15)[2] = 0.0f;
    fn_8039E338((void *) p, (void *) p, v15);
    p = fn_8036B1F4(obj, 0x14, 0, 0);
    fn_8039EA04((void *) p, (void *) p, 0x3BBB);
    p = fn_8036B1F4(obj, 0x15, 0, 0);
    v21[0] = 0; v21[1] = 0; v21[2] = 0; v21[3] = 0;
    *(f32 *) v21 = 29.0f;
    ((f32 *) v21)[1] = 0.5f;
    ((f32 *) v21)[2] = 0.0f;
    fn_8039E338((void *) p, (void *) p, v21);
    if (M2C_FIELD(arg0, void **, 0x4C) != NULL) {
        fn_801C19FC(M2C_FIELD(arg0, s32 *, 0x4C));
    }
}

void fn_800FC6F0(void *arg0) {
static const Vec4f_ED64 sTblA_800FC6F0[6] = { {{0.0f, 288.0f, 780.0f, 0.0f}}, {{-40.0f, 300.0f, 780.0f, 0.0f}}, {{32.0f, 258.0f, 780.0f, 0.0f}}, {{40.0f, 300.0f, 780.0f, 0.0f}}, {{-32.0f, 258.0f, 780.0f, 0.0f}}, {{0.0f, 328.0f, 780.0f, 0.0f}} };
static const Vec4f_ED64 sTblB_800FC6F0[6] = { {{780.0f, 396.0f, 10.0f, 0.0f}}, {{780.0f, 408.0f, -30.0f, 0.0f}}, {{780.0f, 366.0f, 42.0f, 0.0f}}, {{780.0f, 408.0f, 50.0f, 0.0f}}, {{780.0f, 366.0f, -22.0f, 0.0f}}, {{780.0f, 436.0f, 10.0f, 0.0f}} };
static const Vec4f_ED64 sTblC_800FC6F0[6] = { {{-780.0f, 396.0f, 10.0f, 0.0f}}, {{-780.0f, 408.0f, -30.0f, 0.0f}}, {{-780.0f, 366.0f, 42.0f, 0.0f}}, {{-780.0f, 408.0f, 50.0f, 0.0f}}, {{-780.0f, 366.0f, -22.0f, 0.0f}}, {{-780.0f, 436.0f, 10.0f, 0.0f}} };
static const Vec4f_ED64 sTblD_800FC6F0[6] = { {{0.0f, 528.0f, -780.0f, 0.0f}}, {{-40.0f, 540.0f, -780.0f, 0.0f}}, {{32.0f, 498.0f, -780.0f, 0.0f}}, {{40.0f, 540.0f, -780.0f, 0.0f}}, {{-32.0f, 498.0f, -780.0f, 0.0f}}, {{0.0f, 568.0f, -780.0f, 0.0f}} };
static const Vec4f_ED64 sDir_800FC6F0 = {{0.0f, 0.0f, 1.0f, 0.0f}};

M2C_UNK fn_8036AEF4(s32,s32); f32 fn_8035FA74(s32);
M2C_UNK fn_8039E750(void*,void*,void*); M2C_UNK fn_8039EBFC(void*,void*,s32);
M2C_UNK fn_803A11D0(f32*,f32*,s32); M2C_UNK fn_801C19C8(void*,s32);
Vec4f_ED64 oldpos,out,dir;
u8 *base;
struct {void **p;} list;
u8 *p;
s32 i;
u32 index; void *obj,*table,*entry;
f32 rate; u32 v3,v2,v1,v0;
fn_803ABC68(arg0);
p=M2C_FIELD(arg0,void**,0x4c);
switch(M2C_FIELD(p,s32*,0x94)){
case 1007:
if(!M2C_FIELD(p,void**,0x21c))p=NULL;
else {
index=fn_801B2D10(p,0x16);table=M2C_FIELD(p,void**,0x21c);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(table,void**,0x1c)+index*12;
if(entry){if(M2C_FIELD(entry,u8*,8) == 0)p=NULL;else p=(u8*)M2C_FIELD(entry,void**,0)+0;}else p=NULL;
}break;
case 1009:
if(!M2C_FIELD(p,void**,0x21c))p=NULL;
else {
index=fn_801B2D10(p,0x16);table=M2C_FIELD(p,void**,0x21c);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(table,void**,0x1c)+index*12;
if(entry){if(M2C_FIELD(entry,u8*,8) <= 1)p=NULL;else p=(u8*)M2C_FIELD(entry,void**,0)+40;}else p=NULL;
}break;
case 1010:
if(!M2C_FIELD(p,void**,0x21c))p=NULL;
else {
index=fn_801B2D10(p,0x16);table=M2C_FIELD(p,void**,0x21c);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(table,void**,0x1c)+index*12;
if(entry){if(M2C_FIELD(entry,u8*,8) <= 2)p=NULL;else p=(u8*)M2C_FIELD(entry,void**,0)+80;}else p=NULL;
}break;
}
fn_8036AEF4(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),void**,0x46c),s32*,0x1a8),M2C_FIELD(p,s32*,4));
rate=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5c),u32*,0x18)&0xed00000)==0xed00000)?0.0f:M2C_FIELD(lbl_8056FFC8,f32*,0x50);
M2C_FIELD(arg0,f32*,0x88)+=rate;
if(M2C_FIELD(arg0,f32*,0x88)>=fn_8035FA74(M2C_FIELD(p,s32*,4)))M2C_FIELD(arg0,f32*,0x88)=0.0f;
list.p=(void**)((u8*)lbl_8056FFBC+0xbb4);
dir=sDir_800FC6F0;
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),void**,0x184))fn_8039E750(&dir,M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),void**,0x184),&dir);
for(i=0;i<M2C_FIELD(lbl_8056FFBC,u32*,0xbb0);i++){
obj=*list.p;
oldpos.v[0]=M2C_FIELD(obj,f32*,0xBC);
oldpos.v[1]=M2C_FIELD(obj,f32*,0xC0);
oldpos.v[2]=M2C_FIELD(obj,f32*,0xC4);
oldpos.v[3]=M2C_FIELD(obj,f32*,0xC8);
if(dir.v[2]>0.800000012f)fn_8039EBFC(&out,(void*)&sTblA_800FC6F0[i],16);
else if(dir.v[0]>0.8)fn_8039EBFC(&out,(void*)&sTblB_800FC6F0[i],16);
else if(dir.v[0]<-0.8)fn_8039EBFC(&out,(void*)&sTblC_800FC6F0[i],16);
else fn_8039EBFC(&out,(void*)&sTblD_800FC6F0[i],16);
fn_803A11D0(out.v,out.v,(s32)M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),void**,0x46c)+0xbc);
obj=*list.p;
M2C_FIELD(obj,f32*,0xbc)=out.v[0];M2C_FIELD(obj,f32*,0xc0)=out.v[1];M2C_FIELD(obj,f32*,0xc4)=out.v[2];M2C_FIELD(obj,f32*,0xc8)=out.v[3];
M2C_FIELD(obj,u32*,0xa4)|=0x2000000;M2C_FIELD(obj,u32*,0xb0)|=0x40;
list.p++;
}
obj=M2C_FIELD(arg0,void**,0x4c);
if(obj && M2C_FIELD(arg0,s32*,0x8c)>=0){
switch(++M2C_FIELD(arg0,s32*,0x8c)){
case 15:fn_801C19C8(obj,6);break;
case 45:fn_801C19C8(obj,6);break;
case 80:fn_801C19C8(obj,6);M2C_FIELD(arg0,s32*,0x8c)=-1;break;
}
}
}
typedef struct { f32 x, y, z, w; } V4_800FCB24;
typedef struct { f32 x, y, z; } V3_800FCB24;

#pragma opt_propagation off

void fn_800FCB24(void *arg0, s32 arg1) {
    extern const V3_800FCB24 lbl_803BC810;
    extern const V4_800FCB24 lbl_803BC820;
    extern s32 lbl_8056FFBC;
    
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_8039E750(void *, void *, void *);
    M2C_UNK fn_8036AEF4(s32, s32);
    V3_800FCB24 w;
    V4_800FCB24 q;
    void *owner;
    void *owner2;
    void **list;
    s32 v;
    f32 *pw;
    void *obj;
    void *eff;
    u32 i;
    s32 j;
    void *table;
    u8 *entry;
    u32 index;
    f32 f;

    switch (arg1) {
    case 0x1C:
        switch (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94)) {
        case 0x3EF: fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x28, 0xA, 1); break;
        case 0x3F1: fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x28, 0x14, 1); break;
        case 0x3F2: fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x28, 0x1E, 1); break;
        }
        break;
    case 0x2C:
        if (!GetField88()) break;
        list = (void **)(lbl_8056FFBC + 0xBB4);
        w = lbl_803BC810;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x21C)) fn_801B2D10(M2C_FIELD(arg0, void **, 0x4C), 0x16);
        M2C_FIELD(arg0, f32 *, 0x88) = 0.0f;
        M2C_FIELD(arg0, s32 *, 0x8C) = 0;
        switch (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94)) {
        case 0x3EF: fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x16, 0xA, 1); break;
        case 0x3F1: fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x16, 0x14, 1); break;
        case 0x3F2: fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x16, 0x1E, 1); break;
        }
        q = lbl_803BC820;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x184)) fn_8039E750(&q, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x184), &q);
        if (q.z > 0.800000012f) fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x16, 0x6E, 1);
        else if (q.x > 0.800000012f) fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x16, 0x78, 1);
        else if (q.x < -0.800000012f) fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x16, 0x82, 1);
        else fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x16, 0x8C, 1);
        owner = M2C_FIELD(arg0, void **, 0x4C);
        if (!M2C_FIELD(owner, void **, 0x21C)) v = 0;
        else {
            index = fn_801B2D10(owner, 0x1B);
            table = M2C_FIELD(owner, void **, 0x21C);
            if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = 0;
            else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
            if (entry) { if (!M2C_FIELD(entry, u8 *, 9)) v = 0; else v = M2C_FIELD(entry, s32 *, 4); } else v = 0;
        }
        for (i = 0; i < *SelectedCount37EB4(lbl_8056FFBC); i++) {
            obj = *list;
            pw = &w.x;
            for (j = 0; j < 3; j++) {
                f = *pw;
                eff = (void *)fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), v, 0x2774, 0);
                fn_801B3040(eff, M2C_FIELD(obj, s32 *, 0x90), -1);
                M2C_FIELD(eff, f32 *, 0xFC) = f;
                pw++;
            }
            list++;
        }
        break;
    case 0xD:
        owner2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C);
        if (!M2C_FIELD(owner2, void **, 0x21C)) table = 0;
        else {
            index = fn_801B2D10(owner2, 2);
            table = M2C_FIELD(owner2, void **, 0x21C);
            if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = 0;
            else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
            if (entry) { if (!M2C_FIELD(entry, u8 *, 8)) table = 0; else table = M2C_FIELD(entry, void **, 0); } else table = 0;
        }
        fn_8036AEF4(M2C_FIELD(owner2, s32 *, 0x1A8), M2C_FIELD(table, s32 *, 4));
        break;
    }
}

void * fn_800FCED0(void *arg0);
void *fn_800FCED0(void *arg0) {
    M2C_UNK fn_80192BB8(void *);

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = (u8 *)lbl_803F98A0;
    v = 0.0f;
    M2C_FIELD(arg0, u8 **, 0x10) = p;
    M2C_FIELD(arg0, u8 **, 0x34) = p + 0x38;
    M2C_FIELD(arg0, f32 *, 0x74) = v;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    return arg0;
}

void fn_800FCF28(void) {
    M2C_UNK fn_80192CA0();
    fn_80192CA0();
}

void fn_800FCF2C(void *arg0) {
    M2C_UNK fn_803ABC68(void *);
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    M2C_UNK fn_801B2D98(s32, s32, s32);
    extern void *lbl_8056FFC8;
    
    s32 r;
    void *obj;
    f32 v;
    f32 cur;

    fn_803ABC68(arg0);
    r = fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 4);
    if (M2C_FIELD(arg0, s32 *, 0x78) == 0 && r != 0) {
        obj = M2C_FIELD(arg0, void **, 0x4C);
        switch (M2C_FIELD(obj, s32 *, 0x94)) {
        case 0x3EF:
            fn_801B4074((s32) obj, 4, 0xA, 1);
            fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 4, 0x6E, 1);
            break;
        case 0x3F1:
            fn_801B4074((s32) obj, 4, 0x14, 1);
            fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 4, 0x78, 1);
            break;
        case 0x3F2:
            fn_801B4074((s32) obj, 4, 0x1E, 1);
            fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 4, 0x82, 1);
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x78) = 1;
    }
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        v = 0.0f;
    } else {
        v = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    cur = M2C_FIELD(arg0, f32 *, 0x74) + v;
    M2C_FIELD(arg0, f32 *, 0x74) = cur;
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0 && cur > 90.0f) {
        obj = M2C_FIELD(arg0, void **, 0x4C);
        switch (M2C_FIELD(obj, s32 *, 0x94)) {
        case 0x3EF:
            fn_801B2D98(M2C_FIELD(obj, s32 *, 0x46C), 0xA, 1);
            fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0xC, 1);
            fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0xB, 0);
            fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0xD, 0);
            break;
        case 0x3F1:
            fn_801B2D98(M2C_FIELD(obj, s32 *, 0x46C), 0x10, 1);
            fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x12, 1);
            fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x11, 0);
            fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x13, 0);
            break;
        case 0x3F2:
            fn_801B2D98(M2C_FIELD(obj, s32 *, 0x46C), 0x16, 1);
            fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x18, 1);
            fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x17, 0);
            fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x19, 0);
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x7C) = 1;
    }
}

s32 fn_800FD17C(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32)arg0;
}

M2C_UNK fn_800FD1F4(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_800FD264(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_800FD2D4(s32 arg0) {
    M2C_UNK fn_800FD17C();
    fn_800FD17C(arg0 - 0x34);
}

void fn_800FD2DC(s32 arg0) {
    M2C_UNK fn_800FD1F4();
    fn_800FD1F4(arg0 - 0x34);
}

void fn_800FD2E4(s32 arg0, s32 arg1) {
    void fn_800FCB24(void *, s32);
    fn_800FCB24((void *)(arg0 - 0x34), arg1);
}

void fn_800FD2EC(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FD264(void *, s32);
    fn_800FD264((void *)(arg0 - 0x34), arg1);
}

void fn_800FD2F4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800FD364();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_800FD364(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_800FD364(void *arg0);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */

const s32 lbl_803BCA40[];

M2C_UNK fn_801B3040(void *, s32, s32);

M2C_UNK fn_801C19C8(void *, s32);

M2C_UNK fn_8036AEF4(s32, s32);

M2C_UNK fn_801B7410(void *);

/* .data 803F98A0-803F9A40 */
void fn_8018D4E0();
void fn_8018D50C();
void fn_8018D578();
void fn_80192CDC();
void fn_80192DD4();
void fn_8019379C();
void fn_801937C8();
void fn_8019A3D0();
void fn_801A54E8();
void fn_801A54EC();
void fn_801A5624();
void fn_801A5778();
void fn_801A57C0();
void fn_801A57C4();
void fn_801A789C();
void fn_801A78F0();
void fn_801A7A0C();
void fn_801A7B10();
void fn_801A7C78();
void fn_801A7E28();
void fn_801A8000();
void fn_801A80F4();
void fn_801A82DC();
void fn_801A8368();
void fn_801A8578();
void fn_801A86D4();
void fn_801A8AB8();
void fn_801A8D50();
void fn_801A8DE0();
void fn_801A8EBC();
void fn_801B2B30();
void fn_801B9138();
void fn_801BC2B8();
void fn_801BC388();
void fn_801BD9DC();
void fn_801BDD0C();
void fn_801BE074();
void fn_801BE0F0();
void fn_801BF250();
void fn_801BFB38();
void fn_801BFFF8();
void fn_801C01AC();
void fn_801C0258();
void fn_801C03C4();
void fn_803ABC64();
void fn_803ABC6C();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void *lbl_803F98A0[22] = {
    0, 0, &fn_800FD264, &fn_80192DD4,
    &fn_803ABC64, &fn_800FCF2C, &fn_803ABC6C, &fn_8019379C,
    &fn_803ABC74, &fn_801937C8, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800FCF28, 0, 0,
    &fn_800FD2EC, &fn_8019A3D0, &fn_800F0240, &fn_80192CDC,
    &fn_800F02DC, 0
};
void *lbl_803F98F8[24] = {
    0, 0, &fn_800FD1F4, &fn_8018CEA4,
    &fn_803ABC64, &fn_800FC6F0, &fn_803ABC6C, &fn_8018D4E0,
    &fn_803ABC74, &fn_8018D50C, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800FC524, 0, 0,
    &fn_800FD2DC, &fn_8019A3D0, &fn_800FD2E4, &fn_8018CD3C,
    &fn_800F02DC, &fn_800F0D20, &fn_8018D578, &fn_800FCB24
};
void *lbl_803F9958[58] = {
    0, 0, &fn_800FD17C, &fn_801A54E8,
    &fn_801A54EC, &fn_800FC24C, &fn_801A5624, &fn_801A5778,
    &fn_801A57C0, &fn_803ABC78, &fn_801A57C4, &fn_803ABC80,
    &fn_803ABC88, &fn_801A47CC, 0, 0,
    &fn_800FD2D4, &fn_800F0478, &fn_800F0470, &fn_801BC2B8,
    &fn_801BC388, &fn_801B2B30, &fn_800F0310, &fn_800FC034,
    &fn_801BF250, &fn_801BFB38, &fn_800F02F4, &fn_801C03C4,
    &fn_801B9138, &fn_801A789C, &fn_801A78F0, &fn_801A7A0C,
    &fn_801A7B10, &fn_801A7C78, &fn_801A8000, &fn_801A80F4,
    &fn_801A82DC, &fn_801A8368, &fn_801A8578, &fn_801A86D4,
    &fn_801A8AB8, &fn_801A8D50, &fn_801A8DE0, &fn_801A8EBC,
    &fn_801B7410, &fn_801A7E28, &fn_801BE074, &fn_801BE0F0,
    &fn_800F0554, &fn_800F02EC, &fn_801BFFF8, &fn_801C01AC,
    &fn_801C0258, &fn_801BD9DC, &fn_801BDD0C, &fn_800F02E4,
    &fn_800F054C, 0
};

const V3_800FCB24 lbl_803BC810 = { 15.0f, 45.0f, 80.0f };
const V4_800FCB24 lbl_803BC820 = { 0.0f, 0.0f, 1.0f, 0.0f };
