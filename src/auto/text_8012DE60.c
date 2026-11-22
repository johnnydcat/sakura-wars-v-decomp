/* Functions from 0x8012DE60 to 0x801300FC, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#pragma readonly_strings on
#pragma pool_strings on
M2C_UNK fn_801C19C8(void *, s32);
s32 fn_8019F2E8(s32, s32, s32);

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

f32 fn_8039E128(f32);

void fn_8039E528();

void fn_801BFED8(void *, s16);

static inline void VecSet80136CB0(f32 *out, f32 x, f32 y, f32 z, f32 w) { out[0]=x; out[1]=y; out[2]=z; out[3]=w; }

u32 fn_801B2D10(void *, s32);

typedef struct ActorPos8013E914 {
    u8 pad0[0xA4];
    u32 flagsA4;
    u8 padA8[8];
    u32 flagsB0;
    u8 padB4[8];
    f32 x, y, z, w;
} ActorPos8013E914;
static inline void SetPos8013E914(void *p, f32 x, f32 y, f32 z, f32 w) {
    ActorPos8013E914 *a = (ActorPos8013E914 *)p;
    a->x = x;
    a->y = y;
    a->z = z;
    a->w = w;
    a->flagsA4 |= 0x2000000;
    a->flagsB0 |= 0x40;
}
static inline void AddPos8013E914(void *p, f32 x, f32 y, f32 z) {
    ActorPos8013E914 *a = (ActorPos8013E914 *)p;
    extern const f32 lbl_80572BCC;
    SetPos8013E914(p, a->x + x, a->y + y, a->z + z, lbl_80572BCC);
}

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);

extern "C" M2C_UNK fn_8039E270(void *, void *);

extern "C" M2C_UNK fn_8037EDD0(s32, s32, s32);
extern "C" s32 fn_8000D760(s32);

extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);
struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };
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

extern "C" static inline void ActorVt_v18(void *obj, s32 value) { ((ActorVt *) obj)->v18(value); }

extern "C" M2C_UNK fn_801A47CC(s32);
extern "C" M2C_UNK fn_8000ECA8(void *, ...);
extern "C" M2C_UNK fn_80147574(void *, s32);
extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_801B28A4(s32);

extern "C" M2C_UNK fn_801B3A84(s32, s32);
extern "C" M2C_UNK fn_803ABC68(void *);

extern "C" M2C_UNK fn_8036BD48(s32, s32, s32);

#pragma cplusplus reset

static inline s32 GetActorEffectId17888(void *owner, s32 id, u32 n) {
    u32 index;
    void *data;
    void *entry;
    if (!M2C_FIELD(owner, void **, 0x21C)) return 0;
    index = fn_801B2D10(owner, id);
    data = M2C_FIELD(owner, void **, 0x21C);
    if (index >= M2C_FIELD(M2C_FIELD(data, void **, 0x18), u32 *, 8)) entry = 0;
    else entry = (u8 *)M2C_FIELD(data, void **, 0x1C) + index * 12;
    if (entry) {
        if (M2C_FIELD(entry, u8 *, 9) <= n) return 0;
        return M2C_FIELD(entry, s32 *, 4) + n * 12;
    }
    return 0;
}

static inline s32 ActorSubResFDC48(void *owner, s32 id) {
    u32 fn_801B2D10(void *, s32);
    void *table;
    void *entry;
    u32 index;
    if (!M2C_FIELD(owner, void **, 0x21C)) return 0;
    index = fn_801B2D10(owner, id);
    table = M2C_FIELD(owner, void **, 0x21C);
    if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
    else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
    if (entry) {
        if (M2C_FIELD(entry, u8 *, 9) == 0) return 0;
        return M2C_FIELD(entry, s32 *, 4);
    }
    return 0;
}

static inline void *FindObject(s32 id) {
    extern s32 lbl_8056FFBC;
    M2C_UNK fn_8019F2E8();
    return (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, id, 0);
}

extern M2C_UNK lbl_8056FF88;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

extern const u32 lbl_803BF048[];
extern const f32 lbl_80572BC8;
    extern const f32 lbl_80572C00; extern const f32 lbl_80572C04;

typedef struct {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    f32 f20;
} Blob24;

void fn_800F0240(void);

void fn_800F02D4(void);

void fn_800F02D8(void);

s32 fn_800F02EC(void);

s32 fn_800F02F4(void *arg0);

void fn_800F0310(void);

void fn_800F0478(s32 arg0);

s32 fn_800F055C(void);

s32 fn_801C8110(void *, s32);

M2C_UNK fn_8039E338(void *a, void *b, void *c);

s32 fn_8039E1C8(s32);
const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801474CC(void *, s32, s32, s32);
M2C_UNK fn_801B3040(void *, s32, s32);

M2C_UNK fn_801A2CF0(s32, s32, s32, f32);

f32 fn_800B4758(s32);

#include "Actor801A3E10.h"
#pragma push
#pragma cplusplus on
/* fn_8012DE60 is a C++ constructor (compiled as __ct__13Actor8012DE60FlllPv, aliased to fn_8012DE60 in
   ldscript.tpl): the base constructor fn_801A3E10 gets this constructor's own arguments, then the compiler's two
   vtable stores (lbl_803FEF88, +0x38), then the body. */
extern const f32 lbl_80572BCC; extern const f32 lbl_80572BD0; extern const f32 lbl_80572BD4;
extern "C" s32 fn_80186764(s32, s32, s32);
extern "C" s32 fn_8036A7EC(s32, s32);

struct Slot8012DE60 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    s32 unk10;
    s32 unk14;
    s32 unk18;
};
struct Actor8012DE60 : Actor801A3E10 {
    Slot8012DE60 unk4CC[3];
    u32 unk520;
    s32 unk524;
    s32 unk528;
    s32 unk52C;
    s32 unk530;
    s32 unk534;
    s32 unk538[3];
    s32 unk544;
    s32 unk548;
    s32 unk54C;
    s32 unk550;
    Actor8012DE60(s32 arg1, s32 arg2, s32 arg3, void *arg4);
    virtual void v00();
};
Actor8012DE60::Actor8012DE60(s32 arg1, s32 arg2, s32 arg3, void *arg4) : Actor801A3E10(arg1, arg2, arg3, arg4) {
    s32 *arr;
    s32 v;
    s32 p;
    s32 i;

    unk52C = 0;
    unk534 = 0;
    unk530 = 0;
    unk544 = 0;
    unk548 = 0;
    unk54C = 1;
    unk550 = 1;
    unk524 = 0;
    unk520 = 0;
    unk528 = 0;
    for (i = 0; i < 3; i++) {
        unk4CC[i].x = unk4CC[i].y = unk4CC[i].z = lbl_80572BC8;
        unk4CC[i].w = lbl_80572BCC;
        unk4CC[i].unk10 = 0;
        unk4CC[i].unk14 = -1;
        unk4CC[i].unk18 = -1;
        unk538[i] = 0;
    }
    unk52C = fn_80186764((void *) lbl_8056FF88 != NULL ? M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x80) : 0, 0, 0);
    arr = M2C_FIELD(M2C_FIELD(this, void **, 0x220), s32 **, 0x18);
    if (arr == NULL || M2C_FIELD(M2C_FIELD(this, void **, 0x220), s32 *, 0x14) == 0) {
        v = 0;
    } else {
        v = *arr;
    }
    unk534 = v;
    if (v != 0) {
        p = (s32) fn_8000D760(0x150);
        if (p != 0) {
            p = fn_8036A7EC(p, unk534);
        }
        unk530 = p;
    } else {
        M2C_FIELD(this, u32 *, 4) |= 0x40000000;
    }
    unk4CC[0].x = lbl_80572BD0;
    unk4CC[0].y = lbl_80572BC8;
    unk4CC[0].z = lbl_80572BD4;
    unk4CC[0].w = lbl_80572BCC;
    unk4CC[0].unk10 = 1;
    unk4CC[0].unk14 = 2;
    unk4CC[0].unk18 = 1;
    unk520 |= 2;
}
#pragma pop

void *fn_8012E008(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern void *lbl_803FEF00[];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x298);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = ((u8 *)lbl_803FEF00);
        M2C_FIELD(temp_r3, u8 **, 0x34) = ((u8 *)lbl_803FEF00) + 0x38;
        M2C_FIELD(temp_r3, s32 *, 0x294) = 0;
    }
    return temp_r3;
}

#pragma cplusplus on
extern "C" void fn_8012E074(s32 arg0) {
    ActorVt *obj;

    fn_801B3A84(arg0, 0x4E20);
    fn_801B3A84(arg0, 0x4E21);
    fn_801B3A84(arg0, 0x4E22);
    fn_801B3A84(arg0, 0x4E23);
    fn_801B3A84(arg0, 0x4E24);
    M2C_FIELD(arg0, s32 *, 0x538) = 0;
    M2C_FIELD(arg0, s32 *, 0x53C) = 0;
    M2C_FIELD(arg0, s32 *, 0x540) = 0;
    fn_801A47CC(arg0);
    obj = M2C_FIELD(arg0, ActorVt **, 0x530);
    if (obj != NULL) {
        obj->v03();
        M2C_FIELD(arg0, s32 *, 0x530) = 0;
    }
}

#pragma cplusplus reset

void fn_8012E114(void *arg0) {
    extern M2C_UNK lbl_8056FF88;
    M2C_UNK fn_803ABC68(void *);
    void fn_8012E650(void *);
    void *fn_8018667C(s32, s32);
    s32 fn_8001B7A4(void *, s32);
    M2C_UNK fn_80187BE0(void *);
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_8001A7F8(s32, f32);
    void *temp_r31;
    s32 temp_r3;
    void *temp_r3_2;

    fn_803ABC68(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x548) != 0) {
        fn_8012E650(arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x544) == 0) {
        if (lbl_8056FF88 != 0) {
            temp_r3 = M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x80);
        } else {
            temp_r3 = 0;
        }
        temp_r31 = fn_8018667C(temp_r3, 0);
        temp_r3 = fn_8001B7A4((void *) M2C_FIELD(arg0, s32 *, 0x52C), 0);
        if (temp_r31 != NULL && temp_r3 != 0) {
            M2C_FIELD(temp_r31, s32 *, 0x34) = temp_r3;
            fn_80187BE0(temp_r31);
            M2C_FIELD(arg0, s32 *, 0x544) = 1;
            fn_8000ECA8((void *) "[SLG][Map13] Renew Primitive Collisioin.");
        }
    }
    temp_r3_2 = (void *) M2C_FIELD(arg0, s32 *, 0x52C);
    if (temp_r3_2 != NULL) {
        fn_8001A7F8((s32) temp_r3_2, M2C_FIELD(temp_r3_2, f32 *, 0x88));
    }
}

void fn_8012E1E0(void *arg0) {
M2C_UNK fn_801A5778(void *);
f32 fn_801BC04C(void *);
M2C_UNK fn_80363004(void *);
M2C_UNK fn_803630F4(void *);
M2C_UNK fn_80362BB0(void *);
M2C_UNK fn_80363164(void *);
M2C_UNK fn_80363074(void *);
M2C_UNK fn_8035E06C(s32,s32,s32);
M2C_UNK fn_8000FC9C(s32,s32);
M2C_UNK fn_8001A974(s32);
M2C_UNK fn_8001AAF0(s32);
M2C_UNK fn_8039EBA4(void *);
M2C_UNK fn_8039E338(void *,void *,void *);
M2C_UNK fn_801B4074(s32,s32,s32,s32);
M2C_UNK fn_801B4100(s32,s32,s32);
extern s32 lbl_8056FFBC,lbl_805709A0;
extern const f32 lbl_80572BD8;
f32 matrix[12];
void *p31,*p30,*p29;
s32 i;
u64 saved;
s32 value;
void *ctx;
f32 time;
void *effect,*entry,*table;
u32 index;
fn_801A5778(arg0);
if(!M2C_FIELD(arg0,s32*,0x550) || M2C_FIELD(lbl_8056FFBC,f32*,0x5C)<lbl_80572BD8 || fn_801BC04C(arg0)<lbl_80572BD8) return;
{
if(M2C_FIELD(arg0,s32*,0x52C)) {
ctx=(void*)lbl_805709A0;
saved=M2C_FIELD(M2C_FIELD(ctx,void**,0x120),u16*,0x42);
fn_80363004(ctx); fn_803630F4(ctx); fn_80362BB0(ctx);
M2C_FIELD(M2C_FIELD(ctx,void**,0x120),u16*,0x42)=3000;
time=M2C_FIELD(lbl_8056FFBC,f32*,0x5C);
fn_80362BB0(ctx);
M2C_FIELD(M2C_FIELD(ctx,void**,0x120),f32*,0x3C)=time;
fn_80362BB0(ctx);
fn_8035E06C(M2C_FIELD(ctx,s32*,0x120),-1,16);
fn_8000FC9C(1,0);
fn_8001A974(M2C_FIELD(arg0,s32*,0x52C));
fn_80363164(ctx); fn_80363074(ctx);
fn_8001AAF0(M2C_FIELD(arg0,s32*,0x52C));
fn_80362BB0(ctx);
M2C_FIELD(M2C_FIELD(ctx,void**,0x120),u16*,0x42)=saved&0xFFFF;
}
p31=arg0; p30=arg0; p29=(u8*)arg0+0x4CC; i=0;
do {
if(M2C_FIELD(arg0,s32*,0x54C)) {
s32 count=M2C_FIELD(p31,s32*,0x4E4);
if(count>=1 && count<=M2C_FIELD(p31,s32*,0x4E0)) {
if(!M2C_FIELD(p30,void**,0x538)) {
if(!M2C_FIELD(arg0,void**,0x21C)) value=0;
else {
index=fn_801B2D10(arg0,0x44); table=M2C_FIELD(arg0,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
if(entry) { if(!M2C_FIELD(entry,u8*,9)) value=0; else value=M2C_FIELD(entry,s32*,4); }
else value=0;
}
M2C_FIELD(p30,void**,0x538)=fn_801B3700(arg0,value,i+0x4E22,0);
}
fn_8039EBA4(matrix);
fn_8039E338(matrix,matrix,p29);
effect=M2C_FIELD(p30,void**,0x538);
fn_8039E270((u8*)effect+0x114,matrix);
M2C_FIELD(effect,u32*,0xE8)|=2;
value=M2C_FIELD(p31,s32*,0x4E0)-M2C_FIELD(p31,s32*,0x4E4)+0x56CC;
fn_801B4074((s32)arg0,i+0x4E22,value,0);
fn_801B4100((s32)arg0,i+0x4E22,value-1);
}
}
i++; p31=(u8*)p31+28; p30=(u8*)p30+4; p29=(u8*)p29+28;
}while(i<3);
}
}

s32 fn_8012E454(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    fn_8037EDD0(arg1, arg0 + 0x4CC, 0x60);
    return 0x60;
}

s32 fn_8012E488(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    fn_8037EDD0(arg0 + 0x4CC, arg1, 0x60);
    M2C_FIELD(arg0, s32 *, 0x548) = 1;
    return 0x60;
}

void fn_8012E4C8(void *arg0,s32 arg1) {
 M2C_UNK fn_801BC2B8(s32);
 M2C_UNK fn_8001A7F8(s32,f32);
 void fn_8012E7EC(s32);
 void fn_8012E974(void *);
 M2C_UNK fn_8016FB80(s32);
 M2C_UNK fn_801B3A84(s32,s32);
 extern s32 lbl_8056FFBC;
 void *p;
 fn_801BC2B8((s32)arg0);
 switch(arg1) {
 case 0:
 p=M2C_FIELD(arg0,void**,0x52C);
 if(p) fn_8001A7F8((s32)p,M2C_FIELD(p,f32*,0x88));
 break;
 case 8:
 if(M2C_FIELD(lbl_8056FFBC,void**,0x68)==arg0) {
 fn_8012E7EC((s32)arg0);fn_8012E974(arg0);
 } break;
 case 9:
 if(M2C_FIELD(lbl_8056FFBC,void**,0x68)==arg0) {
 M2C_FIELD(arg0,u32*,0x54)&=0xFFFFBFFF;
 fn_8016FB80(1);
 } break;
 case 0x47: case 0x10:
 M2C_FIELD(arg0,s32*,0x550)=0;
 case 0xC:
 if(M2C_FIELD(lbl_8056FFBC,void**,0x68)!=arg0) {
 M2C_FIELD(arg0,s32*,0x54C)=0;
 fn_801B3A84((s32)arg0,0x4E22);
 fn_801B3A84((s32)arg0,0x4E23);
 fn_801B3A84((s32)arg0,0x4E24);
 M2C_FIELD(arg0,s32*,0x538)=0;
 M2C_FIELD(arg0,s32*,0x53C)=0;
 M2C_FIELD(arg0,s32*,0x540)=0;
 } break;
 case 0x48: case 0x11:
 M2C_FIELD(arg0,s32*,0x550)=1;
 case 0xD:
 if(M2C_FIELD(lbl_8056FFBC,void**,0x68)!=arg0)
 M2C_FIELD(arg0,s32*,0x54C)=1;
 break;
 }
}

s32 fn_8012E640(s32 arg0, s32 arg1) {
    return arg0 + (arg1 * 0x1C) + 0x4CC;
}

#pragma push
#pragma opt_loop_invariants off
void fn_8012E650(void *arg0);
void fn_8012E650(void *arg0) {
    s32 fn_8001B7A4(void *, s32);
    void *fn_8018667C(s32, s32);
    M2C_UNK fn_8036BD48(s32, s32, s32);
    u32 fn_800A8BDC(void *, s32, s32);
    void fn_80175294(void *);
    extern M2C_UNK lbl_8056FF88;
    s32 a;
    u32 idx;
    void *obj;
    s32 b;
    s32 i;
    void *e;

    a = fn_8001B7A4(M2C_FIELD(arg0, void **, 0x52C), 0);
    b = fn_8001B7A4(M2C_FIELD(arg0, void **, 0x52C), 1);
    if (a != 0 && b != 0) {
        obj = fn_8018667C(lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, s32 *, 0x80) : 0, 0);
        for (i = 1; i < 0x1A; i++) {
            if (M2C_FIELD(arg0, u32 *, 0x524) & (1 << i)) {
                fn_8036BD48(a, i, 1);
                fn_8036BD48(b, i, 1);
                idx = fn_800A8BDC((u8 *)obj + 0x14, i, 0);
            again:
                e = M2C_FIELD(obj, void ***, 0x3C) != NULL ? M2C_FIELD(obj, void ***, 0x3C)[idx] : NULL;
                fn_80175294(e);
                M2C_FIELD(e, u32 *, 0x78) |= 4;
                switch (idx) {
                case 0: idx = 1; goto again;
                case 2: idx = 3; goto again;
                case 3: idx = 4; goto again;
                case 8: idx = 9; goto again;
                case 9: idx = 10; goto again;
                case 12: idx = 13; goto again;
                case 13: idx = 14; goto again;
                case 16: idx = 17; goto again;
                case 17: idx = 18; goto again;
                case 20: idx = 21; goto again;
                case 24: idx = 25; goto again;
                case 29: idx = 30; goto again;
                case 31: idx = 32; goto again;
                case 32: idx = 33; goto again;
                }
            }
        }
        M2C_FIELD(arg0, s32 *, 0x548) = 0;
    }
}
#pragma pop

void fn_8012E7EC(s32 arg0);
void fn_8012E7EC(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    u8 *p;
    u8 *q;
    s32 i;

    i = 0;
    p = (u8 *)arg0;
    q = (u8 *)arg0;
    do {
        if (M2C_FIELD(p, s32 *, 0x4E4) >= 0) {
            if (--M2C_FIELD(p, s32 *, 0x4E4) == 0) {
                M2C_FIELD(arg0, s32 *, 0x524) |= 1 << M2C_FIELD(p, s32 *, 0x4DC);
                fn_801B3A84(arg0, i + 0x4E22);
                M2C_FIELD(q, s32 *, 0x538) = 0;
            }
        }
        i++;
        p += 0x1C;
        q += 4;
    } while (i < 3);
}

#pragma global_optimizer off

s32 fn_8012E878(void *arg0, s32 arg1) {
    s32 fn_8001B7A4(void *, s32);
    void fn_8036AFF0(s32, void *, s32);
    M2C_UNK fn_8039EBA4(void *);
    extern const s32 lbl_803BEFD0[];
    f32 mat[12];
    void *base = arg0;
    s32 offset;
    s32 obj;
    s32 id = arg1;
    u8 *p;
    s32 i;
    i = 0;
    p = base;
    for (; i < 3; p += 0x1C, i++) {
        if (M2C_FIELD(p, s32 *, 0x4E4) < 0) {
            offset = i * 0x1C;
            *(s32 *)((u8 *)base + offset + 0x4DC) = id;
            *(s32 *)((u8 *)base + offset + 0x4E0) = lbl_803BEFD0[id];
            *(s32 *)((u8 *)base + offset + 0x4E4) = 3;
            obj = fn_8001B7A4(M2C_FIELD(base, void **, 0x52C), 0);
            if (!obj) return 0;
            fn_8039EBA4(mat);
            fn_8036AFF0(obj, mat, id);
            fn_8039E528((u8 *)base + offset + 0x4CC, mat);
            M2C_FIELD(base, s32 *, 0x520) |= 1 << id;
            return 1;
        }
    }
    return 0;
}
#pragma global_optimizer reset
void fn_8012E974(void *arg0);
void fn_8012E974(void *arg0) {
s32 fn_8001B7A4(void *, s32);
s32 fn_8039E1C8(s32);
M2C_UNK fn_8000ECA8(void *, ...);
s32 i, start;
if (M2C_FIELD(arg0,s32*,0x528)) {
for(i=0;i<3;i++) {
if(M2C_FIELD(arg0,s32*,0x4E4+i*0x1C)>=0) break;
if(i==2) M2C_FIELD(arg0,u32*,0xAC)|=0x200;
}
} else if(fn_8001B7A4(M2C_FIELD(arg0,void**,0x52C),0)) {
i=fn_8039E1C8(25)+1;
if(i<1)i=1;
if(i>25)i=25;
start=i;
while(M2C_FIELD(arg0,u32*,0x520)&(1<<i)) {
if(++i>25)i=1;
if(i==start) {
fn_8000ECA8((void *) "[SLG][Think] Meteorite Finished.");
M2C_FIELD(arg0,s32*,0x528)=1;
return;
}
}
fn_8012E878(arg0,i);
}
}

#pragma global_optimizer off

void *fn_8012EAAC(void *arg0, void *arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    s32 fn_8012E640(s32, s32);
    f32 fn_8039E128(f32);
    M2C_UNK fn_8039EBFC(void *, void *, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_801C8F18(void *);
    extern void *lbl_803FEF5C[];
    extern const f32 lbl_80572BCC;
    extern const f32 lbl_80572BDC; extern const f32 lbl_80572BE0; extern const f32 lbl_80572BE4; extern const f32 lbl_80572BE8;
    s32 i;
    s32 type;
    s32 temp;
    f32 f31;
    void *p;
    void *mgr;

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803FEF5C);
    M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_803FEF5C) + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x5351374D;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x52C);
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    p = arg0;
    for (i = 0; i < 25; i++) {
        M2C_FIELD(p, s32 *, 0x5C) = 0;
        p = (u8 *) p + 4;
    }
    for (i = 0; i < 3; i++) {
        temp = fn_8012E640((s32) M2C_FIELD(arg0, void **, 0x2C), i);
        if (M2C_FIELD(temp, s32 *, 0x18) == 0) {
            f31 = lbl_80572BDC + fn_8039E128(lbl_80572BE0);
            fn_8039EBFC((u8 *) arg0 + 0x38, (void *) temp, 0x10);
            M2C_FIELD(arg0, f32 *, 0x3C) = M2C_FIELD(arg0, f32 *, 0x3C) + f31;
            mgr = M2C_FIELD(arg0, void **, 0x2C);
            M2C_FIELD(mgr, f32 *, 0xBC) = M2C_FIELD(arg0, f32 *, 0x38);
            M2C_FIELD(mgr, f32 *, 0xC0) = M2C_FIELD(arg0, f32 *, 0x3C);
            M2C_FIELD(mgr, f32 *, 0xC4) = M2C_FIELD(arg0, f32 *, 0x40);
            M2C_FIELD(mgr, f32 *, 0xC8) = M2C_FIELD(arg0, f32 *, 0x44);
            M2C_FIELD(mgr, u32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(mgr, u32 *, 0xB0) |= 0x40;
            fn_801C8D28(M2C_FIELD(arg0, void **, 0x2C));
            fn_801C8F18(M2C_FIELD(arg0, void **, 0x2C));
            M2C_FIELD(arg0, s32 *, 0x50) = M2C_FIELD(temp, s32 *, 0x10);
            type = M2C_FIELD(temp, s32 *, 0x14);
            M2C_FIELD(arg0, s32 *, 0x54) = type;
            if (type == 1) goto case1;
            if (type == 2) goto case2;
            if (type == 3) goto case3;
            goto done;
        case1:
            M2C_FIELD(arg0, f32 *, 0x58) = lbl_80572BCC;
            goto done;
        case2:
            M2C_FIELD(arg0, f32 *, 0x58) = lbl_80572BE4;
            goto done;
        case3:
            M2C_FIELD(arg0, f32 *, 0x58) = lbl_80572BE8;
            goto done;
        done:
            break;
        }
        if (i == 2) {
            M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
            return arg0;
        }
    }
    fn_8000ECA8((void *) "[SLG][Think] Start Meteorite.");
    return arg0;
}
#pragma global_optimizer reset

void *fn_8012EC8C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    extern void *lbl_803FEF5C[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803FEF5C);
        M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_803FEF5C) + 0xC;
        fn_8000ECA8((void *) "[SLG][Think] End Meteorite.");
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

static inline void *Cam8CSub50(void) { void *c = lbl_8056FF88 ? M2C_FIELD((void *)lbl_8056FF88, void **, 0x8C) : 0; return M2C_FIELD(c, void **, 0x50); }

void fn_8012ED10(void *arg0) {
    extern M2C_UNK fn_8016FB80(s32);
    extern M2C_UNK fn_8016F954(s32);
    M2C_UNK fn_801B27DC(void *, s32);
    M2C_UNK fn_801B4100(s32, s32, s32);
    M2C_UNK fn_800B167C();
    M2C_UNK fn_800B15F8();
    extern M2C_UNK fn_801C8F18(void *);
    extern M2C_UNK fn_8039EBA4(void *);
    M2C_UNK fn_8039E3D0();
    extern f32 fn_80377728(void *, void *);
    M2C_UNK fn_803A1240(void *, void *, void *);
    void fn_803A12B0(void *, void *, f32);
    s32 fn_8001B7A4(void *, s32);
    M2C_UNK fn_8036BD48(s32, s32, s32);
    void *fn_8018667C(s32, s32);
    u32 fn_800A8BDC(void *, s32, s32);
    f32 fn_800B4758(s32);
    void fn_8012FB20(void *, void *);
    void fn_80175294(void *);
    extern s32 lbl_8056FF88;
    extern const f32 lbl_80572BC8; extern const f32 lbl_80572BCC; extern const f32 lbl_80572BE0; extern const f32 lbl_80572BEC; extern const f32 lbl_80572BF0; extern const f32 lbl_80572BF4; extern const f32 lbl_80572BF8; extern const f32 lbl_80572BFC;
    extern const s32 lbl_803BEFD0[];
    extern const f32 lbl_803BF038[];
    void *o3;
    void *entity0;
    
    struct { void **p; } actors;
    s32 i;
     void *table; void *entry; void *actor; void *obj; void *cam;
    void *ctx;
    void *o6, *o7, *o7b, *o8;
    s32 j; void *entity2;
    
    s32 obj1; s32 obj2;
    s32 value; s32 sub; s32 count; s32 idx; s32 sel;
    f32 fv;
    f32 v5[4], v4[4], v3[4], v2[4], v1[4], v0[4];
    u8 matrix[48];
    f32 f30, f31;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x08000000) return;
    count = M2C_FIELD(lbl_8056FFBC, s32 *, 0x3B4);
    actors.p = (void **)(lbl_8056FFBC + 0x228);
    switch (M2C_FIELD(arg0, s32 *, 0x48)) {
    case 0:
        fn_801A5B18(M2C_FIELD(arg0, void **, 0x2C), 6, 0, 0, 1, lbl_80572BC8);
        entity0 = FindObject(0x1F40);
        if (entity0 == NULL) {
            M2C_FIELD(arg0, s32 *, 0x48) = 3;
            return;
        }
        fn_8016FB80(2);
        fn_8016F954(M2C_FIELD(entity0, s32 *, 0x90));
        M2C_FIELD(arg0, s32 *, 0x48) = 1;
    case 1:
        o7b = FindObject(0x1F40);
        if (M2C_FIELD(o7b, void **, 0x21C) == NULL) {
            value = 0;
        } else {
            idx = fn_801B2D10(o7b, 0x46);
            table = M2C_FIELD(o7b, void **, 0x21C);
            if (idx >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
            else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + idx * 12;
            if (entry != NULL) {
                if (M2C_FIELD(entry, u8 *, 8) == 0) value = 0;
                else value = M2C_FIELD(entry, s32 *, 0);
            } else value = 0;
        }
        sub = M2C_FIELD((void *)value, s32 *, 4);
        if (sub == 0) {
            M2C_FIELD(arg0, s32 *, 0x48) = 3;
            return;
        }
        if (M2C_FIELD(o7b, f32 *, 0x1C8) < lbl_80572BEC) return;
        fn_801B27DC(o7b, sub);
        obj = M2C_FIELD(o7b, void **, 0x238);
        cam = lbl_8056FF88 ? M2C_FIELD((void *)lbl_8056FF88, void **, 0xA8) : 0;
        fn_801A2CF0((s32)cam, M2C_FIELD(obj, s32 *, 0x5E4), 0, M2C_FIELD(obj, f32 *, 0x5E8));
        fn_8016FB80(0);
        o6 = Cam8CSub50();
        if (o6 != NULL) {
            v5[0] = M2C_FIELD(o7b, f32 *, 0xBC);
            v5[1] = M2C_FIELD(o7b, f32 *, 0xC0);
            v5[2] = M2C_FIELD(o7b, f32 *, 0xC4);
            v5[3] = M2C_FIELD(o7b, f32 *, 0xC8);
            v5[1] = v5[1] + lbl_80572BF0;
            fn_800B167C((s32)o6, v5);
            v5[1] = v5[1] + lbl_80572BF4;
            v5[2] = v5[2] + lbl_80572BF8;
            fn_800B15F8((s32)o6, v5);
        }
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        M2C_FIELD(arg0, s32 *, 0x48) = 2;
        return;
    case 2:
        M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        entity2 = FindObject(0x1F40);
        if (M2C_FIELD(arg0, s32 *, 0x4C) == 0x5A) {
            o7 = Cam8CSub50();
            if (o7 != NULL) {
                actor = M2C_FIELD(arg0, void **, 0x2C);
                v5[0] = M2C_FIELD(actor, f32 *, 0xBC);
                v5[1] = M2C_FIELD(actor, f32 *, 0xC0);
                v5[2] = M2C_FIELD(actor, f32 *, 0xC4);
                v5[3] = M2C_FIELD(actor, f32 *, 0xC8);
                v5[1] = v5[1] + lbl_80572BE0;
                fn_800B167C((s32)o7, v5);
                v5[1] = v5[1] - lbl_80572BF8;
                v5[2] = v5[2] + lbl_80572BF8;
                fn_800B15F8((s32)o7, v5);
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0x4C) <= 0x64) return;
        fn_801B28A4((s32)entity2);
        M2C_FIELD(arg0, s32 *, 0x48) = 3;
    case 3:
        if (ActorSubResFDC48(M2C_FIELD(arg0, void **, 0x2C), 0x43) == 0) return;
        obj = fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), ActorSubResFDC48(M2C_FIELD(arg0, void **, 0x2C), 0x43), 0x4E20, 0);
        if (obj == NULL) return;
        fn_801B3040(obj, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x90), -1);
        fn_8039EBA4(matrix);
        fv = M2C_FIELD(arg0, f32 *, 0x58);
        M2C_FIELD(v1, u32 *, 0) = 0;
        M2C_FIELD(v1, u32 *, 4) = 0;
        M2C_FIELD(v1, u32 *, 8) = 0;
        M2C_FIELD(v1, u32 *, 12) = 0;
        M2C_FIELD(v1, f32 *, 0) = fv;
        M2C_FIELD(v1, f32 *, 4) = fv;
        M2C_FIELD(v1, f32 *, 8) = fv;
        fn_8039E3D0((s32)matrix, (s32)matrix, v1);
        fn_8039E270((u8 *)obj + 0x114, matrix);
        M2C_FIELD(obj, u32 *, 0xE8) |= 2;
        actor = M2C_FIELD(arg0, void **, 0x2C);
        M2C_FIELD(actor, u32 *, 0x54) |= 0x4000;
        fn_8016FB80(2);
        fn_8016F954(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x90));
        f30 = lbl_80572BC8;
        value = lbl_803BEFD0[M2C_FIELD(arg0, s32 *, 0x50)] - 1;
        f31 = lbl_803BF038[value];
        M2C_FIELD(v4, u32 *, 0) = 0;
        M2C_FIELD(v4, u32 *, 4) = 0;
        M2C_FIELD(v4, u32 *, 8) = 0;
        M2C_FIELD(v4, u32 *, 12) = 0;
        M2C_FIELD(v4, f32 *, 0) = M2C_FIELD(arg0, f32 *, 0x38);
        M2C_FIELD(v4, f32 *, 8) = M2C_FIELD(arg0, f32 *, 0x40);
        for (i = 0; i < count; i++) {
            o3 = actors.p[i];
            M2C_FIELD(o3, u32 *, 0xA4) &= ~0x01000000;
            if (o3 != M2C_FIELD(arg0, void **, 0x2C) && M2C_FIELD(o3, s32 *, 0x94) != 0x1F40) {
                v3[0] = M2C_FIELD(o3, f32 *, 0xBC);
                v3[1] = M2C_FIELD(o3, f32 *, 0xC0);
                v3[2] = M2C_FIELD(o3, f32 *, 0xC4);
                v3[3] = M2C_FIELD(o3, f32 *, 0xC8);
                v3[1] = f30;
                if (fn_80377728(v4, v3) < f31) M2C_FIELD(o3, u32 *, 0xA4) |= 0x01000000;
            }
        }
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        M2C_FIELD(arg0, s32 *, 0x48) = 4;
    case 4:
        M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
        if (M2C_FIELD(arg0, s32 *, 0x4C) <= 5) return;
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        M2C_FIELD(arg0, s32 *, 0x48) = 5;
        if (M2C_FIELD(arg0, s32 *, 0x54) < 2) ActorVt_v44_19(M2C_FIELD(arg0, void **, 0x2C));
        else ActorVt_v44(M2C_FIELD(arg0, void **, 0x2C), 0x1A, 1);
    case 5:
        actor = M2C_FIELD(arg0, void **, 0x2C);
        VecSet80136CB0((f32 *)((u8 *)actor + 0xBC), M2C_FIELD(actor, f32 *, 0xBC) + lbl_80572BC8,
                       M2C_FIELD(actor, f32 *, 0xC0) + lbl_80572BF4, M2C_FIELD(actor, f32 *, 0xC4) + lbl_80572BC8, lbl_80572BCC);
        M2C_FIELD(actor, u32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(actor, u32 *, 0xB0) |= 0x40;
        fn_801C8D28(M2C_FIELD(arg0, void **, 0x2C));
        fn_801C8F18(M2C_FIELD(arg0, void **, 0x2C));
        cam = lbl_8056FF88 ? M2C_FIELD((void *)lbl_8056FF88, void **, 0x8C) : 0;
        obj = M2C_FIELD(cam, void **, 0x50);
        if (obj != NULL) {
            actor = M2C_FIELD(arg0, void **, 0x2C);
            v5[0] = M2C_FIELD(actor, f32 *, 0xBC);
            v5[1] = M2C_FIELD(actor, f32 *, 0xC0);
            v5[2] = M2C_FIELD(actor, f32 *, 0xC4);
            v5[3] = M2C_FIELD(actor, f32 *, 0xC8);
            fn_800B167C((s32)obj, v5);
        }
        actor = M2C_FIELD(arg0, void **, 0x2C);
        if (M2C_FIELD(actor, f32 *, 0xC0) < lbl_80572BC8) {
            VecSet80136CB0((f32 *)((u8 *)actor + 0xBC), M2C_FIELD(arg0, f32 *, 0x38), lbl_80572BC8, M2C_FIELD(arg0, f32 *, 0x40), lbl_80572BCC);
            M2C_FIELD(actor, u32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(actor, u32 *, 0xB0) |= 0x40;
            fn_801C8D28(M2C_FIELD(arg0, void **, 0x2C));
            fn_801C8F18(M2C_FIELD(arg0, void **, 0x2C));
            M2C_FIELD(arg0, s32 *, 0x48) = 6;
        }
        return;
    case 6:
        obj = fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), GetActorEffectId17888(M2C_FIELD(arg0, void **, 0x2C), 0x43, 1), 0x4E21, 0);
        if (obj == NULL) return;
        fn_801B4100((s32)M2C_FIELD(arg0, void **, 0x2C), 0x4E20, -1);
        fn_801B3040(obj, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x90), -1);
        fn_8039EBA4(matrix);
        fv = M2C_FIELD(arg0, f32 *, 0x58);
        M2C_FIELD(v0, u32 *, 0) = 0;
        M2C_FIELD(v0, u32 *, 4) = 0;
        M2C_FIELD(v0, u32 *, 8) = 0;
        M2C_FIELD(v0, u32 *, 12) = 0;
        M2C_FIELD(v0, f32 *, 0) = fv;
        M2C_FIELD(v0, f32 *, 4) = fv;
        M2C_FIELD(v0, f32 *, 8) = fv;
        fn_8039E3D0((s32)matrix, (s32)matrix, v0);
        fn_8039E270((u8 *)obj + 0x114, matrix);
        M2C_FIELD(obj, u32 *, 0xE8) |= 2;
        for (i = 0; i < count; i++) {
            o6 = actors.p[i];
            if (M2C_FIELD(o6, u32 *, 0xA4) & 0x01000000) fn_8012FB20(arg0, o6);
        }
        if (M2C_FIELD(arg0, s32 *, 0x54) < 2) ActorVt_v44(M2C_FIELD(arg0, void **, 0x2C), 0x1B, 1);
        else ActorVt_v44(M2C_FIELD(arg0, void **, 0x2C), 0x1C, 1);
        M2C_FIELD(arg0, s32 *, 0x48) = 7;
        return;
    case 7:
        if ((M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1) >= 5) {
            for (i = 0; i < count; i++) {
                o6 = actors.p[i];
                if (o6 != M2C_FIELD(arg0, void **, 0x2C) && M2C_FIELD(o6, s32 *, 0x94) != 0x1F40 && (M2C_FIELD(o6, u32 *, 0xA4) & 0x01000000)) {
                    fn_803A1240(v2, (u8 *)o6 + 0xCC, (u8 *)o6 + 0xBC);
                    fn_803A12B0(v2, v2, lbl_80572BFC);
                    AddPos8013E914(o6, v2[0], v2[1], v2[2]);
                    fn_801C8D28(o6);
                }
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0x4C) == 9) {
            if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
                obj1 = fn_8001B7A4((void *)M2C_FIELD(arg0, s32 *, 0x34), 0);
                obj2 = fn_8001B7A4((void *)M2C_FIELD(arg0, s32 *, 0x34), 1);
                if (obj1 != 0 && obj2 != 0) {
                    fn_8036BD48(obj1, M2C_FIELD(arg0, s32 *, 0x50), 1);
                    fn_8036BD48(obj2, M2C_FIELD(arg0, s32 *, 0x50), 1);
                }
                cam = lbl_8056FF88 ? M2C_FIELD((void *)lbl_8056FF88, void **, 0x80) : 0;
                ctx = fn_8018667C((s32)cam, 0);
                sel = fn_800A8BDC((u8 *)ctx + 0x14, M2C_FIELD(arg0, s32 *, 0x50), 0);
            again:
                obj = M2C_FIELD(ctx, void ***, 0x3C) != NULL ? M2C_FIELD(ctx, void ***, 0x3C)[sel] : NULL;
                fn_80175294(obj);
                M2C_FIELD(obj, u32 *, 0x78) |= 4;
                switch (sel) {
                case 0: sel = 1; goto again;
                case 2: sel = 3; goto again;
                case 3: sel = 4; goto again;
                case 8: sel = 9; goto again;
                case 9: sel = 10; goto again;
                case 12: sel = 13; goto again;
                case 13: sel = 14; goto again;
                case 16: sel = 17; goto again;
                case 17: sel = 18; goto again;
                case 20: sel = 21; goto again;
                case 24: sel = 25; goto again;
                case 29: sel = 30; goto again;
                case 31: sel = 32; goto again;
                case 32: sel = 33; goto again;
                }
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0x4C) <= 0x1E) return;
        fn_801B4100((s32)M2C_FIELD(arg0, void **, 0x2C), 0x4E21, -1);
        fn_8016FB80(1);
        for (i = 0; i < count; i++) {
            o7b = actors.p[i];
            if (o7b != M2C_FIELD(arg0, void **, 0x2C) && M2C_FIELD(o7b, s32 *, 0x94) != 0x1F40 && (M2C_FIELD(o7b, u32 *, 0xA4) & 0x01000000)) {
                M2C_FIELD(o7b, f32 *, 0xBC) = M2C_FIELD(o7b, f32 *, 0xCC);
                M2C_FIELD(o7b, f32 *, 0xC0) = M2C_FIELD(o7b, f32 *, 0xD0);
                M2C_FIELD(o7b, f32 *, 0xC4) = M2C_FIELD(o7b, f32 *, 0xD4);
                M2C_FIELD(o7b, f32 *, 0xC8) = M2C_FIELD(o7b, f32 *, 0xD8);
                M2C_FIELD(o7b, u32 *, 0xA4) |= 0x02000000;
                M2C_FIELD(o7b, u32 *, 0xB0) |= 0x40;
                fn_801C8D28(o7b);
            }
        }
        M2C_FIELD(arg0, s32 *, 0x48) = 8;
        ActorVt_v18(M2C_FIELD(arg0, void **, 0x2C), 0xC);
    case 8: { f32 damage;
        for (j = 0; j < count; j++) {
            o8 = actors.p[j];
            if (o8 != M2C_FIELD(arg0, void **, 0x2C) && M2C_FIELD(o8, s32 *, 0x94) != 0x1F40 && (M2C_FIELD(o8, u32 *, 0xA4) & 0x01000000)) {
                switch (M2C_FIELD(arg0, s32 *, 0x54)) {
                case 1: damage = fn_800B4758(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x238) + 0x7AC); break;
                case 2: damage = fn_800B4758(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x238) + 0x7B4); break;
                case 3: damage = fn_800B4758(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x238) + 0x7BC); break;
                }
                cam = lbl_8056FF88 ? M2C_FIELD((void *)lbl_8056FF88, void **, 0x88) : 0;
                fn_801AF724(cam, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x90), M2C_FIELD(o8, s32 *, 0x90), 0, 1, lbl_80572BC8, damage, lbl_80572BC8);
                M2C_FIELD(o8, u32 *, 0xA4) |= 0x8000;
            }
        }
        ActorVt_v18(M2C_FIELD(arg0, void **, 0x2C), 0xD);
        ActorVt_v18(M2C_FIELD(arg0, void **, 0x2C), 0xE);
        M2C_FIELD(arg0, s32 *, 0x48) = 9;
    }
    case 9:
        if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) == 2) return;
        for (i = 0; i < count; i++) {
            actor = actors.p[i];
            M2C_FIELD(actor, u32 *, 0xA4) &= ~0x01000000;
        }
        M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
        return;
    }
}

#pragma push
#pragma global_optimizer off
void fn_8012FB20(void *arg0, void *p1);
void fn_8012FB20(void *arg0, void *p1) {
    s32 fn_8012FD78(void *, void *);
    f32 fn_80377728(void *, void *);
    M2C_UNK fn_8039EBFC(void *, void *, s32);

    void *p0;
    const Vec4 *entry;
    u8 *sel;
    s32 i;
    f32 pos[4];
    f32 lim;
    f32 dist;
    f32 best;
    const Vec4 *entry2;
    u8 *sel2;
    s32 idx;

    p0 = arg0;
    if ((s32)p1 == 0) {
        return;
    }
    pos[0] = M2C_FIELD(p1, f32 *, 0xBC);
    pos[1] = M2C_FIELD(p1, f32 *, 0xC0);
    pos[2] = M2C_FIELD(p1, f32 *, 0xC4);
    pos[3] = M2C_FIELD(p1, f32 *, 0xC8);
    best = lbl_80572C00;
    if (pos[0] < lbl_80572BC8) {
        lim = lbl_80572C04;
        entry = ((const Vec4 *)lbl_803BF048);
        sel = (u8 *)p0;
        for (i = 0; i < 25; i++) {
            if (M2C_FIELD(sel, u32 *, 0x5C) == 0) {
                M2C_FIELD(p1, f32 *, 0xBC) = entry->x;
                M2C_FIELD(p1, f32 *, 0xC0) = entry->y;
                M2C_FIELD(p1, f32 *, 0xC4) = entry->z;
                M2C_FIELD(p1, f32 *, 0xC8) = entry->w;
                M2C_FIELD(p1, u32 *, 0xA4) |= 0x02000000;
                M2C_FIELD(p1, u32 *, 0xB0) |= 0x40;
                if (fn_8012FD78(p0, p1) == 0) {
                    dist = fn_80377728(pos, (u8 *)p1 + 0xBC);
                    if (dist < best) {
                        best = dist;
                        idx = i;
                        fn_8039EBFC((u8 *)p1 + 0xCC, (u8 *)p1 + 0xBC, 0x10);
                        if (dist < lim) {
                            break;
                        }
                    }
                }
            }
            sel += 4;
            entry++;
        }
    } else {
        lim = lbl_80572C04;
        sel2 = (u8 *)p0 + 0x60;
        entry2 = ((const Vec4 *)lbl_803BF048) + 24;
        for (i = 24; i >= 0; i--) {
            if (M2C_FIELD(sel2, u32 *, 0x5C) == 0) {
                M2C_FIELD(p1, f32 *, 0xBC) = entry2->x;
                M2C_FIELD(p1, f32 *, 0xC0) = entry2->y;
                M2C_FIELD(p1, f32 *, 0xC4) = entry2->z;
                M2C_FIELD(p1, f32 *, 0xC8) = entry2->w;
                M2C_FIELD(p1, u32 *, 0xA4) |= 0x02000000;
                M2C_FIELD(p1, u32 *, 0xB0) |= 0x40;
                if (fn_8012FD78(p0, p1) == 0) {
                    dist = fn_80377728(pos, (u8 *)p1 + 0xBC);
                    if (dist < best) {
                        best = dist;
                        idx = i;
                        fn_8039EBFC((u8 *)p1 + 0xCC, (u8 *)p1 + 0xBC, 0x10);
                        if (dist < lim) {
                            break;
                        }
                    }
                }
            }
            sel2 -= 4;
            entry2--;
        }
    }
    M2C_FIELD(p1, f32 *, 0xBC) = pos[0];
    M2C_FIELD(p1, f32 *, 0xC0) = pos[1];
    M2C_FIELD(p1, f32 *, 0xC4) = pos[2];
    M2C_FIELD(p1, f32 *, 0xC8) = pos[3];
    M2C_FIELD(p1, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(p1, u32 *, 0xB0) |= 0x40;
    M2C_FIELD((u8 *)p0 + idx * 4, u32 *, 0x5C) = 1;
}
#pragma pop

s32 fn_8012FD78(void *arg0, void *arg1);
s32 fn_8012FD78(void *arg0, void *arg1) {
    M2C_UNK fn_80174E00();
    M2C_UNK fn_80175364();
    M2C_UNK fn_801C8D28();
    M2C_UNK fn_8037EDD0();
    M2C_UNK fn_8006063C();
    s32 fn_80060E00();
    M2C_UNK fn_80174E6C();
    extern s32 lbl_8056FFBC;
    s32 sp8[5];
    Blob24 info;
    Blob24 tmp;
    s32 work[25];
    void *obj;
    void *var;

    if (arg1 == NULL) {
        return 0;
    }
    sp8[4] = 0;
    sp8[0] = 0;
    sp8[1] = 0;
    sp8[2] = 0;
    sp8[3] = 0;
    fn_80174E00(&info, 0);
    fn_80175364(sp8, 6);
    fn_801C8D28(arg1);
    fn_8037EDD0(&tmp, (u8 *) arg1 + 0x244, 0x24);
    M2C_FIELD(&info, s32 *, 0x00) = M2C_FIELD(&tmp, s32 *, 0x00);
    M2C_FIELD(&info, s32 *, 0x04) = M2C_FIELD(&tmp, s32 *, 0x04);
    M2C_FIELD(&info, s32 *, 0x08) = M2C_FIELD(&tmp, s32 *, 0x08);
    M2C_FIELD(&info, s32 *, 0x0C) = M2C_FIELD(&tmp, s32 *, 0x0C);
    M2C_FIELD(&info, s32 *, 0x10) = M2C_FIELD(&tmp, s32 *, 0x10);
    M2C_FIELD(&info, s32 *, 0x14) = M2C_FIELD(&tmp, s32 *, 0x14);
    M2C_FIELD(&info, s32 *, 0x18) = M2C_FIELD(&tmp, s32 *, 0x18);
    M2C_FIELD(&info, s32 *, 0x1C) = M2C_FIELD(&tmp, s32 *, 0x1C);
    M2C_FIELD(&info, f32 *, 0x20) = M2C_FIELD(&tmp, f32 *, 0x20);
    M2C_FIELD(work, s32 *, 0x1C) = 1;
    fn_8006063C((u8 *) work + 0x28, &info);
    { s32 limit = M2C_FIELD(work, s16 *, 0x5E); s32 value = M2C_FIELD(arg1, s32 *, 0x90); M2C_FIELD(work, s16 *, 0x5C) = value; value = (s16)value; if (limit < 0) M2C_FIELD(work, s16 *, 0x5E) = value; }
    M2C_FIELD(M2C_FIELD((void *) lbl_8056FFBC, void **, 0x60), u32 *, 0xF4) &= 0xFFFFFFEF;
    obj = M2C_FIELD((void *) lbl_8056FFBC, void **, 0x60);
    var = obj;
    if (obj != NULL) {
        var = (0x104) + ((u8 *) obj);
    }
    if (fn_80060E00((u8 *) obj + 0x48, var, &info, sp8, 0) != 0) {
        fn_80174E6C(&info, -1);
        return 1;
    }
    fn_80174E6C(&info, -1);
    return 0;
}

s32 fn_8012FEDC(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8284();
}

s32 fn_8012FEF4(void *arg0, s32 arg1) {
    M2C_UNK fn_801C8110();

    if (arg1 == 0xA) {
        if (M2C_FIELD(arg0, s32 *, 0x294) != 0) {
            return 0;
        }
        M2C_FIELD(arg0, s32 *, 0x294) = 1;
        return 1;
    }
    return fn_801C8110();
}

void *fn_8012FF28(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    void *fn_8012EAAC();
    void *obj;
    void *base;

    if (arg1 == 0xA) {
        obj = (void *) fn_8000D760(0xC0);
        if (obj != NULL) {
            base = arg0;
            if (arg0 != NULL) {
                base = (u8 *) arg0 + 0x34;
            }
            obj = fn_8012EAAC(obj, base, M2C_FIELD(arg0, s32 *, 0x4C));
        }
    } else {
        obj = NULL;
    }
    return obj;
}

M2C_UNK fn_8012FF88(void *arg0, s32 arg1) {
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
    return (M2C_UNK) arg0;
}

void *fn_80130000(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_8013006C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8012FF88(void *, s32);
    fn_8012FF88((void *)(arg0 - 0x34), arg1);
}

void fn_80130074(s32 arg0, s32 arg1) {
    void fn_8012E4C8(void *, s32);
    fn_8012E4C8((void *)(arg0 - 0x34), arg1);
}

void fn_8013007C(s32 arg0) {
    void *fn_8012EC8C();
    fn_8012EC8C(arg0 - 0x14);
}

void fn_80130084(s32 arg0, s32 arg1) {
    void *fn_80130000(void *, s32);
    fn_80130000((char *) arg0 - 0x34, arg1);
}

void fn_8013008C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_801300FC();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D4);
    if (temp_r3 != NULL) {
        fn_801300FC(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_801300FC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma cplusplus on

extern "C" M2C_UNK fn_801B7410(void *);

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

/* data (moved from auto_data/data_803FEF00.c) */
#pragma cplusplus off
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_801C6308();
extern void fn_803ABC6C();
extern void fn_801C6584();
extern void fn_803ABC74();
extern void fn_801C659C();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_801C6278();
extern void fn_8019A3D0();
extern void fn_801C7CC8();
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A57C0();
extern void fn_803ABC78();
extern void fn_801A57C4();

extern void fn_801BC388();
extern void fn_801B2B30();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801C03C4();
extern void fn_801B9138();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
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
extern void fn_801A7E28();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
void *lbl_803FEF00[23] = {
    0, 0, &fn_80130000, &fn_803ABC60,
    &fn_803ABC64, &fn_801C6308, &fn_803ABC6C, &fn_801C6584,
    &fn_803ABC74, &fn_801C659C, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801C6278, 0, 0,
    &fn_80130084, &fn_8019A3D0, &fn_800F0240, &fn_8012FF28,
    &fn_8012FEF4, &fn_8012FEDC, &fn_801C7CC8
};
void *lbl_803FEF5C[11] = {
    0, 0, &fn_8012EC8C, 0,
    0, &fn_8013007C, &fn_8019A3D0, &fn_800F0240,
    &fn_8012ED10, &fn_800F02D8, &fn_800F02D4
};
#pragma force_active on   /* referenced only through an ldscript alias / not by name */
void *lbl_803FEF88[58] = {
    0, 0, &fn_8012FF88, &fn_801A54E8,
    &fn_801A54EC, &fn_8012E114, &fn_801A5624, &fn_8012E1E0,
    &fn_801A57C0, &fn_803ABC78, &fn_801A57C4, &fn_803ABC80,
    &fn_803ABC88, &fn_8012E074, 0, 0,
    &fn_8013006C, &fn_800F0478, &fn_80130074, &fn_8012E4C8,
    &fn_801BC388, &fn_801B2B30, &fn_800F0310, &fn_800F055C,
    &fn_801BF250, &fn_801BFB38, &fn_800F02F4, &fn_801C03C4,
    &fn_801B9138, &fn_801A789C, &fn_801A78F0, &fn_801A7A0C,
    &fn_801A7B10, &fn_801A7C78, &fn_801A8000, &fn_801A80F4,
    &fn_801A82DC, &fn_801A8368, &fn_801A8578, &fn_801A86D4,
    &fn_801A8AB8, &fn_801A8D50, &fn_801A8DE0, &fn_801A8EBC,
    &fn_801B7410, &fn_801A7E28, &fn_801BE074, &fn_801BE0F0,
    &fn_8012E008, &fn_800F02EC, &fn_801BFFF8, &fn_801C01AC,
    &fn_801C0258, &fn_801BD9DC, &fn_801BDD0C, &fn_8012E454,
    &fn_8012E488, 0
};
#pragma force_active reset

/* data (moved from auto_data/rodata_803BEFD0.c) */
const s32 lbl_803BEFD0[26] = {
    -1, 2, 3, 1, 1, 1, 3, 1,
    3, 1, 3, 1, 3, 2, 2, 1,
    1, 1, 2, 3, 3, 2, 1, 1,
    3, 2
};
const f32 lbl_803BF038[4] = {
    40.0f, 68.0f, 90.0f, 0.0f
};
const u32 lbl_803BF048[100] = {
    0xC38C0000, 0x3FD9999A, 0x42200000, 0, 0xC35C0000, 0x40B9999A, 0xC26ECCCD, 0,
    0xC36A0000, 0x40A00000, 0x425A0000, 0, 0xC31A0000, 0, 0xC20D3333, 0,
    0xC3170000, 0x40E9999A, 0x42953333, 0, 0xC316CCCD, 0x40600000, 0x4356999A, 0,
    0xC301CCCD, 0x3F8CCCCD, 0xC30B0000, 0, 0xC3000000, 0, 0x43296666, 0,
    0xC2E20000, 0x40733333, 0xC36F0000, 0, 0xC1E66666, 0x3ECCCCCD, 0x43106666, 0,
    0xC1D80000, 0x4109999A, 0xC3858000, 0, 0xC0B33333, 0, 0xC2DE999A, 0,
    0x41DD999A, 0xC0A00000, 0x42806666, 0, 0x4250CCCD, 0, 0xC2626666, 0,
    0x42513333, 0x419F3333, 0xC3360000, 0, 0x42810000, 0x406CCCCD, 0x4356999A, 0,
    0x42A80000, 0x41180000, 0x436F3333, 0, 0x42AC0000, 0xBF000000, 0x42C66666, 0,
    0x42EECCCD, 0, 0x432A999A, 0, 0x43050000, 0x41AE6666, 0xC35FB333, 0,
    0x4315B333, 0, 0x41A1999A, 0, 0x434F0000, 0x40B9999A, 0x4285999A, 0,
    0x4357B333, 0x40966666, 0xC290CCCD, 0, 0x43720000, 0x414B3333, 0xC059999A, 0,
    0x43870000, 0x4159999A, 0x42E20000, 0
};

/* data (moved from auto_data/sdata2_80572BA8.c) */
const f32 lbl_80572BC8 = 0.0f;
const f32 lbl_80572BCC = 1.0f;
const f32 lbl_80572BD0 = -185.0f;
const f32 lbl_80572BD4 = -205.0f;
const f32 lbl_80572BD8 = 0.01f;
const f32 lbl_80572BDC = 600.0f;
const f32 lbl_80572BE0 = 200.0f;
const f32 lbl_80572BE4 = 1.8f;
const f32 lbl_80572BE8 = 2.6f;
const f32 lbl_80572BEC = 2.0f;
const f32 lbl_80572BF0 = 85.0f;
const f32 lbl_80572BF4 = -30.0f;
const f32 lbl_80572BF8 = 150.0f;
const f32 lbl_80572BFC = 0.5f;
const f32 lbl_80572C00 = 10000.0f;
const f32 lbl_80572C04 = 50.0f;
