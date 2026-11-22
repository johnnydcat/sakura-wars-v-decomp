/* Functions from 0x80108880 to 0x8010A540, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const f32 lbl_805726D0;
extern const f32 lbl_805726D4;
extern const f32 lbl_805726D8;
extern const f32 lbl_805726DC;
extern const f32 lbl_805726E0;
extern const f32 lbl_805726E4;
extern const f32 lbl_805726E8;
extern const f32 lbl_805726EC;
extern const f32 lbl_805726F0;
extern const f32 lbl_805726F4;
extern const f32 lbl_805726F8;
extern const f32 lbl_805726FC;
extern const f32 lbl_80572700;
extern const f32 lbl_80572704;
extern const f32 lbl_80572708;
extern const f32 lbl_8057270C;
extern const f32 lbl_80572710;

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

/* The pooled .rodata blob fn_8011EEE8 points four actor tables into. */

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

s32 fn_801CC084(s32);

extern s32 lbl_8056FF6C;

void fn_8039E528();

extern void *lbl_8056FFC8;

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);

extern "C" M2C_UNK fn_8039E270(void *, void *);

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

extern "C" static inline void ActorVt_v44(void *obj, s32 a, s32 b) { ((ActorVt *) obj)->v44(a, b, -1); }

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */
struct VtNotifier {
    virtual void v00();
    virtual void v01(s32 arg);
};
extern "C" static inline void NotifyV14(void *obj, s32 arg) { ((VtNotifier *) obj)->v01(arg); }

extern "C" s32 fn_801C113C(void *);

static inline bool SelectionStateIs(void *obj, s32 state) {
    return fn_801C113C(obj) == state;
}

extern "C" M2C_UNK fn_801A47CC(s32);
extern "C" M2C_UNK fn_8000ECA8(void *, ...);
extern "C" M2C_UNK fn_80147574(void *, s32);
extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_801B28A4(s32);

extern "C" M2C_UNK fn_801B3A84(s32, s32);
extern "C" M2C_UNK fn_803ABC68(void *);

#pragma cplusplus reset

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

void fn_800F0470(s32 arg0);

void fn_800F0478(s32 arg0);

s32 fn_800F054C(void);

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);
M2C_UNK fn_8039E338(void *a, void *b, void *c);

void fn_8039E9C0(void *a, void *b, s32 c);

void *fn_80108880(void *arg0) {
    M2C_UNK fn_801A3E10();
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    extern void *lbl_803FB5E0[];

    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803FB5E0;
    *(void **)((char *)arg0 + 0x34) = (u8 *)lbl_803FB5E0 + 0x38;
    *(s32 *)((char *)arg0 + 0x4CC) = -1;
    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, s32 *, 0x24C) = 0;
    }
    return arg0;
}

void *fn_801088E4(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern void *lbl_803FB504[23];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x298);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = (u8 *)lbl_803FB504;
        M2C_FIELD(temp_r3, u8 **, 0x34) = (u8 *)lbl_803FB504 + 0x38;
        M2C_FIELD(temp_r3, s32 *, 0x294) = 0;
    }
    return temp_r3;
}

s32 fn_80108950(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 lbl_8056FFBC;
    void *fn_8001787C(s32);
    void *fn_80108B04(void *);
    u32 fn_801B2D10(void *, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    s32 old;
    s32 var_r4;
    u32 idx;
    void *tbl;
    u8 *entry;
    void *r;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    old = M2C_FIELD(arg0, s32 *, 0x4CC);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0 && M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32)(arg1 - 3) <= 3 || arg1 == 9) {
            M2C_FIELD(arg0, s32 *, 0x4CC) = 0x182B8;
        } else {
            M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    }
    if (old != M2C_FIELD(arg0, s32 *, 0x4CC)) {
        if (old >= 0) {
            fn_801B3A84((s32)arg0, 0x2B5C);
        }
        if (M2C_FIELD(arg0, s32 *, 0x4CC) >= 0) {
            if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                var_r4 = 0;
            } else {
                idx = fn_801B2D10(arg0, 0x43);
                tbl = M2C_FIELD(arg0, void **, 0x21C);
                if (idx >= M2C_FIELD(M2C_FIELD(tbl, void **, 0x18), u32 *, 8)) {
                    entry = NULL;
                } else {
                    entry = M2C_FIELD(tbl, u8 **, 0x1C) + idx * 0xC;
                }
                if (entry != NULL) {
                    if (entry[9] == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = M2C_FIELD(entry, s32 *, 4);
                    }
                } else {
                    var_r4 = 0;
                }
            }
            r = fn_801B3700(arg0, var_r4, 0x2B5C, 1);
            if (r != NULL) {
                fn_801B3040(r, M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), s32 *, 0x90), -1);
            }
        }
    }
    if (arg1 == 0x15) {
        r = fn_8001787C(0x7C);
        if (r != NULL) {
            return ((s32 (*)(void *, void *, s32, s32, s32))fn_80108B04)(r, arg0, arg1, arg2, arg3);
        }
        return (s32)r;
    }
    return 0;
}

void * fn_80108B04(void *arg0);
void *fn_80108B04(void *arg0) {
    M2C_UNK fn_80192BB8(void *);
    M2C_UNK fn_801C19C8(s32, s32, void *);
    extern void *lbl_803FB58C[];

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = (u8 *)lbl_803FB58C;
    v = lbl_805726D0;
    M2C_FIELD(arg0, u8 **, 0x10) = p;
    M2C_FIELD(arg0, u8 **, 0x34) = p + 0x38;
    M2C_FIELD(arg0, f32 *, 0x74) = v;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    fn_801C19C8(M2C_FIELD(arg0, s32 *, 0x4C), 0x17, p + 0x38);
    return arg0;
}

void fn_80108B64(void *arg0) {
    M2C_UNK fn_801B2D98(s32, s32, s32);
    M2C_UNK fn_803ABC68(void *);
    extern void *lbl_8056FFC8;
    f32 var_f1;

    fn_803ABC68(arg0);
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        var_f1 = lbl_805726D0;
    } else {
        var_f1 = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    M2C_FIELD(arg0, f32 *, 0x74) += var_f1;
    if (M2C_FIELD(arg0, s32 *, 0x78) == 0 && M2C_FIELD(arg0, f32 *, 0x74) > lbl_805726D4) {
        fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x48, 1);
        fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x49, 0);
        M2C_FIELD(arg0, s32 *, 0x78) = 1;
    }
}

s32 fn_80108C0C(void *arg0, void *arg1, s32 arg2) {
M2C_UNK fn_801474CC(void *,s32,s32,s32);
M2C_UNK fn_8019F2E8(s32, s32, s32);
void *fn_800A6B60();
extern void *lbl_803FB560[]; extern const u8 lbl_803BC9E8[];
extern s32 lbl_8056FFBC;
void *obj; BOOL inactive;
fn_801474CC((void*)arg0,(s32)arg1,10,arg2);
M2C_FIELD(arg0,void**,0x10)=lbl_803FB560;
M2C_FIELD(arg0,void**,0x14)=(u8 *)lbl_803FB560+12;
M2C_FIELD(arg0,u32*,0)=0x4C544B42;
M2C_FIELD(arg0,s32*,0x34)=0;
M2C_FIELD(arg0,f32*,0x38)=lbl_805726D0;
M2C_FIELD(arg0,s32*,0x3C)=0;
obj=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,1,0);
if(obj && SelectionStateIs(obj,0)) M2C_FIELD(arg0,s32*,240)=1; else M2C_FIELD(arg0,s32*,240)=0;
obj=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,3,0);
if(obj && SelectionStateIs(obj,0)) M2C_FIELD(arg0,s32*,244)=1; else M2C_FIELD(arg0,s32*,244)=0;
obj=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,6,0);
if(obj && SelectionStateIs(obj,0)) M2C_FIELD(arg0,s32*,248)=1; else M2C_FIELD(arg0,s32*,248)=0;
obj=fn_800A6B60();
M2C_FIELD(obj,u32*,0x18)|=0x0EF08000;
fn_8000ECA8(((u8 *)lbl_803BC9E8));
return (s32)arg0;
}

M2C_UNK fn_80108D5C(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, s32);
    void *fn_800A6B60();
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    extern void *lbl_803FB560[];
    extern const u8 lbl_803BC9E8[];
    void *temp_r3;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803FB560;
        M2C_FIELD(arg0, void **, 0x14) = (u8 *)lbl_803FB560 + 0xC;
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x2C), 0x2710);
        temp_r3 = fn_800A6B60();
        M2C_FIELD(temp_r3, u32 *, 0x18) &= 0xF10F7FFF;
        fn_8000ECA8(((u8 *)lbl_803BC9E8) + 0x22);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma opt_common_subs off
extern const f32 lbl_805726D0, lbl_805726DC;
/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */
static inline void ResetPlacement80108E04(void *p) {
    u32 a, b;
    a = M2C_FIELD(p, u32 *, 0xA4);
    b = M2C_FIELD(p, u32 *, 0xB0);
    M2C_FIELD(p, s32 *, 0xEC) = 0;
    M2C_FIELD(p, s32 *, 0xF0) = 0xC000;
    M2C_FIELD(p, s32 *, 0xF4) = 0;
    M2C_FIELD(p, u32 *, 0xA4) = a | 0x2000000;
    M2C_FIELD(p, u32 *, 0xB0) = b | 0x40;
}
/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */
static inline void NudgeActorPos80108E04(void *p) {
    f32 x, z, y;
    x = M2C_FIELD(p, f32 *, 0xBC);
    z = M2C_FIELD(p, f32 *, 0xC4);
    x = x + lbl_80572710;
    z = z + lbl_805726D0;
    y = M2C_FIELD(p, f32 *, 0xC0) + lbl_805726D0;
    M2C_FIELD(p, f32 *, 0xBC) = x;
    M2C_FIELD(p, f32 *, 0xC0) = y;
    M2C_FIELD(p, f32 *, 0xC4) = z;
    M2C_FIELD(p, f32 *, 0xC8) = lbl_805726DC;
    M2C_FIELD(p, u32 *, 0xA4) |= 0x2000000;
    M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
}

void fn_80108E04(void *arg0) {
    typedef struct { f32 x, y, z, w; } Vec4_80108E04;
    M2C_UNK fn_8019F2E8(s32, s32, s32);
    M2C_UNK fn_8039EBA4(void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E338(void *, void *, void *);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B27DC(void *, s32);
    extern s32 lbl_8056FFBC;
    extern void *lbl_8056FF68;
    extern const f32 lbl_805726D0, lbl_805726D8, lbl_805726DC;

    struct { void *p; } object;
    void *r27;
    void *p;
    void *o;
    s32 res;
    s32 res2; s32 animation;
    void *eff;
    void *eff3;
    void *effect2;
    s32 r24;
    M2C_UNK fn_801CBE8C(s32);
M2C_UNK fn_801CAC58(void *);
void *owner, *data, *entry, *resource;
u32 index;
s32 j,i;
M2C_UNK fn_801AF86C(s32,s32,s32,f32);
M2C_UNK fn_801B4074(s32,s32,s32,s32);
s32 fn_801C113C(void*);
M2C_UNK fn_801C8D28(void*);
void fn_8039E9C0(void*,void*,s32);
M2C_UNK fn_801A1880(s32);

struct { Vec4_80108E04 v2,v,transformed; f32 matrix3[4]; Vec4_80108E04 position,offset; f32 matrix2[12],mtx[12]; } work;
M2C_UNK fn_801C19C8(s32,s32,void*);
void *fn_8036B098();
M2C_UNK fn_8039E2A8(void*,void*,void*);
void fn_8039E528();
M2C_UNK fn_803A11D0(f32*,f32*,s32);
extern const f32 lbl_805726E4,lbl_805726E8,lbl_805726EC,lbl_805726F0,lbl_805726F4,lbl_805726F8,lbl_805726FC,lbl_80572700,lbl_80572704,lbl_80572708,lbl_8057270C;
M2C_UNK fn_801866F0();
s32 fn_80142D94(void*,Vec4*,void*,s32,s32,s32,s32,s32,s32,s32,f32);
f32 x,z,y;
u32 flagsA,flagsB;
f32 step;

    object.p = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x4E21, 0);
    r24 = M2C_FIELD(lbl_8056FFBC, s32 *, 0x3B4);
    r27 = (void *) (lbl_8056FFBC + 0x228);
    fn_8039EBA4(work.mtx);
    switch (M2C_FIELD(arg0, u32 *, 0x34)) {
    case 0:
if(M2C_FIELD(lbl_8056FF68,s32*,0x248)){
if(M2C_FIELD(lbl_8056FF68,s32*,0x24C)==0 || M2C_FIELD(lbl_8056FF68,s32*,0x24C)==2)M2C_FIELD(arg0,s32*,0x34)=1;
else if(M2C_FIELD(lbl_8056FF68,s32*,0x254)<3)M2C_FIELD(arg0,s32*,0x34)=3;
else M2C_FIELD(arg0,u32*,4)|=0x8000000;
}else M2C_FIELD(arg0,u32*,4)|=0x8000000;
break;
    case 1:
owner=M2C_FIELD(arg0,void**,0x2C);
if(!M2C_FIELD(owner,void**,0x21C)) res=0;
else {
index=fn_801B2D10(owner,0x44);
data=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(data,void**,0x1C)+index*12;
if(entry) {
if(M2C_FIELD(entry,u8*,8)<=0) res=0;
else res=(s32)((u8*)M2C_FIELD(entry,void**,0)+0);
}else res=0;
}
        if (res == 0) break;
owner=M2C_FIELD(arg0,void**,0x2C);
if(!M2C_FIELD(owner,void**,0x21C)) resource=NULL;
else {
index=fn_801B2D10(owner,0x44);
data=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(data,void**,0x1C)+index*12;
if(entry) {
if(M2C_FIELD(entry,u8*,8)<=0) resource=NULL;
else resource=(u8*)M2C_FIELD(entry,void**,0)+0;
}else resource=NULL;
}
        res = M2C_FIELD(resource, s32 *, 4);
owner=M2C_FIELD(arg0,void**,0x2C);
if(!M2C_FIELD(owner,void**,0x21C)) resource=NULL;
else {
index=fn_801B2D10(owner,0x44);
data=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(data,void**,0x1C)+index*12;
if(entry) {
if(M2C_FIELD(entry,u8*,9)<=0) resource=NULL;
else resource=(u8*)M2C_FIELD(entry,void**,4)+0;
}else resource=NULL;
}
        eff = fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), (s32)resource, 0x2710, 1);
owner=M2C_FIELD(arg0,void**,0x2C);
if(!M2C_FIELD(owner,void**,0x21C)) resource=NULL;
else {
index=fn_801B2D10(owner,0x44);
data=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(data,void**,0x1C)+index*12;
if(entry) {
if(M2C_FIELD(entry,u8*,9)<=1) resource=NULL;
else resource=(u8*)M2C_FIELD(entry,void**,4)+12;
}else resource=NULL;
}
        effect2 = fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), (s32)resource, 0x2710, 0);
        if (res == 0 || eff == NULL || effect2 == NULL) break;
        fn_801B27DC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x46C), res);
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x2C), 0x2B5C);
        fn_8039E28C(work.mtx);
        x=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x46C), f32 *, 0xBC);
*(s32 *)&work.v.x = 0; *(s32 *)&work.v.y = 0; *(s32 *)&work.v.z = 0; *(s32 *)&work.v.w = 0;
        work.v.x = x;
        fn_8039E338(work.mtx, work.mtx, &work.v);
        fn_8039E270((u8 *)eff + 0x114, work.mtx);
        M2C_FIELD(eff, u32 *, 0xE8) |= 2;
        fn_801B3040(effect2, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x46C), s32 *, 0x90), -1);
        p = M2C_FIELD(arg0, void **, 0x2C);
        ActorVt_v44(p, 0x1A, 1);
        fn_801BFED8(M2C_FIELD(arg0, void **, 0x2C), M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s16 *, 0x7E));
        M2C_FIELD(arg0, f32 *, 0x38) = lbl_805726D0;
        M2C_FIELD(arg0, s32 *, 0x34) = 2;
    case 2:
        if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) step = lbl_805726D0;
        else step = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        M2C_FIELD(arg0, f32 *, 0x38) += step;
        if (M2C_FIELD(arg0, f32 *, 0x38) > lbl_805726D8) {
            if (lbl_8056FF6C == 0) M2C_FIELD(lbl_8056FF68, s32 *, 0x24C) = 1;
            fn_801B28A4(M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x2C), s32 *, 0x46C));
            M2C_FIELD(arg0, u32 *, 4) |= 0x8000000;
            M2C_FIELD(arg0, s32 *, 0x34) = 0xB;
        }
        break;
    case 3:
owner=M2C_FIELD(arg0,void**,0x2C);
if(!M2C_FIELD(owner,void**,0x21C)) resource=NULL;
else {
index=fn_801B2D10(owner,0x45);
data=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(data,void**,0x1C)+index*12;
if(entry) {
if(M2C_FIELD(entry,u8*,8)<=0) resource=NULL;
else resource=(u8*)M2C_FIELD(entry,void**,0)+0;
}else resource=NULL;
}
        if (resource == 0) break;
owner=M2C_FIELD(arg0,void**,0x2C);
if(!M2C_FIELD(owner,void**,0x21C)) resource=NULL;
else {
index=fn_801B2D10(owner,0x45);
data=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(data,void**,0x1C)+index*12;
if(entry) {
if(M2C_FIELD(entry,u8*,8)<=0) resource=NULL;
else resource=(u8*)M2C_FIELD(entry,void**,0)+0;
}else resource=NULL;
}
        eff = (void*)M2C_FIELD(resource, s32 *, 4);
owner=M2C_FIELD(arg0,void**,0x2C);
if(!M2C_FIELD(owner,void**,0x21C)) resource=NULL;
else {
index=fn_801B2D10(owner,0x45);
data=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(data,void**,0x1C)+index*12;
if(entry) {
if(M2C_FIELD(entry,u8*,8)<=1) resource=NULL;
else resource=(u8*)M2C_FIELD(entry,void**,0)+40;
}else resource=NULL;
}
        /* case 3 keeps the animation id in eff and the second effect in animation (the original
           variable roles: they give the allocator the target's numbering) */
        effect2 = (void*)M2C_FIELD(resource, s32 *, 4);
owner=M2C_FIELD(arg0,void**,0x2C);
if(!M2C_FIELD(owner,void**,0x21C)) resource=NULL;
else {
index=fn_801B2D10(owner,0x45);
data=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(data,void**,0x1C)+index*12;
if(entry) {
if(M2C_FIELD(entry,u8*,9)<=0) resource=NULL;
else resource=(u8*)M2C_FIELD(entry,void**,4)+0;
}else resource=NULL;
}
        res = (s32)fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), (s32)resource, 0x2710, 1);
owner=M2C_FIELD(arg0,void**,0x2C);
if(!M2C_FIELD(owner,void**,0x21C)) resource=NULL;
else {
index=fn_801B2D10(owner,0x45);
data=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(data,void**,0x1C)+index*12;
if(entry) {
if(M2C_FIELD(entry,u8*,9)<=1) resource=NULL;
else resource=(u8*)M2C_FIELD(entry,void**,4)+12;
}else resource=NULL;
}
        animation = (s32)fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), (s32)resource, 0x2710, 0);
owner=M2C_FIELD(arg0,void**,0x2C);
if(!M2C_FIELD(owner,void**,0x21C)) resource=NULL;
else {
index=fn_801B2D10(owner,0x45);
data=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(data,void**,0x1C)+index*12;
if(entry) {
if(M2C_FIELD(entry,u8*,9)<=2) resource=NULL;
else resource=(u8*)M2C_FIELD(entry,void**,4)+24;
}else resource=NULL;
}
        eff3 = (void*)fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), (s32)resource, 0x2710, 0);
        if (eff == 0 || effect2 == 0 || res == 0 || animation == 0 || eff3 == 0) break;
        o = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x46C);
        M2C_FIELD(arg0, f32 *, 0xE0) = M2C_FIELD(o, f32 *, 0xBC);
        y=M2C_FIELD(o,f32*,0xC0); M2C_FIELD(arg0, f32 *, 0xE4) = y;
        z=M2C_FIELD(o,f32*,0xC4); M2C_FIELD(arg0, f32 *, 0xE8) = z;
        M2C_FIELD(arg0, f32 *, 0xEC) = M2C_FIELD(o, f32 *, 0xC8);
        o = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x46C);
        M2C_FIELD(o, f32 *, 0xBC) = lbl_805726D0;
        M2C_FIELD(o, f32 *, 0xC0) = y;
        M2C_FIELD(o, f32 *, 0xC4) = z;
        M2C_FIELD(o, f32 *, 0xC8) = lbl_805726DC;
        M2C_FIELD(o, u32 *, 0xA4) |= 0x2000000;
        M2C_FIELD(o, u32 *, 0xB0) |= 0x40;
fn_801B27DC(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x46C),(s32)eff);
o=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x46C);
fn_801C8D28(o);
fn_8039E9C0((u8*)o+0x150,(u8*)o+0x150,0x4000);
fn_801B27DC(object.p,(s32)effect2);
fn_801B3A84(M2C_FIELD(arg0,s32*,0x2C),0x2B5C);
fn_8039E28C(work.mtx);
x=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x46C),f32*,0xBC);
*(s32*)&work.v2.x=0;*(s32*)&work.v2.y=0;*(s32*)&work.v2.z=0;*(s32*)&work.v2.w=0;
work.v2.x=x;
fn_8039E338(work.mtx,work.mtx,&work.v2);
fn_8039E270((u8*)res+0x114,work.mtx);
M2C_FIELD((void*)res,u32*,0xE8)|=2;
fn_801B3040((void*)animation,M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x46C),s32*,0x90),-1);
fn_801B3040((void*)eff3,M2C_FIELD(object.p,s32*,0x90),-1);
if(M2C_FIELD(arg0,s32*,0xF0))fn_801B4074(M2C_FIELD(arg0,s32*,0x2C),0x2710,0x4CE,1);
if(M2C_FIELD(arg0,s32*,0xF4))fn_801B4074(M2C_FIELD(arg0,s32*,0x2C),0x2710,0x4D8,1);
if(M2C_FIELD(arg0,s32*,0xF8))fn_801B4074(M2C_FIELD(arg0,s32*,0x2C),0x2710,0x4E2,1);
for(i=0,j=0,owner=r27;i<r24;owner=(u8*)owner+4,i++){
if ((u32)__cntlzw(fn_801C113C(*(void**)owner)) >> 5){
p=*(void**)owner;
if(M2C_FIELD(p,s32*,0x94)!=0x4E21){
o=(u8*)arg0+j*16;
M2C_FIELD(o,f32*,0x40)=M2C_FIELD(p,f32*,0xBC);
M2C_FIELD(o,f32*,0x44)=M2C_FIELD(p,f32*,0xC0);
M2C_FIELD(o,f32*,0x48)=M2C_FIELD(p,f32*,0xC4);
M2C_FIELD(o,f32*,0x4C)=M2C_FIELD(p,f32*,0xC8);
if(++j==10)j=9;
}}}
fn_801A1880(0x40);
p=M2C_FIELD(arg0,void**,0x2C);
ActorVt_v44(p,0x19,1);
fn_801BFED8(M2C_FIELD(arg0,void**,0x2C),M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),s16*,0x7E));
M2C_FIELD(arg0,s32*,0x34)=4;
M2C_FIELD(arg0,f32*,0x38)=lbl_805726D0;
M2C_FIELD(arg0,s32*,0x3C)=0;

    case 4:
if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000)step=lbl_805726D0;
else step=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
M2C_FIELD(arg0,f32*,0x38)+=step;
i=++M2C_FIELD(arg0,s32*,0x3C);
if(i==0x88)((M2C_UNK (*)(void*,s32))fn_801C19C8)(M2C_FIELD(arg0,void**,0x2C),0x14);
else if(i==0x95)((M2C_UNK (*)(void*,s32))fn_801C19C8)(M2C_FIELD(arg0,void**,0x2C),0x15);
else if(i==0xBB)((M2C_UNK (*)(void*,s32))fn_801C19C8)(M2C_FIELD(arg0,void**,0x2C),0x16);
else if(i==0x165 && M2C_FIELD(arg0,s32*,0xF8)){
p=M2C_FIELD(arg0,void**,0x2C);ActorVt_v44(p,0x1B,1);}
else if(i==0x16F && M2C_FIELD(arg0,s32*,0xF4)){
p=M2C_FIELD(arg0,void**,0x2C);ActorVt_v44(p,0x1C,1);}
else if(i==0x17D && M2C_FIELD(arg0,s32*,0xF0)){
p=M2C_FIELD(arg0,void**,0x2C);ActorVt_v44(p,0x1D,1);}
p=(void*)fn_8036B098(M2C_FIELD(object.p,void**,0x1A8),0);
fn_801C8D28(object.p);
fn_8039E2A8(work.matrix2,(u8*)object.p+0x150,p);
fn_8039E528(work.matrix3,work.matrix2);
for(i=0,j=0;i<r24;r27=(u8*)r27+4,i++){
if ((u32)__cntlzw(fn_801C113C(*(void**)r27)) >> 5){
p=*(void**)r27;
if(M2C_FIELD(p,s32*,0x94)!=0x4E21){
fn_803A11D0((f32*)&work.transformed,(f32*)((u8*)arg0+j*16+0x40),(s32)work.matrix3);
p=*(void**)r27;
M2C_FIELD(p,f32*,0xBC)=work.transformed.x;
M2C_FIELD(p,f32*,0xC0)=work.transformed.y;
M2C_FIELD(p,f32*,0xC4)=work.transformed.z;
M2C_FIELD(p,f32*,0xC8)=work.transformed.w;
M2C_FIELD(p,u32*,0xA4)|=0x2000000;
M2C_FIELD(p,u32*,0xB0)|=0x40;
if(++j==10)j=9;
}}}
if(!(M2C_FIELD(arg0,f32*,0x38)>lbl_805726E0))break;
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,0x248)=0;
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,0x24C)=2;
p=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x46C);
M2C_FIELD(p,f32*,0xBC)=M2C_FIELD(arg0,f32*,0xE0);
M2C_FIELD(p,f32*,0xC0)=M2C_FIELD(arg0,f32*,0xE4);
M2C_FIELD(p,f32*,0xC4)=M2C_FIELD(arg0,f32*,0xE8);
M2C_FIELD(p,f32*,0xC8)=M2C_FIELD(arg0,f32*,0xEC);
M2C_FIELD(p,u32*,0xA4)|=0x2000000;
M2C_FIELD(p,u32*,0xB0)|=0x40;
fn_801B28A4(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),s32*,0x46C));
fn_801B28A4((s32)object.p);
M2C_FIELD(object.p,u32*,0xB0)|=4;
M2C_FIELD(object.p,u32*,0xAC)&=~0x200;
M2C_FIELD(arg0,f32*,0x38)=lbl_805726D0;
if(M2C_FIELD(arg0,s32*,0xF0)){
p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,1,0);
o=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x88):NULL;
fn_801C410C(o,M2C_FIELD(p,s32*,0x90),4,0);
}
owner=M2C_FIELD(arg0,void**,0x2C);
if(!M2C_FIELD(owner,void**,0x21C))resource=NULL;
else{
index=fn_801B2D10(owner,0x43);
data=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(data,void**,0x1C)+index*12;
if(entry){if(!M2C_FIELD(entry,u8*,9))resource=NULL;else resource=M2C_FIELD(entry,void**,4);}
else resource=NULL;
}
eff=fn_801B3700(M2C_FIELD(arg0,void**,0x2C),(s32)resource,0x2B5C,1);
if(eff)fn_801B3040(eff,M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x46C),s32*,0x90),-1);
M2C_FIELD(arg0,s32*,0x34)=5;
break;
    case 5:
        p = lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL;
        if (!fn_801C4220(p)) break;
        if (M2C_FIELD(arg0,s32*,0xF4)) {
            p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,3,0);
            o=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x88):NULL;
            fn_801C410C(o,M2C_FIELD(p,s32*,0x90),4,0);
        }
        M2C_FIELD(arg0,s32*,0x34)=6;
        break;
    case 6:
        p = lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL;
        if (!fn_801C4220(p)) break;
        if (M2C_FIELD(arg0,s32*,0xF8)) {
            p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,6,0);
            o=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x88):NULL;
            fn_801C410C(o,M2C_FIELD(p,s32*,0x90),4,0);
        }
        M2C_FIELD(arg0,s32*,0x34)=7;
        break;
    case 7:
p=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x88):NULL;
if(!fn_801C4220(p))break;
p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,1,0);
if(p && M2C_FIELD(arg0,s32*,0xF0)){
work.offset.x=lbl_805726E4;work.offset.y=lbl_805726E8;work.offset.z=lbl_805726EC;work.offset.w=lbl_805726DC;
o=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x80):NULL;
o=(void*)fn_801866F0(o,4);
((s32 (*)(void*,void*,void*,void*,s32,s32,f32))fn_80142D94)(o,&work.position,(u8*)M2C_FIELD(p,void**,0x238)+0x294,&work.offset,0,2,lbl_805726F0);
work.position.x+=lbl_805726F4;
M2C_FIELD(p,f32*,0xBC)=work.position.x;
M2C_FIELD(p,f32*,0xC0)=work.position.y;
M2C_FIELD(p,f32*,0xC4)=work.position.z;
M2C_FIELD(p,f32*,0xC8)=work.position.w;
ResetPlacement80108E04(p);
}
p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,3,0);
if(p && M2C_FIELD(arg0,s32*,0xF4)){
work.offset.x=lbl_805726F8;work.offset.y=lbl_805726FC;work.offset.z=lbl_80572700;work.offset.w=lbl_805726DC;
o=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x80):NULL;
o=(void*)fn_801866F0(o,4);
((s32 (*)(void*,void*,void*,void*,s32,s32,f32))fn_80142D94)(o,&work.position,(u8*)M2C_FIELD(p,void**,0x238)+0x294,&work.offset,0,2,lbl_805726F0);
work.position.x+=lbl_805726F4;
M2C_FIELD(p,f32*,0xBC)=work.position.x;
M2C_FIELD(p,f32*,0xC0)=work.position.y;
M2C_FIELD(p,f32*,0xC4)=work.position.z;
M2C_FIELD(p,f32*,0xC8)=work.position.w;
ResetPlacement80108E04(p);
}
p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,6,0);
if(p && M2C_FIELD(arg0,s32*,0xF8)){
work.offset.x=lbl_80572704;work.offset.y=lbl_80572708;work.offset.z=lbl_8057270C;work.offset.w=lbl_805726DC;
o=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x80):NULL;
o=(void*)fn_801866F0(o,4);
((s32 (*)(void*,void*,void*,void*,s32,s32,f32))fn_80142D94)(o,&work.position,(u8*)M2C_FIELD(p,void**,0x238)+0x294,&work.offset,0,2,lbl_805726F0);
work.position.x+=lbl_805726F4;
M2C_FIELD(p,f32*,0xBC)=work.position.x;
M2C_FIELD(p,f32*,0xC0)=work.position.y;
M2C_FIELD(p,f32*,0xC4)=work.position.z;
M2C_FIELD(p,f32*,0xC8)=work.position.w;
ResetPlacement80108E04(p);
}
M2C_FIELD(arg0,s32*,0x3C)=0;
M2C_FIELD(arg0,s32*,0x34)=8;
break;
    case 8:
        effect2=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x88):NULL;
        res2=0;
        if(!effect2) break;
        for(i=0;i<r24;r27=(u8*)r27+4,i++){
            p=*(void**)r27;
            res=0;
            if(fn_801CC084(M2C_FIELD(p,s32*,0x94))==1 || fn_801CC084(M2C_FIELD(p,s32*,0x94))==2)res=1;
            if(res){
                p=*(void**)r27;
                if(M2C_FIELD(p,u32*,0x454)==3){
                    fn_801AF86C((s32)effect2,M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),s32*,0x90),M2C_FIELD(p,s32*,0x90),lbl_805726D0);
                    M2C_FIELD(p,u32*,0xA4)|=0x8000;
                    res2=1;
                }
            }
        }
        if(res2){
            NotifyV14((u8 *)arg0 + 0x14, 14);
            M2C_FIELD(arg0,s32*,0x34)=9;
        }else M2C_FIELD(arg0,s32*,0x34)=10;
        break;
    case 9:
        if(M2C_FIELD(lbl_8056FFBC,s32*,0x10)==2) break;
        M2C_FIELD(arg0,s32*,0x34)=10;

    case 10:
        ++M2C_FIELD(arg0,s32*,0x3C);
if(M2C_FIELD(arg0,s32*,0xF0) && M2C_FIELD(arg0,s32*,0x3C)>10) {
p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,1,0);
if(p) {
NudgeActorPos80108E04(p);
}}
if(M2C_FIELD(arg0,s32*,0xF4) && (u32)(M2C_FIELD(arg0,s32*,0x3C)-6)<=18) {
p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,3,0);
if(p) {
NudgeActorPos80108E04(p);
}}
if(M2C_FIELD(arg0,s32*,0xF8) && M2C_FIELD(arg0,s32*,0x3C)<20) {
p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,6,0);
if(p) {
NudgeActorPos80108E04(p);
}}
if(M2C_FIELD(arg0,s32*,0x3C)>30){
if(M2C_FIELD(arg0,s32*,0xF0)){
p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,1,0);
if(p){fn_801CBE8C((s32)p);fn_801CAC58(p);}}
if(M2C_FIELD(arg0,s32*,0xF4)){
p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,3,0);
if(p){fn_801CBE8C((s32)p);fn_801CAC58(p);}}
if(M2C_FIELD(arg0,s32*,0xF8)){
p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,6,0);
if(p){fn_801CBE8C((s32)p);fn_801CAC58(p);}}
M2C_FIELD(arg0,s32*,0x34)=11;
M2C_FIELD(arg0,u32*,4)|=0x8000000;
}
break;
    }
}

s32 fn_8010A2B0(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8284();
}

s32 fn_8010A2C8(void *arg0, s32 arg1) {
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

s32 fn_8010A2FC(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    s32 fn_80108C0C();
    s32 temp_r3;
    void *var_r4;

    if (arg1 == 0xA) {
        temp_r3 = fn_8000D760(0xFC);
        if (temp_r3 != 0) {
            var_r4 = arg0;
            if (arg0 != NULL) {
                var_r4 = (u8 *) arg0 + 0x34;
            }
            temp_r3 = fn_80108C0C(temp_r3, var_r4, M2C_FIELD(arg0, s32 *, 0x4C));
        }
        return temp_r3;
    }
    return 0;
}

M2C_UNK fn_8010A35C(void *arg0, s32 arg1) {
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

M2C_UNK fn_8010A3D4(void *arg0, s32 arg1) {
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

void *fn_8010A444(void *arg0, s32 arg1) {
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

void fn_8010A4B0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010A35C(void *, s32);
    fn_8010A35C((void *)(arg0 - 0x34), arg1);
}

void fn_8010A4B8(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010A3D4(void *, s32);
    fn_8010A3D4((void *)(arg0 - 0x34), arg1);
}

void fn_8010A4C0(s32 arg0, s32 arg1) {
    M2C_UNK fn_80108D5C();
    fn_80108D5C(arg0 - 0x14, arg1);
}

void fn_8010A4C8(s32 arg0, s32 arg1) {
    void *fn_8010A444(void *, s32);
    fn_8010A444((char *) arg0 - 0x34, arg1);
}

void fn_8010A4D0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8010A540();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_8010A540(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_8010A540(void *arg0);

#pragma cplusplus on

extern "C" const s32 lbl_803BCA40[];

extern "C" M2C_UNK fn_801474CC(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801B3040(void *, s32, s32);

extern "C" s32 fn_8019F2E8(s32, s32, s32);

extern "C" M2C_UNK fn_801AF86C(s32, s32, s32, f32);
extern "C" M2C_UNK fn_801C19C8(void *, s32);

M2C_UNK fn_8039E2A8(void *a, void *b, void *c);

extern "C" M2C_UNK fn_801B7410(void *);

#pragma cplusplus off

s32 fn_80142D94(void *arg0, Vec4 *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, f32 angle);

/* dm2-tail-begin */
/* .data tail 0x803FB504-0x803FB6C8 (this unit's vtables) */

extern void fn_80192CA0();
extern void fn_80192CDC();
extern void fn_80192DD4();
extern void fn_8019379C();
extern void fn_801937C8();
extern void fn_8019A3D0();
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A5778();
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
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void fn_801C6278();
extern void fn_801C6308();
extern void fn_801C6584();
extern void fn_801C659C();
extern void fn_801C7CC8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FB504[23] = {
    0, 0, &fn_8010A444, &fn_803ABC60,
    &fn_803ABC64, &fn_801C6308, &fn_803ABC6C, &fn_801C6584,
    &fn_803ABC74, &fn_801C659C, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801C6278, 0, 0,
    &fn_8010A4C8, &fn_8019A3D0, &fn_800F0240, &fn_8010A2FC,
    &fn_8010A2C8, &fn_8010A2B0, &fn_801C7CC8
};  /* 0x803FB504 size 0x5C */
void *lbl_803FB560[11] = {
    0, 0, &fn_80108D5C, 0,
    0, &fn_8010A4C0, &fn_8019A3D0, &fn_800F0240,
    &fn_80108E04, &fn_800F02D8, &fn_800F02D4
};  /* 0x803FB560 size 0x2C */
void *lbl_803FB58C[21] = {
    0, 0, &fn_8010A3D4, &fn_80192DD4,
    &fn_803ABC64, &fn_80108B64, &fn_803ABC6C, &fn_8019379C,
    &fn_803ABC74, &fn_801937C8, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80192CA0, 0, 0,
    &fn_8010A4B8, &fn_8019A3D0, &fn_800F0240, &fn_80192CDC,
    &fn_800F02DC
};  /* 0x803FB58C size 0x54 */
void *lbl_803FB5E0[58] = {
    0, 0, &fn_8010A35C, &fn_801A54E8,
    &fn_801A54EC, &fn_803ABC68, &fn_801A5624, &fn_801A5778,
    &fn_801A57C0, &fn_803ABC78, &fn_801A57C4, &fn_803ABC80,
    &fn_803ABC88, &fn_801A47CC, 0, 0,
    &fn_8010A4B0, &fn_800F0478, &fn_800F0470, &fn_801BC2B8,
    &fn_801BC388, &fn_801B2B30, &fn_800F0310, &fn_80108950,
    &fn_801BF250, &fn_801BFB38, &fn_800F02F4, &fn_801C03C4,
    &fn_801B9138, &fn_801A789C, &fn_801A78F0, &fn_801A7A0C,
    &fn_801A7B10, &fn_801A7C78, &fn_801A8000, &fn_801A80F4,
    &fn_801A82DC, &fn_801A8368, &fn_801A8578, &fn_801A86D4,
    &fn_801A8AB8, &fn_801A8D50, &fn_801A8DE0, &fn_801A8EBC,
    &fn_801B7410, &fn_801A7E28, &fn_801BE074, &fn_801BE0F0,
    &fn_801088E4, &fn_800F02EC, &fn_801BFFF8, &fn_801C01AC,
    &fn_801C0258, &fn_801BD9DC, &fn_801BDD0C, &fn_800F02E4,
    &fn_800F054C, 0
};  /* 0x803FB5E0 size 0xE8 */
/* dm2-tail-end */

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_805726D0 = 0.0f;  /* 0x805726D0 */
const f32 lbl_805726D4 = 90.0f;  /* 0x805726D4 */
const f32 lbl_805726D8 = 80.0f;  /* 0x805726D8 */
const f32 lbl_805726DC = 1.0f;  /* 0x805726DC */
const f32 lbl_805726E0 = 420.0f;  /* 0x805726E0 */
const f32 lbl_805726E4 = 267.0f;  /* 0x805726E4 */
const f32 lbl_805726E8 = 251.0f;  /* 0x805726E8 */
const f32 lbl_805726EC = -265.0f;  /* 0x805726EC */
const f32 lbl_805726F0 = 1.10000002f;  /* 0x805726F0 */
const f32 lbl_805726F4 = 300.0f;  /* 0x805726F4 */
const f32 lbl_805726F8 = 457.0f;  /* 0x805726F8 */
const f32 lbl_805726FC = 154.0f;  /* 0x805726FC */
const f32 lbl_80572700 = -266.0f;  /* 0x80572700 */
const f32 lbl_80572704 = 366.0f;  /* 0x80572704 */
const f32 lbl_80572708 = 99.0f;  /* 0x80572708 */
const f32 lbl_8057270C = -250.0f;  /* 0x8057270C */
const f32 lbl_80572710 = -15.0f;

/* data (moved from auto_data/rodata_803BC810.c) */
const u8 lbl_803BC9E8[72] = "[SLG][Think] Start Kusakage Tail.\000[SLG][Think] End Kusakage Tail.";
