/* Functions from 0x800F5190 to 0x800F6F60, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const u8 lbl_803BC430[];
extern void *lbl_803F8998[];
extern void *lbl_803F89F4[];
extern void *lbl_803F8A20[];
extern void *lbl_803F8A78[];
extern void *lbl_803F8AD8[];
extern void *lbl_803F8B38[];
extern void *lbl_803F8B8C[];

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

/* The pooled .rodata blob fn_8011EEE8 points four actor tables into. */

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

extern s32 lbl_8056FF6C;

extern void *lbl_8056FF40;
extern void *lbl_8056FFC8;
extern const f32 lbl_8057241C;
extern const f32 lbl_80572420;
extern const f32 lbl_80572424;
extern const f32 lbl_80572428;
f32 fn_8036AF70(void *);
s32 fn_80188764(void);
void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_8018CC3C();

void fn_8018CEA4();

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);

extern "C" M2C_UNK fn_8039E270(void *, void *);

extern "C" s32 fn_8000D760(s32);

extern "C" s32 fn_801B4334(s32, s32);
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
extern "C" static inline void ActorVt_v44_19(void *obj) { ((ActorVt *) obj)->v44(0x19, 1, -1); }
extern "C" static inline void ActorVt_v44(void *obj, s32 a, s32 b) { ((ActorVt *) obj)->v44(a, b, -1); }

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

extern "C" M2C_UNK fn_801A47CC(s32);
extern "C" M2C_UNK fn_8000ECA8(void *, ...);
extern "C" M2C_UNK fn_80147574(void *, s32);
extern "C" M2C_UNK fn_8000D810(void *);
extern "C" void fn_800F48E8(void *, void *);
extern "C" void fn_800F6AAC(void *);
extern "C" void fn_800F5154(s32);
extern "C" M2C_UNK fn_800F4ACC(void);
extern "C" M2C_UNK fn_800F47DC(void);
extern "C" M2C_UNK fn_801B28A4(s32);
extern "C" M2C_UNK fn_801A2FA0(s32, s32);

extern "C" M2C_UNK fn_801B2C3C(s32, s32, s32);

extern "C" M2C_UNK fn_8018CD3C(void *);

extern "C" M2C_UNK fn_801B3A84(s32, s32);
extern "C" M2C_UNK fn_803ABC68(void *);

#pragma cplusplus reset

static inline void *FindObject(s32 id) {
    extern s32 lbl_8056FFBC;
    M2C_UNK fn_8019F2E8(s32, s32, s32);
    return (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, id, 0);
}

extern M2C_UNK lbl_8056FF88;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

void fn_800F0240(void);

void fn_800F02D4(void);

void fn_800F02D8(void);

s32 fn_800F02DC(void);

s32 fn_800F02E4(void);

s32 fn_800F02EC(void);

s32 fn_800F02F4(void *arg0);

void fn_800F0310(void);

s32 fn_800F054C(void);

void fn_800F0D20(void);

M2C_UNK fn_801B1148(s32, s32, s32, s32);

s32 fn_800F4C0C(void *arg0);
M2C_UNK fn_800F4C60(void);

void fn_800F4D88(void);

s32 fn_800F4E98(void *arg0);

void fn_800F4EEC(void *arg0);

void *fn_800F5190(void *arg0) {
    M2C_UNK fn_801A3E10();
    M2C_UNK fn_8039E28C();
    M2C_UNK fn_801C1B48();

    fn_801A3E10();
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F8B8C;
    M2C_FIELD(arg0, u8 **, 0x34) = (u8 *)lbl_803F8B8C + 0x38;
    fn_8039E28C((u8 *) arg0 + 0x4CC);
    fn_801C1B48(arg0);
    return arg0;
}

#pragma global_optimizer off

void *fn_800F51E4(void *arg0,s32 arg1,s32 arg2,s32 arg3){
void *fn_8001787C(s32);
void *fn_800F5A00(void*,void*,s32,s32,s32);
void *fn_800F5CA0(void*,void*,s32,s32,s32);
void *fn_800F5F50(void*,void*,s32,s32,s32);
s32 fn_80199E2C(void*,void*,s32,s32,s32);
M2C_UNK fn_801B1148(s32,s32,s32,s32);
u32 fn_801B2D10(void*,s32);
void *fn_801B3700(void*,s32,s32,s32);
M2C_UNK fn_801B3A84(s32,s32);
s32 fn_801B4334(s32,s32);
M2C_UNK fn_801C8D28(void*);
M2C_UNK fn_8039E270(void*,void*);
M2C_UNK fn_8039E28C(void*);
void fn_8039E9C0(void*,void*,s32);
extern s32 lbl_8056FFBC;

u8 matrix[48];
void *p,*eff,*parent,*tbl,*ent,*pos;
u32 idx;
s32 val,angle;
if(M2C_FIELD(arg0,u32*,4)&0x40000000)return NULL;
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),void**,4)==arg0 && M2C_FIELD(lbl_8056FFBC,s32*,0x10)!=2){
if((u32)(arg1-5)<=1 || arg1==3 || arg1==9){
angle=fn_800F4C0C(arg0);
if(angle<=0){
if(fn_801B4334((s32)arg0,0x5208)==0){
fn_801B3A84((s32)arg0,0x5209);
if(M2C_FIELD(arg0,s32*,0x21C)==0) val=0; else {
idx=fn_801B2D10(arg0,0x43);tbl=M2C_FIELD(arg0,void**,0x21C);
if(idx>=M2C_FIELD(M2C_FIELD(tbl,void**,0x18),u32*,8))ent=NULL;
else ent=M2C_FIELD(tbl,u8**,0x1C)+idx*12;
if(ent){if(M2C_FIELD(ent,u8*,9)<=2)val=0;else val=M2C_FIELD(ent,s32*,4)+0x18;}else val=0;
}
eff=fn_801B3700(arg0,val,0x5208,1);
parent=M2C_FIELD(arg0,void**,0x46C);if(parent){fn_801C8D28(parent);pos=(u8*)parent+0x150;}else{fn_801C8D28(arg0);pos=(u8*)arg0+0x150;}
fn_8039E270((u8*)eff+0x114,pos);M2C_FIELD(eff,u32*,0xE8)|=2;
}
}else if(fn_801B4334((s32)arg0,0x5209)==0){
fn_801B3A84((s32)arg0,0x5208);
angle*=45;if(M2C_FIELD(arg0,s32*,0x94)==0x138C)angle=-angle;
parent=M2C_FIELD(arg0,void**,0x46C);if(parent){fn_801C8D28(parent);pos=(u8*)parent+0x150;}else{fn_801C8D28(arg0);pos=(u8*)arg0+0x150;}
fn_8039E9C0(matrix,pos,(angle<<16)/360);
if(M2C_FIELD(arg0,s32*,0x21C)==0) val=0; else {
idx=fn_801B2D10(arg0,0x43);tbl=M2C_FIELD(arg0,void**,0x21C);
if(idx>=M2C_FIELD(M2C_FIELD(tbl,void**,0x18),u32*,8))ent=NULL;
else ent=M2C_FIELD(tbl,u8**,0x1C)+idx*12;
if(ent){if(M2C_FIELD(ent,u8*,9)==0)val=0;else val=M2C_FIELD(ent,s32*,4);}else val=0;
}
eff=fn_801B3700(arg0,val,0x5209,1);
fn_8039E270((u8*)eff+0x114,matrix);M2C_FIELD(eff,u32*,0xE8)|=2;
}
}else {fn_801B3A84((s32)arg0,0x5208);fn_801B3A84((s32)arg0,0x5209);}
}else {fn_801B3A84((s32)arg0,0x5208);fn_801B3A84((s32)arg0,0x5209);}
if(arg1==2)goto case2;
if(arg1==9)goto case9;
if(arg1==14)goto case14;
if(arg1==21)goto case21;
goto default_case;
{
case2:
p=fn_8001787C(0x60);if(p){
fn_80199E2C(p,arg0,arg1,arg2,arg3);
M2C_FIELD(p,void**,0x10)=lbl_803F8B38;
M2C_FIELD(p,void**,0x34)=(u8 *)lbl_803F8B38 +0x38;
fn_801B1148(M2C_FIELD(p,s32*,0x4C),2,0,-1);
M2C_FIELD(p,u32*,0x48)|=2;}return p;
case9:
fn_8039E28C((u8*)arg0+0x4CC);
p=M2C_FIELD(arg0,void**,0x184);
if(p){
fn_8039E270((u8*)arg0+0x4CC,p);fn_8039E28C(p);
fn_8039E9C0(p,p,fn_800F4E98(arg0));
M2C_FIELD(arg0,u32*,0xA4)|=0x02000000;M2C_FIELD(arg0,u32*,0xB0)|=0x40;
}
p=fn_8001787C(0x74);return p ? fn_800F5A00(p,arg0,arg1,arg2,arg3) : p;
case14:p=fn_8001787C(0x8C);return p ? fn_800F5CA0(p,arg0,arg1,arg2,arg3) : p;
case21:p=fn_8001787C(0x7C);return p ? fn_800F5F50(p,arg0,arg1,arg2,arg3) : p;
default_case:return NULL;
}
}
#pragma global_optimizer reset

void *fn_800F5614(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);

    void *temp_r3;

    temp_r3 = fn_8001787C(0x298);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, void **, 0x10) = lbl_803F8998;
        M2C_FIELD(temp_r3, u8 **, 0x34) = (u8 *)lbl_803F8998 + 0x38;
        M2C_FIELD(temp_r3, s32 *, 0x294) = 0;
    }
    return temp_r3;
}

void fn_800F5680(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);

    fn_801B3A84(arg0, 0x5208);
    fn_801B3A84(arg0, 0x5209);
    fn_801A47CC(arg0);
}

void fn_800F56C4(void *arg0) {
    void fn_801A5778(void *);
    fn_801A5778(arg0);
}

void fn_800F56C8(void *arg0) {
    M2C_UNK fn_801B7410(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8039E28C(void *);
    void fn_8039E9C0(void *, void *, s32);
    s32 fn_800F4E98(void *);
    u8 sp8[0x30];
    void *temp_r3;
    s32 temp;

    if (M2C_FIELD(arg0, void **, 0x184) != NULL) {
        fn_8039E270(sp8, M2C_FIELD(arg0, void **, 0x184));
        fn_8039E28C(M2C_FIELD(arg0, void **, 0x184));
        temp = fn_800F4E98(arg0);
        fn_8039E9C0(M2C_FIELD(arg0, void **, 0x184), M2C_FIELD(arg0, void **, 0x184), temp);
        M2C_FIELD(arg0, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(arg0, s32 *, 0xB0) |= 0x40;
    }
    fn_801B7410(arg0);
    temp_r3 = M2C_FIELD(arg0, void **, 0x184);
    if (temp_r3 != NULL) {
        fn_8039E270(temp_r3, sp8);
        M2C_FIELD(arg0, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(arg0, s32 *, 0xB0) |= 0x40;
    }
}

void fn_800F5770(void *arg0, s32 arg1) {
    s32 fn_800F4C0C(void *);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8019A3D0(void *, s32);
    M2C_UNK fn_801BC388(s32);
    Vec4 *dst;
    Vec4 *tbl;
    void *obj;
    s32 type;
    s32 idx;
    s32 i;

    if (arg1 == 0x10) {
        tbl = (Vec4 *) (M2C_FIELD(arg0, u8 **, 0x238) + 0x98);
        type = fn_800F4C0C(arg0);
        if (type == 0) {
            idx = 0;
        } else if (type == 1) {
            idx = 5;
        } else {
            idx = (type == 2) ? 10 : 0;
        }
        for (i = 0; i < 5; i++) {
            dst = (Vec4 *) ((u8 *) M2C_FIELD(arg0, void **, 0x8C) + 0x4EC) + i;
            dst->x = tbl[idx + i].x;
            dst->y = tbl[idx + i].y;
            dst->z = tbl[idx + i].z;
            dst->w = tbl[idx + i].w;
        }
        obj = M2C_FIELD(arg0, void **, 0x46C);
        M2C_FIELD(arg0, f32 *, 0xC0) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), f32 *, 0x4F0) + M2C_FIELD(obj, f32 *, 0xC0);
        fn_801C8D28(obj);
        fn_801C8D28(arg0);
        fn_8039E270((u8 *) arg0 + 0x150, (u8 *) obj + 0x150);
        fn_8019A3D0((u8 *) arg0 + 0x34, arg1);
    } else {
        ((M2C_UNK (*)(void *, s32)) fn_801BC388)(arg0, arg1);
    }
}

void fn_800F5928(void *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8();
    void fn_800F59DC();
    s32 fn_801B4334(s32, s32);
    s32 temp_r3;

    fn_801BC2B8();
    switch (arg1) {
    case 0:
        fn_800F59DC(arg0);
        break;
    case 0x57:
        if (M2C_FIELD(arg0, s32 *, 0x46C) != 0) {
            temp_r3 = fn_801B4334(M2C_FIELD(arg0, s32 *, 0x46C), 0x4E20);
            if (temp_r3 != 0) {
                M2C_FIELD((void *) temp_r3, s32 *, 0xE8) |= 8;
            }
        }
        break;
    case 0x5B:
        if (M2C_FIELD(arg0, s32 *, 0x46C) != 0) {
            temp_r3 = fn_801B4334(M2C_FIELD(arg0, s32 *, 0x46C), 0x4E20);
            if (temp_r3 != 0) {
                M2C_FIELD((void *) temp_r3, s32 *, 0xE8) &= ~8;
            }
        }
        break;
    }
}

void fn_800F59DC(void);
void fn_800F59DC(void) {
    M2C_UNK fn_800F4C60(void);
    void fn_800F4D88(void);

    fn_800F4C60();
    fn_800F4D88();
}

void * fn_800F5A00(void *arg0, void *owner, s32 type, s32 arg2, s32 arg3);
void *fn_800F5A00(void *arg0, void *owner, s32 type, s32 arg2, s32 arg3) {
    M2C_UNK fn_801963BC(void *);

    fn_801963BC(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F8AD8;
    M2C_FIELD(arg0, u8 **, 0x34) = (u8 *)lbl_803F8AD8 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    return arg0;
}

void *fn_800F5A4C(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800F5AB8(void *arg0) {
    M2C_UNK fn_80196500(void *);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x55F3);
    fn_80196500(arg0);
}

void fn_800F5AF4(void *arg0) {
    M2C_UNK fn_801965AC(void *);
    M2C_UNK fn_8039E270(void *, void *);
    void *temp_r3;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x4C);
    temp_r3 = M2C_FIELD(temp_r4, void **, 0x184);
    if (temp_r3 != NULL) {
        fn_8039E270(temp_r3, (u8 *) temp_r4 + 0x4CC);
        temp_r3 = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(temp_r3, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(temp_r3, s32 *, 0xB0) |= 0x40;
    }
    fn_801965AC(arg0);
}

void fn_800F5B58(void *arg0) {
M2C_UNK fn_803ABC60();
s32 fn_801B4334(s32,s32);
M2C_UNK fn_801B3A84(s32,s32);
u32 fn_801B2D10(void *,s32);
void *fn_801B3700(void *,s32,s32,s32);
M2C_UNK fn_8039E270(void *,void *);
M2C_UNK fn_8039E28C(void *);
void fn_8039E9C0(void *,void *,s32);
f32 matrix[12];
void *obj,*table,*entry,*p;
u32 index;
s32 value;
fn_803ABC60();
if(!(M2C_FIELD(arg0,u32*,4)&0x40000000) && !M2C_FIELD(arg0,s32*,0x70) && fn_801B4334(M2C_FIELD(arg0,s32*,0x4C),16) && !M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x3B4)) {
fn_8039E28C(matrix);
fn_8039E9C0(matrix,matrix,fn_800F4E98(M2C_FIELD(arg0,void**,0x4C)));
fn_801B3A84(M2C_FIELD(arg0,s32*,0x4C),16);
obj=M2C_FIELD(arg0,void**,0x4C);
if(!M2C_FIELD(obj,void**,0x21C)) value=0;
else {
index=fn_801B2D10(obj,40);
table=M2C_FIELD(obj,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=NULL;
else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
if(entry) {
if(!M2C_FIELD(entry,u8*,9)) value=0;
else value=M2C_FIELD(entry,s32*,4);
} else value=0;
}
p=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),value,0x55F3,0);
M2C_FIELD(p,u32*,0xE8)|=0x20;
fn_8039E270((u8*)p+0x114,matrix);
M2C_FIELD(p,u32*,0xE8)|=2;
}
}

void * fn_800F5CA0(void *arg0, void *owner, s32 type, s32 arg2, s32 arg3);
void *fn_800F5CA0(void *arg0, void *owner, s32 type, s32 arg2, s32 arg3) {
    M2C_UNK fn_8018C9F0(void *);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);

    fn_8018C9F0(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F8A78;
    M2C_FIELD(arg0, u8 **, 0x34) = (u8 *)lbl_803F8A78 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    fn_801B3A84(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x4E20);
    return arg0;
}

#pragma optimization_level 3

/* The 8x-unrolled flag loop written out by hand (byte-exact hack): the compiler's own unroller numbers the
   loop pointer and n - 8 the other way round. Target order needs the per-copy values (e*, v*) numbered below
   p < n < list < m, and i lowest, so the declaration order below matters; the pragmas keep mwcc from
   unrolling these loops again. Source meaning: for (i = 0; i < n; i++) list[i]->flags(0xB0) |= 1; */
#pragma ppc_unroll_instructions_limit 1
void fn_800F5CFC(void *arg0) {
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_8057241C;
    u32 m;
    void **list;
    u32 n;
    void **p;
    u8 *e0, *e1, *e2, *e3, *e4, *e5, *e6, *e7;
    u32 v0, v1, v2, v3, v4, v5, v6, v7;
    u32 i;

    fn_8018CEA4(arg0);
    if (M2C_FIELD(arg0, u32 *, 0x4) & 0x40000000) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x88) != 1) {
        return;
    }
    if (M2C_FIELD(arg0, f32 *, 0x64) <= lbl_8057241C) {
        return;
    }
    list = (void **)(lbl_8056FFBC + 0xBB4);
    n = M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0);
    i = 0;
    if ((s32)n != 0) {
        m = n - 8;
        if (n > 8) {
            for (p = list; i < m; i += 8) {
                e0 = p[0]; v0 = M2C_FIELD(e0, u32 *, 0xB0); v0 |= 1; M2C_FIELD(e0, u32 *, 0xB0) = v0;
                e1 = p[1]; v1 = M2C_FIELD(e1, u32 *, 0xB0); v1 |= 1; M2C_FIELD(e1, u32 *, 0xB0) = v1;
                e2 = p[2]; v2 = M2C_FIELD(e2, u32 *, 0xB0); v2 |= 1; M2C_FIELD(e2, u32 *, 0xB0) = v2;
                e3 = p[3]; v3 = M2C_FIELD(e3, u32 *, 0xB0); v3 |= 1; M2C_FIELD(e3, u32 *, 0xB0) = v3;
                e4 = p[4]; v4 = M2C_FIELD(e4, u32 *, 0xB0); v4 |= 1; M2C_FIELD(e4, u32 *, 0xB0) = v4;
                e5 = p[5]; v5 = M2C_FIELD(e5, u32 *, 0xB0); v5 |= 1; M2C_FIELD(e5, u32 *, 0xB0) = v5;
                e6 = p[6]; v6 = M2C_FIELD(e6, u32 *, 0xB0); v6 |= 1; M2C_FIELD(e6, u32 *, 0xB0) = v6;
                e7 = p[7]; v7 = M2C_FIELD(e7, u32 *, 0xB0); v7 |= 1; M2C_FIELD(e7, u32 *, 0xB0) = v7;
                p += 8;
            }
        }
        for (p = &list[i]; i < n; i++) {
            M2C_FIELD(*p, u32 *, 0xB0) |= 1;
            p++;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x88)++;
}

void fn_800F5E58(void *arg0) {
    M2C_UNK fn_8018CD3C();
    M2C_UNK fn_800F47DC();
    M2C_UNK fn_801B28A4(s32);

    fn_8018CD3C();
    fn_800F47DC();
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C) != 0) {
        fn_801B28A4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C));
    }
}

void fn_800F5E9C(void *arg0) {
    M2C_UNK fn_800F4ACC();
    M2C_UNK fn_8018CC3C();

    fn_800F5154(M2C_FIELD(arg0, s32 *, 0x4C));
    fn_800F4ACC();
    fn_8018CC3C(arg0);
}

void fn_800F5ED8(s32 arg0, s32 arg1) {
    void fn_800F4EEC(void *);
    s32 i;
    void *o;

    if (arg1 == 0x2C) {
        i = fn_800F4C0C(M2C_FIELD(arg0, void **, 0x4C));
        if (i > 2) {
            i = 2;
        }
        if (i < 0) {
            i = 0;
        }
        o = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(M2C_FIELD(o, u8 **, 0x238) + i * 4, f32 *, 0x32C);
        fn_800F4EEC(o);
        M2C_FIELD(arg0, s32 *, 0x88) = 1;
    }
}

void * fn_800F5F50(void *arg0, void *owner, s32 type, s32 arg2, s32 arg3);
void *fn_800F5F50(void *arg0, void *owner, s32 type, s32 arg2, s32 arg3) {
    M2C_UNK fn_80192BB8(void *);

    fn_80192BB8(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F8A20;
    M2C_FIELD(arg0, void **, 0x34) = (u8 *)lbl_803F8A20 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = fn_800F4C0C(M2C_FIELD(arg0, void **, 0x4C));
    M2C_FIELD(arg0, s32 *, 0x48) |= 8;
    return arg0;
}

void fn_800F5FB4(void *arg0) {
    M2C_UNK fn_80192DD4(void *);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B3630(void *, void *);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    M2C_UNK fn_800F4ACC();
    extern M2C_UNK fn_80193834();
    extern const f32 lbl_80572420;
    void *temp_r5;
    void *var_r4;
    s32 var_r4_2;
    void *temp_r30;

    fn_80192DD4(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x74) == 0 && (M2C_FIELD(arg0, s32 *, 4) & 1)) {
        fn_801B3A84(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x4E20);
        temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x21C);
        if (M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8) <= 4U) {
            var_r4 = NULL;
        } else {
            var_r4 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + 0x30;
        }
        if (var_r4 != NULL) {
            if (M2C_FIELD(var_r4, u8 *, 9) == 0) {
                var_r4_2 = 0;
            } else {
                var_r4_2 = M2C_FIELD(var_r4, s32 *, 4);
            }
        } else {
            var_r4_2 = 0;
        }
        temp_r30 = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), var_r4_2, 4, 1);
        fn_801B3040(temp_r30, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C), s32 *, 0x90), -1);
        fn_801B3630(temp_r30, &fn_80193834);
        M2C_FIELD(temp_r30, s32 *, 0xE8) |= 1;
        fn_801A1818(0x20, 0, 1, -1, lbl_80572420);
        if (M2C_FIELD(arg0, s32 *, 0x78) >= 0) {
            fn_800F4ACC();
        }
        M2C_FIELD(arg0, s32 *, 0x74) = M2C_FIELD(arg0, s32 *, 0x74) + 1;
    }
    if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 4) & 0x08000000)
        && M2C_FIELD(arg0, s32 *, 0x78) >= 0) {
        fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 2, 0, -1);
    }
}

s32 fn_800F6100(void *arg0, s32 arg1) {
    s32 fn_800F4C0C(void *);
    s32 fn_8019F2E8(s32, s32, s32);
    s32 fn_801C8110(void *, s32);
    extern s32 lbl_8056FFBC;
    s32 var_r3;

    switch (arg1) {
    case 3:
        if (fn_800F4C0C(M2C_FIELD(arg0, void **, 0x4C)) < 0) {
            return 0;
        }
        break;
    case 10:
        var_r3 = 0;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94) == 0x138C) {
            var_r3 = fn_8019F2E8(lbl_8056FFBC + 0x64, 0x138D, 0);
        } else if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94) == 0x138D) {
            var_r3 = fn_8019F2E8(lbl_8056FFBC + 0x64, 0x138C, 0);
        }
        if (var_r3 != 0 && fn_800F4C0C((void *) var_r3) >= 0) {
            return 0;
        }
        if (M2C_FIELD((s8 *) arg0 + arg1 * 4, s32 *, 0x60) != 0) {
            return 0;
        }
        if (fn_800F4C0C(M2C_FIELD(arg0, void **, 0x4C)) >= 0) {
            if (M2C_FIELD(lbl_8056FFBC, s32 *, 0xD48) != 0) {
                return 0;
            }
            M2C_FIELD(arg0, s32 *, 0x294) = 0;
        } else {
            M2C_FIELD(arg0, s32 *, 0x294) = 1;
        }
        return 1;
    }
    return fn_801C8110(arg0, arg1);
}

s32 fn_800F6230(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    s32 fn_800F6AA4();
    M2C_UNK fn_801B27DC(void *, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801A2CF0(void *, s32, s32, f32);

    extern const f32 lbl_80572420;
    extern void *lbl_8056FF68;
    void *actor;
    void *owner;
    void *table;
    void *entry;
    void *sub;
    void *p;
    void *o;
    s32 idx;
    s32 n;
    u32 index;
    s32 value;
    s32 raw;

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F89F4;
    owner = M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(arg0, void **, 0x14) = (u8 *)lbl_803F89F4 + 0xC;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80572420;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = arg3;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    actor = M2C_FIELD(owner, void **, 0x46C);
    if (arg3 != 0) {
        raw = fn_800F6AA4(arg0);
        if ((idx = raw) < 0 || raw > 2) idx = 0;
        n = idx + 0x47;
        M2C_FIELD(arg0, s32 *, 0x3C) = n;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x94) == 0x138C) {
            M2C_FIELD(arg0, s32 *, 0x3C) = n + 3;
        }
        n = M2C_FIELD(arg0, s32 *, 0x3C) - 0x46;
        if ((u32) n >= 1 && (u32) n <= 6 && lbl_8056FF6C == 0) {
            M2C_FIELD(lbl_8056FF68, s32 *, 0x240) = n;
        }
        owner = M2C_FIELD(arg0, void **, 0x2C);
        if (M2C_FIELD(owner, void **, 0x21C) == NULL) {
            entry = NULL;
        } else {
            index = fn_801B2D10(owner, 0x44);
            table = M2C_FIELD(owner, void **, 0x21C);
            if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
            else entry = (u8 *) M2C_FIELD(table, void **, 0x1C) + index * 12;
        }
        if ((u8) idx >= M2C_FIELD(entry, u8 *, 8)) sub = NULL;
        else sub = (u8 *) M2C_FIELD(entry, void **, 0) + (u8) idx * 0x28;
        fn_801B27DC(actor, M2C_FIELD(sub, s32 *, 4));
        M2C_FIELD(actor, u32 *, 0xB0) &= ~0x08000000;
        owner = M2C_FIELD(arg0, void **, 0x2C);
        if (M2C_FIELD(owner, void **, 0x21C) == NULL) {
            value = 0;
        } else {
            index = fn_801B2D10(owner, 0x44);
            table = M2C_FIELD(owner, void **, 0x21C);
            if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
            else entry = (u8 *) M2C_FIELD(table, void **, 0x1C) + index * 12;
            if (entry) {
                if ((u8) idx >= M2C_FIELD(entry, u8 *, 9)) value = 0;
                else value = (s32) ((u8 *) M2C_FIELD(entry, void **, 4) + (u8) idx * 12);
            } else value = 0;
        }
        fn_801B3040(fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), value, 0x55F0, 1), M2C_FIELD(actor, s32 *, 0x90), -1);
        fn_801B3A84((s32) actor, 0x4E20);
        fn_800F4D88();
        ActorVt_v44_19(M2C_FIELD(arg0, void **, 0x2C));
        o = (void *) lbl_8056FF88 ? M2C_FIELD((void *) lbl_8056FF88, void **, 0xA8) : NULL;
        p = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x238);
        fn_801A2CF0(o, M2C_FIELD(p, s32 *, 0x5E4), 0, M2C_FIELD(p, f32 *, 0x5E8));
    } else {
        fn_800F4EEC(owner);
        ActorVt_v44(M2C_FIELD(arg0, void **, 0x2C), 0xA, 1);
    }
    fn_8000ECA8((void *)lbl_803BC430, M2C_FIELD(arg0, s32 *, 0x40));
    return (s32) arg0;
}

#pragma push

void *fn_800F64F4(void *arg0, s32 arg1) {
    void fn_800F48E8(void *, void *);
    void fn_800F6AAC(void *);
    void fn_800F5154(s32);
    M2C_UNK fn_800F4ACC();
    M2C_UNK fn_800F47DC();
    M2C_UNK fn_801B28A4(s32);
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A2FA0(s32, s32);
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8019F2E8(s32, s32, s32);

    void *g;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803F89F4;
        M2C_FIELD(arg0, u8 **, 0x14) = (u8 *)lbl_803F89F4 + 0xC;
        if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
            fn_800F48E8(M2C_FIELD(arg0, void **, 0x2C), (void *)fn_8019F2E8(lbl_8056FFBC + 0x64, 0x138C, 0));
            fn_800F48E8(M2C_FIELD(arg0, void **, 0x2C), (void *)fn_8019F2E8(lbl_8056FFBC + 0x64, 0x138D, 0));
            fn_800F48E8(M2C_FIELD(arg0, void **, 0x2C), (void *)fn_8019F2E8(lbl_8056FFBC + 0x64, 0x138A, 0));
            fn_800F48E8(M2C_FIELD(arg0, void **, 0x2C), (void *)fn_8019F2E8(lbl_8056FFBC + 0x64, 0x138B, 0));
            fn_800F48E8(M2C_FIELD(arg0, void **, 0x2C), (void *)fn_8019F2E8(lbl_8056FFBC + 0x64, 0x138E, 0));
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x46C) != 0) {
                fn_801B28A4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x46C));
            }
            fn_801B3A84((s32)M2C_FIELD(arg0, void **, 0x2C), 0x55F0);
#pragma cplusplus on
            ((ActorVt *) M2C_FIELD(arg0, void **, 0x2C))->v45(0x19);
            g = (void *) lbl_8056FF88;
            if ((g != NULL ? M2C_FIELD(g, s32 *, 0xA8) : 0) != 0) {
                fn_801A2FA0((g != NULL ? M2C_FIELD((void *) *(void * const *)&lbl_8056FF88, s32 *, 0xA8) : 0),
                            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x238), s32 *, 0x5E4));
            }
        } else {
            fn_800F6AAC(arg0);
            fn_800F5154((s32)M2C_FIELD(arg0, void **, 0x2C));
            fn_800F4ACC();
            fn_800F47DC();
            fn_801B3A84(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x46C), 0x4E20);
            ((ActorVt *) M2C_FIELD(arg0, void **, 0x2C))->v45(0xA);
        }
        fn_8000ECA8((char *)lbl_803BC430 + 0x2C);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
#pragma pop
}

void fn_800F69DC(s32, s32, s32);

void fn_800F66E4(u8 *arg0) {
    s32 ok;
    f32 lim;
    f32 step;

    switch (*(s32 *)(arg0 + 0x34)) {
    case 0:
        fn_801BFED8(*(u8 **)(arg0 + 0x2C), *(s16 *)(*(u8 **)(arg0 + 0x2C) + 0x7E));
        if (*(s32 *)(arg0 + 0x40) != 0) {
            *(s32 *)(arg0 + 0x34) = 1;
        } else {
            *(s32 *)(arg0 + 0x34) = 0x64;
        }
        break;
    case 1: {
        u8 *obj = *(u8 **)(*(u8 **)(arg0 + 0x2C) + 0x46C);
        u8 *anim = *(u8 **)(obj + 0x1A8);
        if (*(f32 *)(arg0 + 0x38) >= lbl_80572424) {
            if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
                ok = 0;
            } else {
                ok = (*(u64 *)((u8 *)lbl_8056FF40 + 0x80) & 0x200020) != 0;
            }
            if (ok) {
                *(f32 *)(obj + 0x1C8) = fn_8036AF70(anim) - lbl_80572428;
                (*(s32 *)(arg0 + 0x34))++;
                break;
            }
        }
        lim = *(f32 *)(anim + 0x4C);
        if (fn_8036AF70(anim) - lbl_80572428 > lim) {
            break;
        }
        (*(s32 *)(arg0 + 0x34))++;
    }
    case 2: {
        s32 id = *(s32 *)(arg0 + 0x3C);
        fn_800F69DC((s32)arg0, 0x1388, id);
        fn_800F69DC((s32)arg0, 0x1389, id);
        fn_800F69DC((s32)arg0, 0x138C, id);
        fn_800F69DC((s32)arg0, 0x138D, id);
        fn_800F69DC((s32)arg0, 0x138A, id);
        fn_800F69DC((s32)arg0, 0x138B, id);
        fn_800F69DC((s32)arg0, 0x138E, id);
        fn_800F4C60();
        goto done;
    }
    case 0x64: {
        u8 *obj = *(u8 **)(*(u8 **)(arg0 + 0x2C) + 0x46C);
        u8 *anim = *(u8 **)(obj + 0x1A8);
        s32 idx;
        f32 end;
        if (*(f32 *)(arg0 + 0x38) <= lbl_8057241C) {
            fn_800F6AAC(arg0);
        }
        if (*(f32 *)(arg0 + 0x38) >= lbl_80572424) {
            if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
                ok = 0;
            } else {
                ok = (*(u64 *)((u8 *)lbl_8056FF40 + 0x80) & 0x200020) != 0;
            }
            if (ok) {
                *(f32 *)(obj + 0x1C8) = fn_8036AF70(anim) - lbl_80572428;
                (*(s32 *)(arg0 + 0x34))++;
                break;
            }
        }
        idx = fn_800F4C0C(*(u8 **)(arg0 + 0x2C));
        end = ((f32 *)(*(u8 **)(*(u8 **)(arg0 + 0x2C) + 0x238) + 0x32C))[idx];
        if (*(f32 *)(arg0 + 0x38) < end) {
            break;
        }
        (*(s32 *)(arg0 + 0x34))++;
    }
    case 0x65:
    case 0x3E8:
    done: {
        u32 flags = *(u32 *)(arg0 + 4);
        *(s32 *)(arg0 + 0x34) = 0x3E9;
        *(u32 *)(arg0 + 4) = flags | 0x08000000;
        break;
    }
    }
    if ((*(u32 *)(*(u8 **)((u8 *)lbl_8056FFC8 + 0x5C) + 0x18) & 0x0ED00000) == 0x0ED00000) {
        step = lbl_80572420;
    } else {
        step = *(f32 *)((u8 *)lbl_8056FFC8 + 0x50);
    }
    *(f32 *)(arg0 + 0x38) += step;
}

void fn_800F69DC(s32 arg0, s32 arg1, s32 arg2) {
    extern s32 lbl_8056FFBC;
    M2C_UNK fn_8019F2E8(s32, s32, s32);
    M2C_UNK fn_801B2C3C(s32, s32, s32);
    s32 temp_r3;

    temp_r3 = fn_8019F2E8(lbl_8056FFBC + 0x64, arg1, 0);
    if (temp_r3 != 0) {
        fn_801B2C3C(temp_r3, 7, arg2);
        fn_801B2C3C(temp_r3, 8, arg2);
        fn_801B2C3C(temp_r3, 2, arg2);
        fn_801B2C3C(temp_r3, 9, arg2);
        fn_801B2C3C(temp_r3, 3, arg2);
        fn_801B2C3C(temp_r3, 4, arg2);
        fn_801B2C3C(temp_r3, 0x10, arg2);
        fn_801B2C3C(temp_r3, 0x12, arg2);
    }
}

s32 fn_800F6AA4(void);
s32 fn_800F6AA4(void) {
    s32 fn_8039E1C8(s32);
    return fn_8039E1C8(3);
}

#pragma cplusplus on
extern "C" void fn_800F6AAC(void *arg0) {
    ActorVt *temp_r3;

    if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
        temp_r3 = (ActorVt *) FindObject(0x1388);
        if (temp_r3 != NULL) {
            temp_r3->v47(0x64, 0);
            M2C_FIELD(arg0, s32 *, 0x44) = 1;
        }
    }
}
#pragma cplusplus reset

s32 fn_800F6B1C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 0;
    }
    return fn_801C8284();
}

s32 fn_800F6B34(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    s32 fn_800F6230();
    s32 temp_r3;
    void *var_r4;

    if (arg1 == 0xA) {
        temp_r3 = fn_8000D760(0x48);
        if (temp_r3 != 0) {
            var_r4 = arg0;
            if (arg0 != NULL) {
                var_r4 = (u8 *) arg0 + 0x34;
            }
            temp_r3 = fn_800F6230(temp_r3, var_r4, M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x294));
        }
        return temp_r3;
    }
    return 0;
}

s32 fn_800F6B98(void) {
    return 1;
}

s32 fn_800F6BA0(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *) arg0 + 0x2E0, -1);
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32) arg0;
}

s32 fn_800F6C18(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

s32 fn_800F6C88(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

s32 fn_800F6CF8(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

M2C_UNK fn_800F6D68(void *arg0, s32 arg1) {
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

M2C_UNK fn_800F6DD8(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void *p;

    p = (void *) arg0;
    if (p != NULL) {
        if (p != NULL) {
            fn_8019A2F0((char *) p + 0x34, 0);
            fn_80017824(p, 0);
        }
        if (arg1 > 0) {
            fn_80017884(p);
        }
    }
    return arg0;
}

void fn_800F6E44(s32 arg0, s32 arg1) {
    s32 fn_800F6BA0(void *, s32);
    fn_800F6BA0((char *) arg0 - 0x34, arg1);
}

void fn_800F6E4C(s32 arg0, s32 arg1) {
    void fn_800F5928(void *, s32);
    fn_800F5928((void *)(arg0 - 0x34), arg1);
}

void fn_800F6E54(s32 arg0, s32 arg1) {
    void fn_800F5770();
    fn_800F5770(arg0 - 0x34, arg1);
}

void fn_800F6E5C(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F6C18(void *, s32);
    fn_800F6C18((void *)(arg0 - 0x34), arg1);
}

void fn_800F6E64(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F6C88(void *, s32);
    fn_800F6C88((void *)(arg0 - 0x34), arg1);
}

void fn_800F6E6C(s32 arg0) {
    M2C_UNK fn_80197718(s32);
    fn_80197718(arg0 - 0x34);
}

void fn_800F6E74(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F6CF8(void *, s32);
    fn_800F6CF8((void *)(arg0 - 0x34), arg1);
}

void fn_800F6E7C(s32 arg0, s32 arg1) {
    void fn_800F5ED8(s32, s32);
    fn_800F5ED8(arg0 - 0x34, arg1);
}

void fn_800F6E84(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F6D68();
    fn_800F6D68(arg0 - 0x34, arg1);
}

void fn_800F6E8C(void *arg0, s32 arg1) {
    void *fn_800F64F4(void *, s32);
    fn_800F64F4((u8 *)arg0 - 0x14, arg1);
}

void fn_800F6E94(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F6DD8(s32, s32);
    fn_800F6DD8(arg0 - 0x34, arg1);
}

void fn_800F6E9C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F6F60();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_800F6F60(temp_r3, arg0, arg1, arg2, arg3);
    }
}

#pragma global_optimizer off

s32 fn_800F6F0C(void *arg0) {
    extern void *lbl_8056FF68;
    s32 temp_r0;
    s32 temp_r3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x94);
    temp_r3 = M2C_FIELD(lbl_8056FF68, s32 *, 0x240);
    if (temp_r0 == 0x138A) {
        if (temp_r3 >= 4 && temp_r3 <= 6) {
            return temp_r3 - 4;
        }
    } else if (temp_r0 == 0x138B && temp_r3 >= 1 && temp_r3 <= 3) {
        return temp_r3 - 1;
    }
    return -1;
}
void * fn_800F6F60(void *arg0);

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);

M2C_UNK fn_801C1B48(void *a, u8 *b);
void fn_8039E9C0(void *a, void *b, s32 c);

/* The actor's placement tail: keep e
/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */

s32 fn_8039E1C8(s32);
const s32 lbl_803BCA40[];

M2C_UNK fn_801474CC(void *, s32, s32, s32);
M2C_UNK fn_801B3040(void *, s32, s32);

#pragma cplusplus on

extern "C" M2C_UNK fn_801A2CF0(s32, s32, s32, f32);

s32 fn_8019F2E8(s32, s32, s32);

M2C_UNK fn_801B7410(void *);

#pragma cplusplus off

/* .data 803F8998-803F8C70 */
void fn_8018D4E0();
void fn_8018D50C();
void fn_8018D578();
void fn_80192CA0();
void fn_80192CDC();
void fn_8019379C();
void fn_801937C8();
void fn_8019667C();
void fn_80196964();
void fn_80196A94();
M2C_UNK fn_80197718(s32);
void fn_8019773C();
void fn_80199E7C();
void fn_80199E80();
void fn_80199E84();
void fn_80199ED0();
M2C_UNK fn_8019A3D0(void *, s32);
void fn_801A54E8();
void fn_801A54EC();
void fn_801A5624();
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
void fn_801BD9DC();
void fn_801BDD0C();
void fn_801BE074();
void fn_801BE0F0();
void fn_801BE340();
void fn_801BF250();
void fn_801BFB38();
void fn_801BFFF8();
void fn_801C01AC();
void fn_801C0258();
void fn_801C03C4();
void fn_801C6278();
void fn_801C6308();
void fn_801C6584();
void fn_801C659C();
void fn_801C7CC8();
M2C_UNK fn_803ABC60();
void fn_803ABC64();
void fn_803ABC6C();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void *lbl_803F8998[23] = {
    0, 0, &fn_800F6DD8, &fn_803ABC60,
    &fn_803ABC64, &fn_801C6308, &fn_803ABC6C, &fn_801C6584,
    &fn_803ABC74, &fn_801C659C, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801C6278, 0, 0,
    &fn_800F6E94, &fn_8019A3D0, &fn_800F0240, &fn_800F6B34,
    &fn_800F6100, &fn_800F6B1C, &fn_801C7CC8
};
void *lbl_803F89F4[11] = {
    0, 0, &fn_800F64F4, 0,
    0, &fn_800F6E8C, &fn_8019A3D0, &fn_800F0240,
    &fn_800F66E4, &fn_800F02D8, &fn_800F02D4
};
void *lbl_803F8A20[22] = {
    0, 0, &fn_800F6D68, &fn_800F5FB4,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_8019379C,
    &fn_803ABC74, &fn_801937C8, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80192CA0, 0, 0,
    &fn_800F6E84, &fn_8019A3D0, &fn_800F0240, &fn_80192CDC,
    &fn_800F02DC, 0
};
void *lbl_803F8A78[24] = {
    0, 0, &fn_800F6CF8, &fn_800F5CFC,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_8018D4E0,
    &fn_803ABC74, &fn_8018D50C, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800F5E9C, 0, 0,
    &fn_800F6E74, &fn_8019A3D0, &fn_800F6E7C, &fn_800F5E58,
    &fn_800F02DC, &fn_800F0D20, &fn_8018D578, &fn_800F5ED8
};
void *lbl_803F8AD8[24] = {
    0, 0, &fn_800F6C88, &fn_800F5B58,
    &fn_803ABC64, &fn_8019667C, &fn_803ABC6C, &fn_80196964,
    &fn_803ABC74, &fn_80196A94, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800F5AB8, 0, 0,
    &fn_800F6E64, &fn_8019A3D0, &fn_800F6E6C, &fn_800F5AF4,
    &fn_800F02DC, &fn_80197718, &fn_800F6B98, &fn_8019773C
};
void *lbl_803F8B38[21] = {
    0, 0, &fn_800F6C18, &fn_803ABC60,
    &fn_803ABC64, &fn_80199E84, &fn_803ABC6C, &fn_80199ED0,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80199E7C, 0, 0,
    &fn_800F6E5C, &fn_8019A3D0, &fn_800F0240, &fn_80199E80,
    &fn_800F02DC
};
void *lbl_803F8B8C[57] = {
    0, 0, &fn_800F6BA0, &fn_801A54E8,
    &fn_801A54EC, &fn_803ABC68, &fn_801A5624, &fn_800F56C4,
    &fn_801A57C0, &fn_803ABC78, &fn_801A57C4, &fn_803ABC80,
    &fn_803ABC88, &fn_800F5680, 0, 0,
    &fn_800F6E44, &fn_800F6E54, &fn_800F6E4C, &fn_800F5928,
    &fn_800F5770, &fn_801B2B30, &fn_800F0310, &fn_800F51E4,
    &fn_801BF250, &fn_801BFB38, &fn_800F02F4, &fn_801C03C4,
    &fn_801B9138, &fn_801A789C, &fn_801A78F0, &fn_801A7A0C,
    &fn_801A7B10, &fn_801A7C78, &fn_801A8000, &fn_801A80F4,
    &fn_801A82DC, &fn_801A8368, &fn_801A8578, &fn_801A86D4,
    &fn_801A8AB8, &fn_801A8D50, &fn_801A8DE0, &fn_801A8EBC,
    &fn_800F56C8, &fn_801A7E28, &fn_801BE074, &fn_801BE0F0,
    &fn_800F5614, &fn_800F02EC, &fn_801BFFF8, &fn_801C01AC,
    &fn_801C0258, &fn_801BD9DC, &fn_801BDD0C, &fn_800F02E4,
    &fn_800F054C
};

/* .rodata 803BC430-803BC480 */
const u8 lbl_803BC430[80] = {
    0x5B, 0x53, 0x4C, 0x47, 0x5D, 0x5B, 0x54, 0x68, 0x69, 0x6E, 0x6B, 0x5D, 0x20, 0x53, 0x74, 0x61,
    0x72, 0x74, 0x20, 0x45, 0x6E, 0x74, 0x20, 0x61, 0x78, 0x20, 0x75, 0x70, 0x20, 0x64, 0x6F, 0x77,
    0x6E, 0x28, 0x41, 0x78, 0x55, 0x70, 0x3D, 0x25, 0x64, 0x29, 0x2E, 0, 0x5B, 0x53, 0x4C, 0x47,
    0x5D, 0x5B, 0x54, 0x68, 0x69, 0x6E, 0x6B, 0x5D, 0x20, 0x45, 0x6E, 0x64, 0x20, 0x45, 0x6E, 0x74,
    0x20, 0x61, 0x78, 0x20, 0x75, 0x70, 0x20, 0x64, 0x6F, 0x77, 0x6E, 0x2E, 0, 0, 0, 0
};

/* .sdata2 80572420-80572430 */
const f32 lbl_80572420 = 0.0f;
const f32 lbl_80572424 = 10.0f;
const f32 lbl_80572428 = 1.0f;
