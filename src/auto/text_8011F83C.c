/* Functions from 0x8011F83C to 0x8011FEEC, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern void *lbl_803FD970[];
extern void *lbl_803FD9C8[];

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

/* The pooled .rodata blob fn_8011EEE8 points four actor tables into. */

s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0470(s32 arg0);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
void fn_8011F980(void *arg0);
void * fn_8011FA04(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_8011FA84(void *arg0);
void fn_8011FD28(void *arg0, s32 arg1);
s32 fn_8011FD7C(void *arg0, s32 arg1);
M2C_UNK fn_8011FDF4(void *arg0, s32 arg1);
void fn_8011FE64(s32 arg0, s32 arg1);
void fn_8011FE6C(s32 arg0);
void fn_8011FE74(s32 arg0, s32 arg1);
M2C_UNK fn_80197A08(void *);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_80197A58();
extern void fn_80197B48();
extern void fn_8019862C();
extern void fn_80198658();
extern void fn_8019A3D0();
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A57C0();
extern void fn_801A57C4();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
extern void fn_801A7E28();
extern void fn_801A8000();
extern void fn_801A80F4();
extern void fn_801A82DC();
extern void fn_801A8368();
extern void fn_801A8578();
extern void fn_801A86D4();
extern void fn_801A8AB8();
extern void fn_801A8D50();
extern void fn_801A8DE0();
extern void fn_801A8EBC();
extern void fn_801B2B30();
extern void fn_801B9138();
extern void fn_801BC2B8();
extern void fn_801BC388();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BE340();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FD970[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8011FDF4, (void *)fn_80197B48, (void *)fn_803ABC64, (void *)fn_8019862C, (void *)fn_803ABC6C, (void *)fn_80198658, (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80197A08, (void *)0x00000000, (void *)0x00000000, (void *)fn_8011FE6C, (void *)fn_8019A3D0, (void *)fn_8011FE74, (void *)fn_80197A58, (void *)fn_800F02DC, (void *)fn_8011FD28 };
void *lbl_803FD9C8[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8011FD7C, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_8011FA84, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8011F980, (void *)0x00000000, (void *)0x00000000, (void *)fn_8011FE64, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_8011FA04, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

typedef struct { f32 v[4]; } Vec4f_ED64;

extern const u32 lbl_803BD4D0[];

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

extern const u32 lbl_803BD4B0[];extern const u32 lbl_803BD4C0[];

M2C_UNK fn_801978CC();

#pragma cplusplus on

extern "C" s32 fn_8000D760(s32);

extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);

struct ActorVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual s32 v18(s32 arg); virtual void v19();
    virtual s32 v20(); virtual s32 v21(); virtual void v22(); virtual void v23();
    virtual s32 v24(); virtual s32 v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual s32 v40(s32 arg); virtual void v41(); virtual void v42(); virtual void v43();
    virtual s32 v44(s32 arg0, s32 arg1, s32 arg2);
    virtual s32 v45(s32 arg);
    virtual void v46(); virtual void v47(s32 arg0, s32 arg1); virtual void v48(); virtual void v49();
    virtual void v50();
};

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

extern "C" M2C_UNK fn_801A47CC(s32);

#pragma cplusplus reset

M2C_UNK fn_801A3E10(void *a);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */

const s32 lbl_803BCA40[];

M2C_UNK fn_8011F83C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_801A3E10(void *);
    s32 fn_8000D760(s32);
    s32 fn_8036A918(s32,s32,s32);
    s32 fn_803696A4(s32);
    M2C_UNK fn_80369938(s32,void *,void *);
    UnkVec4_1045 a, b;
    void *table;
    void *data;
    s32 value;
    s32 obj;
    fn_801A3E10(arg0);
    M2C_FIELD(arg0,void **,0x10) = ((u8 *)lbl_803FD9C8);
    M2C_FIELD(arg0,void **,0x34) = ((u8 *)lbl_803FD9C8)+0x38;
    M2C_FIELD(arg0,s32 *,0x4CC) = 0;
    M2C_FIELD(arg0,s32 *,0x4D0) = 0;
    M2C_FIELD(arg0,s32 *,0x4D4) = 0;
    M2C_FIELD(arg0,s32 *,0x4D8) = 0;
    table = M2C_FIELD(arg0,void **,0x220);
    data = M2C_FIELD(table,void **,0x18);
    if (data == NULL || M2C_FIELD(table,u32 *,0x14) <= 2) value = 0;
    else value = M2C_FIELD(data,s32 *,8);
    M2C_FIELD(arg0,s32 *,0x4CC) = value;
    table = M2C_FIELD(arg0,void **,0x220);
    data = M2C_FIELD(table,void **,0x48);
    if (data == NULL || M2C_FIELD(table,u32 *,0x44) <= 1) value = 0;
    else value = M2C_FIELD(data,s32 *,4);
    M2C_FIELD(arg0,s32 *,0x4D0) = value;
    obj = fn_8000D760(0x150);
    if (obj != 0) obj = fn_8036A918(obj,M2C_FIELD(arg0,s32 *,0x4CC),M2C_FIELD(arg0,s32 *,0x4D0));
    M2C_FIELD(arg0,s32 *,0x4D4) = obj;
    obj = fn_8000D760(0x98);
    if (obj != 0) obj = fn_803696A4(obj);
    M2C_FIELD(arg0,s32 *,0x4D8) = obj;
    a = (*(const UnkVec4_1045 *)lbl_803BD4B0);
    b = (*(const UnkVec4_1045 *)lbl_803BD4C0);
    fn_80369938(obj,&b,&a);
    return (M2C_UNK)arg0;
}

#pragma cplusplus on
extern "C" void fn_8011F980(void *arg0) {
    ActorVt *obj;

    fn_801A47CC((s32) arg0);
    M2C_FIELD(arg0, s32 *, 0x4CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4D0) = 0;
    obj = M2C_FIELD(arg0, ActorVt **, 0x4D8);
    if (obj != NULL) {
        obj->v03();
        M2C_FIELD(arg0, void **, 0x4D8) = NULL;
    }
    obj = M2C_FIELD(arg0, ActorVt **, 0x4D4);
    if (obj != NULL) {
        obj->v03();
        M2C_FIELD(arg0, void **, 0x4D4) = NULL;
    }
}
#pragma cplusplus reset

void *fn_8011FA04(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_8011FCE4();
    void *obj;

    if (arg1 == 7) {
        obj = fn_8001787C(0x64);
        if (obj != NULL) {
            return fn_8011FCE4(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

void fn_8011FA84(void *arg0) {
 M2C_UNK fn_801A5778(void *);
 M2C_UNK fn_8000FC28(void); M2C_UNK fn_8000FC40(void);
 M2C_UNK fn_8000FB90(s32); s32 fn_8000FBB0(s32);
 M2C_UNK fn_80363004(void *); M2C_UNK fn_80363074(void *);
 M2C_UNK fn_80362BB0(void *); M2C_UNK fn_80362C34(void *);
 M2C_UNK fn_803630F4(void *); M2C_UNK fn_80363164(void *);
 M2C_UNK fn_8035E06C(s32,s32,s32);
 M2C_UNK fn_80369EA0(s32,s32,s32);
 f32 fn_801BC04C(void *);
 s32 fn_801B3688(s32,s32);
 M2C_UNK fn_80362950(s32); M2C_UNK fn_80362968(s32);
 M2C_UNK fn_8036298C(s32,s32); M2C_UNK fn_8036B730(s32);
 M2C_UNK fn_800AA680(s32,void*,s32,s32);
 extern s32 lbl_805709A0;
 f32 matrixA[3][4],matrixB[3][4];
 Vec4f_ED64 color;
 void *mgr;
 s32 count;
 s32 i;
 s32 type;
 f32 value;
 f32 *dest;
 fn_801A5778(arg0);
 if(!(M2C_FIELD(arg0,u32*,4)&0x40000000)) {
 fn_8000FC28();fn_8000FB90(1);mgr=(void*)fn_8000FBB0(1);
 fn_80363004(mgr);fn_80362BB0(mgr);
 fn_8035E06C(M2C_FIELD(mgr,s32*,0x120),-1,1);
 color=(*(const Vec4f_ED64 *)lbl_803BD4D0);
 fn_80362BB0(mgr);
 dest=M2C_FIELD(mgr,f32**,0x120);
 dest[0]=color.v[0];dest[1]=color.v[1];dest[2]=color.v[2];dest[3]=color.v[3];
 fn_803630F4(mgr);
 count=M2C_FIELD(arg0,s32*,0x4D8);
 fn_80362C34(mgr);
 fn_80369EA0(M2C_FIELD(mgr,s32*,0x180),0,count);
 value=fn_801BC04C(arg0);
 fn_80362BB0(mgr);
 M2C_FIELD(M2C_FIELD(mgr,void**,0x120),f32*,0x3C)=value;
 if(M2C_FIELD(arg0,s32*,0x3F8)==4 && fn_801B3688((s32)arg0,M2C_FIELD(arg0,s32*,0x1B4))) goto drawSix;
 type=M2C_FIELD(arg0,s32*,0x3F8);
 if((u32)(type-9)<=2) goto drawSix;
 if((u32)(type-6)<=1) goto drawSix;
 switch(type) {case 5: goto drawFew; default: goto finish;}
 drawSix:
 fn_80362950(lbl_805709A0);
 for(count=0;count<6;count++) {
 fn_800AA680(M2C_FIELD(arg0,s32*,0x3EC),matrixA,count,0);
 fn_8036298C(lbl_805709A0,(s32)matrixA);
 fn_8036B730(M2C_FIELD(arg0,s32*,0x4D4));
 }fn_80362968(lbl_805709A0);
 goto finish;
 drawFew:
 if(M2C_FIELD(arg0,f32*,0x1C8)<14.0f) count=6;
 else if(M2C_FIELD(arg0,f32*,0x1C8)<30.0f) count=3;
 else count=0;
 fn_80362950(lbl_805709A0);
 for(i=0;i<count;i++) {
 fn_800AA680(M2C_FIELD(arg0,s32*,0x3EC),matrixB,i,0);
 fn_8036298C(lbl_805709A0,(s32)matrixB);
 fn_8036B730(M2C_FIELD(arg0,s32*,0x4D4));
 }fn_80362968(lbl_805709A0);
 finish:
 fn_80363164(mgr);fn_80362BB0(mgr);
 fn_8035E06C(M2C_FIELD(mgr,s32*,0x120),-2,0);
 fn_80363074(mgr);fn_8000FC40();
 }
}

void * fn_8011FCE4(void *arg0);
void *fn_8011FCE4(void *arg0) {
    M2C_UNK fn_801978CC();
    fn_801978CC();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FD970);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FD970) + 0x38;
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_8011FD28(void *arg0, s32 arg1) {
    switch (arg1) {
    case 0x2A:
        M2C_FIELD(arg0, s32 *, 0x48) &= ~0x10;
        return;
    case 0x2B:
        M2C_FIELD(arg0, s32 *, 0x48) |= 0x10;
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v44(3, 1, -1);
        return;
    default:
        return;
    }
}
#pragma cplusplus reset

s32 fn_8011FD7C(void *arg0, s32 arg1) {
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

M2C_UNK fn_8011FDF4(void *arg0, s32 arg1) {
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

void fn_8011FE64(s32 arg0, s32 arg1) {
    M2C_UNK fn_8011FD7C(void *, s32);
    fn_8011FD7C((char *)arg0 - 0x34, arg1);
}

void fn_8011FE6C(s32 arg0) {
    M2C_UNK fn_8011FDF4();
    fn_8011FDF4(arg0 - 0x34);
}

void fn_8011FE74(s32 arg0, s32 arg1) {
    fn_8011FD28((void *) (arg0 - 0x34), arg1);
}

void fn_8011FE7C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8011FEEC();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_8011FEEC(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_8011FEEC(void *arg0);

/* data (moved from auto_data/rodata_803BD4A0.c) */
const u32 lbl_803BD4B0[4] = {
    0x3D072B02, 0x3D072B02, 0x3D072B02, 0x3F800000
};
const u32 lbl_803BD4C0[4] = {
    0, 0xC1200000, 0xC1200000, 0
};
const u32 lbl_803BD4D0[4] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000
};
