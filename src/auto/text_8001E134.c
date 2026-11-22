#pragma readonly_strings on
/* Functions from 0x8001E134 to 0x80022370, a part of text_8001E134.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E50C8.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Apply_800222C8_8001E134: first parameter of Apply_800222C8 */
#define S_Apply_800222C8_8001E134_MEMBERS \
    u8 p0[0xC]; \
    s32 *fC;
typedef struct S_Apply_800222C8_8001E134 { S_Apply_800222C8_8001E134_MEMBERS } S_Apply_800222C8_8001E134;
/* S8001E134: first parameter of fn_8001E134 */
#define S8001E134_MEMBERS \
    u32 f0; \
    u8 p4[0x8]; \
    u16 fC; \
    u8 pE[0x6]; \
    u32 f14;
typedef struct S8001E134 { S8001E134_MEMBERS } S8001E134;
/* S8001ED08: first parameter of fn_8001ED08 */
#define S8001ED08_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8001ED08 { S8001ED08_MEMBERS } S8001ED08;
/* S8001ED38: first parameter of fn_8001ED38 */
#define S8001ED38_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8001ED38 { S8001ED38_MEMBERS } S8001ED38;
/* S8001F808: first parameter of fn_8001F808 */
#define S8001F808_MEMBERS \
    u8 p0[0x14]; \
    void *f14;
typedef struct S8001F808 { S8001F808_MEMBERS } S8001F808;
/* S8001F874: first parameter of fn_8001F874 */
#define S8001F874_MEMBERS \
    u8 p0[0x14]; \
    void *f14;
typedef struct S8001F874 { S8001F874_MEMBERS } S8001F874;
/* S8001FEB8: first parameter of fn_8001FEB8 */
#define S8001FEB8_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S8001FEB8 { S8001FEB8_MEMBERS } S8001FEB8;
/* S80021234: first parameter of fn_80021234 */
#define S80021234_MEMBERS \
    u8 p0[0xCC]; \
    s32 fCC;
typedef struct S80021234 { S80021234_MEMBERS } S80021234;
/* S80021C58: first parameter of fn_80021C58 */
#define S80021C58_MEMBERS \
    u8 p0[0xD0]; \
    s32 fD0;
typedef struct S80021C58 { S80021C58_MEMBERS } S80021C58;
/* S80022298: first parameter of fn_80022298 */
#define S80022298_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
typedef struct S80022298 { S80022298_MEMBERS } S80022298;
/* S800222C8: first parameter of fn_800222C8 */
#define S800222C8_MEMBERS \
    u32 f0;
typedef struct S800222C8 { S800222C8_MEMBERS } S800222C8;
const f32 lbl_803B78E8[4] = { 1.0f, 1.0f, 1.0f, 1.0f };

    M2C_UNK fn_8035EB38();

    M2C_UNK fn_8039E270();

M2C_UNK fn_80362950(void*);
M2C_UNK fn_80362968(void*);
s32 fn_80362980(void*);

M2C_UNK fn_8035E844(s32,f32*);

M2C_UNK fn_8039E338(s32,s32,s32);
M2C_UNK fn_80362BB0(void*);
M2C_UNK fn_8039E28C(void*);

s32 fn_8000D760(s32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

extern void *lbl_803E5148[];

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))
#define ABDA_SWAP16(x) ((u16) (((x) >> 8) | ((x) << 8)))

#pragma cplusplus on

extern "C" const f32 lbl_80571500;
extern "C" const f32 lbl_80571504;
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void destroy();
};

extern "C" u8 lbl_803E7960[];

struct DelObj4 {
    u8 pad[4];
    virtual ~DelObj4();
};

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};
struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(void *); virtual void v15();
    virtual void v16();
};

struct VBase4Idx {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02(u32);
};
struct VBase4Set {
    u8 pad[4];
    virtual void v00(); virtual void v01(s32, u32, s32); virtual void v02(u32);
};
struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" M2C_UNK fn_8037D388(s32, s32, s32);
extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];
extern "C" { static inline void DeleteObj10(void *p) { delete (DelObj10 *) p; } }
extern "C" { static inline void CallObjV01(void *p) { ((Obj *) p)->v01(); } }
extern "C" { static inline void CallVTask11(void *p) { ((VTask *) p)->v11(); } }
extern "C" { static inline void CallVTask03(void *p) { ((VTask *) p)->v03(); } }
extern "C" { static inline void CallVTask12(void *p) { ((VTask *) p)->v12(); } }
extern "C" void fn_800643CC(void *);

#pragma cplusplus reset

typedef struct UnkStack80021FC4 {
    s32 flags;
    u8 pad4[4];
    u8 *base;
    u8 *cur;
    s32 max;
    s32 count;
} UnkStack80021FC4;

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

f32 fn_8039E128(f32);

static inline void SetSlot_800222C8(void *obj, s32 slot, s32 val) {
    M2C_UNK fn_80362C34(void *);
    M2C_UNK fn_80369EA0(s32, s32, s32);

    fn_80362C34(obj);
    fn_80369EA0(M2C_FIELD(obj, s32 *, 0x180), slot, val);
}

static inline void SetAll_800222C8(void *obj, s32 val) {
    M2C_UNK fn_80362C34(void *);
    M2C_UNK fn_80369E98(s32, s32);

    fn_80362C34(obj);
    fn_80369E98(M2C_FIELD(obj, s32 *, 0x180), val);
}

static inline void Apply_800222C8(void *self, s32 slot) {
    extern s32 lbl_805709A0;

    if (slot < 8) {
        s32 val = ((S_Apply_800222C8_8001E134 *)self)->fC[slot + 1];
        SetSlot_800222C8((void *) lbl_805709A0, slot, val);
    } else {
        SetAll_800222C8((void *) lbl_805709A0, *((S_Apply_800222C8_8001E134 *)self)->fC);
    }
}

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus off

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

void fn_8001BAB4(void *arg0);

void * fn_8001BAD4(void *arg0, s32 arg1);

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

s32 fn_8037D2CC(s32, s32, s32);

void fn_80020A60(Obj803E5160 *, s8, s8);

s32 fn_8001DF18(s32 arg0);

s32 fn_8001E0A4(s32 arg0, u32 arg1);

M2C_UNK fn_8001E134(s32 arg0, u32 arg1) {
    s32 flags;
    u32 x;

    if (arg0 != 0 && ((S8001E134 *)arg0)->f0 == 0x41424441) {
        flags = ((S8001E134 *)arg0)->fC;
        if (!(!ABDA_SWAP16(flags) & 0x100)) {
            x = ((S8001E134 *)arg0)->f14;
            if (arg1 < ABDA_SWAP32(x)) {
                x = M2C_FIELD((u8 *) arg0 + (arg1 * 8), u32 *, 0x24);
                return ABDA_SWAP32(x);
            }
        }
    }
    return 0;
}

u32 fn_8001E1B4(s32 arg0) {
    u32 x;

    if (arg0 != 0 && ((Obj803E5148 *)arg0)->f0 == 0x41424441) {
        x = M2C_FIELD(arg0, u32 *, 0x14);
        return ABDA_SWAP32(x);
    }
    return 0;
}

s32 fn_8001EADC(Obj803E5148 *, s32, s32);

void *fn_8001E1F0(Obj803E5148 *arg0, s32 arg1) {
 s32 n, i, value;
 fn_8001BAB4(arg0);
 arg0->f4 = lbl_803E5148;
 arg0->f8 = fn_8001DF18(arg1);
 if (fn_8001E1B4(arg0->f8)) n = fn_8001E1B4(arg0->f8); else n = 1;
 for (i = 0; i < n; ++i) {
 value = fn_8001E0A4(arg0->f8, i);
 M2C_FIELD(arg0, s32 *, 12) = value;
 M2C_FIELD(arg0, s32 *, 16) = 0;
arg0->f14 = 0;
arg0->f18 = 0;
arg0->f1C = 0;
arg0->f20 = 0;
arg0->f24 = 0;
arg0->f28 = 0;
arg0->f2C = 0;
M2C_FIELD(arg0, s32 *, 48) = 0;
arg0->f34 = 0;
 arg0->f38 = 1;
 M2C_FIELD(arg0, s32 *, 0) = 0;
 if (value) fn_8001EADC(arg0, 0, 0);
 }
 return arg0;
}

void *fn_8001E2D0(Obj803E5148 *arg0, s32 arg1) {
void fn_8001BB1C();
s32 fn_8001FDAC(Obj803E5148 *,u32,s32);
s32 fn_8001EADC(Obj803E5148 *,s32,s32);
extern s32 lbl_8056FDA0;
u32 i;
if(arg0) {
arg0->f4=lbl_803E5148;
fn_8001FDAC(arg0,0,1);
if(arg0->f1C) fn_8037D388(lbl_8056FDA0,arg0->f1C,0);
if(arg0->f20) fn_8037D388(lbl_8056FDA0,arg0->f20,0);
if(arg0->f24) fn_8037D388(lbl_8056FDA0,arg0->f24,0);
if(arg0->f28) fn_8037D388(lbl_8056FDA0,arg0->f28,0);
if(arg0->f2C) fn_8037D388(lbl_8056FDA0,arg0->f2C,0);
for(i=0;i<fn_8001E1B4(arg0->f8);i++) {
s32 p=fn_8001E0A4(arg0->f8,i);
M2C_FIELD(arg0,s32 *,12)=p;
if(p) fn_8001EADC(arg0,0,1);
}
fn_8001BAD4(arg0,0);
if(arg1>0) fn_8001BB1C(arg0);
}
return arg0;
}

void fn_8001E408(void *arg0, s32 *res, s32 index, s32 arg3) {
    typedef struct { u32 flags; u8 pad[0x18]; void **objs; s32 *types; s32 *extra; u8 pad2[4]; u8 *marks; u8 pad3[8]; s32 state; } ResSet;
    s32 fn_8000D760(s32);
    u32 fn_8037EF34(u32);
    void *fn_8035F4FC(void *, s32 *);
    void *fn_8035F900(void *, s32 *);
    void *fn_8036F634(void *, s32 *);
    void *fn_80370FFC(void *, s32 *, s32);
    void *fn_8036FBC0(void *, s32 *);
    void *fn_8035E644(void *, s32 *);
    void *fn_8035EFEC(void *, s32 *);
    void *fn_80369714(void *, s32 *, s32);
    void *fn_8036A04C(void *, s32 *);
    void *fn_8036E9F8(void *, s32 *);
    void *fn_8036F4F4(void *, s32 *);
    void *obj;
    ResSet *set = arg0;

    if (res != NULL && !(set->flags & 0x40000000)) {
        switch (fn_8037EF34(*res)) {
        case 0x484D444C:
        case 0x48425350:
            obj = (void *)fn_8000D760(0x98);
            if (obj != NULL) {
                obj = fn_8035F4FC(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = 0x484D444C;
            break;
        case 0x484D4F54:
            obj = (void *)fn_8000D760(0x48);
            if (obj != NULL) {
                obj = fn_8035F900(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = 0x484D4F54;
            break;
        case 0x484D5250:
            obj = (void *)fn_8000D760(0x150);
            if (obj != NULL) {
                obj = fn_8036F634(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = 0x484D5254;
            break;
        case 0x48544558:
            obj = (void *)fn_8000D760(0x48);
            if (obj != NULL) {
                obj = fn_80370FFC(obj, res, arg3);
            }
            set->objs[index] = obj;
            set->types[index] = 0x48544558;
            break;
        case 0x48535052:
            obj = (void *)fn_8000D760(0x80);
            if (obj != NULL) {
                obj = fn_8036FBC0(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = 0x48535052;
            break;
        case 0x4843414D:
            obj = (void *)fn_8000D760(0xF8);
            if (obj != NULL) {
                obj = fn_8035E644(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = 0x4843414D;
            break;
        case 0x48434D54:
            obj = (void *)fn_8000D760(0x48);
            if (obj != NULL) {
                obj = fn_8035EFEC(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = 0x48434D54;
            break;
        case 0x484C4954:
            obj = (void *)fn_8000D760(0x98);
            if (obj != NULL) {
                obj = fn_80369714(obj, res, 2);
            }
            set->objs[index] = obj;
            set->types[index] = 0x484C4954;
            break;
        case 0x484C4D54:
            obj = (void *)fn_8000D760(0x48);
            if (obj != NULL) {
                obj = fn_8036A04C(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = 0x484C4D54;
            break;
        case 0x48534352:
            obj = (void *)fn_8000D760(0x88);
            if (obj != NULL) {
                obj = fn_8036E9F8(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = 0x48534352;
            break;
        case 0x4853434D:
            obj = (void *)fn_8000D760(0x48);
            if (obj != NULL) {
                obj = fn_8036F4F4(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = 0x4853434D;
            break;
        default:
            set->objs[index] = NULL;
            set->types[index] = 0;
            set->extra[index] = 0;
            break;
        }
        set->marks[index] = 0;
        if (M2C_FIELD(set->objs[index], u32 *, 4) & 0x40000000) {
            set->flags |= 0x40000000;
            set->state = 4;
        }
    }
}

void fn_8001E80C(Obj803E5148 *arg0, s32 arg1) {
    void *obj;

    if (!(arg0->f0 & 0x40000000)) {
        obj = M2C_FIELD(arg0, void ***, 0x1C)[arg1];
        if (obj != NULL && !(M2C_FIELD(arg0, u8 **, 0x2C)[arg1] & 1)) {
            switch (M2C_FIELD(arg0, s32 **, 0x20)[arg1]) {
            case 0x484D444C:
            case 0x48425350:
                CallVTask03(obj);
                break;
            case 0x484D4F54:
                CallVTask03(obj);
                break;
            case 0x484D5254:
                CallVTask03(obj);
                break;
            case 0x48544558:
                CallVTask03(obj);
                break;
            case 0x48535052:
                CallVTask03(obj);
                break;
            case 0x4843414D:
                CallVTask03(obj);
                break;
            case 0x48434D54:
                CallVTask03(obj);
                break;
            case 0x484C4954:
                CallVTask03(obj);
                break;
            case 0x484C4D54:
                CallVTask03(obj);
                break;
            case 0x48534352:
                CallVTask03(obj);
                break;
            case 0x4853434D:
                CallVTask03(obj);
                break;
            }
        }
    }
    M2C_FIELD(arg0, void ***, 0x1C)[arg1] = NULL;
    M2C_FIELD(arg0, s32 **, 0x20)[arg1] = 0;
}

s32 fn_8001EA6C(Obj803E5148 *arg0, u32 arg1) {
    s32 fn_8001E0A4();
    u32 fn_8001E1B4(s32);

    if (arg1 < fn_8001E1B4(arg0->f8)) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        arg0->f14 = 0;
        arg0->f18 = 0;
        M2C_FIELD(arg0, s32 *, 0xC) = fn_8001E0A4(arg0->f8, arg1);
        return 1;
    }
    return 0;
}

s32 fn_8001EADC(Obj803E5148 *arg0,s32 arg1,s32 arg2) {
M2C_UNK fn_8001ED8C(Obj803E5148 *,u32,s32);
u32 a,b,c;
f32 d,e,f,g;
u32 h,i;
f32 j;
u32 k,l,m,n;
s32 offset; u32 index; void *p; u32 swapped; f32 *q; u32 swapped0;
if((u32)arg1<fn_8001E1B4(arg0->f8)) {
p=arg0->fC; a=M2C_FIELD(p,u32*,0); M2C_FIELD(p,u32*,0)=__lwbrx(&a,0);
p=arg0->fC; b=M2C_FIELD(p,u32*,4); M2C_FIELD(p,u32*,4)=__lwbrx(&b,0);
p=arg0->fC; c=M2C_FIELD(p,u32*,8); M2C_FIELD(p,u32*,8)=__lwbrx(&c,0);
q=M2C_FIELD(arg0,f32**,0xC); d=M2C_FIELD(q,f32*,12); swapped0=__lwbrx(&d,0); M2C_FIELD(q,u32*,12)=swapped0;
q=M2C_FIELD(arg0,f32**,0xC); e=M2C_FIELD(q,f32*,16); swapped=__lwbrx(&e,0); M2C_FIELD(q,u32*,16)=swapped;
q=M2C_FIELD(arg0,f32**,0xC); f=M2C_FIELD(q,f32*,20); swapped=__lwbrx(&f,0); M2C_FIELD(q,u32*,20)=swapped;
q=M2C_FIELD(arg0,f32**,0xC); g=M2C_FIELD(q,f32*,24); M2C_FIELD(q,u32*,24)=__lwbrx(&g,0);
if(!arg2) {
p=arg0->fC; h=M2C_FIELD(p,u32*,0x1C); M2C_FIELD(p,u32*,0x1C)=__lwbrx(&h,0);
p=arg0->fC; i=M2C_FIELD(p,u32*,0x24); M2C_FIELD(p,u32*,0x24)=__lwbrx(&i,0);
}
if(M2C_FIELD(arg0->fC,void**,0x20)) {
for(index=0,offset=0;index<M2C_FIELD(arg0->fC,u32*,0x1C);offset+=4,index++) {
p=M2C_FIELD((u8*)M2C_FIELD(arg0->fC,void**,0x20)+offset,void**,0); j=M2C_FIELD(p,f32*,0); M2C_FIELD(p,u32*,0)=__lwbrx(&j,0);
p=M2C_FIELD((u8*)M2C_FIELD(arg0->fC,void**,0x20)+offset,void**,0); k=M2C_FIELD(p,u32*,4); M2C_FIELD(p,u32*,4)=__lwbrx(&k,0);
p=M2C_FIELD((u8*)M2C_FIELD(arg0->fC,void**,0x20)+offset,void**,0); l=M2C_FIELD(p,u32*,8); M2C_FIELD(p,u32*,8)=__lwbrx(&l,0);
}
}
for(index=0;index<M2C_FIELD(arg0->fC,u32*,0x24);index++) fn_8001ED8C(arg0,index,arg2);
if(arg2) {
p=arg0->fC; m=M2C_FIELD(p,u32*,0x1C); M2C_FIELD(p,u32*,0x1C)=__lwbrx(&m,0);
p=arg0->fC; n=M2C_FIELD(p,u32*,0x24); M2C_FIELD(p,u32*,0x24)=__lwbrx(&n,0);
}
return 1;
}
return 0;
}

s32 fn_8001ED08(S8001ED08 *arg0) {
    s32 fn_8001E0A4();
    return fn_8001E0A4(arg0->f8) != 0;
}

u32 fn_8001ED38(S8001ED38 *arg0) {
    u32 fn_8001E1B4(s32);
    s32 temp;

    temp = arg0->f8;
    if (temp != 0) {
        return fn_8001E1B4(temp);
    }
    return 0;
}

s32 fn_8001ED50(Obj803E5148 *arg0, u32 arg1) {
    void *temp_r6;

    temp_r6 = arg0->fC;
    if (arg1 < M2C_FIELD(temp_r6, u32 *, 0x24)) {
        arg0->f14 = 0;
        arg0->f18 = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(temp_r6, s32 **, 0x28)[arg1];
        return 1;
    }
    return 0;
}

s32 fn_8001ED8C(Obj803E5148 *arg0, u32 arg1, s32 arg2) {
    s32 fn_8001F148(void *, u32, u32, s32);
    u32 i;
    void *rec;

    if (arg1 < M2C_FIELD(arg0->fC, u32 *, 0x24)) {
        {
            u32 t = M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 0);
            M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 0) = SwapU32p_8004747C(&t);
        }
        {
            u32 t = M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 4);
            M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 4) = SwapU32p_8004747C(&t);
        }
        {
            f32 t = M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], f32 *, 8);
            M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 8) = SwapU32p_8004747C(&t);
        }
        {
            f32 t = M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], f32 *, 0xC);
            M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 0xC) = SwapU32p_8004747C(&t);
        }
        {
            f32 t = M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], f32 *, 0x10);
            M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 0x10) = SwapU32p_8004747C(&t);
        }
        {
            f32 t = M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], f32 *, 0x14);
            M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 0x14) = SwapU32p_8004747C(&t);
        }
        {
            u32 t = M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 0x18);
            M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 0x18) = SwapU32p_8004747C(&t);
        }
        {
            u32 t = M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 0x1C);
            M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 0x1C) = SwapU32p_8004747C(&t);
        }
        {
            u32 t = M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 0x20);
            M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 0x20) = SwapU32p_8004747C(&t);
        }
        {
            u32 *p = M2C_FIELD(arg0->fC, u32 ***, 0x28)[arg1];
            u32 t = p[9];
            p[9] = SwapU32p_8004747C(&t);
        }
        {
            u32 t = M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 0x28);
            M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 0x28) = SwapU32p_8004747C(&t);
        }
        {
            u32 t = M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 0x2C);
            M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 0x2C) = SwapU32p_8004747C(&t);
        }
        {
            u32 t = M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 0x38);
            M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 0x38) = SwapU32p_8004747C(&t);
        }
        {
            u32 t = M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 0x3C);
            M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 0x3C) = SwapU32p_8004747C(&t);
        }
        if (arg2 == 0) {
            {
                u32 t = M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 0x40);
                M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 0x40) = SwapU32p_8004747C(&t);
            }
            {
                u32 t = M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 0x30);
                M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 0x30) = SwapU32p_8004747C(&t);
            }
        }
        if (M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 0x34) != 0) {
            for (i = 0; i < M2C_FIELD(rec = M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 0x30); i++) {
                {
                    u32 *p = M2C_FIELD(rec, u32 ***, 0x34)[i];
                    u32 t = p[0];
                    p[0] = SwapU32p_8004747C(&t);
                }
                {
                    u32 t = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], void ***, 0x34)[i], u32 *, 4);
                    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], void ***, 0x34)[i], u32 *, 4) = SwapU32p_8004747C(&t);
                }
                {
                    u32 t = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], void ***, 0x34)[i], u32 *, 8);
                    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], void ***, 0x34)[i], u32 *, 8) = SwapU32p_8004747C(&t);
                }
            }
        }
        for (i = 0; i < M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 0x40); i++) {
            fn_8001F148(arg0, arg1, i, arg2);
        }
        if (arg2 != 0) {
            {
                u32 t = M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 0x40);
                M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 0x40) = SwapU32p_8004747C(&t);
            }
            {
                u32 t = M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 0x30);
                M2C_FIELD(M2C_FIELD(arg0->fC, void ***, 0x28)[arg1], u32 *, 0x30) = SwapU32p_8004747C(&t);
            }
        }
        return 1;
    }
    return 0;
}

s32 fn_8001F110(Obj803E5148 *arg0, u32 arg1) {
    void *temp_r5;

    temp_r5 = arg0->f10;
    if (arg1 < M2C_FIELD(temp_r5, u32 *, 0x40)) {
        arg0->f18 = 0;
        arg0->f14 = M2C_FIELD(temp_r5, s32 **, 0x44)[arg1];
        return 1;
    }
    return 0;
}

s32 fn_8001F974(Obj803E5148 *, s32, s32, u32, s32);
/* Byte-swap helpers: swapping through an address-taken local. The entry is re-read for every field. One
 * field indexes with explicit shifts (its own CSE temps): that moves mwcc's hidden >100-instruction block
 * split to where the original has it (see memory mwcc-regalloc: HIDDEN BLOCK SPLITS). */
#define ENTRY_8001F148 (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0x28)[arg1], u8 ***, 0x44)[arg2])
#define ENTRY_SHL_8001F148 (*(u8 **)((u8 *)M2C_FIELD(*(void **)((u8 *)M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u8 **, 0x28) + (arg1 << 2)), u8 **, 0x44) + (arg2 << 2)))
static inline void SwapU32_8001F148(u32 *p) { u32 v = *p; v = __lwbrx(&v, 0); *p = v; }
static inline void SwapF32_8001F148(f32 *p) { u32 r; f32 v = *p; r = __lwbrx(&v, 0); *(u32 *)&v = r; *(u32 *)p = *(u32 *)&v; }

s32 fn_8001F148(void *arg0, u32 arg1, u32 arg2, s32 arg3) {
    u32 index;
    void *obj;
    obj = M2C_FIELD(arg0, void **, 0xC);
    obj = M2C_FIELD(obj, void ***, 0x28)[arg1];
    if (arg2 < M2C_FIELD(obj, u32 *, 0x40)) {
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0x0));
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0x4));
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0x8));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0xc));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x10));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x14));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x18));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x1c));
        SwapF32_8001F148((f32 *)(ENTRY_SHL_8001F148 + 0x20));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x24));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x28));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x2c));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x30));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x34));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x38));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x3c));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x40));
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0x44));
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0x48));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x4c));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x50));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x54));
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0x58));
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0x5c));
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0x60));
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0x64));
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0x68));
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0x6c));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x70));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x74));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x78));
        SwapF32_8001F148((f32 *)(ENTRY_8001F148 + 0x7c));
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0x80));
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0xa4));
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0xa8));
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0xac));
        SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0xb0));
        if (arg3 == 0) {
            SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0xB4));
        }
        for (index = 0; index < *(u32 *)(ENTRY_8001F148 + 0xB4); index++) {
            fn_8001F974(arg0, arg1, arg2, index, arg3);
        }
        if (arg3 != 0) {
            SwapU32_8001F148((u32 *)(ENTRY_8001F148 + 0xB4));
        }
        return 1;
    }
    return 0;
}

s32 fn_8001F808(S8001F808 *arg0, s32 arg1) {
    void *obj;
    void **tbl;
    void *ret = NULL;
    u32 i;

    if (arg1 == -1) {
        arg1 = M2C_FIELD(*M2C_FIELD(arg0->f14, void ***, 0xB8), s32 *, 4);
    }
    obj = arg0->f14;
    for (i = 0; i < M2C_FIELD(obj, u32 *, 0xB4); i++) {
        tbl = M2C_FIELD(obj, void ***, 0xB8);
        if (arg1 == M2C_FIELD(tbl[i], s32 *, 4)) {
            ret = tbl[i];
            break;
        }
    }
    return (s32) ret;
}

s32 fn_8001F874(S8001F874 *arg0, u32 arg1) {
    void *obj;
    void **tbl;
    s32 ret = 0;
    u32 i;

    if (arg1 == 0xFFFFFFFF) {
        arg1 = M2C_FIELD(*M2C_FIELD(arg0->f14, void ***, 0xB8), u32 *, 4);
    }
    obj = arg0->f14;
    for (i = 0; i < M2C_FIELD(obj, u32 *, 0xB4); i++) {
        tbl = M2C_FIELD(obj, void ***, 0xB8);
        if (arg1 == M2C_FIELD(tbl[i], u32 *, 4)) {
            ret = M2C_FIELD(tbl[i], s32 *, 0x14);
            break;
        }
    }
    return ret;
}

s32 fn_8001F8E8(Obj803E5148 *arg0, u32 arg1, u32 arg2) {
    void *obj;
    void **tbl;
    u32 i;
    void *entry;

    if (arg1 == 0xFFFFFFFF) {
        arg1 = M2C_FIELD(*M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void ***, 0xB8), u32 *, 4);
    }
    obj = M2C_FIELD(arg0, void **, 0x14);
    for (i = 0; i < M2C_FIELD(obj, u32 *, 0xB4); i++) {
        tbl = M2C_FIELD(obj, void ***, 0xB8);
        if (arg1 == M2C_FIELD(tbl[i], u32 *, 4)) {
            entry = tbl[i];
            if (arg2 < M2C_FIELD(entry, u32 *, 0x14)) {
                arg0->f18 = M2C_FIELD(entry, s32 **, 0x18)[arg2];
                return 1;
            }
            break;
        }
    }
    return 0;
}

s32 fn_8001F974(Obj803E5148 *arg0,s32 arg1,s32 arg2,u32 arg3,s32 arg4) {
 u32 a,b,c,d,e,f,g,h,i; f32 j,k; u32 l,m;
 u32 n; void *obj; void *q; void *p;
 obj=arg0->fC;
 obj=M2C_FIELD(obj,void***,0x28)[arg1];
 obj=M2C_FIELD(obj,void***,0x44)[arg2];
 if(arg3<M2C_FIELD(obj,u32*,0xB4)) {
 p=M2C_FIELD(obj,void***,0xB8)[arg3];
 a=M2C_FIELD(p,u32*,0); M2C_FIELD(p,u32*,0)=__lwbrx(&a,0);
 b=M2C_FIELD(p,u32*,4); M2C_FIELD(p,u32*,4)=__lwbrx(&b,0);
 c=M2C_FIELD(p,u32*,8); M2C_FIELD(p,u32*,8)=__lwbrx(&c,0);
 d=M2C_FIELD(p,u32*,12); M2C_FIELD(p,u32*,12)=__lwbrx(&d,0);
 e=M2C_FIELD(p,u32*,16); M2C_FIELD(p,u32*,16)=__lwbrx(&e,0);
 if(!arg4) { f=M2C_FIELD(p,u32*,20); M2C_FIELD(p,u32*,20)=__lwbrx(&f,0); }
 if(!M2C_FIELD(p,u32*,20)) return 1;
 for(n=0;n<M2C_FIELD(p,u32*,20);n++) {
 q=M2C_FIELD(p,void***,24)[n]; g=M2C_FIELD(q,u32*,0); M2C_FIELD(q,u32*,0)=__lwbrx(&g,0);
 q=M2C_FIELD(p,void***,24)[n]; h=M2C_FIELD(q,u32*,4); M2C_FIELD(q,u32*,4)=__lwbrx(&h,0);
 q=M2C_FIELD(p,void***,24)[n]; i=M2C_FIELD(q,u32*,8); M2C_FIELD(q,u32*,8)=__lwbrx(&i,0);
 q=M2C_FIELD(p,void***,24)[n]; j=M2C_FIELD(q,f32*,12); M2C_FIELD(q,u32*,12)=__lwbrx(&j,0);
 q=M2C_FIELD(p,void***,24)[n]; k=M2C_FIELD(q,f32*,16); M2C_FIELD(q,u32*,16)=__lwbrx(&k,0);
 q=M2C_FIELD(p,void***,24)[n]; l=M2C_FIELD(q,u32*,20); M2C_FIELD(q,u32*,20)=__lwbrx(&l,0);
 }
 if(arg4) { m=M2C_FIELD(p,volatile u32*,20); M2C_FIELD(p,u32*,20)=__lwbrx(&m,0); }
 return 1;
 } return 0;
}

s32 fn_8001FB40(Obj803E5148 *arg0, void *arg1, s32 arg2) {
void *fn_80023BB0(void *);
s32 fn_80023D54(void *, u32);
s32 fn_80023DD8(void *, u32);
u32 fn_80023E70(void *);
s32 fn_8037D2CC(s32,s32,s32);
void *fn_8037EEDC(void *,s32,u32);
extern s32 lbl_8056FDA0;
u32 count;
void *data;
u32 size;
s32 off;
u32 i;
s32 item;
arg0->f0&=~0x40000000;
arg0->f38=1;
if(arg1==0) {
arg0->f0|=0x40000000;
arg0->f38=2;
} else {
data=fn_80023BB0(arg1);
count=fn_80023E70(data);
if(arg0->f1C==0) {
size=count*4;
if((arg0->f1C=fn_8037D2CC(lbl_8056FDA0,size,0))!=0) fn_8037EEDC((void*)arg0->f1C,0,size);
else { arg0->f0|=0x40000000; arg0->f38=8; }
if((arg0->f20=fn_8037D2CC(lbl_8056FDA0,size,0))!=0) fn_8037EEDC((void*)arg0->f20,0,size);
else { arg0->f0|=0x40000000; arg0->f38=8; }
if((arg0->f24=fn_8037D2CC(lbl_8056FDA0,size,0))!=0) fn_8037EEDC((void*)arg0->f24,0,size);
else { arg0->f0|=0x40000000; arg0->f38=8; }
if((arg0->f28=fn_8037D2CC(lbl_8056FDA0,size,0))!=0) fn_8037EEDC((void*)arg0->f28,0xFF,size);
else { arg0->f0|=0x40000000; arg0->f38=8; }
if((arg0->f2C=fn_8037D2CC(lbl_8056FDA0,count,0))!=0) fn_8037EEDC((void*)arg0->f2C,0,count);
else { arg0->f0|=0x40000000; arg0->f38=8; }
arg0->f30=count;
}
arg0->f34++;
if(!(arg0->f0&0x40000000)) {
for(i=0,off=0;i<count;off+=4,i++) {
if(*(s32*)(M2C_FIELD(arg0,u8**,0x1C)+off)==0) {
item=fn_80023D54(data,i);
*(s32*)(M2C_FIELD(arg0,u8**,0x28)+off)=fn_80023DD8(data,i);
if(item!=0) {
*(s32*)(M2C_FIELD(arg0,u8**,0x24)+off)=arg0->f34;
{
#pragma cplusplus on
struct HandlerVt {
u8 pad[4];
virtual void v00() = 0;
virtual void v01(s32, u32, s32) = 0;
};
((HandlerVt *)arg0)->v01(item,i,arg2);
#pragma cplusplus reset
}
}
}
}
}
return arg0->f34;
}
return 0;
}

#pragma cplusplus on
extern "C" s32 fn_8001FDAC(Obj803E5148 *arg0, u32 arg1, s32 arg2) {
    u32 i;
    u32 *entries;
    if (arg2 != 0) {
        for (i = 0; i < arg0->f30; i++)
            ((VBase4Idx *)arg0)->v02(i);
    } else {
        for (i = 0; i < arg0->f30; i++) {
            entries = M2C_FIELD(arg0, u32 **, 0x24);
            if (entries != NULL && arg1 == entries[i])
                ((VBase4Idx *)arg0)->v02(i);
        }
    }
    return 1;
}
#pragma cplusplus reset

void *fn_8001FE80(void *arg0, s32 arg1) {
    if (arg1 == 0xFFFFFFFF) {
        return NULL;
    }
    if (((Obj803E5148 *)arg0)->f0 & 0x40000000) {
        return NULL;
    }
    return M2C_FIELD(arg0, void ***, 0x1C)[arg1];
}

void fn_8001FEB8(S8001FEB8 *arg0) {
    M2C_UNK fn_8001E134();
    fn_8001E134(arg0->f8);
}

#pragma cplusplus on
extern "C" s32 fn_8001FEC0(Obj803E5148 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 i;
    s32 result;

    result = 0;
    if (arg1 != 0 && arg2 != -1 && !(arg0->f0 & 0x40000000)) {
        for (i = 0; i < arg0->f30; i++) {
            if (arg2 == M2C_FIELD(arg0, s32 **, 0x28)[i]) {
                ((VBase4Set *) arg0)->v02(i);
                ((VBase4Set *) arg0)->v01(arg1, i, arg3);
                result = 1;
                break;
            }
        }
    }
    return result;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_8001FFA0(Obj803E5148 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u32 i;
    s32 result;

    result = 0;
    if (arg1 != 0 && arg3 != -1 && !(arg0->f0 & 0x40000000)) {
        for (i = 0; i < arg0->f30; i++) {
            if (arg3 == M2C_FIELD(arg0, s32 **, 0x28)[i]) {
                ((VBase4Idx *) arg0)->v02(i);
                M2C_FIELD(arg0, s32 **, 0x1C)[i] = arg1;
                M2C_FIELD(arg0, s32 **, 0x20)[i] = arg2;
                if (arg4 == 0) {
                    M2C_FIELD(arg0, u8 **, 0x2C)[i] |= 1;
                }
                result = 1;
            }
        }
    }
    return result;
}

#pragma cplusplus off
s32 fn_80020070(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_80020070(void *arg0, void *arg1) {
u32 i,v;
switch(M2C_FIELD(arg1,s32*,0x80)){
case 0:
for(i=0;i<SwapU32_80048E44(M2C_FIELD(arg1,u32*,0x84));i++){v=M2C_FIELD(M2C_FIELD(arg1,void***,0x88)[i],u32*,0);if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
for(i=0;i<SwapU32_80048E44(M2C_FIELD(arg1,u32*,0x8C));i++){v=M2C_FIELD(M2C_FIELD(arg1,void***,0x90)[i],u32*,0);if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
for(i=0;i<SwapU32_80048E44(M2C_FIELD(arg1,u32*,0x94));i++){v=M2C_FIELD(M2C_FIELD(arg1,void***,0x98)[i],u32*,0);if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
for(i=0;i<SwapU32_80048E44(M2C_FIELD(arg1,u32*,0x9C));i++){v=M2C_FIELD(M2C_FIELD(arg1,void***,0xA0)[i],u32*,0);if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
break;
case 4:
for(i=0;i<SwapU32_80048E44(M2C_FIELD(arg1,u32*,0x84));i++){v=M2C_FIELD(M2C_FIELD(arg1,void***,0x88)[i],u32*,0);if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
for(i=0;i<SwapU32_80048E44(M2C_FIELD(arg1,u32*,0x8C));i++){v=M2C_FIELD(M2C_FIELD(arg1,void***,0x90)[i],u32*,0);if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
break;
case 5:
for(i=0;i<SwapU32_80048E44(M2C_FIELD(arg1,u32*,0x84));i++){v=M2C_FIELD(M2C_FIELD(arg1,void***,0x88)[i],u32*,0);if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
for(i=0;i<SwapU32_80048E44(M2C_FIELD(arg1,u32*,0x8C));i++){v=M2C_FIELD(M2C_FIELD(arg1,void***,0x90)[i],u32*,0);if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
break;
case 6:
for(i=0;i<SwapU32_80048E44(M2C_FIELD(arg1,u32*,0x84));i++){v=M2C_FIELD(M2C_FIELD(arg1,void***,0x88)[i],u32*,0);if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
for(i=0;i<SwapU32_80048E44(M2C_FIELD(arg1,u32*,0x8C));i++){v=M2C_FIELD(M2C_FIELD(arg1,void***,0x90)[i],u32*,0);if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
break;
case 7:
for(i=0;i<SwapU32_80048E44(M2C_FIELD(arg1,u32*,0x84));i++){v=M2C_FIELD(M2C_FIELD(arg1,void***,0x88)[i],u32*,0);if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
for(i=0;i<SwapU32_80048E44(M2C_FIELD(arg1,u32*,0x8C));i++){v=M2C_FIELD(M2C_FIELD(arg1,void***,0x90)[i],u32*,0);if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
break;
case 8:
for(i=0;i<SwapU32_80048E44(M2C_FIELD(arg1,u32*,0x84));i++){v=M2C_FIELD(M2C_FIELD(arg1,void***,0x88)[i],u32*,0);if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
break;
case 9:
for(i=0;i<SwapU32_80048E44(M2C_FIELD(arg1,u32*,0x84));i++){v=M2C_FIELD(M2C_FIELD(arg1,void***,0x88)[i],u32*,0);if(fn_8001FE80(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
break;
default:
goto fail;
}
return 1;
fail:
return 0;
}

#pragma cplusplus reset

s32 fn_80020690(Obj803E5148 *arg0) {
s32 fn_803718D8(void *);
u32 i;
for(i=0;i<arg0->f30;i++) {
switch(M2C_FIELD(arg0,u32 **,0x20)[i]) {
case 0x484d444c:
case 0x48425350:
if(M2C_FIELD(M2C_FIELD(arg0,void ***,0x1c)[i],s32 *,0x90)==0) return 0;
break;
case 0x48544558:
if(fn_803718D8(M2C_FIELD(arg0,void ***,0x1c)[i])==0) return 0;
break;
}
}
return 1;
}

void *fn_80020754(Obj803E5160 *arg0,void *arg1,void *arg2,void *arg3) {
void fn_8001BAB4(void*);
void fn_80020A60(Obj803E5160 *,s8,s8);
void fn_800210EC();
M2C_UNK fn_8039E28C();
f32 fn_8039E128(f32); f64 fn_802240F0(f64);
extern void *lbl_803E5160[];

void *data; void *p; s32 a,b; f32 value;
fn_8001BAB4(arg0);
arg0->f4=lbl_803E5160;
M2C_FIELD(arg0,s32*,0)=0;
arg0->fB8=arg1;
arg0->fBC=arg2;
p=M2C_FIELD(arg1,void**,0x60);
arg0->fC0=p;
arg0->f94=M2C_FIELD(p,void**,0x14);
arg0->fAC=0.0f;
arg0->fD8=-1;
M2C_FIELD(arg0,s32*,0xc8)=0;
fn_8039E28C((u8*)arg0+8);
arg0->fCC=0;
arg0->fD0=0;
M2C_FIELD(arg0,s32*,0xd4)=0;
M2C_FIELD(arg0,s32*,0xb4)=M2C_FIELD(arg3,s32*,8);
M2C_FIELD(arg0,s16*,0xda)=4;
b=M2C_FIELD(arg3,s32*,4); a=M2C_FIELD(arg3,s32*,0);
M2C_FIELD(arg0,s16*,0x90)=0;
M2C_FIELD(arg0,s32*,0x58)=0;
arg0->f5C=0;
M2C_FIELD(arg0,s32*,0x60)=0;
arg0->f64=M2C_FIELD(arg0->f94,s32*,0x80);
arg0->f68=(u8*)arg0->f94+0x84;
arg0->f44=1.0f;
arg0->f38=1.0f;
arg0->f3C=1.0f;
arg0->f40=1.0f;
M2C_FIELD(arg0,s32*,0x6c)=0; arg0->f70=0;
arg0->f74=0.0f; arg0->f78=0.0f;
arg0->f7C=1.0f; arg0->f80=1.0f;
arg0->f84=-1;
arg0->f54=0.0f;
arg0->f48=0.0f;
arg0->f4C=0.0f;
arg0->f50=0.0f;
arg0->f88=1.0f;
arg0->f8C=a; arg0->f8E=b;
data=M2C_FIELD(arg0->fC0,void**,0x14);
if(M2C_FIELD(data,f32*,0xc)<0.0f) arg0->fC4=-1.0f;
else if(M2C_FIELD(data,f32*,0x10)<0.0f) arg0->fC4=M2C_FIELD(data,f32*,0xc);
else {
if(fn_8039E128(1.0f+(M2C_FIELD(data,f32*,0x10)-M2C_FIELD(data,f32*,0xc)))<0.0f)
value=-(f32)fn_802240F0(-fn_8039E128(1.0f+(M2C_FIELD(data,f32*,0x10)-M2C_FIELD(data,f32*,0xc))));
else value=(f32)fn_802240F0(fn_8039E128(1.0f+(M2C_FIELD(data,f32*,0x10)-M2C_FIELD(data,f32*,0xc))));
arg0->fC4=M2C_FIELD(data,f32*,0xc)+value;
}
M2C_FIELD(arg0,s32*,0x98)=0;
M2C_FIELD(arg0,s32*,0x9c)=0;
M2C_FIELD(arg0,s32*,0xa0)=0;
M2C_FIELD(arg0,s32*,0xa4)=0;
arg0->fA8=0;
arg0->fB0=0.0f;
fn_80020A60(arg0,(s8)M2C_FIELD(arg3,u8*,0xc),(s8)M2C_FIELD(arg3,u8*,0xd));
fn_800210EC(arg0,M2C_FIELD(arg3,s32*,0),M2C_FIELD(arg3,s32*,4));
return arg0;
}

void *fn_80020964(Obj803E5160 *arg0,s32 arg1) {
void fn_800211C4(Obj803E5160 *);
void fn_80020C60(void *);
void fn_80020F0C(void *);
void fn_8001BB1C();
extern void *lbl_803E5160[];
extern s32 lbl_8056FDA0;
if(arg0) {
arg0->f4=lbl_803E5160;
fn_800211C4(arg0);
if(arg0->fD0) {fn_8037D388(lbl_8056FDA0,arg0->fD0,0);arg0->fD0=0;}
if(arg0->fCC) {fn_8037D388(lbl_8056FDA0,arg0->fCC,0);arg0->fCC=0;}
if(M2C_FIELD(arg0,s32 *,0xD4)) {fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32 *,0xD4),0);M2C_FIELD(arg0,s32 *,0xD4)=0;}
switch(M2C_FIELD(arg0->f94,s32 *,0x80)) {
case 0:fn_80020C60(arg0);break;
case 4:fn_80020F0C(arg0);break;
}
fn_8001BAD4(arg0,0);
if(arg1>0)fn_8001BB1C(arg0);
}return arg0;
}

void fn_80020A60(Obj803E5160 *arg0, s8 arg1, s8 arg2) {
    void fn_80020AB4(Obj803E5160 *, s8, s8);
    void fn_80020D7C(Obj803E5160 *, s8);
    void fn_80020FC8(Obj803E5160 *, s8);

    switch (M2C_FIELD(arg0->f94, s32 *, 0x80)) {
    case 0:
        fn_80020AB4(arg0, arg1, arg2);
        break;
    case 4:
        fn_80020D7C(arg0, arg2);
        break;
    case 8:
        fn_80020FC8(arg0, arg2);
        break;
    case 7:
        arg0->f84 = -1;
        break;
    }
}

void fn_80020AB4(Obj803E5160 *arg0,s8 arg1,s8 arg2);
void fn_80020AB4(Obj803E5160 *arg0,s8 arg1,s8 arg2) {
void fn_80354900(u64);
void fn_80020C60(void *);
void *fn_8036A918(void *,void *,void *);
s32 offset,i;
void *first=0;
void *second=0;
u32 flag;
void *data;
void *obj;
fn_80020C60(arg0);
data=arg0->f94;
flag=ABDA_SWAP32(M2C_FIELD(data,u32*,0x84));
if(flag) first=fn_8001FE80(arg0->fC0,ABDA_SWAP32(*M2C_FIELD(data,u32***,0x88)[arg1]));
data=arg0->f94;
flag=ABDA_SWAP32(M2C_FIELD(data,u32*,0x9C));
if(flag) second=fn_8001FE80(arg0->fC0,ABDA_SWAP32(*M2C_FIELD(data,u32***,0xA0)[arg2]));
if(first) {
while(!M2C_FIELD(first,s32*,0x90)) fn_80354900((*(u32*)0x800000F8/4)/1000000);
}
if(second) {
i=0;offset=0;
while(i<M2C_FIELD(second,s32*,0x3C)){
while(M2C_FIELD((u8*)offset+(u32)M2C_FIELD(second,void**,0x44),s32*,0)==0) fn_80354900((*(u32*)0x800000F8/4)/1000000);
offset+=4;i++;
}
}
if(!arg0->f58){
obj=(void*)fn_8000D760(0x150);
if(obj)obj=fn_8036A918(obj,first,second);
M2C_FIELD(arg0,void**,0x58)=obj;
}
}

#pragma cplusplus on
extern "C" void fn_80020C60(void *arg0) {
    Obj *child = M2C_FIELD(arg0, Obj **, 0x58);

    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0x58) = NULL;
    }
}

extern "C" void fn_80020CB0(Obj803E5160 *arg0) {
    u8 fn_803634A0(void *, u16);
    void fn_8036B730(void *);
    void fn_8036B788(void *);
    void fn_8036B7F8(void *);
    void fn_8036B7C0(void *);
    extern s32 lbl_805709A0;
    s32 state;
    u32 mode;
    void *p = arg0->f58;
    if (p != NULL) {
        M2C_FIELD(p, s32 *, 0xC8) = arg0->f5C;
        if (M2C_FIELD(arg0->f94, s32 *, 0x6C) == 0) {
            fn_8036B730(arg0->f58);
        } else {
            mode = fn_803634A0((void *)lbl_805709A0, M2C_FIELD(M2C_FIELD((void *)lbl_805709A0, void **, 0x120), u16 *, 0x42));
            state = M2C_FIELD(arg0->f94, s32 *, 0x6C);
            if (state == 1 && (u32)(mode - 1) <= 1) fn_8036B788(arg0->f58);
            else if (state == 2 && mode == 2) fn_8036B7F8(arg0->f58);
            else if (state == 3 && (u32)(mode - 1) <= 1) fn_8036B7C0(M2C_FIELD(arg0, void **, 0x58));
        }
    }
}
/* fn_80020D7C at its address position (was defined last); the second cplusplus off survives the prototype's reset */
#pragma push
#pragma cplusplus off
void fn_80020D7C(Obj803E5160 *arg0,s8 arg1);
void fn_80020D7C(Obj803E5160 *arg0,s8 arg1) {
void fn_80354900(u64);
void fn_80020F0C(void *);
void *fn_80023EB4(void *,s32,s32,s32);
s32 offset,i;
void *first=0;
void *second=0;
u32 value=0;
u32 flag;
void *data;
void *obj;
fn_80020F0C(arg0);
data=arg0->f94;
flag=ABDA_SWAP32(M2C_FIELD(data,u32 *,0x84));
if(flag) {
first=fn_8001FE80(arg0->fC0,ABDA_SWAP32(*M2C_FIELD(data,u32 ***,0x88)[0]));
data=arg0->f94;
value=ABDA_SWAP32(M2C_FIELD(data,u32 ***,0x88)[0][1]);
}
flag=ABDA_SWAP32(M2C_FIELD(data,u32 *,0x8c));
if(flag)
second=fn_8001FE80(arg0->fC0,ABDA_SWAP32(*M2C_FIELD(data,u32 ***,0x90)[arg1]));
if(second) {
i=0; offset=0;
while(i<M2C_FIELD(second,s32 *,0x3c)) {
while(M2C_FIELD((u8 *)offset+(u32)M2C_FIELD(second,void **,0x44),s32 *,0)==0)
fn_80354900((*(u32 *)0x800000f8/4)/1000000);
offset+=4; i++;
}}
if(first && second) {
obj=(void *)fn_8001BB14(0x34);
if(obj) obj=fn_80023EB4(obj,(s32)first,(s32)second,value);
M2C_FIELD(arg0,void **,0x60)=obj;
}
}
#pragma pop
extern "C" void fn_80020F0C(void *arg0) {
    DelObj4 *child = M2C_FIELD(arg0, DelObj4 **, 0x60);

    if (child != NULL) {
        delete child;
    }
    M2C_FIELD(arg0, void **, 0x60) = NULL;
}
#pragma cplusplus reset

#pragma cplusplus reset

void fn_80020F64(Obj803E5160 *arg0) {
    void fn_800240FC(void *, const void *);
    M2C_UNK fn_80023FAC(void *);
    void *p;

    p = arg0->f60;
    if (p != NULL) {
        if (M2C_FIELD(arg0->fB8, s32 *, 0x80) != 0 || (arg0->f90 & 2)) {
            fn_800240FC(p, (char *) arg0 + 0x38);
        }
        fn_80023FAC(M2C_FIELD(arg0, void **, 0x60));
    }
}

void fn_80020FC8(Obj803E5160 *arg0,s8 arg1);
void fn_80020FC8(Obj803E5160 *arg0,s8 arg1) {
    void fn_80354900(u64);

    s32 offset;
    s32 i;
    u32 raw;
    void *data;
    void *obj;
    data=arg0->f94;
    raw=M2C_FIELD(data,u32*,0x84);
    if((s32)ABDA_SWAP32(raw)!=0) {
        raw=*(M2C_FIELD(data,u32***,0x88)[arg1]);
        obj=fn_8001FE80(arg0->fC0,ABDA_SWAP32(raw));
        arg0->f6C=obj;
        if(obj) {
            i=0;
            offset=0;
            while(i<M2C_FIELD(obj,s32*,0x3C)) {
                while((obj=arg0->f6C,
                       M2C_FIELD((u8*)offset+(u32)M2C_FIELD(obj,void**,0x44),s32*,0))==0) {
                    fn_80354900((*(u32*)0x800000F8/4)/1000000);
                }
                offset+=4; i++;
            }
        }
    } else arg0->f6C=0;
    arg0->f70=0;
    arg0->f74=0.0f;
    arg0->f78=0.0f;
    arg0->f7C=1.0f;
    arg0->f80=1.0f;
    arg0->f44=1.0f;
    arg0->f38=1.0f;
    arg0->f3C=1.0f;
    arg0->f40=1.0f;
}

#pragma push
#pragma global_optimizer off
void fn_800210EC(Obj803E5160 *arg0);
void fn_800210EC(Obj803E5160 *arg0) {
 void fn_800211C4(Obj803E5160 *);
 s32 fn_800239E8(void *,u32);
 u32 i;
 void *prev;
 void *obj;
 void *(*create)(void *,s32,void *);
 i=0;
 prev=0;
 for(; i<(u32)fn_8001F874(arg0->fC0,arg0->fD8); i++) {
 fn_8001F8E8(arg0->fC0,arg0->fD8,i);
 create=(void *(*)(void*,s32,void*))fn_800239E8(M2C_FIELD(arg0->fB8,void**,0x68),M2C_FIELD(M2C_FIELD(arg0->fC0,void**,0x18),u32*,4));
 obj=create(arg0->fB8,M2C_FIELD(arg0,s32*,0xBC),(u8*)arg0+0x38);
 if(!obj) { fn_800211C4(arg0); arg0->f0|=0x40000000; return; }
 if(i==0) { arg0->fC8=obj; prev=obj; }
 else { M2C_FIELD(prev,void**,0x1C)=obj; prev=obj; }
 }
}
#pragma pop

#pragma cplusplus on
extern "C" void fn_800211C4(Obj803E5160 *arg0) {
    DelObj4 *node;
    DelObj4 *next;

    node = M2C_FIELD(arg0, DelObj4 **, 0xC8);
    while (node != NULL) {
        next = M2C_FIELD(node, DelObj4 **, 0x1C);
        delete node;
        node = next;
    }
    arg0->fC8 = NULL;
}
#pragma cplusplus reset

s32 fn_80021234(S80021234 *arg0) {
    s32 fn_8037D2CC(s32, M2C_UNK, M2C_UNK);
    M2C_UNK fn_8039E28C();
    extern s32 lbl_8056FDA0;
    s32 temp_r3;

    if ((s32) arg0->fCC == 0) {
        temp_r3 = fn_8037D2CC(lbl_8056FDA0, 0x30, 0);
        arg0->fCC = temp_r3;
        if (temp_r3 != 0) {
            fn_8039E28C();
        }
    }
    return arg0->fCC;
}

#pragma global_optimizer off

void fn_8002128C(void *arg0, void *arg1) {
    extern s32 lbl_805709A0;

    extern const f32 lbl_803B78E8[4];
    s32 fn_8035EB38(s32);
    s32 fn_8036EF40(s32, s32, f32 *, f32);
    M2C_UNK fn_8039E528(f32 *, void *);
    M2C_UNK fn_8035E844(s32, f32 *);
    f32 fn_8037775C(f32 *, f32 *);
    s32 fn_8037D2CC(s32, s32, s32);
    M2C_UNK fn_8039E270();
    M2C_UNK fn_8039E29C();
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E338(s32, s32, s32);
    void fn_8036B2A0(s32, f32, f32);
    void fn_80022AC8(void *, s32, f32);
    f32 sp38[4];
    f32 sp28[4];
    f32 sp18[4];
    f32 sp8[4];
    s32 mgr;
    s32 world;
    void *e;
    void *n;
    s32 i;
    f32 dist;
    f32 lim;
    f32 scale;

    if (((Obj803E5160 *)arg0)->f0 & 0x08000000) return;
    if (((Obj803E5160 *)arg0)->f0 & 0x40000000) return;
    if (!(((Obj803E5160 *)arg0)->fDA & 4)) {
        ((Obj803E5160 *)arg0)->fDA &= ~1;
        if (M2C_FIELD(((Obj803E5160 *)arg0)->f94, u32 *, 0) & 0xC) {
            mgr = lbl_805709A0;
            fn_8039E528(sp28, (u8 *)arg0 + 8);
            world = M2C_FIELD(mgr, s32 *, 0x28);
            if (fn_8036EF40(world, fn_8035EB38(M2C_FIELD(mgr, s32 *, 0x24)), sp28, M2C_FIELD(((Obj803E5160 *)arg0)->f94, f32 *, 0x4C)) == 0) {
                ((Obj803E5160 *)arg0)->fDA |= 1;
            }
        }
        if ((M2C_FIELD(((Obj803E5160 *)arg0)->f94, u32 *, 0) & 4) && (((Obj803E5160 *)arg0)->fDA & 1)) return;
        ((Obj803E5160 *)arg0)->fDA &= 0xFFFD;
        if (M2C_FIELD(((Obj803E5160 *)arg0)->f94, u32 *, 0) & 0x30) {
            fn_8035E844(M2C_FIELD(lbl_805709A0, s32 *, 0x24), sp8);
            fn_8039E528(sp18, (u8 *)arg0 + 8);
            dist = fn_8037775C(sp8, sp18);
            lim = M2C_FIELD(((Obj803E5160 *)arg0)->f94, f32 *, 0x54);
            if (lim > 0.0f && dist > lim) ((Obj803E5160 *)arg0)->fDA |= 2;
            lim = M2C_FIELD(((Obj803E5160 *)arg0)->f94, f32 *, 0x50);
            if (lim > 0.0f && dist < lim) ((Obj803E5160 *)arg0)->fDA |= 2;
        }
        if ((M2C_FIELD(((Obj803E5160 *)arg0)->f94, u32 *, 0) & 0x10) && (((Obj803E5160 *)arg0)->fDA & 2)) return;
    }
    if (!(((Obj803E5160 *)arg0)->f90 & 4)) fn_8039E270((u8 *)arg0 + 8, arg1);
    else if (((Obj803E5160 *)arg0)->fD4) fn_8039E270((u8 *)arg0 + 8, ((Obj803E5160 *)arg0)->fD4);
    else fn_8039E28C((u8 *)arg0 + 8);
    if (M2C_FIELD(((Obj803E5160 *)arg0)->f94, s32 *, 8) == 0) fn_8039E29C((u8 *)arg0 + 8);
    e = (void *)fn_8001F808(((Obj803E5160 *)arg0)->fC0, ((Obj803E5160 *)arg0)->fD8);
    if (e && M2C_FIELD(e, s32 *, 8)) {
        n = (void *)fn_80021234(arg0);
        if (n) {
            fn_8039E528(sp38, (u8 *)arg0 + 8);
            fn_8039E270((u8 *)arg0 + 8, n);
            fn_8039E338((s32)arg0 + 8, (s32)arg0 + 8, (s32)sp38);
        }
    }
    e = ((Obj803E5160 *)arg0)->fB8;
    ((Obj803E5160 *)arg0)->f38 = M2C_FIELD(e, f32 *, 0x84);
    ((Obj803E5160 *)arg0)->f3C = M2C_FIELD(e, f32 *, 0x88);
    ((Obj803E5160 *)arg0)->f40 = M2C_FIELD(e, f32 *, 0x8C);
    ((Obj803E5160 *)arg0)->f44 = M2C_FIELD(e, f32 *, 0x90);
    if ((u32)(M2C_FIELD(((Obj803E5160 *)arg0)->f94, s32 *, 0x80) - 7) <= 1) {
        ((Obj803E5160 *)arg0)->f74 = 0.0f;
        ((Obj803E5160 *)arg0)->f78 = 0.0f;
        ((Obj803E5160 *)arg0)->f7C = 1.0f;
        ((Obj803E5160 *)arg0)->f80 = 1.0f;
    } else if (M2C_FIELD(arg0, s32 *, 0x58)) {
        fn_8036B2A0(M2C_FIELD(arg0, s32 *, 0x58), 0.0f, 0.0f);
    }
    ((Obj803E5160 *)arg0)->f48 = lbl_803B78E8[0];
    ((Obj803E5160 *)arg0)->f4C = lbl_803B78E8[1];
    ((Obj803E5160 *)arg0)->f50 = lbl_803B78E8[2];
    ((Obj803E5160 *)arg0)->f54 = lbl_803B78E8[3];
    ((Obj803E5160 *)arg0)->f5C = 0;
    ((Obj803E5160 *)arg0)->f90 &= 0xFFFD;
    ((Obj803E5160 *)arg0)->f90 &= ~1;
    for (i = 0, n = ((Obj803E5160 *)arg0)->fC8; n; n = M2C_FIELD(n, void **, 0x1C), i++) {
        fn_8001F8E8(((Obj803E5160 *)arg0)->fC0, ((Obj803E5160 *)arg0)->fD8, i);
        if (M2C_FIELD(M2C_FIELD(((Obj803E5160 *)arg0)->fC0, void **, 0x18), u32 *, 0) & 4) scale = M2C_FIELD(((Obj803E5160 *)arg0)->fB8, f32 *, 0x78);
        else if (((Obj803E5160 *)arg0)->f90 & 0x10) scale = M2C_FIELD(((Obj803E5160 *)arg0)->fB8, f32 *, 0x7C) * ((Obj803E5160 *)arg0)->f88;
        else scale = M2C_FIELD(((Obj803E5160 *)arg0)->fB8, f32 *, 0x7C);
        fn_80022AC8(n, (s32)arg0 + 8, scale);
    }
    if ((((Obj803E5160 *)arg0)->f90 & 4) && !((Obj803E5160 *)arg0)->fD4) {
        ((Obj803E5160 *)arg0)->fD4 = (void *)fn_8037D2CC(lbl_8056FDA0, 0x30, 0);
        if (((Obj803E5160 *)arg0)->fD4) fn_8039E270(((Obj803E5160 *)arg0)->fD4, arg1);
    }
    if (M2C_FIELD(((Obj803E5160 *)arg0)->f94, s32 *, 0x80) == 8) M2C_FIELD(((Obj803E5160 *)arg0)->fBC, s32 *, 0x48)++;
}

#pragma global_optimizer on

void fn_80021654(Obj803E5160 *arg0, void *arg1) {
extern s32 lbl_805709A0;
M2C_UNK fn_80362950(void*);M2C_UNK fn_80362968(void*);s32 fn_80362980(void*);
M2C_UNK fn_80362BB0(void*);M2C_UNK fn_8039E270();M2C_UNK fn_8039E2A8(s32,s32,void*);
M2C_UNK fn_80398158(s32,s32);M2C_UNK fn_80398168(s32,s32);
M2C_UNK fn_8035E06C(s32,s32,s32);M2C_UNK fn_8035E844(s32,f32*);M2C_UNK fn_8039E528(f32*,void*);
f32 fn_8037775C(f32*,f32*);void fn_80022C50(void*,s32,f32);
f32 origin[4],pos[4];void *ctx;u32 oldFlags; s32 matrix;u32 flags;void *state;u32 bits;f32 scale;
bits=arg0->f0;
if(bits&0x08000000)return;if(bits&0x40000000)return;
ctx=(void*)lbl_805709A0;bits=M2C_FIELD(arg0->f94,u32*,0);
if((bits&0x200)&&!arg0->fA8)return;
if((bits&8)&&(arg0->fDA&1))return;
if((bits&0x20)&&(arg0->fDA&2))return;
fn_80362950(ctx);matrix=fn_80362980(ctx);
if(!M2C_FIELD(arg0->fB8,s32*,0x94))fn_8039E270(matrix,(s32)arg0+8);
else fn_8039E2A8(matrix,matrix,(void*)((s32)arg0+8));
flags=0x400000;oldFlags=M2C_FIELD(M2C_FIELD(ctx,void**,0x120),u32*,0x10);
if(M2C_FIELD(arg0->fB8,s32*,0x80)||(arg0->f90&2)){
flags|=0x10000001;
if(M2C_FIELD(arg0,u32*,56)&0x80000000)arg0->f38=0.0f;
else if(arg0->f38>1.0f)arg0->f38=1.0f;
if(M2C_FIELD(arg0,u32*,60)&0x80000000)arg0->f3C=0.0f;
else if(arg0->f3C>1.0f)arg0->f3C=1.0f;
if(M2C_FIELD(arg0,u32*,64)&0x80000000)arg0->f40=0.0f;
else if(arg0->f40>1.0f)arg0->f40=1.0f;
if(M2C_FIELD(arg0,u32*,68)&0x80000000)arg0->f44=0.0f;
else if(arg0->f44>1.0f)arg0->f44=1.0f;
fn_80362BB0(ctx);state=M2C_FIELD(ctx,void**,0x120);
M2C_FIELD(state,f32*,0)=arg0->f38;
M2C_FIELD(state,f32*,4)=arg0->f3C;
M2C_FIELD(state,f32*,8)=arg0->f40;
M2C_FIELD(state,f32*,12)=arg0->f44;
if(arg0->f44<1.0f)flags|=8;
}
{void *data;void *state;state=M2C_FIELD(ctx,void**,0x120);data=arg0->f94;
flags|=M2C_FIELD(data,u32*,0xa4);
if(M2C_FIELD(state,u32*,0x10)&0x40)flags|=0x40;
if(arg0->f90&1)flags|=0x800000;
if(M2C_FIELD(data,u32*,0)&0x100){
if(M2C_FIELD(data,s32*,0x80)!=4){
s32 mode=M2C_FIELD(data,s32*,0x58);flags|=4;
if(M2C_FIELD(state,s8*,0x4c)!=mode){fn_80362BB0(ctx);M2C_FIELD(M2C_FIELD(ctx,void**,0x120),u8*,0x4c)=mode;}
}else if(arg0->f60){
fn_80398158(M2C_FIELD(arg0->f60,s32*,8)+0x3c,2);
fn_80398168(M2C_FIELD(arg0->f60,s32*,8)+0x3c,M2C_FIELD(arg0->f94,s32*,0x58));
}}
}
if(flags!=oldFlags){fn_80362BB0(ctx);fn_8035E06C(M2C_FIELD(ctx,s32*,0x120),0,flags);}
{
void *state;void *data;u32 enabled,previous,current;
state=M2C_FIELD(ctx,void**,0x120);
data=arg0->f94;
current=M2C_FIELD(state,u8*,0x46);
current = -current;
current |= M2C_FIELD(state,u8*,0x46);
current >>= 31;
previous=M2C_FIELD(state,u8*,0x44);
previous=(-previous | previous) >> 31;
enabled=M2C_FIELD(data,u32*,0)&0x80;
if(current!=enabled){
fn_80362BB0(ctx);state=M2C_FIELD(ctx,void**,0x120);
M2C_FIELD(state,u8*,0x45)=previous!=0;
M2C_FIELD(state,u8*,0x44)=previous!=0;
M2C_FIELD(state,u8*,0x46)=enabled!=0;
}}
{void *node;s32 index;
for(node=arg0->fC8,index=0;node;node=M2C_FIELD(node,void**,0x1c),index++){
fn_8001F8E8(arg0->fC0,arg0->fD8,index);
if(M2C_FIELD(node,u32*,0x14)&0x40){
if(M2C_FIELD(M2C_FIELD(arg0->fC0,void**,0x18),u32*,0)&4)scale=M2C_FIELD(arg0->fB8,f32*,0x78);
else if(arg0->f90&0x10)scale=M2C_FIELD(arg0->fB8,f32*,0x7c)*arg0->f88;
else scale=M2C_FIELD(arg0->fB8,f32*,0x7c);
fn_80022C50(node,matrix,scale);
}}
}
{void *data=arg0->f94;
if(!(M2C_FIELD(data,u32*,0)&2)){
s32 kind=M2C_FIELD(data,s32*,0x80);
if(kind!=8){if(kind==0)fn_80020CB0(arg0);else if(kind==4)fn_80020F64(arg0);}
else if(M2C_FIELD(arg0->fBC,s32*,0x4c)){
void *list;void *targetList;f32 distance;
fn_8035E844(M2C_FIELD(ctx,s32*,0x24),origin);
fn_8039E270((u32)arg0+8,matrix);fn_8039E528(pos,(u8*)arg0+8);
list=arg0->fBC;
M2C_FIELD(M2C_FIELD(list,void**,0x4c),void**,M2C_FIELD(list,s32*,0x48)*8)=arg0;
targetList=arg0->fBC;
distance=fn_8037775C(origin,pos);
M2C_FIELD((u8*)M2C_FIELD(targetList,void**,0x4c)+M2C_FIELD(targetList,s32*,0x48)*8,f32*,4)=distance;
list=arg0->fBC;M2C_FIELD(list,s32*,0x48)++;
}}
}
fn_80362968(ctx);
}

void fn_80021AC0(Obj803E5160 *arg0) {
    M2C_UNK fn_8001F8E8(Obj803E5148 *, u32, u32);

    u32 flags;
    void *node;
    u32 i;
    f32 f;
    f32 t;

    flags = arg0->f0;
    if (!(flags & 0x08000000) && !(flags & 0x40000000)) {
        i = 0;
        node = arg0->fC8;
        while (node != NULL) {
            fn_8001F8E8(arg0->fC0, arg0->fD8, i);
            {
#pragma cplusplus on
                struct NodeVt {
                    u8 pad[4];
                    virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03() = 0;
                    virtual void v04() = 0; virtual void v05() = 0; virtual void v06() = 0; virtual void v07() = 0;
                    virtual void v08() = 0; virtual void v09() = 0; virtual void v10() = 0; virtual void v11() = 0;
                    virtual void v12() = 0; virtual void v13() = 0;
                };
                ((NodeVt *) node)->v13();
#pragma cplusplus reset
            }
            if (M2C_FIELD(M2C_FIELD(arg0->fC0, void **, 0x18), u32 *, 0) & 4) {
                f = M2C_FIELD(arg0->fB8, f32 *, 0x78);
            } else if (arg0->f90 & 0x10) {
                f = M2C_FIELD(arg0->fB8, f32 *, 0x7C) * arg0->f88;
            } else {
                f = M2C_FIELD(arg0->fB8, f32 *, 0x7C);
            }
            i++;
            M2C_FIELD(node, f32 *, 0x18) += f;
            node = M2C_FIELD(node, void **, 0x1C);
        }
        if (arg0->fAC >= M2C_FIELD(arg0->f94, f32 *, 0x14)) {
            if (arg0->f90 & 0x10) {
                f = M2C_FIELD(arg0->fB8, f32 *, 0x7C) * arg0->f88;
            } else {
                f = M2C_FIELD(arg0->fB8, f32 *, 0x7C);
            }
            arg0->fB0 += f;
        }
        if (arg0->f90 & 0x10) {
            f = M2C_FIELD(arg0->fB8, f32 *, 0x7C) * arg0->f88;
        } else {
            f = M2C_FIELD(arg0->fB8, f32 *, 0x7C);
        }
        t = arg0->fAC + f;
        arg0->fAC = t;
        arg0->fDA &= 0xFFFB;
        if (arg0->fC4 > 0.0f) {
            if (t >= arg0->fC4) {
                arg0->f0 |= 0x08000000;
            }
        }
    }
}

void fn_80021C54(void) {

}

s32 fn_80021C58(S80021C58 *arg0) {
    s32 fn_8037D2CC(s32, M2C_UNK, M2C_UNK);
    M2C_UNK fn_8039E28C();
    extern s32 lbl_8056FDA0;
    s32 temp_r3;

    if ((s32) arg0->fD0 == 0) {
        temp_r3 = fn_8037D2CC(lbl_8056FDA0, 0x30, 0);
        arg0->fD0 = temp_r3;
        if (temp_r3 != 0) {
            fn_8039E28C();
        }
    }
    return arg0->fD0;
}

s32 fn_80021CB0(void *arg0, s32 arg1) {
M2C_UNK fn_8039E270();
M2C_UNK fn_8039E2A8();
M2C_UNK fn_8039E29C();
s32 fn_8036AFF0(void*,void*,s32);
s32 fn_8002412C(void*,s32,s32);
f32 matrix[12];
s32 m;
void *p;
if (!(((Obj803E5160 *)arg0)->f0&0x40000000)) {
p=(void*)fn_8001F808(((Obj803E5160 *)arg0)->fC0,arg1);
if(p) {
((Obj803E5160 *)arg0)->fD8=arg1;
fn_800211C4(arg0);
if(M2C_FIELD(p,s32*,8)) {
m=fn_80021234(arg0);
if(!m) goto fail;
fn_8039E270(m,(u8*)arg0+8);
if(M2C_FIELD(p,u32*,8)==2) {
if(((Obj803E5160 *)arg0)->f58) {
if(fn_8036AFF0(((Obj803E5160 *)arg0)->f58,matrix,M2C_FIELD(p,s32*,0x10))) fn_8039E2A8(m,m,matrix);
} else if(((Obj803E5160 *)arg0)->f60) {
if(fn_8002412C(((Obj803E5160 *)arg0)->f60,(s32)matrix,M2C_FIELD(p,s32*,0x10))) fn_8039E2A8(m,m,matrix);
}
}
if(!M2C_FIELD(p,s32*,0xC)) fn_8039E29C(m);
}
((void (*)(void*,u16,u16))fn_800210EC)(arg0,M2C_FIELD(arg0,u16*,0x8C),M2C_FIELD(arg0,u16*,0x8E));
return 1;
}
}
fail:
return 0;
}

M2C_UNK fn_80021DE0(Obj803E5160 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8001F8E8(Obj803E5148 *, u32, u32);
    void fn_80022A98(void *, s32, s32, s32);
    void *p;
    s32 i;

    i = 0;
    for (p = arg0->fC8; p != NULL; p = M2C_FIELD(p, void **, 0x1C)) {
        fn_8001F8E8(arg0->fC0, arg0->fD8, i);
        fn_80022A98(p, arg1, arg2, arg3);
        i++;
    }
}

void *fn_80021E54(Obj803E5170 *arg0) {
    void fn_8001BAB4(void *);
    void fn_80021F4C(Obj803E5170 *, s32);
    extern void *lbl_803E5170[];

    fn_8001BAB4(arg0);
    arg0->f4 = lbl_803E5170;
    arg0->f14 = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    arg0->f10 = 0;
    fn_80021F4C(arg0, 0x14);
    arg0->fC = M2C_FIELD(arg0, s32 *, 8);
    arg0->f0 &= 0x3FFFFFFF;
    return arg0;
}

void *fn_80021EC0(Obj803E5170 *arg0, s32 arg1) {
    void *fn_8001BAD4(void *, s32);
    void fn_80022864();
    void fn_8001BB1C();
    extern void *lbl_803E5170[];

    if (arg0 != NULL) {
        arg0->f4 = lbl_803E5170;
        fn_80022864(arg0, lbl_803E5170);
        fn_8001BAD4(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80021F2C(Obj803E5148 *arg0) {
    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x40000000)) {
        arg0->f14 = 0;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) arg0->f8;
    }
}

void fn_80021F4C(Obj803E5170 *arg0, s32 arg1);
void fn_80021F4C(Obj803E5170 *arg0, s32 arg1) {
    void fn_800224A8(void *);
    void fn_80022864();
    s32 fn_8037CF7C(s32, M2C_UNK);
    s32 temp_r3;

    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x40000000)) {
        fn_80022864();
        arg0->f10 = arg1;
        temp_r3 = fn_8037CF7C(arg1 * 0x6C, 0);
        M2C_FIELD(arg0, s32 *, 8) = temp_r3;
        if (temp_r3 == 0) {
            M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x40000000);
            return;
        }
        fn_800224A8(arg0);
    }
}

s32 fn_80021FC4(UnkStack80021FC4 *arg0) {
    void fn_800225F0(void *, u8 *, u8 *);
    void fn_80379EB8(u8 *, ...);
    s32 n;
    u8 *base;

    if (arg0->flags & 0x40000000) {
        return 0;
    }
    n = ++arg0->count;
    if (n >= arg0->max) {
        *(volatile u32 *)&arg0->flags |= 0x40000000;
        fn_80379EB8((u8 *)"AbkLightServer Stack Over");
        return 0;
    }
    base = arg0->base;
    arg0->cur = base + n * 0x6C;
    fn_800225F0(arg0, arg0->cur, base + (n - 1) * 0x6C);
    return 1;
}

s32 fn_80022054(UnkStack80021FC4 *arg0) {
    void fn_80022728(void *, u8 *, s32);
    void fn_80379EB8(u8 *, ...);
    s32 n;

    if (arg0->flags & 0x40000000) {
        return 0;
    }
    if (arg0->count == 0) {
        return 0;
    }
    n = ++arg0->count;
    if (n >= arg0->max) {
        *(volatile u32 *)&arg0->flags |= 0x40000000;
        fn_80379EB8((u8 *)"AbkLightServer Stack Over");
        return 0;
    }
    arg0->cur = arg0->base + n * 0x6C;
    fn_80022728(arg0, arg0->cur, M2C_FIELD(arg0->base + (n - 1) * 0x6C, s32 *, 0x24));
    return 1;
}

s32 fn_800220F8(Obj803E5148 *arg0) {
    void *temp_r3;

    if (M2C_FIELD(arg0, s32 *, 0) & 0x40000000) {
        return 0;
    }
    temp_r3 = arg0->fC;
    if ((temp_r3 != NULL) && ((s32) M2C_FIELD(temp_r3, s32 *, 0x28) != 0)) {
        return 0;
    }
    return 1;
}

s32 fn_80022134(Obj803E5148 *arg0) {
 s32 offset;
 void *p;
 s32 i,result;
 if(arg0->f0&0x40000000) return -1;
 result=-1;
 for(i=0,offset=0;i<8;offset+=4,i++) {
 p=(u8*)arg0->fC+offset;
 if(M2C_FIELD(p,s32*,4)!=0 && M2C_FIELD(p,s32*,0x4C)!=0 && M2C_FIELD(p,s32*,0x2C)==0) {
 result=i;
 M2C_FIELD(M2C_FIELD(arg0,s32**,0xC)+i,s32*,0x2C)=1;
 break;
 }
 }
 return result;
}

s32 fn_80022298(S80022298 *arg0) {
    return arg0->f14;
}

void fn_800222A0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;

    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x40000000)) {
        temp_r3 = M2C_FIELD(arg0, s32 *, 0xC);
        if (temp_r3 != 0) {
            M2C_FIELD((temp_r3 + (arg1 * 4)), s32 *, 0x4C) = arg2;
        }
    }
}

void fn_800222C8(S800222C8 *arg0, s32 arg1) {
    if ((arg0->f0 & 0x40000000) || arg1 < 0) {
        return;
    }
    Apply_800222C8(arg0, arg1);
}

void fn_800224A8(void *arg0);

void fn_800225F0(void *arg0, u8 *arg1, u8 *arg2);

void fn_80022728(void *arg0, u8 *arg1, s32 arg2);

void fn_80022864(void *arg0);

void fn_80022A98(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80022AC8(void *arg0, s32 arg1, f32 farg0);

void fn_80022C50(void *arg0, s32 arg1, f32 farg0);

s32 fn_800239E8(void *arg0, u32 arg1);

void * fn_80023BB0(void *arg0);

s32 fn_80023D54(void *arg0, u32 arg1);

s32 fn_80023DD8(void *arg0, u32 arg1);

u32 fn_80023E70(void *arg0);

void * fn_80023EB4(void *arg0, s32 arg1, s32 arg2, s32 arg3);

M2C_UNK fn_80023FAC(void *arg0);

void fn_800240FC(void *arg0, const void *arg1);

s32 fn_8002412C(void *arg0, s32 arg1, s32 arg2);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void fn_800643CC(void *arg0);

/* this file's data: the three class vtables and the default colour */

void *lbl_803E5148[6] = { 0, 0, (void *)fn_8001E2D0, (void *)fn_8001E408, (void *)fn_8001E80C, 0 };
void *lbl_803E5160[4] = { 0, 0, (void *)fn_80020964, 0 };
void *lbl_803E5170[4] = { 0, 0, (void *)fn_80021EC0, 0 };
